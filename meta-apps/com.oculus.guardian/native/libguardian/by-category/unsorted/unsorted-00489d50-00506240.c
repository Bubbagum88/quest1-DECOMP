// unsorted part 18 of 18. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00489d50  Eigen::internal::print_matrix<Eigen::Matrix<double,1,4,1,1,4>>  [symbol]
//   0048a164  Sophus::SE3Base<Sophus::SE3<double,0>>::matrix3x4  [symbol]
//   0048bc98  arvr::logging::detail::ShortRevisionSnippet::getSnippet  [symbol]
//   0048bdd0  arvr::logging::detail::registerChannel  [symbol]
//   0048bdec  arvr::logging::detail::frontChannel  [symbol]
//   0048bdf8  arvr::logging::detail::nextChannel  [symbol]
//   0048be00  arvr::logging::getChannel  [symbol]
//   0048bea4  arvr::logging::forEachChannel  [symbol]
//   0048beec  arvr::logging::registerChannelCreationHook  [symbol]
//   0048bef4  arvr::logging::testOnlyRegisterChannelLookupHook  [symbol]
//   0048befc  arvr::logging::Channel::setLevel  [symbol]
//   0048c004  arvr::logging::setMustFixShouldCrash  [symbol]
//   0048c014  arvr::logging::mustFixShouldCrash  [symbol]
//   0048c020  IAmATotalHack_func  [symbol]
//   0048c220  arvr::logging::setUseColoredLogOutput  [symbol]
//   0048c264  arvr::logging::useColoredLogOutput  [symbol]
//   0048c280  arvr::logging::setAlwaysLogToStdOut  [symbol]
//   0048c2a8  arvr::logging::alwaysLogToStdOut  [symbol]
//   0048c2c4  arvr::logging::setLoggingDelegate  [symbol]
//   0048c2ec  arvr::logging::getLoggingDelegate  [symbol]
//   0048c308  arvr::logging::setCustomFatalHandler  [symbol]
//   0048c330  arvr::logging::setCurrentThreadName  [symbol]
//   0048c360  FUN_0048c360  [none]
//   0048c41c  arvr::logging::setPrintLogOriginInDefault  [symbol]
//   0048c444  arvr::logging::printLogOrigin  [symbol]
//   0048c5e4  arvr::logging::setPrintStackTraceOnFatalError  [symbol]
//   0048c60c  arvr::logging::getPrintStackTraceOnFatalError  [symbol]
//   0048c628  arvr::logging::BackwardsCompatibilityLoggingDelegate::onLogMessage  [symbol]
//   0048c7c8  FUN_0048c7c8  [none]
//   0048c86c  arvr::logging::LoggingDelegate::~LoggingDelegate  [symbol]
//   0048c870  arvr::logging::BackwardsCompatibilityLoggingDelegate::~BackwardsCompatibilityLoggingDelegate  [symbol]
//   0048c874  FUN_0048c874  [none]
//   0048ca84  FUN_0048ca84  [none]
//   0048cce4  FUN_0048cce4  [none]
//   00495ec0  arvr::logging::getFirstSinkNode  [symbol]
//   00495ee0  arvr::logging::getFatalLogFuncUserData  [symbol]
//   00495efc  FUN_00495efc  [none]
//   00497a10  FUN_00497a10  [none]
//   0049887c  logging__FUN_0049887c  [neighbor]
//   004a9590  viper::DoubleTapSensor::initQueue  [symbol]
//   004a965c  FUN_004a965c  [none]
//   004a9678  viper::DoubleTapSensor::pollAll  [symbol]
//   004a96d8  viper::DoubleTapSensor::~DoubleTapSensor  [symbol]
//   004a9758  viper::DoubleTapSensor::onAndroidEvents  [symbol]
//   004a97fc  src_ApkLoader__004a97fc  [none]
//   004aa598  FUN_004aa598  [none]
//   004aa8a8  FUN_004aa8a8  [none]
//   004f3a68  FUN_004f3a68  [none]
//   004fb908  FUN_004fb908  [none]
//   004fbe08  (anonymous_namespace)::itanium_demangle::NoexceptSpec::vfunction5  [class]
//   004fbe80  (anonymous_namespace)::itanium_demangle::DynamicExceptionSpec::vfunction5  [class]
//   004fbedc  (anonymous_namespace)::itanium_demangle::FunctionType::vfunction5  [class]
//   004fbf0c  (anonymous_namespace)::itanium_demangle::FunctionType::vfunction6  [class]
//   004fc070  (anonymous_namespace)::itanium_demangle::ObjCProtoName::vfunction5  [class]
//   004fc0e8  (anonymous_namespace)::itanium_demangle::VendorExtQualType::vfunction5  [class]
//   004fc150  (anonymous_namespace)::itanium_demangle::QualType::vfunction1  [class]
//   004fc178  (anonymous_namespace)::itanium_demangle::QualType::vfunction2  [class]
//   004fc1a0  (anonymous_namespace)::itanium_demangle::QualType::vfunction3  [class]
//   004fc1c8  (anonymous_namespace)::itanium_demangle::QualType::vfunction5  [class]
//   004fc258  (anonymous_namespace)::itanium_demangle::PixelVectorType::vfunction5  [class]
//   004fc2d0  (anonymous_namespace)::itanium_demangle::VectorType::vfunction5  [class]
//   004fc380  (anonymous_namespace)::itanium_demangle::ArrayType::vfunction5  [class]
//   004fc390  (anonymous_namespace)::itanium_demangle::ArrayType::vfunction6  [class]
//   004fc450  (anonymous_namespace)::itanium_demangle::PointerToMemberType::vfunction1  [class]
//   004fc478  (anonymous_namespace)::itanium_demangle::PointerToMemberType::vfunction5  [class]
//   004fc55c  (anonymous_namespace)::itanium_demangle::PointerToMemberType::vfunction6  [class]
//   004fc5ec  (anonymous_namespace)::itanium_demangle::ElaboratedTypeSpefType::vfunction5  [class]
//   004fc670  (anonymous_namespace)::itanium_demangle::PointerType::vfunction5  [class]
//   004fc7b8  (anonymous_namespace)::itanium_demangle::PointerType::vfunction6  [class]
//   004fc86c  FUN_004fc86c  [none]
//   004fc8d8  (anonymous_namespace)::itanium_demangle::ReferenceType::vfunction5  [class]
//   004fca2c  (anonymous_namespace)::itanium_demangle::ReferenceType::vfunction6  [class]
//   004fcafc  FUN_004fcafc  [none]
//   004fcb64  (anonymous_namespace)::itanium_demangle::PostfixQualifiedType::vfunction5  [class]
//   004fcb98  FUN_004fcb98  [none]
//   004fcba0  FUN_004fcba0  [none]
//   00505ff0  FUN_00505ff0  [none]
//   00506020  FUN_00506020  [none]
//   00506050  FUN_00506050  [none]
//   00506080  FUN_00506080  [none]
//   005060b0  FUN_005060b0  [none]
//   005060e0  FUN_005060e0  [none]
//   00506110  FUN_00506110  [none]
//   00506140  FUN_00506140  [none]
//   00506170  FUN_00506170  [none]
//   005061a0  FUN_005061a0  [none]
//   005061d0  FUN_005061d0  [none]
//   005061fc  FUN_005061fc  [none]
//   00506204  FUN_00506204  [none]
//   0050620c  FUN_0050620c  [none]
//   00506214  FUN_00506214  [none]
//   0050621c  FUN_0050621c  [none]
//   00506224  FUN_00506224  [none]
//   0050622c  FUN_0050622c  [none]
//   00506234  FUN_00506234  [none]
//   00506240  FUN_00506240  [none]

// ==== 00489d50  Eigen::internal::print_matrix<Eigen::Matrix<double,1,4,1,1,4>>  size=920

/* std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&
   Eigen::internal::print_matrix<Eigen::Matrix<double, 1, 4, 1, 1, 4>
   >(std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&, Eigen::Matrix<double, 1, 4,
   1, 1, 4> const&, Eigen::IOFormat const&) */

basic_ostream<char,std::__ndk1::char_traits<char>> *
Eigen::internal::print_matrix<Eigen::Matrix<double,1,4,1,1,4>>
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          basic_ostream<char,std::__ndk1::char_traits<char>> *param_9,undefined8 *param_10,
          basic_ostream<char,std::__ndk1::char_traits<char>> *param_11,ulong param_12,long param_13,
          ulong param_14,undefined8 param_15,undefined8 param_16)

