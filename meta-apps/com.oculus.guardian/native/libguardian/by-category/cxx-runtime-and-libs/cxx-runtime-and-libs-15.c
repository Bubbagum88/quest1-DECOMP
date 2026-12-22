// cxx-runtime-and-libs part 15 of 35. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004169a8  find<unsigned_long>  [symbol]
//   0041a794  find<unsigned_long>  [symbol]
//   0043c18c  find<unsigned_long>  [symbol]
//   0048311c  find<unsigned_long>  [symbol]
//   00483c78  find<unsigned_long>  [symbol]
//   004841d8  find<unsigned_long>  [symbol]
//   00484420  find<unsigned_long>  [symbol]
//   004e9270  find_first_not_of  [symbol]
//   004eae3c  find_first_not_of  [symbol]
//   004e96ec  find_first_of  [symbol]
//   004eb304  find_first_of  [symbol]
//   004e91e8  find_last_not_of  [symbol]
//   004eada4  find_last_not_of  [symbol]
//   004e9de0  find_last_of  [symbol]
//   004eba7c  find_last_of  [symbol]
//   004be250  flush  [symbol]
//   004c0a8c  flush  [symbol]
//   00460588  fmtAndLog<MrResult>  [symbol]
//   00465c2c  fmtAndLog<MrStructureType>  [symbol]
//   0041ac50  fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>  [symbol]
//   0041ab34  fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>  [symbol]
//   0041669c  fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*>  [symbol]
//   004117a0  fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  [symbol]
//   004160f8  fmtAndLog<XrStructureType>  [symbol]
//   004285c0  fmtAndLog<arvr::logging::detail::GroupNSecCount,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>  [symbol]
//   004156d8  fmtAndLog<bool,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  [symbol]
//   00434de4  fmtAndLog<gssdk::GuardianSurfaceType>  [symbol]
//   00465b0c  fmtAndLog<long,MrResult>  [symbol]
//   004118b8  fmtAndLog<long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  [symbol]
//   00466174  fmtAndLog<long,long,MrResult>  [symbol]
//   00429614  fmtAndLog<long,std::__ndk1::reference_wrapper<OVR::Pose<float>const>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  [symbol]
//   0041a134  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool,bool,bool,bool,bool,unsigned_long,unsigned_long>  [symbol]
//   00429108  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>  [symbol]
//   00420384  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,double,bool,void_const*>  [symbol]
//   00407144  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>  [symbol]
//   00411f5c  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,unsigned_long>  [symbol]
//   00428ed8  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OVR::Guardian::enum_wrapper_::SpatialAnchorPipelineStateImpl>  [symbol]
//   00401bb8  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>  [symbol]
//   00428fe8  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrStructureType>  [symbol]
//   00482830  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,mr::HandleDataType,unsigned_long>  [symbol]
//   004831d0  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,mr::HandleDataType>  [symbol]
//   0048270c  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,unsigned_long>  [symbol]
//   00482e7c  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long>  [symbol]
//   0041ae78  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>  [symbol]
//   00405f60  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,bool,unsigned_long>  [symbol]
//   00420270  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,bool,void_const*>  [symbol]
//   00429400  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,bool,bool,bool,bool,bool,bool,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,void_const*,void_const*,void_const*,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>  [symbol]
//   0040cd60  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,double>  [symbol]
//   0041a024  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,unsigned_long>  [symbol]
//   004292f0  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,void_const*>  [symbol]
//   004120dc  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,void_const*,long>  [symbol]
//   0040ce74  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::reference_wrapper<Eigen::Matrix<double,3,3,0,3,3>const>,std::__ndk1::reference_wrapper<Eigen::Matrix<double,3,1,0,3,1>const>>  [symbol]
//   0040bd0c  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::reference_wrapper<Eigen::Matrix<double,4,4,0,4,4>const>>  [symbol]
//   0041221c  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::reference_wrapper<OVR::Guardian::SpatialAnchor_const>>  [symbol]
//   0040e7a0  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::reference_wrapper<OVR::Pose<float>const>>  [symbol]
//   00406b1c  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long,long>  [symbol]
//   0040e690  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long,unsigned_long>  [symbol]
//   00407038  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long>  [symbol]
//   00411af8  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>  [symbol]
//   00411d60  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  [symbol]
//   00411c24  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long,unsigned_long>  [symbol]
//   0042eb54  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long>  [symbol]
//   004119d4  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  [symbol]
//   004204d8  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  [symbol]
//   0042e8b0  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,long,unsigned_long>  [symbol]
//   0041a674  fmtAndLog<unsigned_long,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool>  [symbol]
//   0041ad6c  fmtAndLog<unsigned_long,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>  [symbol]
//   00415b8c  fmtAndLog<unsigned_long>  [symbol]
//   00428858  fmtAndLog<void_const*,unsigned_long,unsigned_long,unsigned_long,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>  [symbol]
//   004167b8  fmtAndLog<void_const*>  [symbol]
//   00482da4  fmtAndLogFatal<char_const*,mr::HandleDataType,unsigned_long>  [symbol]

// ==== 004169a8  find<unsigned_long>  size=180

/* std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<unsigned long, void*>*>
   std::__ndk1::__hash_table<unsigned long, std::__ndk1::hash<unsigned long>,
   std::__ndk1::equal_to<unsigned long>, std::__ndk1::allocator<unsigned long> >::find<unsigned
   long>(unsigned long const&) */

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


// ==== 0041a794  find<unsigned_long>  size=180

/* std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<unsigned
   long, OVR::Guardian::ovrEnableComponentEvent>, void*>*>
   std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<unsigned long,
   OVR::Guardian::ovrEnableComponentEvent>, std::__ndk1::__unordered_map_hasher<unsigned long,
   std::__ndk1::__hash_value_type<unsigned long, OVR::Guardian::ovrEnableComponentEvent>,
   std::__ndk1::hash<unsigned long>, std::__ndk1::equal_to<unsigned long>, true>,
   std::__ndk1::__unordered_map_equal<unsigned long, std::__ndk1::__hash_value_type<unsigned long,
   OVR::Guardian::ovrEnableComponentEvent>, std::__ndk1::equal_to<unsigned long>,
   std::__ndk1::hash<unsigned long>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned long,
   OVR::Guardian::ovrEnableComponentEvent> > >::find<unsigned long>(unsigned long const&) */

long * __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
::find<unsigned_long>
          (__hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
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
                    /* try { // try from 0041a7a8 to 0051a7b3 has its CatchHandler @ 0041ad3c */
    uVar7 = NEON_uaddlv(uVar8,1);
    uVar9 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar7);
                    /* try { // try from 0041a7b4 to 0051ad67 has its CatchHandler @ 0041a578 */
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


// ==== 0043c18c  find<unsigned_long>  size=180

/* std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<unsigned
   long, unsigned int>, void*>*> std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<unsigned
   long, unsigned int>, std::__ndk1::__unordered_map_hasher<unsigned long,
   std::__ndk1::__hash_value_type<unsigned long, unsigned int>, std::__ndk1::hash<unsigned long>,
   std::__ndk1::equal_to<unsigned long>, true>, std::__ndk1::__unordered_map_equal<unsigned long,
   std::__ndk1::__hash_value_type<unsigned long, unsigned int>, std::__ndk1::equal_to<unsigned
   long>, std::__ndk1::hash<unsigned long>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned long, unsigned int> >
   >::find<unsigned long>(unsigned long const&) */

long * __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
::find<unsigned_long>
          (__hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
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
            if (plVar5[2] == uVar3) {
              return plVar5;
            }
          }
          else {
                    /* catch() { ... } // from try @ 0043bd1c with catch @ 0043c208 */
            if ((uVar9 & 0xffffffff) < 2) {
                    /* catch() { ... } // from try @ 0043bcb4 with catch @ 0043c20c */
              uVar6 = uVar6 & uVar2 - 1;
                    /* catch() { ... } // from try @ 0043bc4c with catch @ 0043c210 */
            }
            else {
                    /* catch() { ... } // from try @ 0043bbe4 with catch @ 0043c214 */
                    /* catch() { ... } // from try @ 0043c0a8 with catch @ 0043c218 */
              if (uVar2 <= uVar6) {
                    /* catch() { ... } // from try @ 0043c034 with catch @ 0043c21c */
                uVar1 = 0;
                if (uVar2 != 0) {
                  uVar1 = uVar6 / uVar2;
                }
                    /* catch() { ... } // from try @ 0043bfac with catch @ 0043c220 */
                uVar6 = uVar6 - uVar1 * uVar2;
              }
            }
                    /* catch() { ... } // from try @ 0043bf20 with catch @ 0043c224 */
                    /* catch() { ... } // from try @ 0043becc with catch @ 0043c228 */
            if (uVar6 != uVar4) {
              return (long *)0x0;
            }
          }
                    /* catch() { ... } // from try @ 0043be8c with catch @ 0043c22c */
          plVar5 = (long *)*plVar5;
                    /* catch() { ... } // from try @ 0043be2c with catch @ 0043c230 */
        } while (plVar5 != (long *)0x0);
      }
                    /* catch() { ... } // from try @ 0043bdd4 with catch @ 0043c234 */
      return (long *)0x0;
    }
  }
                    /* catch() { ... } // from try @ 0043bd94 with catch @ 0043c238 */
                    /* catch() { ... } // from try @ 0043bb68 with catch @ 0043c23c */
  return (long *)0x0;
}


// ==== 0048311c  find<unsigned_long>  size=180

/* std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<unsigned
   long, mr::HandleManager::ManagedState>, void*>*>
   std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<unsigned long,
   mr::HandleManager::ManagedState>, std::__ndk1::__unordered_map_hasher<unsigned long,
   std::__ndk1::__hash_value_type<unsigned long, mr::HandleManager::ManagedState>,
   std::__ndk1::hash<unsigned long>, std::__ndk1::equal_to<unsigned long>, true>,
   std::__ndk1::__unordered_map_equal<unsigned long, std::__ndk1::__hash_value_type<unsigned long,
   mr::HandleManager::ManagedState>, std::__ndk1::equal_to<unsigned long>,
   std::__ndk1::hash<unsigned long>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned long,
   mr::HandleManager::ManagedState> > >::find<unsigned long>(unsigned long const&) */

