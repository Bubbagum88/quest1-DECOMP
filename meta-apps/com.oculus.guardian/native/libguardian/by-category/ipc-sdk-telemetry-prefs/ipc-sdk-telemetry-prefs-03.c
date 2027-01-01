// ipc-sdk-telemetry-prefs part 3 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   002e3240  GuardianADBCommands__src_GuardianADBCommands__002e3240  [source]
//   002e37ec  GuardianADBCommands__FUN_002e37ec  [neighbor]
//   002e38cc  GuardianADBCommands__FUN_002e38cc  [neighbor]
//   002e3a68  GuardianADBCommands::ProcessJsonCmd  [checklist]
//   002e3eb4  GuardianADBCommands__FUN_002e3eb4  [neighbor]
//   002e41f4  GuardianADBCommands__src_GuardianADBCommands__002e41f4  [source]
//   002eb988  GuardianBreadcrumbsHelper::GetInstance  [checklist]
//   002ebde4  GuardianBreadcrumbsHelper::AddBreadcrumb  [checklist]
//   002ebe10  GuardianBreadcrumbsHelper::AddBreadcrumbStamped  [checklist]
//   002ebe54  GuardianBreadcrumbsHelper::AddProvider  [checklist]
//   0030add4  GuardianConfig::RefreshRegistry  [checklist]
//   0030aee8  GuardianConfig::GetEntryDisplayName  [checklist]
//   0030b690  GuardianConfig::LookupFeatureFlag  [checklist]
//   0033af74  GuardianConfig::GetParamNameTable  [checklist]
//   0033b9bc  GuardianConfig::SetParam  [checklist]
//   00317b70  GuardianJSONHelper__src_GuardianJSONHelper__00317b70  [source]
//   00317cd0  GuardianJSONHelper::ParseGuardianSettings  [tag]
//   00318340  GuardianJSONHelper::WriteGuardianSettings  [tag]
//   003189a4  GuardianJSONHelper__OVR::Guardian::GuardianJSONHelper::vfunction4  [source]
//   00318b84  GuardianJSONHelper__FUN_00318b84  [neighbor]
//   00318dc4  GuardianJSONHelper__OVR::Guardian::GuardianJSONHelper::vfunction6  [source]
//   00318e4c  GuardianJSONHelper__OVR::Guardian::GuardianJSONHelper::vfunction7  [source]
//   00318f94  GuardianJSONHelper__FUN_00318f94  [neighbor]
//   00319030  GuardianJSONHelper::ParseJSONFile  [tag]
//   00319134  GuardianJSONHelper__src_GuardianJSONHelper__00319134  [source]
//   003197a4  GuardianJSONHelper::ReadGuardianDataFromJson  [tag]
//   00326a74  GuardianLifecycleMgr::Init  [checklist]
//   00326d48  GuardianLifecycleMgr::Start  [checklist]
//   00326f54  GuardianLifecycleMgr::TickRunning  [checklist]

// ==== 002e3240  src_GuardianADBCommands__002e3240  size=412

void src_GuardianADBCommands__002e3240
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,int *param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  undefined4 uVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_40 [8];
  ulong local_38;
  void *local_30;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  if (*param_10 == 6) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_40,
                 (byte *)(param_10 + 2),param_11,param_12,param_13,param_14,param_15,param_16);
  }
  else {
    FUN_002ca5f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)local_40,
                 "Unknown",param_11,param_12,param_13,param_14,param_15,param_16);
  }
  pvVar1 = (void *)((ulong)local_40 | 1);
  if (((byte)local_40[0] & 1) != 0) {
    pvVar1 = local_30;
  }
                    /* try { // try from 002e32a4 to 002e32bb has its CatchHandler @ 002e33ec */
  auVar7 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                        "ProcessJsonCmd_OverrideLMKState %s",pvVar1,param_13,param_14,param_15,
                        param_16);
  uVar6 = (ulong)((byte)local_40[0] >> 1);
  uVar2 = uVar6;
  if (((byte)local_40[0] & 1) != 0) {
    uVar2 = local_38;
  }
  if (uVar2 == 4) {
                    /* try { // try from 002e32d8 to 002e32f3 has its CatchHandler @ 002e33e4 */
    uVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_40,0,
                       0xffffffffffffffff,"None",4,param_14,param_15,param_16);
    if (uVar4 == 0) {
      uVar5 = 0;
      goto LAB_002e3398;
    }
    uVar6 = (ulong)((byte)local_40[0] >> 1);
    auVar7 = extraout_q0;
  }
  uVar2 = uVar6;
  if (((byte)local_40[0] & 1) != 0) {
    uVar2 = local_38;
  }
  if (uVar2 == 4) {
                    /* try { // try from 002e3318 to 002e3333 has its CatchHandler @ 002e33e0 */
    uVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_40,0,
                       0xffffffffffffffff,&DAT_00221461,4,param_14,param_15,param_16);
    if (uVar4 == 0) {
      uVar5 = 1;
      goto LAB_002e3398;
    }
    uVar6 = (ulong)((byte)local_40[0] >> 1);
    auVar7 = extraout_q0_00;
  }
  if (((byte)local_40[0] & 1) != 0) {
    uVar6 = local_38;
  }
  if (uVar6 == 8) {
                    /* try { // try from 002e3358 to 002e3373 has its CatchHandler @ 002e33dc */
    uVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_40,0,
                       0xffffffffffffffff,"Critical",8,param_14,param_15,param_16);
    uVar5 = 3;
    if (uVar4 != 0) {
      uVar5 = 0xffffffff;
    }
  }
  else {
    uVar5 = 0xffffffff;
  }
LAB_002e3398:
                    /* try { // try from 002e33a4 to 002e33a7 has its CatchHandler @ 002e33e8 */
  (**(code **)(**(long **)(param_9 + 0x158) + 8))(*(long **)(param_9 + 0x158),uVar5);
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar3 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002e37ec  FUN_002e37ec  size=184

void FUN_002e37ec(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  
  puVar4 = PTR_vtable_00522d68;
  puVar1 = PTR_vtable_00522d68 + 0x40;
  lVar2 = *(long *)(PTR_VTT_00522d58 + 8);
  uVar3 = *(undefined8 *)(PTR_VTT_00522d58 + 0x10);
  param_9[0xf] = (long)puVar1;
  *param_9 = lVar2;
  *(undefined8 *)((long)param_9 + *(long *)(lVar2 + -0x18)) = uVar3;
  param_9[1] = 0;
  this = (ios_base *)((long)param_9 + *(long *)(*param_9 + -0x18));
                    /* try { // try from 002e3854 to 002e385f has its CatchHandler @ 002e38b8 */
  std::__ndk1::ios_base::init
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
             (long)(param_9 + 2),param_11,param_12,param_13,param_14,param_15,param_16);
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x90) = 0xffffffff;
  *param_9 = (long)(puVar4 + 0x18);
  param_9[0xf] = (long)puVar1;
  auVar5._8_4_ = (uint)param_11 | 8;
  auVar5._0_8_ = param_10;
  auVar5._12_4_ = 0;
                    /* try { // try from 002e387c to 002e3887 has its CatchHandler @ 002e38a4 */
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
            ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             (param_9 + 2),auVar5,param_12,param_13,param_14,param_15,param_16,unaff_x29,unaff_x30,
             unaff_x27,in_stack_ffffffffffffffb8,unaff_x26,unaff_x25,unaff_x24,unaff_x23,unaff_x22,
             unaff_x21);
  return;
}


// ==== 002e38cc  FUN_002e38cc  size=324

long * FUN_002e38cc(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   long *param_9,
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                   *param_10,byte param_11,undefined8 param_12,undefined8 param_13,
                   undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ios_base *this;
  byte *pbVar1;
  long lVar2;
  uint uVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 extraout_q0 [16];
  sentry local_50 [8];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar5 = 1;
  auVar7 = std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::sentry::sentry
                     (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_50,
                      param_9,1,param_12,param_13,param_14,param_15,param_16);
  if (local_50[0] != (sentry)0x0) {
    if (((byte)*param_10 & 1) == 0) {
      *(undefined2 *)param_10 = 0;
    }
    else {
      **(undefined1 **)(param_10 + 0x10) = 0;
      *(undefined8 *)(param_10 + 8) = 0;
    }
    lVar6 = 0;
    do {
      plVar4 = *(long **)((long)param_9 + *(long *)(*param_9 + -0x18) + 0x28);
      pbVar1 = (byte *)plVar4[3];
      if (pbVar1 == (byte *)plVar4[4]) {
                    /* try { // try from 002e3968 to 002e396b has its CatchHandler @ 002e3a10 */
        uVar3 = (**(code **)(*plVar4 + 0x50))();
        auVar7 = extraout_q0;
        if (uVar3 == 0xffffffff) {
          uVar3 = 6;
          if (lVar6 != 0) {
            uVar3 = 2;
          }
          goto LAB_002e39c8;
        }
      }
      else {
        plVar4[3] = (long)(pbVar1 + 1);
        uVar3 = (uint)*pbVar1;
      }
      if ((uVar3 & 0xff) == (uint)param_11) {
        uVar3 = 0;
        goto LAB_002e39c8;
      }
                    /* try { // try from 002e3984 to 002e398f has its CatchHandler @ 002e3a14 */
      auVar7 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               push_back(auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                         SUB41(uVar3,0));
      lVar6 = lVar6 + -1;
    } while ((((byte)*param_10 & 1) == 0) || (*(long *)(param_10 + 8) != -0x11));
    uVar3 = 4;
LAB_002e39c8:
    this = (ios_base *)((long)param_9 + *(long *)(*param_9 + -0x18));
    std::__ndk1::ios_base::clear
              (auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
               (ulong)(*(uint *)(this + 0x20) | uVar3),uVar5,param_12,param_13,param_14,param_15,
               param_16);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_9;
}


// ==== 002e3a68  src_GuardianADBCommands__002e3a68  size=1004

void src_GuardianADBCommands__002e3a68
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
               undefined8 param_7,undefined8 param_8,long param_9,dynamic *param_10,
               undefined8 param_11,long param_12,
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
               *param_13,
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
               **param_14,
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
               *param_15,undefined8 param_16)