{
  LogStreamBuf_vftable *pLVar1;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  char cVar10;
  long *plVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  long lVar13;
  undefined8 uVar14;
  int iVar15;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable *pbVar16
  ;
  ulong uVar17;
  ulong uVar18;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 uVar19;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 uVar20;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined1 auVar21 [16];
  undefined8 uVar22;
  undefined4 in_stack_fffffffffffffe38;
  uint uVar23;
  long *plVar24;
  long lVar25;
  basic_ios<char,std::__ndk1::char_traits<char>> *this;
  byte in_stack_fffffffffffffe60;
  undefined7 in_stack_fffffffffffffe61;
  ulong in_stack_fffffffffffffe68;
  void *in_stack_fffffffffffffe70;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
  *in_stack_fffffffffffffe78;
  long local_178;
  undefined1 auStack_170 [256];
  long local_70;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar12;
  
  uVar20 = param_1_00._8_8_;
  uVar19 = param_1_00._0_8_;
  plVar24 = (long *)tpidr_el0;
  local_70 = plVar24[5];
  iVar15 = *(int *)(param_11 + 0xac);
  if (iVar15 == -2) {
    lVar13 = 0xf;
  }
  else if ((iVar15 == -1) || (lVar13 = (long)iVar15, iVar15 == 0)) {
    uVar22 = 0;
    uVar23 = 1;
    goto LAB_00489dd8;
  }
  uVar23 = 0;
  uVar22 = *(undefined8 *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x10);
  *(long *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x10) = lVar13;
LAB_00489dd8:
  pbVar12 = param_11;
  if (((byte)param_11[0xb0] & 1) == 0) {
    lVar13 = 0;
    pbVar16 = *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
                **)PTR_VTT_00522f08;
    uVar14 = *(undefined8 *)(PTR_VTT_00522f08 + 0x40);
    lVar25 = *(long *)(PTR_VTT_00522f08 + 0x48);
    this = (basic_ios<char,std::__ndk1::char_traits<char>> *)(auStack_170 + 0x68);
    pLVar1 = (LogStreamBuf_vftable *)(PTR_vtable_00522d60 + 0x10);
    uVar17 = 0;
    do {
      auVar21._8_8_ = pbVar12;
      auVar21._0_8_ = 0x18;
      std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
      ::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *)&stack0xfffffffffffffe78,auVar21,param_12,param_13,param_14,param_15,param_16,
                 uVar22,CONCAT44(uVar23,in_stack_fffffffffffffe38),plVar24,(int)uVar14,lVar25,this,
                 CONCAT71(in_stack_fffffffffffffe61,in_stack_fffffffffffffe60),
                 in_stack_fffffffffffffe68,in_stack_fffffffffffffe70,in_stack_fffffffffffffe78);
      auVar4._8_8_ = extraout_var;
      auVar4._0_8_ = extraout_d0;
                    /* try { // try from 00489e40 to 00489e4f has its CatchHandler @ 0048a0fc */
      std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::copyfmt
                (auVar4,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                 (basic_ios<char,std::__ndk1::char_traits<char>> *)
                 (&stack0xfffffffffffffe78 + (long)in_stack_fffffffffffffe78[-2].vfunction2),
                 (basic_ios<char,std::__ndk1::char_traits<char>> *)
                 (param_9 + *(long *)(*(long *)param_9 + -0x18)),pbVar12,param_12,param_13,param_14,
                 param_15,param_16);
      std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                (*(undefined8 *)((long)param_10 + lVar13),param_2_00,param_3_00,param_4,param_5,
                 param_6,param_7,param_8,
                 (basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_178,extraout_x1,
                 pbVar12,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00489e50 to 00489e5b has its CatchHandler @ 0048a0f8 */
      auVar3._8_8_ = extraout_var_00;
      auVar3._0_8_ = extraout_d0_00;
      std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
      ::str((ulong *)&stack0xfffffffffffffe60,auVar3,param_2_00,param_3_00,param_4,param_5,param_6,
            param_7,param_8,(long)auStack_170,extraout_x1_00,pbVar12,param_12,param_13,param_14,
            param_15,param_16);
      if ((in_stack_fffffffffffffe60 & 1) == 0) {
        uVar18 = (ulong)(in_stack_fffffffffffffe60 >> 1);
        if ((long)(ulong)(in_stack_fffffffffffffe60 >> 1) <= (long)uVar17) {
          uVar18 = uVar17;
        }
      }
      else {
        uVar18 = in_stack_fffffffffffffe68;
        if ((long)in_stack_fffffffffffffe68 <= (long)uVar17) {
          uVar18 = uVar17;
        }
        operator_delete(in_stack_fffffffffffffe70);
      }
      in_stack_fffffffffffffe78 = pbVar16;
      *(undefined8 *)(&stack0xfffffffffffffe78 + (long)pbVar16[-2].vfunction2) = uVar14;
      local_178 = lVar25;
      auStack_170._0_8_ = pLVar1;
      if ((auStack_170[0x40] & 1) != 0) {
        operator_delete((void *)auStack_170._80_8_);
      }
      google::base_logging::LogStreamBuf::~LogStreamBuf((LogStreamBuf *)auStack_170);
      std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream();
      std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::
      ~basic_ios<char,std::__ndk1::char_traits<char>>(this);
      lVar13 = lVar13 + 8;
      uVar17 = uVar18;
      uVar19 = extraout_d0_01;
      uVar20 = extraout_var_01;
    } while (lVar13 != 0x20);
  }
  else {
    uVar18 = 0;
  }
  pbVar2 = param_9 + *(long *)(*(long *)param_9 + -0x18);
  iVar15 = *(int *)(pbVar2 + 0x90);
  uVar14 = *(undefined8 *)(pbVar2 + 0x18);
  if (iVar15 == -1) {
    auVar4 = std::__ndk1::ios_base::getloc((locale *)&stack0xfffffffffffffe78,(long)pbVar2);
                    /* try { // try from 00489f10 to 00489f2f has its CatchHandler @ 0048a0e8 */
    plVar11 = (long *)std::__ndk1::locale::use_facet
                                (auVar4,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                                 param_8,(locale *)&stack0xfffffffffffffe78,(id *)PTR_id_00523140,
                                 pbVar12,param_12,param_13,param_14,param_15,param_16);
    cVar10 = (**(code **)(*plVar11 + 0x38))(plVar11,0x20);
    std::__ndk1::locale::~locale((locale *)&stack0xfffffffffffffe78);
    iVar15 = (int)cVar10;
    *(int *)(pbVar2 + 0x90) = iVar15;
    uVar19 = extraout_d0_02;
    uVar20 = extraout_var_02;
  }
  uVar17 = *(ulong *)(param_11 + 8);
  pbVar12 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x10);
  if (((byte)*param_11 & 1) == 0) {
    pbVar12 = param_11 + 1;
    uVar17 = (ulong)((byte)*param_11 >> 1);
  }
  auVar5._8_8_ = uVar20;
  auVar5._0_8_ = uVar19;
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (auVar5,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,(long *)param_9,
             (long)pbVar12,uVar17,param_12,param_13,param_14,param_15,param_16);
  pbVar12 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)(ulong)((byte)param_11[0x30] >> 1)
  ;
  pbVar2 = param_11 + 0x31;
  if (((byte)param_11[0x30] & 1) != 0) {
    pbVar12 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x38);
    pbVar2 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x40);
  }
  auVar6._8_8_ = extraout_var_03;
  auVar6._0_8_ = extraout_d0_03;
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (auVar6,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,(long *)param_9,
             (long)pbVar2,(long)pbVar12,param_12,param_13,param_14,param_15,param_16);
  if (uVar18 != 0) {
    *(int *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x90) = (int)(char)param_11[0xa8];
    *(ulong *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x18) = uVar18;
  }
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
            (*param_10,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,param_9,
             extraout_x1_01,pbVar12,param_12,param_13,param_14,param_15,param_16);
  lVar13 = 8;
  uVar19 = extraout_d0_04;
  uVar20 = extraout_var_04;
  do {
    pbVar12 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
              (ulong)((byte)param_11[0x90] >> 1);
    pbVar2 = param_11 + 0x91;
    if (((byte)param_11[0x90] & 1) != 0) {
      pbVar12 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x98);
      pbVar2 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0xa0);
    }
    auVar7._8_8_ = uVar20;
    auVar7._0_8_ = uVar19;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (auVar7,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,(long *)param_9,
               (long)pbVar2,(long)pbVar12,param_12,param_13,param_14,param_15,param_16);
    if (uVar18 != 0) {
      *(int *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x90) = (int)(char)param_11[0xa8];
      *(ulong *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x18) = uVar18;
    }
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              (*(undefined8 *)((long)param_10 + lVar13),param_2_00,param_3_00,param_4,param_5,
               param_6,param_7,param_8,param_9,extraout_x1_02,pbVar12,param_12,param_13,param_14,
               param_15,param_16);
    lVar13 = lVar13 + 8;
    uVar19 = extraout_d0_05;
    uVar20 = extraout_var_05;
  } while (lVar13 != 0x20);
  uVar17 = (ulong)((byte)param_11[0x48] >> 1);
  pbVar12 = param_11 + 0x49;
  if (((byte)param_11[0x48] & 1) != 0) {
    uVar17 = *(ulong *)(param_11 + 0x50);
    pbVar12 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x58);
  }
  auVar8._8_8_ = extraout_var_05;
  auVar8._0_8_ = extraout_d0_05;
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (auVar8,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,(long *)param_9,
             (long)pbVar12,uVar17,param_12,param_13,param_14,param_15,param_16);
  uVar17 = (ulong)((byte)param_11[0x18] >> 1);
  pbVar12 = param_11 + 0x19;
  if (((byte)param_11[0x18] & 1) != 0) {
    uVar17 = *(ulong *)(param_11 + 0x20);
    pbVar12 = *(basic_ostream<char,std::__ndk1::char_traits<char>> **)(param_11 + 0x28);
  }
  auVar9._8_8_ = extraout_var_06;
  auVar9._0_8_ = extraout_d0_06;
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (auVar9,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,(long *)param_9,
             (long)pbVar12,uVar17,param_12,param_13,param_14,param_15,param_16);
  if ((uVar23 & 1) == 0) {
    *(undefined8 *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x10) = uVar22;
  }
  if (uVar18 != 0) {
    *(int *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x90) = (int)(char)iVar15;
    *(undefined8 *)(param_9 + *(long *)(*(long *)param_9 + -0x18) + 0x18) = uVar14;
  }
  if (plVar24[5] == local_70) {
    return param_9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0048a164  Sophus::SE3Base<Sophus::SE3<double,0>>::matrix3x4  size=244

/* Sophus::SE3Base<Sophus::SE3<double, 0> >::matrix3x4() const */

void Sophus::SE3Base<Sophus::SE3<double,0>>::matrix3x4(long param_1,double *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  double dVar6;
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double local_60 [6];
  double local_30;
  double dStack_28;
  double local_20;
  long local_18;
  
  lVar2 = tpidr_el0;
  local_18 = *(long *)(lVar2 + 0x28);
  lVar4 = 0;
  dVar6 = *param_2;
  dVar8 = param_2[1];
  dVar9 = param_2[2];
  dVar10 = param_2[3];
  dVar12 = dVar8 + dVar8;
  dVar13 = dVar9 + dVar9;
  dVar14 = (dVar6 + dVar6) * dVar10;
  dVar11 = dVar6 * (dVar6 + dVar6);
  local_30 = dVar6 * dVar13 + dVar12 * dVar10;
  dStack_28 = dVar8 * dVar13 - dVar14;
  local_60[2] = dVar6 * dVar13 - dVar12 * dVar10;
  local_60[3] = dVar6 * dVar12 - dVar13 * dVar10;
  local_60[0] = 1.0 - (dVar8 * dVar12 + dVar9 * dVar13);
  local_60[1] = dVar6 * dVar12 + dVar13 * dVar10;
  local_60[4] = 1.0 - (dVar11 + dVar9 * dVar13);
  local_60[5] = dVar8 * dVar13 + dVar14;
  local_20 = 1.0 - (dVar11 + dVar8 * dVar12);
  do {
    lVar3 = lVar4 + 8;
    uVar5 = *(undefined8 *)((long)local_60 + lVar4);
    uVar7 = *(undefined8 *)((long)local_60 + lVar4 + 0x10);
    puVar1 = (undefined8 *)(param_1 + lVar4);
    lVar4 = lVar4 + 0x18;
    puVar1[1] = *(undefined8 *)((long)local_60 + lVar3);
    *puVar1 = uVar5;
    puVar1[2] = uVar7;
  } while (lVar4 != 0x48);
  dVar6 = param_2[4];
  *(double *)(param_1 + 0x50) = param_2[5];
  *(double *)(param_1 + 0x48) = dVar6;
  *(double *)(param_1 + 0x58) = param_2[6];
  if (*(long *)(lVar2 + 0x28) == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0048bc98  arvr::logging::detail::ShortRevisionSnippet::getSnippet  size=288

/* arvr::logging::detail::ShortRevisionSnippet::getSnippet() */

undefined1 *
arvr::logging::detail::ShortRevisionSnippet::getSnippet
          (undefined8 param_1,undefined8 param_2,size_t param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  char *pcVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar3;
  ulong uVar4;
  
  if (((DAT_00551f90 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00551f90,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 0048bcd8 to 0048bcdb has its CatchHandler @ 0048bdb8 */
    pcVar2 = sourcecodeversion::getRevision();
    DAT_00551f78 = 0x5b;
    if (((*pcVar2 == 'f') && (((pcVar2[1] == 'b' && (pcVar2[2] == 'u')) && (pcVar2[3] == 'r')))) &&
       (pcVar2[4] == 'l')) {
      uVar4 = 1;
    }
    else {
      DAT_00551f79 = 0x3a766572;
      DAT_00551f7d = 0x20;
      uVar4 = 6;
    }
    do {
      uVar3 = extraout_x1;
      if (*pcVar2 == '\0') {
        if (uVar4 < 0x10) {
          param_3 = 0x10 - uVar4;
          memset(&DAT_00551f78 + uVar4,0x20,param_3);
          uVar3 = extraout_x1_00;
        }
        break;
      }
      (&DAT_00551f78)[uVar4] = *pcVar2;
      uVar4 = uVar4 + 1;
      pcVar2 = pcVar2 + 1;
    } while (uVar4 != 0x10);
    DAT_00551f88 = 0x205d;
    DAT_00551f8c = 1;
    __cxa_guard_release((undefined4 *)&DAT_00551f90,uVar3,param_3,param_4,param_5,param_6,param_7,
                        param_8);
  }
  return &DAT_00551f78;
}


// ==== 0048bdd0  arvr::logging::detail::registerChannel  size=28

/* arvr::logging::detail::registerChannel(arvr::logging::Channel&) */

undefined8 arvr::logging::detail::registerChannel(long param_1)

{
  *(long *)(param_1 + 0x18) = DAT_00551f98;
  DAT_00551f98 = param_1;
  return 1;
}


// ==== 0048bdec  arvr::logging::detail::frontChannel  size=12

/* arvr::logging::detail::frontChannel() */

undefined8 arvr::logging::detail::frontChannel(void)

{
  return DAT_00551f98;
}


// ==== 0048bdf8  arvr::logging::detail::nextChannel  size=8

/* arvr::logging::detail::nextChannel(arvr::logging::Channel const&) */

undefined8 arvr::logging::detail::nextChannel(long param_1)

{
  return *(undefined8 *)(param_1 + 0x18);
}


// ==== 0048be00  arvr::logging::getChannel  size=164

/* arvr::logging::getChannel(fmt::v8::basic_string_view<char>) */

undefined ** __thiscall arvr::logging::getChannel(logging *this,ulong param_1)

{
  long lVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  undefined *local_58;
  undefined *puStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (DAT_00551f98 == (undefined **)0x0) {
    ppuVar4 = &PTR_DAT_00527188;
  }
  else {
    ppuVar3 = DAT_00551f98;
    do {
      local_58 = *ppuVar3;
      puStack_50 = ppuVar3[1];
      iVar2 = FUN_00322d40(&local_58,this,param_1);
      ppuVar4 = ppuVar3;
      if (iVar2 == 0) break;
      ppuVar3 = (undefined **)ppuVar3[3];
      ppuVar4 = &PTR_DAT_00527188;
    } while (ppuVar3 != (undefined **)0x0);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return ppuVar4;
}


// ==== 0048bea4  arvr::logging::forEachChannel  size=72

/* arvr::logging::forEachChannel(void (*)(arvr::logging::Channel&, void*), void*) */

void arvr::logging::forEachChannel(undefined *param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = DAT_00551f98;
  if (DAT_00551f98 != 0) {
    do {
      (*(code *)param_1)(lVar2,param_2);
      plVar1 = (long *)(lVar2 + 0x18);
      lVar2 = *plVar1;
    } while (*plVar1 != 0);
  }
  return;
}


// ==== 0048beec  arvr::logging::registerChannelCreationHook  size=8

/* arvr::logging::registerChannelCreationHook(void (*)(arvr::logging::Channel&)) */

undefined8 arvr::logging::registerChannelCreationHook(void)

{
  return 0;
}


// ==== 0048bef4  arvr::logging::testOnlyRegisterChannelLookupHook  size=8

/* arvr::logging::testOnlyRegisterChannelLookupHook(void (*)(arvr::logging::Channel&)) */

undefined8 arvr::logging::testOnlyRegisterChannelLookupHook(void)

{
  return 0;
}


// ==== 0048befc  arvr::logging::Channel::setLevel  size=68

/* arvr::logging::Channel::setLevel(arvr::logging::Level) */

void __thiscall arvr::logging::Channel::setLevel(Channel *this,uint param_1)

{
  uint uVar1;
  
  if (param_1 == 0xf) {
                    /* try { // try from 0048bf14 to 0048bf17 has its CatchHandler @ 0048bf40 */
    uVar1 = globalLogLevel();
    uVar1 = uVar1 | 0xfffffff0;
  }
  else {
    uVar1 = param_1 & 0xf;
    if (4 < uVar1) {
      uVar1 = 5;
    }
  }
  *(uint *)(this + 0x10) = uVar1;
  return;
}


// ==== 0048c004  arvr::logging::setMustFixShouldCrash  size=16

/* arvr::logging::setMustFixShouldCrash(bool) */

void arvr::logging::setMustFixShouldCrash(byte param_1)

{
  DAT_00551fa0 = param_1 & 1;
  return;
}


// ==== 0048c014  arvr::logging::mustFixShouldCrash  size=12

/* arvr::logging::mustFixShouldCrash() */

undefined1 arvr::logging::mustFixShouldCrash(void)

{
  return DAT_00551fa0;
}


// ==== 0048c020  IAmATotalHack_func  size=24

/* IAmATotalHack_func() */

void IAmATotalHack_func(void)

{
  *PTR_IAmATotalHack_005240b0 = *PTR_IAmATotalHack_005240b0 + '\x01';
  return;
}


// ==== 0048c220  arvr::logging::setUseColoredLogOutput  size=68

/* arvr::logging::setUseColoredLogOutput(bool) */

undefined8
arvr::logging::setUseColoredLogOutput
          (char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
          ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  
  pcVar1 = param_1;
  if ((((ulong)param_1 & 1) == 0) ||
     (pcVar1 = FUN_0048c080(), param_2 = extraout_x1, ((ulong)pcVar1 & 1) != 0)) {
    getAdvancedBackendConfiguration(pcVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    uVar2 = 1;
    DAT_00551fb8 = (byte)param_1 & 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 0048c264  arvr::logging::useColoredLogOutput  size=28

/* arvr::logging::useColoredLogOutput() */

undefined1
arvr::logging::useColoredLogOutput
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  getAdvancedBackendConfiguration(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return DAT_00551fb8;
}


// ==== 0048c280  arvr::logging::setAlwaysLogToStdOut  size=40

/* arvr::logging::setAlwaysLogToStdOut(bool) */

void arvr::logging::setAlwaysLogToStdOut
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  getAdvancedBackendConfiguration(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  DAT_00551fb9 = (byte)param_1 & 1;
  return;
}


// ==== 0048c2a8  arvr::logging::alwaysLogToStdOut  size=28

/* arvr::logging::alwaysLogToStdOut() */

undefined1
arvr::logging::alwaysLogToStdOut
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  getAdvancedBackendConfiguration(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return DAT_00551fb9;
}


// ==== 0048c2c4  arvr::logging::setLoggingDelegate  size=40

/* arvr::logging::setLoggingDelegate(arvr::logging::LoggingDelegate*) */

void arvr::logging::setLoggingDelegate
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  getAdvancedBackendConfiguration(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  DAT_00551fa8 = param_1;
  return;
}


// ==== 0048c2ec  arvr::logging::getLoggingDelegate  size=28

/* arvr::logging::getLoggingDelegate() */

undefined8
arvr::logging::getLoggingDelegate
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  getAdvancedBackendConfiguration(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return DAT_00551fa8;
}


// ==== 0048c308  arvr::logging::setCustomFatalHandler  size=40

/* arvr::logging::setCustomFatalHandler(void (*)(fmt::v8::basic_string_view<char>)) */

void arvr::logging::setCustomFatalHandler
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  getAdvancedBackendConfiguration(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  DAT_00551fb0 = param_1;
  return;
}


// ==== 0048c330  arvr::logging::setCurrentThreadName  size=48

/* arvr::logging::setCurrentThreadName(char const*) */

void arvr::logging::setCurrentThreadName
               (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,char *param_9)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  undefined1 extraout_q0 [16];
  undefined8 uVar1;
  
  uVar1 = param_2._0_8_;
  FUN_0048c360(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         __emutls_get_address((size_t *)&DAT_005271b0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(extraout_q0,uVar1,param_3,param_4,param_5,param_6,param_7,param_8,this,param_9);
  return;
}


// ==== 0048c360  FUN_0048c360  size=188

void FUN_0048c360(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8)

{
  long lVar1;
  byte *pbVar2;
  pthread_t pVar3;
  ulong *puVar4;
  undefined1 *puVar5;
  ulong *puVar6;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 extraout_q0 [16];
  ulong local_40 [3];
  long local_28;
  
  puVar6 = local_40;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pbVar2 = (byte *)__emutls_get_address((size_t *)&DAT_005271d0);
  if ((*pbVar2 & 1) == 0) {
    pVar3 = pthread_self();
    local_40[0] = pVar3 & 0xffffffff;
    local_40[1] = 0;
    puVar4 = (ulong *)__emutls_get_address((size_t *)&DAT_005271b0);
    fmt::v8::vformat(puVar4,extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (long ****)"{:08x}",(undefined1 (*) [16])0x6,(long ****)0x2,
                     (undefined1 (*) [16])local_40,in_x4,in_x5,in_x6,in_x7);
    __cxa_thread_atexit(PTR__basic_string_00522d48,puVar4,&PTR_LOOP_005089e0,puVar6,in_x4,in_x5,
                        in_x6,in_x7);
    puVar5 = (undefined1 *)__emutls_get_address((size_t *)&DAT_005271d0);
    *puVar5 = 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0048c41c  arvr::logging::setPrintLogOriginInDefault  size=40

/* arvr::logging::setPrintLogOriginInDefault(bool) */

void arvr::logging::setPrintLogOriginInDefault
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  getAdvancedBackendConfiguration(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  DAT_00551fba = (byte)param_1 & 1;
  return;
}


// ==== 0048c444  arvr::logging::printLogOrigin  size=396

/* arvr::logging::printLogOrigin(char*, unsigned long) */

void arvr::logging::printLogOrigin
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined1 *param_9,ulong param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  byte *pbVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  tm *ptVar14;
  byte *pbVar15;
  format_error *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulong extraout_x1_01;
  ulong uVar16;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 uVar17;
  undefined *local_d0;
  long lStack_c8;
  int local_c0;
  int iStack_bc;
  byte *pbStack_b8;
  ulong uStack_b0;
  long lStack_a8;
  char *local_a0;
  long local_98;
  undefined1 *local_90;
  undefined *local_88;
  long lStack_80;
  undefined8 uStack_78;
  byte *local_70;
  ulong local_68;
  long lStack_60;
  char *local_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  puVar12 = getAdvancedBackendConfiguration
                      (param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  if (DAT_00551fba == '\0') {
    *param_9 = 0;
  }
  else {
    auVar3._8_8_ = extraout_var;
    auVar3._0_8_ = extraout_d0;
    lVar13 = std::__ndk1::chrono::system_clock::now
                       (auVar3,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,puVar12,
                        extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
    local_98 = lVar13;
    local_90 = (undefined1 *)std::__ndk1::chrono::system_clock::to_time_t(&local_98);
    ptVar14 = gmtime_r((time_t *)&local_90,(tm *)&local_88);
    if (ptVar14 == (tm *)0x0) {
      this = (format_error *)
             __cxa_allocate_exception
                       (0x10,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
      auVar4._8_8_ = extraout_var_01;
      auVar4._0_8_ = extraout_d0_01;
                    /* try { // try from 0048c5a8 to 0048c5b3 has its CatchHandler @ 0048c5d0 */
      fmt::v8::format_error::format_error
                (auVar4,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this,
                 "time_t value out of range",param_11,param_12,param_13,param_14,param_15,param_16);
      auVar5._8_8_ = extraout_var_02;
      auVar5._0_8_ = extraout_d0_02;
                    /* WARNING: Subroutine does not return */
      __cxa_throw(auVar5,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,(long)this,
                  PTR_typeinfo_005240c8,PTR__format_error_005240d0,param_12,param_13,param_14,
                  param_15,param_16);
    }
    auVar8._8_8_ = lStack_80;
    auVar8._0_8_ = local_88;
    auVar9._8_8_ = local_70;
    auVar9._0_4_ = (int)uStack_78;
    auVar9._4_4_ = uStack_78._4_4_;
    local_a0 = local_58;
    pbStack_b8 = local_70;
    local_c0 = (int)uStack_78;
    iStack_bc = uStack_78._4_4_;
    lStack_a8 = lStack_60;
    uStack_b0 = local_68;
    lStack_c8 = lStack_80;
    local_d0 = local_88;
    FUN_0048c360(auVar8,auVar9,local_68,param_4,param_5,param_6,param_7,param_8);
    puVar10 = PTR_format_custom_arg<tm,fmt::v8::formatter<tm,char,void>>_005240c0;
    uVar17 = uStack_78;
    pbVar15 = (byte *)__emutls_get_address((size_t *)&DAT_005271b0);
    uVar16 = *(ulong *)(pbVar15 + 8);
    pbVar1 = *(byte **)(pbVar15 + 0x10);
    local_88 = puVar10;
    if ((*pbVar15 & 1) == 0) {
      pbVar1 = pbVar15 + 1;
      uVar16 = (ulong)(*pbVar15 >> 1);
    }
    uStack_78._0_4_ = 0;
    uStack_78._4_4_ = 0;
    auVar6._8_8_ = extraout_var_00;
    auVar6._0_8_ = extraout_d0_00;
    auVar7._8_8_ = local_70;
    auVar7._0_4_ = (int)uVar17;
    auVar7._4_4_ = SUB84(uVar17,4);
    local_90 = (undefined1 *)&local_d0;
    lStack_80 = (lVar13 * 1000) % 1000000000;
    local_70 = pbVar1;
    uVar11 = local_68;
    local_68 = uVar16;
    fmt::v8::vformat_to_n<char*,,0>
              (auVar6,auVar7,uVar11,param_4,param_5,param_6,param_7,param_8,(long)param_9,param_10,
               (long ****)"[{:%H:%M:%S}.{:09}][{}]",(undefined1 (*) [16])0x17,(long ****)0xd3f,
               (undefined1 (*) [16])&local_90,param_15,param_16);
    uVar16 = param_10 - 1;
    if (extraout_x1_01 <= uVar16) {
      uVar16 = extraout_x1_01;
    }
    param_9[uVar16] = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0048c5e4  arvr::logging::setPrintStackTraceOnFatalError  size=40

/* arvr::logging::setPrintStackTraceOnFatalError(bool) */

void arvr::logging::setPrintStackTraceOnFatalError
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  getAdvancedBackendConfiguration(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  DAT_00551fbb = (byte)param_1 & 1;
  return;
}


// ==== 0048c60c  arvr::logging::getPrintStackTraceOnFatalError  size=28

/* arvr::logging::getPrintStackTraceOnFatalError() */

undefined1
arvr::logging::getPrintStackTraceOnFatalError
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  getAdvancedBackendConfiguration(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return DAT_00551fbb;
}


// ==== 0048c628  arvr::logging::BackwardsCompatibilityLoggingDelegate::onLogMessage  size=416

/* arvr::logging::BackwardsCompatibilityLoggingDelegate::onLogMessage(int,
   fmt::v8::basic_string_view<char>, fmt::v8::basic_string_view<char>) */

undefined8 __thiscall
arvr::logging::BackwardsCompatibilityLoggingDelegate::onLogMessage
          (BackwardsCompatibilityLoggingDelegate *this,long *param_1,int param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  char *pcVar4;
  uint uVar5;
  undefined8 in_d0;
  undefined1 auStack_448 [1024];
  long local_48;
  
  uVar2 = (ulong)(uint)param_2;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pcVar4 = "ERROR";
  uVar3 = 5;
  switch((ulong)param_1 & 0xffffffff) {
  case 2:
    pcVar4 = "WARNING";
    uVar3 = 7;
    FUN_0048c7c8(in_d0,auStack_448,0x400,0x400,"[%.*s][%.*s]",param_3,uVar2,7,"WARNING");
    uVar5 = 2;
    break;
  case 3:
    pcVar4 = "INFO";
    uVar3 = 4;
    FUN_0048c7c8(in_d0,auStack_448,0x400,0x400,"[%.*s][%.*s]",param_3,uVar2,4,&DAT_00226789);
    uVar5 = 3;
    break;
  case 4:
    pcVar4 = "DEBUG";
    uVar3 = 5;
    FUN_0048c7c8(in_d0,auStack_448,0x400,0x400,"[%.*s][%.*s]",param_3,uVar2,5,"DEBUG");
    uVar5 = 4;
    break;
  case 5:
    pcVar4 = "TRACE";
    uVar3 = 5;
    uVar5 = 5;
    FUN_0048c7c8(in_d0,auStack_448,0x400,0x400,"[%.*s][%.*s]",param_3,uVar2,5,"TRACE");
    break;
  default:
    pcVar4 = "???";
    uVar3 = 3;
  case 0:
  case 1:
    FUN_0048c7c8(in_d0,auStack_448,0x400,0x400,"[%.*s][%.*s]",param_3,uVar2,uVar3,pcVar4);
    uVar5 = 5;
    if ((int)param_1 == 1) {
      uVar5 = 1;
    }
  }
  (*this->vftablePtr->__cxa_pure_virtual)
            (this,auStack_448,0x400,param_4,param_5,(ulong)uVar5,uVar3,pcVar4);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
}


// ==== 0048c7c8  FUN_0048c7c8  size=164

void FUN_0048c7c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  long lVar1;
  long lVar2;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = param_6;
  uStack_88 = param_7;
  local_80 = param_8;
  uStack_78 = param_9;
  local_70 = (undefined1 *)register0x00000008;
  __vsnprintf_chk(param_2,param_4,0,param_3,param_5,&local_70,param_8,param_9,param_1);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0048c86c  arvr::logging::LoggingDelegate::~LoggingDelegate  size=4

/* arvr::logging::LoggingDelegate::~LoggingDelegate()
   arvr::logging::LoggingDelegate member function inherited by
   arvr::logging::BackwardsCompatibilityLoggingDelegate */

void __thiscall arvr::logging::LoggingDelegate::~LoggingDelegate(void)

{
  return;
}


// ==== 0048c870  arvr::logging::BackwardsCompatibilityLoggingDelegate::~BackwardsCompatibilityLoggingDelegate  size=4

/* arvr::logging::BackwardsCompatibilityLoggingDelegate::~BackwardsCompatibilityLoggingDelegate() */

void __thiscall
arvr::logging::BackwardsCompatibilityLoggingDelegate::~BackwardsCompatibilityLoggingDelegate(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x48c874);
  (*pcVar1)();
}


// ==== 0048c874  FUN_0048c874  size=528

void FUN_0048c874(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 ulong param_9,ulong param_10,ulong param_11,ulong param_12,ulong param_13,
                 ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  undefined4 uVar10;
  FILE *__stream;
  undefined *puVar11;
  uint uVar12;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar13 [16];
  undefined8 in_stack_ffffffffffffff60;
  undefined1 auStack_88 [32];
  long local_68;
  
  uVar10 = (undefined4)((ulong)in_stack_ffffffffffffff60 >> 0x20);
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar4 = param_11;
  uVar7 = param_12;
  uVar8 = param_13;
  puVar2 = arvr::logging::getAdvancedBackendConfiguration
                     (param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar9 = (uint)param_9;
  if (DAT_00551fb9 == '\0') {
    arvr::logging::getAdvancedBackendConfiguration
              (puVar2,extraout_x1,uVar4,uVar7,uVar8,param_14,param_15,param_16);
    if ((DAT_00551fa8 != (long *)0x0) &&
       (uVar4 = (**(code **)(*DAT_00551fa8 + 0x10))
                          (DAT_00551fa8,param_9 & 0xffffffff,param_10,param_11,param_12,param_13),
       (uVar4 & 1) == 0)) goto LAB_0048c974;
    if (uVar9 < 5) {
      uVar10 = *(undefined4 *)(&DAT_00258b44 + (long)(int)uVar9 * 4);
    }
    else {
      uVar10 = 2;
    }
    puVar5 = arvr::logging::getLogTag();
    __android_log_print(uVar10,puVar5,&DAT_0021716b,param_11 & 0xffffffff,param_10,
                        param_13 & 0xffffffff,param_12);
  }
  else {
    __stream = *(FILE **)PTR_stdout_005240d8;
    arvr::logging::getAdvancedBackendConfiguration
              (puVar2,extraout_x1,uVar4,uVar7,uVar8,param_14,param_15,param_16);
    auVar13 = extraout_q0;
    if ((DAT_00551fa8 != (long *)0x0) &&
       (uVar4 = param_10, uVar7 = param_11, uVar8 = param_12, param_14 = param_13,
       uVar3 = (**(code **)(*DAT_00551fa8 + 0x10))(DAT_00551fa8,param_9 & 0xffffffff),
       auVar13 = extraout_q0_00, (uVar3 & 1) == 0)) {
LAB_0048c974:
      uVar6 = 1;
      goto LAB_0048ca50;
    }
    if (uVar9 < 6) {
      uVar12 = *(uint *)(&DAT_00258b2c + (long)(int)uVar9 * 4);
      puVar11 = (&PTR_s_ERROR_0051b9e0)[(int)uVar9];
    }
    else {
      puVar11 = &DAT_00228180;
      uVar12 = 3;
    }
    auVar13 = arvr::logging::printLogOrigin
                        (auVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_88,
                         0x20,uVar4,uVar7,uVar8,param_14,param_15,param_16);
    arvr::logging::getAdvancedBackendConfiguration
              (auVar13._0_8_,auVar13._8_8_,uVar4,uVar7,uVar8,param_14,param_15,param_16);
    if ((DAT_00551fb8 == '\0') || (3 < uVar9)) {
      fprintf(__stream,"%s[%.*s][%.*s]: %.*s\n",auStack_88,param_11 & 0xffffffff,param_10,
              (ulong)uVar12,puVar11,param_13 & 0xffffffff,param_12);
    }
    else {
      fprintf(__stream,"\x1b[0;3%sm%s[%.*s][%.*s]: %.*s\x1b[0m\n",(&PTR_s_1_0051ba10)[(int)uVar9],
              auStack_88,param_11 & 0xffffffff,param_10,(ulong)uVar12,puVar11,
              CONCAT44(uVar10,(int)param_13),param_12);
    }
    fflush(__stream);
  }
  uVar6 = 0;
LAB_0048ca50:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


// ==== 0048ca84  FUN_0048ca84  size=608

void FUN_0048ca84(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 ulong param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,byte *param_16)

{
  ulong uVar1;
  DotSuffix *pDVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  char cVar6;
  int iVar7;
  DotSuffix *__ptr;
  char *pcVar8;
  ulong uVar9;
  char *pcVar10;
  undefined8 uVar11;
  char *pcVar12;
  ulong uVar13;
  undefined8 extraout_d0;
  undefined8 uVar14;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_var;
  undefined4 local_624;
  char *local_620;
  undefined8 uStack_618;
  DotSuffix *local_610;
  undefined8 uStack_608;
  undefined8 *local_600;
  undefined1 *puStack_5f8;
  undefined8 local_5f0 [50];
  undefined1 auStack_460 [4];
  char acStack_45c [1004];
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  arvr::logging::getAdvancedBackendConfiguration
            (param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  cVar6 = DAT_00551fbb;
  uVar11 = 5;
  pcVar12 = (char *)0x0;
  auVar5._8_8_ = extraout_var;
  auVar5._0_8_ = extraout_d0;
  uVar13 = param_9;
  uVar9 = param_10;
  uVar14 = FUN_0048c874(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x258a7e,5,
                        param_9,param_10,0,param_15,param_16);
  if (cVar6 != '\0') {
    puStack_5f8 = auStack_460;
    local_600 = local_5f0;
    _Unwind_Backtrace(puStack_5f8,uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                      FUN_0048cce4,&local_600,uVar11,uVar13,uVar9,pcVar12,param_15,param_16);
    uVar13 = (long)local_600 - (long)local_5f0;
    if (uVar13 != 0) {
      uVar3 = uVar13;
      if ((long)uVar13 < 0) {
        uVar3 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar3) {
        uVar3 = 1;
      }
      uVar1 = (long)local_5f0 - (long)local_600;
      if ((long)local_5f0 - (long)local_600 <= (long)uVar13) {
        uVar1 = uVar13;
      }
      uVar13 = 0;
      do {
        uVar11 = local_5f0[uVar13];
        uStack_618 = 0;
        local_620 = (char *)0x0;
        uStack_608 = 0;
        local_610 = (DotSuffix *)0x0;
        iVar7 = dladdr(uVar11,&local_620);
        if (iVar7 == 0) {
          pcVar10 = (char *)__strrchr_chk(&DAT_00228180,0x2f,4);
          pcVar12 = "???";
          if (pcVar10 != (char *)0x0) {
            pcVar12 = pcVar10;
          }
          param_16 = (byte *)&DAT_00228c4c;
          FUN_0048c7c8(extraout_d0_01,acStack_45c,0x3e9,1000,"%-2d %-36s 0x%016lx %s + %td\n",
                       uVar13 & 0xffffffff,pcVar12,uVar11,&DAT_00228c4c);
          uVar9 = strlen(acStack_45c);
          arvr::logging::log(1,"FATAL",5,acStack_45c,uVar9);
        }
        else {
          pcVar10 = "???";
          if (local_620 != (char *)0x0) {
            pcVar10 = local_620;
          }
          pDVar2 = (DotSuffix *)&DAT_00228c4c;
          if (local_610 != (DotSuffix *)0x0) {
            pDVar2 = local_610;
          }
          local_624 = 0xffffffff;
          __ptr = (anonymous_namespace)::itanium_demangle::DotSuffix::DotSuffix
                            (local_610,(void *)0x0,(long *)0x0,&local_624,uVar9,pcVar12,param_15,
                             param_16);
          param_16 = (byte *)pDVar2;
          if (__ptr != (DotSuffix *)0x0) {
            param_16 = (byte *)__ptr;
          }
          pcVar8 = strrchr(pcVar10,0x2f);
          pcVar12 = pcVar10;
          if (pcVar8 != (char *)0x0) {
            pcVar12 = pcVar8;
          }
          FUN_0048c7c8(extraout_d0_00,acStack_45c,0x3e9,1000,"%-2d %-36s 0x%016lx %s + %td\n",
                       uVar13 & 0xffffffff,pcVar12,uVar11,param_16);
          uVar9 = strlen(acStack_45c);
          arvr::logging::log(1,"FATAL",5,acStack_45c,uVar9);
          free(__ptr);
        }
        uVar13 = uVar13 + 1;
        param_15 = uVar11;
      } while (uVar13 < uVar3 * (uVar1 >> 3));
    }
  }
  if (DAT_00551fb0 != (code *)0x0) {
    (*DAT_00551fb0)(param_9,param_10);
  }
  if (*(long *)(lVar4 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0048cce4  FUN_0048cce4  size=76

undefined8 FUN_0048cce4(long *param_1,long *param_2)

{
  undefined8 uVar1;
  
  uVar1 = _Unwind_GetIP(param_1);
  if ((undefined8 *)*param_2 == (undefined8 *)param_2[1]) {
    uVar1 = 5;
  }
  else {
    *(undefined8 *)*param_2 = uVar1;
    uVar1 = 0;
    *param_2 = *param_2 + 8;
  }
  return uVar1;
}


// ==== 00495ec0  arvr::logging::getFirstSinkNode  size=32

/* arvr::logging::getFirstSinkNode() */

undefined8
arvr::logging::getFirstSinkNode
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  getLogBrokerConfig(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return DAT_00527218;
}


// ==== 00495ee0  arvr::logging::getFatalLogFuncUserData  size=28

/* arvr::logging::getFatalLogFuncUserData() */

undefined8
arvr::logging::getFatalLogFuncUserData
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  getLogBrokerConfig(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return DAT_00527228;
}


// ==== 00495efc  FUN_00495efc  size=52

char * FUN_00495efc(char *param_1)

{
  char *pcVar1;
  void *pvVar2;
  
  pcVar1 = getenv(param_1);
  if (pcVar1 != (char *)0x0) {
    pvVar2 = memchr("tTyY1",(int)*pcVar1,6);
    pcVar1 = (char *)(ulong)(pvVar2 != (void *)0x0);
  }
  return pcVar1;
}


// ==== 00497a10  FUN_00497a10  size=12

void FUN_00497a10(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0049887c  FUN_0049887c  size=180

void FUN_0049887c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined *puVar1;
  ios_base *this;
  long lVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined8 unaff_x26;
  basic_streambuf<char,std::__ndk1::char_traits<char>> *unaff_x27;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar5 [16];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  *in_stack_ffffffffffffffb8;
  
  puVar4 = PTR_vtable_00522f20;
  puVar1 = PTR_vtable_00522f20 + 0x40;
  lVar2 = *(long *)(PTR_VTT_00522f10 + 8);
  uVar3 = *(undefined8 *)(PTR_VTT_00522f10 + 0x10);
  param_9[0xe] = (long)puVar1;
  *param_9 = lVar2;
  *(undefined8 *)((long)param_9 + *(long *)(lVar2 + -0x18)) = uVar3;
  this = (ios_base *)((long)param_9 + *(long *)(*param_9 + -0x18));
                    /* try { // try from 004988e0 to 004988eb has its CatchHandler @ 00498944 */
  std::__ndk1::ios_base::init
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
             (long)(param_9 + 1),param_11,param_12,param_13,param_14,param_15,param_16);
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x90) = 0xffffffff;
  *param_9 = (long)(puVar4 + 0x18);
  param_9[0xe] = (long)puVar1;
  auVar5._8_4_ = (uint)param_11 | 0x10;
  auVar5._0_8_ = param_10;
  auVar5._12_4_ = 0;
                    /* try { // try from 00498908 to 00498913 has its CatchHandler @ 00498930 */
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
            ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             (param_9 + 1),auVar5,param_12,param_13,param_14,param_15,param_16,unaff_x29,unaff_x30,
             unaff_x27,in_stack_ffffffffffffffb8,unaff_x26,unaff_x25,unaff_x24,unaff_x23,unaff_x22,
             unaff_x21);
  return;
}


// ==== 004a9590  viper::DoubleTapSensor::initQueue  size=204

/* viper::DoubleTapSensor::initQueue() */

void __thiscall viper::DoubleTapSensor::initQueue(DoubleTapSensor *this)

{
  int iVar1;
  long lVar2;
  
  lVar2 = ALooper_prepare(0);
  *(long *)(this + 0x18) = lVar2;
  if (lVar2 == 0) {
    FUN_003bc734();
    lVar2 = *(long *)(this + 0x18);
  }
  lVar2 = ASensorManager_createEventQueue(*(undefined8 *)this,lVar2,0xfffffffe,FUN_004a965c,this);
  *(long *)(this + 0x10) = lVar2;
  if (lVar2 == 0) {
    FUN_003bc734();
    lVar2 = *(long *)(this + 0x10);
  }
  iVar1 = ASensorEventQueue_enableSensor(lVar2,*(undefined8 *)(this + 8));
  if (iVar1 != 0) {
    FUN_003bc734();
    return;
  }
  return;
}


// ==== 004a965c  FUN_004a965c  size=28

undefined8 FUN_004a965c(undefined8 param_1,undefined8 param_2,long param_3)

{
  viper::DoubleTapSensor::onAndroidEvents(param_3);
  return 1;
}


// ==== 004a9678  viper::DoubleTapSensor::pollAll  size=96

/* viper::DoubleTapSensor::pollAll() */

void __thiscall viper::DoubleTapSensor::pollAll(DoubleTapSensor *this)

{
  if ((*(long *)(this + 0x18) == 0) && (initQueue(this), *(long *)(this + 0x18) == 0)) {
    FUN_003bc734();
  }
  ALooper_pollAll(0,0,0,0);
  return;
}


// ==== 004a96d8  viper::DoubleTapSensor::~DoubleTapSensor  size=108

/* viper::DoubleTapSensor::~DoubleTapSensor() */

void __thiscall viper::DoubleTapSensor::~DoubleTapSensor(DoubleTapSensor *this)

{
  DoubleTapSensor *pDVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(long *)(this + 0x10) != 0) {
                    /* try { // try from 004a96f4 to 004a9703 has its CatchHandler @ 004a9744 */
    ASensorEventQueue_disableSensor(*(long *)(this + 0x10),*(undefined8 *)(this + 8));
    ASensorManager_destroyEventQueue(*(undefined8 *)this,*(undefined8 *)(this + 0x10));
  }
  pDVar1 = *(DoubleTapSensor **)(this + 0x40);
  if (this + 0x20 == pDVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pDVar1 + 0x20);
  }
  else {
    if (pDVar1 == (DoubleTapSensor *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pDVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x004a9734. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 004a9758  viper::DoubleTapSensor::onAndroidEvents  size=164

/* viper::DoubleTapSensor::onAndroidEvents(int, int) */

void viper::DoubleTapSensor::onAndroidEvents(long param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  int local_94;
  undefined1 auStack_90 [24];
  float local_78;
  float local_74;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar2 = ASensorEventQueue_getEvents(*(undefined8 *)(param_1 + 0x10),auStack_90,1);
  while (0 < lVar2) {
    if ((0.0 < local_74) && (plVar3 = *(long **)(param_1 + 0x40), plVar3 != (long *)0x0)) {
      local_94 = (int)local_78;
      (**(code **)(*plVar3 + 0x30))(plVar3,&local_94);
    }
    lVar2 = ASensorEventQueue_getEvents(*(undefined8 *)(param_1 + 0x10),auStack_90,1);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004a97fc  src_ApkLoader__004a97fc  size=688

long src_ApkLoader__004a97fc
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,char *param_9,ulong param_10,char *param_11,undefined8 param_12,
               char *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  long *plVar5;
  long *plVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  long extraout_x1_00;
  byte *pbVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long *local_b0;
  long local_a8;
  undefined8 local_a0;
  long local_98;
  byte local_90 [16];
  void *local_80;
  byte local_78 [16];
  void *local_68;
  undefined8 uStack_60;
  long *local_58;
  long local_48;
  
  uVar18 = param_3._8_8_;
  uVar17 = param_3._0_8_;
  uVar16 = param_2._8_8_;
  uVar15 = param_2._0_8_;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (DAT_00564010 == (long *)0x0) {
    param_11 = "arvr/libraries/apkloader/cpp/ApkLoader.cpp";
    param_13 = "kJVM != nullptr";
    param_12 = 0x27;
    param_1 = FUN_003d1658("arvr/libraries/apkloader/cpp/ApkLoader.cpp","Check failed at %s:%d: %s",
                           "arvr/libraries/apkloader/cpp/ApkLoader.cpp",0x27,"kJVM != nullptr",
                           param_14,param_15,param_16);
  }
  lVar13 = DAT_00564038;
  if ((param_9 != (char *)0x0) && (*param_9 != '\0')) {
    auVar14 = FUN_002ca5f0(param_1,uVar15,uVar17,param_4,param_5,param_6,param_7,param_8,
                           (ulong *)local_90,param_9,param_11,param_12,param_13,param_14,param_15,
                           param_16);
                    /* try { // try from 004a9878 to 004a9883 has its CatchHandler @ 004a9b14 */
    std::__ndk1::mutex::lock
              (auVar14,uVar15,uVar17,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_00564068,
               extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 004a9884 to 004a9893 has its CatchHandler @ 004a9b0c */
    plVar7 = FUN_00316e54((long *)&DAT_00564040,local_90);
    if ((plVar7 == (long *)0x0) || ((param_10 & 1) == 0)) {
                    /* try { // try from 004a98ac to 004a98b3 has its CatchHandler @ 004a9b08 */
      src_PanelUtil_JNI__004a9b80
                (&uStack_60,DAT_00564010,param_11,param_12,param_13,param_14,param_15,param_16);
      if ((plVar7 != (long *)0x0) && ((param_10 & 1) == 0)) {
                    /* try { // try from 004a98cc to 004a98df has its CatchHandler @ 004a9b00 */
        (**(code **)(*local_58 + 0xb0))(local_58,plVar7[5]);
        FUN_003fbebc((long *)&DAT_00564040,plVar7);
      }
      local_a0 = 0;
      local_98 = 0;
                    /* try { // try from 004a98e8 to 004a98f3 has its CatchHandler @ 004a9afc */
      FUN_003c25a4(&local_b0,local_58,param_9,param_12,param_13,param_14,param_15,param_16);
      plVar7 = local_58;
      uVar10 = DAT_00564018;
      lVar13 = local_a8;
                    /* try { // try from 004a990c to 004a9913 has its CatchHandler @ 004a9af4 */
      uVar8 = FUN_00318b84(local_58,DAT_00564028,DAT_00564018,local_a8,param_13,param_14,param_15,
                           param_16);
      plVar5 = local_58;
                    /* try { // try from 004a9924 to 004a9967 has its CatchHandler @ 004a9b1c */
      lVar9 = (**(code **)(*local_58 + 0x78))(local_58);
      plVar6 = local_58;
      if (lVar9 == 0) {
                    /* try { // try from 004a99c4 to 004a99cf has its CatchHandler @ 004a9ab0 */
        uVar10 = FUN_00318b84(local_58,uVar8,DAT_00564020,lVar13,param_13,param_14,param_15,param_16
                             );
                    /* try { // try from 004a99e0 to 004a99f7 has its CatchHandler @ 004a9ad0 */
        local_a0 = (**(code **)(*local_58 + 0xa8))(local_58,uVar10);
        local_98 = AAssetManager_fromJava(local_58);
                    /* try { // try from 004a9a04 to 004a9a0f has its CatchHandler @ 004a9aac */
        auVar14 = (**(code **)(*plVar6 + 0xb8))(plVar6,uVar10);
      }
      else {
        (**(code **)(*plVar5 + 0x80))(plVar5);
        auVar14 = (**(code **)(*plVar5 + 0x88))(plVar5);
        src_PanelUtil_JNI__004aa364
                  ((ulong *)local_78,auVar14,uVar15,uVar17,param_4,param_5,param_6,param_7,param_8,
                   plVar5,lVar9,uVar10,lVar13,param_13,param_14,param_15,param_16);
        pvVar1 = (void *)((ulong)local_78 | 1);
        if ((local_78[0] & 1) != 0) {
          pvVar1 = local_68;
        }
                    /* try { // try from 004a997c to 004a998f has its CatchHandler @ 004a9ab8 */
        FUN_003d16fc("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                     "JVM exception occurred: %s",pvVar1,lVar13,param_13,param_14,param_15,param_16)
        ;
        if ((local_78[0] & 1) != 0) {
          operator_delete(local_68);
        }
                    /* try { // try from 004a99a8 to 004a99b3 has its CatchHandler @ 004a9b1c */
        auVar14 = (**(code **)(*plVar5 + 0xb8))(plVar5,lVar9);
      }
                    /* try { // try from 004a9a10 to 004a9a27 has its CatchHandler @ 004a9b1c */
      pbVar11 = local_90;
      puVar12 = &local_a0;
      auVar3._8_8_ = uVar16;
      auVar3._0_8_ = uVar15;
      auVar4._8_8_ = uVar18;
      auVar4._0_8_ = uVar17;
      FUN_004aa598(auVar14,auVar3,auVar4,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_00564040,local_90,pbVar11,puVar12,param_13,param_14,param_15,
                   param_16);
      lVar13 = local_98;
                    /* try { // try from 004a9a34 to 004a9a3f has its CatchHandler @ 004a9af0 */
      (**(code **)(*plVar7 + 0xb8))(plVar7,uVar8);
      if (local_a8 != 0) {
                    /* try { // try from 004a9a54 to 004a9a57 has its CatchHandler @ 004a9ab4 */
        (**(code **)(*local_b0 + 0xb8))();
        local_a8 = extraout_x1_00;
      }
      src_PanelUtil_JNI__004a9c1c
                (&uStack_60,local_a8,pbVar11,puVar12,param_13,param_14,param_15,param_16);
    }
    else {
      lVar13 = plVar7[6];
    }
    std::__ndk1::mutex::unlock((mutex *)&DAT_00564068);
    if ((local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return lVar13;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004aa598  FUN_004aa598  size=748

long * FUN_004aa598(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                   undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                   undefined8 param_8,long *param_9,byte *param_10,byte *param_11,
                   undefined8 *param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                   undefined8 param_16)

{
  size_t sVar1;
  size_t __n;
  byte *__s2;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined2 uVar7;
  float fVar8;
  uint uVar9;
  ulong uVar10;
  void *extraout_x0;
  void *extraout_x0_00;
  undefined8 *puVar11;
  ulong uVar12;
  void *pvVar13;
  long *plVar14;
  ulong uVar15;
  ulong unaff_x28;
  undefined1 extraout_b0;
  undefined1 uVar16;
  undefined1 extraout_b0_00;
  undefined1 extraout_var;
  undefined1 uVar17;
  undefined1 extraout_var_00;
  char extraout_var_01;
  char cVar18;
  char extraout_var_02;
  char extraout_var_03;
  char cVar19;
  char extraout_var_04;
  char extraout_var_05;
  char cVar20;
  char extraout_var_06;
  char extraout_var_07;
  char cVar21;
  char extraout_var_08;
  char extraout_var_09;
  char cVar22;
  char extraout_var_10;
  char extraout_var_11;
  char cVar23;
  char extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 uVar24;
  undefined8 extraout_var_14;
  undefined4 uVar25;
  float fVar26;
  undefined4 uVar27;
  float fVar28;
  undefined4 uVar29;
  long *local_80 [3];
  long local_68;
  
  uVar29 = param_3._4_4_;
  fVar28 = param_3._0_4_;
  uVar27 = param_2._4_4_;
  uVar25 = param_2._0_4_;
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar10 = FUN_002e56c4(param_9 + 3,param_10);
  uVar15 = param_9[1];
  uVar16 = extraout_b0;
  uVar17 = extraout_var;
  cVar18 = extraout_var_01;
  cVar19 = extraout_var_03;
  cVar20 = extraout_var_05;
  cVar21 = extraout_var_07;
  cVar22 = extraout_var_09;
  cVar23 = extraout_var_11;
  uVar24 = extraout_var_13;
  if (uVar15 != 0) {
    cVar18 = POPCOUNT((char)(uVar15 >> 0x10));
    cVar19 = POPCOUNT((char)(uVar15 >> 0x18));
    cVar20 = POPCOUNT((char)(uVar15 >> 0x20));
    cVar21 = POPCOUNT((char)(uVar15 >> 0x28));
    cVar22 = POPCOUNT((char)(uVar15 >> 0x30));
    cVar23 = POPCOUNT((char)(uVar15 >> 0x38));
    uVar24 = 0;
    uVar7 = NEON_uaddlv(CONCAT17(cVar23,CONCAT16(cVar22,CONCAT15(cVar21,CONCAT14(cVar20,CONCAT13(
                                                  cVar19,CONCAT12(cVar18,CONCAT11(POPCOUNT((char)(
                                                  uVar15 >> 8)),POPCOUNT((char)uVar15)))))))),1);
    uVar16 = (undefined1)uVar7;
    uVar17 = (undefined1)((ushort)uVar7 >> 8);
    uVar5 = CONCAT13(cVar19,CONCAT12(cVar18,uVar7));
    if (uVar5 < 2) {
      unaff_x28 = uVar15 - 1 & uVar10;
    }
    else {
      unaff_x28 = uVar10;
      if (uVar15 <= uVar10) {
        uVar12 = 0;
        if (uVar15 != 0) {
          uVar12 = uVar10 / uVar15;
        }
        unaff_x28 = uVar10 - uVar12 * uVar15;
      }
    }
    puVar11 = *(undefined8 **)(*param_9 + unaff_x28 * 8);
    if ((puVar11 != (undefined8 *)0x0) && (plVar14 = (long *)*puVar11, plVar14 != (long *)0x0)) {
      __n = *(size_t *)(param_10 + 8);
      __s2 = *(byte **)(param_10 + 0x10);
      if ((*param_10 & 1) == 0) {
        __s2 = param_10 + 1;
        __n = (ulong)(*param_10 >> 1);
      }
      do {
        uVar12 = plVar14[1];
        if (uVar12 != uVar10) {
          if (uVar5 < 2) {
            uVar12 = uVar12 & uVar15 - 1;
          }
          else if (uVar15 <= uVar12) {
            uVar3 = 0;
            if (uVar15 != 0) {
              uVar3 = uVar12 / uVar15;
            }
            uVar12 = uVar12 - uVar3 * uVar15;
          }
          if (uVar12 != unaff_x28) break;
        }
        bVar2 = *(byte *)(plVar14 + 2);
        sVar1 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          sVar1 = plVar14[3];
        }
        if (sVar1 == __n) {
          pvVar13 = (void *)plVar14[4];
          if ((bVar2 & 1) == 0) {
            pvVar13 = (void *)((long)plVar14 + 0x11);
          }
          if ((bVar2 & 1) == 0) {
            if (__n != 0) {
              uVar12 = 0;
              while (*(byte *)((long)plVar14 + uVar12 + 0x11) == __s2[uVar12]) {
                uVar12 = uVar12 + 1;
                if (bVar2 >> 1 == uVar12) goto LAB_004aa7a4;
              }
              goto LAB_004aa700;
            }
          }
          else if (__n != 0) {
            uVar9 = memcmp(pvVar13,__s2,__n);
            pvVar13 = (void *)(ulong)uVar9;
            uVar16 = extraout_b0_00;
            uVar17 = extraout_var_00;
            cVar18 = extraout_var_02;
            cVar19 = extraout_var_04;
            cVar20 = extraout_var_06;
            cVar21 = extraout_var_08;
            cVar22 = extraout_var_10;
            cVar23 = extraout_var_12;
            uVar24 = extraout_var_14;
            if (uVar9 != 0) goto LAB_004aa700;
          }
LAB_004aa7a4:
          uVar24 = 0;
          local_80[0] = plVar14;
          goto LAB_004aa84c;
        }
LAB_004aa700:
        plVar14 = (long *)*plVar14;
      } while (plVar14 != (long *)0x0);
    }
  }
  auVar6[1] = uVar17;
  auVar6[0] = uVar16;
  auVar6[2] = cVar18;
  auVar6[3] = cVar19;
  auVar6[4] = cVar20;
  auVar6[5] = cVar21;
  auVar6[6] = cVar22;
  auVar6[7] = cVar23;
  auVar6._8_8_ = uVar24;
  FUN_004aa8a8((long *)local_80,auVar6,CONCAT44(uVar27,uVar25),CONCAT44(uVar29,fVar28),param_4,
               param_5,param_6,param_7,param_8,(long)param_9,uVar10,param_11,param_12,param_13,
               param_14,param_15,param_16);
  fVar26 = (float)(param_9[3] + 1);
  if (uVar15 != 0) {
    fVar28 = *(float *)(param_9 + 4) * (float)uVar15;
    uVar29 = 0;
    pvVar13 = extraout_x0;
    if (fVar26 <= fVar28) goto LAB_004aa7b8;
  }
  fVar8 = fVar26 / *(float *)(param_9 + 4);
  uVar15 = (ulong)(uVar15 < 3 || (uVar15 & uVar15 - 1) != 0) | uVar15 << 1;
  uVar12 = (ulong)fVar8;
  if (uVar12 <= uVar15) {
    uVar12 = uVar15;
  }
                    /* try { // try from 004aa774 to 004aa77b has its CatchHandler @ 004aa884 */
  FUN_00316904(ZEXT416((uint)fVar8),ZEXT416((uint)fVar26),CONCAT44(uVar29,fVar28),param_4,param_5,
               param_6,param_7,param_8,param_9,uVar12,param_11,param_12,param_13,param_14,param_15,
               param_16);
  uVar15 = param_9[1];
  pvVar13 = extraout_x0_00;
  if ((uVar15 & uVar15 - 1) == 0) {
    unaff_x28 = uVar15 - 1 & uVar10;
  }
  else {
    unaff_x28 = uVar10;
    if (uVar15 <= uVar10) {
      uVar12 = 0;
      if (uVar15 != 0) {
        uVar12 = uVar10 / uVar15;
      }
      unaff_x28 = uVar10 - uVar12 * uVar15;
    }
  }
LAB_004aa7b8:
  plVar14 = *(long **)(*param_9 + unaff_x28 * 8);
  if (plVar14 == (long *)0x0) {
    plVar14 = param_9 + 2;
    *local_80[0] = *plVar14;
    *plVar14 = (long)local_80[0];
    *(long **)(*param_9 + unaff_x28 * 8) = plVar14;
    if (*local_80[0] != 0) {
      uVar10 = *(ulong *)(*local_80[0] + 8);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar10 = uVar10 & uVar15 - 1;
      }
      else if (uVar15 <= uVar10) {
        uVar12 = 0;
        if (uVar15 != 0) {
          uVar12 = uVar10 / uVar15;
        }
        uVar10 = uVar10 - uVar12 * uVar15;
      }
      *(long **)(*param_9 + uVar10 * 8) = local_80[0];
    }
  }
  else {
    *local_80[0] = *plVar14;
    *plVar14 = (long)local_80[0];
  }
  uVar24 = 1;
  param_9[3] = param_9[3] + 1;
LAB_004aa84c:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar13,uVar24);
  }
  return local_80[0];
}


// ==== 004aa8a8  FUN_004aa8a8  size=124

void FUN_004aa8a8(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,long param_10,undefined8 param_11,byte *param_12,
                 undefined8 *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  undefined1 auVar1 [16];
  void *pvVar2;
  byte *pbVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 extraout_d0;
  undefined8 uVar6;
  undefined8 extraout_var;
  undefined8 uVar7;
  
  pbVar3 = param_12;
  puVar4 = param_13;
  pvVar2 = operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x38,
                        param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  *param_1 = (long)pvVar2;
  param_1[1] = param_10 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  auVar1._8_8_ = extraout_var;
  auVar1._0_8_ = extraout_d0;
                    /* try { // try from 004aa8e8 to 004aa8ef has its CatchHandler @ 004aa924 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(auVar1,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               ((long)pvVar2 + 0x10),param_12,pbVar3,puVar4,param_14,param_15,param_16,param_17);
  uVar7 = param_13[1];
  uVar6 = *param_13;
  lVar5 = *param_1;
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined8 *)((long)pvVar2 + 0x30) = uVar7;
  *(undefined8 *)((long)pvVar2 + 0x28) = uVar6;
  *(undefined8 *)(lVar5 + 8) = param_11;
  *(undefined8 *)*param_1 = 0;
  return;
}


// ==== 004f3a68  FUN_004f3a68  size=172

undefined8 *
FUN_004f3a68(long *param_1,undefined8 param_2,long param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char *pcVar1;
  char *pcVar2;
  EnclosingExpr *pEVar3;
  NodeArrayNode *local_18;
  
  pcVar2 = (char *)*param_1;
  if ((pcVar2 != (char *)param_1[1]) && (*pcVar2 == 'D')) {
    pcVar1 = pcVar2 + 1;
    *param_1 = (long)pcVar1;
    if ((pcVar1 != (char *)param_1[1]) && ((*pcVar1 == 't' || (*pcVar1 == 'T')))) {
      *param_1 = (long)(pcVar2 + 2);
      local_18 = (anonymous_namespace)::itanium_demangle::NodeArrayNode::NodeArrayNode
                           ((NodeArrayNode *)param_1,param_2,param_3,param_4,param_5,param_6,param_7
                            ,param_8);
      if (local_18 == (NodeArrayNode *)0x0) {
        return (undefined8 *)0x0;
      }
      pcVar2 = (char *)*param_1;
      if ((pcVar2 != (char *)param_1[1]) && (*pcVar2 == 'E')) {
        *param_1 = (long)(pcVar2 + 1);
        pEVar3 = (anonymous_namespace)::itanium_demangle::EnclosingExpr::EnclosingExpr
                           ((EnclosingExpr *)param_1,"decltype(",&local_18,param_4,param_5,param_6,
                            param_7,param_8);
        return &pEVar3->vftablePtr;
      }
    }
  }
  return (undefined8 *)0x0;
}


// ==== 004fb908  FUN_004fb908  size=420

undefined8 * __thiscall
FUN_004fb908(void *this,undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ParameterPackExpansion *pPVar10;
  long lVar11;
  undefined8 extraout_x1;
  undefined4 uVar12;
  ulong uVar13;
  VendorExtQualType_vftable *pVVar14;
  long lVar15;
  undefined1 auVar16 [16];
  
                    /* WARNING: Load size is inaccurate */
  pcVar1 = *this;
  if ((pcVar1 == *(char **)((long)this + 8)) || (*pcVar1 != 'U')) {
    uVar6 = FUN_004f3738((long *)this);
    pPVar10 = (anonymous_namespace)::itanium_demangle::ParameterPackExpansion::
              ParameterPackExpansion
                        ((ParameterPackExpansion *)this,extraout_x1,param_2,param_3,param_4,param_5,
                         param_6,param_7);
    if (pPVar10 == (ParameterPackExpansion *)0x0) {
      return (undefined8 *)0x0;
    }
    if (uVar6 == 0) {
      return pPVar10;
    }
    puVar8 = FUN_004f304c((long)this + 0x330,0x18,param_2,param_3,param_4,param_5,param_6,param_7);
    uVar5 = *(undefined2 *)((long)&pPVar10[1].vftablePtr + 1);
    uVar4 = *(undefined1 *)((long)&pPVar10[1].vftablePtr + 3);
    puVar8[2] = pPVar10;
    *(uint *)((long)puVar8 + 0xc) = uVar6;
    *(undefined1 *)(puVar8 + 1) = 3;
    *(undefined2 *)((long)puVar8 + 9) = uVar5;
    *(undefined1 *)((long)puVar8 + 0xb) = uVar4;
    *puVar8 = &(anonymous_namespace)::itanium_demangle::QualType::vftable;
    return puVar8;
  }
  *(char **)this = pcVar1 + 1;
  auVar16 = FUN_004fac30((long *)this);
  lVar11 = auVar16._8_8_;
  lVar7 = auVar16._0_8_;
  if (lVar7 == lVar11) {
LAB_004fba94:
    puVar9 = (undefined8 *)0x0;
  }
  else {
    uVar13 = lVar11 - lVar7;
    if (uVar13 < 9) {
LAB_004fb95c:
      puVar8 = FUN_004fb908(this,lVar11,param_2,param_3,param_4,param_5,param_6,param_7);
      if (puVar8 == (undefined8 *)0x0) goto LAB_004fba94;
      puVar9 = FUN_004f304c((long)this + 0x330,0x28,param_2,param_3,param_4,param_5,param_6,param_7)
      ;
      pVVar14 = &(anonymous_namespace)::itanium_demangle::VendorExtQualType::vftable;
      uVar12 = 0x1010102;
      puVar9[2] = puVar8;
      *(undefined1 (*) [16])(puVar9 + 3) = auVar16;
    }
    else {
      lVar15 = 0;
      do {
        if ("objcproto"[lVar15] != *(char *)(lVar7 + lVar15)) goto LAB_004fb95c;
        lVar15 = lVar15 + 1;
      } while (lVar15 != 9);
      if (8 < uVar13) {
        uVar13 = 9;
      }
                    /* WARNING: Load size is inaccurate */
      uVar2 = *this;
      uVar3 = *(undefined8 *)((long)this + 8);
      *(ulong *)this = lVar7 + uVar13;
      *(long *)((long)this + 8) = lVar11;
      auVar16 = FUN_004fac30((long *)this);
      *(undefined8 *)this = uVar2;
      *(undefined8 *)((long)this + 8) = uVar3;
      if ((auVar16._0_8_ == auVar16._8_8_) ||
         (puVar8 = FUN_004fb908(this,auVar16._8_8_,param_2,param_3,param_4,param_5,param_6,param_7),
         puVar8 == (undefined8 *)0x0)) goto LAB_004fba94;
      puVar9 = FUN_004f304c((long)this + 0x330,0x28,param_2,param_3,param_4,param_5,param_6,param_7)
      ;
      uVar12 = 0x101010a;
      puVar9[2] = puVar8;
      *(undefined1 (*) [16])(puVar9 + 3) = auVar16;
      pVVar14 = (VendorExtQualType_vftable *)
                &(anonymous_namespace)::itanium_demangle::ObjCProtoName::vftable;
    }
    *(undefined4 *)(puVar9 + 1) = uVar12;
    *puVar9 = pVVar14;
  }
  return puVar9;
}


// ==== 004fbe08  (anonymous_namespace)::itanium_demangle::NoexceptSpec::vfunction5  size=120

void __thiscall
(anonymous_namespace)::itanium_demangle::NoexceptSpec::vfunction5
          (NoexceptSpec *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  NoexceptSpec_vftable *pNVar1;
  
  FUN_004f315c(param_1,"noexcept(",0x22faa8,param_3,param_4,param_5,param_6,param_7);
  pNVar1 = this[2].vftablePtr;
  (**(code **)(pNVar1->vfunction5 + 0x20))(pNVar1,param_1);
  if (*(char *)((long)&pNVar1->vfunction5 + 1) != '\x01') {
    (**(code **)(pNVar1->vfunction5 + 0x28))(pNVar1,param_1);
  }
  FUN_004f315c(param_1,")",0x22fa97,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004fbe80  (anonymous_namespace)::itanium_demangle::DynamicExceptionSpec::vfunction5  size=92

void __thiscall
(anonymous_namespace)::itanium_demangle::DynamicExceptionSpec::vfunction5
          (DynamicExceptionSpec *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  
  puVar2 = &DAT_0022fa9e;
  FUN_004f315c(param_1,&DAT_0022fa98,0x22fa9e,param_3,param_4,param_5,param_6,param_7);
  FUN_004f894c((long *)(this + 2),param_1,puVar2,param_3,param_4,param_5,param_6,param_7);
  FUN_004f0f58(param_1,1,puVar2,param_3,param_4,param_5,param_6,param_7);
  lVar1 = param_1[1];
  param_1[1] = lVar1 + 1;
  *(undefined1 *)(*param_1 + lVar1) = 0x29;
  return;
}


// ==== 004fbedc  (anonymous_namespace)::itanium_demangle::FunctionType::vfunction5  size=48

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionType::vfunction5
          (FunctionType *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x20))();
  FUN_004f315c(param_1," ",0x23169c,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004fbf0c  (anonymous_namespace)::itanium_demangle::FunctionType::vfunction6  size=356

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionType::vfunction6
          (FunctionType *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  undefined *puVar4;
  char *pcVar5;
  FunctionType_vftable *pFVar6;
  
  pcVar5 = "";
  FUN_004f315c(param_1,"(",0x22fb02,param_3,param_4,param_5,param_6,param_7);
  FUN_004f894c((long *)(this + 3),param_1,pcVar5,param_3,param_4,param_5,param_6,param_7);
  pcVar5 = "";
  FUN_004f315c(param_1,")",0x22fa97,param_3,param_4,param_5,param_6,param_7);
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x28))(this[2].vftablePtr,param_1);
  uVar2 = *(uint *)&this[5].vftablePtr;
  if ((uVar2 & 1) != 0) {
    pcVar5 = "";
    FUN_004f315c(param_1," const",0x213de3,param_3,param_4,param_5,param_6,param_7);
    uVar2 = *(uint *)&this[5].vftablePtr;
  }
  if ((uVar2 >> 1 & 1) != 0) {
    pcVar5 = "";
    FUN_004f315c(param_1," volatile",0x221747,param_3,param_4,param_5,param_6,param_7);
    uVar2 = *(uint *)&this[5].vftablePtr;
  }
  if ((uVar2 >> 2 & 1) != 0) {
    pcVar5 = "";
    FUN_004f315c(param_1," restrict",0x215c14,param_3,param_4,param_5,param_6,param_7);
  }
  cVar3 = *(char *)((long)&this[5].vftablePtr + 4);
  if (cVar3 == '\x01') {
    puVar4 = &DAT_0022fcdd;
    pcVar5 = "";
  }
  else {
    if (cVar3 != '\x02') goto LAB_004fbffc;
    puVar4 = &DAT_0022fcd9;
    pcVar5 = "";
  }
  FUN_004f315c(param_1,puVar4,(long)pcVar5,param_3,param_4,param_5,param_6,param_7);
LAB_004fbffc:
  if (this[6].vftablePtr != (FunctionType_vftable *)0x0) {
    FUN_004f0f58(param_1,1,pcVar5,param_3,param_4,param_5,param_6,param_7);
    lVar1 = param_1[1];
    param_1[1] = lVar1 + 1;
    *(undefined1 *)(*param_1 + lVar1) = 0x20;
    pFVar6 = this[6].vftablePtr;
    (**(code **)(pFVar6->vfunction1 + 0x20))(pFVar6,param_1);
    if (*(char *)((long)&pFVar6->vfunction5 + 1) != '\x01') {
                    /* WARNING: Could not recover jumptable at 0x004fc06c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(pFVar6->vfunction1 + 0x28))(pFVar6,param_1);
      return;
    }
  }
  return;
}


// ==== 004fc070  (anonymous_namespace)::itanium_demangle::ObjCProtoName::vfunction5  size=120

void __thiscall
(anonymous_namespace)::itanium_demangle::ObjCProtoName::vfunction5
          (ObjCProtoName *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  ObjCProtoName_vftable *pOVar2;
  
  pOVar2 = this[2].vftablePtr;
  (**(code **)(pOVar2->vfunction5 + 0x20))(pOVar2);
  if (*(char *)((long)&pOVar2->vfunction5 + 1) != '\x01') {
    (**(code **)(pOVar2->vfunction5 + 0x28))(pOVar2,param_1);
  }
  plVar1 = FUN_004f315c(param_1,&DAT_00228504,0x228505,param_3,param_4,param_5,param_6,param_7);
  plVar1 = FUN_004f315c(plVar1,this[3].vftablePtr,(long)this[4].vftablePtr,param_3,param_4,param_5,
                        param_6,param_7);
  FUN_004f315c(plVar1,">",0x2282fb,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004fc0e8  (anonymous_namespace)::itanium_demangle::VendorExtQualType::vfunction5  size=104

void __thiscall
(anonymous_namespace)::itanium_demangle::VendorExtQualType::vfunction5
          (VendorExtQualType *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  VendorExtQualType_vftable *pVVar2;
  
  pVVar2 = this[2].vftablePtr;
  (**(code **)(pVVar2->vfunction5 + 0x20))(pVVar2);
  if (*(char *)((long)&pVVar2->vfunction5 + 1) != '\x01') {
    (**(code **)(pVVar2->vfunction5 + 0x28))(pVVar2,param_1);
  }
  plVar1 = FUN_004f315c(param_1," ",0x23169c,param_3,param_4,param_5,param_6,param_7);
  FUN_004f315c(plVar1,this[3].vftablePtr,(long)this[4].vftablePtr,param_3,param_4,param_5,param_6,
               param_7);
  return;
}


// ==== 004fc150  (anonymous_namespace)::itanium_demangle::QualType::vfunction1  size=40

ulong __thiscall (anonymous_namespace)::itanium_demangle::QualType::vfunction1(QualType *this)

{
  char cVar1;
  ulong uVar2;
  
  cVar1 = *(char *)((long)&(this[2].vftablePtr)->vfunction2 + 1);
  if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x004fc168. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(this[2].vftablePtr)->vfunction1)();
    return uVar2;
  }
  return (ulong)(cVar1 == '\0');
}


// ==== 004fc178  (anonymous_namespace)::itanium_demangle::QualType::vfunction2  size=40

ulong __thiscall (anonymous_namespace)::itanium_demangle::QualType::vfunction2(QualType *this)

{
  char cVar1;
  ulong uVar2;
  
  cVar1 = *(char *)((long)&(this[2].vftablePtr)->vfunction2 + 2);
  if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x004fc190. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)((this[2].vftablePtr)->vfunction1 + 8))();
    return uVar2;
  }
  return (ulong)(cVar1 == '\0');
}


// ==== 004fc1a0  (anonymous_namespace)::itanium_demangle::QualType::vfunction3  size=40

ulong __thiscall (anonymous_namespace)::itanium_demangle::QualType::vfunction3(QualType *this)

{
  char cVar1;
  ulong uVar2;
  
  cVar1 = *(char *)((long)&(this[2].vftablePtr)->vfunction2 + 3);
  if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x004fc1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)((this[2].vftablePtr)->vfunction1 + 0x10))();
    return uVar2;
  }
  return (ulong)(cVar1 == '\0');
}


// ==== 004fc1c8  (anonymous_namespace)::itanium_demangle::QualType::vfunction5  size=144

void __thiscall
(anonymous_namespace)::itanium_demangle::QualType::vfunction5
          (QualType *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x20))();
  uVar1 = *(uint *)((long)&this[1].vftablePtr + 4);
  if ((uVar1 & 1) != 0) {
    FUN_004f315c(param_1," const",0x213de3,param_3,param_4,param_5,param_6,param_7);
    uVar1 = *(uint *)((long)&this[1].vftablePtr + 4);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    FUN_004f315c(param_1," volatile",0x221747,param_3,param_4,param_5,param_6,param_7);
    uVar1 = *(uint *)((long)&this[1].vftablePtr + 4);
  }
  if ((uVar1 >> 2 & 1) != 0) {
    FUN_004f315c(param_1," restrict",0x215c14,param_3,param_4,param_5,param_6,param_7);
    return;
  }
  return;
}


// ==== 004fc258  (anonymous_namespace)::itanium_demangle::PixelVectorType::vfunction5  size=120

void __thiscall
(anonymous_namespace)::itanium_demangle::PixelVectorType::vfunction5
          (PixelVectorType *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  PixelVectorType_vftable *pPVar1;
  
  FUN_004f315c(param_1,"pixel vector[",0x225d32,param_3,param_4,param_5,param_6,param_7);
  pPVar1 = this[2].vftablePtr;
  (**(code **)(pPVar1->vfunction5 + 0x20))(pPVar1,param_1);
  if (*(char *)((long)&pPVar1->vfunction5 + 1) != '\x01') {
    (**(code **)(pPVar1->vfunction5 + 0x28))(pPVar1,param_1);
  }
  FUN_004f315c(param_1,"]",0x225d21,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004fc2d0  (anonymous_namespace)::itanium_demangle::VectorType::vfunction5  size=176

void __thiscall
(anonymous_namespace)::itanium_demangle::VectorType::vfunction5
          (VectorType *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  VectorType_vftable *pVVar1;
  
  pVVar1 = this[2].vftablePtr;
  (**(code **)(pVVar1->vfunction5 + 0x20))(pVVar1);
  if (*(char *)((long)&pVVar1->vfunction5 + 1) != '\x01') {
    (**(code **)(pVVar1->vfunction5 + 0x28))(pVVar1,param_1);
  }
  FUN_004f315c(param_1," vector[",0x225d32,param_3,param_4,param_5,param_6,param_7);
  pVVar1 = this[3].vftablePtr;
  if ((pVVar1 != (VectorType_vftable *)0x0) &&
     ((**(code **)(pVVar1->vfunction5 + 0x20))(pVVar1,param_1),
     *(char *)((long)&pVVar1->vfunction5 + 1) != '\x01')) {
    (**(code **)(pVVar1->vfunction5 + 0x28))(pVVar1,param_1);
  }
  FUN_004f315c(param_1,"]",0x225d21,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004fc380  (anonymous_namespace)::itanium_demangle::ArrayType::vfunction5  size=16

void __thiscall (anonymous_namespace)::itanium_demangle::ArrayType::vfunction5(ArrayType *this)

{
                    /* WARNING: Could not recover jumptable at 0x004fc38c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x20))();
  return;
}


// ==== 004fc390  (anonymous_namespace)::itanium_demangle::ArrayType::vfunction6  size=192

void __thiscall
(anonymous_namespace)::itanium_demangle::ArrayType::vfunction6
          (ArrayType *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ArrayType_vftable *pAVar1;
  
  if ((param_1[1] == 0) || (*(char *)(param_1[1] + *param_1 + -1) != ']')) {
    FUN_004f315c(param_1," ",0x23169c,param_3,param_4,param_5,param_6,param_7);
  }
  FUN_004f315c(param_1,&DAT_00225d37,0x225d38,param_3,param_4,param_5,param_6,param_7);
  pAVar1 = this[3].vftablePtr;
  if ((pAVar1 != (ArrayType_vftable *)0x0) &&
     ((**(code **)(pAVar1->vfunction1 + 0x20))(pAVar1,param_1),
     *(char *)((long)&pAVar1->vfunction1 + 1) != '\x01')) {
    (**(code **)(pAVar1->vfunction1 + 0x28))(pAVar1,param_1);
  }
  FUN_004f315c(param_1,"]",0x225d21,param_3,param_4,param_5,param_6,param_7);
                    /* WARNING: Could not recover jumptable at 0x004fc44c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x28))(this[2].vftablePtr,param_1);
  return;
}


// ==== 004fc450  (anonymous_namespace)::itanium_demangle::PointerToMemberType::vfunction1  size=40

ulong __thiscall
(anonymous_namespace)::itanium_demangle::PointerToMemberType::vfunction1(PointerToMemberType *this)

{
  char cVar1;
  ulong uVar2;
  
  cVar1 = *(char *)((long)&(this[3].vftablePtr)->vfunction5 + 1);
  if (cVar1 == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x004fc468. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(this[3].vftablePtr)->vfunction1)();
    return uVar2;
  }
  return (ulong)(cVar1 == '\0');
}


// ==== 004fc478  (anonymous_namespace)::itanium_demangle::PointerToMemberType::vfunction5  size=228

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerToMemberType::vfunction5
          (PointerToMemberType *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char cVar1;
  PointerToMemberType_vftable *pPVar2;
  ulong uVar3;
  char *pcVar4;
  
  (**(code **)((this[3].vftablePtr)->vfunction1 + 0x20))();
  pPVar2 = this[3].vftablePtr;
  cVar1 = *(char *)((long)&pPVar2->vfunction5 + 2);
  pcVar4 = "(";
  if (cVar1 != '\0') {
    if (cVar1 == '\x02') {
      uVar3 = (**(code **)(pPVar2->vfunction1 + 8))(pPVar2,param_1);
      if ((uVar3 & 1) != 0) goto LAB_004fc4f8;
      pPVar2 = this[3].vftablePtr;
    }
    cVar1 = *(char *)((long)&pPVar2->vfunction5 + 3);
    pcVar4 = "(";
    if ((cVar1 != '\0') &&
       ((cVar1 != '\x02' ||
        (uVar3 = (**(code **)(pPVar2->vfunction1 + 0x10))(pPVar2,param_1), (uVar3 & 1) == 0)))) {
      pcVar4 = " ";
    }
  }
LAB_004fc4f8:
  FUN_004f315c(param_1,pcVar4,(long)(pcVar4 + 1),param_3,param_4,param_5,param_6,param_7);
  pPVar2 = this[2].vftablePtr;
  (**(code **)(pPVar2->vfunction1 + 0x20))(pPVar2,param_1);
  if (*(char *)((long)&pPVar2->vfunction5 + 1) != '\x01') {
    (**(code **)(pPVar2->vfunction1 + 0x28))(pPVar2,param_1);
  }
  FUN_004f315c(param_1,&DAT_0022ae6b,0x22ae6e,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004fc55c  (anonymous_namespace)::itanium_demangle::PointerToMemberType::vfunction6  size=144

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerToMemberType::vfunction6
          (PointerToMemberType *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char cVar1;
  PointerToMemberType_vftable *pPVar2;
  ulong uVar3;
  
  pPVar2 = this[3].vftablePtr;
  cVar1 = *(char *)((long)&pPVar2->vfunction5 + 2);
  if (cVar1 != '\0') {
    if (cVar1 == '\x02') {
      uVar3 = (**(code **)(pPVar2->vfunction1 + 8))(pPVar2,param_1);
      if ((uVar3 & 1) != 0) goto LAB_004fc5bc;
      pPVar2 = this[3].vftablePtr;
    }
    cVar1 = *(char *)((long)&pPVar2->vfunction5 + 3);
    if ((cVar1 != '\0') &&
       ((cVar1 != '\x02' ||
        (uVar3 = (**(code **)(pPVar2->vfunction1 + 0x10))(pPVar2,param_1), (uVar3 & 1) == 0))))
    goto LAB_004fc5d0;
  }
LAB_004fc5bc:
  FUN_004f315c(param_1,")",0x22fa97,param_3,param_4,param_5,param_6,param_7);
LAB_004fc5d0:
                    /* WARNING: Could not recover jumptable at 0x004fc5e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[3].vftablePtr)->vfunction1 + 0x28))(this[3].vftablePtr,param_1);
  return;
}


// ==== 004fc5ec  (anonymous_namespace)::itanium_demangle::ElaboratedTypeSpefType::vfunction5  size=132

void __thiscall
(anonymous_namespace)::itanium_demangle::ElaboratedTypeSpefType::vfunction5
          (ElaboratedTypeSpefType *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  long *plVar2;
  char *pcVar3;
  
  pcVar3 = (this->data).offset_0x10;
  plVar2 = FUN_004f315c(param_1,(this->data).offset_0x8,(long)pcVar3,param_3,param_4,param_5,param_6
                        ,param_7);
  FUN_004f0f58(plVar2,1,pcVar3,param_3,param_4,param_5,param_6,param_7);
  lVar1 = param_1[1];
  param_1[1] = lVar1 + 1;
  *(undefined1 *)(*param_1 + lVar1) = 0x20;
  plVar2 = (this->data).offset_0x18;
  (**(code **)(*plVar2 + 0x20))(plVar2,param_1);
  if (*(char *)((long)plVar2 + 9) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004fc66c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x28))(plVar2,param_1);
  return;
}


// ==== 004fc670  (anonymous_namespace)::itanium_demangle::PointerType::vfunction5  size=328

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerType::vfunction5
          (PointerType *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char cVar1;
  bool bVar2;
  ulong uVar3;
  vfunction5 *pvVar4;
  char *pcVar5;
  ~QuickbootDoneDisplayingNUXState *p_Var6;
  char *pcVar7;
  PointerType_vftable *pPVar8;
  
  pPVar8 = this[2].vftablePtr;
  if (*(char *)&pPVar8->vfunction5 == '\n') {
    bVar2 = FUN_004fc86c((long)pPVar8);
    pPVar8 = this[2].vftablePtr;
    if (!bVar2) goto LAB_004fc6cc;
    FUN_004f315c(param_1,&DAT_002284f1,0x2284f4,param_3,param_4,param_5,param_6,param_7);
    p_Var6 = pPVar8->~QuickbootDoneDisplayingNUXState;
    pvVar4 = pPVar8->vfunction5;
    pcVar5 = ">";
    pcVar7 = "";
  }
  else {
LAB_004fc6cc:
    (**(code **)(pPVar8->vfunction1 + 0x20))(pPVar8,param_1);
    pPVar8 = this[2].vftablePtr;
    cVar1 = *(char *)((long)&pPVar8->vfunction5 + 2);
    if ((cVar1 == '\0') ||
       ((cVar1 == '\x02' &&
        (uVar3 = (**(code **)(pPVar8->vfunction1 + 8))(pPVar8,param_1), (uVar3 & 1) != 0)))) {
      FUN_004f315c(param_1," ",0x23169c,param_3,param_4,param_5,param_6,param_7);
    }
    pPVar8 = this[2].vftablePtr;
    pcVar5 = "*";
    p_Var6 = (~QuickbootDoneDisplayingNUXState *)0x22fb01;
    cVar1 = *(char *)((long)&pPVar8->vfunction5 + 2);
    if (cVar1 != '\0') {
      if (cVar1 == '\x02') {
        uVar3 = (**(code **)(pPVar8->vfunction1 + 8))(pPVar8,param_1);
        if ((uVar3 & 1) != 0) goto LAB_004fc78c;
        pPVar8 = this[2].vftablePtr;
      }
      cVar1 = *(char *)((long)&pPVar8->vfunction5 + 3);
      pcVar7 = "";
      if (cVar1 != '\0') {
        if (cVar1 != '\x02') goto LAB_004fc79c;
        uVar3 = (**(code **)(pPVar8->vfunction1 + 0x10))(pPVar8,param_1);
        pcVar7 = "";
        if ((uVar3 & 1) == 0) goto LAB_004fc79c;
      }
    }
LAB_004fc78c:
    pcVar7 = "";
    pvVar4 = (vfunction5 *)0x22fb02;
  }
  FUN_004f315c(param_1,p_Var6,(long)pvVar4,param_3,param_4,param_5,param_6,param_7);
LAB_004fc79c:
  FUN_004f315c(param_1,pcVar5,(long)pcVar7,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 004fc7b8  (anonymous_namespace)::itanium_demangle::PointerType::vfunction6  size=180

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerType::vfunction6
          (PointerType *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char cVar1;
  bool bVar2;
  PointerType_vftable *pPVar3;
  ulong uVar4;
  
  pPVar3 = this[2].vftablePtr;
  if (*(char *)&pPVar3->vfunction5 == '\n') {
    bVar2 = FUN_004fc86c((long)pPVar3);
    if (bVar2) {
      return;
    }
    pPVar3 = this[2].vftablePtr;
  }
  cVar1 = *(char *)((long)&pPVar3->vfunction5 + 2);
  if (cVar1 != '\0') {
    if (cVar1 == '\x02') {
      uVar4 = (**(code **)(pPVar3->vfunction1 + 8))(pPVar3,param_1);
      if ((uVar4 & 1) != 0) goto LAB_004fc83c;
      pPVar3 = this[2].vftablePtr;
    }
    cVar1 = *(char *)((long)&pPVar3->vfunction5 + 3);
    if ((cVar1 != '\0') &&
       ((cVar1 != '\x02' ||
        (uVar4 = (**(code **)(pPVar3->vfunction1 + 0x10))(pPVar3,param_1), (uVar4 & 1) == 0))))
    goto LAB_004fc850;
  }
LAB_004fc83c:
  FUN_004f315c(param_1,")",0x22fa97,param_3,param_4,param_5,param_6,param_7);
LAB_004fc850:
                    /* WARNING: Could not recover jumptable at 0x004fc868. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x28))(this[2].vftablePtr,param_1);
  return;
}


// ==== 004fc86c  FUN_004fc86c  size=108

bool FUN_004fc86c(long param_1)

{
  char *pcVar1;
  char *pcVar2;
  bool bVar3;
  long lVar4;
  char *pcVar5;
  char *pcVar6;
  
  lVar4 = *(long *)(param_1 + 0x10);
  if (*(char *)(lVar4 + 8) == '\a') {
    pcVar1 = *(char **)(lVar4 + 0x10);
    pcVar2 = *(char **)(lVar4 + 0x18);
    if ((long)pcVar2 - (long)pcVar1 == 0xb) {
      if (pcVar1 == pcVar2) {
        return true;
      }
      pcVar5 = "objc_object";
      do {
        pcVar6 = pcVar1 + 1;
        bVar3 = *pcVar1 == *pcVar5;
        if (!bVar3) {
          return bVar3;
        }
        pcVar5 = pcVar5 + 1;
        pcVar1 = pcVar6;
      } while (pcVar6 != pcVar2);
      return bVar3;
    }
  }
  return false;
}


// ==== 004fc8d8  (anonymous_namespace)::itanium_demangle::ReferenceType::vfunction5  size=332

void __thiscall
(anonymous_namespace)::itanium_demangle::ReferenceType::vfunction5
          (ReferenceType *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined1 auVar5 [16];
  
  if (*(char *)((long)&this[3].vftablePtr + 4) != '\0') {
    return;
  }
  *(undefined1 *)((long)&this[3].vftablePtr + 4) = 1;
                    /* try { // try from 004fc8fc to 004fc9ff has its CatchHandler @ 004fca24 */
  auVar5 = FUN_004fcafc((long)this,param_1);
  plVar4 = auVar5._8_8_;
  (**(code **)(*plVar4 + 0x20))(plVar4,param_1);
  if (*(char *)((long)plVar4 + 10) == '\0') {
LAB_004fc944:
    lVar3 = __strlen_chk(" ",2);
    FUN_004f315c(param_1," ",(long)("Event  " + lVar3 + 6),param_3,param_4,param_5,param_6,param_7);
LAB_004fc968:
    if ((*(char *)((long)plVar4 + 10) != '\0') &&
       ((*(char *)((long)plVar4 + 10) != '\x02' ||
        (uVar2 = (**(code **)(*plVar4 + 8))(plVar4,param_1), (uVar2 & 1) == 0)))) goto LAB_004fc990;
  }
  else {
    if (*(char *)((long)plVar4 + 10) == '\x02') {
      uVar2 = (**(code **)(*plVar4 + 8))(plVar4,param_1);
      if ((uVar2 & 1) != 0) goto LAB_004fc944;
      goto LAB_004fc968;
    }
LAB_004fc990:
    if ((*(char *)((long)plVar4 + 0xb) != '\0') &&
       ((*(char *)((long)plVar4 + 0xb) != '\x02' ||
        (uVar2 = (**(code **)(*plVar4 + 0x10))(plVar4,param_1), (uVar2 & 1) == 0))))
    goto LAB_004fc9dc;
  }
  lVar3 = __strlen_chk("(",2);
  FUN_004f315c(param_1,"(",(long)("sizeof... (" + lVar3 + 10),param_3,param_4,param_5,param_6,
               param_7);
LAB_004fc9dc:
  puVar1 = &DAT_0022fcde;
  if (auVar5._0_4_ != 0) {
    puVar1 = &DAT_0022fcda;
  }
  lVar3 = __strlen_chk(puVar1,3);
  FUN_004f315c(param_1,puVar1,(long)(puVar1 + lVar3),param_3,param_4,param_5,param_6,param_7);
  *(undefined1 *)((long)&this[3].vftablePtr + 4) = 0;
  return;
}


// ==== 004fca2c  (anonymous_namespace)::itanium_demangle::ReferenceType::vfunction6  size=200

void __thiscall
(anonymous_namespace)::itanium_demangle::ReferenceType::vfunction6
          (ReferenceType *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  
  if (*(char *)((long)&this[3].vftablePtr + 4) == '\0') {
    *(undefined1 *)((long)&this[3].vftablePtr + 4) = 1;
                    /* try { // try from 004fca50 to 004fcadf has its CatchHandler @ 004fcaf4 */
    auVar4 = FUN_004fcafc((long)this,param_1);
    plVar3 = auVar4._8_8_;
    if (((*(char *)((long)plVar3 + 10) == '\0') ||
        (((*(char *)((long)plVar3 + 10) == '\x02' &&
          (uVar1 = (**(code **)(*plVar3 + 8))(plVar3,param_1), (uVar1 & 1) != 0)) ||
         (*(char *)((long)plVar3 + 0xb) == '\0')))) ||
       ((*(char *)((long)plVar3 + 0xb) == '\x02' &&
        (uVar1 = (**(code **)(*plVar3 + 0x10))(plVar3,param_1), (uVar1 & 1) != 0)))) {
      lVar2 = __strlen_chk(")",2);
      FUN_004f315c(param_1,")",
                   (long)(
                         "static void OVR::Guardian::GuardianSurfaceHelper::SortWallsPoints(std::vector<std::vector<Vector3f>> &)"
                         + lVar2 + 0x66),param_3,param_4,param_5,param_6,param_7);
    }
    (**(code **)(*plVar3 + 0x28))(plVar3,param_1);
    *(undefined1 *)((long)&this[3].vftablePtr + 4) = 0;
  }
  return;
}


// ==== 004fcafc  FUN_004fcafc  size=104

undefined1  [16] FUN_004fcafc(long param_1,undefined8 param_2)

{
  uint uVar1;
  long lVar2;
  code *pcVar3;
  long *plVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  
  plVar4 = *(long **)(param_1 + 0x10);
  pcVar3 = *(code **)(*plVar4 + 0x18);
  uVar5 = *(uint *)(param_1 + 0x18);
  while (lVar2 = (*pcVar3)(plVar4,param_2), *(char *)(lVar2 + 8) == '\f') {
    plVar4 = *(long **)(lVar2 + 0x10);
    uVar1 = *(uint *)(lVar2 + 0x18);
    if ((int)uVar5 <= (int)*(uint *)(lVar2 + 0x18)) {
      uVar1 = uVar5;
    }
    pcVar3 = *(code **)(*plVar4 + 0x18);
    uVar5 = uVar1;
  }
  auVar6._4_4_ = 0;
  auVar6._0_4_ = uVar5;
  auVar6._8_8_ = plVar4;
  return auVar6;
}


// ==== 004fcb64  (anonymous_namespace)::itanium_demangle::PostfixQualifiedType::vfunction5  size=52

void __thiscall
(anonymous_namespace)::itanium_demangle::PostfixQualifiedType::vfunction5
          (PostfixQualifiedType *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  (**(code **)((this[2].vftablePtr)->vfunction5 + 0x20))();
  FUN_004f315c(param_1,this[3].vftablePtr,(long)this[4].vftablePtr,param_3,param_4,param_5,param_6,
               param_7);
  return;
}


// ==== 004fcb98  FUN_004fcb98  size=8

undefined8 FUN_004fcb98(undefined8 *param_1)

{
  return *param_1;
}


// ==== 004fcba0  FUN_004fcba0  size=32

bool FUN_004fcba0(ulong *param_1)

{
  return *param_1 >> 8 == 0x434c4e47432b2b;
}


// ==== 00505ff0  FUN_00505ff0  size=48

int FUN_00505ff0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  
  if (DAT_00565f5c != '\0') {
    iVar1 = *param_3;
    if (iVar1 == param_1) {
      *param_3 = param_2;
    }
    return iVar1;
  }
  do {
    iVar1 = *param_3;
    if (iVar1 != param_1) {
      return iVar1;
    }
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar3) {
      *param_3 = param_2;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  return iVar1;
}


// ==== 00506020  FUN_00506020  size=48

long FUN_00506020(long param_1,long param_2,long *param_3)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  
  if (DAT_00565f5c != '\0') {
    lVar3 = *param_3;
    if (lVar3 == param_1) {
      *param_3 = param_2;
    }
    return lVar3;
  }
  do {
    lVar3 = *param_3;
    if (lVar3 != param_1) {
      return lVar3;
    }
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar2) {
      *param_3 = param_2;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  return lVar3;
}


// ==== 00506050  FUN_00506050  size=48

long FUN_00506050(long param_1,long param_2,long *param_3)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  
  if (DAT_00565f5c != '\0') {
    lVar3 = *param_3;
    if (lVar3 == param_1) {
      *param_3 = param_2;
    }
    return lVar3;
  }
  do {
    lVar3 = *param_3;
    if (lVar3 != param_1) {
      return lVar3;
    }
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar2) {
      *param_3 = param_2;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  return lVar3;
}


// ==== 00506080  FUN_00506080  size=40

undefined1 FUN_00506080(undefined1 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  char cVar2;
  bool bVar3;
  
  if (DAT_00565f5c == '\0') {
    do {
      uVar1 = *param_2;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar3) {
        *param_2 = param_1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    return uVar1;
  }
  LOAcquire();
  uVar1 = *param_2;
  *param_2 = param_1;
  LORelease();
  return uVar1;
}


// ==== 005060b0  FUN_005060b0  size=40

undefined4 FUN_005060b0(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  
  if (DAT_00565f5c == '\0') {
    do {
      uVar3 = *param_2;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = param_1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return uVar3;
  }
  uVar3 = *param_2;
  *param_2 = param_1;
  return uVar3;
}


// ==== 005060e0  FUN_005060e0  size=40

undefined8 FUN_005060e0(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  
  if (DAT_00565f5c == '\0') {
    do {
      uVar3 = *param_2;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = param_1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return uVar3;
  }
  LOAcquire();
  uVar3 = *param_2;
  *param_2 = param_1;
  LORelease();
  return uVar3;
}


// ==== 00506110  FUN_00506110  size=44

int FUN_00506110(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  
  if (DAT_00565f5c == '\0') {
    do {
      iVar3 = *param_2;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = iVar3 + param_1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return iVar3;
  }
  iVar3 = *param_2;
  *param_2 = iVar3 + param_1;
  return iVar3;
}


// ==== 00506140  FUN_00506140  size=44

int FUN_00506140(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  
  if (DAT_00565f5c == '\0') {
    do {
      iVar3 = *param_2;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = iVar3 + param_1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return iVar3;
  }
  LOAcquire();
  iVar3 = *param_2;
  *param_2 = iVar3 + param_1;
  LORelease();
  return iVar3;
}


// ==== 00506170  FUN_00506170  size=44

long FUN_00506170(long param_1,long *param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  
  if (DAT_00565f5c == '\0') {
    do {
      lVar3 = *param_2;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = lVar3 + param_1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return lVar3;
  }
  lVar3 = *param_2;
  *param_2 = lVar3 + param_1;
  return lVar3;
}


// ==== 005061a0  FUN_005061a0  size=44

long FUN_005061a0(long param_1,long *param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  
  if (DAT_00565f5c == '\0') {
    do {
      lVar3 = *param_2;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = lVar3 + param_1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return lVar3;
  }
  LOAcquire();
  lVar3 = *param_2;
  *param_2 = lVar3 + param_1;
  LORelease();
  return lVar3;
}


// ==== 005061d0  FUN_005061d0  size=44

uint FUN_005061d0(uint param_1,uint *param_2)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  
  if (DAT_00565f5c == '\0') {
    do {
      uVar3 = *param_2;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = uVar3 & (param_1 ^ 0xffffffff);
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return uVar3;
  }
  LOAcquire();
  uVar3 = *param_2;
  *param_2 = uVar3 & ~param_1;
  LORelease();
  return uVar3;
}


// ==== 005061fc  FUN_005061fc  size=8

void FUN_005061fc(long param_1,undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16,undefined8 param_17,byte param_18,undefined8 param_19,
                 void *param_20,undefined8 param_21,undefined8 param_22)

{
  *(long *)(param_1 + 0x6e8) = param_2._8_8_;
  *(long *)(param_1 + 0x6e0) = param_2._0_8_;
  FUN_002cf00c(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11,
               param_12,param_13,param_14,param_15,param_16,param_17,param_18,param_19,param_20,
               param_21,param_22);
  return;
}


// ==== 00506204  FUN_00506204  size=8

void FUN_00506204(long param_1,undefined1 param_2 [16],undefined1 param_3 [16],undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17,undefined8 param_18,byte param_19,undefined8 param_20,
                 void *param_21,undefined8 param_22,undefined8 param_23)

{
  *(long *)(param_1 + 0x378) = param_3._8_8_;
  *(long *)(param_1 + 0x370) = param_3._0_8_;
  FUN_002e9008(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11,
               param_12,param_13,param_14,param_15,param_16,param_17,param_18,param_19,param_20,
               param_21,param_22,param_23);
  return;
}


// ==== 0050620c  FUN_0050620c  size=8

void FUN_0050620c(long param_1,undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16,undefined8 param_17,byte param_18,undefined8 param_19,
                 void *param_20,undefined8 param_21,undefined8 param_22)

{
  *(long *)(param_1 + 0xd28) = param_3._8_8_;
  *(long *)(param_1 + 0xd20) = param_3._0_8_;
  FUN_002f900c(param_2,param_3._0_8_,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16,param_17,param_18,param_19,
               param_20,param_21,param_22);
  return;
}


// ==== 00506214  FUN_00506214  size=8

void FUN_00506214(long param_1,undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16,undefined8 param_17,byte param_18,undefined8 param_19,
                 void *param_20,undefined8 param_21,undefined8 param_22)

{
  *(long *)(param_1 + 200) = param_2._8_8_;
  *(long *)(param_1 + 0xc0) = param_2._0_8_;
  FUN_0036c00c(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11,
               param_12,param_13,param_14,param_15,param_16,param_17,param_18,param_19,param_20,
               param_21,param_22);
  return;
}


// ==== 0050621c  FUN_0050621c  size=8

void FUN_0050621c(long param_1,undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16,undefined8 param_17,byte param_18,undefined8 param_19,
                 void *param_20,undefined8 param_21,undefined8 param_22)

{
  *(long *)(param_1 + 0xb88) = param_3._8_8_;
  *(long *)(param_1 + 0xb80) = param_3._0_8_;
  FUN_003d3008(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11,
               param_12,param_13,param_14,param_15,param_16,param_17,param_18,param_19,param_20,
               param_21,param_22);
  return;
}


// ==== 00506224  FUN_00506224  size=8

void FUN_00506224(long param_1,undefined1 param_2 [16],undefined1 param_3 [16],undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17,undefined8 param_18,byte param_19,undefined8 param_20,
                 void *param_21,undefined8 param_22,undefined8 param_23)

{
  FUN_0043500c(param_2,*(undefined1 (*) [16])(param_1 + 0x620),param_4,param_5,param_6,param_7,
               param_8,param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_16,
               param_17,param_18,param_19,param_20,param_21,param_22,param_23);
  return;
}


// ==== 0050622c  FUN_0050622c  size=8

void FUN_0050622c(long param_1)

{
  FUN_0045a008(param_1);
  return;
}


// ==== 00506234  FUN_00506234  size=8

void FUN_00506234(undefined8 param_1,undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 param_9)

{
  FUN_00483004(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}


// ==== 00506240  FUN_00506240  size=20

void FUN_00506240(void)

{
  (*(code *)PTR_00524a40)();
  return;
}