long * __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
::find<unsigned_long>
          (__hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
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
                    /* try { // try from 00483120 to 0058321b has its CatchHandler @ 00483354 */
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


// ==== 00483c78  find<unsigned_long>  size=180

/* std::__ndk1::__hash_const_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<unsigned
   long, mr::HandleManager::ManagedState>, void*>*>
   std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<unsigned long,
   mr::HandleManager::ManagedState>, std::__ndk1::__unordered_map_hasher<unsigned long,
   std::__ndk1::__hash_value_type<unsigned long, mr::HandleManager::ManagedState>,
   std::__ndk1::hash<unsigned long>, std::__ndk1::equal_to<unsigned long>, true>,
   std::__ndk1::__unordered_map_equal<unsigned long, std::__ndk1::__hash_value_type<unsigned long,
   mr::HandleManager::ManagedState>, std::__ndk1::equal_to<unsigned long>,
   std::__ndk1::hash<unsigned long>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned long,
   mr::HandleManager::ManagedState> > >::find<unsigned long>(unsigned long const&) const */

long * __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
::find<unsigned_long>
          (__hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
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
                    /* try { // try from 00483cbc to 00583d0f has its CatchHandler @ 00483cbc
                       catch() { ... } // from try @ 00483cbc with catch @ 00483cbc
                       catch() { ... } // from try @ 00483dd8 with catch @ 00483cbc
                       catch() { ... } // from try @ 00483e4c with catch @ 00483cbc */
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
                    /* try { // try from 00483d10 to 00583d27 has its CatchHandler @ 00483e70 */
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


// ==== 004841d8  find<unsigned_long>  size=180

/* std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<unsigned
   long, void*>, void*>*> std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<unsigned long,
   void*>, std::__ndk1::__unordered_map_hasher<unsigned long,
   std::__ndk1::__hash_value_type<unsigned long, void*>, std::__ndk1::hash<unsigned long>,
   std::__ndk1::equal_to<unsigned long>, true>, std::__ndk1::__unordered_map_equal<unsigned long,
   std::__ndk1::__hash_value_type<unsigned long, void*>, std::__ndk1::equal_to<unsigned long>,
   std::__ndk1::hash<unsigned long>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned long, void*> > >::find<unsigned
   long>(unsigned long const&) */

long * __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
::find<unsigned_long>
          (__hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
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


// ==== 00484420  find<unsigned_long>  size=180

/* std::__ndk1::__hash_const_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<unsigned
   long, void*>, void*>*> std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<unsigned long,
   void*>, std::__ndk1::__unordered_map_hasher<unsigned long,
   std::__ndk1::__hash_value_type<unsigned long, void*>, std::__ndk1::hash<unsigned long>,
   std::__ndk1::equal_to<unsigned long>, true>, std::__ndk1::__unordered_map_equal<unsigned long,
   std::__ndk1::__hash_value_type<unsigned long, void*>, std::__ndk1::equal_to<unsigned long>,
   std::__ndk1::hash<unsigned long>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned long, void*> > >::find<unsigned
   long>(unsigned long const&) const */

long * __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
::find<unsigned_long>
          (__hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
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


// ==== 004e9270  find_first_not_of  size=120

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::find_first_not_of(char const*, unsigned long, unsigned long) const */

long __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
find_first_not_of(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *this,char *param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar2;
  void *pvVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar4;
  long lVar5;
  
  uVar1 = *(ulong *)(this + 8);
  pbVar2 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (this + 0x10);
  if (((byte)*this & 1) == 0) {
    pbVar2 = this + 1;
    uVar1 = (ulong)((byte)*this >> 1);
  }
  lVar5 = uVar1 - param_2;
  if (param_2 <= uVar1 && lVar5 != 0) {
    pbVar4 = pbVar2 + param_2;
    if (param_3 == 0) {
LAB_004e92d4:
                    /* catch() { ... } // from try @ 004e936c with catch @ 004e92d4 */
      return (long)pbVar4 - (long)pbVar2;
    }
    do {
      pvVar3 = memchr(param_1,(uint)(byte)*pbVar4,param_3);
      if (pvVar3 == (void *)0x0) goto LAB_004e92d4;
      pbVar4 = pbVar4 + 1;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  return -1;
}


// ==== 004eae3c  find_first_not_of  size=136

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::find_first_not_of(wchar_t const*, unsigned long, unsigned
   long) const */

long __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::find_first_not_of(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                    *this,wchar_t *param_1,ulong param_2,ulong param_3)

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


// ==== 004e96ec  find_first_of  size=120

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::find_first_of(char const*, unsigned long, unsigned long) const */

long __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
find_first_of(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
             char *param_1,ulong param_2,ulong param_3)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar2;
  long lVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  ulong uVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar7;
  
                    /* try { // try from 004e96ec to 005e970b has its CatchHandler @ 004e9604 */
  lVar3 = -1;
  uVar6 = *(ulong *)(this + 8);
  pbVar2 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (this + 0x10);
  if (((byte)*this & 1) == 0) {
    pbVar2 = this + 1;
    uVar6 = (ulong)((byte)*this >> 1);
  }
                    /* try { // try from 004e970c to 005e971b has its CatchHandler @ 004eb3ec */
  if ((param_3 != 0) && (param_2 < uVar6)) {
    pbVar4 = pbVar2 + param_2;
                    /* try { // try from 004e971c to 005e973b has its CatchHandler @ 004e9604 */
    pbVar1 = pbVar2 + uVar6;
    do {
      uVar6 = param_3;
      pbVar7 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               param_1;
      do {
        pbVar5 = pbVar4;
        if (*pbVar4 == *pbVar7) goto LAB_004e9754;
        pbVar7 = pbVar7 + 1;
                    /* try { // try from 004e973c to 005e974b has its CatchHandler @ 004eb3e8 */
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
      pbVar4 = pbVar4 + 1;
      pbVar5 = pbVar1;
                    /* try { // try from 004e974c to 005e976b has its CatchHandler @ 004e9604 */
    } while (pbVar4 != pbVar1);
LAB_004e9754:
    lVar3 = (long)pbVar5 - (long)pbVar2;
    if (pbVar5 == pbVar1) {
      lVar3 = -1;
    }
  }
  return lVar3;
}


// ==== 004eb304  find_first_of  size=128

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::find_first_of(wchar_t const*, unsigned long, unsigned long)
   const */

long __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::find_first_of(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                *this,wchar_t *param_1,ulong param_2,ulong param_3)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar1;
  ulong uVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar3;
  long lVar4;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar5;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar6;
  wchar_t *pwVar7;
  
                    /* catch() { ... } // from try @ 004ea114 with catch @ 004eb304 */
                    /* catch() { ... } // from try @ 004ea0c8 with catch @ 004eb30c */
                    /* catch() { ... } // from try @ 004ea070 with catch @ 004eb310 */
  lVar4 = -1;
                    /* catch() { ... } // from try @ 004ea024 with catch @ 004eb318 */
  uVar2 = (ulong)((byte)*this >> 1);
  pbVar3 = this + 4;
                    /* catch() { ... } // from try @ 004e9fcc with catch @ 004eb31c */
  if (((byte)*this & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
    pbVar3 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
  }
                    /* catch() { ... } // from try @ 004e9f80 with catch @ 004eb324 */
                    /* catch() { ... } // from try @ 004e9f28 with catch @ 004eb328 */
  if ((param_3 != 0) && (param_2 < uVar2)) {
                    /* catch() { ... } // from try @ 004e9edc with catch @ 004eb330 */
    pbVar5 = pbVar3 + param_2 * 4;
                    /* catch() { ... } // from try @ 004e9e84 with catch @ 004eb334 */
    pbVar1 = pbVar3 + uVar2 * 4;
    do {
                    /* catch() { ... } // from try @ 004e9e38 with catch @ 004eb33c */
                    /* catch() { ... } // from try @ 004e9de0 with catch @ 004eb340 */
      lVar4 = param_3 << 2;
      pwVar7 = param_1;
      do {
                    /* catch() { ... } // from try @ 004e9d94 with catch @ 004eb348 */
                    /* catch() { ... } // from try @ 004e9d3c with catch @ 004eb34c */
        pbVar6 = pbVar5;
        if (*(wchar_t *)pbVar5 == *pwVar7) goto LAB_004eb370;
                    /* catch() { ... } // from try @ 004e9cf0 with catch @ 004eb354 */
        pwVar7 = pwVar7 + 1;
                    /* catch() { ... } // from try @ 004e9c98 with catch @ 004eb358 */
        lVar4 = lVar4 + -4;
      } while (lVar4 != 0);
                    /* catch() { ... } // from try @ 004e9c4c with catch @ 004eb360 */
      pbVar5 = pbVar5 + 4;
                    /* catch() { ... } // from try @ 004e9bf4 with catch @ 004eb364 */
      pbVar6 = pbVar1;
    } while (pbVar5 != pbVar1);
LAB_004eb370:
                    /* catch() { ... } // from try @ 004e9b50 with catch @ 004eb370 */
                    /* catch() { ... } // from try @ 004e9b04 with catch @ 004eb378 */
    lVar4 = (long)pbVar6 - (long)pbVar3 >> 2;
                    /* catch() { ... } // from try @ 004e9aac with catch @ 004eb37c */
    if (pbVar6 == pbVar1) {
      lVar4 = -1;
    }
  }
  return lVar4;
}


// ==== 004e91e8  find_last_not_of  size=116

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::find_last_not_of(char const*, unsigned long, unsigned long) const */

ulong __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
find_last_not_of(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *this,char *param_1,ulong param_2,ulong param_3)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  void *pvVar2;
  ulong uVar3;
  
  uVar3 = *(ulong *)(this + 8);
  pbVar1 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (this + 0x10);
  if (((byte)*this & 1) == 0) {
    pbVar1 = this + 1;
    uVar3 = (ulong)((byte)*this >> 1);
  }
  if (param_2 < uVar3) {
    uVar3 = param_2 + 1;
  }
  while( true ) {
    uVar3 = uVar3 - 1;
    if (uVar3 == 0xffffffffffffffff) {
      return 0xffffffffffffffff;
    }
    if (param_3 == 0) break;
    pvVar2 = memchr(param_1,(uint)(byte)pbVar1[uVar3],param_3);
    if (pvVar2 == (void *)0x0) {
      return uVar3;
    }
  }
  return uVar3;
}


// ==== 004eada4  find_last_not_of  size=132

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::find_last_not_of(wchar_t const*, unsigned long, unsigned long)
   const */

long __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::find_last_not_of(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                   *this,wchar_t *param_1,ulong param_2,ulong param_3)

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


// ==== 004e9de0  find_last_of  size=124

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::find_last_of(char const*, unsigned long, unsigned long) const */

ulong __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
find_last_of(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
            char *param_1,ulong param_2,ulong param_3)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar1;
  void *pvVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  ulong uVar4;
  
                    /* try { // try from 004e9de0 to 005e9deb has its CatchHandler @ 004eb340 */
                    /* try { // try from 004e9dec to 005e9e37 has its CatchHandler @ 004e9604 */
  bVar1 = *this;
  pbVar3 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (this + 0x10);
  if (((byte)bVar1 & 1) == 0) {
    pbVar3 = this + 1;
  }
  if (param_3 == 0) {
LAB_004e9e44:
    uVar4 = 0xffffffffffffffff;
  }
  else {
    uVar4 = (ulong)((byte)bVar1 >> 1);
    if (((byte)bVar1 & 1) != 0) {
      uVar4 = *(ulong *)(this + 8);
    }
    if (param_2 < uVar4) {
      uVar4 = param_2 + 1;
    }
    do {
      if (uVar4 == 0) goto LAB_004e9e44;
      pvVar2 = memchr(param_1,(uint)(byte)pbVar3[uVar4 - 1],param_3);
                    /* try { // try from 004e9e38 to 005e9e3f has its CatchHandler @ 004eb33c */
      uVar4 = uVar4 - 1;
    } while (pvVar2 == (void *)0x0);
  }
  return uVar4;
}


// ==== 004eba7c  find_last_of  size=132

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::find_last_of(wchar_t const*, unsigned long, unsigned long)
   const */

long __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::find_last_of(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               *this,wchar_t *param_1,ulong param_2,ulong param_3)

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
                    /* try { // try from 004ebaf8 to 005ebb6f has its CatchHandler @ 004eb9d0 */
  return lVar5;
}


// ==== 004be250  flush  size=144

/* std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >::flush() */

basic_ostream<char,std::__ndk1::char_traits<char>> * __thiscall
std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::flush
          (basic_ostream<char,std::__ndk1::char_traits<char>> *this)

{
  int iVar1;
  sentry local_30 [16];
  
                    /* try { // try from 004be260 to 005be26f has its CatchHandler @ 004bf4ec */
  if (*(long *)(this + *(long *)(*(long *)this + -0x18) + 0x28) != 0) {
    sentry::sentry(local_30,(basic_ostream *)this);
                    /* try { // try from 004be28c to 005be29b has its CatchHandler @ 004bf2b4 */
    if ((local_30[0] != (sentry)0x0) &&
       (iVar1 = (**(code **)(**(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28) + 0x30))(),
       iVar1 == -1)) {
                    /* try { // try from 004be2ac to 005be2bb has its CatchHandler @ 004bf4e8 */
      ios_base::clear((ios_base *)(this + *(long *)(*(long *)this + -0x18)),
                      *(uint *)((ios_base *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | 1);
    }
    sentry::~sentry(local_30);
  }
                    /* try { // try from 004be2d8 to 005be2e7 has its CatchHandler @ 004bf2b0 */
  return this;
}


// ==== 004c0a8c  flush  size=144

/* std::__ndk1::basic_ostream<wchar_t, std::__ndk1::char_traits<wchar_t> >::flush() */

basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>> * __thiscall
std::__ndk1::basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>>::flush
          (basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>> *this)

{
  int iVar1;
  sentry local_30 [16];
  
                    /* try { // try from 004c0aa8 to 005c0ab7 has its CatchHandler @ 004c0d44 */
  if (*(long *)(this + *(long *)(*(long *)this + -0x18) + 0x28) != 0) {
    sentry::sentry(local_30,(basic_ostream *)this);
    if ((local_30[0] != (sentry)0x0) &&
       (iVar1 = (**(code **)(**(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28) + 0x30))(),
       iVar1 == -1)) {
                    /* try { // try from 004c0af0 to 005c0af7 has its CatchHandler @ 004c0d40 */
      ios_base::clear((ios_base *)(this + *(long *)(*(long *)this + -0x18)),
                      *(uint *)((ios_base *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | 1);
    }
    sentry::~sentry(local_30);
  }
  return this;
}


// ==== 00460588  fmtAndLog<MrResult>  size=252

/* void arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, MrResult>, MrResult) */

void __thiscall
arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
          (LogFormatter<MrResult> *this,int param_2,undefined8 param_3,undefined8 param_4,
          undefined4 param_5)

{
  long lVar1;
  undefined4 local_13c;
  undefined **local_138 [2];
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 *local_118;
  undefined **local_110;
  char *local_108;
  ulong local_100;
  undefined8 uStack_f8;
  char acStack_f0 [128];
  undefined4 *local_70;
  code *pcStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_70 = &local_13c;
  pcStack_68 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<MrResult,fmt::v8::detail::fallback_formatter<MrResult,char,void>>;
  local_118 = &local_110;
  local_110 = &PTR_FUN_0050cba0;
  local_138[0] = &PTR_FUN_0050cbd0;
  uStack_f8 = 0x78;
  local_100 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_13c = param_5;
  local_108 = acStack_f0;
                    /* catch() { ... } // from try @ 004606a4 with catch @ 00460628 */
  FUN_0031c194(local_138,param_3,param_4,0xf,&local_70,0);
  log(param_2,*(char **)this,*(ulong *)(this + 8),local_108,local_100);
  local_110 = &PTR_FUN_0050cba0;
  if (local_108 != acStack_f0) {
    operator_delete(local_108);
  }
                    /* try { // try from 00460658 to 00560663 has its CatchHandler @ 00460708 */
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 0046066c to 00560677 has its CatchHandler @ 004606f0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00465c2c  fmtAndLog<MrStructureType>  size=252

/* void 
   arvr::logging::detail::LogFormatter<MrStructureType>::fmtAndLog<MrStructureType>(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, MrStructureType>, MrStructureType) */

void __thiscall
arvr::logging::detail::LogFormatter<MrStructureType>::fmtAndLog<MrStructureType>
          (LogFormatter<MrStructureType> *this,int param_2,undefined8 param_3,undefined8 param_4,
          undefined4 param_5)

{
  long lVar1;
  undefined4 local_13c;
  undefined **local_138 [2];
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 *local_118;
  undefined **local_110;
  char *local_108;
  ulong local_100;
  undefined8 uStack_f8;
  char acStack_f0 [128];
  undefined4 *local_70;
  code *pcStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_70 = &local_13c;
  pcStack_68 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<MrStructureType,fmt::v8::detail::fallback_formatter<MrStructureType,char,void>>
  ;
  local_118 = &local_110;
  local_110 = &PTR_FUN_0050cba0;
  local_138[0] = &PTR_FUN_0050cbd0;
  uStack_f8 = 0x78;
  local_100 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_13c = param_5;
  local_108 = acStack_f0;
  FUN_0031c194(local_138,param_3,param_4,0xf,&local_70,0);
  log(param_2,*(char **)this,*(ulong *)(this + 8),local_108,local_100);
  local_110 = &PTR_FUN_0050cba0;
  if (local_108 != acStack_f0) {
    operator_delete(local_108);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041ac50  fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>  size=252

/* void arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   long>::fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   long>(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, long>,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, long) */

void arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
     ::fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined **local_158 [2];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined **local_120;
  char *local_118;
  ulong local_110;
  undefined8 uStack_108;
  char acStack_100 [128];
  undefined8 *local_80;
  code *pcStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_138 = &local_120;
  local_80 = &local_130;
  local_120 = &PTR_FUN_0050cba0;
  pcStack_78 = FUN_003264c0;
  local_158[0] = &PTR_FUN_0050cbd0;
  uStack_108 = 0x78;
  local_110 = 0;
  uStack_68 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_130 = param_5;
  uStack_128 = param_6;
  local_118 = acStack_100;
  local_70 = param_7;
  FUN_0031c194(local_158,param_3,param_4,0x3f,&local_80,0);
  log(param_2,(char *)*param_1,param_1[1],local_118,local_110);
  local_120 = &PTR_FUN_0050cba0;
  if (local_118 != acStack_100) {
    operator_delete(local_118);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 0041a7a8 with catch @ 0041ad3c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041ab34  fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>  size=252

/* void arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >
   >::fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> > >(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> > >, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >) */

void arvr::logging::detail::
     LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
     ::
     fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined **local_158 [2];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined **local_120;
  char *local_118;
  ulong local_110;
  undefined8 uStack_108;
  char acStack_100 [128];
  undefined8 *local_80;
  code *pcStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_138 = &local_120;
  local_80 = &local_130;
  local_120 = &PTR_FUN_0050cba0;
  pcStack_78 = FUN_003264c0;
  local_158[0] = &PTR_FUN_0050cbd0;
  uStack_108 = 0x78;
  local_110 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_130 = param_5;
  uStack_128 = param_6;
  local_118 = acStack_100;
  local_70 = param_7;
  uStack_68 = param_8;
  FUN_0031c194(local_158,param_3,param_4,0xdf,&local_80,0);
  log(param_2,(char *)*param_1,param_1[1],local_118,local_110);
  local_120 = &PTR_FUN_0050cba0;
  if (local_118 != acStack_100) {
    operator_delete(local_118);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041669c  fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*>  size=252

/* void arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   void const*>::fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void
   const*>(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void const*>,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void const*) */

void arvr::logging::detail::
     LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*>::
     fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined **local_158 [2];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined **local_120;
  char *local_118;
  ulong local_110;
  undefined8 uStack_108;
  char acStack_100 [128];
  undefined8 *local_80;
  code *pcStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_138 = &local_120;
  local_80 = &local_130;
  local_120 = &PTR_FUN_0050cba0;
  pcStack_78 = FUN_003264c0;
  local_158[0] = &PTR_FUN_0050cbd0;
  uStack_108 = 0x78;
  local_110 = 0;
  uStack_68 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_130 = param_5;
  uStack_128 = param_6;
  local_118 = acStack_100;
  local_70 = param_7;
                    /* try { // try from 00416730 to 00516737 has its CatchHandler @ 00416840 */
                    /* try { // try from 00416738 to 00516863 has its CatchHandler @ 00416544 */
  FUN_0031c194(local_158,param_3,param_4,0xef,&local_80,0);
  log(param_2,(char *)*param_1,param_1[1],local_118,local_110);
  local_120 = &PTR_FUN_0050cba0;
  if (local_118 != acStack_100) {
    operator_delete(local_118);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004117a0  fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  size=248

/* void arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   >::fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>) */

void arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
     fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined **local_148 [2];
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 *local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined **local_110;
  char *local_108;
  ulong local_100;
  undefined8 uStack_f8;
  char acStack_f0 [128];
  undefined8 *local_70;
  code *pcStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_128 = &local_110;
  local_70 = &local_120;
  local_110 = &PTR_FUN_0050cba0;
  pcStack_68 = FUN_003264c0;
  local_148[0] = &PTR_FUN_0050cbd0;
  uStack_f8 = 0x78;
  local_100 = 0;
  local_138 = 0;
  uStack_130 = 0;
  local_120 = param_5;
  uStack_118 = param_6;
  local_108 = acStack_f0;
  FUN_0031c194(local_148,param_3,param_4,0xf,&local_70,0);
  log(param_2,(char *)*param_1,param_1[1],local_108,local_100);
  local_110 = &PTR_FUN_0050cba0;
  if (local_108 != acStack_f0) {
    operator_delete(local_108);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004160f8  fmtAndLog<XrStructureType>  size=252

/* void 
   arvr::logging::detail::LogFormatter<XrStructureType>::fmtAndLog<XrStructureType>(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, XrStructureType>, XrStructureType) */

void __thiscall
arvr::logging::detail::LogFormatter<XrStructureType>::fmtAndLog<XrStructureType>
          (LogFormatter<XrStructureType> *this,int param_2,undefined8 param_3,undefined8 param_4,
          undefined4 param_5)

{
  long lVar1;
  undefined4 local_13c;
  undefined **local_138 [2];
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 *local_118;
  undefined **local_110;
  char *local_108;
  ulong local_100;
  undefined8 uStack_f8;
  char acStack_f0 [128];
  undefined4 *local_70;
  code *pcStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_70 = &local_13c;
  pcStack_68 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<XrStructureType,fmt::v8::detail::fallback_formatter<XrStructureType,char,void>>
  ;
  local_118 = &local_110;
  local_110 = &PTR_FUN_0050cba0;
  local_138[0] = &PTR_FUN_0050cbd0;
  uStack_f8 = 0x78;
  local_100 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_13c = param_5;
  local_108 = acStack_f0;
  FUN_0031c194(local_138,param_3,param_4,0xf,&local_70,0);
  log(param_2,*(char **)this,*(ulong *)(this + 8),local_108,local_100);
  local_110 = &PTR_FUN_0050cba0;
  if (local_108 != acStack_f0) {
    operator_delete(local_108);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004285c0  fmtAndLog<arvr::logging::detail::GroupNSecCount,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>  size=264

/* void arvr::logging::detail::LogFormatter<arvr::logging::detail::GroupNSecCount,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >
   >::fmtAndLog<arvr::logging::detail::GroupNSecCount, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> > >(arvr::logging::Channel&, arvr::logging::Level,
   fmt::v8::basic_format_string<char, arvr::logging::detail::GroupNSecCount,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> > >,
   arvr::logging::detail::GroupNSecCount, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >) */

void arvr::logging::detail::
     LogFormatter<arvr::logging::detail::GroupNSecCount,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
     ::
     fmtAndLog<arvr::logging::detail::GroupNSecCount,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12)

{
  long lVar1;
  undefined8 local_170;
  undefined **appuStack_168 [2];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 *local_148;
  undefined **local_140;
  char *local_138;
  ulong local_130;
  undefined8 uStack_128;
  char acStack_120 [128];
  undefined1 *local_a0;
  code *pcStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  local_a0 = (undefined1 *)&local_170;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0042758c with catch @ 00428600
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0042754c with catch @ 00428604
                        */
                    /* try { // try from 00428610 to 0052864f has its CatchHandler @ 00428610
                       catch() { ... } // from try @ 00428610 with catch @ 00428610
                       catch() { ... } // from try @ 00428654 with catch @ 00428610 */
  local_148 = &local_140;
  local_140 = &PTR_FUN_0050cba0;
  pcStack_98 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<arvr::logging::detail::GroupNSecCount,fmt::v8::formatter<arvr::logging::detail::GroupNSecCount,char,void>>
  ;
  appuStack_168[0] = &PTR_FUN_0050cbd0;
  uStack_128 = 0x78;
  local_130 = 0;
  uStack_78 = param_10;
  local_80 = param_9;
  local_70 = param_11;
  uStack_68 = param_12;
  local_158 = 0;
  uStack_150 = 0;
                    /* try { // try from 00428650 to 00528653 has its CatchHandler @ 004286b8 */
                    /* try { // try from 00428654 to 005286f3 has its CatchHandler @ 00428610 */
  local_170 = param_5;
  local_138 = acStack_120;
  local_90 = param_6;
  uStack_88 = param_7;
  FUN_0031c194(appuStack_168,param_3,param_4,0xdddf,&local_a0,0);
  log(param_2,(char *)*param_1,param_1[1],local_138,local_130);
  local_140 = &PTR_FUN_0050cba0;
  if (local_138 != acStack_120) {
    operator_delete(local_138);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 00428650 with catch @ 004286b8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004156d8  fmtAndLog<bool,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  size=264

/* void arvr::logging::detail::LogFormatter<bool, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   >::fmtAndLog<bool, std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, bool,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >, bool,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>) */

void arvr::logging::detail::
     LogFormatter<bool,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
     ::
     fmtAndLog<bool,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,ulong param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
               undefined8 param_10)

{
  long lVar1;
  undefined **local_168 [2];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 *local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined **local_130;
  char *local_128;
  ulong local_120;
  undefined8 uStack_118;
  char acStack_110 [128];
  ulong local_90 [3];
  undefined8 uStack_78;
  undefined8 *local_70;
  code *pcStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 00415700 to 0051573b has its CatchHandler @ 0041576c */
  local_58 = *(long *)(lVar1 + 0x28);
  local_148 = &local_130;
  local_90[0] = param_5 & 1;
  local_70 = &local_140;
  local_140 = param_9;
  uStack_138 = param_10;
                    /* try { // try from 0041573c to 0051577f has its CatchHandler @ 004156c8 */
  local_130 = &PTR_FUN_0050cba0;
  local_168[0] = &PTR_FUN_0050cbd0;
  local_90[1] = 0;
  uStack_118 = 0x78;
  local_120 = 0;
  pcStack_68 = FUN_003264c0;
  local_158 = 0;
  uStack_150 = 0;
                    /* catch() { ... } // from try @ 00415700 with catch @ 0041576c */
  local_128 = acStack_110;
  local_90[2] = param_6;
  uStack_78 = param_7;
  FUN_0031c194(local_168,param_3,param_4,0xfd7,local_90,0);
  log(param_2,(char *)*param_1,param_1[1],local_128,local_120);
  local_130 = &PTR_FUN_0050cba0;
  if (local_128 != acStack_110) {
    operator_delete(local_128);
  }
                    /* try { // try from 004157bc to 005157f3 has its CatchHandler @ 004157bc
                       catch() { ... } // from try @ 004157bc with catch @ 004157bc
                       catch() { ... } // from try @ 00415800 with catch @ 004157bc */
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00434de4  fmtAndLog<gssdk::GuardianSurfaceType>  size=252

/* void 
   arvr::logging::detail::LogFormatter<gssdk::GuardianSurfaceType>::fmtAndLog<gssdk::GuardianSurfaceType>(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, gssdk::GuardianSurfaceType>,
   gssdk::GuardianSurfaceType) */

void __thiscall
arvr::logging::detail::LogFormatter<gssdk::GuardianSurfaceType>::
fmtAndLog<gssdk::GuardianSurfaceType>
          (LogFormatter<gssdk::GuardianSurfaceType> *this,int param_2,undefined8 param_3,
          undefined8 param_4,undefined4 param_5)

{
  long lVar1;
  undefined4 local_13c;
  undefined **local_138 [2];
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 *local_118;
  undefined **local_110;
  char *local_108;
  ulong local_100;
  undefined8 uStack_f8;
  char acStack_f0 [128];
  undefined4 *local_70;
  code *pcStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 00434e08 to 00534e67 has its CatchHandler @ 00434d6c */
  local_58 = *(long *)(lVar1 + 0x28);
  local_70 = &local_13c;
  pcStack_68 = FUN_0039a6e8;
  local_118 = &local_110;
  local_110 = &PTR_FUN_0050cba0;
                    /* catch() { ... } // from try @ 00434ddc with catch @ 00434e48 */
  local_138[0] = &PTR_FUN_0050cbd0;
  uStack_f8 = 0x78;
  local_100 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_13c = param_5;
  local_108 = acStack_f0;
  FUN_0031c194(local_138,param_3,param_4,0xf,&local_70,0);
  log(param_2,*(char **)this,*(ulong *)(this + 8),local_108,local_100);
  local_110 = &PTR_FUN_0050cba0;
  if (local_108 != acStack_f0) {
    operator_delete(local_108);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00465b0c  fmtAndLog<long,MrResult>  size=256

/* void arvr::logging::detail::LogFormatter<long, MrResult>::fmtAndLog<long,
   MrResult>(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char, long,
   MrResult>, long, MrResult) */

void __thiscall
arvr::logging::detail::LogFormatter<long,MrResult>::fmtAndLog<long,MrResult>
          (LogFormatter<long,MrResult> *this,int param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined4 param_6)

{
  long lVar1;
  undefined4 local_14c;
  undefined **local_148 [2];
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 *local_128;
  undefined **local_120;
  char *local_118;
  ulong local_110;
  undefined8 uStack_108;
  char acStack_100 [128];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 *local_70;
  code *pcStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_128 = &local_120;
  local_70 = &local_14c;
  local_120 = &PTR_FUN_0050cba0;
  local_148[0] = &PTR_FUN_0050cbd0;
  uStack_78 = 0;
  uStack_108 = 0x78;
  local_110 = 0;
  pcStack_68 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<MrResult,fmt::v8::detail::fallback_formatter<MrResult,char,void>>;
  local_138 = 0;
  uStack_130 = 0;
  local_14c = param_6;
  local_118 = acStack_100;
  local_80 = param_5;
  FUN_0031c194(local_148,param_3,param_4,0xf3,&local_80,0);
  log(param_2,*(char **)this,*(ulong *)(this + 8),local_118,local_110);
  local_120 = &PTR_FUN_0050cba0;
  if (local_118 != acStack_100) {
    operator_delete(local_118);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004118b8  fmtAndLog<long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  size=252

/* void arvr::logging::detail::LogFormatter<long,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >::fmtAndLog<long,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, long,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >, long,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>) */

void arvr::logging::detail::LogFormatter<long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
     ::fmtAndLog<long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined **local_158 [2];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined **local_120;
  char *local_118;
  ulong local_110;
  undefined8 uStack_108;
  char acStack_100 [128];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 *local_70;
  code *pcStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_138 = &local_120;
  local_70 = &local_130;
  local_120 = &PTR_FUN_0050cba0;
  local_158[0] = &PTR_FUN_0050cbd0;
  uStack_78 = 0;
  uStack_108 = 0x78;
  local_110 = 0;
  pcStack_68 = FUN_003264c0;
  local_148 = 0;
  uStack_140 = 0;
  local_130 = param_6;
  uStack_128 = param_7;
  local_118 = acStack_100;
  local_80 = param_5;
  FUN_0031c194(local_158,param_3,param_4,0xf3,&local_80,0);
  log(param_2,(char *)*param_1,param_1[1],local_118,local_110);
  local_120 = &PTR_FUN_0050cba0;
  if (local_118 != acStack_100) {
    operator_delete(local_118);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00466174  fmtAndLog<long,long,MrResult>  size=260

/* void arvr::logging::detail::LogFormatter<long, long, MrResult>::fmtAndLog<long, long,
   MrResult>(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char, long,
   long, MrResult>, long, long, MrResult) */

void __thiscall
arvr::logging::detail::LogFormatter<long,long,MrResult>::fmtAndLog<long,long,MrResult>
          (LogFormatter<long,long,MrResult> *this,int param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined4 param_7)

{
  long lVar1;
  undefined4 local_15c;
  undefined **local_158 [2];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 *local_138;
  undefined **local_130;
  char *local_128;
  ulong local_120;
  undefined8 uStack_118;
  char acStack_110 [128];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 *local_70;
  code *pcStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_138 = &local_130;
  local_70 = &local_15c;
  local_130 = &PTR_FUN_0050cba0;
  local_158[0] = &PTR_FUN_0050cbd0;
  uStack_88 = 0;
  uStack_78 = 0;
  uStack_118 = 0x78;
  local_120 = 0;
  pcStack_68 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<MrResult,fmt::v8::detail::fallback_formatter<MrResult,char,void>>;
  local_148 = 0;
  uStack_140 = 0;
  local_15c = param_7;
  local_128 = acStack_110;
  local_90 = param_5;
  local_80 = param_6;
  FUN_0031c194(local_158,param_3,param_4,0xf33,&local_90,0);
  log(param_2,*(char **)this,*(ulong *)(this + 8),local_128,local_120);
  local_130 = &PTR_FUN_0050cba0;
  if (local_128 != acStack_110) {
    operator_delete(local_128);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00429614  fmtAndLog<long,std::__ndk1::reference_wrapper<OVR::Pose<float>const>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  size=264

/* void arvr::logging::detail::LogFormatter<long, OVR::Pose<float> const&,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >::fmtAndLog<long,
   std::__ndk1::reference_wrapper<OVR::Pose<float> const>,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, long, OVR::Pose<float> const&,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >, long,
   std::__ndk1::reference_wrapper<OVR::Pose<float> const>,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>) */

void arvr::logging::detail::
     LogFormatter<long,OVR::Pose<float>const&,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
     ::
     fmtAndLog<long,std::__ndk1::reference_wrapper<OVR::Pose<float>const>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined **local_168 [2];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 *local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined **local_130;
  char *local_128;
  ulong local_120;
  undefined8 uStack_118;
  char acStack_110 [128];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  code *pcStack_78;
  undefined8 *local_70;
  code *pcStack_68;
  long local_58;
  
                    /* try { // try from 00429618 to 00529623 has its CatchHandler @ 00429824 */
                    /* try { // try from 00429624 to 00529667 has its CatchHandler @ 004292b0 */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_148 = &local_130;
                    /* try { // try from 00429668 to 00529673 has its CatchHandler @ 00429808 */
  local_70 = &local_140;
  local_130 = &PTR_FUN_0050cba0;
                    /* try { // try from 00429678 to 00529687 has its CatchHandler @ 004297d0 */
  local_168[0] = &PTR_FUN_0050cbd0;
                    /* try { // try from 00429688 to 005296cf has its CatchHandler @ 004292b0 */
  uStack_88 = 0;
  uStack_118 = 0x78;
  local_120 = 0;
  pcStack_78 = FUN_003337e4;
  pcStack_68 = FUN_003264c0;
  local_158 = 0;
  uStack_150 = 0;
  local_140 = param_7;
  uStack_138 = param_8;
  local_128 = acStack_110;
  local_90 = param_5;
  local_80 = param_6;
  FUN_0031c194(local_168,param_3,param_4,0xff3,&local_90,0);
                    /* try { // try from 004296d0 to 0052971f has its CatchHandler @ 00429830 */
  log(param_2,(char *)*param_1,param_1[1],local_128,local_120);
  local_130 = &PTR_FUN_0050cba0;
  if (local_128 != acStack_110) {
    operator_delete(local_128);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041a134  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool,bool,bool,bool,bool,unsigned_long,unsigned_long>  size=352

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>, bool, bool, bool, bool,
   bool, unsigned long, unsigned long>::fmtAndLog<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>, bool, bool, bool, bool,
   bool, unsigned long, unsigned long>(arvr::logging::Channel&, arvr::logging::Level,
   fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>, bool, bool, bool, bool,
   bool, unsigned long, unsigned long>, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>, bool, bool, bool, bool,
   bool, unsigned long, unsigned long) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool,bool,bool,bool,bool,unsigned_long,unsigned_long>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool,bool,bool,bool,bool,unsigned_long,unsigned_long>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               byte param_9,byte param_10,byte param_11,byte param_12,byte param_13,
               undefined8 param_14,undefined8 param_15)

{
  long lVar1;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined **local_1c8 [2];
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 *local_1a8;
  undefined **local_1a0;
  char *local_198;
  ulong local_190;
  undefined8 uStack_188;
  char acStack_180 [128];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 *local_f0;
  code *pcStack_e8;
  undefined8 *local_e0;
  code *pcStack_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  ulong local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  ulong local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_1a8 = &local_1a0;
  local_f0 = &local_1d0;
  local_e0 = &local_1d8;
  local_1a0 = &PTR_FUN_0050cba0;
  local_1c8[0] = &PTR_FUN_0050cbd0;
  local_d0 = (ulong)param_9 & 1;
  local_c0 = (ulong)param_10 & 1;
  local_b0 = (ulong)param_11 & 1;
  local_a0 = (ulong)param_12 & 1;
  local_90 = (ulong)param_13 & 1;
  uStack_188 = 0x78;
  local_190 = 0;
  pcStack_e8 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,fmt::v8::formatter<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,char,void>>
  ;
  pcStack_d8 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,fmt::v8::formatter<OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,char,void>>
  ;
  uStack_c8 = 0;
  uStack_b8 = 0;
  uStack_a8 = 0;
  uStack_98 = 0;
  uStack_88 = 0;
  local_80 = param_14;
  uStack_78 = 0;
  local_70 = param_15;
  uStack_68 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
  local_1d8 = param_8;
  local_1d0 = param_7;
  local_198 = acStack_180;
  local_100 = param_5;
  uStack_f8 = param_6;
  FUN_0031c194(local_1c8,param_3,param_4,0x4477777ffd,&local_100,0);
  log(param_2,(char *)*param_1,param_1[1],local_198,local_190);
  local_1a0 = &PTR_FUN_0050cba0;
  if (local_198 != acStack_180) {
    operator_delete(local_198);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00429108  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>  size=260

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>
   >::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock> >(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock> >,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined **local_158 [2];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 *local_138;
  undefined **local_130;
  char *local_128;
  ulong local_120;
  undefined8 uStack_118;
  char acStack_110 [128];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 *local_80;
  code *pcStack_78;
  undefined8 *local_70;
  code *pcStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 004290e4 with catch @ 00429154 */
  local_138 = &local_130;
  local_80 = &uStack_160;
  local_70 = &local_168;
  local_130 = &PTR_FUN_0050cba0;
  pcStack_78 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,fmt::v8::formatter<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,char,void>>
  ;
  local_158[0] = &PTR_FUN_0050cbd0;
  uStack_118 = 0x78;
  local_120 = 0;
                    /* catch() { ... } // from try @ 0042901c with catch @ 00429188 */
  pcStack_68 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,fmt::v8::formatter<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,char,void>>
  ;
  local_148 = 0;
  uStack_140 = 0;
  local_168 = param_8;
  uStack_160 = param_7;
  local_128 = acStack_110;
  local_90 = param_5;
  uStack_88 = param_6;
  FUN_0031c194(local_158,param_3,param_4,0xffd,&local_90,0);
  log(param_2,(char *)*param_1,param_1[1],local_128,local_120);
  local_130 = &PTR_FUN_0050cba0;
  if (local_128 != acStack_110) {
    operator_delete(local_128);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 00429004 with catch @ 004291f0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00428ff0 with catch @ 00429208 */
  __stack_chk_fail();
}


// ==== 00420384  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,double,bool,void_const*>  size=308

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, bool,
   bool, double, bool, void const*>::fmtAndLog<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, bool,
   bool, double, bool, void const*>(arvr::logging::Channel&, arvr::logging::Level,
   fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, bool,
   bool, double, bool, void const*>, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, bool,
   bool, double, bool, void const*) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,double,bool,void_const*>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,double,bool,void_const*>
               (undefined8 param_1_00,undefined8 *param_1,int param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,byte param_10,byte param_11,byte param_12,undefined8 param_13)

{
  long lVar1;
  undefined **local_1a8 [2];
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 *local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined **local_170;
  char *local_168;
  ulong local_160;
  undefined8 uStack_158;
  char acStack_150 [128];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 *local_c0;
  code *pcStack_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  ulong uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_188 = &local_170;
  local_c0 = &local_180;
  local_170 = &PTR_FUN_0050cba0;
                    /* catch() { ... } // from try @ 00420488 with catch @ 004203f0 */
  local_1a8[0] = &PTR_FUN_0050cbd0;
  local_b0 = (ulong)param_10 & 1;
  local_a0 = (ulong)param_11 & 1;
  uStack_80 = (ulong)param_12 & 1;
  uStack_158 = 0x78;
  local_160 = 0;
  pcStack_b8 = FUN_003264c0;
  uStack_a8 = 0;
  uStack_98 = 0;
  local_88 = 0;
  local_70 = param_13;
  uStack_68 = 0;
  local_78 = 0;
  local_198 = 0;
  uStack_190 = 0;
  local_180 = param_8;
  uStack_178 = param_9;
  local_168 = acStack_150;
  local_d0 = param_6;
  uStack_c8 = param_7;
  local_90 = param_1_00;
                    /* try { // try from 0042044c to 0052045f has its CatchHandler @ 00420508 */
  FUN_0031c194(local_1a8,param_4,param_5,0xe7a77fd,&local_d0,0);
                    /* try { // try from 00420468 to 00520477 has its CatchHandler @ 00420504 */
  log(param_3,(char *)*param_1,param_1[1],local_168,local_160);
  local_170 = &PTR_FUN_0050cba0;
                    /* try { // try from 0042047c to 00520487 has its CatchHandler @ 00420508 */
  if (local_168 != acStack_150) {
    operator_delete(local_168);
  }
                    /* try { // try from 00420488 to 00520527 has its CatchHandler @ 004203f0 */
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00407144  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>  size=260

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   long>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, long>(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, long>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, long) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  long lVar1;
  undefined **local_168 [2];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 *local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined **local_130;
  char *local_128;
  ulong local_120;
  undefined8 uStack_118;
  char acStack_110 [128];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 *local_80;
  code *pcStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_148 = &local_130;
                    /* try { // try from 00407194 to 00507263 has its CatchHandler @ 00406e24 */
  local_80 = &local_140;
  local_130 = &PTR_FUN_0050cba0;
  local_168[0] = &PTR_FUN_0050cbd0;
  uStack_118 = 0x78;
  local_120 = 0;
  pcStack_78 = FUN_003264c0;
  local_70 = param_9;
  uStack_68 = 0;
  local_158 = 0;
  uStack_150 = 0;
  local_140 = param_7;
  uStack_138 = param_8;
  local_128 = acStack_110;
  local_90 = param_5;
  uStack_88 = param_6;
  FUN_0031c194(local_168,param_3,param_4,0x3fd,&local_90,0);
  log(param_2,(char *)*param_1,param_1[1],local_128,local_120);
  local_130 = &PTR_FUN_0050cba0;
  if (local_128 != acStack_110) {
    operator_delete(local_128);
  }
                    /* catch() { ... } // from try @ 00407130 with catch @ 00407224 */
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 00406ea4 with catch @ 00407228 */
                    /* catch() { ... } // from try @ 004070b4 with catch @ 0040722c */
                    /* catch() { ... } // from try @ 00406f74 with catch @ 00407230 */
                    /* catch() { ... } // from try @ 00406fac with catch @ 00407234 */
                    /* catch() { ... } // from try @ 00407034 with catch @ 00407238 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00411f5c  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,unsigned_long>  size=260

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, unsigned
   long>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, unsigned long>(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, unsigned
   long>, std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, unsigned long) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,unsigned_long>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,unsigned_long>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  long lVar1;
  undefined **local_168 [2];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 *local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined **local_130;
  char *local_128;
  ulong local_120;
  undefined8 uStack_118;
  char acStack_110 [128];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 *local_80;
  code *pcStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
                    /* catch() { ... } // from try @ 00411b18 with catch @ 00411f74 */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_148 = &local_130;
  local_80 = &local_140;
                    /* catch() { ... } // from try @ 00411aec with catch @ 00411fb8 */
  local_130 = &PTR_FUN_0050cba0;
  local_168[0] = &PTR_FUN_0050cbd0;
  uStack_118 = 0x78;
  local_120 = 0;
  pcStack_78 = FUN_003264c0;
  local_70 = param_9;
  uStack_68 = 0;
  local_158 = 0;
  uStack_150 = 0;
  local_140 = param_7;
  uStack_138 = param_8;
  local_128 = acStack_110;
  local_90 = param_5;
  uStack_88 = param_6;
                    /* catch() { ... } // from try @ 00411a54 with catch @ 00411ff8 */
  FUN_0031c194(local_168,param_3,param_4,0x4fd,&local_90,0);
  log(param_2,(char *)*param_1,param_1[1],local_128,local_120);
  local_130 = &PTR_FUN_0050cba0;
  if (local_128 != acStack_110) {
    operator_delete(local_128);
  }
                    /* catch() { ... } // from try @ 00411a28 with catch @ 0041203c */
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00428ed8  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OVR::Guardian::enum_wrapper_::SpatialAnchorPipelineStateImpl>  size=240

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >,
   OVR::Guardian::enum_wrapper_::SpatialAnchorPipelineStateImpl>::fmtAndLog<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >,
   OVR::Guardian::enum_wrapper_::SpatialAnchorPipelineStateImpl>(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, OVR::Guardian::enum_wrapper_::SpatialAnchorPipelineStateImpl>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   OVR::Guardian::enum_wrapper_::SpatialAnchorPipelineStateImpl) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OVR::Guardian::enum_wrapper_::SpatialAnchorPipelineStateImpl>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OVR::Guardian::enum_wrapper_::SpatialAnchorPipelineStateImpl>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,uint param_7)

{
  long lVar1;
  undefined **local_148 [2];
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 *local_128;
  undefined **local_120;
  char *local_118;
  ulong local_110;
  undefined8 uStack_108;
  char acStack_100 [128];
  undefined8 local_80;
  undefined8 uStack_78;
  ulong local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_128 = &local_120;
  local_70 = (ulong)param_7;
  local_120 = &PTR_FUN_0050cba0;
  local_148[0] = &PTR_FUN_0050cbd0;
  uStack_108 = 0x78;
  local_110 = 0;
  uStack_68 = 0;
  local_138 = 0;
  uStack_130 = 0;
  local_118 = acStack_100;
  local_80 = param_5;
  uStack_78 = param_6;
  FUN_0031c194(local_148,param_3,param_4,0x1d,&local_80,0);
  log(param_2,(char *)*param_1,param_1[1],local_118,local_110);
  local_120 = &PTR_FUN_0050cba0;
  if (local_118 != acStack_100) {
    operator_delete(local_118);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00401bb8  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>  size=256

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, XrResult>::fmtAndLog<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, XrResult>(arvr::logging::Channel&, arvr::logging::Level,
   fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, XrResult>, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, XrResult) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined4 param_7)

{
  long lVar1;
  undefined4 local_14c;
  undefined **local_148 [2];
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 *local_128;
  undefined **local_120;
  char *local_118;
  ulong local_110;
  undefined8 uStack_108;
  char acStack_100 [128];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 *local_70;
  code *pcStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_128 = &local_120;
  local_70 = &local_14c;
  local_120 = &PTR_FUN_0050cba0;
  local_148[0] = &PTR_FUN_0050cbd0;
  uStack_108 = 0x78;
  local_110 = 0;
  pcStack_68 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<XrResult,fmt::v8::detail::fallback_formatter<XrResult,char,void>>;
  local_138 = 0;
  uStack_130 = 0;
  local_14c = param_7;
  local_118 = acStack_100;
  local_80 = param_5;
  uStack_78 = param_6;
  FUN_0031c194(local_148,param_3,param_4,0xfd,&local_80,0);
  log(param_2,(char *)*param_1,param_1[1],local_118,local_110);
  local_120 = &PTR_FUN_0050cba0;
  if (local_118 != acStack_100) {
    operator_delete(local_118);
  }
                    /* catch() { ... } // from try @ 00401d2c with catch @ 00401c90 */
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00428fe8  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrStructureType>  size=256

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >,
   XrStructureType>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char>
   >, XrStructureType>(arvr::logging::Channel&, arvr::logging::Level,
   fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, XrStructureType>, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, XrStructureType) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrStructureType>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrStructureType>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined4 param_7)

{
  long lVar1;
  undefined4 local_14c;
  undefined **local_148 [2];
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 *local_128;
  undefined **local_120;
  char *local_118;
  ulong local_110;
  undefined8 uStack_108;
  char acStack_100 [128];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 *local_70;
  code *pcStack_68;
  long local_58;
  
                    /* try { // try from 00428ff0 to 00528fff has its CatchHandler @ 00429208 */
                    /* try { // try from 00429004 to 0052900f has its CatchHandler @ 004291f0 */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0042901c to 0052902b has its CatchHandler @ 00429188 */
                    /* try { // try from 0042902c to 005290e3 has its CatchHandler @ 00428ed0 */
  local_128 = &local_120;
  local_70 = &local_14c;
  local_120 = &PTR_FUN_0050cba0;
  local_148[0] = &PTR_FUN_0050cbd0;
  uStack_108 = 0x78;
  local_110 = 0;
  pcStack_68 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<XrStructureType,fmt::v8::detail::fallback_formatter<XrStructureType,char,void>>
  ;
  local_138 = 0;
  uStack_130 = 0;
  local_14c = param_7;
  local_118 = acStack_100;
  local_80 = param_5;
  uStack_78 = param_6;
  FUN_0031c194(local_148,param_3,param_4,0xfd,&local_80,0);
  log(param_2,(char *)*param_1,param_1[1],local_118,local_110);
  local_120 = &PTR_FUN_0050cba0;
  if (local_118 != acStack_100) {
    operator_delete(local_118);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 004290e4 to 005290f3 has its CatchHandler @ 00429154 */
  __stack_chk_fail();
}


// ==== 00482830  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,mr::HandleDataType,unsigned_long>  size=284

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, arvr::logging::detail::GroupNSecCount, mr::HandleDataType,
   unsigned long>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   arvr::logging::detail::GroupNSecCount, mr::HandleDataType, unsigned
   long>(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   arvr::logging::detail::GroupNSecCount, mr::HandleDataType, unsigned long>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   arvr::logging::detail::GroupNSecCount, mr::HandleDataType, unsigned long) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,mr::HandleDataType,unsigned_long>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,mr::HandleDataType,unsigned_long>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined1 param_8,
               undefined8 param_9)

{
  long lVar1;
  undefined1 local_174 [4];
  undefined8 local_170;
  undefined **local_168 [2];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 *local_148;
  undefined **local_140;
  char *local_138;
  ulong local_130;
  undefined8 uStack_128;
  char acStack_120 [128];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  code *pcStack_88;
  undefined1 *local_80;
  code *pcStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
                    /* try { // try from 00482848 to 00582853 has its CatchHandler @ 00482918 */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00482874 to 0058287f has its CatchHandler @ 00482914 */
  local_148 = &local_140;
  local_90 = &local_170;
  local_80 = local_174;
  local_140 = &PTR_FUN_0050cba0;
                    /* try { // try from 004828a4 to 005828af has its CatchHandler @ 00482910 */
  local_168[0] = &PTR_FUN_0050cbd0;
                    /* try { // try from 004828bc to 005828c3 has its CatchHandler @ 00482938 */
  uStack_128 = 0x78;
  local_130 = 0;
  pcStack_88 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<arvr::logging::detail::GroupNSecCount,fmt::v8::formatter<arvr::logging::detail::GroupNSecCount,char,void>>
  ;
                    /* try { // try from 004828c4 to 0058295f has its CatchHandler @ 00482434 */
  pcStack_78 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<mr::HandleDataType,fmt::v8::formatter<mr::HandleDataType,char,void>>
  ;
  local_70 = param_9;
  uStack_68 = 0;
  local_158 = 0;
  uStack_150 = 0;
  local_174[0] = param_8;
  local_170 = param_7;
  local_138 = acStack_120;
  local_a0 = param_5;
  uStack_98 = param_6;
  FUN_0031c194(local_168,param_3,param_4,0x4ffd,&local_a0,0);
  log(param_2,(char *)*param_1,param_1[1],local_138,local_130);
  local_140 = &PTR_FUN_0050cba0;
                    /* catch() { ... } // from try @ 004828a4 with catch @ 00482910 */
                    /* catch() { ... } // from try @ 00482874 with catch @ 00482914 */
  if (local_138 != acStack_120) {
                    /* catch() { ... } // from try @ 00482848 with catch @ 00482918 */
    operator_delete(local_138);
  }
                    /* catch() { ... } // from try @ 0048281c with catch @ 0048291c */
                    /* catch() { ... } // from try @ 004827ec with catch @ 00482920 */
                    /* catch() { ... } // from try @ 004827a8 with catch @ 00482924 */
                    /* catch() { ... } // from try @ 00482770 with catch @ 00482928 */
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 00482738 with catch @ 0048292c */
                    /* catch() { ... } // from try @ 00482700 with catch @ 00482930 */
                    /* catch() { ... } // from try @ 004828bc with catch @ 00482938 */
                    /* catch() { ... } // from try @ 004827c0 with catch @ 0048293c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004831d0  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,mr::HandleDataType>  size=284

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, arvr::logging::detail::GroupNSecCount, unsigned long,
   mr::HandleDataType>::fmtAndLog<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, arvr::logging::detail::GroupNSecCount, unsigned long,
   mr::HandleDataType>(arvr::logging::Channel&, arvr::logging::Level,
   fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, arvr::logging::detail::GroupNSecCount, unsigned long,
   mr::HandleDataType>, std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   arvr::logging::detail::GroupNSecCount, unsigned long, mr::HandleDataType) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,mr::HandleDataType>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,mr::HandleDataType>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined1 param_9)

{
  long lVar1;
  undefined1 local_174 [4];
  undefined8 local_170;
  undefined **local_168 [2];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 *local_148;
  undefined **local_140;
  char *local_138;
  ulong local_130;
  undefined8 uStack_128;
  char acStack_120 [128];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  code *pcStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  code *pcStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_148 = &local_140;
  local_90 = &local_170;
  local_70 = local_174;
  local_174[0] = param_9;
  local_140 = &PTR_FUN_0050cba0;
  local_168[0] = &PTR_FUN_0050cbd0;
  uStack_128 = 0x78;
  local_130 = 0;
  pcStack_88 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<arvr::logging::detail::GroupNSecCount,fmt::v8::formatter<arvr::logging::detail::GroupNSecCount,char,void>>
  ;
  uStack_78 = 0;
  pcStack_68 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<mr::HandleDataType,fmt::v8::formatter<mr::HandleDataType,char,void>>
  ;
                    /* try { // try from 0048326c to 0058329f has its CatchHandler @ 0048334c */
  local_158 = 0;
  uStack_150 = 0;
  local_170 = param_7;
  local_138 = acStack_120;
  local_a0 = param_5;
  uStack_98 = param_6;
  local_80 = param_8;
  FUN_0031c194(local_168,param_3,param_4,0xf4fd,&local_a0,0);
  log(param_2,(char *)*param_1,param_1[1],local_138,local_130);
                    /* try { // try from 004832a8 to 005832af has its CatchHandler @ 00483354 */
  local_140 = &PTR_FUN_0050cba0;
                    /* try { // try from 004832b0 to 005832bf has its CatchHandler @ 00482ed8 */
  if (local_138 != acStack_120) {
    operator_delete(local_138);
  }
                    /* try { // try from 004832c0 to 005832cb has its CatchHandler @ 00483354 */
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 004832d4 to 005832d7 has its CatchHandler @ 00483344 */
                    /* try { // try from 004832d8 to 0058335f has its CatchHandler @ 00482ed8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0048270c  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,unsigned_long>  size=260

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, arvr::logging::detail::GroupNSecCount, unsigned long, unsigned
   long>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   arvr::logging::detail::GroupNSecCount, unsigned long, unsigned long>(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, arvr::logging::detail::GroupNSecCount, unsigned long, unsigned
   long>, std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   arvr::logging::detail::GroupNSecCount, unsigned long, unsigned long) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,unsigned_long>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,unsigned_long>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  long lVar1;
  undefined8 local_170;
  undefined **appuStack_168 [2];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 *local_148;
  undefined **local_140;
  char *local_138;
  ulong local_130;
  undefined8 uStack_128;
  char acStack_120 [128];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 *local_90;
  code *pcStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  local_90 = (undefined1 *)&local_170;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00482738 to 00582743 has its CatchHandler @ 0048292c */
  local_148 = &local_140;
  local_140 = &PTR_FUN_0050cba0;
                    /* try { // try from 00482770 to 0058277b has its CatchHandler @ 00482928 */
  appuStack_168[0] = &PTR_FUN_0050cbd0;
  uStack_128 = 0x78;
  local_130 = 0;
  pcStack_88 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<arvr::logging::detail::GroupNSecCount,fmt::v8::formatter<arvr::logging::detail::GroupNSecCount,char,void>>
  ;
  uStack_78 = 0;
  local_70 = param_9;
  uStack_68 = 0;
  local_158 = 0;
  uStack_150 = 0;
  local_170 = param_7;
  local_138 = acStack_120;
  local_a0 = param_5;
  uStack_98 = param_6;
  local_80 = param_8;
                    /* try { // try from 004827a8 to 005827b3 has its CatchHandler @ 00482924 */
  FUN_0031c194(appuStack_168,param_3,param_4,0x44fd,&local_a0,0);
                    /* try { // try from 004827c0 to 005827cb has its CatchHandler @ 0048293c */
  log(param_2,(char *)*param_1,param_1[1],local_138,local_130);
  local_140 = &PTR_FUN_0050cba0;
  if (local_138 != acStack_120) {
    operator_delete(local_138);
  }
                    /* try { // try from 004827ec to 005827f7 has its CatchHandler @ 00482920 */
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00482e7c  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long>  size=252

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, arvr::logging::detail::GroupNSecCount, unsigned
   long>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   arvr::logging::detail::GroupNSecCount, unsigned long>(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, arvr::logging::detail::GroupNSecCount, unsigned long>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   arvr::logging::detail::GroupNSecCount, unsigned long) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined8 local_160;
  undefined **appuStack_158 [2];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 *local_138;
  undefined **local_130;
  char *local_128;
  ulong local_120;
  undefined8 uStack_118;
  char acStack_110 [128];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 *local_80;
  code *pcStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  local_80 = (undefined1 *)&local_160;
                    /* catch() { ... } // from try @ 00482e08 with catch @ 00482e80 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 00482df8 with catch @ 00482e9c */
  local_58 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00482db8 with catch @ 00482eac */
  local_138 = &local_130;
  local_130 = &PTR_FUN_0050cba0;
                    /* try { // try from 00482ed8 to 00583023 has its CatchHandler @ 00482ed8
                       catch(type#1 @ 00000000) { ... } // from try @ 00482ed8 with catch @ 00482ed8
                       catch(type#1 @ 00000000) { ... } // from try @ 004832b0 with catch @ 00482ed8
                       catch(type#1 @ 00000000) { ... } // from try @ 004832d8 with catch @ 00482ed8
                       catch(type#1 @ 00000000) { ... } // from try @ 00483364 with catch @ 00482ed8
                        */
  appuStack_158[0] = &PTR_FUN_0050cbd0;
  uStack_118 = 0x78;
  local_120 = 0;
  pcStack_78 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<arvr::logging::detail::GroupNSecCount,fmt::v8::formatter<arvr::logging::detail::GroupNSecCount,char,void>>
  ;
  uStack_68 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_160 = param_7;
  local_128 = acStack_110;
  local_90 = param_5;
  uStack_88 = param_6;
  local_70 = param_8;
  FUN_0031c194(appuStack_158,param_3,param_4,0x4fd,&local_90,0);
  log(param_2,(char *)*param_1,param_1[1],local_128,local_120);
  local_130 = &PTR_FUN_0050cba0;
  if (local_128 != acStack_110) {
    operator_delete(local_128);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041ae78  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>  size=248

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >,
   arvr::logging::detail::GroupNSecCount>::fmtAndLog<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, arvr::logging::detail::GroupNSecCount>(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, arvr::logging::detail::GroupNSecCount>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   arvr::logging::detail::GroupNSecCount) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined8 local_150;
  undefined **appuStack_148 [2];
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 *local_128;
  undefined **local_120;
  char *local_118;
  ulong local_110;
  undefined8 uStack_108;
  char acStack_100 [128];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  code *pcStack_68;
  long local_58;
  
  local_70 = (undefined1 *)&local_150;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_128 = &local_120;
  local_120 = &PTR_FUN_0050cba0;
  appuStack_148[0] = &PTR_FUN_0050cbd0;
  uStack_108 = 0x78;
  local_110 = 0;
  pcStack_68 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<arvr::logging::detail::GroupNSecCount,fmt::v8::formatter<arvr::logging::detail::GroupNSecCount,char,void>>
  ;
  local_138 = 0;
  uStack_130 = 0;
  local_150 = param_7;
  local_118 = acStack_100;
  local_80 = param_5;
  uStack_78 = param_6;
  FUN_0031c194(appuStack_148,param_3,param_4,0xfd,&local_80,0);
  log(param_2,(char *)*param_1,param_1[1],local_118,local_110);
  local_120 = &PTR_FUN_0050cba0;
  if (local_118 != acStack_100) {
    operator_delete(local_118);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00405f60  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,bool,unsigned_long>  size=244

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, bool, unsigned
   long>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, bool,
   unsigned long>(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, bool, unsigned long>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, bool, unsigned long) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,bool,unsigned_long>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,bool,unsigned_long>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,ulong param_7,undefined8 param_8)

{
  long lVar1;
  undefined **local_158 [2];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 *local_138;
  undefined **local_130;
  char *local_128;
  ulong local_120;
  undefined8 uStack_118;
  char acStack_110 [128];
  undefined8 local_90;
  undefined8 uStack_88;
  ulong local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_138 = &local_130;
  local_80 = param_7 & 1;
  local_130 = &PTR_FUN_0050cba0;
  local_158[0] = &PTR_FUN_0050cbd0;
  uStack_118 = 0x78;
  local_120 = 0;
  uStack_78 = 0;
  uStack_68 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_128 = acStack_110;
  local_90 = param_5;
  uStack_88 = param_6;
  local_70 = param_8;
  FUN_0031c194(local_158,param_3,param_4,0x47d,&local_90,0);
  log(param_2,(char *)*param_1,param_1[1],local_128,local_120);
  local_130 = &PTR_FUN_0050cba0;
  if (local_128 != acStack_110) {
    operator_delete(local_128);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00420270  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,bool,void_const*>  size=244

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, bool, void
   const*>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, bool,
   void const*>(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, bool, void const*>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, bool, void const*) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,bool,void_const*>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,bool,void_const*>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,ulong param_7,undefined8 param_8)

{
  long lVar1;
  undefined **local_158 [2];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 *local_138;
  undefined **local_130;
  char *local_128;
  ulong local_120;
  undefined8 uStack_118;
  char acStack_110 [128];
  undefined8 local_90;
  undefined8 uStack_88;
  ulong local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_138 = &local_130;
  local_80 = param_7 & 1;
  local_130 = &PTR_FUN_0050cba0;
  local_158[0] = &PTR_FUN_0050cbd0;
  uStack_118 = 0x78;
  local_120 = 0;
  uStack_78 = 0;
  uStack_68 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_128 = acStack_110;
  local_90 = param_5;
  uStack_88 = param_6;
  local_70 = param_8;
  FUN_0031c194(local_158,param_3,param_4,0xe7d,&local_90,0);
  log(param_2,(char *)*param_1,param_1[1],local_128,local_120);
  local_130 = &PTR_FUN_0050cba0;
  if (local_128 != acStack_110) {
    operator_delete(local_128);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00429400  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,bool,bool,bool,bool,bool,bool,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,void_const*,void_const*,void_const*,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>  size=500

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, long, bool, bool, bool, bool, bool, bool, bool,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, bool, bool, void const*, void const*, void
   const*, std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >
   >::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, long, bool,
   bool, bool, bool, bool, bool, bool, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, bool,
   bool, void const*, void const*, void const*, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> > >(arvr::logging::Channel&, arvr::logging::Level,
   fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, long, bool, bool, bool, bool, bool, bool, bool,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, bool, bool, void const*, void const*, void
   const*, std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> > >,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, long, bool, bool, bool,
   bool, bool, bool, bool, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, bool, bool, void
   const*, void const*, void const*, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,bool,bool,bool,bool,bool,bool,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,void_const*,void_const*,void_const*,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,bool,bool,bool,bool,bool,bool,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,void_const*,void_const*,void_const*,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,byte param_8,byte param_9,
               byte param_10,byte param_11,byte param_12,byte param_13,byte param_14,
               undefined8 param_15,undefined8 param_16,byte param_17,byte param_18,
               undefined8 param_19,undefined8 param_20,undefined8 param_21,undefined8 param_22,
               undefined8 param_23)

{
  long lVar1;
  undefined **local_348 [2];
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 *local_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined **local_310;
  char *local_308;
  ulong local_300;
  undefined8 uStack_2f8;
  char acStack_2f0 [128];
  undefined8 local_270;
  undefined8 uStack_268;
  undefined4 local_260;
  undefined8 local_250;
  undefined4 local_240;
  byte local_230;
  undefined4 local_220;
  byte local_210;
  undefined4 local_200;
  byte local_1f0;
  undefined4 local_1e0;
  byte local_1d0;
  undefined4 local_1c0;
  byte local_1b0;
  undefined4 local_1a0;
  byte local_190;
  undefined4 local_180;
  byte local_170;
  undefined4 local_160;
  undefined8 *local_150;
  code *local_148;
  undefined4 local_140;
  byte local_130;
  undefined4 local_120;
  byte local_110;
  undefined4 local_100;
  undefined8 local_f0;
  undefined4 local_e0;
  undefined8 local_d0;
  undefined4 local_c0;
  undefined8 local_b0;
  undefined4 local_a0;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_80;
  long local_70;
  
                    /* try { // try from 00429408 to 0052948f has its CatchHandler @ 004292b0 */
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  local_230 = param_8 & 1;
  local_320 = param_15;
  uStack_318 = param_16;
  local_240 = 3;
                    /* try { // try from 00429490 to 005294a3 has its CatchHandler @ 004297cc */
  uStack_2f8 = 0x78;
  local_300 = 0;
  local_b0 = param_21;
  local_328 = &local_310;
  local_210 = param_9 & 1;
  local_1f0 = param_10 & 1;
  local_150 = &local_320;
  local_310 = &PTR_FUN_0050cba0;
  local_348[0] = &PTR_FUN_0050cbd0;
  local_1d0 = param_11 & 1;
  local_1b0 = param_12 & 1;
  local_190 = param_13 & 1;
  local_170 = param_14 & 1;
  local_130 = param_17 & 1;
  local_110 = param_18 & 1;
  local_260 = 0xd;
  local_220 = 7;
  local_200 = 7;
  local_1e0 = 7;
  local_1c0 = 7;
  local_1a0 = 7;
  local_180 = 7;
  local_160 = 7;
  local_148 = FUN_003264c0;
  local_140 = 0xf;
  local_120 = 7;
  local_100 = 7;
  local_f0 = param_19;
  local_e0 = 0xe;
                    /* try { // try from 00429554 to 00529563 has its CatchHandler @ 0042983c */
  local_d0 = param_20;
  local_c0 = 0xe;
  local_a0 = 0xe;
  local_90 = param_22;
  local_88 = param_23;
  local_80 = 0xd;
  local_338 = 0;
  uStack_330 = 0;
  local_308 = acStack_2f0;
  local_270 = param_5;
  uStack_268 = param_6;
  local_250 = param_7;
  FUN_0031c194(local_348,param_3,param_4,0x8000000000000010,&local_270,0);
                    /* try { // try from 0042959c to 005295a3 has its CatchHandler @ 00429838 */
  log(param_2,(char *)*param_1,param_1[1],local_308,local_300);
  local_310 = &PTR_FUN_0050cba0;
  if (local_308 != acStack_2f0) {
    operator_delete(local_308);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0040cd60  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,double>  size=244

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, long, double>::fmtAndLog<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, long, double>(arvr::logging::Channel&, arvr::logging::Level,
   fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, long, double>, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, long, double) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,double>::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,double>
               (undefined8 param_1_00,undefined8 *param_1,int param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined **local_158 [2];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 *local_138;
  undefined **local_130;
  char *local_128;
  ulong local_120;
  undefined8 uStack_118;
  char acStack_110 [128];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0040cd98 to 0050cd9b has its CatchHandler @ 0040ce04 */
  local_138 = &local_130;
                    /* try { // try from 0040cda0 to 0050cdab has its CatchHandler @ 0040ce08 */
  local_130 = &PTR_FUN_0050cba0;
                    /* try { // try from 0040cdac to 0050ce17 has its CatchHandler @ 0040cd3c */
  local_158[0] = &PTR_FUN_0050cbd0;
  uStack_118 = 0x78;
  local_120 = 0;
  uStack_78 = 0;
  local_68 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_128 = acStack_110;
  local_90 = param_6;
  uStack_88 = param_7;
  local_80 = param_8;
  local_70 = param_1_00;
  FUN_0031c194(local_158,param_4,param_5,0xa3d,&local_90,0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0040cd98 with catch @ 0040ce04
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0040cda0 with catch @ 0040ce08
                        */
  log(param_3,(char *)*param_1,param_1[1],local_128,local_120);
  local_130 = &PTR_FUN_0050cba0;
                    /* try { // try from 0040ce18 to 0050ce1b has its CatchHandler @ 0040ce1c */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0040ce18 with catch @ 0040ce1c
                        */
  if (local_128 != acStack_110) {
                    /* try { // try from 0040ce20 to 0050ce23 has its CatchHandler @ 0040ce2c */
    operator_delete(local_128);
  }
                    /* try { // try from 0040ce24 to 0050ce2f has its CatchHandler @ 0040cd3c */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0040ce20 with catch @ 0040ce2c
                        */
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041a024  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,unsigned_long>  size=240

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, long, unsigned
   long>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, long,
   unsigned long>(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, long, unsigned long>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, long, unsigned long) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,unsigned_long>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,unsigned_long>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined **local_158 [2];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 *local_138;
  undefined **local_130;
  char *local_128;
  ulong local_120;
  undefined8 uStack_118;
  char acStack_110 [128];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_138 = &local_130;
  local_130 = &PTR_FUN_0050cba0;
  local_158[0] = &PTR_FUN_0050cbd0;
  uStack_118 = 0x78;
  local_120 = 0;
  uStack_78 = 0;
  uStack_68 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_128 = acStack_110;
  local_90 = param_5;
  uStack_88 = param_6;
  local_80 = param_7;
  local_70 = param_8;
  FUN_0031c194(local_158,param_3,param_4,0x43d,&local_90,0);
  log(param_2,(char *)*param_1,param_1[1],local_128,local_120);
  local_130 = &PTR_FUN_0050cba0;
  if (local_128 != acStack_110) {
    operator_delete(local_128);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004292f0  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,void_const*>  size=240

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, long, void
   const*>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, long,
   void const*>(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, long, void const*>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, long, void const*) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,void_const*>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,void_const*>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined **local_158 [2];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 *local_138;
  undefined **local_130;
  char *local_128;
  ulong local_120;
  undefined8 uStack_118;
  char acStack_110 [128];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_138 = &local_130;
                    /* try { // try from 00429338 to 005293af has its CatchHandler @ 0042982c */
  local_130 = &PTR_FUN_0050cba0;
  local_158[0] = &PTR_FUN_0050cbd0;
  uStack_118 = 0x78;
  local_120 = 0;
  uStack_78 = 0;
  uStack_68 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_128 = acStack_110;
  local_90 = param_5;
  uStack_88 = param_6;
  local_80 = param_7;
  local_70 = param_8;
  FUN_0031c194(local_158,param_3,param_4,0xe3d,&local_90,0);
  log(param_2,(char *)*param_1,param_1[1],local_128,local_120);
  local_130 = &PTR_FUN_0050cba0;
  if (local_128 != acStack_110) {
    operator_delete(local_128);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004120dc  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,void_const*,long>  size=288

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, bool,
   void const*, long>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char>
   >, std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, bool, void const*,
   long>(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, bool, void const*, long>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, bool, void const*, long) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,void_const*,long>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,void_const*,long>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,undefined8 param_10,byte param_11,undefined8 param_12,
               undefined8 param_13)

{
  long lVar1;
  undefined **local_198 [2];
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 *local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined **local_160;
  char *local_158;
  ulong local_150;
  undefined8 uStack_148;
  char acStack_140 [128];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 *local_a0;
  code *pcStack_98;
  ulong local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
                    /* try { // try from 004120e0 to 005120e3 has its CatchHandler @ 00412a04 */
                    /* try { // try from 004120e4 to 00512183 has its CatchHandler @ 00412078 */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_178 = &local_160;
  local_a0 = &local_170;
  local_170 = param_9;
  uStack_168 = param_10;
  local_160 = &PTR_FUN_0050cba0;
  local_198[0] = &PTR_FUN_0050cbd0;
  local_90 = (ulong)param_11 & 1;
  uStack_148 = 0x78;
  local_150 = 0;
  pcStack_98 = FUN_003264c0;
  uStack_88 = 0;
  local_80 = param_12;
  uStack_78 = 0;
  local_70 = param_13;
  uStack_68 = 0;
  local_188 = 0;
  uStack_180 = 0;
                    /* try { // try from 00412184 to 0051218f has its CatchHandler @ 00412a00 */
  local_158 = acStack_140;
  local_c0 = param_5;
  uStack_b8 = param_6;
  local_b0 = param_7;
  uStack_a8 = param_8;
                    /* try { // try from 0041219c to 005121a3 has its CatchHandler @ 004129f8 */
  FUN_0031c194(local_198,param_3,param_4,0x3e7fdd,&local_c0,0);
                    /* try { // try from 004121a4 to 0051223f has its CatchHandler @ 00412078 */
  log(param_2,(char *)*param_1,param_1[1],local_158,local_150);
  local_160 = &PTR_FUN_0050cba0;
  if (local_158 != acStack_140) {
    operator_delete(local_158);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0040ce74  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::reference_wrapper<Eigen::Matrix<double,3,3,0,3,3>const>,std::__ndk1::reference_wrapper<Eigen::Matrix<double,3,1,0,3,1>const>>  size=256

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, Eigen::Matrix<double, 3, 3, 0, 3, 3> const&,
   Eigen::Matrix<double, 3, 1, 0, 3, 1> const&>::fmtAndLog<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, std::__ndk1::reference_wrapper<Eigen::Matrix<double, 3, 3, 0,
   3, 3> const>, std::__ndk1::reference_wrapper<Eigen::Matrix<double, 3, 1, 0, 3, 1> const>
   >(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, Eigen::Matrix<double, 3,
   3, 0, 3, 3> const&, Eigen::Matrix<double, 3, 1, 0, 3, 1> const&>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::reference_wrapper<Eigen::Matrix<double, 3, 3, 0, 3, 3> const>,
   std::__ndk1::reference_wrapper<Eigen::Matrix<double, 3, 1, 0, 3, 1> const>) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,Eigen::Matrix<double,3,3,0,3,3>const&,Eigen::Matrix<double,3,1,0,3,1>const&>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::reference_wrapper<Eigen::Matrix<double,3,3,0,3,3>const>,std::__ndk1::reference_wrapper<Eigen::Matrix<double,3,1,0,3,1>const>>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined **local_158 [2];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 *local_138;
  undefined **local_130;
  char *local_128;
  ulong local_120;
  undefined8 uStack_118;
  char acStack_110 [128];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  code *pcStack_78;
  undefined8 local_70;
  code *pcStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_138 = &local_130;
  local_130 = &PTR_FUN_0050cba0;
  local_158[0] = &PTR_FUN_0050cbd0;
  uStack_118 = 0x78;
  local_120 = 0;
  pcStack_78 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<Eigen::Matrix<double,3,3,0,3,3>,fmt::v8::detail::fallback_formatter<Eigen::Matrix<double,3,3,0,3,3>,char,void>>
  ;
  pcStack_68 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<Eigen::Matrix<double,3,1,0,3,1>,fmt::v8::detail::fallback_formatter<Eigen::Matrix<double,3,1,0,3,1>,char,void>>
  ;
  local_148 = 0;
  uStack_140 = 0;
  local_128 = acStack_110;
  local_90 = param_5;
  uStack_88 = param_6;
  local_80 = param_7;
  local_70 = param_8;
  FUN_0031c194(local_158,param_3,param_4,0xffd,&local_90,0);
  log(param_2,(char *)*param_1,param_1[1],local_128,local_120);
  local_130 = &PTR_FUN_0050cba0;
  if (local_128 != acStack_110) {
    operator_delete(local_128);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0040bd0c  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::reference_wrapper<Eigen::Matrix<double,4,4,0,4,4>const>>  size=244

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, Eigen::Matrix<double, 4, 4, 0, 4, 4>
   const&>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::reference_wrapper<Eigen::Matrix<double, 4, 4, 0, 4, 4> const>
   >(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, Eigen::Matrix<double, 4,
   4, 0, 4, 4> const&>, std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::reference_wrapper<Eigen::Matrix<double, 4, 4, 0, 4, 4> const>) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,Eigen::Matrix<double,4,4,0,4,4>const&>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::reference_wrapper<Eigen::Matrix<double,4,4,0,4,4>const>>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined **local_148 [2];
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 *local_128;
  undefined **local_120;
  char *local_118;
  ulong local_110;
  undefined8 uStack_108;
  char acStack_100 [128];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  code *pcStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_128 = &local_120;
  local_120 = &PTR_FUN_0050cba0;
  local_148[0] = &PTR_FUN_0050cbd0;
  uStack_108 = 0x78;
  local_110 = 0;
  pcStack_68 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<Eigen::Matrix<double,4,4,0,4,4>,fmt::v8::detail::fallback_formatter<Eigen::Matrix<double,4,4,0,4,4>,char,void>>
  ;
  local_138 = 0;
  uStack_130 = 0;
  local_118 = acStack_100;
  local_80 = param_5;
  uStack_78 = param_6;
  local_70 = param_7;
  FUN_0031c194(local_148,param_3,param_4,0xfd,&local_80,0);
  log(param_2,(char *)*param_1,param_1[1],local_118,local_110);
  local_120 = &PTR_FUN_0050cba0;
  if (local_118 != acStack_100) {
    operator_delete(local_118);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041221c  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::reference_wrapper<OVR::Guardian::SpatialAnchor_const>>  size=244

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, OVR::Guardian::SpatialAnchor
   const&>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::reference_wrapper<OVR::Guardian::SpatialAnchor const> >(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, OVR::Guardian::SpatialAnchor const&>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::reference_wrapper<OVR::Guardian::SpatialAnchor const>) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OVR::Guardian::SpatialAnchor_const&>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::reference_wrapper<OVR::Guardian::SpatialAnchor_const>>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined **local_148 [2];
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 *local_128;
  undefined **local_120;
  char *local_118;
  ulong local_110;
  undefined8 uStack_108;
  char acStack_100 [128];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  code *pcStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 00412240 to 0051224b has its CatchHandler @ 004129f4 */
  local_58 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00412258 to 0051225f has its CatchHandler @ 004129f0 */
                    /* try { // try from 00412260 to 00512297 has its CatchHandler @ 00412078 */
  local_128 = &local_120;
  local_120 = &PTR_FUN_0050cba0;
  local_148[0] = &PTR_FUN_0050cbd0;
  uStack_108 = 0x78;
  local_110 = 0;
  pcStack_68 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<OVR::Guardian::SpatialAnchor,fmt::v8::formatter<OVR::Guardian::SpatialAnchor,char,void>>
  ;
  local_138 = 0;
  uStack_130 = 0;
                    /* try { // try from 00412298 to 0051229f has its CatchHandler @ 00412a3c */
  local_118 = acStack_100;
  local_80 = param_5;
  uStack_78 = param_6;
  local_70 = param_7;
  FUN_0031c194(local_148,param_3,param_4,0xfd,&local_80,0);
  log(param_2,(char *)*param_1,param_1[1],local_118,local_110);
  local_120 = &PTR_FUN_0050cba0;
  if (local_118 != acStack_100) {
                    /* try { // try from 004122dc to 00512307 has its CatchHandler @ 00412a40 */
    operator_delete(local_118);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0040e7a0  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::reference_wrapper<OVR::Pose<float>const>>  size=244

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, OVR::Pose<float>
   const&>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::reference_wrapper<OVR::Pose<float> const> >(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, OVR::Pose<float> const&>, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, std::__ndk1::reference_wrapper<OVR::Pose<float> const>) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OVR::Pose<float>const&>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::reference_wrapper<OVR::Pose<float>const>>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined **local_148 [2];
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 *local_128;
  undefined **local_120;
  char *local_118;
  ulong local_110;
  undefined8 uStack_108;
  char acStack_100 [128];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  code *pcStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 0040e7d8 to 0050e7ef has its CatchHandler @ 0040ecb0 */
  local_58 = *(long *)(lVar1 + 0x28);
  local_128 = &local_120;
                    /* try { // try from 0040e7f0 to 0050e873 has its CatchHandler @ 0040dcd8 */
  local_120 = &PTR_FUN_0050cba0;
  local_148[0] = &PTR_FUN_0050cbd0;
  uStack_108 = 0x78;
  local_110 = 0;
  pcStack_68 = FUN_003337e4;
  local_138 = 0;
  uStack_130 = 0;
  local_118 = acStack_100;
  local_80 = param_5;
  uStack_78 = param_6;
  local_70 = param_7;
  FUN_0031c194(local_148,param_3,param_4,0xfd,&local_80,0);
  log(param_2,(char *)*param_1,param_1[1],local_118,local_110);
  local_120 = &PTR_FUN_0050cba0;
  if (local_118 != acStack_100) {
    operator_delete(local_118);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 0040e874 to 0050e88b has its CatchHandler @ 0040ec70 */
                    /* try { // try from 0040e88c to 0050e90f has its CatchHandler @ 0040dcd8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00406b1c  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long,long>  size=240

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, unsigned long,
   long>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, unsigned
   long, long>(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, unsigned long, long>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, unsigned long, long) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long,long>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long,long>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined **local_158 [2];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 *local_138;
  undefined **local_130;
  char *local_128;
  ulong local_120;
  undefined8 uStack_118;
  char acStack_110 [128];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00406b58 to 00506b63 has its CatchHandler @ 00406bd8 */
  local_138 = &local_130;
  local_130 = &PTR_FUN_0050cba0;
  local_158[0] = &PTR_FUN_0050cbd0;
  uStack_118 = 0x78;
  local_120 = 0;
  uStack_78 = 0;
  uStack_68 = 0;
  local_148 = 0;
  uStack_140 = 0;
                    /* try { // try from 00406b9c to 00506b9f has its CatchHandler @ 00406bd0 */
  local_128 = acStack_110;
  local_90 = param_5;
  uStack_88 = param_6;
  local_80 = param_7;
  local_70 = param_8;
                    /* try { // try from 00406ba0 to 00506c0b has its CatchHandler @ 00406a2c */
  FUN_0031c194(local_158,param_3,param_4,0x34d,&local_90,0);
  log(param_2,(char *)*param_1,param_1[1],local_128,local_120);
  local_130 = &PTR_FUN_0050cba0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00406b9c with catch @ 00406bd0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00406b14 with catch @ 00406bd4
                        */
  if (local_128 != acStack_110) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00406b58 with catch @ 00406bd8
                        */
    operator_delete(local_128);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00406ae0 with catch @ 00406bf4
                        */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0040e690  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long,unsigned_long>  size=240

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, unsigned long, unsigned
   long>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, unsigned
   long, unsigned long>(arvr::logging::Channel&, arvr::logging::Level,
   fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, unsigned long, unsigned long>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, unsigned long, unsigned
   long) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long,unsigned_long>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long,unsigned_long>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined **local_158 [2];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 *local_138;
  undefined **local_130;
  char *local_128;
  ulong local_120;
  undefined8 uStack_118;
  char acStack_110 [128];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
                    /* try { // try from 0040e6a4 to 0050e6bb has its CatchHandler @ 0040ed30 */
  lVar1 = tpidr_el0;
                    /* try { // try from 0040e6bc to 0050e73f has its CatchHandler @ 0040dcd8 */
  local_58 = *(long *)(lVar1 + 0x28);
  local_138 = &local_130;
  local_130 = &PTR_FUN_0050cba0;
  local_158[0] = &PTR_FUN_0050cbd0;
  uStack_118 = 0x78;
  local_120 = 0;
  uStack_78 = 0;
  uStack_68 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_128 = acStack_110;
  local_90 = param_5;
  uStack_88 = param_6;
  local_80 = param_7;
  local_70 = param_8;
  FUN_0031c194(local_158,param_3,param_4,0x44d,&local_90,0);
  log(param_2,(char *)*param_1,param_1[1],local_128,local_120);
  local_130 = &PTR_FUN_0050cba0;
                    /* try { // try from 0040e740 to 0050e757 has its CatchHandler @ 0040ecf0 */
  if (local_128 != acStack_110) {
    operator_delete(local_128);
  }
                    /* try { // try from 0040e758 to 0050e7d7 has its CatchHandler @ 0040dcd8 */
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00407038  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long>  size=236

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, unsigned long>::fmtAndLog<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, unsigned long>(arvr::logging::Channel&, arvr::logging::Level,
   fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, unsigned long>, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, unsigned long) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long>
     ::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined **local_148 [2];
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 *local_128;
  undefined **local_120;
  char *local_118;
  ulong local_110;
  undefined8 uStack_108;
  char acStack_100 [128];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_128 = &local_120;
  local_120 = &PTR_FUN_0050cba0;
  local_148[0] = &PTR_FUN_0050cbd0;
  uStack_108 = 0x78;
  local_110 = 0;
  uStack_68 = 0;
  local_138 = 0;
  uStack_130 = 0;
                    /* try { // try from 004070b4 to 00507117 has its CatchHandler @ 0040722c */
  local_118 = acStack_100;
  local_80 = param_5;
  uStack_78 = param_6;
  local_70 = param_7;
  FUN_0031c194(local_148,param_3,param_4,0x4d,&local_80,0);
  log(param_2,(char *)*param_1,param_1[1],local_118,local_110);
  local_120 = &PTR_FUN_0050cba0;
  if (local_118 != acStack_100) {
    operator_delete(local_118);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00411af8  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>  size=268

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   long>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, void
   const*, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, long>(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, long>, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, long) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,undefined8 param_10,undefined8 param_11)

{
  long lVar1;
  undefined **local_178 [2];
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 *local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined **local_140;
  char *local_138;
  ulong local_130;
  undefined8 uStack_128;
  char acStack_120 [128];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 *local_80;
  code *pcStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 00411b18 to 00511b33 has its CatchHandler @ 00411f74 */
  local_58 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00411b34 to 00511baf has its CatchHandler @ 004119cc */
  local_158 = &local_140;
  local_80 = &local_150;
  local_150 = param_9;
  uStack_148 = param_10;
  local_140 = &PTR_FUN_0050cba0;
  local_178[0] = &PTR_FUN_0050cbd0;
  uStack_128 = 0x78;
  local_130 = 0;
  uStack_88 = 0;
  pcStack_78 = FUN_003264c0;
  local_70 = param_11;
  uStack_68 = 0;
  local_168 = 0;
  uStack_160 = 0;
  local_138 = acStack_120;
  local_a0 = param_5;
  uStack_98 = param_6;
  local_90 = param_7;
  FUN_0031c194(local_178,param_3,param_4,0x3fed,&local_a0,0);
                    /* try { // try from 00411bb0 to 00511bbf has its CatchHandler @ 00411f34 */
  log(param_2,(char *)*param_1,param_1[1],local_138,local_130);
  local_140 = &PTR_FUN_0050cba0;
  if (local_138 != acStack_120) {
    operator_delete(local_138);
  }
                    /* try { // try from 00411bdc to 00511bf7 has its CatchHandler @ 00411ef0 */
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 00411bf8 to 00511c6b has its CatchHandler @ 004119cc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00411d60  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  size=292

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void const*, long,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   >::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void const*, long,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void const*, long,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void const*, long,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14)

{
  long lVar1;
  undefined **local_1a8 [2];
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 *local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined **local_160;
  char *local_158;
  ulong local_150;
  undefined8 uStack_148;
  char acStack_140 [128];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 *local_a0;
  code *pcStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 *local_70;
  code *pcStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_170 = param_9;
  uStack_168 = param_10;
  local_180 = param_13;
  uStack_178 = param_14;
  local_188 = &local_160;
  local_a0 = &local_170;
  local_70 = &local_180;
  local_160 = &PTR_FUN_0050cba0;
  local_1a8[0] = &PTR_FUN_0050cbd0;
  uStack_a8 = 0;
  uStack_148 = 0x78;
  local_150 = 0;
  pcStack_98 = FUN_003264c0;
  local_90 = param_11;
  uStack_88 = 0;
  local_80 = param_12;
  uStack_78 = 0;
  pcStack_68 = FUN_003264c0;
  local_198 = 0;
  uStack_190 = 0;
  local_158 = acStack_140;
  local_c0 = param_5;
  uStack_b8 = param_6;
  local_b0 = param_7;
  FUN_0031c194(local_1a8,param_3,param_4,0xf3efed,&local_c0,0);
  log(param_2,(char *)*param_1,param_1[1],local_158,local_150);
  local_160 = &PTR_FUN_0050cba0;
  if (local_158 != acStack_140) {
    operator_delete(local_158);
  }
                    /* catch() { ... } // from try @ 00411ce4 with catch @ 00411e60 */
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00411c24  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long,unsigned_long>  size=284

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void const*, long, unsigned
   long>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, void
   const*, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void const*, long, unsigned
   long>(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void const*, long, unsigned long>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void const*, long, unsigned long) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long,unsigned_long>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long,unsigned_long>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13)

{
  long lVar1;
  undefined **local_198 [2];
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 *local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined **local_160;
  char *local_158;
  ulong local_150;
  undefined8 uStack_148;
  char acStack_140 [128];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 *local_a0;
  code *pcStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00411c6c to 00511c6f has its CatchHandler @ 00411ee0 */
  local_178 = &local_160;
                    /* try { // try from 00411c84 to 00511c8b has its CatchHandler @ 00411edc */
  local_a0 = &local_170;
  local_170 = param_9;
  uStack_168 = param_10;
                    /* try { // try from 00411c8c to 00511cc7 has its CatchHandler @ 004119cc */
  local_160 = &PTR_FUN_0050cba0;
  local_198[0] = &PTR_FUN_0050cbd0;
  uStack_148 = 0x78;
  local_150 = 0;
  uStack_a8 = 0;
  pcStack_98 = FUN_003264c0;
  local_90 = param_11;
  uStack_88 = 0;
  local_80 = param_12;
  uStack_78 = 0;
  local_70 = param_13;
  uStack_68 = 0;
  local_188 = 0;
  uStack_180 = 0;
                    /* try { // try from 00411cc8 to 00511cd7 has its CatchHandler @ 00411ea4 */
  local_158 = acStack_140;
  local_c0 = param_5;
  uStack_b8 = param_6;
  local_b0 = param_7;
                    /* try { // try from 00411ce4 to 00511d03 has its CatchHandler @ 00411e60 */
  FUN_0031c194(local_198,param_3,param_4,0x43efed,&local_c0,0);
  log(param_2,(char *)*param_1,param_1[1],local_158,local_150);
  local_160 = &PTR_FUN_0050cba0;
                    /* try { // try from 00411d04 to 00512077 has its CatchHandler @ 004119cc */
  if (local_158 != acStack_140) {
    operator_delete(local_158);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042eb54  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long>  size=276

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void const*,
   long>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, void
   const*, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void const*,
   long>(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void const*, long>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void const*, long) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12)

{
  long lVar1;
  undefined **local_188 [2];
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 *local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined **local_150;
  char *local_148;
  ulong local_140;
  undefined8 uStack_138;
  char acStack_130 [128];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  code *pcStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
                    /* try { // try from 0042eb68 to 0052eb93 has its CatchHandler @ 0042ed30 */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0042eb9c to 0052ebb7 has its CatchHandler @ 0042edfc */
  local_168 = &local_150;
  local_90 = &local_160;
  local_160 = param_9;
  uStack_158 = param_10;
  local_150 = &PTR_FUN_0050cba0;
  local_188[0] = &PTR_FUN_0050cbd0;
                    /* try { // try from 0042ebc4 to 0052ebcf has its CatchHandler @ 0042ed78 */
  uStack_138 = 0x78;
  local_140 = 0;
  uStack_98 = 0;
  pcStack_88 = FUN_003264c0;
  local_80 = param_11;
  uStack_78 = 0;
                    /* try { // try from 0042ebe0 to 0052ebeb has its CatchHandler @ 0042ed40 */
  local_70 = param_12;
  uStack_68 = 0;
  local_178 = 0;
  uStack_170 = 0;
                    /* try { // try from 0042ebec to 0052ec27 has its CatchHandler @ 0042dd78 */
  local_148 = acStack_130;
  local_b0 = param_5;
  uStack_a8 = param_6;
  local_a0 = param_7;
  FUN_0031c194(local_188,param_3,param_4,0x3efed,&local_b0,0);
  log(param_2,(char *)*param_1,param_1[1],local_148,local_140);
  local_150 = &PTR_FUN_0050cba0;
                    /* try { // try from 0042ec28 to 0052ec33 has its CatchHandler @ 0042ed38 */
  if (local_148 != acStack_130) {
                    /* try { // try from 0042ec34 to 0052ec7f has its CatchHandler @ 0042dd78 */
    operator_delete(local_148);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004119d4  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  size=260

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   >::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,undefined8 param_10)

{
  long lVar1;
  undefined **local_168 [2];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 *local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined **local_130;
  char *local_128;
  ulong local_120;
  undefined8 uStack_118;
  char acStack_110 [128];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 *local_70;
  code *pcStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_148 = &local_130;
                    /* try { // try from 00411a28 to 00511a37 has its CatchHandler @ 0041203c */
  local_70 = &local_140;
  local_140 = param_9;
  uStack_138 = param_10;
  local_130 = &PTR_FUN_0050cba0;
  local_168[0] = &PTR_FUN_0050cbd0;
  uStack_118 = 0x78;
  local_120 = 0;
  uStack_78 = 0;
                    /* try { // try from 00411a54 to 00511a6f has its CatchHandler @ 00411ff8 */
  pcStack_68 = FUN_003264c0;
  local_158 = 0;
  uStack_150 = 0;
  local_128 = acStack_110;
  local_90 = param_5;
  uStack_88 = param_6;
  local_80 = param_7;
                    /* try { // try from 00411a70 to 00511aeb has its CatchHandler @ 004119cc */
  FUN_0031c194(local_168,param_3,param_4,0xfed,&local_90,0);
  log(param_2,(char *)*param_1,param_1[1],local_128,local_120);
  local_130 = &PTR_FUN_0050cba0;
  if (local_128 != acStack_110) {
    operator_delete(local_128);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004204d8  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  size=268

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*, bool,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   >::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, void const*,
   bool, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*, bool,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*, bool,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,ulong param_8,
               undefined8 param_9,undefined8 param_10)

{
  long lVar1;
  undefined **local_178 [2];
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 *local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined **local_140;
  char *local_138;
  ulong local_130;
  undefined8 uStack_128;
  char acStack_120 [128];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  ulong local_80;
  undefined8 uStack_78;
  undefined8 *local_70;
  code *pcStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00420468 with catch @ 00420504 */
                    /* catch() { ... } // from try @ 0042044c with catch @ 00420508
                       catch() { ... } // from try @ 0042047c with catch @ 00420508 */
  local_158 = &local_140;
  local_80 = param_8 & 1;
  local_70 = &local_150;
  local_150 = param_9;
  uStack_148 = param_10;
  local_140 = &PTR_FUN_0050cba0;
  local_178[0] = &PTR_FUN_0050cbd0;
  uStack_128 = 0x78;
  local_130 = 0;
  uStack_88 = 0;
  uStack_78 = 0;
  pcStack_68 = FUN_003264c0;
  local_168 = 0;
  uStack_160 = 0;
  local_138 = acStack_120;
  local_a0 = param_5;
  uStack_98 = param_6;
  local_90 = param_7;
  FUN_0031c194(local_178,param_3,param_4,0xf7ed,&local_a0,0);
  log(param_2,(char *)*param_1,param_1[1],local_138,local_130);
  local_140 = &PTR_FUN_0050cba0;
  if (local_138 != acStack_120) {
    operator_delete(local_138);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042e8b0  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,long,unsigned_long>  size=248

/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*, long, unsigned
   long>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, void
   const*, long, unsigned long>(arvr::logging::Channel&, arvr::logging::Level,
   fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*, long, unsigned long>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, void const*, long,
   unsigned long) */

void arvr::logging::detail::
     LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,long,unsigned_long>
     ::
     fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,long,unsigned_long>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  long lVar1;
  undefined **local_168 [2];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 *local_148;
  undefined **local_140;
  char *local_138;
  ulong local_130;
  undefined8 uStack_128;
  char acStack_120 [128];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 0042e8e0 to 0052e903 has its CatchHandler @ 0042f0a0 */
  local_58 = *(long *)(lVar1 + 0x28);
  local_148 = &local_140;
  local_140 = &PTR_FUN_0050cba0;
  local_168[0] = &PTR_FUN_0050cbd0;
                    /* try { // try from 0042e90c to 0052e91f has its CatchHandler @ 0042ee84 */
  uStack_128 = 0x78;
  local_130 = 0;
  uStack_88 = 0;
                    /* try { // try from 0042e920 to 0052e96f has its CatchHandler @ 0042dd78 */
  uStack_78 = 0;
  local_70 = param_9;
  uStack_68 = 0;
  local_158 = 0;
  uStack_150 = 0;
  local_138 = acStack_120;
  local_a0 = param_5;
  uStack_98 = param_6;
  local_90 = param_7;
  local_80 = param_8;
  FUN_0031c194(local_168,param_3,param_4,0x43ed,&local_a0,0);
  log(param_2,(char *)*param_1,param_1[1],local_138,local_130);
  local_140 = &PTR_FUN_0050cba0;
                    /* try { // try from 0042e970 to 0052e997 has its CatchHandler @ 0042ed34 */
  if (local_138 != acStack_120) {
    operator_delete(local_138);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041a674  fmtAndLog<unsigned_long,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool>  size=256

/* void arvr::logging::detail::LogFormatter<unsigned long,
   OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>, bool>::fmtAndLog<unsigned
   long, OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,
   bool>(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char, unsigned
   long, OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>, bool>, unsigned long,
   OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>, bool) */

void __thiscall
arvr::logging::detail::
LogFormatter<unsigned_long,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool>
::fmtAndLog<unsigned_long,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool>
          (LogFormatter<unsigned_long,OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,bool>
           *this,int param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,ulong param_7)

{
  long lVar1;
  undefined8 local_160;
  undefined **appuStack_158 [2];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 *local_138;
  undefined **local_130;
  char *local_128;
  ulong local_120;
  undefined8 uStack_118;
  char acStack_110 [128];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 *local_80;
  code *pcStack_78;
  ulong local_70;
  undefined8 uStack_68;
  long local_58;
  
                    /* try { // try from 0041a674 to 0051a7a7 has its CatchHandler @ 0041a578 */
  local_80 = (undefined1 *)&local_160;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_138 = &local_130;
  local_70 = param_7 & 1;
  local_130 = &PTR_FUN_0050cba0;
  appuStack_158[0] = &PTR_FUN_0050cbd0;
  uStack_88 = 0;
  uStack_118 = 0x78;
  local_120 = 0;
  pcStack_78 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,fmt::v8::formatter<OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,char,void>>
  ;
  uStack_68 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_160 = param_6;
  local_128 = acStack_110;
  local_90 = param_5;
  FUN_0031c194(appuStack_158,param_3,param_4,0x7f4,&local_90,0);
  log(param_2,*(char **)this,*(ulong *)(this + 8),local_128,local_120);
  local_130 = &PTR_FUN_0050cba0;
  if (local_128 != acStack_110) {
    operator_delete(local_128);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041ad6c  fmtAndLog<unsigned_long,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>  size=236

/* void arvr::logging::detail::LogFormatter<unsigned long, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> > >::fmtAndLog<unsigned long, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> > >(arvr::logging::Channel&, arvr::logging::Level,
   fmt::v8::basic_format_string<char, unsigned long, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> > >, unsigned long, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >) */

void arvr::logging::detail::
     LogFormatter<unsigned_long,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
     ::fmtAndLog<unsigned_long,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
               (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined **local_148 [2];
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 *local_128;
  undefined **local_120;
  char *local_118;
  ulong local_110;
  undefined8 uStack_108;
  char acStack_100 [128];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_128 = &local_120;
  local_120 = &PTR_FUN_0050cba0;
  local_148[0] = &PTR_FUN_0050cbd0;
  uStack_108 = 0x78;
  local_110 = 0;
  uStack_78 = 0;
  local_138 = 0;
  uStack_130 = 0;
  local_118 = acStack_100;
  local_80 = param_5;
  local_70 = param_6;
  uStack_68 = param_7;
  FUN_0031c194(local_148,param_3,param_4,0xd4,&local_80,0);
  log(param_2,(char *)*param_1,param_1[1],local_118,local_110);
  local_120 = &PTR_FUN_0050cba0;
  if (local_118 != acStack_100) {
    operator_delete(local_118);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 0041ae50 to 0051ae5b has its CatchHandler @ 0041b244 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00415b8c  fmtAndLog<unsigned_long>  size=232

/* void arvr::logging::detail::LogFormatter<unsigned long>::fmtAndLog<unsigned
   long>(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char, unsigned
   long>, unsigned long) */

void __thiscall
arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
          (LogFormatter<unsigned_long> *this,int param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5)

{
  long lVar1;
  undefined **local_138 [2];
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 *local_118;
  undefined **local_110;
  char *local_108;
  ulong local_100;
  undefined8 uStack_f8;
  char acStack_f0 [128];
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_118 = &local_110;
  local_110 = &PTR_FUN_0050cba0;
  local_138[0] = &PTR_FUN_0050cbd0;
  uStack_f8 = 0x78;
  local_100 = 0;
  uStack_68 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_108 = acStack_f0;
  local_70 = param_5;
  FUN_0031c194(local_138,param_3,param_4,4,&local_70,0);
  log(param_2,*(char **)this,*(ulong *)(this + 8),local_108,local_100);
  local_110 = &PTR_FUN_0050cba0;
  if (local_108 != acStack_f0) {
    operator_delete(local_108);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00428858  fmtAndLog<void_const*,unsigned_long,unsigned_long,unsigned_long,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>  size=272

/* void arvr::logging::detail::LogFormatter<void const*, unsigned long, unsigned long, unsigned
   long, OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock> >::fmtAndLog<void
   const*, unsigned long, unsigned long, unsigned long,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock> >(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, void const*, unsigned long, unsigned
   long, unsigned long, OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock> >,
   void const*, unsigned long, unsigned long, unsigned long,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>) */

void __thiscall
arvr::logging::detail::
LogFormatter<void_const*,unsigned_long,unsigned_long,unsigned_long,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>
::
fmtAndLog<void_const*,unsigned_long,unsigned_long,unsigned_long,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>
          (LogFormatter<void_const*,unsigned_long,unsigned_long,unsigned_long,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>
           *this,int param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  long lVar1;
  undefined8 local_180;
  undefined **local_178 [2];
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 *local_158;
  undefined **local_150;
  char *local_148;
  ulong local_140;
  undefined8 uStack_138;
  char acStack_130 [128];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  code *pcStack_68;
  long local_58;
  
  local_70 = (undefined1 *)&local_180;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_180 = param_9;
  local_158 = &local_150;
  local_150 = &PTR_FUN_0050cba0;
  local_178[0] = &PTR_FUN_0050cbd0;
  uStack_a8 = 0;
  uStack_98 = 0;
  uStack_138 = 0x78;
  local_140 = 0;
  uStack_88 = 0;
  uStack_78 = 0;
  pcStack_68 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,fmt::v8::formatter<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,char,void>>
  ;
  local_168 = 0;
  uStack_160 = 0;
  local_148 = acStack_130;
  local_b0 = param_5;
  local_a0 = param_6;
  local_90 = param_7;
  local_80 = param_8;
  FUN_0031c194(local_178,param_3,param_4,0xf444e,&local_b0,0);
  log(param_2,*(char **)this,*(ulong *)(this + 8),local_148,local_140);
  local_150 = &PTR_FUN_0050cba0;
  if (local_148 != acStack_130) {
    operator_delete(local_148);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004167b8  fmtAndLog<void_const*>  size=232

/* void arvr::logging::detail::LogFormatter<void const*>::fmtAndLog<void
   const*>(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char, void
   const*>, void const*) */

void __thiscall
arvr::logging::detail::LogFormatter<void_const*>::fmtAndLog<void_const*>
          (LogFormatter<void_const*> *this,int param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5)

{
  long lVar1;
  undefined **local_138 [2];
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 *local_118;
  undefined **local_110;
  char *local_108;
  ulong local_100;
  undefined8 uStack_f8;
  char acStack_f0 [128];
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_118 = &local_110;
  local_110 = &PTR_FUN_0050cba0;
  local_138[0] = &PTR_FUN_0050cbd0;
  uStack_f8 = 0x78;
  local_100 = 0;
  uStack_68 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_108 = acStack_f0;
  local_70 = param_5;
                    /* catch() { ... } // from try @ 00416730 with catch @ 00416840 */
  FUN_0031c194(local_138,param_3,param_4,0xe,&local_70,0);
  log(param_2,*(char **)this,*(ulong *)(this + 8),local_108,local_100);
  local_110 = &PTR_FUN_0050cba0;
                    /* try { // try from 00416864 to 005168a3 has its CatchHandler @ 00416864
                       catch() { ... } // from try @ 00416864 with catch @ 00416864
                       catch() { ... } // from try @ 004168a8 with catch @ 00416864 */
  if (local_108 != acStack_f0) {
    operator_delete(local_108);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00482da4  fmtAndLogFatal<char_const*,mr::HandleDataType,unsigned_long>  size=216

/* void arvr::logging::detail::CheckFormatter<mr::HandleDataType, unsigned
   long>::fmtAndLogFatal<char const*, mr::HandleDataType, unsigned long>(bool,
   std::__ndk1::tuple<char const*>, fmt::v8::basic_format_string<char, mr::HandleDataType, unsigned
   long>, mr::HandleDataType, unsigned long) */

void __thiscall
arvr::logging::detail::CheckFormatter<mr::HandleDataType,unsigned_long>::
fmtAndLogFatal<char_const*,mr::HandleDataType,unsigned_long>
          (uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined1 param_5,
          undefined8 param_6)

{
  undefined8 uVar1;
  undefined1 local_144 [4];
  undefined **local_140;
  undefined1 *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [128];
  undefined1 *local_a0;
  code *pcStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined **local_78 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 *local_58;
  
                    /* try { // try from 00482db8 to 00582df7 has its CatchHandler @ 00482eac */
  uStack_128 = 0x78;
  local_130 = 0;
                    /* try { // try from 00482df8 to 00582e03 has its CatchHandler @ 00482e9c */
  local_144[0] = param_5;
  local_140 = &PTR_FUN_0050cba0;
  local_138 = auStack_120;
  fmtPreambleIntoBuffer<char_const*,0ul>(param_1 & 1,&local_140,param_2);
                    /* try { // try from 00482e08 to 00582e17 has its CatchHandler @ 00482e80 */
                    /* try { // try from 00482e18 to 00582ecf has its CatchHandler @ 00482cb8 */
  local_a0 = local_144;
  pcStack_98 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<mr::HandleDataType,fmt::v8::formatter<mr::HandleDataType,char,void>>
  ;
  local_78[0] = &PTR_FUN_0050cbd0;
  uStack_88 = 0;
  local_68 = local_130;
  uStack_60 = local_130;
  local_90 = param_6;
  local_58 = &local_140;
  FUN_0031c194(local_78,param_3,param_4,0x4f,&local_a0,0);
  uVar1 = logFatal((AllocatingLoggingFmtBuffer *)&local_140);
  local_140 = &PTR_FUN_0050cba0;
  if (local_138 != auStack_120) {
    operator_delete(local_138);
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar1);
}