{
  char *__s1;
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
  int iVar36;
  uint uVar37;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **ppbVar38;
  mutex *pmVar39;
  ulong uVar40;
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
  undefined8 extraout_x1_17;
  undefined8 extraout_x1_18;
  undefined8 extraout_x1_19;
  undefined8 extraout_x1_20;
  undefined8 extraout_x1_21;
  undefined8 extraout_x1_22;
  undefined8 extraout_x1_23;
  undefined8 uVar41;
  ulong extraout_x1_24;
  ulong extraout_x1_25;
  char *pcVar42;
  long lVar43;
  long *plVar44;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  float fVar45;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  undefined4 extraout_s0_21;
  undefined4 extraout_s0_22;
  undefined4 extraout_s0_23;
  undefined4 extraout_s0_24;
  undefined4 extraout_s0_25;
  undefined4 extraout_s0_26;
  undefined4 extraout_s0_27;
  undefined4 extraout_s0_28;
  undefined4 extraout_s0_29;
  undefined4 extraout_s0_30;
  undefined4 extraout_s0_31;
  undefined4 extraout_s0_32;
  undefined4 extraout_s0_33;
  undefined4 extraout_s0_34;
  undefined4 extraout_s0_35;
  undefined4 extraout_s0_36;
  undefined4 extraout_s0_37;
  undefined4 uVar46;
  undefined4 extraout_s0_38;
  undefined4 extraout_s0_39;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 extraout_var_08;
  undefined4 extraout_var_09;
  undefined4 extraout_var_10;
  undefined4 extraout_var_11;
  undefined4 extraout_var_12;
  undefined4 extraout_var_13;
  undefined4 extraout_var_14;
  undefined4 extraout_var_15;
  undefined4 extraout_var_16;
  undefined4 extraout_var_17;
  undefined4 extraout_var_18;
  undefined4 extraout_var_19;
  undefined4 extraout_var_20;
  undefined4 extraout_var_21;
  undefined4 extraout_var_22;
  undefined4 extraout_var_23;
  undefined4 extraout_var_24;
  undefined4 extraout_var_25;
  undefined4 extraout_var_26;
  undefined4 extraout_var_27;
  undefined4 extraout_var_28;
  undefined4 extraout_var_29;
  undefined4 extraout_var_30;
  undefined4 extraout_var_31;
  undefined4 extraout_var_32;
  undefined4 extraout_var_33;
  undefined4 extraout_var_34;
  undefined4 extraout_var_35;
  undefined4 extraout_var_36;
  undefined4 extraout_var_37;
  undefined4 uVar47;
  undefined4 extraout_var_38;
  undefined4 extraout_var_39;
  undefined8 extraout_var_40;
  undefined8 extraout_var_41;
  undefined8 extraout_var_42;
  undefined8 extraout_var_43;
  undefined8 extraout_var_44;
  undefined8 extraout_var_45;
  undefined8 extraout_var_46;
  undefined8 extraout_var_47;
  undefined8 extraout_var_48;
  undefined8 extraout_var_49;
  undefined8 extraout_var_50;
  undefined8 extraout_var_51;
  undefined8 extraout_var_52;
  undefined8 extraout_var_53;
  undefined8 extraout_var_54;
  undefined8 extraout_var_55;
  undefined8 extraout_var_56;
  undefined8 extraout_var_57;
  undefined8 extraout_var_58;
  undefined8 extraout_var_59;
  undefined8 extraout_var_60;
  undefined8 extraout_var_61;
  undefined8 extraout_var_62;
  undefined8 extraout_var_63;
  undefined8 extraout_var_64;
  undefined8 extraout_var_65;
  undefined8 extraout_var_66;
  undefined8 extraout_var_67;
  undefined8 extraout_var_68;
  undefined8 extraout_var_69;
  undefined8 extraout_var_70;
  undefined8 extraout_var_71;
  undefined8 extraout_var_72;
  undefined8 extraout_var_73;
  undefined8 extraout_var_74;
  undefined8 extraout_var_75;
  undefined8 extraout_var_76;
  undefined8 extraout_var_77;
  undefined8 uVar48;
  undefined8 extraout_var_78;
  undefined8 extraout_var_79;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  undefined8 uVar58;
  undefined1 auVar59 [16];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  in_stack_ffffffffffffff30;
  undefined7 in_stack_ffffffffffffff31;
  undefined8 in_stack_ffffffffffffff38;
  void *in_stack_ffffffffffffff40;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  in_stack_ffffffffffffff48;
  undefined7 in_stack_ffffffffffffff49;
  undefined8 in_stack_ffffffffffffff50;
  void *in_stack_ffffffffffffff58;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  in_stack_ffffffffffffff60;
  undefined7 in_stack_ffffffffffffff61;
  undefined8 in_stack_ffffffffffffff68;
  char *in_stack_ffffffffffffff70;
  uint in_stack_ffffffffffffff78;
  undefined4 in_stack_ffffffffffffff7c;
  double local_80;
  undefined8 extraout_x1_16;
  
  uVar58 = param_6._8_8_;
  uVar57 = param_6._0_8_;
  uVar56 = param_5._8_8_;
  uVar55 = param_5._0_8_;
  uVar54 = param_4._8_8_;
  uVar53 = param_4._0_8_;
  uVar52 = param_3._8_8_;
  uVar51 = param_3._0_8_;
  uVar50 = param_2._8_8_;
  uVar49 = param_2._0_8_;
  lVar1 = tpidr_el0;
  lVar43 = *(long *)(lVar1 + 0x28);
  ppbVar38 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
             folly::dynamic::size
                       (param_1,uVar49,uVar51,uVar53,uVar55,uVar57,param_7,param_8,param_10,param_10
                        ,param_11,param_12,(long)param_13,(ulong)param_14,param_15,param_16);
  pcVar42 = "ProcessJsonCmd. numObjects: %i";
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
               "ProcessJsonCmd. numObjects: %i",ppbVar38,param_13,param_14,param_15,param_16);
  uVar37 = *(uint *)param_10;
  uVar40 = (ulong)uVar37;
  if (uVar37 != 5) {
    auVar2._4_4_ = extraout_var;
    auVar2._0_4_ = extraout_s0;
    auVar2._8_8_ = extraout_var_40;
                    /* WARNING: Subroutine does not return */
    FUN_002e4490(auVar2,uVar49,uVar51,uVar53,uVar55,uVar57,param_7,param_8,
                 *(char **)PTR_name_00522d50,uVar37,pcVar42,(long)ppbVar38,(long)param_13,
                 (ulong)param_14,param_15,param_16);
  }
  plVar44 = *(long **)(param_10 + 0x18);
  if (plVar44 != (long *)0x0) {
    uVar46 = extraout_s0;
    uVar47 = extraout_var;
    uVar41 = extraout_var_40;
    do {
      auVar3._4_4_ = uVar47;
      auVar3._0_4_ = uVar46;
      auVar3._8_8_ = uVar41;
      auVar20._8_8_ = uVar50;
      auVar20._0_8_ = uVar49;
      FUN_002e4b2c((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&stack0xffffffffffffff60,auVar3,auVar20,uVar51,uVar53,uVar55,uVar57,param_7,
                   param_8,(uint *)(plVar44 + 2),uVar40,pcVar42,(long)ppbVar38,(long)param_13,
                   (ulong)param_14,param_15,param_16);
      __s1 = (char *)((ulong)&stack0xffffffffffffff60 | 1);
      if (((byte)in_stack_ffffffffffffff60 & 1) != 0) {
        __s1 = in_stack_ffffffffffffff70;
      }
                    /* try { // try from 002e3b10 to 002e3b17 has its CatchHandler @ 002e3e88 */
      auVar4._4_4_ = extraout_var_00;
      auVar4._0_4_ = extraout_s0_00;
      auVar4._8_8_ = extraout_var_41;
      auVar21._8_8_ = uVar50;
      auVar21._0_8_ = uVar49;
      auVar28._8_8_ = uVar52;
      auVar28._0_8_ = uVar51;
      folly::dynamic::dynamic
                (auVar4,auVar21,auVar28,uVar53,uVar55,uVar57,param_7,param_8,
                 (dynamic *)&stack0xffffffffffffff78,(undefined4 *)(plVar44 + 8),pcVar42,
                 (long)ppbVar38,(long)param_13,(ulong)param_14,param_15,param_16);
                    /* try { // try from 002e3b24 to 002e3d63 has its CatchHandler @ 002e3e90 */
      uVar40 = (**(code **)(**(long **)(param_9 + 0x148) + 8))();
      if (((uVar40 & 1) != 0) ||
         (uVar40 = (**(code **)(**(long **)(param_9 + 0x148) + 0x58))
                             (*(long **)(param_9 + 0x148),0x1e), uVar41 = extraout_x1,
         uVar46 = extraout_s0_01, uVar47 = extraout_var_01, uVar48 = extraout_var_42,
         (uVar40 & 1) != 0)) {
        iVar36 = strcmp(__s1,*(char **)(param_9 + 0x10));
        if (iVar36 == 0) {
          auVar5._4_4_ = extraout_var_02;
          auVar5._0_4_ = extraout_s0_02;
          auVar5._8_8_ = extraout_var_43;
          auVar22._8_8_ = uVar50;
          auVar22._0_8_ = uVar49;
          auVar29._8_8_ = uVar52;
          auVar29._0_8_ = uVar51;
          auVar33._8_8_ = uVar54;
          auVar33._0_8_ = uVar53;
          auVar34._8_8_ = uVar56;
          auVar34._0_8_ = uVar55;
          auVar35._8_8_ = uVar58;
          auVar35._0_8_ = uVar57;
          src_GuardianADBCommands__002de154
                    (auVar5,auVar22,auVar29,auVar33,auVar34,auVar35,param_7,param_8,param_9,
                     (uint *)&stack0xffffffffffffff78,pcVar42,ppbVar38,(ulong)param_13,
                     (ulong)param_14,param_15,param_16);
          uVar41 = extraout_x1_04;
          uVar46 = extraout_s0_15;
          uVar47 = extraout_var_15;
          uVar48 = extraout_var_55;
        }
        else {
          iVar36 = strcmp(__s1,*(char **)(param_9 + 0x18));
          if (iVar36 == 0) {
            auVar23._8_8_ = uVar50;
            auVar23._0_8_ = uVar49;
            src_GuardianADBCommands__002e0364
                      (CONCAT44(extraout_var_03,extraout_s0_03),auVar23,uVar51,uVar53,uVar55,uVar57,
                       param_7,param_8,param_9,extraout_x1_00,pcVar42,ppbVar38,param_13,param_14,
                       param_15,param_16);
            uVar41 = extraout_x1_05;
            uVar46 = extraout_s0_16;
            uVar47 = extraout_var_16;
            uVar48 = extraout_var_56;
          }
          else {
            iVar36 = strcmp(__s1,*(char **)(param_9 + 0x20));
            if (iVar36 == 0) {
              auVar6._4_4_ = extraout_var_04;
              auVar6._0_4_ = extraout_s0_04;
              auVar6._8_8_ = extraout_var_44;
              src_GuardianADBCommands__002e097c
                        (auVar6,uVar49,uVar51,uVar53,uVar55,uVar57,param_7,param_8,param_9,
                         (int *)&stack0xffffffffffffff78,pcVar42,ppbVar38,param_13,param_14,param_15
                         ,param_16);
              uVar41 = extraout_x1_06;
              uVar46 = extraout_s0_17;
              uVar47 = extraout_var_17;
              uVar48 = extraout_var_57;
            }
            else {
              iVar36 = strcmp(__s1,*(char **)(param_9 + 0x28));
              if (iVar36 == 0) {
                src_GuardianADBCommands__002e0c6c
                          (param_9,(int *)&stack0xffffffffffffff78,pcVar42,ppbVar38,param_13,
                           param_14,param_15,param_16);
                uVar41 = extraout_x1_07;
                uVar46 = extraout_s0_18;
                uVar47 = extraout_var_18;
                uVar48 = extraout_var_58;
              }
              else {
                iVar36 = strcmp(__s1,*(char **)(param_9 + 0x30));
                if (iVar36 == 0) {
                  fVar45 = (float)local_80;
                  if (in_stack_ffffffffffffff78 != 3) {
                    fVar45 = -1.0;
                  }
                  (**(code **)(**(long **)(param_9 + 0x140) + 0x60))(fVar45);
                  uVar41 = extraout_x1_08;
                  uVar46 = extraout_s0_19;
                  uVar47 = extraout_var_19;
                  uVar48 = extraout_var_59;
                }
                else {
                  iVar36 = strcmp(__s1,*(char **)(param_9 + 0x38));
                  if (iVar36 == 0) {
                    auVar7._4_4_ = extraout_var_05;
                    auVar7._0_4_ = extraout_s0_05;
                    auVar7._8_8_ = extraout_var_45;
                    src_GuardianADBCommands__002dff94
                              (auVar7,uVar49,uVar51,uVar53,uVar55,uVar57,param_7,param_8,param_9,
                               (int *)&stack0xffffffffffffff78,pcVar42,ppbVar38,param_13,param_14,
                               param_15,param_16);
                    uVar41 = extraout_x1_09;
                    uVar46 = extraout_s0_20;
                    uVar47 = extraout_var_20;
                    uVar48 = extraout_var_60;
                  }
                  else {
                    uVar37 = strcmp(__s1,*(char **)(param_9 + 0x40));
                    if (uVar37 == 0) {
                      auVar8._4_4_ = extraout_var_06;
                      auVar8._0_4_ = extraout_s0_06;
                      auVar8._8_8_ = extraout_var_46;
                      auVar24._8_8_ = uVar50;
                      auVar24._0_8_ = uVar49;
                      auVar30._8_8_ = uVar52;
                      auVar30._0_8_ = uVar51;
                      FUN_002e0108(auVar8,auVar24,auVar30,uVar53,uVar55,uVar57,param_7,param_8,
                                   (ulong)uVar37,(uint *)&stack0xffffffffffffff78,pcVar42,
                                   (long)ppbVar38,(long)param_13,(ulong)param_14,param_15,param_16);
                      uVar41 = extraout_x1_10;
                      uVar46 = extraout_s0_21;
                      uVar47 = extraout_var_21;
                      uVar48 = extraout_var_61;
                    }
                    else {
                      iVar36 = strcmp(__s1,*(char **)(param_9 + 0x48));
                      if (iVar36 == 0) {
                        FUN_002e0db4(param_9,(int *)&stack0xffffffffffffff78);
                        uVar41 = extraout_x1_11;
                        uVar46 = extraout_s0_22;
                        uVar47 = extraout_var_22;
                        uVar48 = extraout_var_62;
                      }
                      else {
                        iVar36 = strcmp(__s1,*(char **)(param_9 + 0x50));
                        if (iVar36 == 0) {
                          auVar9._4_4_ = extraout_var_07;
                          auVar9._0_4_ = extraout_s0_07;
                          auVar9._8_8_ = extraout_var_47;
                          src_GuardianADBCommands__002e1160
                                    (auVar9,uVar49,uVar51,uVar53,uVar55,uVar57,param_7,param_8,
                                     param_9,(int *)&stack0xffffffffffffff78,pcVar42,ppbVar38,
                                     param_13,param_14,param_15,param_16);
                          uVar41 = extraout_x1_12;
                          uVar46 = extraout_s0_23;
                          uVar47 = extraout_var_23;
                          uVar48 = extraout_var_63;
                        }
                        else {
                          iVar36 = strcmp(__s1,*(char **)(param_9 + 0x58));
                          if (iVar36 == 0) {
                            auVar10._4_4_ = extraout_var_08;
                            auVar10._0_4_ = extraout_s0_08;
                            auVar10._8_8_ = extraout_var_48;
                            auVar25._8_8_ = uVar50;
                            auVar25._0_8_ = uVar49;
                            auVar31._8_8_ = uVar52;
                            auVar31._0_8_ = uVar51;
                            FUN_002e1464(auVar10,auVar25,auVar31,uVar53,uVar55,uVar57,param_7,
                                         param_8,param_9,(uint *)&stack0xffffffffffffff78,pcVar42,
                                         (long)ppbVar38,(long)param_13,(ulong)param_14,param_15,
                                         param_16);
                            uVar41 = extraout_x1_13;
                            uVar46 = extraout_s0_24;
                            uVar47 = extraout_var_24;
                            uVar48 = extraout_var_64;
                          }
                          else {
                            iVar36 = strcmp(__s1,*(char **)(param_9 + 0x60));
                            if (iVar36 == 0) {
                              auVar11._4_4_ = extraout_var_09;
                              auVar11._0_4_ = extraout_s0_09;
                              auVar11._8_8_ = extraout_var_49;
                              auVar26._8_8_ = uVar50;
                              auVar26._0_8_ = uVar49;
                              auVar32._8_8_ = uVar52;
                              auVar32._0_8_ = uVar51;
                              src_GuardianADBCommands__002e171c
                                        (auVar11,auVar26,auVar32,uVar53,uVar55,uVar57,param_7,
                                         param_8,param_9,(uint *)&stack0xffffffffffffff78,
                                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                          **)pcVar42,ppbVar38,param_13,param_14,param_15,param_16);
                              uVar41 = extraout_x1_14;
                              uVar46 = extraout_s0_25;
                              uVar47 = extraout_var_25;
                              uVar48 = extraout_var_65;
                            }
                            else {
                              iVar36 = strcmp(__s1,*(char **)(param_9 + 0x68));
                              if (iVar36 == 0) {
                                auVar12._4_4_ = extraout_var_10;
                                auVar12._0_4_ = extraout_s0_10;
                                auVar12._8_8_ = extraout_var_50;
                                src_GuardianADBCommands__002e3240
                                          (auVar12,uVar49,uVar51,uVar53,uVar55,uVar57,param_7,
                                           param_8,param_9,(int *)&stack0xffffffffffffff78,pcVar42,
                                           ppbVar38,param_13,param_14,param_15,param_16);
                                uVar41 = extraout_x1_15;
                                uVar46 = extraout_s0_26;
                                uVar47 = extraout_var_26;
                                uVar48 = extraout_var_66;
                              }
                              else {
                                iVar36 = strcmp(__s1,*(char **)(param_9 + 0x70));
                                if (iVar36 == 0) {
                                  auVar59._0_8_ = &stack0xffffffffffffff78;
                                  auVar59._8_8_ = pcVar42;
                                  std::__ndk1::
                                  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  ::
                                  ~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                            ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                              *)param_9,auVar59,ppbVar38,param_13,param_14,param_15,
                                             param_16,CONCAT71(in_stack_ffffffffffffff31,
                                                               in_stack_ffffffffffffff30),
                                             in_stack_ffffffffffffff38,
                                             (long)in_stack_ffffffffffffff40,
                                             (int *)CONCAT71(in_stack_ffffffffffffff49,
                                                             in_stack_ffffffffffffff48),
                                             in_stack_ffffffffffffff50,in_stack_ffffffffffffff58,
                                             CONCAT71(in_stack_ffffffffffffff61,
                                                      in_stack_ffffffffffffff60),
                                             in_stack_ffffffffffffff68,in_stack_ffffffffffffff70,
                                             CONCAT44(in_stack_ffffffffffffff7c,
                                                      in_stack_ffffffffffffff78));
                                  uVar41 = extraout_x1_16;
                                  uVar46 = extraout_s0_27;
                                  uVar47 = extraout_var_27;
                                  uVar48 = extraout_var_67;
                                }
                                else {
                                  uVar37 = strcmp(__s1,"testDebugDialog");
                                  if (uVar37 == 0) {
                                    auVar13._4_4_ = extraout_var_11;
                                    auVar13._0_4_ = extraout_s0_11;
                                    auVar13._8_8_ = extraout_var_51;
                                    pmVar39 = (mutex *)FUN_002cd194(auVar13,uVar49,uVar51,uVar53,
                                                                    uVar55,uVar57,param_7,param_8,
                                                                    (ulong)uVar37,extraout_x1_01,
                                                                    (undefined **)pcVar42,ppbVar38,
                                                                    param_13,param_14,param_15,
                                                                    param_16);
                    /* try { // try from 002e3d68 to 002e3d73 has its CatchHandler @ 002e3e84 */
                                    auVar14._4_4_ = extraout_var_28;
                                    auVar14._0_4_ = extraout_s0_28;
                                    auVar14._8_8_ = extraout_var_68;
                                    FUN_002ca5f0(auVar14,uVar49,uVar51,uVar53,uVar55,uVar57,param_7,
                                                 param_8,(ulong *)&stack0xffffffffffffff48,
                                                 "testDebugDialog",pcVar42,ppbVar38,param_13,
                                                 param_14,param_15,param_16);
                                    auVar15._4_4_ = extraout_var_29;
                                    auVar15._0_4_ = extraout_s0_29;
                                    auVar15._8_8_ = extraout_var_69;
                    /* try { // try from 002e3d74 to 002e3d7f has its CatchHandler @ 002e3e6c */
                                    FUN_002ca5f0(auVar15,uVar49,uVar51,uVar53,uVar55,uVar57,param_7,
                                                 param_8,(ulong *)&stack0xffffffffffffff30,
                                                 "test debug dialog",pcVar42,ppbVar38,param_13,
                                                 param_14,param_15,param_16);
                    /* try { // try from 002e3d80 to 002e3d8f has its CatchHandler @ 002e3e54 */
                                    auVar16._4_4_ = extraout_var_30;
                                    auVar16._0_4_ = extraout_s0_30;
                                    pcVar42 = &stack0xffffffffffffff30;
                                    auVar16._8_8_ = extraout_var_70;
                                    FUN_002cd4ec(auVar16,uVar49,uVar51,uVar53,uVar55,uVar57,param_7,
                                                 param_8,pmVar39,
                                                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                                  *)&stack0xffffffffffffff48,
                                                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                                  *)&stack0xffffffffffffff30,ppbVar38,param_13,
                                                 param_14,param_15,param_16);
                                    uVar41 = extraout_x1_17;
                                    uVar46 = extraout_s0_31;
                                    uVar47 = extraout_var_31;
                                    uVar48 = extraout_var_71;
                                    if (((byte)in_stack_ffffffffffffff30 & 1) != 0) {
                                      operator_delete(in_stack_ffffffffffffff40);
                                      uVar41 = extraout_x1_18;
                                      uVar46 = extraout_s0_32;
                                      uVar47 = extraout_var_32;
                                      uVar48 = extraout_var_72;
                                    }
                                    if (((byte)in_stack_ffffffffffffff48 & 1) != 0) {
                                      operator_delete(in_stack_ffffffffffffff58);
                                      uVar41 = extraout_x1_19;
                                      uVar46 = extraout_s0_33;
                                      uVar47 = extraout_var_33;
                                      uVar48 = extraout_var_73;
                                    }
                                  }
                                  else {
                                    iVar36 = strcmp(__s1,*(char **)(param_9 + 0xa0));
                                    if (iVar36 == 0) {
                    /* try { // try from 002e3db4 to 002e3def has its CatchHandler @ 002e3e90 */
                                      auVar17._4_4_ = extraout_var_12;
                                      auVar17._0_4_ = extraout_s0_12;
                                      auVar17._8_8_ = extraout_var_52;
                                      auVar27._8_8_ = uVar50;
                                      auVar27._0_8_ = uVar49;
                                      FUN_002e3eb4(auVar17,auVar27,uVar51,uVar53,uVar55,uVar57,
                                                   param_7,param_8,param_9,
                                                   (json *)&stack0xffffffffffffff78,pcVar42,ppbVar38
                                                   ,(undefined8 *)param_13,param_14,param_15,
                                                   param_16);
                                      uVar41 = extraout_x1_20;
                                      uVar46 = extraout_s0_34;
                                      uVar47 = extraout_var_34;
                                      uVar48 = extraout_var_74;
                                    }
                                    else {
                                      iVar36 = strcmp(__s1,*(char **)(param_9 + 0x78));
                                      if (iVar36 == 0) {
                                        src_GuardianADBCommands__002e30ec
                                                  (param_9,(int *)&stack0xffffffffffffff78,pcVar42,
                                                   ppbVar38,param_13,param_14,param_15,param_16);
                                        uVar41 = extraout_x1_21;
                                        uVar46 = extraout_s0_35;
                                        uVar47 = extraout_var_35;
                                        uVar48 = extraout_var_75;
                                      }
                                      else {
                                        iVar36 = strcmp(__s1,*(char **)(param_9 + 0x80));
                                        if (iVar36 == 0) {
                                          src_GuardianADBCommands__002e3158
                                                    (param_9,(int *)&stack0xffffffffffffff78,pcVar42
                                                     ,ppbVar38,param_13,param_14,param_15,param_16);
                                          uVar41 = extraout_x1_22;
                                          uVar46 = extraout_s0_36;
                                          uVar47 = extraout_var_36;
                                          uVar48 = extraout_var_76;
                                        }
                                        else {
                                          iVar36 = strcmp(__s1,*(char **)(param_9 + 0x88));
                                          if (iVar36 == 0) {
                                            src_GuardianADBCommands__002e31cc
                                                      (param_9,(int *)&stack0xffffffffffffff78,
                                                       pcVar42,ppbVar38,param_13,param_14,param_15,
                                                       param_16);
                                            uVar41 = extraout_x1_23;
                                            uVar46 = extraout_s0_37;
                                            uVar47 = extraout_var_37;
                                            uVar48 = extraout_var_77;
                                          }
                                          else {
                                            uVar37 = strcmp(__s1,*(char **)(param_9 + 0x90));
                                            uVar41 = extraout_x1_02;
                                            uVar46 = extraout_s0_13;
                                            uVar47 = extraout_var_13;
                                            uVar48 = extraout_var_53;
                                            if (uVar37 == 0) {
                                              auVar18._4_4_ = extraout_var_13;
                                              auVar18._0_4_ = extraout_s0_13;
                                              auVar18._8_8_ = extraout_var_53;
                                              FUN_002e0fb4(auVar18,uVar49,uVar51,uVar53,uVar55,
                                                           uVar57,param_7,param_8,(ulong)uVar37,
                                                           (int *)&stack0xffffffffffffff78,pcVar42,
                                                           ppbVar38,param_13,param_14,param_15,
                                                           param_16);
                                              uVar41 = extraout_x1_03;
                                              uVar46 = extraout_s0_14;
                                              uVar47 = extraout_var_14;
                                              uVar48 = extraout_var_54;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      auVar19._4_4_ = uVar47;
      auVar19._0_4_ = uVar46;
      auVar19._8_8_ = uVar48;
      folly::dynamic::destroy
                (auVar19,uVar49,uVar51,uVar53,uVar55,uVar57,param_7,param_8,
                 (dynamic *)&stack0xffffffffffffff78,uVar41,pcVar42,(long)ppbVar38,(long)param_13,
                 (ulong)param_14,param_15,param_16);
      uVar40 = extraout_x1_24;
      uVar46 = extraout_s0_38;
      uVar47 = extraout_var_38;
      uVar41 = extraout_var_78;
      if (((byte)in_stack_ffffffffffffff60 & 1) != 0) {
        operator_delete(in_stack_ffffffffffffff70);
        uVar40 = extraout_x1_25;
        uVar46 = extraout_s0_39;
        uVar47 = extraout_var_39;
        uVar41 = extraout_var_79;
      }
      plVar44 = (long *)*plVar44;
    } while (plVar44 != (long *)0x0);
  }
  if (*(long *)(lVar1 + 0x28) == lVar43) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e3eb4  FUN_002e3eb4  size=116

void FUN_002e3eb4(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,json *param_10,undefined8 param_11,
                 undefined8 *param_12,undefined8 *param_13,undefined8 *param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long lVar1;
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  folly::toJson((undefined8 *)local_40,param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                param_8,param_10,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 002e3eec to 002e3ef3 has its CatchHandler @ 002e3f28 */
  (**(code **)(**(long **)(param_9 + 0x160) + 0x18))(*(long **)(param_9 + 0x160),local_40);
  if ((local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e41f4  src_GuardianADBCommands__002e41f4  size=212

void src_GuardianADBCommands__002e41f4
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
               undefined8 param_7,undefined8 param_8,long param_9,byte *param_10,undefined8 param_11
               ,undefined8 param_12,
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
               *param_13,
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
               **param_14,
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
               *param_15,undefined8 param_16)

{
  folly *this;
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  size_t sVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar9;
  __hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
  *p_Var10;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 auVar11 [16];
  undefined1 extraout_q0_02 [16];
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  dynamic adStack_98 [48];
  undefined4 local_68 [2];
  undefined8 local_60;
  long local_38;
  
  uVar21 = param_6._8_8_;
  uVar20 = param_6._0_8_;
  uVar19 = param_5._8_8_;
  uVar18 = param_5._0_8_;
  uVar17 = param_4._8_8_;
  uVar16 = param_4._0_8_;
  uVar15 = param_3._8_8_;
  uVar14 = param_3._0_8_;
  uVar13 = param_2._8_8_;
  uVar12 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_68[0] = 0;
  local_60 = 0;
  p_Var10 = *(__hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
              **)(param_10 + 0x10);
  if ((*param_10 & 1) == 0) {
    p_Var10 = (__hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
               *)(param_10 + 1);
  }
                    /* try { // try from 002e4234 to 002e424b has its CatchHandler @ 002e42cc */
  pcVar9 = "ProcessJsonCmd: %s";
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
               "ProcessJsonCmd: %s",p_Var10,param_13,param_14,param_15,param_16);
  this = (folly *)(param_10 + 1);
  if ((*param_10 & 1) != 0) {
    this = *(folly **)(param_10 + 0x10);
  }
  sVar8 = strlen((char *)this);
                    /* try { // try from 002e426c to 002e4277 has its CatchHandler @ 002e42c8 */
  auVar11._8_8_ = uVar13;
  auVar11._0_8_ = uVar12;
  auVar3._8_8_ = uVar15;
  auVar3._0_8_ = uVar14;
  folly::parseJson(adStack_98,extraout_q0,auVar11,auVar3,uVar16,uVar18,uVar20,param_7,param_8,this,
                   (char *)(this + sVar8),pcVar9,p_Var10,(ulong)param_13,(ulong)param_14,param_15,
                   param_16);
  folly::dynamic::operator=
            (extraout_q0_00,uVar12,uVar14,uVar16,uVar18,uVar20,param_7,param_8,(dynamic *)local_68,
             adStack_98,pcVar9,(long)p_Var10,(long)param_13,(ulong)param_14,param_15,param_16);
  auVar11 = folly::dynamic::destroy
                      (extraout_q0_01,uVar12,uVar14,uVar16,uVar18,uVar20,param_7,param_8,adStack_98,
                       extraout_x1,pcVar9,(long)p_Var10,(long)param_13,(ulong)param_14,param_15,
                       param_16);
                    /* try { // try from 002e428c to 002e4297 has its CatchHandler @ 002e42cc */
  auVar2._8_8_ = uVar13;
  auVar2._0_8_ = uVar12;
  auVar4._8_8_ = uVar15;
  auVar4._0_8_ = uVar14;
  auVar5._8_8_ = uVar17;
  auVar5._0_8_ = uVar16;
  auVar6._8_8_ = uVar19;
  auVar6._0_8_ = uVar18;
  auVar7._8_8_ = uVar21;
  auVar7._0_8_ = uVar20;
  src_GuardianADBCommands__002e3a68
            (auVar11,auVar2,auVar4,auVar5,auVar6,auVar7,param_7,param_8,param_9,(dynamic *)local_68,
             pcVar9,(long)p_Var10,param_13,param_14,param_15,param_16);
  folly::dynamic::destroy
            (extraout_q0_02,uVar12,uVar14,uVar16,uVar18,uVar20,param_7,param_8,(dynamic *)local_68,
             extraout_x1_00,pcVar9,(long)p_Var10,(long)param_13,(ulong)param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002eb988  FUN_002eb988  size=476

undefined8 * __thiscall
FUN_002eb988(void *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
            undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
            undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined **param_11,
            undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
            undefined8 param_16)

{
  long lVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long *plVar5;
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianBreadcrumbsHelperImpl::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianBreadcrumbsHelperImpl*&,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianBreadcrumbsHelperImpl::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianBreadcrumbsHelperImpl*&,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_vftable
  **pp_Var6;
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianBreadcrumbsHelperImpl::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianBreadcrumbsHelperImpl*&,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianBreadcrumbsHelperImpl::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianBreadcrumbsHelperImpl*&,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_vftable
  **extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianBreadcrumbsHelperImpl::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianBreadcrumbsHelperImpl*&,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianBreadcrumbsHelperImpl::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianBreadcrumbsHelperImpl*&,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_vftable
  **pp_Var7;
  undefined **ppuVar8;
  operator_delete *poVar9;
  operator_delete *poVar10;
  undefined1 in_q0 [16];
  undefined1 auVar11 [16];
  undefined1 extraout_q0 [16];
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
  ulong local_b8 [2];
  void *local_a8;
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianBreadcrumbsHelperImpl::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&),OVR::Guardian::GuardianBreadcrumbsHelperImpl*&,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianBreadcrumbsHelperImpl::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&),OVR::Guardian::GuardianBreadcrumbsHelperImpl*&,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_vftable
  *local_a0;
  code *pcStack_98;
  undefined8 local_90;
  undefined8 *puStack_88;
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianBreadcrumbsHelperImpl::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&),OVR::Guardian::GuardianBreadcrumbsHelperImpl*&,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianBreadcrumbsHelperImpl::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&),OVR::Guardian::GuardianBreadcrumbsHelperImpl*&,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_vftable
  **local_80;
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianBreadcrumbsHelperImpl::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianBreadcrumbsHelperImpl*&,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianBreadcrumbsHelperImpl::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianBreadcrumbsHelperImpl*&,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_vftable
  *local_70;
  code *pcStack_68;
  undefined8 local_60;
  undefined8 *puStack_58;
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianBreadcrumbsHelperImpl::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianBreadcrumbsHelperImpl*&,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianBreadcrumbsHelperImpl::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianBreadcrumbsHelperImpl*&,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_vftable
  **local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_00529750 & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire((char *)&DAT_00529750,param_1._0_8_,param_1._8_8_,param_2,param_3,
                                  param_4,param_5,param_6), param_1._0_8_ = extraout_x1_05,
     in_q0 = extraout_q0_05, iVar2 != 0)) {
    ppuVar8 = &PTR_LOOP_005089e0;
    __cxa_atexit(PTR__mutex_00522d40,&DAT_00529728);
    in_q0 = __cxa_guard_release((undefined4 *)&DAT_00529750,extraout_x1_06,ppuVar8,param_2,param_3,
                                param_4,param_5,param_6);
    param_1._0_8_ = extraout_x1_07;
    param_1._8_8_ = ppuVar8;
  }
  auVar11 = std::__ndk1::mutex::lock
                      (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(mutex *)&DAT_00529728,
                       param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  if (DAT_00529758 != (undefined8 *)0x0) goto LAB_002ebaf0;
                    /* try { // try from 002eb9d0 to 002eb9d7 has its CatchHandler @ 002ebbc8 */
  puVar3 = (undefined8 *)
           operator_new(auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0xd8,extraout_x1,
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 002eb9dc to 002eb9df has its CatchHandler @ 002ebbb4 */
  uVar4 = FUN_002ebf80(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,puVar3,extraout_x1_00,
                       param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  DAT_00529758 = puVar3;
                    /* try { // try from 002eb9e4 to 002eb9e7 has its CatchHandler @ 002ebbc8 */
  plVar5 = FUN_002ebfe4(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar4,
                        extraout_x1_01,(undefined **)param_1._8_8_,param_2,param_3,param_4,param_5,
                        param_6);
                    /* try { // try from 002eb9ec to 002eb9fb has its CatchHandler @ 002ebbb0 */
  auVar11 = FUN_002ca5f0(extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_b8,
                         "GuardianBreadcrumbsHelper",param_1._8_8_,param_2,param_3,param_4,param_5,
                         param_6);
  local_70 = &std::__ndk1::__function::
              __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianBreadcrumbsHelperImpl::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianBreadcrumbsHelperImpl*&,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianBreadcrumbsHelperImpl::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianBreadcrumbsHelperImpl*&,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>
              ::vftable;
  pcStack_68 = FUN_002ec1d4;
  local_60 = 0;
  puStack_58 = DAT_00529758;
                    /* try { // try from 002eba20 to 002eba2f has its CatchHandler @ 002ebb70 */
  pp_Var7 = &local_70;
  local_50 = &local_70;
  auVar11 = FUN_002ec0ac(auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar5,(byte *)local_b8,
                         (long *)pp_Var7,param_2,param_3,param_4,param_5,param_6);
  if (&local_70 == local_50) {
    poVar9 = (operator_delete *)(*local_50)[1].~QuickbootMRState;
LAB_002eba54:
    pp_Var6 = (__func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianBreadcrumbsHelperImpl::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianBreadcrumbsHelperImpl*&,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianBreadcrumbsHelperImpl::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianBreadcrumbsHelperImpl*&,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_vftable
               **)(*poVar9)(local_50);
    uVar4 = extraout_x1_03;
    auVar11 = extraout_q0_02;
  }
  else {
    pp_Var6 = local_50;
    uVar4 = extraout_x1_02;
    if (local_50 !=
        (__func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianBreadcrumbsHelperImpl::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianBreadcrumbsHelperImpl*&,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianBreadcrumbsHelperImpl::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianBreadcrumbsHelperImpl*&,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_vftable
         **)0x0) {
      poVar9 = (*local_50)[1].operator_delete;
      goto LAB_002eba54;
    }
  }
  if (((byte)local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
    pp_Var6 = extraout_x0;
    uVar4 = extraout_x1_04;
    auVar11 = extraout_q0_03;
  }
                    /* try { // try from 002eba68 to 002eba6b has its CatchHandler @ 002ebbc8 */
  plVar5 = FUN_002ebfe4(auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pp_Var6,uVar4,
                        (undefined **)pp_Var7,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 002eba70 to 002eba7f has its CatchHandler @ 002ebb6c */
  auVar11 = FUN_002ca5f0(extraout_q0_04,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_b8,
                         "GuardianBreadcrumbsHelper",pp_Var7,param_2,param_3,param_4,param_5,param_6
                        );
  local_a0 = &std::__ndk1::__function::
              __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianBreadcrumbsHelperImpl::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&),OVR::Guardian::GuardianBreadcrumbsHelperImpl*&,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianBreadcrumbsHelperImpl::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&),OVR::Guardian::GuardianBreadcrumbsHelperImpl*&,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>
              ::vftable;
  pcStack_98 = fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
               ~basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>;
  local_90 = 0;
  puStack_88 = DAT_00529758;
                    /* try { // try from 002ebaa4 to 002ebab3 has its CatchHandler @ 002ebb64 */
  local_80 = &local_a0;
  FUN_002ec0ac(auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar5,(byte *)local_b8,
               (long *)&local_a0,param_2,param_3,param_4,param_5,param_6);
  if (&local_a0 == local_80) {
    poVar10 = (operator_delete *)(*local_80)[1].~PaintingRoomscaleBoundaryState;
LAB_002ebad8:
    (*poVar10)(local_80);
  }
  else if (local_80 !=
           (__func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianBreadcrumbsHelperImpl::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&),OVR::Guardian::GuardianBreadcrumbsHelperImpl*&,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianBreadcrumbsHelperImpl::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&),OVR::Guardian::GuardianBreadcrumbsHelperImpl*&,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_vftable
            **)0x0) {
    poVar10 = (*local_80)[1].operator_delete;
    goto LAB_002ebad8;
  }
  if (((byte)local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
LAB_002ebaf0:
  puVar3 = DAT_00529758;
  iVar2 = std::__ndk1::mutex::unlock((mutex *)&DAT_00529728);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return puVar3;
}


// ==== 002ebde4  FUN_002ebde4  size=44

void FUN_002ebde4(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,ulong param_9,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_10,undefined **param_11,undefined1 *param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  mutex *pmVar1;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar2 [16];
  undefined **in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  
  auVar2._8_8_ = param_11;
  auVar2._0_8_ = param_10;
  pmVar1 = (mutex *)FUN_002eb988((void *)param_9,auVar2,param_12,param_13,param_14,param_15,param_16
                                 ,unaff_x29,unaff_x30,unaff_x20,unaff_x19,in_stack_00000000,
                                 in_stack_00000008,in_stack_00000010,in_stack_00000018,
                                 in_stack_00000020,in_stack_00000028);
  std::__ndk1::
  __shared_ptr_emplace<OVR::Guardian::WorkstreamData,std::__ndk1::allocator<OVR::Guardian::WorkstreamData>>
  ::
  __shared_ptr_emplace<OVR::Guardian::WorkstreamData,std::__ndk1::allocator<OVR::Guardian::WorkstreamData>>_Constructor_or_Destructor
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pmVar1,param_9,
             param_10,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 002ebe10  FUN_002ebe10  size=68

void FUN_002ebe10(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,ulong param_9,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_10,undefined **param_11,undefined1 *param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  GuardianSystem *this;
  mutex *pmVar1;
  undefined8 unaff_x19;
  undefined **unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  void *extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_ffffffffffffffe8;
  
  auVar2._8_8_ = param_11;
  auVar2._0_8_ = param_10;
  this = (GuardianSystem *)
         FUN_002eb988((void *)param_9,auVar2,param_12,param_13,param_14,param_15,param_16,unaff_x29,
                      unaff_x30,unaff_x21,in_stack_ffffffffffffffe8,unaff_x20,unaff_x19,
                      in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018);
  auVar4 = OVR::Guardian::GuardianSystem::vfunction47(this);
  auVar3._0_8_ = auVar4._8_8_;
  (this->data).offset_0x48 = extraout_d0;
  auVar3._8_8_ = param_11;
  pmVar1 = (mutex *)FUN_002eb988(auVar4._0_8_,auVar3,param_12,param_13,param_14,param_15,param_16,
                                 unaff_x29,unaff_x30,unaff_x21,in_stack_ffffffffffffffe8,unaff_x20,
                                 unaff_x19,in_stack_00000000,in_stack_00000008,in_stack_00000010,
                                 in_stack_00000018);
  auVar4._8_8_ = extraout_var;
  auVar4._0_8_ = extraout_d0_00;
  std::__ndk1::
  __shared_ptr_emplace<OVR::Guardian::WorkstreamData,std::__ndk1::allocator<OVR::Guardian::WorkstreamData>>
  ::
  __shared_ptr_emplace<OVR::Guardian::WorkstreamData,std::__ndk1::allocator<OVR::Guardian::WorkstreamData>>_Constructor_or_Destructor
            (auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pmVar1,param_9,param_10,
             param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 002ebe54  FUN_002ebe54  size=116

void FUN_002ebe54(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 *param_9,undefined8 param_10,undefined **param_11,
                 undefined8 param_12,char *param_13,size_t param_14,void *param_15,ulong param_16)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  undefined8 unaff_x19;
  undefined **unaff_x20;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar5 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_ffffffffffffffd0;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  auVar5._8_8_ = param_11;
  auVar5._0_8_ = param_10;
  puVar2 = FUN_002eb988(param_9,auVar5,param_12,param_13,param_14,param_15,param_16,
                        in_stack_ffffffffffffffd0,lVar3,unaff_x29,unaff_x30,unaff_x20,unaff_x19,
                        in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018);
  plVar4 = (long *)*param_9;
  *param_9 = 0;
                    /* try { // try from 002ebe84 to 002ebe8b has its CatchHandler @ 002ebec8 */
  FUN_002ebeec(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)puVar2,
               (undefined8 *)&stack0xffffffffffffffd0,(char *)param_11,param_12,param_13,param_14,
               param_15,param_16);
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030add4  FUN_0030add4  size=276

void FUN_0030add4(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,undefined8 param_10,undefined *param_11,
                 uint **param_12,undefined1 *param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  uint *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auStack_78 [8];
  uint *local_70;
  long local_68;
  
  uVar10 = param_3._8_8_;
  uVar9 = param_3._0_8_;
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (DAT_0052af88 != (long *)0x0) {
    plVar8 = DAT_0052af88;
    do {
      uVar6 = (**(code **)(*param_9 + 0x20))(param_9);
      if (((uVar6 & 1) == 0) ||
         (plVar7 = FUN_002f75b0(param_9 + 0x22,(uint *)(plVar8 + 2)), param_1 = extraout_q0,
         plVar7 == (long *)0x0)) {
        puVar1 = (uint *)(plVar8 + 2);
        plVar7 = FUN_002f75b0(param_9 + 0x27,puVar1);
        param_1 = extraout_q0_00;
        if (plVar7 == (long *)0x0) {
          uVar4 = FUN_0030b814(extraout_q0_00,param_2,uVar9,param_4,param_5,param_6,param_7,param_8,
                               (long)param_9,*puVar1,param_11,param_12,param_13,param_14,param_15,
                               param_16);
          param_12 = &local_70;
          param_13 = auStack_78;
          auVar3._8_8_ = uVar10;
          auVar3._0_8_ = uVar9;
          param_11 = &DAT_00239960;
          local_70 = puVar1;
          plVar7 = FUN_0030bfac(extraout_q0_01,param_2,auVar3,param_4,param_5,param_6,param_7,
                                param_8,param_9 + 0x1d,puVar1,&DAT_00239960,param_12,param_13,
                                param_14,param_15,param_16);
          *(byte *)((long)plVar7 + 0x14) = (byte)uVar4 & 1;
          param_1 = extraout_q0_02;
        }
      }
      plVar8 = (long *)*plVar8;
    } while (plVar8 != (long *)0x0);
  }
  iVar5 = FUN_0030b8e0(param_1,param_2,uVar9,param_4,param_5,param_6,param_7,param_8,(long)param_9,
                       "persist.oculus.guardian_spatial_anchor_max_count","-1",param_12,param_13,
                       param_14,param_15,param_16);
  *(int *)(param_9 + 0x31) = iVar5;
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030aee8  FUN_0030aee8  size=272

void FUN_0030aee8(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,long param_11,ulong param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined1 auVar6 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  pbVar4 = local_50;
  pbVar5 = local_50;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = param_12;
  auVar6 = FUN_002ca5f0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                        (ulong *)param_1,"Unknown",param_12,param_13,param_14,param_15,param_16,
                        param_17);
  if (*(char **)(param_11 + 0x10) == (char *)0x0) {
    if (*(char **)(param_11 + 8) != (char *)0x0) {
      auVar6 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               assign(auVar6,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                      *(char **)(param_11 + 8));
    }
  }
  else {
                    /* try { // try from 0030af2c to 0030af47 has its CatchHandler @ 0030b024 */
    auVar6 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                       (auVar6,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                        *(char **)(param_11 + 0x10));
  }
  if ((param_12 & 1) != 0) {
                    /* try { // try from 0030af4c to 0030af5b has its CatchHandler @ 0030b020 */
    uVar2 = FUN_002ca5f0(auVar6,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         (ulong *)local_50,"persist.oculus.",uVar3,param_13,param_14,param_15,
                         param_16,param_17);
                    /* try { // try from 0030af5c to 0030af67 has its CatchHandler @ 0030b008 */
    auVar6 = FUN_0030b280(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar2,
                          param_1,local_50,param_13,param_14,param_15,param_16,param_17);
    if ((local_50[0] & 1) != 0) {
      operator_delete(local_40);
      auVar6 = extraout_q0_00;
    }
                    /* try { // try from 0030af78 to 0030af87 has its CatchHandler @ 0030b004 */
    uVar2 = FUN_002ca5f0(auVar6,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         (ulong *)local_50,"oculus_",pbVar4,param_13,param_14,param_15,param_16,
                         param_17);
                    /* try { // try from 0030af88 to 0030af93 has its CatchHandler @ 0030b000 */
    auVar6 = FUN_0030b280(extraout_q0_01,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          uVar2,param_1,local_50,param_13,param_14,param_15,param_16,param_17);
    if ((local_50[0] & 1) != 0) {
      operator_delete(local_40);
      auVar6 = extraout_q0_02;
    }
                    /* try { // try from 0030afa4 to 0030afb3 has its CatchHandler @ 0030affc */
    uVar2 = FUN_002ca5f0(auVar6,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         (ulong *)local_50,"guardian_",pbVar5,param_13,param_14,param_15,param_16,
                         param_17);
                    /* try { // try from 0030afb4 to 0030afbf has its CatchHandler @ 0030aff8 */
    FUN_0030b280(extraout_q0_03,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar2,
                 param_1,local_50,param_13,param_14,param_15,param_16,param_17);
    if ((local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030b690  OVR::Guardian::GuardianGatekeeperAndSysPropMgr::vfunction12  size=324

void __thiscall
OVR::Guardian::GuardianGatekeeperAndSysPropMgr::vfunction12
          (GuardianGatekeeperAndSysPropMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long *param_9,uint param_10,undefined *param_11,
          uint **param_12,undefined1 *param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined8 *puVar1;
  undefined8 *this_00;
  char cVar2;
  long lVar3;
  bool bVar4;
  long *plVar5;
  long *plVar6;
  GuardianGatekeeperAndSysPropMgr_vftable *pGVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar8;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined1 *unaff_x23;
  undefined *unaff_x29;
  uint **unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 in_stack_ffffffffffffff90;
  byte in_stack_ffffffffffffff98;
  undefined7 in_stack_ffffffffffffff99;
  undefined8 in_stack_ffffffffffffffa0;
  void *in_stack_ffffffffffffffa8;
  undefined4 in_stack_ffffffffffffffb0;
  undefined8 in_stack_ffffffffffffffd8;
  
  lVar3 = tpidr_el0;
  lVar8 = *(long *)(lVar3 + 0x28);
  plVar5 = FUN_002f75b0(&(this->data).offset_0xb8,(uint *)&stack0xffffffffffffffb4);
  if (plVar5 == (long *)0x0) {
    puVar1 = &(this->data).offset_0xe0;
    plVar5 = FUN_002f75b0(puVar1,(uint *)&stack0xffffffffffffffb4);
    if (plVar5 == (long *)0x0) {
      this_00 = &(this->data).offset_0x158;
      std::__ndk1::mutex::lock
                (extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(mutex *)this_00,extraout_x1,
                 param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
      plVar5 = &(this->data).offset_0x130;
                    /* try { // try from 0030b730 to 0030b73b has its CatchHandler @ 0030b7fc */
      plVar6 = FUN_002f75b0(plVar5,(uint *)&stack0xffffffffffffffb4);
                    /* try { // try from 0030b740 to 0030b74f has its CatchHandler @ 0030b7f8 */
      if (((plVar6 == (long *)0x0) ||
          (plVar6 = FUN_002f75b0((long *)&DAT_0052af78,(uint *)&stack0xffffffffffffffb4),
          plVar6 == (long *)0x0)) || ((char *)plVar6[5] == (char *)0x0)) {
        std::__ndk1::mutex::unlock((mutex *)this_00);
      }
      else {
                    /* try { // try from 0030b75c to 0030b763 has its CatchHandler @ 0030b7f0 */
        FUN_002ca5f0(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                     (ulong *)&stack0xffffffffffffff98,(char *)plVar6[5],param_1._8_8_,param_2._0_8_
                     ,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
        pGVar7 = this[1].vftablePtr;
        if (pGVar7 != (GuardianGatekeeperAndSysPropMgr_vftable *)0x0) {
                    /* try { // try from 0030b774 to 0030b77b has its CatchHandler @ 0030b7d4 */
          (**(code **)(pGVar7->vfunction1 + 8))(pGVar7,&stack0xffffffffffffff98);
        }
        if ((in_stack_ffffffffffffff98 & 1) != 0) {
          operator_delete(in_stack_ffffffffffffffa8);
        }
                    /* try { // try from 0030b78c to 0030b79f has its CatchHandler @ 0030b7f4 */
        FUN_0030d1f8(plVar5,(uint *)&stack0xffffffffffffffb4);
        auVar9._8_8_ = param_1._8_8_;
        auVar9._0_8_ = extraout_x1_00;
        auVar10._8_8_ = param_2._8_8_;
        auVar10._0_8_ = param_2._0_8_;
        auVar11._8_8_ = param_3._8_8_;
        auVar11._0_8_ = param_3._0_8_;
        vfunction9(this,auVar9,auVar10,auVar11,param_4,in_stack_ffffffffffffff90,
                   CONCAT71(in_stack_ffffffffffffff99,in_stack_ffffffffffffff98),
                   in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8,
                   (long *)CONCAT44(param_1._0_4_,in_stack_ffffffffffffffb0),lVar8,unaff_x29,
                   unaff_x30,unaff_x23,in_stack_ffffffffffffffd8,unaff_x22,unaff_x21);
                    /* try { // try from 0030b7a0 to 0030b7ab has its CatchHandler @ 0030b7ec */
        plVar5 = FUN_002f75b0(puVar1,(uint *)&stack0xffffffffffffffb4);
        std::__ndk1::mutex::unlock((mutex *)this_00);
        if (plVar5 != (long *)0x0) goto LAB_0030b6ec;
      }
      bVar4 = false;
      goto LAB_0030b6f8;
    }
LAB_0030b6ec:
    cVar2 = *(char *)((long)plVar5 + 0x14);
  }
  else {
    cVar2 = *(char *)((long)plVar5 + 0x14);
  }
  bVar4 = cVar2 != '\0';
LAB_0030b6f8:
  if (*(long *)(lVar3 + 0x28) != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar4);
  }
  return;
}


// ==== 0033af74  FUN_0033af74  size=60

undefined8 *
FUN_0033af74(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  GuardianParams *this;
  undefined8 extraout_x1;
  undefined8 *unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  
  if (DAT_0052c2d8 == (GuardianParams *)0x0) {
    this = (GuardianParams *)
           operator_new(param_1,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,param_8,0x90,
                        param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    auVar1._8_8_ = param_11;
    auVar1._0_8_ = extraout_x1;
    auVar2._8_8_ = param_13;
    auVar2._0_8_ = param_12;
                    /* try { // try from 0033af98 to 0033af9b has its CatchHandler @ 0033afb0 */
    OVR::Guardian::GuardianParams::GuardianParams
              (this,auVar1,auVar2,param_14,param_15,param_16,unaff_x29,unaff_x30,unaff_x20,unaff_x19
               ,in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018,
               in_stack_00000020,in_stack_00000028,in_stack_00000030);
    DAT_0052c2d8 = this;
  }
  return &DAT_0052c2d8->vftablePtr;
}


// ==== 0033b9bc  OVR::Guardian::GuardianParams::vfunction4  size=2124

undefined4 __thiscall
OVR::Guardian::GuardianParams::vfunction4
          (GuardianParams *this,float param_1,undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,int param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  __shared_weak_count *p_Var3;
  ulong uVar4;
  void *__src;
  long lVar5;
  long lVar6;
  long *plVar7;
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
  char *pcVar8;
  void *pvVar9;
  code *pcVar10;
  undefined1 *puVar11;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  undefined4 in_s1;
  undefined4 uVar12;
  undefined4 in_register_00005024;
  undefined4 in_s2;
  undefined4 in_register_00005044;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_80;
  undefined7 uStack_7f;
  __shared_weak_count *local_78;
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar4 = (**(code **)(**(long **)&this->data + 0x50))();
  if ((uVar4 & 1) == 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianParams.cpp",
                 "Set config param command discarded. Guardian is disabled",param_3._0_8_,
                 param_3._8_8_,param_4,param_5,param_6);
    uVar12 = 0xffffffff;
    goto LAB_0033c1d0;
  }
  auVar2._4_4_ = extraout_var;
  auVar2._0_4_ = extraout_s0;
  auVar2._8_8_ = extraout_var_00;
  FUN_0033b36c(&local_80,auVar2,CONCAT44(in_register_00005024,in_s1),
               CONCAT44(in_register_00005044,in_s2),in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               param_2._0_4_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4,param_5,param_6);
  pvVar9 = (void *)((ulong)&local_80 | 1);
  if (((byte)local_80 & 1) != 0) {
    pvVar9 = local_70;
  }
                    /* try { // try from 0033ba34 to 0033ba4b has its CatchHandler @ 0033c27c */
  pcVar8 = "Guardian: GuardianSetConfigParam %s, %f";
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianParams.cpp",
               "Guardian: GuardianSetConfigParam %s, %f",pvVar9,param_3._8_8_,param_4,param_5,
               param_6);
  if (((byte)local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  (**(code **)(**(long **)&(this->data).field_0x8 + 0x18))(&local_80);
                    /* try { // try from 0033ba7c to 0033ba7f has its CatchHandler @ 0033c244 */
  __src = (void *)(**(code **)(*(long *)CONCAT71(uStack_7f,local_80) + 0x68))();
  p_Var3 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(-1,(long *)(local_78 + 1)), lVar5 == 0)) {
    (*p_Var3->vftablePtr->__cxa_pure_virtual)
              (p_Var3,extraout_x1,pcVar8,pvVar9,param_3._8_8_,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  uVar12 = 0xffffffff;
  switch(param_2._0_4_) {
  case 1:
    (**(code **)(**(long **)&(this->data).field_0x8 + 0x18))(&local_80);
                    /* try { // try from 0033baf4 to 0033bafb has its CatchHandler @ 0033c240 */
    lVar5 = FUN_0035fa28(CONCAT71(uStack_7f,local_80));
    puVar11 = (undefined1 *)(CONCAT71(uStack_7f,local_80) + 0x1df0);
    uVar12 = NEON_fminnm(param_1 + DAT_00233524 * DAT_00233520,0x3f800000);
    *(undefined4 *)(lVar5 + 0x234) = uVar12;
    break;
  case 2:
    (**(code **)(**(long **)&(this->data).field_0x8 + 0x18))(&local_80);
                    /* try { // try from 0033becc to 0033bed3 has its CatchHandler @ 0033c228 */
    lVar5 = FUN_0035fa28(CONCAT71(uStack_7f,local_80));
    puVar11 = (undefined1 *)(CONCAT71(uStack_7f,local_80) + 0x1df0);
    uVar12 = NEON_fminnm(param_1 + DAT_00233524 * DAT_00233520,0x3f800000);
    *(undefined4 *)(lVar5 + 0x238) = uVar12;
    break;
  default:
    goto switchD_0033bad8_caseD_3;
  case 6:
    (**(code **)(**(long **)&(this->data).field_0x8 + 0x18))(&local_80);
    lVar5 = CONCAT71(uStack_7f,local_80);
                    /* try { // try from 0033bdd4 to 0033bddb has its CatchHandler @ 0033c234 */
    lVar6 = FUN_0035fa28(lVar5);
    uVar12 = NEON_fminnm(param_1 + DAT_002335f4,DAT_002334ec);
    *(undefined4 *)(lVar6 + 0x23c) = uVar12;
    *(undefined1 *)(lVar5 + 0x1df0) = 1;
    *(undefined1 *)(lVar5 + 0x1e01) = 1;
    goto LAB_0033c05c;
  case 7:
    (**(code **)(**(long **)&(this->data).field_0x8 + 0x18))(&local_80);
                    /* try { // try from 0033be2c to 0033be33 has its CatchHandler @ 0033c230 */
    lVar5 = FUN_0035fa28(CONCAT71(uStack_7f,local_80));
    uVar12 = NEON_fminnm(param_1 + 0.0,0x3f800000);
    puVar11 = (undefined1 *)(CONCAT71(uStack_7f,local_80) + 0x1df0);
    *(undefined4 *)(lVar5 + 0x240) = uVar12;
    break;
  case 8:
    (**(code **)(**(long **)&(this->data).field_0x8 + 0x18))(&local_80);
    lVar5 = CONCAT71(uStack_7f,local_80);
                    /* try { // try from 0033bb68 to 0033bb6f has its CatchHandler @ 0033c23c */
    lVar6 = FUN_0035fa28(lVar5);
    p_Var3 = local_78;
    *(float *)(lVar6 + 0x228) = param_1;
    *(undefined1 *)(lVar5 + 0x1df0) = 1;
    *(undefined1 *)(lVar5 + 0x1e01) = 1;
    if ((local_78 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(local_78 + 1)), lVar5 == 0)) {
      (*p_Var3->vftablePtr->__cxa_pure_virtual)
                (p_Var3,extraout_x1_00,pcVar8,pvVar9,param_3._8_8_,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
    }
    if ((int)*(float *)((long)__src + 4) == 0) {
      memcpy(&(this->data).offset_0x28,__src,0x41);
      FUN_0033b6ec(*(float *)((long)__src + 0x24),(long)this);
      pcVar10 = *(code **)(**(long **)&(this->data).field_0x10 + 0x178);
    }
    else {
      uVar13 = *(undefined4 *)&(this->data).offset_0x38;
      uVar15 = *(undefined4 *)((long)&(this->data).offset_0x38 + 4);
      uVar12 = *(undefined4 *)&(this->data).offset_0x40;
      uVar14 = *(undefined4 *)((long)&(this->data).offset_0x40 + 4);
      (**(code **)(**(long **)&(this->data).field_0x8 + 0x18))(&local_80);
      lVar5 = CONCAT71(uStack_7f,local_80);
                    /* try { // try from 0033bbe4 to 0033bbeb has its CatchHandler @ 0033c214 */
      lVar6 = FUN_0035fa28(lVar5);
      p_Var3 = local_78;
      *(undefined4 *)(lVar6 + 0x238) = uVar15;
      *(undefined1 *)(lVar5 + 0x1df0) = 1;
      *(undefined1 *)(lVar5 + 0x1e01) = 1;
      if ((local_78 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(-1,(long *)(local_78 + 1)), lVar5 == 0)) {
        (*p_Var3->vftablePtr->__cxa_pure_virtual)
                  (p_Var3,extraout_x1_01,pcVar8,pvVar9,param_3._8_8_,param_4,param_5,param_6);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
      (**(code **)(**(long **)&(this->data).field_0x8 + 0x18))(&local_80);
      lVar5 = CONCAT71(uStack_7f,local_80);
                    /* try { // try from 0033bc4c to 0033bc53 has its CatchHandler @ 0033c210 */
      lVar6 = FUN_0035fa28(lVar5);
      p_Var3 = local_78;
      *(undefined4 *)(lVar6 + 0x240) = uVar14;
      *(undefined1 *)(lVar5 + 0x1df0) = 1;
      *(undefined1 *)(lVar5 + 0x1e01) = 1;
      if ((local_78 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(-1,(long *)(local_78 + 1)), lVar5 == 0)) {
        (*p_Var3->vftablePtr->__cxa_pure_virtual)
                  (p_Var3,extraout_x1_02,pcVar8,pvVar9,param_3._8_8_,param_4,param_5,param_6);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
      (**(code **)(**(long **)&(this->data).field_0x8 + 0x18))(&local_80);
      lVar5 = CONCAT71(uStack_7f,local_80);
                    /* try { // try from 0033bcb4 to 0033bcbb has its CatchHandler @ 0033c20c */
      lVar6 = FUN_0035fa28(lVar5);
      p_Var3 = local_78;
      *(undefined4 *)(lVar6 + 0x234) = uVar13;
      *(undefined1 *)(lVar5 + 0x1df0) = 1;
      *(undefined1 *)(lVar5 + 0x1e01) = 1;
      if ((local_78 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(-1,(long *)(local_78 + 1)), lVar5 == 0)) {
        (*p_Var3->vftablePtr->__cxa_pure_virtual)
                  (p_Var3,extraout_x1_03,pcVar8,pvVar9,param_3._8_8_,param_4,param_5,param_6);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
      (**(code **)(**(long **)&(this->data).field_0x8 + 0x18))(&local_80);
      lVar5 = CONCAT71(uStack_7f,local_80);
                    /* try { // try from 0033bd1c to 0033bd23 has its CatchHandler @ 0033c208 */
      lVar6 = FUN_0035fa28(lVar5);
      *(undefined4 *)(lVar6 + 0x23c) = uVar12;
      *(undefined1 *)(lVar5 + 0x1df0) = 1;
      *(undefined1 *)(lVar5 + 0x1e01) = 1;
      if ((local_78 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(-1,(long *)(local_78 + 1)), lVar5 == 0)) {
        (*local_78->vftablePtr->__cxa_pure_virtual)
                  (local_78,extraout_x1_04,pcVar8,pvVar9,param_3._8_8_,param_4,param_5,param_6);
        std::__ndk1::__shared_weak_count::__release_weak(local_78);
      }
      pcVar10 = *(code **)(**(long **)&(this->data).field_0x10 + 0x180);
    }
LAB_0033c164:
    (*pcVar10)();
    goto LAB_0033c168;
  case 10:
    plVar7 = *(long **)&(this->data).field_0x18;
    (**(code **)(*plVar7 + 0x200))(plVar7,param_1 != 0.0);
    (**(code **)(**(long **)&(this->data).field_0x8 + 0x18))(&local_80);
                    /* try { // try from 0033be8c to 0033be93 has its CatchHandler @ 0033c22c */
    lVar5 = FUN_0035fa28(CONCAT71(uStack_7f,local_80));
    puVar11 = (undefined1 *)(CONCAT71(uStack_7f,local_80) + 0x1df0);
    *(bool *)(lVar5 + 0x245) = param_1 == 2.0;
    break;
  case 0xd:
    (**(code **)(**(long **)&(this->data).field_0x8 + 0x18))(&local_80);
    lVar5 = CONCAT71(uStack_7f,local_80);
                    /* try { // try from 0033bf20 to 0033bf27 has its CatchHandler @ 0033c224 */
    lVar6 = FUN_0035fa28(lVar5);
    uVar12 = NEON_fminnm(param_1 + 0.0,0x3f800000);
    *(undefined4 *)(lVar6 + 0x248) = uVar12;
    *(undefined1 *)(lVar5 + 0x1df0) = 1;
    *(undefined1 *)(lVar5 + 0x1e01) = 1;
    if ((local_78 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(local_78 + 1)), lVar5 == 0)) {
      (*local_78->vftablePtr->__cxa_pure_virtual)
                (local_78,extraout_x1_05,pcVar8,pvVar9,param_3._8_8_,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(local_78);
    }
    FUN_0033b6ec(*(float *)((long)__src + 0x24),(long)this);
    goto LAB_0033c168;
  case 0x10:
    (**(code **)(**(long **)&(this->data).field_0x8 + 0x18))(&local_80);
    lVar5 = CONCAT71(uStack_7f,local_80);
                    /* try { // try from 0033bfac to 0033bfb3 has its CatchHandler @ 0033c220 */
    lVar6 = FUN_0035fa28(lVar5);
    *(bool *)(lVar6 + 0x24c) = param_1 != 0.0;
    *(undefined1 *)(lVar5 + 0x1df0) = 1;
    *(undefined1 *)(lVar5 + 0x1e01) = 1;
    if ((local_78 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(local_78 + 1)), lVar5 == 0)) {
      (*local_78->vftablePtr->__cxa_pure_virtual)
                (local_78,extraout_x1_06,pcVar8,pvVar9,param_3._8_8_,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(local_78);
    }
    if (param_1 != 0.0) {
      pcVar10 = *(code **)(**(long **)&(this->data).field_0x10 + 0x210);
      goto LAB_0033c164;
    }
    goto LAB_0033c168;
  case 0x11:
    (**(code **)(**(long **)&(this->data).field_0x8 + 0x18))(&local_80);
    lVar5 = CONCAT71(uStack_7f,local_80);
                    /* try { // try from 0033c0a8 to 0033c0af has its CatchHandler @ 0033c218 */
    lVar6 = FUN_0035fa28(lVar5);
    *(float *)(lVar6 + 0x250) = param_1;
    *(undefined1 *)(lVar5 + 0x1df0) = 1;
    *(undefined1 *)(lVar5 + 0x1e01) = 1;
    if ((local_78 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(local_78 + 1)), lVar5 == 0)) {
      (*local_78->vftablePtr->__cxa_pure_virtual)
                (local_78,extraout_x1_08,pcVar8,pvVar9,param_3._8_8_,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(local_78);
    }
    (**(code **)(**(long **)&this->data + 0x2e8))(*(long **)&this->data,(int)param_1);
    (**(code **)(**(long **)&(this->data).field_0x10 + 0x228))();
    (**(code **)(**(long **)&this->data + 0xc0))(0,*(long **)&this->data,0,0);
    goto LAB_0033c168;
  case 0x13:
    (**(code **)(**(long **)&(this->data).field_0x8 + 0x18))(&local_80);
                    /* try { // try from 0033c034 to 0033c03b has its CatchHandler @ 0033c21c */
    lVar5 = FUN_0035fa28(CONCAT71(uStack_7f,local_80));
    puVar11 = (undefined1 *)(CONCAT71(uStack_7f,local_80) + 0x1df0);
    *(bool *)(lVar5 + 0x254) = param_1 != 0.0;
    break;
  case 0x14:
    (**(code **)(**(long **)&(this->data).field_0x8 + 0x18))(&local_80);
    lVar5 = CONCAT71(uStack_7f,local_80);
                    /* try { // try from 0033bd94 to 0033bd9b has its CatchHandler @ 0033c238 */
    lVar6 = FUN_0035fa28(lVar5);
    *(int *)(lVar6 + 600) = (int)param_1;
    *(undefined1 *)(lVar5 + 0x1df0) = 1;
    *(undefined1 *)(lVar5 + 0x1e01) = 1;
    goto LAB_0033c05c;
  }
  *puVar11 = 1;
  puVar11[0x11] = 1;
LAB_0033c05c:
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(-1,(long *)(local_78 + 1)), lVar5 == 0)) {
    (*local_78->vftablePtr->__cxa_pure_virtual)
              (local_78,extraout_x1_07,pcVar8,pvVar9,param_3._8_8_,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(local_78);
  }
LAB_0033c168:
  uVar12 = 0;
switchD_0033bad8_caseD_3:
  (**(code **)(**(long **)&(this->data).field_0x10 + 400))(*(undefined4 *)((long)__src + 0x10));
  (**(code **)(**(long **)&(this->data).field_0x10 + 0x198))(*(undefined4 *)((long)__src + 0x18));
  (**(code **)(**(long **)&(this->data).field_0x10 + 0x1a0))(*(undefined4 *)((long)__src + 0x14));
  (**(code **)(**(long **)&(this->data).field_0x10 + 0x1a8))(*(undefined4 *)((long)__src + 0x1c));
  (**(code **)(**(long **)&(this->data).field_0x10 + 0x1b0))(*(undefined4 *)((long)__src + 0x24));
LAB_0033c1d0:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar12;
}


// ==== 00317b70  src_GuardianJSONHelper__00317b70  size=128

void src_GuardianJSONHelper__00317b70(long param_1)

{
  long lVar1;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 uStack_40;
  long *local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  src_JniUtils__00317c04
            (&uStack_40,*(long **)(param_1 + 0x40),
             "arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",0x3f,in_x4,in_x5,in_x6,
             in_x7);
  if (*(long *)(param_1 + 0x48) != 0) {
                    /* try { // try from 00317bbc to 00317bbf has its CatchHandler @ 00317bf0 */
    (**(code **)(*local_38 + 0xb0))();
    *(undefined8 *)(param_1 + 0x48) = 0;
  }
  src_JniUtils__00317c80(&uStack_40);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00317cd0  OVR::Guardian::GuardianJSONHelper::vfunction2  size=1648

void __thiscall
OVR::Guardian::GuardianJSONHelper::vfunction2
          (GuardianJSONHelper *this,long param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  bool bVar2;
  undefined8 *__ptr;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
               "GuardianJSONHelper::ParseGuardianSettings()",param_3,param_4,param_5,param_6,param_7
              );
  __ptr = (undefined8 *)calloc(1,0x20);
  if (__ptr != (undefined8 *)0x0) {
    __ptr[1] = "null";
    *(undefined4 *)(__ptr + 2) = 1;
  }
  bVar2 = (*this->vftablePtr->vfunction4)
                    (this,__ptr,"guardian_settings.json",param_3,param_4,param_5,param_6,param_7);
  if (!bVar2) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
                 "GuardianJSONHelper::ParseGuardianSettings %s NOT found.","guardian_settings.json",
                 param_4,param_5,param_6,param_7);
    goto joined_r0x00317de8;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
               "GuardianJSONHelper::ParseGuardianSettings %s found.","guardian_settings.json",
               param_4,param_5,param_6,param_7);
  puVar3 = FUN_002f9994((long)__ptr,"settings");
  if (puVar3 == (undefined8 *)0x0) goto joined_r0x00317de8;
  puVar4 = FUN_002f9994((long)puVar3,"settingsConfiguration");
  fVar8 = 0.0;
  if (puVar4 != (undefined8 *)0x0) {
    iVar1 = *(int *)(puVar4 + 2);
    if (iVar1 == 3) {
      fVar8 = (float)(long)puVar4[1];
    }
    else if (iVar1 == 4) {
      fVar8 = (float)(ulong)puVar4[1];
    }
    else {
      fVar8 = 0.0;
      if (iVar1 == 5) {
        dVar9 = (double)puVar4[1];
        if (DAT_0020f8c0 <= dVar9) {
          if (dVar9 <= DAT_0020f780) {
            fVar8 = (float)dVar9;
          }
          else {
            fVar8 = 3.4028235e+38;
          }
        }
        else {
          fVar8 = -3.4028235e+38;
        }
      }
    }
  }
  *(float *)(param_1 + 4) = fVar8;
  puVar4 = FUN_002f9994((long)puVar3,"hmdTriggerDistance");
  fVar8 = DAT_00233520;
  fVar7 = 0.5;
  if (puVar4 != (undefined8 *)0x0) {
    iVar1 = *(int *)(puVar4 + 2);
    if (iVar1 == 3) {
      fVar7 = (float)(long)puVar4[1];
    }
    else if (iVar1 == 4) {
      fVar7 = (float)(ulong)puVar4[1];
    }
    else {
      fVar7 = 0.5;
      if (iVar1 == 5) {
        dVar9 = (double)puVar4[1];
        if (DAT_0020f8c0 <= dVar9) {
          if (dVar9 <= DAT_0020f780) {
            fVar7 = (float)dVar9;
          }
          else {
            fVar7 = 3.4028235e+38;
          }
        }
        else {
          fVar7 = -3.4028235e+38;
        }
      }
    }
  }
  fVar7 = (float)NEON_fminnm(fVar7,0x3f800000);
  if (fVar7 <= DAT_00233520) {
    fVar7 = DAT_00233520;
  }
  *(float *)(param_1 + 0x10) = fVar7;
  puVar4 = FUN_002f9994((long)puVar3,"handTriggerDistance");
  fVar7 = DAT_00233594;
  if (puVar4 != (undefined8 *)0x0) {
    iVar1 = *(int *)(puVar4 + 2);
    if (iVar1 == 3) {
      fVar7 = (float)(long)puVar4[1];
    }
    else if (iVar1 == 4) {
      fVar7 = (float)(ulong)puVar4[1];
    }
    else if (iVar1 == 5) {
      dVar9 = (double)puVar4[1];
      if (DAT_0020f8c0 <= dVar9) {
        if (dVar9 <= DAT_0020f780) {
          fVar7 = (float)dVar9;
        }
        else {
          fVar7 = 3.4028235e+38;
        }
      }
      else {
        fVar7 = -3.4028235e+38;
      }
    }
  }
  fVar7 = (float)NEON_fminnm(fVar7,0x3f800000);
  if (fVar7 <= fVar8) {
    fVar7 = fVar8;
  }
  *(float *)(param_1 + 0x14) = fVar7;
  puVar4 = FUN_002f9994((long)puVar3,"hmdTriggerVelocity");
  fVar8 = DAT_002335f4;
  fVar7 = DAT_00233524;
  if (puVar4 != (undefined8 *)0x0) {
    iVar1 = *(int *)(puVar4 + 2);
    if (iVar1 == 3) {
      fVar7 = (float)(long)puVar4[1];
    }
    else if (iVar1 == 4) {
      fVar7 = (float)(ulong)puVar4[1];
    }
    else if (iVar1 == 5) {
      dVar9 = (double)puVar4[1];
      if (DAT_0020f8c0 <= dVar9) {
        if (dVar9 <= DAT_0020f780) {
          fVar7 = (float)dVar9;
        }
        else {
          fVar7 = 3.4028235e+38;
        }
      }
      else {
        fVar7 = -3.4028235e+38;
      }
    }
  }
  fVar7 = (float)NEON_fminnm(fVar7,DAT_002334ec);
  if (fVar7 <= DAT_002335f4) {
    fVar7 = DAT_002335f4;
  }
  *(float *)(param_1 + 0x18) = fVar7;
  puVar4 = FUN_002f9994((long)puVar3,"handTriggerVelocity");
  if (puVar4 != (undefined8 *)0x0) {
    iVar1 = *(int *)(puVar4 + 2);
    if (iVar1 == 3) {
      fVar8 = (float)(long)puVar4[1];
    }
    else if (iVar1 == 4) {
      fVar8 = (float)(ulong)puVar4[1];
    }
    else if (iVar1 == 5) {
      dVar9 = (double)puVar4[1];
      if (DAT_0020f8c0 <= dVar9) {
        if (dVar9 <= DAT_0020f780) {
          fVar8 = (float)dVar9;
        }
        else {
          fVar8 = 3.4028235e+38;
        }
      }
      else {
        fVar8 = -3.4028235e+38;
      }
    }
  }
  fVar8 = (float)NEON_fminnm(fVar8,0x3f800000);
  if (fVar8 <= 0.0) {
    fVar8 = 0.0;
  }
  *(float *)(param_1 + 0x1c) = fVar8;
  puVar4 = FUN_002f9994((long)puVar3,"was3dofForcedOn");
  if ((puVar4 == (undefined8 *)0x0) || (*(int *)(puVar4 + 2) != 2)) {
    bVar2 = false;
  }
  else {
    bVar2 = *(char *)puVar4[1] == 't';
  }
  *(bool *)(param_1 + 0x21) = bVar2;
  puVar4 = FUN_002f9994((long)puVar3,"simpleSetting");
  fVar8 = 0.5;
  if (puVar4 != (undefined8 *)0x0) {
    iVar1 = *(int *)(puVar4 + 2);
    if (iVar1 == 3) {
      fVar8 = (float)(long)puVar4[1];
    }
    else if (iVar1 == 4) {
      fVar8 = (float)(ulong)puVar4[1];
    }
    else {
      fVar8 = 0.5;
      if (iVar1 == 5) {
        dVar9 = (double)puVar4[1];
        if (DAT_0020f8c0 <= dVar9) {
          if (dVar9 <= DAT_0020f780) {
            fVar8 = (float)dVar9;
          }
          else {
            fVar8 = 3.4028235e+38;
          }
        }
        else {
          fVar8 = -3.4028235e+38;
        }
      }
    }
  }
  fVar8 = (float)NEON_fminnm(fVar8,0x3f800000);
  if (fVar8 <= 0.0) {
    fVar8 = 0.0;
  }
  *(float *)(param_1 + 0x24) = fVar8;
  puVar4 = FUN_002f9994((long)puVar3,"isGlanceableBoundariesOn");
  if ((puVar4 == (undefined8 *)0x0) || (*(int *)(puVar4 + 2) != 2)) {
    bVar2 = false;
  }
  else {
    bVar2 = *(char *)puVar4[1] == 't';
  }
  *(bool *)(param_1 + 0x28) = bVar2;
  puVar4 = FUN_002f9994((long)puVar3,"customizationBoundaryColor");
  fVar8 = 0.0;
  if (puVar4 != (undefined8 *)0x0) {
    iVar1 = *(int *)(puVar4 + 2);
    if (iVar1 == 3) {
      fVar8 = (float)(long)puVar4[1];
    }
    else if (iVar1 == 4) {
      fVar8 = (float)(ulong)puVar4[1];
    }
    else {
      fVar8 = 0.0;
      if (iVar1 == 5) {
        dVar9 = (double)puVar4[1];
        if (DAT_0020f8c0 <= dVar9) {
          if (dVar9 <= DAT_0020f780) {
            fVar8 = (float)dVar9;
          }
          else {
            fVar8 = 3.4028235e+38;
          }
        }
        else {
          fVar8 = -3.4028235e+38;
        }
      }
    }
  }
  *(float *)(param_1 + 0x2c) = fVar8;
  puVar4 = FUN_002f9994((long)puVar3,"isIntrusionDetectionEnabled");
  if ((puVar4 == (undefined8 *)0x0) || (*(int *)(puVar4 + 2) != 2)) {
    bVar2 = false;
  }
  else {
    bVar2 = *(char *)puVar4[1] == 't';
  }
  *(bool *)(param_1 + 0x30) = bVar2;
  puVar3 = FUN_002f9994((long)puVar3,"realityTunerValue");
  if (puVar3 == (undefined8 *)0x0) {
LAB_003182fc:
    uVar5 = 0;
  }
  else {
    iVar1 = *(int *)(puVar3 + 2);
    if (iVar1 == 3) {
      lVar6 = puVar3[1];
      if (-1 < lVar6) {
        uVar5 = (uint)lVar6;
        if (0xff < lVar6) {
          uVar5 = 0xffffffff;
        }
        goto LAB_00318300;
      }
      goto LAB_003182fc;
    }
    if (iVar1 == 5) {
      dVar9 = (double)puVar3[1];
      if (dVar9 < 0.0) goto LAB_003182fc;
      if (dVar9 <= DAT_0020f718) {
        uVar5 = (uint)dVar9;
      }
      else {
        uVar5 = 0xff;
      }
    }
    else {
      if (iVar1 != 4) goto LAB_003182fc;
      uVar5 = (uint)puVar3[1];
      if (0xff < (ulong)puVar3[1]) {
        uVar5 = 0xffffffff;
      }
    }
  }
LAB_00318300:
  *(uint *)(param_1 + 0x34) = uVar5 & 0xff;
joined_r0x00317de8:
  if (__ptr == (undefined8 *)0x0) {
    return;
  }
  FUN_002ff0c4(__ptr,1);
  free(__ptr);
  return;
}


// ==== 00318340  OVR::Guardian::GuardianJSONHelper::vfunction3  size=1636

void __thiscall
OVR::Guardian::GuardianJSONHelper::vfunction3
          (GuardianJSONHelper *this,long param_1,undefined8 param_2,undefined8 param_3,int *param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  bool bVar7;
  undefined8 *__ptr;
  long *plVar8;
  char *pcVar9;
  long *plVar10;
  undefined8 *puVar11;
  char *pcVar12;
  float fVar13;
  
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
               "GuardianJSONHelper::WriteGuardianSettings()",param_3,param_4,param_5,param_6,param_7
              );
  if (*(int *)&this[7].vftablePtr == -1) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
                 "GuardianJSONHelper::WriteGuardianSettings cannot write settings, directory not set."
                 ,param_3,param_4,param_5,param_6,param_7);
    return;
  }
  __ptr = (undefined8 *)calloc(1,0x20);
  if (__ptr != (undefined8 *)0x0) {
    __ptr[1] = "null";
    *(undefined4 *)(__ptr + 2) = 1;
    FUN_002ff0c4(__ptr,0);
    *(undefined4 *)(__ptr + 2) = 7;
    plVar8 = (long *)FUN_002fb360((long)__ptr);
    pcVar9 = (char *)malloc(9);
    *plVar8 = (long)pcVar9;
    uVar6 = s_com_android_settings_002169d2._12_8_;
    if (pcVar9 != (char *)0x0) {
      pcVar9[8] = '\0';
      *(undefined8 *)pcVar9 = uVar6;
      *(undefined1 *)(*plVar8 + 8) = 0;
    }
    FUN_002ff0c4(plVar8,0);
    *(undefined4 *)(plVar8 + 2) = 7;
    plVar10 = (long *)FUN_002fb360((long)plVar8);
    puVar11 = (undefined8 *)malloc(8);
    *plVar10 = (long)puVar11;
    if (puVar11 != (undefined8 *)0x0) {
      *puVar11 = 0x6e6f6973726576;
      *(undefined1 *)(*plVar10 + 7) = 0;
    }
    FUN_002ff0c4(plVar10,0);
    *(undefined4 *)(plVar10 + 2) = 3;
    plVar10[1] = 6;
    if ((int)plVar8[2] == 7) {
      plVar10 = (long *)FUN_002fb360((long)plVar8);
      pcVar9 = (char *)malloc(0x16);
      *plVar10 = (long)pcVar9;
      uVar6 = s_settingsConfiguration_0021b8cd._0_8_;
      if (pcVar9 != (char *)0x0) {
        uVar4 = CONCAT26(s_settingsConfiguration_0021b8cd._14_2_,
                         s_settingsConfiguration_0021b8cd._8_6_);
        *(ulong *)(pcVar9 + 0xe) =
             CONCAT62(s_settingsConfiguration_0021b8cd._16_6_,
                      s_settingsConfiguration_0021b8cd._14_2_);
        *(undefined8 *)(pcVar9 + 8) = uVar4;
        *(undefined8 *)pcVar9 = uVar6;
        *(undefined1 *)(*plVar10 + 0x15) = 0;
      }
      fVar13 = *(float *)(param_1 + 4);
      FUN_002ff0c4(plVar10,0);
      *(undefined4 *)(plVar10 + 2) = 5;
      plVar10[1] = (long)(double)fVar13;
      if ((int)plVar8[2] == 7) {
        plVar10 = (long *)FUN_002fb360((long)plVar8);
        pcVar9 = (char *)malloc(0x13);
        *plVar10 = (long)pcVar9;
        uVar4 = s_hmdTriggerDistance_00221efa._8_8_;
        uVar6 = s_hmdTriggerDistance_00221efa._0_8_;
        if (pcVar9 != (char *)0x0) {
          pcVar9[0xf] = 'n';
          pcVar9[0x10] = 'c';
          pcVar9[0x11] = 'e';
          pcVar9[0x12] = '\0';
          *(undefined8 *)(pcVar9 + 8) = uVar4;
          *(undefined8 *)pcVar9 = uVar6;
          *(undefined1 *)(*plVar10 + 0x12) = 0;
        }
        fVar13 = *(float *)(param_1 + 0x10);
        FUN_002ff0c4(plVar10,0);
        *(undefined4 *)(plVar10 + 2) = 5;
        plVar10[1] = (long)(double)fVar13;
        if ((int)plVar8[2] == 7) {
          plVar10 = (long *)FUN_002fb360((long)plVar8);
          pcVar9 = (char *)malloc(0x14);
          *plVar10 = (long)pcVar9;
          uVar4 = s_handTriggerDistance_00221ee6._8_8_;
          uVar6 = s_handTriggerDistance_00221ee6._0_8_;
          if (pcVar9 != (char *)0x0) {
            pcVar9[0x10] = 'n';
            pcVar9[0x11] = 'c';
            pcVar9[0x12] = 'e';
            pcVar9[0x13] = '\0';
            *(undefined8 *)(pcVar9 + 8) = uVar4;
            *(undefined8 *)pcVar9 = uVar6;
            *(undefined1 *)(*plVar10 + 0x13) = 0;
          }
          fVar13 = *(float *)(param_1 + 0x14);
          FUN_002ff0c4(plVar10,0);
          *(undefined4 *)(plVar10 + 2) = 5;
          plVar10[1] = (long)(double)fVar13;
          if ((int)plVar8[2] == 7) {
            plVar10 = (long *)FUN_002fb360((long)plVar8);
            pcVar9 = (char *)malloc(0x13);
            *plVar10 = (long)pcVar9;
            uVar4 = s_hmdTriggerVelocity_00211c6c._8_8_;
            uVar6 = s_hmdTriggerVelocity_00211c6c._0_8_;
            if (pcVar9 != (char *)0x0) {
              pcVar9[0xf] = 'i';
              pcVar9[0x10] = 't';
              pcVar9[0x11] = 'y';
              pcVar9[0x12] = '\0';
              *(undefined8 *)(pcVar9 + 8) = uVar4;
              *(undefined8 *)pcVar9 = uVar6;
              *(undefined1 *)(*plVar10 + 0x12) = 0;
            }
            fVar13 = *(float *)(param_1 + 0x18);
            FUN_002ff0c4(plVar10,0);
            *(undefined4 *)(plVar10 + 2) = 5;
            plVar10[1] = (long)(double)fVar13;
            if ((int)plVar8[2] == 7) {
              plVar10 = (long *)FUN_002fb360((long)plVar8);
              pcVar9 = (char *)malloc(0x14);
              *plVar10 = (long)pcVar9;
              uVar4 = s_handTriggerVelocity_00211c44._8_8_;
              uVar6 = s_handTriggerVelocity_00211c44._0_8_;
              if (pcVar9 != (char *)0x0) {
                pcVar9[0x10] = 'i';
                pcVar9[0x11] = 't';
                pcVar9[0x12] = 'y';
                pcVar9[0x13] = '\0';
                *(undefined8 *)(pcVar9 + 8) = uVar4;
                *(undefined8 *)pcVar9 = uVar6;
                *(undefined1 *)(*plVar10 + 0x13) = 0;
              }
              fVar13 = *(float *)(param_1 + 0x1c);
              FUN_002ff0c4(plVar10,0);
              *(undefined4 *)(plVar10 + 2) = 5;
              plVar10[1] = (long)(double)fVar13;
              if ((int)plVar8[2] == 7) {
                plVar10 = (long *)FUN_002fb360((long)plVar8);
                pcVar9 = (char *)malloc(0x10);
                *plVar10 = (long)pcVar9;
                uVar6 = s_was3dofForcedOn_0021ca1b._0_8_;
                if (pcVar9 != (char *)0x0) {
                  *(undefined8 *)(pcVar9 + 8) = s_was3dofForcedOn_0021ca1b._8_8_;
                  *(undefined8 *)pcVar9 = uVar6;
                  *(undefined1 *)(*plVar10 + 0xf) = 0;
                }
                cVar2 = *(char *)(param_1 + 0x21);
                FUN_002ff0c4(plVar10,0);
                pcVar9 = "true";
                pcVar1 = "false";
                *(undefined4 *)(plVar10 + 2) = 2;
                pcVar12 = pcVar1;
                if (cVar2 != '\0') {
                  pcVar12 = pcVar9;
                }
                plVar10[1] = (long)pcVar12;
                if ((int)plVar8[2] == 7) {
                  plVar10 = (long *)FUN_002fb360((long)plVar8);
                  puVar11 = (undefined8 *)malloc(0xe);
                  *plVar10 = (long)puVar11;
                  if (puVar11 != (undefined8 *)0x0) {
                    uVar6 = CONCAT26(s_simpleSetting_0021e618._6_2_,s_simpleSetting_0021e618._0_6_);
                    *(ulong *)((long)puVar11 + 6) =
                         CONCAT62(s_simpleSetting_0021e618._8_6_,s_simpleSetting_0021e618._6_2_);
                    *puVar11 = uVar6;
                    *(undefined1 *)(*plVar10 + 0xd) = 0;
                  }
                  fVar13 = *(float *)(param_1 + 0x24);
                  FUN_002ff0c4(plVar10,0);
                  *(undefined4 *)(plVar10 + 2) = 5;
                  plVar10[1] = (long)(double)fVar13;
                  if ((int)plVar8[2] == 7) {
                    plVar10 = (long *)FUN_002fb360((long)plVar8);
                    pcVar12 = (char *)malloc(0x19);
                    *plVar10 = (long)pcVar12;
                    uVar6 = s_isGlanceableBoundariesOn_0021c9d6._0_8_;
                    if (pcVar12 != (char *)0x0) {
                      uVar5 = CONCAT17(s_isGlanceableBoundariesOn_0021c9d6[0x10],
                                       s_isGlanceableBoundariesOn_0021c9d6._9_7_);
                      uVar4 = CONCAT71(s_isGlanceableBoundariesOn_0021c9d6._9_7_,
                                       s_isGlanceableBoundariesOn_0021c9d6[8]);
                      *(undefined8 *)(pcVar12 + 0x11) = s_isGlanceableBoundariesOn_0021c9d6._17_8_;
                      *(undefined8 *)(pcVar12 + 9) = uVar5;
                      *(undefined8 *)(pcVar12 + 8) = uVar4;
                      *(undefined8 *)pcVar12 = uVar6;
                      *(undefined1 *)(*plVar10 + 0x18) = 0;
                    }
                    cVar2 = *(char *)(param_1 + 0x28);
                    FUN_002ff0c4(plVar10,0);
                    *(undefined4 *)(plVar10 + 2) = 2;
                    pcVar12 = pcVar1;
                    if (cVar2 != '\0') {
                      pcVar12 = pcVar9;
                    }
                    plVar10[1] = (long)pcVar12;
                    if ((int)plVar8[2] == 7) {
                      plVar10 = (long *)FUN_002fb360((long)plVar8);
                      pcVar12 = (char *)malloc(0x1b);
                      *plVar10 = (long)pcVar12;
                      uVar6 = s_customizationBoundaryColor_00218938._0_8_;
                      if (pcVar12 != (char *)0x0) {
                        uVar5 = CONCAT35(s_customizationBoundaryColor_00218938._16_3_,
                                         s_customizationBoundaryColor_00218938._11_5_);
                        uVar4 = CONCAT53(s_customizationBoundaryColor_00218938._11_5_,
                                         s_customizationBoundaryColor_00218938._8_3_);
                        *(undefined8 *)(pcVar12 + 0x13) =
                             s_customizationBoundaryColor_00218938._19_8_;
                        *(undefined8 *)(pcVar12 + 0xb) = uVar5;
                        *(undefined8 *)(pcVar12 + 8) = uVar4;
                        *(undefined8 *)pcVar12 = uVar6;
                        *(undefined1 *)(*plVar10 + 0x1a) = 0;
                      }
                      fVar13 = *(float *)(param_1 + 0x2c);
                      FUN_002ff0c4(plVar10,0);
                      *(undefined4 *)(plVar10 + 2) = 5;
                      plVar10[1] = (long)(double)fVar13;
                      if ((int)plVar8[2] == 7) {
                        plVar10 = (long *)FUN_002fb360((long)plVar8);
                        pcVar12 = (char *)malloc(0x1c);
                        *plVar10 = (long)pcVar12;
                        uVar6 = s_isIntrusionDetectionEnabled_00223f04._0_8_;
                        if (pcVar12 != (char *)0x0) {
                          uVar5 = CONCAT44(s_isIntrusionDetectionEnabled_00223f04._16_4_,
                                           s_isIntrusionDetectionEnabled_00223f04._12_4_);
                          uVar4 = CONCAT44(s_isIntrusionDetectionEnabled_00223f04._12_4_,
                                           s_isIntrusionDetectionEnabled_00223f04._8_4_);
                          *(undefined8 *)(pcVar12 + 0x14) =
                               s_isIntrusionDetectionEnabled_00223f04._20_8_;
                          *(undefined8 *)(pcVar12 + 0xc) = uVar5;
                          *(undefined8 *)(pcVar12 + 8) = uVar4;
                          *(undefined8 *)pcVar12 = uVar6;
                          *(undefined1 *)(*plVar10 + 0x1b) = 0;
                        }
                        cVar2 = *(char *)(param_1 + 0x30);
                        FUN_002ff0c4(plVar10,0);
                        *(undefined4 *)(plVar10 + 2) = 2;
                        if (cVar2 != '\0') {
                          pcVar1 = pcVar9;
                        }
                        plVar10[1] = (long)pcVar1;
                        if ((int)plVar8[2] == 7) {
                          plVar8 = (long *)FUN_002fb360((long)plVar8);
                          pcVar9 = (char *)malloc(0x12);
                          *plVar8 = (long)pcVar9;
                          uVar4 = s_realityTunerValue_00220105._8_8_;
                          uVar6 = s_realityTunerValue_00220105._0_8_;
                          if (pcVar9 != (char *)0x0) {
                            pcVar9[0x10] = 'e';
                            pcVar9[0x11] = '\0';
                            *(undefined8 *)(pcVar9 + 8) = uVar4;
                            *(undefined8 *)pcVar9 = uVar6;
                            *(undefined1 *)(*plVar8 + 0x11) = 0;
                          }
                          bVar3 = *(byte *)(param_1 + 0x34);
                          FUN_002ff0c4(plVar8,0);
                          *(undefined4 *)(plVar8 + 2) = 4;
                          plVar8[1] = (ulong)bVar3;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    bVar7 = (*this->vftablePtr->vfunction7)
                      (this,(long)__ptr,"guardian_settings.json",param_3,param_4,param_5,param_6,
                       param_7);
    if (!bVar7) {
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
                   "Failed to write JSON File",param_3,param_4,param_5,param_6,param_7);
    }
    FUN_002ff0c4(__ptr,1);
    free(__ptr);
    return;
  }
  return;
}


// ==== 003189a4  OVR::Guardian::GuardianJSONHelper::vfunction4  size=312

bool __thiscall
OVR::Guardian::GuardianJSONHelper::vfunction4
          (GuardianJSONHelper *this,undefined8 *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  bool bVar2;
  char *pcVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 uVar4;
  long *plVar5;
  undefined8 auStack_80 [2];
  byte *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  undefined8 uStack_50;
  long *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar4 = 0xdd;
  src_JniUtils__00317c04
            (&uStack_50,(long *)this[8].vftablePtr,
             "arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",0xdd,param_4,param_5,
             param_6,param_7);
                    /* try { // try from 003189f0 to 003189fb has its CatchHandler @ 00318ae0 */
  src_JniUtils__00318b04(&uStack_68,local_48,param_2,uVar4,param_4,param_5,param_6,param_7);
  plVar5 = (long *)(ulong)*(uint *)&this[7].vftablePtr;
                    /* try { // try from 00318a10 to 00318a13 has its CatchHandler @ 00318ae8 */
  pcVar3 = (char *)FUN_00318b84(local_48,this[9].vftablePtr,this[6].vftablePtr,plVar5,local_60,
                                param_5,param_6,param_7);
  if ((byte *)pcVar3 == (byte *)0x0) {
                    /* try { // try from 00318a84 to 00318a9b has its CatchHandler @ 00318ae8 */
    pcVar3 = "GuardianJSONHelper ReadUserJSONFile returned null.";
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
                 "GuardianJSONHelper ReadUserJSONFile returned null.",plVar5,local_60,param_5,
                 param_6,param_7);
    bVar2 = false;
    uVar4 = extraout_x1_03;
  }
  else {
                    /* try { // try from 00318a20 to 00318a27 has its CatchHandler @ 00318adc */
    src_JniUtils__00318c20(auStack_80,local_48,pcVar3,plVar5,local_60,param_5,param_6,param_7);
    bVar2 = false;
    uVar4 = extraout_x1;
    if ((param_1 != (undefined8 *)0x0) && (local_70 != (byte *)0x0)) {
      FUN_002ff0c4(param_1,1);
      plVar5 = &local_58;
      local_58 = 0;
      FUN_002fabac((long)param_1,0,local_70,plVar5);
      bVar2 = local_58 == 0;
      uVar4 = extraout_x1_00;
      pcVar3 = (char *)local_70;
      if (local_58 != 0) {
        FUN_002ff0c4(param_1,1);
        uVar4 = extraout_x1_01;
        pcVar3 = (char *)local_70;
      }
    }
    src_JniUtils__00318ca4(auStack_80,uVar4,pcVar3,plVar5,local_60,param_5,param_6,param_7);
    uVar4 = extraout_x1_02;
  }
  src_JniUtils__00318d18(&uStack_68,uVar4,pcVar3,plVar5,local_60,param_5,param_6,param_7);
  src_JniUtils__00317c80(&uStack_50);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00318b84  FUN_00318b84  size=156

void FUN_00318b84(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  puStack_60 = auStack_a0;
  ppuStack_68 = &local_70;
  uStack_58 = 0xffffff80ffffffd8;
  local_98 = param_4;
  uStack_90 = param_5;
  local_88 = param_6;
  uStack_80 = param_7;
  local_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  (**(code **)(*param_1 + 0x118))();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00318dc4  OVR::Guardian::GuardianJSONHelper::vfunction6  size=136

void __thiscall
OVR::Guardian::GuardianJSONHelper::vfunction6
          (GuardianJSONHelper *this,long param_1,undefined8 param_2,undefined8 param_3,int *param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  bool bVar1;
  char *pcVar2;
  
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
               "WriteJSONFile(ksJson*)",param_3,param_4,param_5,param_6,param_7);
  if (param_1 == 0) {
    pcVar2 = "WriteJSONFile(ksJson*) root is null";
  }
  else {
    bVar1 = (*this->vftablePtr->vfunction7)
                      (this,param_1,"guardian_info.json",param_3,param_4,param_5,param_6,param_7);
    if (bVar1) {
      return;
    }
    pcVar2 = "Failed to write JSON File";
  }
  FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",pcVar2,param_3,
               param_4,param_5,param_6,param_7);
  return;
}


// ==== 00318e4c  OVR::Guardian::GuardianJSONHelper::vfunction7  size=276

bool __thiscall
OVR::Guardian::GuardianJSONHelper::vfunction7
          (GuardianJSONHelper *this,long param_1,undefined8 param_2,undefined8 param_3,int *param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  char cVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  GuardianJSONHelper_vftable *pGVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  int local_5c;
  void *local_58;
  int local_50 [2];
  long *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_58 = (void *)0x0;
  local_5c = 0;
  if (param_1 != 0) {
    param_4 = local_50;
    param_6 = 1;
    param_5 = 0;
    local_58 = (void *)0x0;
    local_5c = 0;
    local_50[0] = 0;
    FUN_002ff1dc(param_1,0,(long *)&local_58,&local_5c,param_4,0,1,param_7);
    local_5c = local_50[0];
  }
  uVar4 = 0xfe;
  src_JniUtils__00317c04
            ((undefined8 *)local_50,(long *)this[8].vftablePtr,
             "arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",0xfe,param_4,param_5,
             param_6,param_7);
                    /* try { // try from 00318ed0 to 00318edb has its CatchHandler @ 00318f80 */
  src_JniUtils__00318b04(&uStack_70,local_48,param_2,uVar4,param_4,param_5,param_6,param_7);
                    /* try { // try from 00318ee4 to 00318eeb has its CatchHandler @ 00318f70 */
  src_JniUtils__00318b04(&uStack_80,local_48,local_58,uVar4,param_4,param_5,param_6,param_7);
  pGVar3 = this[5].vftablePtr;
  uVar5 = (ulong)*(uint *)&this[7].vftablePtr;
                    /* try { // try from 00318f04 to 00318f07 has its CatchHandler @ 00318f60 */
  cVar2 = FUN_00318f94(local_48,this[9].vftablePtr,pGVar3,uVar5,local_68,local_78,param_6,param_7);
  free(local_58);
  src_JniUtils__00318d18(&uStack_80,extraout_x1,pGVar3,uVar5,local_68,local_78,param_6,param_7);
  src_JniUtils__00318d18(&uStack_70,extraout_x1_00,pGVar3,uVar5,local_68,local_78,param_6,param_7);
  src_JniUtils__00317c80((undefined8 *)local_50);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return cVar2 != '\0';
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00318f94  FUN_00318f94  size=156

void FUN_00318f94(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  puStack_60 = auStack_a0;
  ppuStack_68 = &local_70;
  uStack_58 = 0xffffff80ffffffd8;
  local_98 = param_4;
  uStack_90 = param_5;
  local_88 = param_6;
  uStack_80 = param_7;
  local_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  (**(code **)(*param_1 + 0x130))();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00319030  OVR::Guardian::GuardianJSONHelper::vfunction5  size=260

void __thiscall
OVR::Guardian::GuardianJSONHelper::vfunction5
          (GuardianJSONHelper *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long *param_9,long *param_10,
          undefined1 (*param_11) [16],long *param_12,undefined8 param_13,undefined8 param_14,
          ulong param_15,ulong param_16)

{
  bool bVar1;
  undefined8 *__ptr;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 in_q1 [16];
  undefined1 in_q2 [16];
  undefined1 in_q3 [16];
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar2 = param_2._0_8_;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
               "GuardianJSONHelper::ParseJSONFile()",param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4._0_8_);
  __ptr = (undefined8 *)calloc(1,0x20);
  if (__ptr != (undefined8 *)0x0) {
    __ptr[1] = "null";
    *(undefined4 *)(__ptr + 2) = 1;
  }
  bVar1 = (*this->vftablePtr->vfunction4)
                    (this,__ptr,"guardian_info.json",uVar2,param_2._8_8_,param_3._0_8_,param_3._8_8_
                     ,param_4._0_8_);
  if (bVar1) {
    auVar3 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
                          "GuardianJSONHelper::ParseJSONFile maps found.",uVar2,param_2._8_8_,
                          param_3._0_8_,param_3._8_8_,param_4._0_8_);
    src_GuardianJSONHelper__00319134
              (auVar3,in_q1,in_q2,in_q3,in_d4,in_d5,in_d6,in_d7,(long)this,(long)__ptr,
               (long *)param_1._0_8_,(undefined1 (*) [16])param_1._8_8_,(long *)param_2._0_8_,
               param_3._0_8_,param_3._8_8_,param_4._0_8_);
  }
  else {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
                 "GuardianJSONHelper::ParseJSONFile maps NOT found.",uVar2,param_2._8_8_,
                 param_3._0_8_,param_3._8_8_,param_4._0_8_);
  }
  if (__ptr != (undefined8 *)0x0) {
    FUN_002ff0c4(__ptr,1);
    free(__ptr);
    return;
  }
  return;
}


// ==== 00319134  src_GuardianJSONHelper__00319134  size=1500

void src_GuardianJSONHelper__00319134
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long param_9,long param_10,long *param_11,
               undefined1 (*param_12) [16],long *param_13,undefined8 param_14,ulong param_15,
               ulong param_16)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  void *pvVar8;
  undefined8 *puVar9;
  ulong extraout_x0;
  ulong uVar10;
  ulong extraout_x0_00;
  char *pcVar11;
  undefined1 (*pauVar12) [16];
  uint *puVar14;
  long lVar15;
  void *pvVar16;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  undefined1 auVar21 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 extraout_q0_07 [16];
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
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
  undefined8 in_stack_fffffffffffffee0;
  undefined8 in_stack_fffffffffffffee8;
  long lVar41;
  long *plVar42;
  undefined8 *in_stack_fffffffffffffef8;
  undefined8 *puVar43;
  byte in_stack_ffffffffffffff10;
  undefined7 in_stack_ffffffffffffff11;
  ulong in_stack_ffffffffffffff18;
  void *in_stack_ffffffffffffff20;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  in_stack_ffffffffffffff28;
  undefined7 in_stack_ffffffffffffff29;
  ulong in_stack_ffffffffffffff30;
  void *local_c8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_c0 [16];
  void *local_b0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_a8 [16];
  void *local_98;
  ulong local_90 [2];
  uint *local_80;
  code *pcStack_78;
  long local_70;
  char *pcVar13;
  
  uVar27 = param_4._8_8_;
  uVar26 = param_4._0_8_;
  uVar25 = param_3._8_8_;
  uVar24 = param_3._0_8_;
  uVar23 = param_2._8_8_;
  uVar22 = param_2._0_8_;
  lVar41 = tpidr_el0;
  local_70 = *(long *)(lVar41 + 0x28);
  if (param_10 == 0) {
    uVar17 = 0;
  }
  else {
    uVar17 = *(uint *)(param_10 + 0x18);
  }
  pcVar11 = (char *)param_11;
  pauVar12 = param_12;
  plVar42 = param_13;
  if (4 < (DAT_005267a0 & 0xf)) {
    param_15 = (ulong)(int)uVar17;
    pcVar11 = "{} parsing {} objects";
    pcVar13 = "ParseDataFromJson";
    param_14 = 0x11;
    auVar21._8_8_ = "{} parsing {} objects";
    auVar21._0_8_ = 5;
    auVar34._8_8_ = "ParseDataFromJson";
    auVar34._0_8_ = 0x15;
    pauVar12 = (undefined1 (*) [16])0x15;
    param_1 = FUN_0031c09c(&PTR_s_GuardianJSONHelper_00526790,auVar21,auVar34,0x11,param_15,param_16
                           ,in_stack_fffffffffffffee0,in_stack_fffffffffffffee8,param_13,
                           in_stack_fffffffffffffef8,(uint)param_12,(long ****)param_9,
                           (undefined1 (*) [16])
                           CONCAT71(in_stack_ffffffffffffff11,in_stack_ffffffffffffff10),
                           in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,
                           CONCAT71(in_stack_ffffffffffffff29,in_stack_ffffffffffffff28),
                           in_stack_ffffffffffffff30);
    param_13 = (long *)pcVar13;
  }
  auVar21 = FUN_002ca5f0(param_1,uVar22,uVar24,uVar26,param_5,param_6,param_7,param_8,
                         (ulong *)local_a8,"",pcVar11,pauVar12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003191d4 to 003191df has its CatchHandler @ 0031972c */
  auVar21 = FUN_002ca5f0(auVar21,uVar22,uVar24,uVar26,param_5,param_6,param_7,param_8,
                         (ulong *)local_c0,"",pcVar11,pauVar12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003191e0 to 003191ef has its CatchHandler @ 00319724 */
  FUN_002ca5f0(auVar21,uVar22,uVar24,uVar26,param_5,param_6,param_7,param_8,
               (ulong *)&stack0xffffffffffffff28,"",pcVar11,pauVar12,param_13,param_14,param_15,
               param_16);
  if ((int)uVar17 < 1) {
    uVar18 = 0;
    puVar43 = (undefined8 *)0x0;
  }
  else {
    uVar19 = 0;
    uVar18 = 0;
    uVar20 = (ulong)uVar17;
    pcVar11 = "ParseDataFromJson";
    pvVar16 = (void *)((ulong)&stack0xffffffffffffff10 | 1);
    puVar43 = (undefined8 *)0x0;
    do {
      if (((param_10 == 0) || (1 < *(int *)(param_10 + 0x10) - 7U)) ||
         ((long)*(int *)(param_10 + 0x18) <= (long)uVar19)) {
        lVar15 = 0;
      }
      else {
        uVar17 = 0;
        if ((uVar19 >> 4 & 0xfffffff) != 0) {
          uVar17 = 0x20 - (int)LZCOUNT((uint)(uVar19 >> 4) & 0xfffffff);
        }
        iVar1 = 0;
        if (uVar17 != 0) {
          iVar1 = -0x10 << (ulong)(uVar17 - 1 & 0x1f);
        }
        lVar15 = *(long *)(*(long *)(param_10 + 8) + (ulong)uVar17 * 8) +
                 (long)((int)uVar19 + iVar1) * 0x20;
      }
      if (4 < (DAT_005267a0 & 0xf)) {
        param_16 = (ulong)(lVar15 == 0);
                    /* try { // try from 003192a4 to 003192c7 has its CatchHandler @ 00319764 */
        param_14 = 0x11;
        auVar28._8_8_ = "{} parsing object {} mapObj == NULL?: {} ";
        auVar28._0_8_ = 5;
        auVar35._8_8_ = "ParseDataFromJson";
        auVar35._0_8_ = 0x29;
        pauVar12 = (undefined1 (*) [16])0x29;
        param_13 = (long *)pcVar11;
        param_15 = uVar19;
        FUN_003263c0(&PTR_s_GuardianJSONHelper_00526790,auVar28,auVar35,0x11,uVar19,param_16,
                     in_stack_fffffffffffffee0,lVar41,plVar42,puVar43,(uint)param_12,
                     (long ****)param_9,
                     (undefined1 (*) [16])
                     CONCAT71(in_stack_ffffffffffffff11,in_stack_ffffffffffffff10),
                     in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,
                     CONCAT71(in_stack_ffffffffffffff29,in_stack_ffffffffffffff28),
                     in_stack_ffffffffffffff30);
      }
      if (lVar15 == 0) {
LAB_003195c0:
        if (4 < (DAT_005267a0 & 0xf)) {
                    /* try { // try from 003195d0 to 003195f3 has its CatchHandler @ 00319760 */
          param_14 = 0x11;
          auVar33._8_8_ = "{} finished parsing object {}  ";
          auVar33._0_8_ = 5;
          auVar40._8_8_ = "ParseDataFromJson";
          auVar40._0_8_ = 0x1f;
          pauVar12 = (undefined1 (*) [16])0x1f;
          param_13 = (long *)pcVar11;
          param_15 = uVar19;
          FUN_0031c09c(&PTR_s_GuardianJSONHelper_00526790,auVar33,auVar40,0x11,uVar19,param_16,
                       in_stack_fffffffffffffee0,lVar41,plVar42,puVar43,(uint)param_12,
                       (long ****)param_9,
                       (undefined1 (*) [16])
                       CONCAT71(in_stack_ffffffffffffff11,in_stack_ffffffffffffff10),
                       in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,
                       CONCAT71(in_stack_ffffffffffffff29,in_stack_ffffffffffffff28),
                       in_stack_ffffffffffffff30);
        }
      }
      else {
        puVar9 = FUN_002f9994(lVar15,"guardianId");
        if (puVar9 == (undefined8 *)0x0) {
          puVar9 = FUN_002f9994(lVar15,"surfaceId");
          if (puVar9 == (undefined8 *)0x0) {
            puVar9 = FUN_002f9994(lVar15,"roomEntityId");
            if (puVar9 != (undefined8 *)0x0) {
              auVar6._8_8_ = uVar25;
              auVar6._0_8_ = uVar24;
              auVar7._8_8_ = uVar27;
              auVar7._0_8_ = uVar26;
                    /* try { // try from 00319488 to 00319493 has its CatchHandler @ 00319768 */
              FUN_0031ad68(extraout_q0_05,uVar22,auVar6,auVar7,param_5,param_6,param_7,param_8,
                           puVar9,lVar15,plVar42,(long *)pauVar12,param_13,param_14,param_15,
                           param_16);
              if ((extraout_x0_00 & 1) == 0) {
                if ((DAT_005267a0 & 0xf) != 0) {
                    /* try { // try from 0031959c to 003195bf has its CatchHandler @ 00319714 */
                  param_14 = 0x11;
                  auVar32._8_8_ = "{} failed to parse room entity data {}";
                  auVar32._0_8_ = 1;
                  auVar39._8_8_ = "ParseDataFromJson";
                  auVar39._0_8_ = 0x26;
                  pauVar12 = (undefined1 (*) [16])0x26;
                  param_13 = (long *)pcVar11;
                  param_15 = uVar20;
                  FUN_0031c09c(&PTR_s_GuardianJSONHelper_00526790,auVar32,auVar39,0x11,uVar20,
                               param_16,in_stack_fffffffffffffee0,lVar41,plVar42,puVar43,
                               (uint)param_12,(long ****)param_9,
                               (undefined1 (*) [16])
                               CONCAT71(in_stack_ffffffffffffff11,in_stack_ffffffffffffff10),
                               in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,
                               CONCAT71(in_stack_ffffffffffffff29,in_stack_ffffffffffffff28),
                               in_stack_ffffffffffffff30);
                }
              }
              else {
                auVar21 = extraout_q0_06;
                if (4 < (DAT_005267a0 & 0xf)) {
                    /* try { // try from 003194a8 to 003194cb has its CatchHandler @ 00319710 */
                  param_14 = 0x11;
                  auVar30._8_8_ = "{} parsed room entity data {}";
                  auVar30._0_8_ = 5;
                  auVar37._8_8_ = "ParseDataFromJson";
                  auVar37._0_8_ = 0x1d;
                  param_13 = (long *)pcVar11;
                  param_15 = uVar20;
                  auVar21 = FUN_0031c09c(&PTR_s_GuardianJSONHelper_00526790,auVar30,auVar37,0x11,
                                         uVar20,param_16,in_stack_fffffffffffffee0,lVar41,plVar42,
                                         puVar43,(uint)param_12,(long ****)param_9,
                                         (undefined1 (*) [16])
                                         CONCAT71(in_stack_ffffffffffffff11,
                                                  in_stack_ffffffffffffff10),
                                         in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,
                                         CONCAT71(in_stack_ffffffffffffff29,
                                                  in_stack_ffffffffffffff28),
                                         in_stack_ffffffffffffff30);
                }
                puVar14 = (uint *)(*plVar42 +
                                  (long)((int)((ulong)(plVar42[1] - *plVar42) >> 3) * -0x3d70a3d7 +
                                        -1) * 200);
                local_80 = puVar14 + 2;
                local_90[0] = (ulong)*puVar14;
                local_90[1] = 0;
                pcStack_78 = FUN_003264c0;
                    /* try { // try from 00319508 to 00319523 has its CatchHandler @ 0031971c */
                pauVar12 = (undefined1 (*) [16])local_90;
                auVar2._8_8_ = uVar23;
                auVar2._0_8_ = uVar22;
                fmt::v8::vformat((ulong *)&stack0xffffffffffffff10,auVar21,auVar2,uVar24,uVar26,
                                 param_5,param_6,param_7,param_8,(long ****)"{}:{}, ",
                                 (undefined1 (*) [16])0x7,(long ****)0xf2,pauVar12,param_13,param_14
                                 ,param_15,param_16);
                uVar10 = (ulong)(in_stack_ffffffffffffff10 >> 1);
                pvVar8 = pvVar16;
                if ((in_stack_ffffffffffffff10 & 1) != 0) {
                  uVar10 = in_stack_ffffffffffffff18;
                  pvVar8 = in_stack_ffffffffffffff20;
                }
                    /* try { // try from 0031953c to 00319543 has its CatchHandler @ 00319718 */
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                append(extraout_q0_07,uVar22,uVar24,uVar26,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&stack0xffffffffffffff28,pvVar8,uVar10);
                if ((in_stack_ffffffffffffff10 & 1) != 0) {
                  operator_delete(in_stack_ffffffffffffff20);
                }
                puVar43 = (undefined8 *)CONCAT44((int)((ulong)puVar43 >> 0x20),(int)puVar43 + 1);
              }
            }
          }
          else {
                    /* try { // try from 00319394 to 0031939f has its CatchHandler @ 00319768 */
            uVar10 = FUN_0031a578(extraout_q0_02,uVar22,uVar24,uVar26,param_5,param_6,param_7,
                                  param_8,puVar9,lVar15,(long *)param_12,(long *)pauVar12,param_13,
                                  param_14,param_15,param_16);
            if ((uVar10 & 1) == 0) {
              if ((DAT_005267a0 & 0xf) != 0) {
                    /* try { // try from 00319570 to 00319593 has its CatchHandler @ 00319720 */
                param_14 = 0x11;
                auVar31._8_8_ = "{} failed to parse surface data {}";
                auVar31._0_8_ = 1;
                auVar38._8_8_ = "ParseDataFromJson";
                auVar38._0_8_ = 0x22;
                pauVar12 = (undefined1 (*) [16])0x22;
                param_13 = (long *)pcVar11;
                param_15 = uVar20;
                FUN_0031c09c(&PTR_s_GuardianJSONHelper_00526790,auVar31,auVar38,0x11,uVar20,param_16
                             ,in_stack_fffffffffffffee0,lVar41,plVar42,puVar43,(uint)param_12,
                             (long ****)param_9,
                             (undefined1 (*) [16])
                             CONCAT71(in_stack_ffffffffffffff11,in_stack_ffffffffffffff10),
                             in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,
                             CONCAT71(in_stack_ffffffffffffff29,in_stack_ffffffffffffff28),
                             in_stack_ffffffffffffff30);
              }
            }
            else {
              lVar15 = *(long *)*param_12 +
                       (long)((int)((ulong)(*(long *)(*param_12 + 8) - *(long *)*param_12) >> 4) *
                              0x38e38e39 + -1) * 0x90;
              local_90[0] = (ulong)*(uint *)(lVar15 + 4);
              local_80 = (uint *)(lVar15 + 0x40);
              local_90[1] = 0;
              pcStack_78 = FUN_003264c0;
                    /* try { // try from 003193e4 to 003193ff has its CatchHandler @ 00319738 */
              pauVar12 = (undefined1 (*) [16])local_90;
              auVar3._8_8_ = uVar23;
              auVar3._0_8_ = uVar22;
              fmt::v8::vformat((ulong *)&stack0xffffffffffffff10,extraout_q0_03,auVar3,uVar24,uVar26
                               ,param_5,param_6,param_7,param_8,(long ****)"{}:{}, ",
                               (undefined1 (*) [16])0x7,(long ****)0xf2,pauVar12,param_13,param_14,
                               param_15,param_16);
              uVar10 = (ulong)(in_stack_ffffffffffffff10 >> 1);
              pvVar8 = pvVar16;
              if ((in_stack_ffffffffffffff10 & 1) != 0) {
                uVar10 = in_stack_ffffffffffffff18;
                pvVar8 = in_stack_ffffffffffffff20;
              }
                    /* try { // try from 00319418 to 0031941f has its CatchHandler @ 00319734 */
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (extraout_q0_04,uVar22,uVar24,uVar26,param_5,param_6,param_7,param_8,
                         local_c0,pvVar8,uVar10);
              if ((in_stack_ffffffffffffff10 & 1) != 0) {
                operator_delete(in_stack_ffffffffffffff20);
              }
              puVar43 = (undefined8 *)CONCAT44((int)((ulong)puVar43 >> 0x20) + 1,(int)puVar43);
            }
          }
          goto LAB_003195c0;
        }
        auVar4._8_8_ = uVar23;
        auVar4._0_8_ = uVar22;
                    /* try { // try from 003192e0 to 003192ef has its CatchHandler @ 00319768 */
        src_GuardianJSONHelper__003197a4
                  (extraout_q0,auVar4,uVar24,uVar26,param_5,param_6,param_7,param_8,param_9,lVar15,
                   param_11,(long *)pauVar12,param_13,param_14,param_15,param_16);
        if ((extraout_x0 & 1) != 0) {
          puVar14 = (uint *)(*param_11 +
                            (long)((int)((ulong)(param_11[1] - *param_11) >> 6) * -0x33333333 + -1)
                            * 0x140);
          local_80 = puVar14 + 0x28;
          local_90[0] = (ulong)*puVar14;
          local_90[1] = 0;
          pcStack_78 = FUN_003264c0;
                    /* try { // try from 0031932c to 00319347 has its CatchHandler @ 0031975c */
          pauVar12 = (undefined1 (*) [16])local_90;
          auVar5._8_8_ = uVar23;
          auVar5._0_8_ = uVar22;
          fmt::v8::vformat((ulong *)&stack0xffffffffffffff10,extraout_q0_00,auVar5,uVar24,uVar26,
                           param_5,param_6,param_7,param_8,(long ****)"{}:{}, ",
                           (undefined1 (*) [16])0x7,(long ****)0xf2,pauVar12,param_13,param_14,
                           param_15,param_16);
          uVar10 = (ulong)(in_stack_ffffffffffffff10 >> 1);
          pvVar8 = pvVar16;
          if ((in_stack_ffffffffffffff10 & 1) != 0) {
            uVar10 = in_stack_ffffffffffffff18;
            pvVar8 = in_stack_ffffffffffffff20;
          }
                    /* try { // try from 00319360 to 00319367 has its CatchHandler @ 00319744 */
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                    (extraout_q0_01,uVar22,uVar24,uVar26,param_5,param_6,param_7,param_8,local_a8,
                     pvVar8,uVar10);
          if ((in_stack_ffffffffffffff10 & 1) != 0) {
            operator_delete(in_stack_ffffffffffffff20);
          }
          uVar18 = uVar18 + 1;
          goto LAB_003195c0;
        }
        if ((DAT_005267a0 & 0xf) != 0) {
                    /* try { // try from 0031944c to 0031946f has its CatchHandler @ 0031973c */
          param_14 = 0x11;
          auVar29._8_8_ = "{} failed to parse guardian data {}";
          auVar29._0_8_ = 1;
          auVar36._8_8_ = "ParseDataFromJson";
          auVar36._0_8_ = 0x23;
          pauVar12 = (undefined1 (*) [16])0x23;
          param_13 = (long *)pcVar11;
          param_15 = uVar20;
          FUN_0031c09c(&PTR_s_GuardianJSONHelper_00526790,auVar29,auVar36,0x11,uVar20,param_16,
                       in_stack_fffffffffffffee0,lVar41,plVar42,puVar43,(uint)param_12,
                       (long ****)param_9,
                       (undefined1 (*) [16])
                       CONCAT71(in_stack_ffffffffffffff11,in_stack_ffffffffffffff10),
                       in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,
                       CONCAT71(in_stack_ffffffffffffff29,in_stack_ffffffffffffff28),
                       in_stack_ffffffffffffff30);
        }
      }
      uVar19 = uVar19 + 1;
    } while (uVar20 != uVar19);
  }
  pvVar16 = (void *)((ulong)local_a8 | 1);
  if (((byte)local_a8[0] & 1) != 0) {
    pvVar16 = local_98;
  }
                    /* try { // try from 00319624 to 003196a7 has its CatchHandler @ 00319740 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
               "parsed guardians %i: %s",(ulong)uVar18,pvVar16,param_14,param_15,param_16);
  pvVar16 = (void *)((ulong)local_c0 | 1);
  if (((byte)local_c0[0] & 1) != 0) {
    pvVar16 = local_b0;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
               "parsed surfaces %i: %s",(ulong)puVar43 >> 0x20,pvVar16,param_14,param_15,param_16);
  pvVar16 = (void *)((ulong)&stack0xffffffffffffff28 | 1);
  if (((byte)in_stack_ffffffffffffff28 & 1) != 0) {
    pvVar16 = local_c8;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
               "parsed room entities %i: %s",(ulong)puVar43 & 0xffffffff,pvVar16,param_14,param_15,
               param_16);
  if (((byte)in_stack_ffffffffffffff28 & 1) != 0) {
    operator_delete(local_c8);
  }
  if (((byte)local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
  }
  if (((byte)local_a8[0] & 1) != 0) {
    operator_delete(local_98);
  }
  if (*(long *)(lVar41 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003197a4  src_GuardianJSONHelper__003197a4  size=3076

void src_GuardianJSONHelper__003197a4
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long param_9,long param_10,long *param_11,long *param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  double dVar6;
  bool bVar7;
  undefined8 *puVar8;
  GuardianSystem *this;
  char *pcVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar10;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  uint uVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  ulong uVar17;
  uint uVar18;
  long *plVar19;
  long lVar20;
  long *plVar21;
  long lVar22;
  long *plVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  long *plVar26;
  float fVar27;
  double dVar28;
  double dVar29;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 extraout_q0_07 [16];
  undefined1 auVar30 [16];
  float fVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined8 uVar34;
  undefined1 auVar35 [16];
  float local_c8;
  uint uStack_c4;
  void *local_b8;
  long local_b0;
  long lStack_a8;
  float local_a0;
  undefined4 uStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  undefined8 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  long local_78;
  
  uVar32 = param_2._0_4_;
  uVar33 = param_2._4_4_;
  uVar34 = param_2._8_8_;
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  plVar19 = param_11;
  puVar8 = FUN_002f9994(param_10,"version");
  if (puVar8 == (undefined8 *)0x0) goto LAB_0031a340;
  iVar12 = *(int *)(puVar8 + 2);
  if (iVar12 == 5) {
    dVar28 = (double)puVar8[1];
    puVar8 = (undefined8 *)0x0;
    if (dVar28 < -2147483648.0) goto LAB_0031a340;
    uVar32 = SUB84(DAT_0020f840,0);
    uVar33 = (undefined4)((ulong)DAT_0020f840 >> 0x20);
    uVar34 = 0;
    if (DAT_0020f840 < dVar28) goto LAB_0031a340;
    uVar13 = (ulong)(uint)(int)dVar28;
LAB_0031985c:
    if ((int)uVar13 == 6) {
      local_b0 = 0;
      lStack_a8 = 0;
      puVar8 = FUN_002f9994(param_10,"ovrUuid");
      if ((puVar8 == (undefined8 *)0x0) || (*(int *)(puVar8 + 2) != 6)) {
        pcVar9 = "";
      }
      else {
        pcVar9 = (char *)puVar8[1];
      }
      FUN_002ca5f0(extraout_q0,CONCAT44(uVar33,uVar32),param_3,param_4,param_5,param_6,param_7,
                   param_8,(ulong *)&local_c8,pcVar9,plVar19,param_12,param_13,param_14,param_15,
                   param_16);
                    /* try { // try from 003198a0 to 003198ab has its CatchHandler @ 0031a404 */
      FUN_002ca240((undefined8 *)&local_a0,(byte *)&local_c8);
      local_b0 = CONCAT44(uStack_9c,local_a0);
      auVar35._8_4_ = fStack_98;
      auVar35._0_8_ = local_b0;
      auVar35._12_4_ = uStack_94;
      lStack_a8 = auVar35._8_8_;
      uVar10 = extraout_x1;
      if (((uint)local_c8 & 1) != 0) {
        operator_delete(local_b8);
        uVar10 = extraout_x1_00;
        auVar35 = extraout_q0_00;
      }
      if ((local_b0 != 0) || (lStack_a8 != 0)) {
        puVar24 = (undefined8 *)param_11[1];
        if (puVar24 < (undefined8 *)param_11[2]) {
                    /* try { // try from 003198e0 to 003198e7 has its CatchHandler @ 0031a3e8 */
          FUN_0031b744(puVar24);
          puVar24 = puVar24 + 0x28;
          param_11[1] = (long)puVar24;
        }
        else {
          plVar19 = (long *)(((long)puVar24 - *param_11 >> 6) * -0x3333333333333333);
          uVar13 = (long)plVar19 + 1;
          if (0xcccccccccccccc < uVar13) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__vector_base_common<true>::__throw_length_error
                      (auVar35,CONCAT44(uVar33,uVar32),param_3,param_4,param_5,param_6,param_7,
                       param_8,param_11,uVar10,plVar19,param_12,param_13,param_14,param_15,param_16)
            ;
          }
          lVar20 = param_11[2] - *param_11 >> 6;
          uVar17 = lVar20 * -0x6666666666666666;
          if (uVar13 <= uVar17) {
            uVar13 = uVar17;
          }
          param_12 = param_11 + 2;
          if (0x66666666666665 < (ulong)(lVar20 * -0x3333333333333333)) {
            uVar13 = 0xcccccccccccccc;
          }
          FUN_0031b7f0(auVar35,CONCAT44(uVar33,uVar32),param_3,param_4,param_5,param_6,param_7,
                       param_8,(undefined8 *)&local_a0,uVar13,(long)plVar19,param_12,param_13,
                       param_14,param_15,param_16);
                    /* try { // try from 00319958 to 00319973 has its CatchHandler @ 0031a3f4 */
          auVar35 = FUN_0031b744(local_90);
          local_90 = local_90 + 0x28;
          auVar5._4_4_ = uVar33;
          auVar5._0_4_ = uVar32;
          auVar5._8_8_ = uVar34;
          FUN_0031b86c(auVar35,auVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_11,
                       (undefined8 *)&local_a0,plVar19,param_12,param_13,param_14,param_15,param_16)
          ;
          FUN_0031b8d0((undefined8 *)&local_a0);
          puVar24 = (undefined8 *)param_11[1];
        }
        puVar24[-0x13] = lStack_a8;
        puVar24[-0x14] = local_b0;
        puVar8 = FUN_002f9994(param_10,"guardianId");
        if (puVar8 == (undefined8 *)0x0) {
LAB_00319a34:
          iVar12 = 0;
        }
        else {
          iVar12 = *(int *)(puVar8 + 2);
          if (iVar12 == 3) {
            lVar20 = puVar8[1];
            if (-1 < lVar20) {
              iVar12 = (int)lVar20;
              if (0xffffffff < lVar20) {
                iVar12 = -1;
              }
              goto LAB_00319a38;
            }
            goto LAB_00319a34;
          }
          if (iVar12 == 5) {
            dVar28 = (double)puVar8[1];
            if (dVar28 < 0.0) goto LAB_00319a34;
            uVar32 = SUB84(DAT_0020f798,0);
            uVar33 = (undefined4)((ulong)DAT_0020f798 >> 0x20);
            if (dVar28 <= DAT_0020f798) {
              iVar12 = (int)dVar28;
            }
            else {
              iVar12 = -1;
            }
          }
          else {
            if (iVar12 != 4) goto LAB_00319a34;
            iVar12 = (int)puVar8[1];
            if ((ulong)puVar8[1] >> 0x20 != 0) {
              iVar12 = -1;
            }
          }
        }
LAB_00319a38:
        *(int *)(puVar24 + -0x28) = iVar12;
        puVar8 = FUN_002f9994(param_10,"width");
        fVar31 = DAT_00233574;
        fVar27 = 20.0;
        if (puVar8 != (undefined8 *)0x0) {
          iVar12 = *(int *)(puVar8 + 2);
          if (iVar12 == 3) {
            fVar27 = (float)(long)puVar8[1];
          }
          else if (iVar12 == 4) {
            fVar27 = (float)(ulong)puVar8[1];
          }
          else if (iVar12 == 5) {
            dVar28 = (double)puVar8[1];
            uVar32 = SUB84(DAT_0020f8c0,0);
            uVar33 = (undefined4)((ulong)DAT_0020f8c0 >> 0x20);
            if (DAT_0020f8c0 <= dVar28) {
              uVar32 = SUB84(DAT_0020f780,0);
              uVar33 = (undefined4)((ulong)DAT_0020f780 >> 0x20);
              if (dVar28 <= DAT_0020f780) {
                fVar27 = (float)dVar28;
              }
              else {
                fVar27 = 3.4028235e+38;
              }
            }
            else {
              fVar27 = -3.4028235e+38;
            }
          }
        }
        *(float *)(puVar24 + -0x27) = fVar27 * DAT_00233574;
        puVar8 = FUN_002f9994(param_10,"height");
        fVar27 = 0.0;
        if (puVar8 != (undefined8 *)0x0) {
          iVar12 = *(int *)(puVar8 + 2);
          if (iVar12 == 3) {
            fVar27 = (float)(long)puVar8[1];
          }
          else if (iVar12 == 4) {
            fVar27 = (float)(ulong)puVar8[1];
          }
          else if (iVar12 == 5) {
            dVar28 = (double)puVar8[1];
            uVar32 = SUB84(DAT_0020f8c0,0);
            uVar33 = (undefined4)((ulong)DAT_0020f8c0 >> 0x20);
            if (DAT_0020f8c0 <= dVar28) {
              uVar32 = SUB84(DAT_0020f780,0);
              uVar33 = (undefined4)((ulong)DAT_0020f780 >> 0x20);
              if (dVar28 <= DAT_0020f780) {
                fVar27 = (float)dVar28;
              }
              else {
                fVar27 = 3.4028235e+38;
              }
            }
            else {
              fVar27 = -3.4028235e+38;
            }
          }
        }
        *(float *)((long)puVar24 + -0x134) = fVar27 * fVar31;
        puVar8 = FUN_002f9994(param_10,"depth");
        fVar27 = 14.0;
        if (puVar8 != (undefined8 *)0x0) {
          iVar12 = *(int *)(puVar8 + 2);
          if (iVar12 == 3) {
            fVar27 = (float)(long)puVar8[1];
          }
          else if (iVar12 == 4) {
            fVar27 = (float)(ulong)puVar8[1];
          }
          else if (iVar12 == 5) {
            dVar28 = (double)puVar8[1];
            uVar32 = SUB84(DAT_0020f8c0,0);
            uVar33 = (undefined4)((ulong)DAT_0020f8c0 >> 0x20);
            if (DAT_0020f8c0 <= dVar28) {
              uVar32 = SUB84(DAT_0020f780,0);
              uVar33 = (undefined4)((ulong)DAT_0020f780 >> 0x20);
              if (dVar28 <= DAT_0020f780) {
                fVar27 = (float)dVar28;
              }
              else {
                fVar27 = 3.4028235e+38;
              }
            }
            else {
              fVar27 = -3.4028235e+38;
            }
          }
        }
        *(float *)(puVar24 + -0x26) = fVar27 * fVar31;
        puVar8 = FUN_002f9994(param_10,"stageActive");
        if ((puVar8 == (undefined8 *)0x0) || (*(int *)(puVar8 + 2) != 2)) {
          bVar7 = true;
        }
        else {
          bVar7 = *(char *)puVar8[1] == 't';
        }
        *(bool *)((long)puVar24 + -0xaf) = bVar7;
        puVar8 = FUN_002f9994(param_10,"meshData");
        if (((puVar8 != (undefined8 *)0x0) && (*(int *)(puVar8 + 2) == 8)) &&
           (iVar12 = *(int *)(puVar8 + 3), 0 < iVar12)) {
          local_a0 = 0.0;
          uStack_9c = 0;
          fStack_98 = 0.0;
          uStack_94 = 0;
          local_90 = (undefined8 *)0x0;
                    /* try { // try from 00319ca0 to 00319ca7 has its CatchHandler @ 0031a3d0 */
          FUN_0031a420(extraout_q0_02,CONCAT44(uVar33,uVar32),param_3,param_4,param_5,param_6,
                       param_7,param_8,puVar24 + -10,(undefined8 *)&local_a0,plVar19,param_12,
                       param_13,param_14,param_15,param_16);
          auVar35 = extraout_q0_03;
          if ((void *)CONCAT44(uStack_9c,local_a0) != (void *)0x0) {
            fStack_98 = local_a0;
            uStack_94 = uStack_9c;
            operator_delete((void *)CONCAT44(uStack_9c,local_a0));
            auVar35 = extraout_q0_04;
          }
          local_a0 = 0.0;
          uStack_9c = 0;
          fStack_98 = 0.0;
          uStack_94 = 0;
          local_90 = (undefined8 *)0x0;
                    /* try { // try from 00319cc4 to 00319ccb has its CatchHandler @ 0031a3cc */
          FUN_0031a420(auVar35,CONCAT44(uVar33,uVar32),param_3,param_4,param_5,param_6,param_7,
                       param_8,puVar24 + -7,(undefined8 *)&local_a0,plVar19,param_12,param_13,
                       param_14,param_15,param_16);
          uVar34 = extraout_x1_02;
          auVar35 = extraout_q0_05;
          if ((void *)CONCAT44(uStack_9c,local_a0) != (void *)0x0) {
            fStack_98 = local_a0;
            uStack_94 = uStack_9c;
            operator_delete((void *)CONCAT44(uStack_9c,local_a0));
            uVar34 = extraout_x1_03;
            auVar35 = extraout_q0_06;
          }
          puVar15 = (undefined8 *)puVar24[-3];
          if (puVar15 < (undefined8 *)puVar24[-2]) {
            puVar25 = puVar15 + 3;
            *puVar15 = 0;
            puVar15[1] = 0;
            puVar15[2] = 0;
            puVar24[-3] = puVar25;
          }
          else {
            plVar21 = puVar24 + -4;
            plVar19 = (long *)(((long)puVar15 - *plVar21 >> 3) * -0x5555555555555555);
            uVar13 = (long)plVar19 + 1;
            if (0xaaaaaaaaaaaaaaa < uVar13) {
                    /* WARNING: Subroutine does not return */
              std::__ndk1::__vector_base_common<true>::__throw_length_error
                        (auVar35,CONCAT44(uVar33,uVar32),param_3,param_4,param_5,param_6,param_7,
                         param_8,plVar21,uVar34,plVar19,param_12,param_13,param_14,param_15,param_16
                        );
            }
            lVar20 = (long)puVar24[-2] - *plVar21 >> 3;
            uVar17 = lVar20 * 0x5555555555555556;
            if (uVar13 <= uVar17) {
              uVar13 = uVar17;
            }
            param_12 = puVar24 + -2;
            if (0x555555555555554 < (ulong)(lVar20 * -0x5555555555555555)) {
              uVar13 = 0xaaaaaaaaaaaaaaa;
            }
            FUN_002d2468(auVar35,CONCAT44(uVar33,uVar32),param_3,param_4,param_5,param_6,param_7,
                         param_8,(undefined8 *)&local_a0,uVar13,(long)plVar19,param_12,param_13,
                         param_14,param_15,param_16);
            *local_90 = 0;
            local_90[1] = 0;
            local_90[2] = 0;
            local_90 = local_90 + 3;
                    /* try { // try from 00319d7c to 00319d87 has its CatchHandler @ 0031a3a8 */
            FUN_00306da0(plVar21,(undefined8 *)&local_a0);
            FUN_002fb9bc((undefined8 *)&local_a0);
            puVar25 = (undefined8 *)puVar24[-3];
          }
          dVar28 = DAT_0020f780;
          lVar20 = puVar24[-9];
          lVar22 = puVar24[-6];
          uVar18 = 2;
          plVar21 = (long *)(lVar20 + -0x10);
          *plVar21 = *(long *)(lVar20 + -0x18);
          plVar23 = (long *)(lVar22 + -0x10);
          *plVar23 = *(long *)(lVar22 + -0x18);
          dVar6 = DAT_0020f8c0;
          plVar26 = puVar25 + -2;
          *plVar26 = puVar25[-3];
          do {
            auVar35 = ZEXT816(0);
            fVar31 = 0.0;
            uVar13 = 0;
            if (*(int *)(puVar8 + 2) - 7U < 2) {
              auVar35 = ZEXT816(0);
              fVar31 = 0.0;
              if ((int)(uVar18 - 2) < *(int *)(puVar8 + 3)) {
                uVar3 = uVar18 - 2 >> 4;
                uVar11 = 0;
                if (uVar3 != 0) {
                  uVar11 = 0x20 - (int)LZCOUNT(uVar3);
                }
                lVar14 = *(long *)(puVar8[1] + (ulong)uVar11 * 8);
                iVar2 = 0;
                if (uVar11 != 0) {
                  iVar2 = -0x10 << (ulong)(uVar11 - 1 & 0x1f);
                }
                fVar31 = 0.0;
                if (lVar14 != 0) {
                  lVar16 = (long)(int)(iVar2 + uVar18 + -2);
                  lVar1 = lVar14 + lVar16 * 0x20;
                  iVar2 = *(int *)(lVar1 + 0x10);
                  if (iVar2 == 3) {
                    fVar31 = (float)*(long *)(lVar1 + 8);
                  }
                  else if (iVar2 == 4) {
                    fVar31 = (float)*(ulong *)(lVar14 + lVar16 * 0x20 + 8);
                  }
                  else {
                    fVar31 = 0.0;
                    if (iVar2 == 5) {
                      dVar29 = *(double *)(lVar14 + lVar16 * 0x20 + 8);
                      if (dVar6 <= dVar29) {
                        if (dVar29 <= dVar28) {
                          fVar31 = (float)dVar29;
                        }
                        else {
                          fVar31 = 3.4028235e+38;
                        }
                      }
                      else {
                        fVar31 = -3.4028235e+38;
                      }
                    }
                  }
                }
              }
              if ((int)(uVar18 - 1) < *(int *)(puVar8 + 3)) {
                uVar3 = uVar18 - 1 >> 4;
                uVar11 = 0;
                if (uVar3 != 0) {
                  uVar11 = 0x20 - (int)LZCOUNT(uVar3);
                }
                lVar14 = *(long *)(puVar8[1] + (ulong)uVar11 * 8);
                iVar2 = 0;
                if (uVar11 != 0) {
                  iVar2 = -0x10 << (ulong)(uVar11 - 1 & 0x1f);
                }
                if (lVar14 != 0) {
                  lVar16 = (long)(int)(iVar2 + uVar18 + -1);
                  lVar1 = lVar14 + lVar16 * 0x20;
                  iVar2 = *(int *)(lVar1 + 0x10);
                  if (iVar2 == 3) {
                    auVar35 = ZEXT416((uint)(float)*(long *)(lVar1 + 8));
                  }
                  else if (iVar2 == 4) {
                    auVar35 = ZEXT416((uint)(float)*(ulong *)(lVar14 + lVar16 * 0x20 + 8));
                  }
                  else if (iVar2 == 5) {
                    dVar29 = *(double *)(lVar14 + lVar16 * 0x20 + 8);
                    if (dVar6 <= dVar29) {
                      if (dVar29 <= dVar28) {
                        auVar35 = ZEXT416((uint)(float)dVar29);
                        goto LAB_00319f9c;
                      }
                      uVar11 = 0x7f7fffff;
                    }
                    else {
                      uVar11 = 0xff7fffff;
                    }
                    auVar35 = ZEXT416(uVar11);
                  }
                }
              }
LAB_00319f9c:
              uVar13 = 0;
              if ((int)uVar18 < *(int *)(puVar8 + 3)) {
                uVar11 = 0;
                if (uVar18 >> 4 != 0) {
                  uVar11 = 0x20 - (int)LZCOUNT(uVar18 >> 4);
                }
                lVar14 = *(long *)(puVar8[1] + (ulong)uVar11 * 8);
                iVar2 = 0;
                if (uVar11 != 0) {
                  iVar2 = -0x10 << (ulong)(uVar11 - 1 & 0x1f);
                }
                if (lVar14 != 0) {
                  lVar16 = (long)(int)(iVar2 + uVar18);
                  lVar1 = lVar14 + lVar16 * 0x20;
                  iVar2 = *(int *)(lVar1 + 0x10);
                  if (iVar2 == 3) {
                    uVar13 = (ulong)(uint)(float)*(long *)(lVar1 + 8);
                  }
                  else if (iVar2 == 4) {
                    uVar13 = (ulong)(uint)(float)*(ulong *)(lVar14 + lVar16 * 0x20 + 8);
                  }
                  else if (iVar2 == 5) {
                    dVar29 = *(double *)(lVar14 + lVar16 * 0x20 + 8);
                    if (dVar6 <= dVar29) {
                      if (dVar29 <= dVar28) {
                        uVar13 = (ulong)(uint)(float)dVar29;
                        goto LAB_0031a058;
                      }
                      uVar11 = 0x7f7fffff;
                    }
                    else {
                      uVar11 = 0xff7fffff;
                    }
                    uVar13 = (ulong)uVar11;
                  }
                }
              }
            }
LAB_0031a058:
            uVar32 = 0;
            uStack_9c = auVar35._0_4_;
            fStack_98 = (float)uVar13;
            puVar15 = (undefined8 *)*plVar21;
            local_a0 = fVar31;
            if (puVar15 == *(undefined8 **)(lVar20 + -8)) {
              FUN_002ce73c(auVar35,(ulong)(uint)fVar31,uVar13,param_4,param_5,param_6,param_7,
                           param_8,(long *)(lVar20 + -0x18),(undefined8 *)&local_a0,plVar19,param_12
                           ,param_13,param_14,param_15,param_16);
              auVar35 = extraout_q0_07;
            }
            else {
              *(float *)(puVar15 + 1) = fStack_98;
              *puVar15 = CONCAT44(uStack_9c,fVar31);
              *plVar21 = (long)puVar15 + 0xc;
            }
            puVar15 = (undefined8 *)*plVar23;
            if (puVar15 == *(undefined8 **)(lVar22 + -8)) {
              FUN_002ce73c(auVar35,CONCAT44(uVar32,fVar31),uVar13,param_4,param_5,param_6,param_7,
                           param_8,(long *)(lVar22 + -0x18),(undefined8 *)&local_a0,plVar19,param_12
                           ,param_13,param_14,param_15,param_16);
            }
            else {
              *(float *)(puVar15 + 1) = fStack_98;
              *puVar15 = CONCAT44(uStack_9c,local_a0);
              *plVar23 = (long)puVar15 + 0xc;
            }
            local_c8 = local_a0;
            uStack_c4 = (uint)fStack_98;
            puVar15 = (undefined8 *)*plVar26;
            if (puVar15 < (undefined8 *)puVar25[-1]) {
              *puVar15 = CONCAT44(fStack_98,local_a0);
              *plVar26 = (long)(puVar15 + 1);
            }
            else {
              FUN_002d936c(ZEXT416((uint)local_a0),(ulong)(uint)fStack_98,uVar13,param_4,param_5,
                           param_6,param_7,param_8,puVar25 + -3,(undefined8 *)&local_c8,plVar19,
                           param_12,param_13,param_14,param_15,param_16);
            }
            iVar2 = uVar18 + 1;
            uVar18 = uVar18 + 3;
          } while (iVar2 < iVar12);
          *(undefined4 *)(puVar24 + -1) = 0;
        }
        OVR::Guardian::JSONUtils::ReadGuardianObbFromJson((undefined8 *)&local_a0,param_10,"gobb");
        if (&local_a0 != (float *)(puVar24 + -0x24)) {
          puVar24[-0x23] = CONCAT44(uStack_94,fStack_98);
          puVar24[-0x24] = CONCAT44(uStack_9c,local_a0);
          *(undefined4 *)(puVar24 + -0x21) = local_88;
          puVar24[-0x22] = local_90;
        }
        *(undefined4 *)((long)puVar24 + -0xfc) = local_7c;
        *(ulong *)((long)puVar24 + -0x104) = CONCAT44(uStack_80,local_84);
        OVR::Guardian::JSONUtils::ReadOrientexBox2dFromJson(&local_a0,param_10,"guardianOBB");
        *(undefined1 *)(puVar24 + -0x1b) = (undefined1)uStack_80;
        puVar24[-0x1c] = CONCAT44(local_84,local_88);
        puVar24[-0x1d] = local_90;
        puVar24[-0x1e] = CONCAT44(uStack_94,fStack_98);
        puVar24[-0x1f] = CONCAT44(uStack_9c,local_a0);
        this = (GuardianSystem *)
               OVR::Guardian::JSONUtils::ReadOrientexBox2dFromJson
                         (&local_a0,param_10,"guardianOBBLocal");
        *(undefined1 *)((long)puVar24 + -0xb4) = (undefined1)uStack_80;
        *(ulong *)((long)puVar24 + -0xbc) = CONCAT44(local_84,local_88);
        *(undefined8 **)((long)puVar24 + -0xc4) = local_90;
        *(ulong *)((long)puVar24 + -0xcc) = CONCAT44(uStack_94,fStack_98);
        *(ulong *)((long)puVar24 + -0xd4) = CONCAT44(uStack_9c,local_a0);
        plVar19 = *(long **)(param_9 + 8);
        auVar35 = OVR::Guardian::GuardianSystem::vfunction47(this);
        (**(code **)(*plVar19 + 0xa0))(&local_a0,plVar19,auVar35._8_8_);
        uVar32 = *(undefined4 *)((long)puVar24 + -0x10c);
        auVar35 = OVR::Guardian::JSONUtils::ReadVector3fFromJson
                            (ZEXT416((uint)local_90),param_10,"stationaryLocationLocal");
        *(int *)((long)puVar24 + -300) = auVar35._0_4_;
        *(undefined4 *)(puVar24 + -0x25) = uVar32;
        *(undefined4 *)((long)puVar24 + -0x124) = local_88;
        puVar8 = FUN_002f9994(param_10,"guardianTimestamp");
        if (puVar8 == (undefined8 *)0x0) {
LAB_0031a28c:
          iVar12 = 0;
        }
        else {
          iVar12 = *(int *)(puVar8 + 2);
          if (iVar12 == 3) {
            lVar20 = puVar8[1];
            if (-1 < lVar20) {
              iVar12 = (int)lVar20;
              if (0xffffffff < lVar20) {
                iVar12 = -1;
              }
              goto LAB_0031a290;
            }
            goto LAB_0031a28c;
          }
          if (iVar12 == 5) {
            dVar28 = (double)puVar8[1];
            if (dVar28 < 0.0) goto LAB_0031a28c;
            if (dVar28 <= DAT_0020f798) {
              iVar12 = (int)dVar28;
            }
            else {
              iVar12 = -1;
            }
          }
          else {
            if (iVar12 != 4) goto LAB_0031a28c;
            iVar12 = (int)puVar8[1];
            if ((ulong)puVar8[1] >> 0x20 != 0) {
              iVar12 = -1;
            }
          }
        }
LAB_0031a290:
        puVar8 = (undefined8 *)0x1;
        *(int *)((long)puVar24 + -0x13c) = iVar12;
        *(undefined1 *)(puVar24 + -0x16) = 1;
        goto LAB_0031a340;
      }
      puVar8 = FUN_002f9994(param_10,"guardianId");
      auVar30 = extraout_q0_01;
      if (puVar8 == (undefined8 *)0x0) {
LAB_0031a2e8:
        uVar18 = 0;
      }
      else {
        iVar12 = *(int *)(puVar8 + 2);
        if (iVar12 == 3) {
          lVar20 = puVar8[1];
          if (-1 < lVar20) {
            uVar18 = (uint)lVar20;
            if (0xffffffff < lVar20) {
              uVar18 = 0xffffffff;
            }
            goto LAB_0031a2ec;
          }
          goto LAB_0031a2e8;
        }
        if (iVar12 == 5) {
          auVar30._0_8_ = (double)puVar8[1];
          auVar30._8_8_ = 0;
          if (auVar30._0_8_ < 0.0) goto LAB_0031a2e8;
          uVar32 = SUB84(DAT_0020f798,0);
          uVar33 = (undefined4)((ulong)DAT_0020f798 >> 0x20);
          if (auVar30._0_8_ <= DAT_0020f798) {
            uVar18 = (uint)auVar30._0_8_;
          }
          else {
            uVar18 = 0xffffffff;
          }
        }
        else {
          if (iVar12 != 4) goto LAB_0031a2e8;
          uVar18 = (uint)puVar8[1];
          if ((ulong)puVar8[1] >> 0x20 != 0) {
            uVar18 = 0xffffffff;
          }
        }
      }
LAB_0031a2ec:
      FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&local_a0,auVar30,CONCAT44(uVar33,uVar32),param_3,param_4,param_5,param_6,
                   param_7,param_8,(long)&local_b0,extraout_x1_01,plVar19,param_12,param_13,param_14
                   ,param_15,param_16);
      puVar8 = (undefined8 *)((ulong)&local_a0 | 1);
      if (((uint)local_a0 & 1) != 0) {
        puVar8 = local_90;
      }
                    /* try { // try from 0031a310 to 0031a32b has its CatchHandler @ 0031a3b8 */
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
                   "GuardianJSONHelper::ReadGuardianDataFromJson skipping %d anchorUid invalid. %s",
                   (ulong)uVar18,puVar8,param_14,param_15,param_16);
      if (((uint)local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
    }
  }
  else if (iVar12 == 4) {
    uVar13 = puVar8[1];
    if (uVar13 >> 0x1f == 0) goto LAB_0031985c;
  }
  else if ((iVar12 == 3) && (uVar13 = puVar8[1], uVar13 == (long)(int)uVar13)) goto LAB_0031985c;
  puVar8 = (undefined8 *)0x0;
LAB_0031a340:
  if (*(long *)(lVar4 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar8);
}


// ==== 00326a74  OVR::Guardian::GuardianLifecycleMgr::vfunction1  size=348

void __thiscall
OVR::Guardian::GuardianLifecycleMgr::vfunction1
          (GuardianLifecycleMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,long *param_10,undefined **param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined8 extraout_x1;
  operator_delete *poVar4;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar5 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_88 [2];
  void *local_78;
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianLifecycleMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianLifecycleMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianLifecycleMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianLifecycleMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_vftable
  *local_70;
  code *pcStack_68;
  undefined8 local_60;
  GuardianLifecycleMgr *pGStack_58;
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianLifecycleMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianLifecycleMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianLifecycleMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianLifecycleMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_vftable
  **local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(*(long *)param_1._0_8_ + 0x20))(param_1._0_8_);
  *(undefined8 *)&this->data = uVar2;
  uVar2 = (**(code **)(*(long *)param_1._0_8_ + 0x40))(param_1._0_8_);
  *(undefined8 *)&(this->data).field_0x8 = uVar2;
  uVar2 = (**(code **)(*(long *)param_1._0_8_ + 0xc0))(param_1._0_8_);
  *(undefined8 *)&(this->data).field_0x10 = uVar2;
  uVar2 = (**(code **)(*(long *)param_1._0_8_ + 0x78))(param_1._0_8_);
  *(undefined8 *)&(this->data).field_0x18 = uVar2;
  uVar2 = (**(code **)(*(long *)param_1._0_8_ + 0x68))(param_1._0_8_);
  *(undefined8 *)&(this->data).field_0x20 = uVar2;
  uVar2 = (**(code **)(*(long *)param_1._0_8_ + 0x28))(param_1._0_8_);
  *(undefined8 *)&(this->data).field_0x28 = uVar2;
  uVar2 = (**(code **)(*(long *)param_1._0_8_ + 0x178))(param_1._0_8_);
  *(undefined8 *)&(this->data).field_0x30 = uVar2;
  plVar3 = FUN_002ebfe4(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar2,extraout_x1,
                        (undefined **)param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  auVar5 = FUN_002ca5f0(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_88,
                        "GuardianLifecycleMgr",param_1._8_8_,param_2,param_3,param_4,param_5,param_6
                       );
  local_60 = 0;
  local_70 = &std::__ndk1::__function::
              __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianLifecycleMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianLifecycleMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianLifecycleMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianLifecycleMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>
              ::vftable;
  pcStack_68 = FUN_00326c18;
                    /* try { // try from 00326b60 to 00326b6f has its CatchHandler @ 00326bd0 */
  pGStack_58 = this;
  local_50 = &local_70;
  FUN_002fdfcc(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar3,(byte *)local_88,
               (long *)&local_70,param_2,param_3,param_4,param_5,param_6);
  if (&local_70 == local_50) {
    poVar4 = (operator_delete *)(*local_50)[1].~LostTransition;
  }
  else {
    if (local_50 ==
        (__func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianLifecycleMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianLifecycleMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianLifecycleMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianLifecycleMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_vftable
         **)0x0) goto LAB_00326b98;
    poVar4 = (*local_50)[1].operator_delete;
  }
  (*poVar4)(local_50);
LAB_00326b98:
  if (((byte)local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00326d48  OVR::Guardian::GuardianLifecycleMgr::vfunction3  size=168

void __thiscall
OVR::Guardian::GuardianLifecycleMgr::vfunction3
          (GuardianLifecycleMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined **param_7,
          undefined8 param_8,long *param_9,undefined8 param_10,undefined **param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  byte bVar4;
  uint uVar5;
  long *plVar6;
  undefined8 uVar7;
  mutex *pmVar8;
  GuardianSystem *this_00;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  void *extraout_d0_02;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar9 [16];
  undefined8 in_stack_fffffffffffffff8;
  
  plVar6 = *(long **)&(this->data).field_0x28;
  (**(code **)(*plVar6 + 0x40))(plVar6,param_1._0_8_);
  (**(code **)(**(long **)&this->data + 0x68))();
  (**(code **)(**(long **)&this->data + 0x58))();
  uVar7 = FUN_00326ce4((long *)this);
  auVar1._8_8_ = extraout_var;
  auVar1._0_8_ = extraout_d0;
  pmVar8 = (mutex *)FUN_002cd194(auVar1,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar7,extraout_x1,
                                 (undefined **)param_1._8_8_,param_2,param_3,param_4,param_5,param_6
                                );
  auVar2._8_8_ = extraout_var_00;
  auVar2._0_8_ = extraout_d0_00;
  FUN_002fea20(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pmVar8,0x21e6c4,param_1._8_8_,
               param_2,param_3,param_4,param_5,param_6);
  (**(code **)(**(long **)&this->data + 0x350))();
  bVar4 = (*this->vftablePtr->vfunction16)(this);
  this[1].data.field_0x18 = bVar4 & 1;
  auVar3._8_8_ = extraout_var_01;
  auVar3._0_8_ = extraout_d0_01;
  uVar5 = FUN_00326c24(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,1,param_1._8_8_,
                       param_2,param_3,param_4,param_5,param_6);
  auVar9._8_8_ = param_1._8_8_;
  auVar9._0_8_ = extraout_x1_00;
  this_00 = (GuardianSystem *)
            FUN_002eb988((void *)(ulong)uVar5,auVar9,param_2,param_3,param_4,param_5,param_6,
                         unaff_x29,unaff_x30,unaff_x19,in_stack_fffffffffffffff8,param_7,param_8,
                         param_9,param_10,param_11,param_12);
  GuardianSystem::vfunction47(this_00);
  (this_00->data).offset_0x48 = extraout_d0_02;
  return;
}


// ==== 00326f54  OVR::Guardian::GuardianLifecycleMgr::vfunction5  size=240

void __thiscall
OVR::Guardian::GuardianLifecycleMgr::vfunction5
          (GuardianLifecycleMgr *this,undefined1 param_1 [16],undefined8 *param_2,undefined8 param_3
          ,undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined **param_11,
          undefined8 *param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  int iVar2;
  mutex *pmVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 uVar7;
  undefined8 *puVar8;
  char *pcVar9;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar10 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  char acStack_68 [32];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*(int *)&this[1].data.field_0x20 == 0) {
    uVar7 = param_1._8_8_;
    puVar8 = param_2;
    pmVar3 = (mutex *)FUN_002cd194(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this,
                                   param_1._0_8_,(undefined **)param_1._8_8_,param_2,param_3,param_4
                                   ,param_5,param_6);
    FUN_002fea20(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pmVar3,0x21e9a2,uVar7,puVar8,
                 param_3,param_4,param_5,param_6);
    pcVar9 = "System : %lld";
    FUN_00327064(acStack_68,extraout_x1,uVar7,"System : %lld",param_1._8_8_,param_4,param_5,param_6)
    ;
    uVar4 = ATrace_isEnabled();
    if ((uVar4 & 1) != 0) {
      ATrace_beginSection(acStack_68);
    }
                    /* try { // try from 00326fc8 to 00326fd3 has its CatchHandler @ 0032704c */
    uVar5 = FUN_00326ef4((long)this,(int)param_1._0_8_);
    auVar10 = extraout_q0_00;
    if ((uVar5 & 1) != 0) {
                    /* try { // try from 00326fe4 to 00326ffb has its CatchHandler @ 00327048 */
      uVar6 = (**(code **)(**(long **)&this->data + 0x210))();
      auVar10 = (**(code **)(**(long **)&this->data + 0x80))(*(long **)&this->data,uVar6);
    }
                    /* try { // try from 00326ffc to 00327007 has its CatchHandler @ 0032704c */
    iVar2 = FUN_00326c24(auVar10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,3,uVar7,pcVar9
                         ,param_1._8_8_,param_4,param_5,param_6);
    *param_2 = 0xbff0000000000000;
    if ((uVar4 & 1) != 0) {
                    /* try { // try from 00327014 to 00327017 has its CatchHandler @ 00327044 */
      ATrace_endSection(iVar2);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


