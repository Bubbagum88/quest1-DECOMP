// ipc-sdk-telemetry-prefs part 2 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   002debcc  GuardianADBCommands__FUN_002debcc  [neighbor]
//   002dee74  GuardianADBCommands__FUN_002dee74  [neighbor]
//   002def14  GuardianADBCommands__src_GuardianADBCommands__002def14  [source]
//   002df624  GuardianADBCommands__src_GuardianADBCommands__002df624  [source]
//   002dfc5c  GuardianADBCommands__FUN_002dfc5c  [neighbor]
//   002dfe1c  GuardianADBCommands__FUN_002dfe1c  [neighbor]
//   002dfe88  GuardianADBCommands__FUN_002dfe88  [neighbor]
//   002dff10  GuardianADBCommands__FUN_002dff10  [neighbor]
//   002dff94  GuardianADBCommands::HandleMiscCmd  [checklist]
//   002e0108  GuardianADBCommands__FUN_002e0108  [neighbor]
//   002e0364  GuardianADBCommands::DumpStatusJson  [checklist]
//   002e07e0  GuardianADBCommands__FUN_002e07e0  [neighbor]
//   002e097c  GuardianADBCommands__src_GuardianADBCommands__002e097c  [source]
//   002e0c6c  GuardianADBCommands::HandleSetConfigParam  [checklist]
//   002e0db4  GuardianADBCommands__FUN_002e0db4  [neighbor]
//   002e0fb4  GuardianADBCommands::HandleStatsCounter  [checklist]
//   002e1160  GuardianADBCommands::HandleSettingsCmd  [checklist]
//   002e1464  GuardianADBCommands__FUN_002e1464  [neighbor]
//   002e171c  GuardianADBCommands__src_GuardianADBCommands__002e171c  [source]
//   002e3048  GuardianADBCommands__FUN_002e3048  [neighbor]
//   002e30ec  GuardianADBCommands__src_GuardianADBCommands__002e30ec  [source]
//   002e3158  GuardianADBCommands__src_GuardianADBCommands__002e3158  [source]
//   002e31cc  GuardianADBCommands__src_GuardianADBCommands__002e31cc  [source]

// ==== 002debcc  FUN_002debcc  size=632

void FUN_002debcc(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,long param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  byte bVar1;
  long lVar2;
  undefined1 auVar3 [16];
  
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
                    /* try { // try from 002debf0 to 002debfb has its CatchHandler @ 002dee44 */
  auVar3 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::reserve
                     (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,0x24,
                      param_12,param_13,param_14,param_15,param_16,param_17);
  lVar2 = 0;
  do {
    bVar1 = *(byte *)(param_10 + lVar2);
    if (bVar1 < 0xa0) {
                    /* try { // try from 002dec14 to 002dec53 has its CatchHandler @ 002dee58 */
      auVar3 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               push_back(auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          )(bVar1 >> 4 | 0x30));
    }
    else {
      auVar3 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               push_back(auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          )((bVar1 >> 4) + 0x57));
    }
    bVar1 = bVar1 & 0xf;
    if (bVar1 < 10) {
      auVar3 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               push_back(auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          )(bVar1 | 0x30));
    }
    else {
      auVar3 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               push_back(auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          )(bVar1 + 0x57));
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 4);
                    /* try { // try from 002dec60 to 002dec6b has its CatchHandler @ 002dee44 */
  auVar3 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back
                     (auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       )0x2d);
  lVar2 = 0;
  do {
    bVar1 = *(byte *)(param_10 + 4 + lVar2);
    if (bVar1 < 0xa0) {
                    /* try { // try from 002dec88 to 002decc7 has its CatchHandler @ 002dee54 */
      auVar3 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               push_back(auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          )(bVar1 >> 4 | 0x30));
    }
    else {
      auVar3 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               push_back(auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          )((bVar1 >> 4) + 0x57));
    }
    bVar1 = bVar1 & 0xf;
    if (bVar1 < 10) {
      auVar3 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               push_back(auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          )(bVar1 | 0x30));
    }
    else {
      auVar3 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               push_back(auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          )(bVar1 + 0x57));
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 2);
                    /* try { // try from 002decd4 to 002decdf has its CatchHandler @ 002dee44 */
  auVar3 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back
                     (auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       )0x2d);
  lVar2 = 0;
  do {
    bVar1 = *(byte *)(param_10 + 6 + lVar2);
    if (bVar1 < 0xa0) {
                    /* try { // try from 002decfc to 002ded3b has its CatchHandler @ 002dee50 */
      auVar3 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               push_back(auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          )(bVar1 >> 4 | 0x30));
    }
    else {
      auVar3 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               push_back(auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          )((bVar1 >> 4) + 0x57));
    }
    bVar1 = bVar1 & 0xf;
    if (bVar1 < 10) {
      auVar3 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               push_back(auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          )(bVar1 | 0x30));
    }
    else {
      auVar3 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               push_back(auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          )(bVar1 + 0x57));
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 2);
                    /* try { // try from 002ded48 to 002ded53 has its CatchHandler @ 002dee44 */
  auVar3 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back
                     (auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       )0x2d);
  lVar2 = 0;
  do {
    bVar1 = *(byte *)(param_10 + 8 + lVar2);
    if (bVar1 < 0xa0) {
                    /* try { // try from 002ded70 to 002dedaf has its CatchHandler @ 002dee4c */
      auVar3 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               push_back(auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          )(bVar1 >> 4 | 0x30));
    }
    else {
      auVar3 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               push_back(auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          )((bVar1 >> 4) + 0x57));
    }
    bVar1 = bVar1 & 0xf;
    if (bVar1 < 10) {
      auVar3 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               push_back(auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          )(bVar1 | 0x30));
    }
    else {
      auVar3 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               push_back(auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          )(bVar1 + 0x57));
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 2);
                    /* try { // try from 002dedbc to 002dedc7 has its CatchHandler @ 002dee44 */
  auVar3 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back
                     (auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       )0x2d);
  lVar2 = 0;
  do {
    bVar1 = *(byte *)(param_10 + 10 + lVar2);
    if (bVar1 < 0xa0) {
                    /* try { // try from 002dede4 to 002dee23 has its CatchHandler @ 002dee48 */
      auVar3 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               push_back(auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          )(bVar1 >> 4 | 0x30));
    }
    else {
      auVar3 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               push_back(auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          )((bVar1 >> 4) + 0x57));
    }
    bVar1 = bVar1 & 0xf;
    if (bVar1 < 10) {
      auVar3 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               push_back(auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          )(bVar1 | 0x30));
    }
    else {
      auVar3 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               push_back(auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          )(bVar1 + 0x57));
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 6);
  return;
}


// ==== 002dee74  FUN_002dee74  size=160

void FUN_002dee74(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  char *pcVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long *local_38;
  ulong uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar3 = *param_9;
  if (lVar3 < 0x100000000) {
    if (-1 < lVar3) {
      uVar4 = 0;
      uStack_30 = lVar3 << 0x20;
      uVar5 = 1;
      goto LAB_002deecc;
    }
    uVar4 = 0xc00;
  }
  else {
    uVar4 = 0xb00;
  }
  uStack_30 = 0;
  uVar5 = 2;
LAB_002deecc:
  uStack_30 = uVar4 | uVar5 | uStack_30;
  local_38 = param_9;
  pcVar2 = FUN_002e5ae0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (char *)&uStack_30,&DAT_00233a64,&local_38,param_12,param_13,param_14,
                        param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(*(undefined4 *)pcVar2);
}


// ==== 002def14  src_GuardianADBCommands__002def14  size=1500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void src_GuardianADBCommands__002def14
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long param_9,int *param_10,undefined8 param_11,undefined8 param_12
               ,undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  __shared_weak_count *p_Var1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ulong uVar7;
  GuardianData GVar8;
  long lVar9;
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
  char *pcVar10;
  undefined8 uVar11;
  float *pfVar12;
  GuardianData *pGVar13;
  long *plVar14;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_var;
  undefined4 uVar15;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 uVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  ulong uVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  char *local_108;
  __shared_weak_count *local_100;
  __shared_weak_count *local_f8;
  GuardianData *local_f0;
  __shared_weak_count *local_e8;
  undefined1 auStack_e0 [20];
  float local_cc;
  undefined8 local_c0;
  __shared_weak_count *p_Stack_b8;
  undefined8 local_b0;
  float local_a8;
  undefined4 local_a4;
  float local_a0;
  float fStack_9c;
  undefined4 local_98;
  float local_94;
  float fStack_90;
  float local_8c;
  float fStack_88;
  undefined4 local_84;
  float local_80;
  float fStack_7c;
  char *local_70;
  __shared_weak_count *local_68;
  char *local_60;
  long local_58;
  
  uVar21 = param_4._4_4_;
  uVar19 = param_4._0_4_;
  uVar15 = param_2._4_4_;
  uVar18 = param_2._0_4_;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  plVar14 = *(long **)(param_9 + 0x138);
  auVar24 = OVR::Guardian::GuardianSystem::vfunction47((GuardianSystem *)param_9);
  (**(code **)(*plVar14 + 0xa0))(auStack_e0,plVar14,auVar24._8_8_);
  (**(code **)(**(long **)(param_9 + 0x140) + 0x150))(&local_c0);
  p_Var1 = p_Stack_b8;
  uVar7 = local_c0;
  if ((p_Stack_b8 != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(-1,(long *)(p_Stack_b8 + 1)), lVar9 == 0)) {
    (*p_Var1->vftablePtr->__cxa_pure_virtual)
              (p_Var1,extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
  }
  if (uVar7 == 0) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                 "ProcessJsonCmd: force_roomscale: Invalid Guardian.             Make sure to use mapMgr automation cmd to override map if necessary."
                 ,param_12,param_13,param_14,param_15,param_16);
    goto LAB_002df4bc;
  }
  (**(code **)(**(long **)(param_9 + 0x140) + 0x150))(&local_108);
                    /* try { // try from 002defb0 to 002defbb has its CatchHandler @ 002df5d0 */
  auVar24._4_4_ = extraout_var;
  auVar24._0_4_ = extraout_s0;
  auVar24._8_8_ = extraout_var_04;
  FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               &local_c0,auVar24,CONCAT44(uVar15,uVar18),param_3,CONCAT44(uVar21,uVar19),param_5,
               param_6,param_7,param_8,(long)(local_108 + 0xa0),extraout_x1_00,param_11,param_12,
               param_13,param_14,param_15,param_16);
  pGVar13 = (GuardianData *)((ulong)&local_c0 | 1);
  if ((local_c0 & 1) != 0) {
    pGVar13 = local_b0;
  }
                    /* try { // try from 002defd0 to 002defe7 has its CatchHandler @ 002df5b8 */
  pcVar10 = "ProcessJsonCmd: force_roomscale: CurrentAnchor: %s";
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
               "ProcessJsonCmd: force_roomscale: CurrentAnchor: %s",pGVar13,param_13,param_14,
               param_15,param_16);
  if ((local_c0 & 1) != 0) {
    operator_delete(local_b0);
  }
  if ((local_100 != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(-1,(long *)(local_100 + 1)), lVar9 == 0)) {
    (*local_100->vftablePtr->__cxa_pure_virtual)
              (local_100,extraout_x1_01,pcVar10,pGVar13,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(local_100);
  }
  (**(code **)(**(long **)(param_9 + 0x128) + 200))(*(long **)(param_9 + 0x128),0);
  (**(code **)(**(long **)(param_9 + 0x128) + 0x188))(*(long **)(param_9 + 0x128),1);
  uVar11 = 0;
  (**(code **)(**(long **)(param_9 + 0x128) + 0x230))(*(long **)(param_9 + 0x128),1);
  (**(code **)(**(long **)(param_9 + 0x140) + 0x150))(&local_70);
  local_108 = "height";
  local_100 = (__shared_weak_count *)0x215991;
                    /* try { // try from 002df0a0 to 002df0ab has its CatchHandler @ 002df4f8 */
  if (((*param_10 == 5) &&
      (FUN_002e4584(&local_c0,(long *)(param_10 + 2),(long *)&local_108), local_a8._0_1_ != '\0'))
     && (local_c0 != 0)) {
    uVar18 = 0;
    uVar15 = 0;
    if (*(int *)(local_c0 + 0x40) == 3) {
      uVar18 = (undefined4)*(undefined8 *)(local_c0 + 0x48);
      uVar15 = (undefined4)((ulong)*(undefined8 *)(local_c0 + 0x48) >> 0x20);
    }
  }
  else {
    uVar18 = 0;
    uVar15 = 0;
  }
  auVar6._8_8_ = 0;
  auVar6._0_8_ = (double)local_cc;
                    /* try { // try from 002df0e8 to 002df0ef has its CatchHandler @ 002df5a8 */
  FUN_002dfc5c(ZEXT416((uint)(float)((double)CONCAT44(uVar15,uVar18) + (double)local_cc)),auVar6,
               param_3,CONCAT44(uVar21,uVar19),(long)local_70);
  if ((local_68 != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(-1,(long *)(local_68 + 1)), lVar9 == 0)) {
    (*local_68->vftablePtr->__cxa_pure_virtual)
              (local_68,extraout_x1_02,uVar11,pGVar13,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(local_68);
  }
  local_108 = "radius";
  local_100 = (__shared_weak_count *)0x215f90;
                    /* try { // try from 002df140 to 002df14b has its CatchHandler @ 002df4f4 */
  if (((*param_10 == 5) &&
      (FUN_002e4584(&local_c0,(long *)(param_10 + 2),(long *)&local_108), local_a8._0_1_ != '\0'))
     && (local_c0 != 0)) {
    uVar18 = 0;
    uVar15 = 0x40000000;
    if (*(int *)(local_c0 + 0x40) == 3) {
      uVar18 = (undefined4)*(undefined8 *)(local_c0 + 0x48);
      uVar15 = (undefined4)((ulong)*(undefined8 *)(local_c0 + 0x48) >> 0x20);
    }
  }
  else {
    uVar18 = 0;
    uVar15 = 0x40000000;
  }
  fVar22 = (float)(double)CONCAT44(uVar15,uVar18);
  fVar23 = fVar22 * 0.75;
  (**(code **)(**(long **)(param_9 + 0x140) + 0x150))(&local_f0);
  fStack_90 = -(fVar22 * 0.75);
  fVar17 = -fVar22;
  uVar18 = 0;
  local_a4 = 0;
  local_98 = 0;
  local_84 = 0;
  local_c0 = CONCAT44(fStack_90,fStack_90);
  p_Stack_b8 = (__shared_weak_count *)((ulong)(uint)fVar17 << 0x20);
  local_b0 = (GuardianData *)CONCAT44(fStack_90,fVar23);
  local_a8 = fVar22;
  local_a0 = fVar23;
  fStack_9c = fVar23;
  local_94 = fVar22;
  local_8c = fVar23;
  fStack_88 = fVar17;
  local_80 = fStack_90;
  fStack_7c = fStack_90;
                    /* try { // try from 002df1cc to 002df1d3 has its CatchHandler @ 002df5a0 */
  local_70 = (char *)operator_new(ZEXT416((uint)fStack_90),(ulong)(uint)fVar17,param_3,
                                  CONCAT44(uVar21,uVar19),param_5,param_6,param_7,param_8,0x48,
                                  extraout_x1_03,uVar11,pGVar13,param_13,param_14,param_15,param_16)
  ;
  pcVar10 = local_70 + 0x48;
  uVar11 = 0x48;
  local_60 = pcVar10;
  memcpy(local_70,&local_c0,0x48);
  local_100 = (__shared_weak_count *)0x0;
  local_f8 = (__shared_weak_count *)0x0;
  local_108 = (char *)0x0;
  auVar3._4_4_ = extraout_var_00;
  auVar3._0_4_ = extraout_s0_00;
  auVar3._8_8_ = extraout_var_05;
  local_68 = (__shared_weak_count *)pcVar10;
                    /* try { // try from 002df1f8 to 002df1ff has its CatchHandler @ 002df580 */
  local_108 = (char *)operator_new(auVar3,CONCAT44(uVar18,fVar17),param_3,CONCAT44(uVar21,uVar19),
                                   param_5,param_6,param_7,param_8,0x18,extraout_x1_04,uVar11,
                                   pGVar13,param_13,param_14,param_15,param_16);
  p_Var1 = (__shared_weak_count *)(local_108 + 0x18);
                    /* try { // try from 002df210 to 002df217 has its CatchHandler @ 002df574 */
  auVar4._4_4_ = extraout_var_01;
  auVar4._0_4_ = extraout_s0_01;
  auVar4._8_8_ = extraout_var_06;
  local_100 = (__shared_weak_count *)local_108;
  local_f8 = p_Var1;
  FUN_002ce380(auVar4,CONCAT44(uVar18,fVar17),param_3,CONCAT44(uVar21,uVar19),param_5,param_6,
               param_7,param_8,(undefined8 *)local_108,(long *)&local_70,uVar11,pGVar13,param_13,
               param_14,param_15,param_16);
  local_100 = p_Var1;
  if (local_70 != (char *)0x0) {
    local_68 = (__shared_weak_count *)local_70;
    operator_delete(local_70);
  }
  local_b0 = (GuardianData *)0x0;
  local_a8 = 0.0;
  p_Stack_b8 = _UNK_0020f568;
  local_c0 = _DAT_0020f560;
                    /* try { // try from 002df244 to 002df253 has its CatchHandler @ 002df570 */
  pfVar12 = (float *)&local_c0;
  OVR::Guardian::GuardianData::SetPolygonData
            (1.0,local_f0,(long *)&local_108,pfVar12,pGVar13,param_13,param_14,param_15,param_16);
  uVar11 = _DAT_0020f630;
  fVar22 = fVar22 * 0.625;
  *(undefined8 *)(local_f0 + 0x50) = _UNK_0020f638;
  *(undefined8 *)(local_f0 + 0x48) = uVar11;
  *(undefined8 *)(local_f0 + 0x58) = 0;
  *(undefined8 *)(local_f0 + 0x60) = 0;
  local_f0[0x68] = (GuardianData)0x0;
  local_c0 = CONCAT44(fVar22,fVar22);
                    /* try { // try from 002df278 to 002df27f has its CatchHandler @ 002df56c */
  FUN_002dfe1c((float *)(local_f0 + 0x48),(float *)&local_c0);
  local_c0 = CONCAT44(-fVar22,-fVar22);
                    /* try { // try from 002df290 to 002df297 has its CatchHandler @ 002df568 */
  FUN_002dfe1c((float *)(local_f0 + 0x48),(float *)&local_c0);
  *(undefined8 *)(local_f0 + 0x74) = *(undefined8 *)(local_f0 + 0x50);
  *(undefined8 *)(local_f0 + 0x6c) = *(undefined8 *)(local_f0 + 0x48);
  *(undefined8 *)(local_f0 + 0x84) = *(undefined8 *)(local_f0 + 0x60);
  *(undefined8 *)(local_f0 + 0x7c) = *(undefined8 *)(local_f0 + 0x58);
  local_f0[0x8c] = local_f0[0x68];
                    /* try { // try from 002df2bc to 002df2c7 has its CatchHandler @ 002df564 */
  FUN_002dfe88((float *)&local_c0,*(float *)(local_f0 + 0x34),(float *)(local_f0 + 0x48));
  if ((GuardianData *)&local_c0 != local_f0 + 0x20) {
    *(__shared_weak_count **)(local_f0 + 0x28) = p_Stack_b8;
    *(ulong *)(local_f0 + 0x20) = local_c0;
    *(float *)(local_f0 + 0x38) = local_a8;
    *(GuardianData **)(local_f0 + 0x30) = local_b0;
  }
  uVar20 = (ulong)(uint)*(float *)(local_f0 + 0x58);
  fVar22 = *(float *)(local_f0 + 0x5c);
  uVar21 = 0;
  *(undefined4 *)(local_f0 + 0x40) = 0x40a00000;
  fVar17 = *(float *)(local_f0 + 100) - fVar22;
  uVar19 = 0;
  *(undefined4 *)(local_f0 + 0x138) = 0;
  local_f0[0x99] = (GuardianData)0x1;
  *(float *)(local_f0 + 0x3c) = *(float *)(local_f0 + 0x60) - *(float *)(local_f0 + 0x58);
  *(float *)(local_f0 + 0x44) = fVar17;
  *(undefined4 *)(local_f0 + 0xe8) = 1;
                    /* try { // try from 002df32c to 002df337 has its CatchHandler @ 002df560 */
  (**(code **)(**(long **)(param_9 + 0x178) + 0x20))(&local_c0,*(long **)(param_9 + 0x178),1);
  p_Var1 = p_Stack_b8;
  uVar7 = local_c0;
  uVar11 = extraout_x1_05;
  uVar18 = extraout_s0_02;
  uVar15 = extraout_var_02;
  uVar16 = extraout_var_07;
  if (p_Stack_b8 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(p_Stack_b8 + 1));
    uVar11 = extraout_x1_06;
    uVar18 = extraout_s0_03;
    uVar15 = extraout_var_03;
    uVar16 = extraout_var_08;
  }
                    /* try { // try from 002df34c to 002df353 has its CatchHandler @ 002df4fc */
  auVar5._4_4_ = uVar15;
  auVar5._0_4_ = uVar18;
  auVar5._8_8_ = uVar16;
  FUN_00370840(auVar5,CONCAT44(uVar19,fVar17),uVar20,CONCAT44(uVar21,fVar22),param_5,param_6,param_7
               ,param_8,uVar7,uVar11,pfVar12,pGVar13,param_13,param_14,param_15,param_16);
  if ((p_Var1 != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(-1,(long *)(p_Var1 + 1)), lVar9 == 0)) {
    (*p_Var1->vftablePtr->__cxa_pure_virtual)
              (p_Var1,extraout_x1_07,pfVar12,pGVar13,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
  }
  p_Var1 = p_Stack_b8;
  if ((p_Stack_b8 != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(-1,(long *)(p_Stack_b8 + 1)), lVar9 == 0)) {
    (*p_Var1->vftablePtr->__cxa_pure_virtual)
              (p_Var1,extraout_x1_08,pfVar12,pGVar13,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
  }
  local_70 = "needs_verify";
  local_68 = (__shared_weak_count *)0x2122ff;
  if (*param_10 == 5) {
                    /* try { // try from 002df3d0 to 002df3db has its CatchHandler @ 002df4f0 */
    FUN_002e4584(&local_c0,(long *)(param_10 + 2),(long *)&local_70);
    if (((local_a8._0_1_ == '\0') || (local_c0 == 0)) || (*(int *)(local_c0 + 0x40) != 2))
    goto LAB_002df408;
    GVar8 = (GuardianData)(*(char *)(local_c0 + 0x48) != '\0');
  }
  else {
LAB_002df408:
    GVar8 = (GuardianData)0x0;
  }
  local_f0[0x98] = GVar8;
                    /* try { // try from 002df420 to 002df44b has its CatchHandler @ 002df5e0 */
  uVar11 = 0;
  (**(code **)(**(long **)(param_9 + 0x128) + 0x230))(*(long **)(param_9 + 0x128),1);
  (**(code **)(**(long **)(param_9 + 0x128) + 0x20))();
  (**(code **)(**(long **)(param_9 + 0x128) + 0x238))();
  FUN_002e5390((long *)&local_108);
  if ((local_e8 != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(-1,(long *)(local_e8 + 1)), lVar9 == 0)) {
    (*local_e8->vftablePtr->__cxa_pure_virtual)
              (local_e8,extraout_x1_09,uVar11,pGVar13,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(local_e8);
  }
LAB_002df4bc:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002df624  src_GuardianADBCommands__002df624  size=1408

void src_GuardianADBCommands__002df624
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined8 param_4,undefined1 param_5 [16],undefined1 param_6 [16],undefined8 param_7
               ,undefined8 param_8,long param_9,uint *param_10,undefined8 param_11,
               undefined8 param_12,long param_13,ulong param_14,undefined8 param_15,
               undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  __shared_weak_count *p_Var4;
  long lVar5;
  long lVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 uVar7;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  char *pcVar8;
  void *pvVar9;
  char cVar10;
  long *plVar11;
  double dVar12;
  undefined1 extraout_q0 [16];
  float fVar13;
  undefined4 uVar15;
  double dVar14;
  undefined8 uVar16;
  undefined4 uVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined1 auVar25 [16];
  long local_b8;
  __shared_weak_count *local_b0;
  undefined1 auStack_a8 [16];
  float local_98;
  float fStack_94;
  float local_90;
  char *local_88;
  __shared_weak_count *local_80;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_78;
  undefined7 uStack_77;
  __shared_weak_count *local_70;
  void *local_68;
  char local_60;
  long local_58;
  
  uVar24 = param_6._4_4_;
  uVar23 = param_6._0_4_;
  uVar22 = param_5._4_4_;
  uVar21 = param_5._0_4_;
  uVar19 = param_3._4_4_;
  uVar17 = param_3._0_4_;
  uVar15 = param_2._4_4_;
  uVar20 = param_2._0_4_;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  plVar11 = *(long **)(param_9 + 0x138);
  auVar25 = OVR::Guardian::GuardianSystem::vfunction47((GuardianSystem *)param_9);
  (**(code **)(*plVar11 + 0xa0))(auStack_a8,plVar11,auVar25._8_8_);
  (**(code **)(**(long **)(param_9 + 0x140) + 0x150))(&local_78);
  p_Var4 = local_70;
  lVar6 = CONCAT71(uStack_77,local_78);
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar5 == 0)) {
    (*p_Var4->vftablePtr->__cxa_pure_virtual)
              (p_Var4,extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  if (lVar6 == 0) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                 "ProcessJsonCmd: force_stationary: Invalid Guardian.             Make sure to use mapMgr automation cmd to override map if necessary."
                 ,param_12,param_13,param_14,param_15,param_16);
  }
  else {
    auVar25 = (**(code **)(**(long **)(param_9 + 0x140) + 0x150))(&local_88);
                    /* try { // try from 002df6c0 to 002df6cb has its CatchHandler @ 002dfc10 */
    FUN_002debcc(&local_78,auVar25,CONCAT44(uVar15,uVar20),CONCAT44(uVar19,uVar17),param_4,
                 CONCAT44(uVar22,uVar21),CONCAT44(uVar24,uVar23),param_7,param_8,
                 (long)(local_88 + 0xa0),extraout_x1_00,param_11,param_12,param_13,param_14,param_15
                 ,param_16);
    pvVar9 = (void *)((ulong)&local_78 | 1);
    if (((byte)local_78 & 1) != 0) {
      pvVar9 = local_68;
    }
                    /* try { // try from 002df6e0 to 002df6f7 has its CatchHandler @ 002dfbf8 */
    pcVar8 = "ProcessJsonCmd: force_stationary: CurrentAnchor: %s";
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                 "ProcessJsonCmd: force_stationary: CurrentAnchor: %s",pvVar9,param_13,param_14,
                 param_15,param_16);
    if (((byte)local_78 & 1) != 0) {
      operator_delete(local_68);
    }
    p_Var4 = local_80;
    if ((local_80 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(-1,(long *)(local_80 + 1)), lVar6 == 0)) {
      (*p_Var4->vftablePtr->__cxa_pure_virtual)
                (p_Var4,extraout_x1_01,pcVar8,pvVar9,param_13,param_14,param_15,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    (**(code **)(**(long **)(param_9 + 0x128) + 200))(*(long **)(param_9 + 0x128),1);
    (**(code **)(**(long **)(param_9 + 0x128) + 0x188))(*(long **)(param_9 + 0x128),0);
    (**(code **)(**(long **)(param_9 + 0x140) + 0x150))(&local_78);
    p_Var4 = local_70;
    *(undefined1 *)(CONCAT71(uStack_77,local_78) + 0x99) = 0;
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar6 == 0)) {
      (*p_Var4->vftablePtr->__cxa_pure_virtual)
                (p_Var4,extraout_x1_02,pcVar8,pvVar9,param_13,param_14,param_15,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    auVar25 = (**(code **)(**(long **)(param_9 + 0x178) + 0x20))
                        (&local_78,*(long **)(param_9 + 0x178),1);
    p_Var4 = local_70;
    lVar6 = CONCAT71(uStack_77,local_78);
    uVar7 = extraout_x1_03;
    if (local_70 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,(long *)(local_70 + 1));
      uVar7 = extraout_x1_04;
      auVar25 = extraout_q0;
    }
                    /* try { // try from 002df7d4 to 002df7db has its CatchHandler @ 002dfbbc */
    FUN_00370840(auVar25,CONCAT44(uVar15,uVar20),CONCAT44(uVar19,uVar17),param_4,
                 CONCAT44(uVar22,uVar21),CONCAT44(uVar24,uVar23),param_7,param_8,lVar6,uVar7,pcVar8,
                 pvVar9,param_13,param_14,param_15,param_16);
    if ((p_Var4 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(-1,(long *)(p_Var4 + 1)), lVar6 == 0)) {
      (*p_Var4->vftablePtr->__cxa_pure_virtual)
                (p_Var4,extraout_x1_05,pcVar8,pvVar9,param_13,param_14,param_15,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    p_Var4 = local_70;
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar6 == 0)) {
      (*p_Var4->vftablePtr->__cxa_pure_virtual)
                (p_Var4,extraout_x1_06,pcVar8,pvVar9,param_13,param_14,param_15,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    (**(code **)(**(long **)(param_9 + 0x140) + 0x150))(&local_78);
    lVar6 = CONCAT71(uStack_77,local_78);
                    /* try { // try from 002df850 to 002df893 has its CatchHandler @ 002dfc20 */
    fVar13 = 0.0;
    fVar18 = 0.0;
    uVar20 = 0;
    auVar25 = OVR::Guardian::JSONUtils::ReadVector3fFromJson
                        (ZEXT816(0),ZEXT816(0),ZEXT816(0),param_4,CONCAT44(uVar22,uVar21),
                         CONCAT44(uVar24,uVar23),param_7,param_8,param_10,"location",pcVar8,
                         (long)pvVar9,param_13,param_14,param_15,param_16);
    uVar7 = CONCAT44(fStack_94,local_98);
    auVar25._0_8_ = (char *)CONCAT44(fVar13 + fStack_94,auVar25._0_4_ + local_98);
    auVar25._8_8_ = 0;
    local_80 = (__shared_weak_count *)CONCAT44(local_80._4_4_,fVar18 + local_90);
    local_88 = auVar25._0_8_;
    FUN_002dff10(auVar25,ZEXT416((uint)(fVar18 + local_90)),fVar18,local_98,lVar6,&local_88);
    p_Var4 = local_70;
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar6 == 0)) {
      (*p_Var4->vftablePtr->__cxa_pure_virtual)
                (p_Var4,extraout_x1_07,pcVar8,pvVar9,param_13,param_14,param_15,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    local_88 = "needs_verify";
    local_80 = (__shared_weak_count *)0x2122ff;
                    /* try { // try from 002df8e4 to 002df8ef has its CatchHandler @ 002dfba8 */
    if ((((*param_10 == 5) &&
         (FUN_002e4584((long *)&local_78,(long *)(param_10 + 2),(long *)&local_88), local_60 != '\0'
         )) && (lVar6 = CONCAT71(uStack_77,local_78), lVar6 != 0)) && (*(int *)(lVar6 + 0x40) == 2))
    {
      cVar10 = *(char *)(lVar6 + 0x48);
    }
    else {
      cVar10 = '\0';
    }
    (**(code **)(**(long **)(param_9 + 0x140) + 0x150))(&local_78);
    p_Var4 = local_70;
    *(bool *)(CONCAT71(uStack_77,local_78) + 0x98) = cVar10 != '\0';
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar6 == 0)) {
      (*p_Var4->vftablePtr->__cxa_pure_virtual)
                (p_Var4,extraout_x1_08,pcVar8,pvVar9,param_13,param_14,param_15,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    (**(code **)(**(long **)(param_9 + 0x140) + 0x150))(&local_b8);
    local_88 = "height";
    local_80 = (__shared_weak_count *)0x215991;
                    /* try { // try from 002df9a4 to 002df9af has its CatchHandler @ 002dfba4 */
    if (((*param_10 == 5) &&
        (FUN_002e4584((long *)&local_78,(long *)(param_10 + 2),(long *)&local_88), local_60 != '\0')
        ) && (lVar6 = CONCAT71(uStack_77,local_78), lVar6 != 0)) {
      dVar12 = 0.0;
      if (*(int *)(lVar6 + 0x40) == 3) {
        dVar12 = *(double *)(lVar6 + 0x48);
      }
    }
    else {
      dVar12 = 0.0;
    }
    dVar14 = (double)fStack_94;
    uVar16 = 0;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = dVar14;
                    /* try { // try from 002df9ec to 002df9f3 has its CatchHandler @ 002dfbb4 */
    FUN_002dfc5c(ZEXT416((uint)(float)(dVar12 + dVar14)),auVar2,CONCAT44(uVar20,fVar18),uVar7,
                 local_b8);
    uVar20 = (undefined4)uVar7;
    if ((local_b0 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(-1,(long *)(local_b0 + 1)), lVar6 == 0)) {
      (*local_b0->vftablePtr->__cxa_pure_virtual)
                (local_b0,extraout_x1_09,pcVar8,pvVar9,param_13,param_14,param_15,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(local_b0);
    }
    auVar25 = (**(code **)(**(long **)(param_9 + 0x140) + 0x150))(&local_78);
    auVar3._8_8_ = uVar16;
    auVar3._0_8_ = dVar14;
                    /* try { // try from 002dfa44 to 002dfa47 has its CatchHandler @ 002dfbb0 */
    FUN_002d1ec8(auVar25,auVar3,fVar18,uVar20,(float *)(CONCAT71(uStack_77,local_78) + 0xcc),
                 (undefined8 *)(CONCAT71(uStack_77,local_78) + 0x14));
    p_Var4 = local_70;
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar6 == 0)) {
      (*p_Var4->vftablePtr->__cxa_pure_virtual)
                (p_Var4,extraout_x1_10,pcVar8,pvVar9,param_13,param_14,param_15,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    (**(code **)(**(long **)(param_9 + 0x140) + 0x150))(&local_78);
                    /* try { // try from 002dfab8 to 002dfacf has its CatchHandler @ 002dfbac */
    pcVar8 = "ProcessJsonCmd: force_stationary done. Location: %f, %f, %f, Height: %f";
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                 "ProcessJsonCmd: force_stationary done. Location: %f, %f, %f, Height: %f",pvVar9,
                 param_13,param_14,param_15,param_16);
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar6 == 0)) {
      (*local_70->vftablePtr->__cxa_pure_virtual)
                (local_70,extraout_x1_11,pcVar8,pvVar9,param_13,param_14,param_15,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(local_70);
    }
    (**(code **)(**(long **)(param_9 + 0x128) + 0x230))(*(long **)(param_9 + 0x128),1,0);
    (**(code **)(**(long **)(param_9 + 0x128) + 0x20))();
    (**(code **)(**(long **)(param_9 + 0x128) + 0x238))();
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002dfc5c  FUN_002dfc5c  size=448

void FUN_002dfc5c(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,long param_5)

{
  float *pfVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float extraout_s0;
  undefined4 extraout_var;
  float fVar13;
  undefined8 uVar14;
  undefined8 extraout_var_00;
  float fVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  float afStack_130 [4];
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  float local_110 [4];
  undefined8 uStack_100;
  undefined8 local_f0;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long local_88;
  
  fVar15 = param_2._0_4_;
  uVar16 = param_2._4_4_;
  uVar17 = param_2._8_8_;
  fVar11 = param_1._0_4_;
  uVar14 = param_1._8_8_;
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  fVar12 = fVar11;
  fVar13 = (float)param_1._4_4_;
  if ((*(char *)(param_5 + 0x90) != '\0') &&
     (*(long *)(param_5 + 0xf8) != *(long *)(param_5 + 0xf0))) {
    FUN_002e4804((undefined8 *)afStack_130,(undefined8 *)(param_5 + 0xcc));
    FUN_002cec8c(&local_c8,afStack_130);
    uStack_bc = local_120;
    uStack_ac = uStack_11c;
    uStack_9c = local_118;
    uVar14 = CONCAT44(local_120,fStack_c0);
    uVar17 = CONCAT44(uStack_11c,uStack_b0);
    fVar15 = (float)local_b8;
    uVar16 = (undefined4)((ulong)local_b8 >> 0x20);
    uStack_100 = local_b8;
    local_f0 = local_a8;
    uStack_d8 = uStack_90;
    uStack_e0 = uStack_98;
    lVar10 = *(long *)(param_5 + 0xf0);
    lVar9 = *(long *)(param_5 + 0xf8);
    fVar12 = local_c8;
    fVar13 = fStack_c4;
    param_3 = uStack_98;
    param_4 = local_a8;
    if (0 < (int)((ulong)(lVar9 - lVar10) >> 3) * -0x55555555) {
      lVar7 = 0;
      do {
        plVar8 = (long *)(lVar10 + lVar7 * 0x18);
        lVar6 = *plVar8;
        if (0 < (int)((ulong)(plVar8[1] - lVar6) >> 2) * -0x55555555) {
          lVar5 = *(long *)(param_5 + 0x108);
          lVar9 = 0;
          lVar10 = 0;
          do {
            *(float *)(lVar6 + lVar9 + 4) = fVar11;
            fVar12 = FUN_002e4894(local_110,(float *)(*plVar8 + lVar9));
            lVar10 = lVar10 + 1;
            pfVar1 = (float *)(*(long *)(lVar5 + lVar7 * 0x18) + lVar9);
            *pfVar1 = fVar12;
            pfVar1[1] = fVar15;
            pfVar1[2] = (float)param_3;
            lVar6 = *plVar8;
            lVar9 = lVar9 + 0xc;
          } while (lVar10 < (int)((ulong)(plVar8[1] - lVar6) >> 2) * -0x55555555);
          lVar10 = *(long *)(param_5 + 0xf0);
          lVar9 = *(long *)(param_5 + 0xf8);
          fVar13 = (float)extraout_var;
          uVar14 = extraout_var_00;
        }
        lVar7 = lVar7 + 1;
      } while (lVar7 < (int)((ulong)(lVar9 - lVar10) >> 3) * -0x55555555);
    }
  }
  auVar3._4_4_ = fVar13;
  auVar3._0_4_ = fVar12;
  auVar3._8_8_ = uVar14;
  auVar4._4_4_ = uVar16;
  auVar4._0_4_ = fVar15;
  auVar4._8_8_ = uVar17;
  fVar12 = (float)param_3;
  FUN_002d1ec8(auVar3,auVar4,fVar12,(int)param_4,(float *)(param_5 + 0xcc),
               (undefined8 *)(param_5 + 0x14));
  local_c8 = extraout_s0 + *(float *)(param_5 + 0xdc);
  fStack_c0 = fVar12 + *(float *)(param_5 + 0xe4);
  fStack_c4 = fVar11;
  FUN_002dff10(ZEXT416((uint)local_c8),ZEXT416((uint)fStack_c0),fVar12,*(float *)(param_5 + 0xe4),
               param_5,(undefined8 *)&local_c8);
  *(float *)(param_5 + 0x34) = fVar11;
  if (*(long *)(lVar2 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002dfe1c  FUN_002dfe1c  size=108

void FUN_002dfe1c(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar2 = *param_1 + *param_2 * param_1[1] * param_2[1];
  fVar1 = *param_2 + param_1[2] * param_2[1] * param_1[3];
  if (*(char *)(param_1 + 8) != '\0') {
    fVar4 = param_1[4];
    if (fVar2 <= param_1[4]) {
      fVar4 = fVar2;
    }
    fVar5 = param_1[5];
    if (fVar1 <= param_1[5]) {
      fVar5 = fVar1;
    }
    fVar3 = param_1[6];
    if (param_1[6] <= fVar2) {
      fVar3 = fVar2;
    }
    fVar2 = param_1[7];
    if (param_1[7] <= fVar1) {
      fVar2 = fVar1;
    }
    param_1[4] = fVar4;
    param_1[5] = fVar5;
    param_1[6] = fVar3;
    param_1[7] = fVar2;
    return;
  }
  param_1[6] = fVar2;
  param_1[7] = fVar1;
  param_1[4] = fVar2;
  param_1[5] = fVar1;
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}


// ==== 002dfe88  FUN_002dfe88  size=136

void FUN_002dfe88(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar8 = param_3[3];
  fVar6 = *param_3;
  fVar7 = param_3[1];
  fVar3 = (param_3[5] + param_3[7]) * 0.5;
  fVar5 = (param_3[2] + 0.0) - fVar8;
  fVar2 = (param_3[4] + param_3[6]) * 0.5;
  fVar4 = SQRT((1.0 - fVar5) * 0.5);
  param_1[4] = fVar2 + fVar6 * fVar3 * param_3[2];
  param_1[5] = param_2;
  fVar1 = -fVar4;
  if (0.0 <= (fVar6 + 0.0) - fVar7) {
    fVar1 = fVar4;
  }
  *param_1 = fVar1 * 0.0;
  param_1[1] = fVar1;
  param_1[2] = fVar1 * 0.0;
  param_1[3] = SQRT((fVar5 + 1.0) * 0.5);
  param_1[6] = fVar2 + fVar7 * fVar3 * fVar8;
  return;
}


// ==== 002dff10  FUN_002dff10  size=132

void FUN_002dff10(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,undefined4 param_4,
                 long param_5,undefined8 *param_6)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  float afStack_58 [6];
  float local_40;
  long local_38;
  
  fVar4 = param_2._0_4_;
  uVar5 = param_2._4_4_;
  uVar6 = param_2._8_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002e4804((undefined8 *)afStack_58,(undefined8 *)(param_5 + 0xcc));
  auVar2._4_4_ = extraout_var;
  auVar2._0_4_ = extraout_s0;
  auVar2._8_8_ = extraout_var_00;
  auVar3._4_4_ = uVar5;
  auVar3._0_4_ = fVar4;
  auVar3._8_8_ = uVar6;
  FUN_002d1ec8(auVar2,auVar3,param_3,param_4,afStack_58,param_6);
  *(ulong *)(param_5 + 0x14) =
       CONCAT44(fVar4 + SUB84(afStack_58._16_8_,4),extraout_s0_00 + (float)afStack_58._16_8_);
  *(float *)(param_5 + 0x1c) = param_3 + local_40;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002dff94  src_GuardianADBCommands__002dff94  size=336

void src_GuardianADBCommands__002dff94
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,int *param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  char *pcVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined1 extraout_q0 [16];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_40 [8];
  ulong local_38;
  void *local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  if (*param_10 == 6) {
    auVar7 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
             basic_string(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_40,
                          (byte *)(param_10 + 2),param_11,param_12,param_13,param_14,param_15,
                          param_16);
  }
  else {
    auVar7 = FUN_002ca5f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (ulong *)local_40,"",param_11,param_12,param_13,param_14,param_15,param_16
                         );
  }
  uVar6 = (ulong)((byte)local_40[0] >> 1);
  uVar1 = uVar6;
  if (((byte)local_40[0] & 1) != 0) {
    uVar1 = local_38;
  }
  if (uVar1 == 0xc) {
                    /* try { // try from 002dfffc to 002e0017 has its CatchHandler @ 002e00e8 */
    pcVar4 = "clearMapData";
    uVar5 = 0xc;
    uVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_40,0,
                       0xffffffffffffffff,"clearMapData",0xc,param_14,param_15,param_16);
    if (uVar3 == 0) {
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                   "miscCmd: clearMapData",pcVar4,uVar5,param_14,param_15,param_16);
      (**(code **)(**(long **)(param_9 + 0x140) + 0x80))();
      goto LAB_002e00b0;
    }
    uVar6 = (ulong)((byte)local_40[0] >> 1);
    auVar7 = extraout_q0;
  }
  if (((byte)local_40[0] & 1) != 0) {
    uVar6 = local_38;
  }
  if (uVar6 == 0xd) {
                    /* try { // try from 002e003c to 002e0057 has its CatchHandler @ 002e00e4 */
    pcVar4 = "resetGuardian";
    uVar5 = 0xd;
    uVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_40,0,
                       0xffffffffffffffff,"resetGuardian",0xd,param_14,param_15,param_16);
    if (uVar3 == 0) {
                    /* try { // try from 002e005c to 002e00af has its CatchHandler @ 002e00ec */
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                   "miscCmd: resetGuardian",pcVar4,uVar5,param_14,param_15,param_16);
      (**(code **)(**(long **)(param_9 + 0x140) + 0x10))();
    }
  }
LAB_002e00b0:
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e0108  FUN_002e0108  size=468

void FUN_002e0108(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 param_9,uint *param_10,undefined8 param_11,
                 long param_12,long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  byte *pbVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined8 extraout_x0;
  long lVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar12;
  char *pcVar13;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 auVar14 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined8 in_stack_ffffffffffffff30;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  in_stack_ffffffffffffff38;
  undefined7 in_stack_ffffffffffffff39;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  *in_stack_ffffffffffffff40;
  uint in_stack_ffffffffffffff48;
  undefined4 uStack_b4;
  long in_stack_ffffffffffffff50;
  undefined8 in_stack_ffffffffffffff58;
  undefined8 in_stack_ffffffffffffff60;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  in_stack_ffffffffffffff68;
  undefined7 in_stack_ffffffffffffff69;
  undefined8 in_stack_ffffffffffffff70;
  void *in_stack_ffffffffffffff78;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_80 [16];
  byte *local_70;
  undefined1 local_68 [24];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_50 [16];
  void *local_40;
  long local_38;
  
  uVar16 = param_3._0_8_;
  uVar12 = param_3._8_8_;
  uVar15 = param_2._0_8_;
  uVar10 = param_2._8_8_;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  piVar7 = (int *)folly::dynamic::operator[]
                            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             param_10,0x211e10,"",param_12,param_13,param_14,param_15,param_16);
  auVar14._8_8_ = uVar10;
  auVar14._0_8_ = uVar15;
  auVar5._8_8_ = uVar12;
  auVar5._0_8_ = uVar16;
  piVar8 = (int *)folly::dynamic::operator[]
                            (extraout_q0,auVar14,auVar5,param_4,param_5,param_6,param_7,param_8,
                             param_10,0x21e480,"",param_12,param_13,param_14,param_15,param_16);
  pcVar13 = "";
  auVar3._8_8_ = uVar10;
  auVar3._0_8_ = uVar15;
  auVar6._8_8_ = uVar12;
  auVar6._0_8_ = uVar16;
  piVar9 = (int *)folly::dynamic::operator[]
                            (extraout_q0_00,auVar3,auVar6,param_4,param_5,param_6,param_7,param_8,
                             param_10,0x219082,"",param_12,param_13,param_14,param_15,param_16);
  if (*piVar7 == 6) {
    auVar14 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              basic_string(extraout_q0_01,uVar15,uVar16,param_4,param_5,param_6,param_7,param_8,
                           local_50,(byte *)(piVar7 + 2),pcVar13,param_12,param_13,param_14,param_15
                           ,param_16);
  }
  else {
    auVar14 = FUN_002ca5f0(extraout_q0_01,uVar15,uVar16,param_4,param_5,param_6,param_7,param_8,
                           (ulong *)local_50,"JsonCmd Default",pcVar13,param_12,param_13,param_14,
                           param_15,param_16);
  }
  if (*piVar8 == 6) {
                    /* try { // try from 002e01b0 to 002e01cb has its CatchHandler @ 002e0320 */
    auVar14 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              basic_string(auVar14,uVar15,uVar16,param_4,param_5,param_6,param_7,param_8,
                           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            *)local_68,(byte *)(piVar8 + 2),pcVar13,param_12,param_13,param_14,
                           param_15,param_16);
  }
  else {
    auVar14 = FUN_002ca5f0(auVar14,uVar15,uVar16,param_4,param_5,param_6,param_7,param_8,
                           (ulong *)local_68,"",pcVar13,param_12,param_13,param_14,param_15,param_16
                          );
  }
  if (*piVar9 == 6) {
                    /* try { // try from 002e01dc to 002e01f7 has its CatchHandler @ 002e0318 */
    auVar14 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              basic_string(auVar14,uVar15,uVar16,param_4,param_5,param_6,param_7,param_8,local_80,
                           (byte *)(piVar9 + 2),pcVar13,param_12,param_13,param_14,param_15,param_16
                          );
  }
  else {
    auVar14 = FUN_002ca5f0(auVar14,uVar15,uVar16,param_4,param_5,param_6,param_7,param_8,
                           (ulong *)local_80,"\n",pcVar13,param_12,param_13,param_14,param_15,
                           param_16);
  }
                    /* try { // try from 002e01f8 to 002e0203 has its CatchHandler @ 002e0328 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(auVar14,uVar15,uVar16,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               &stack0xffffffffffffff68,(byte *)local_50,pcVar13,param_12,param_13,param_14,param_15
               ,param_16);
  pbVar1 = (byte *)((ulong)local_80 | 1);
  if (((byte)local_80[0] & 1) != 0) {
    pbVar1 = local_70;
  }
  auVar17._1_7_ = 0;
  auVar17[0] = *pbVar1;
                    /* try { // try from 002e0220 to 002e022b has its CatchHandler @ 002e0300 */
  auVar17._8_8_ = pcVar13;
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
            ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             local_68,auVar17,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffffffffff30
             ,CONCAT71(in_stack_ffffffffffffff39,in_stack_ffffffffffffff38),
             in_stack_ffffffffffffff40,in_stack_ffffffffffffff48,in_stack_ffffffffffffff50,
             in_stack_ffffffffffffff58,in_stack_ffffffffffffff60,
             CONCAT71(in_stack_ffffffffffffff69,in_stack_ffffffffffffff68),in_stack_ffffffffffffff70
             ,in_stack_ffffffffffffff78);
                    /* try { // try from 002e022c to 002e0237 has its CatchHandler @ 002e02f0 */
  auVar4._8_8_ = uVar10;
  auVar4._0_8_ = uVar15;
  FUN_002fd704(extraout_q0_02,auVar4,uVar16,param_4,param_5,param_6,param_7,param_8,
               &stack0xffffffffffffff68,(long *)&stack0xffffffffffffff50,pcVar13,param_12,param_13,
               param_14,param_15,param_16);
  uVar10 = FUN_002d23dc((long *)&stack0xffffffffffffff50);
  uVar12 = extraout_x1;
  auVar14 = extraout_q0_03;
  if (((byte)in_stack_ffffffffffffff68 & 1) != 0) {
    operator_delete(in_stack_ffffffffffffff78);
    uVar10 = extraout_x0;
    uVar12 = extraout_x1_00;
    auVar14 = extraout_q0_04;
  }
                    /* try { // try from 002e0250 to 002e0263 has its CatchHandler @ 002e0328 */
  lVar11 = FUN_002d4c9c(auVar14,uVar15,uVar16,param_4,param_5,param_6,param_7,param_8,uVar10,uVar12,
                        pcVar13,param_12,param_13,param_14,param_15,param_16);
  auVar14 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string(extraout_q0_05,uVar15,uVar16,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&stack0xffffffffffffff38,(byte *)local_50,pcVar13,param_12,param_13,
                         param_14,param_15,param_16);
                    /* try { // try from 002e0264 to 002e0273 has its CatchHandler @ 002e02dc */
  FUN_002d5dc8(auVar14,uVar15,uVar16,param_4,param_5,param_6,param_7,param_8,lVar11,
               &stack0xffffffffffffff38,1,param_12,param_13,param_14,param_15,param_16);
  if (((byte)in_stack_ffffffffffffff38 & 1) != 0) {
    operator_delete((void *)CONCAT44(uStack_b4,in_stack_ffffffffffffff48));
  }
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete((void *)local_68._16_8_);
  }
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e0364  src_GuardianADBCommands__002e0364  size=988

void src_GuardianADBCommands__002e0364
               (undefined8 param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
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
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined4 uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 extraout_x1;
  void *pvVar16;
  char *pcVar17;
  char *pcVar18;
  long *plVar19;
  float fVar20;
  undefined8 uVar21;
  ulong extraout_d0;
  ulong extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined1 auVar22 [16];
  undefined1 extraout_q0 [16];
  undefined8 uVar23;
  undefined8 uVar24;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_90 [16];
  void *local_80;
  long local_78;
  __shared_weak_count *local_70;
  byte local_68 [16];
  void *local_58;
  ulong local_50 [2];
  void *local_40;
  long local_38;
  
  uVar23 = param_2._0_8_;
  uVar24 = param_2._8_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_50[0] = 0;
  local_50[1] = 0;
  local_40 = (void *)0x0;
                    /* try { // try from 002e0390 to 002e03af has its CatchHandler @ 002e07c4 */
  uVar21 = FUN_002e07e0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)local_50,"{",param_11,param_12,param_13,param_14,param_15,param_16);
  auVar22._8_8_ = uVar24;
  auVar22._0_8_ = uVar23;
  FUN_002e07e0(uVar21,auVar22,param_3,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               local_50,"\"guardian\":{",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 002e03bc to 002e03c3 has its CatchHandler @ 002e07bc */
  auVar22 = (**(code **)(**(long **)(param_9 + 0x140) + 0x150))(&local_78);
  if (local_78 == 0) {
    uVar21 = FUN_002ca5f0(auVar22,uVar23,param_3,param_4,param_5,param_6,param_7,param_8,
                          (ulong *)local_68,"nullptr",param_11,param_12,param_13,param_14,param_15,
                          param_16);
  }
  else if (*(char *)(local_78 + 0x90) == '\0') {
    uVar21 = FUN_002ca5f0(auVar22,uVar23,param_3,param_4,param_5,param_6,param_7,param_8,
                          (ulong *)local_68,"invalid",param_11,param_12,param_13,param_14,param_15,
                          param_16);
  }
  else {
    pcVar18 = "stationary";
    if (*(char *)(local_78 + 0x91) != '\0') {
      pcVar18 = "room_scale";
    }
                    /* try { // try from 002e03f0 to 002e041f has its CatchHandler @ 002e0784 */
    uVar21 = FUN_002ca5f0(auVar22,uVar23,param_3,param_4,param_5,param_6,param_7,param_8,
                          (ulong *)local_68,pcVar18,param_11,param_12,param_13,param_14,param_15,
                          param_16);
  }
  pvVar16 = (void *)((ulong)local_68 | 1);
  if ((local_68[0] & 1) != 0) {
    pvVar16 = local_58;
  }
                    /* try { // try from 002e0438 to 002e0447 has its CatchHandler @ 002e076c */
  auVar2._8_8_ = uVar24;
  auVar2._0_8_ = uVar23;
  FUN_002e07e0(uVar21,auVar2,param_3,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               local_50,"\"mode\":\"%s\",",pvVar16,param_12,param_13,param_14,param_15,param_16);
  if ((local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar13 == 0)) {
    (*local_70->vftablePtr->__cxa_pure_virtual)
              (local_70,extraout_x1,pvVar16,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(local_70);
  }
                    /* try { // try from 002e0494 to 002e051b has its CatchHandler @ 002e07c0 */
  uVar12 = (**(code **)(**(long **)(param_9 + 0x128) + 0x2b0))();
  switch(uVar12) {
  case 0:
    uVar21 = FUN_002ca5f0(extraout_q0,uVar23,param_3,param_4,param_5,param_6,param_7,param_8,
                          (ulong *)local_68,"MountNoBlack",pvVar16,param_12,param_13,param_14,
                          param_15,param_16);
    break;
  case 1:
    uVar21 = FUN_002ca5f0(extraout_q0,uVar23,param_3,param_4,param_5,param_6,param_7,param_8,
                          (ulong *)local_68,"MountBlackNotMounted",pvVar16,param_12,param_13,
                          param_14,param_15,param_16);
    break;
  case 2:
    uVar21 = FUN_002ca5f0(extraout_q0,uVar23,param_3,param_4,param_5,param_6,param_7,param_8,
                          (ulong *)local_68,"MountBlackSettle",pvVar16,param_12,param_13,param_14,
                          param_15,param_16);
    break;
  case 3:
    uVar21 = FUN_002ca5f0(extraout_q0,uVar23,param_3,param_4,param_5,param_6,param_7,param_8,
                          (ulong *)local_68,"MountBlackSpinner",pvVar16,param_12,param_13,param_14,
                          param_15,param_16);
    break;
  default:
    uVar21 = FUN_002ca5f0(extraout_q0,uVar23,param_3,param_4,param_5,param_6,param_7,param_8,
                          (ulong *)local_68,"Unknown",pvVar16,param_12,param_13,param_14,param_15,
                          param_16);
  }
  pvVar16 = (void *)((ulong)local_68 | 1);
  if ((local_68[0] & 1) != 0) {
    pvVar16 = local_58;
  }
                    /* try { // try from 002e0534 to 002e0543 has its CatchHandler @ 002e0754 */
  auVar3._8_8_ = uVar24;
  auVar3._0_8_ = uVar23;
  FUN_002e07e0(uVar21,auVar3,param_3,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               local_50,"\"mountBlackState\":\"%s\",",pvVar16,param_12,param_13,param_14,param_15,
               param_16);
  if ((local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
                    /* try { // try from 002e0560 to 002e06e3 has its CatchHandler @ 002e07c4 */
  uVar14 = (**(code **)(**(long **)(param_9 + 0x168) + 0x38))();
  pcVar18 = "false";
  pcVar17 = pcVar18;
  uVar15 = extraout_d0;
  if (((uVar14 & 1) != 0) &&
     (fVar20 = *(float *)(*(long *)(param_9 + 0x130) + 0xc580), uVar15 = (ulong)(uint)fVar20,
     pcVar17 = "true", fVar20 <= 0.0)) {
    pcVar17 = pcVar18;
  }
  auVar4._8_8_ = uVar24;
  auVar4._0_8_ = uVar23;
  FUN_002e07e0(uVar15,auVar4,param_3,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               local_50,"\"meshVisible\":\"%s\",",pcVar17,param_12,param_13,param_14,param_15,
               param_16);
  uVar15 = (**(code **)(**(long **)(param_9 + 0x168) + 0x38))();
  if (((uVar15 & 1) == 0) &&
     (uVar15 = (**(code **)(**(long **)(param_9 + 0x168) + 0x50))(), (uVar15 & 1) == 0)) {
    pcVar17 = "false";
    uVar15 = extraout_d0_00;
  }
  else {
    fVar20 = *(float *)(*(long *)(param_9 + 0x130) + 0xc584);
    uVar15 = (ulong)(uint)fVar20;
    pcVar17 = "true";
    if (fVar20 == 0.0) {
      pcVar17 = pcVar18;
    }
  }
  auVar5._8_8_ = uVar24;
  auVar5._0_8_ = uVar23;
  FUN_002e07e0(uVar15,auVar5,param_3,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               local_50,"\"ptVisible\":\"%s\",",pcVar17,param_12,param_13,param_14,param_15,param_16
              );
  auVar6._8_8_ = uVar24;
  auVar6._0_8_ = uVar23;
  FUN_002e07e0((double)*(float *)(*(long *)(param_9 + 0x130) + 0xc580),auVar6,param_3,param_4,
               param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               local_50,"\"meshAlpha\":%f,",pcVar17,param_12,param_13,param_14,param_15,param_16);
  auVar7._8_8_ = uVar24;
  auVar7._0_8_ = uVar23;
  uVar21 = FUN_002e07e0((double)*(float *)(*(long *)(param_9 + 0x130) + 0xc584),auVar7,param_3,
                        param_4,param_5,param_6,param_7,param_8,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)local_50,"\"ptAlpha\":%f,",pcVar17,param_12,param_13,param_14,param_15,
                        param_16);
  if (*(long **)(param_9 + 0x150) == (long *)0x0) {
    uVar15 = 0;
  }
  else {
    uVar15 = (**(code **)(**(long **)(param_9 + 0x150) + 0x488))();
    uVar15 = uVar15 & 0xffffffff;
    uVar21 = extraout_d0_01;
  }
  auVar8._8_8_ = uVar24;
  auVar8._0_8_ = uVar23;
  FUN_002e07e0(uVar21,auVar8,param_3,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               local_50,"\"mrSurfaceCount\":\"%i\",",uVar15,param_12,param_13,param_14,param_15,
               param_16);
  auVar22 = FUN_003e1e08();
  lVar13 = (long)auVar22._0_8_;
  auVar9._8_8_ = uVar24;
  auVar9._0_8_ = uVar23;
  uVar21 = FUN_002e07e0(auVar22._0_8_,auVar9,param_3,param_4,param_5,param_6,param_7,param_8,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)local_50,"\"version\":%i",lVar13,param_12,param_13,param_14,param_15,
                        param_16);
  auVar10._8_8_ = uVar24;
  auVar10._0_8_ = uVar23;
  uVar21 = FUN_002e07e0(uVar21,auVar10,param_3,param_4,param_5,param_6,param_7,param_8,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)local_50,&DAT_00211944,lVar13,param_12,param_13,param_14,param_15,
                        param_16);
  auVar11._8_8_ = uVar24;
  auVar11._0_8_ = uVar23;
  FUN_002e07e0(uVar21,auVar11,param_3,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               local_50,&DAT_00211944,lVar13,param_12,param_13,param_14,param_15,param_16);
  pvVar16 = (void *)((ulong)local_50 | 1);
  if ((local_50[0] & 1) != 0) {
    pvVar16 = local_40;
  }
  pcVar18 = "statusOutput: %s";
  auVar22 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                         "statusOutput: %s",pvVar16,param_13,param_14,param_15,param_16);
  plVar19 = *(long **)(param_9 + 0x1a0);
  if (plVar19 != (long *)0x0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(auVar22,uVar23,param_3,param_4,param_5,param_6,param_7,param_8,local_90,
                 (byte *)local_50,pcVar18,pvVar16,param_13,param_14,param_15,param_16);
                    /* try { // try from 002e06ec to 002e06f7 has its CatchHandler @ 002e0740 */
    (**(code **)(*plVar19 + 0xb0))(plVar19,local_90);
    if (((byte)local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
  }
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e07e0  FUN_002e07e0  size=376

void FUN_002e07e0(undefined8 param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  char *pcVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 *puVar9;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 *local_120;
  undefined1 **ppuStack_118;
  undefined8 *puStack_110;
  undefined8 uStack_108;
  ulong local_f8 [2];
  char *local_e8;
  undefined1 *local_80;
  undefined1 **ppuStack_78;
  undefined8 *puStack_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  puVar9 = &local_150;
  ppuStack_118 = &local_120;
  local_f8[1] = 0;
  local_e8 = (char *)0x0;
  uStack_108 = 0xffffff80ffffffd0;
  local_f8[0] = 0;
  uStack_68 = 0xffffff80ffffffd0;
                    /* try { // try from 002e086c to 002e089f has its CatchHandler @ 002e0960 */
  local_150 = param_11;
  uStack_148 = param_12;
  local_140 = param_13;
  uStack_138 = param_14;
  local_130 = param_15;
  uStack_128 = param_16;
  local_120 = (undefined1 *)register0x00000008;
  puStack_110 = puVar9;
  local_80 = (undefined1 *)register0x00000008;
  ppuStack_78 = ppuStack_118;
  puStack_70 = puVar9;
  iVar6 = __vsnprintf_chk(0,0,0,0xffffffffffffffff,param_10,&local_80,param_15,param_16,param_1);
  uVar8 = (ulong)iVar6;
  auVar4._8_8_ = extraout_var;
  auVar4._0_8_ = extraout_d0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize(auVar4,puVar9,param_3,param_4,param_5,param_6,param_7,param_8,
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)local_f8,
         uVar8,0);
  pcVar2 = (char *)((ulong)local_f8 | 1);
  if ((local_f8[0] & 1) != 0) {
    pcVar2 = local_e8;
  }
  *pcVar2 = '\0';
  ppuStack_78 = ppuStack_118;
  local_80 = local_120;
  uStack_68 = uStack_108;
  puStack_70 = puStack_110;
                    /* try { // try from 002e08cc to 002e08e7 has its CatchHandler @ 002e095c */
  puVar9 = puStack_110;
  uVar7 = __vsnprintf_chk(pcVar2,uVar8 + 1,0,0xffffffffffffffff,param_10,&local_80);
  uVar1 = (long)(int)uVar7;
  if (uVar8 + 1 <= (ulong)(long)(int)uVar7 || 0x7fffffff < uVar7) {
    uVar1 = uVar8;
  }
  pcVar2[uVar1] = '\0';
  pcVar2 = (char *)((ulong)local_f8 | 1);
  if ((local_f8[0] & 1) != 0) {
    pcVar2 = local_e8;
  }
  auVar5._8_8_ = extraout_var_00;
  auVar5._0_8_ = extraout_d0_00;
                    /* try { // try from 002e0910 to 002e0917 has its CatchHandler @ 002e0958 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(auVar5,puVar9,param_3,param_4,param_5,param_6,param_7,param_8,param_9,pcVar2);
  if ((local_f8[0] & 1) != 0) {
    operator_delete(local_e8);
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e097c  src_GuardianADBCommands__002e097c  size=672

void src_GuardianADBCommands__002e097c
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,int *param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined8 uVar6;
  ulong uVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  ulong local_68 [2];
  void *local_58;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_50 [8];
  ulong local_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (*param_10 == 6) {
    auVar9 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
             basic_string(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_50,
                          (byte *)(param_10 + 2),param_11,param_12,param_13,param_14,param_15,
                          param_16);
  }
  else {
    auVar9 = FUN_002ca5f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (ulong *)local_50,"",param_11,param_12,param_13,param_14,param_15,param_16
                         );
  }
  uVar7 = (ulong)((byte)local_50[0] >> 1);
  uVar1 = uVar7;
  if (((byte)local_50[0] & 1) != 0) {
    uVar1 = local_48;
  }
  if (uVar1 == 0xc) {
                    /* try { // try from 002e09e8 to 002e0a03 has its CatchHandler @ 002e0c4c */
    pcVar5 = "start record";
    uVar6 = 0xc;
    uVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_50,0,
                       0xffffffffffffffff,"start record",0xc,param_14,param_15,param_16);
    if (uVar3 == 0) {
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                   "inputReplay: start record",pcVar5,uVar6,param_14,param_15,param_16);
      (**(code **)(**(long **)(param_9 + 0x138) + 0xf0))();
      goto LAB_002e0be4;
    }
    uVar7 = (ulong)((byte)local_50[0] >> 1);
    auVar9 = extraout_q0;
  }
  uVar1 = uVar7;
  if (((byte)local_50[0] & 1) != 0) {
    uVar1 = local_48;
  }
  if (uVar1 == 0xb) {
                    /* try { // try from 002e0a28 to 002e0a43 has its CatchHandler @ 002e0c48 */
    pcVar5 = "stop record";
    uVar6 = 0xb;
    uVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_50,0,
                       0xffffffffffffffff,"stop record",0xb,param_14,param_15,param_16);
    if (uVar3 == 0) {
      pcVar4 = "inputReplay: stop record";
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                   "inputReplay: stop record",pcVar5,uVar6,param_14,param_15,param_16);
      auVar9 = (**(code **)(**(long **)(param_9 + 0x138) + 0xf8))();
      plVar8 = *(long **)(param_9 + 0x138);
                    /* try { // try from 002e0b4c to 002e0b5b has its CatchHandler @ 002e0c3c */
      FUN_002ca5f0(auVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_68,
                   "input_replay.json",pcVar4,pcVar5,uVar6,param_14,param_15,param_16);
                    /* try { // try from 002e0b64 to 002e0b6f has its CatchHandler @ 002e0c24 */
      (**(code **)(*plVar8 + 0x120))(plVar8,local_68);
      if (((byte)local_68[0] & 1) != 0) {
        operator_delete(local_58);
      }
      goto LAB_002e0be4;
    }
    uVar7 = (ulong)((byte)local_50[0] >> 1);
    auVar9 = extraout_q0_00;
  }
  uVar1 = uVar7;
  if (((byte)local_50[0] & 1) != 0) {
    uVar1 = local_48;
  }
  if (uVar1 == 0xe) {
                    /* try { // try from 002e0a68 to 002e0a83 has its CatchHandler @ 002e0c44 */
    pcVar5 = "start playback";
    uVar6 = 0xe;
    uVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_50,0,
                       0xffffffffffffffff,"start playback",0xe,param_14,param_15,param_16);
    if (uVar3 == 0) {
                    /* try { // try from 002e0b84 to 002e0b9b has its CatchHandler @ 002e0c50 */
      pcVar4 = "inputReplay: start playback";
      auVar9 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                            "inputReplay: start playback",pcVar5,uVar6,param_14,param_15,param_16);
      plVar8 = *(long **)(param_9 + 0x138);
                    /* try { // try from 002e0ba0 to 002e0baf has its CatchHandler @ 002e0c20 */
      FUN_002ca5f0(auVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_68,
                   "input_replay.json",pcVar4,pcVar5,uVar6,param_14,param_15,param_16);
                    /* try { // try from 002e0bb8 to 002e0bc3 has its CatchHandler @ 002e0c1c */
      (**(code **)(*plVar8 + 0x128))(plVar8,local_68);
      if (((byte)local_68[0] & 1) != 0) {
        operator_delete(local_58);
      }
                    /* try { // try from 002e0be0 to 002e0be3 has its CatchHandler @ 002e0c50 */
      (**(code **)(**(long **)(param_9 + 0x138) + 0x100))();
      goto LAB_002e0be4;
    }
    uVar7 = (ulong)((byte)local_50[0] >> 1);
    auVar9 = extraout_q0_01;
  }
  if (((byte)local_50[0] & 1) != 0) {
    uVar7 = local_48;
  }
  if (uVar7 == 0xd) {
                    /* try { // try from 002e0aa8 to 002e0ac3 has its CatchHandler @ 002e0c40 */
    pcVar5 = "stop playback";
    uVar6 = 0xd;
    uVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_50,0,
                       0xffffffffffffffff,"stop playback",0xd,param_14,param_15,param_16);
    if (uVar3 == 0) {
                    /* try { // try from 002e0ac8 to 002e0b47 has its CatchHandler @ 002e0c50 */
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                   "inputReplay: stop playback",pcVar5,uVar6,param_14,param_15,param_16);
      (**(code **)(**(long **)(param_9 + 0x138) + 0x108))();
    }
  }
LAB_002e0be4:
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e0c6c  src_GuardianADBCommands__002e0c6c  size=320

void src_GuardianADBCommands__002e0c6c
               (long param_1,int *param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  uint uVar2;
  float fVar3;
  char *local_78;
  char *pcStack_70;
  long local_68 [3];
  char local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_78 = "param";
  pcStack_70 = "";
                    /* try { // try from 002e0cb8 to 002e0cc3 has its CatchHandler @ 002e0db0 */
  if ((((*param_2 == 5) &&
       (FUN_002e4584(local_68,(long *)(param_2 + 2),(long *)&local_78), local_50 != '\0')) &&
      (local_68[0] != 0)) && (*(int *)(local_68[0] + 0x40) == 4)) {
    uVar2 = *(uint *)(local_68[0] + 0x48);
  }
  else {
    uVar2 = 0xffffffff;
  }
  local_78 = "val";
  pcStack_70 = "";
                    /* try { // try from 002e0d0c to 002e0d17 has its CatchHandler @ 002e0dac */
  if (((*param_2 == 5) &&
      (FUN_002e4584(local_68,(long *)(param_2 + 2),(long *)&local_78), local_50 != '\0')) &&
     (local_68[0] != 0)) {
    fVar3 = -1.0;
    if (*(int *)(local_68[0] + 0x40) == 3) {
      fVar3 = (float)*(double *)(local_68[0] + 0x48);
    }
  }
  else {
    fVar3 = -1.0;
  }
  (**(code **)(**(long **)(param_1 + 0x128) + 0xb0))(fVar3,*(long **)(param_1 + 0x128),uVar2);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
               "guardianSetConfigParam: param: %d val: %f",(ulong)uVar2,param_5,param_6,param_7,
               param_8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e0db4  FUN_002e0db4  size=504

void FUN_002e0db4(long param_1,int *param_2)

{
  char **ppcVar1;
  char **ppcVar2;
  long lVar3;
  long lVar4;
  int local_6c;
  char *local_68;
  char *pcStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  char local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_68 = "passthrough";
  pcStack_60 = "";
                    /* try { // try from 002e0dfc to 002e0e07 has its CatchHandler @ 002e0fb0 */
  if ((((*param_2 == 5) &&
       (FUN_002e4584((long *)&local_58,(long *)(param_2 + 2),(long *)&local_68), local_40 != '\0'))
      && (lVar4 = CONCAT44(uStack_54,local_58), lVar4 != 0)) && (*(int *)(lVar4 + 0x40) == 4)) {
    local_6c = *(int *)(lVar4 + 0x48);
  }
  else {
    local_6c = -1;
  }
  local_58 = 0;
  local_68 = (char *)CONCAT44(local_68._4_4_,1);
  ppcVar1 = &local_68;
  if (local_6c < 2) {
    ppcVar1 = (char **)&local_6c;
  }
  ppcVar2 = (char **)&local_58;
  if (-1 < local_6c) {
    ppcVar2 = ppcVar1;
  }
  (**(code **)(**(long **)(param_1 + 0x170) + 0xb8))
            ((float)*(int *)ppcVar2,0,*(long **)(param_1 + 0x170),0xb,1);
  local_68 = "wall";
  pcStack_60 = "";
                    /* try { // try from 002e0e9c to 002e0ea7 has its CatchHandler @ 002e0fac */
  if (((*param_2 == 5) &&
      (FUN_002e4584((long *)&local_58,(long *)(param_2 + 2),(long *)&local_68), local_40 != '\0'))
     && ((lVar4 = CONCAT44(uStack_54,local_58), lVar4 != 0 && (*(int *)(lVar4 + 0x40) == 4)))) {
    if (*(int *)(lVar4 + 0x48) == 0) {
      (**(code **)(**(long **)(param_1 + 0x168) + 8))(*(long **)(param_1 + 0x168),0xb,0);
      (**(code **)(**(long **)(param_1 + 0x168) + 8))(*(long **)(param_1 + 0x168),0xb,1);
      (**(code **)(**(long **)(param_1 + 0x168) + 8))(*(long **)(param_1 + 0x168),0xb,3);
    }
    else if (*(int *)(lVar4 + 0x48) == 1) {
      (**(code **)(**(long **)(param_1 + 0x168) + 0x10))
                (0x3f800000,*(long **)(param_1 + 0x168),0xb,0,0);
      (**(code **)(**(long **)(param_1 + 0x168) + 0x10))
                (0x3f800000,*(long **)(param_1 + 0x168),0xb,1,0);
      (**(code **)(**(long **)(param_1 + 0x168) + 0x10))
                (DAT_002334b0,*(long **)(param_1 + 0x168),0xb,3,0);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e0fb4  FUN_002e0fb4  size=364

void FUN_002e0fb4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,int *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  char *pcVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  undefined8 extraout_x1_01;
  uint uVar7;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar8 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_80 [16];
  char *local_70;
  char *local_68;
  char *pcStack_60;
  ulong local_58 [2];
  void *local_48;
  char local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_68 = "path";
  pcStack_60 = "";
                    /* try { // try from 002e0ff8 to 002e1003 has its CatchHandler @ 002e1124 */
  if ((((*param_10 == 5) &&
       (param_1 = FUN_002e4584((long *)local_58,(long *)(param_10 + 2),(long *)&local_68),
       local_40 != '\0')) && (lVar3 = CONCAT71(local_58[0]._1_7_,(byte)local_58[0]), lVar3 != 0)) &&
     (*(int *)(lVar3 + 0x40) == 6)) {
    uVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_80,
                         (byte *)(lVar3 + 0x48),param_11,param_12,param_13,param_14,param_15,
                         param_16);
    uVar6 = extraout_x1;
    auVar8 = extraout_q0;
  }
  else {
    uVar4 = FUN_002ca5f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (ulong *)local_80,"none",param_11,param_12,param_13,param_14,param_15,
                         param_16);
    uVar6 = extraout_x1_00;
    auVar8 = extraout_q0_00;
  }
  local_68 = "increment";
  pcStack_60 = "";
  pcVar1 = (char *)((ulong)local_80 | 1);
  if (((byte)local_80[0] & 1) != 0) {
    pcVar1 = local_70;
  }
                    /* try { // try from 002e1078 to 002e1083 has its CatchHandler @ 002e1120 */
  if (((*param_10 == 5) &&
      (uVar4 = FUN_002e4584((long *)local_58,(long *)(param_10 + 2),(long *)&local_68),
      uVar6 = extraout_x1_01, auVar8 = extraout_q0_01, local_40 != '\0')) &&
     ((lVar3 = CONCAT71(local_58[0]._1_7_,(byte)local_58[0]), lVar3 != 0 &&
      (*(int *)(lVar3 + 0x40) == 2)))) {
    uVar7 = (uint)(*(char *)(lVar3 + 0x48) != '\0');
  }
  else {
    uVar7 = 0;
  }
                    /* try { // try from 002e10b4 to 002e10b7 has its CatchHandler @ 002e1144 */
  puVar5 = FUN_002cf1fc(auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar4,uVar6,
                        param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 002e10bc to 002e10c7 has its CatchHandler @ 002e1140 */
  FUN_002ca5f0(extraout_q0_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_58,
               pcVar1,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 002e10c8 to 002e10d7 has its CatchHandler @ 002e1128 */
  src_DebugMenu__002d12e8
            ((long)puVar5,(byte *)local_58,uVar7,param_12,param_13,param_14,param_15,param_16);
  if (((byte)local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e1160  src_GuardianADBCommands__002e1160  size=700

void src_GuardianADBCommands__002e1160
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,int *param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  char *__s1;
  char *pcVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  undefined1 extraout_q0 [16];
  char *local_a8;
  char *pcStack_a0;
  char *local_98;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_90 [16];
  char *local_80;
  char *local_78;
  char *pcStack_70;
  ulong local_68 [2];
  void *local_58;
  char local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_a8 = "name";
  pcStack_a0 = "";
                    /* try { // try from 002e11ac to 002e11b7 has its CatchHandler @ 002e1444 */
  if ((((*param_10 == 5) &&
       (param_1 = FUN_002e4584((long *)local_68,(long *)(param_10 + 2),(long *)&local_a8),
       local_50 != '\0')) && (lVar3 = CONCAT71(local_68[0]._1_7_,(byte)local_68[0]), lVar3 != 0)) &&
     (*(int *)(lVar3 + 0x40) == 6)) {
    auVar8 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
             basic_string(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_90,
                          (byte *)(lVar3 + 0x48),param_11,param_12,param_13,param_14,param_15,
                          param_16);
  }
  else {
    auVar8 = FUN_002ca5f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (ulong *)local_90,"none",param_11,param_12,param_13,param_14,param_15,
                          param_16);
  }
  local_78 = "action";
  pcStack_70 = "";
  __s1 = (char *)((ulong)local_90 | 1);
  if (((byte)local_90[0] & 1) != 0) {
    __s1 = local_80;
  }
                    /* try { // try from 002e122c to 002e1237 has its CatchHandler @ 002e1440 */
  if (((*param_10 == 5) &&
      (auVar8 = FUN_002e4584((long *)local_68,(long *)(param_10 + 2),(long *)&local_78),
      local_50 != '\0')) &&
     ((lVar3 = CONCAT71(local_68[0]._1_7_,(byte)local_68[0]), lVar3 != 0 &&
      (*(int *)(lVar3 + 0x40) == 6)))) {
                    /* try { // try from 002e1258 to 002e1273 has its CatchHandler @ 002e1448 */
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &local_a8,(byte *)(lVar3 + 0x48),param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  else {
    FUN_002ca5f0(auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)&local_a8,
                 "status",param_11,param_12,param_13,param_14,param_15,param_16);
  }
  local_78 = "val";
  pcStack_70 = "";
  pcVar1 = (char *)((ulong)&local_a8 | 1);
  if (((ulong)local_a8 & 1) != 0) {
    pcVar1 = local_98;
  }
                    /* try { // try from 002e12ac to 002e12b7 has its CatchHandler @ 002e143c */
  if (((*param_10 == 5) &&
      (FUN_002e4584((long *)local_68,(long *)(param_10 + 2),(long *)&local_78), local_50 != '\0'))
     && ((lVar3 = CONCAT71(local_68[0]._1_7_,(byte)local_68[0]), lVar3 != 0 &&
         (*(int *)(lVar3 + 0x40) == 2)))) {
    bVar4 = *(char *)(lVar3 + 0x48) != '\0';
  }
  else {
    bVar4 = false;
  }
  iVar5 = strcmp(__s1,"none");
  if (iVar5 != 0) {
    iVar5 = strcmp(pcVar1,"set");
    if (iVar5 == 0) {
                    /* try { // try from 002e136c to 002e1377 has its CatchHandler @ 002e1420 */
      FUN_002ca5f0(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_68,__s1
                   ,param_11,param_12,param_13,param_14,param_15,param_16);
      plVar7 = FUN_002e5dcc((long *)(param_9 + 0xa8),(byte *)local_68);
      if (((byte)local_68[0] & 1) != 0) {
        operator_delete(local_58);
      }
      if (plVar7 == (long *)0x0) {
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                     "Guardian Setting: Not allow to set the setting: %s",__s1,param_13,param_14,
                     param_15,param_16);
      }
      else {
                    /* try { // try from 002e13a8 to 002e13cf has its CatchHandler @ 002e141c */
        (**(code **)(**(long **)(param_9 + 0x1a0) + 0x88))(*(long **)(param_9 + 0x1a0),bVar4);
      }
    }
    else {
      iVar5 = strcmp(pcVar1,"status");
      if (iVar5 == 0) {
                    /* try { // try from 002e1330 to 002e1367 has its CatchHandler @ 002e1424 */
        uVar6 = (**(code **)(**(long **)(param_9 + 0x1a0) + 0x38))();
        pcVar1 = "True";
        if ((uVar6 & 1) == 0) {
          pcVar1 = "False";
        }
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                     "Guardian Setting: %s Value: %s",__s1,pcVar1,param_14,param_15,param_16);
      }
    }
  }
  if (((ulong)local_a8 & 1) != 0) {
    operator_delete(local_98);
  }
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e1464  FUN_002e1464  size=628

void FUN_002e1464(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,uint *param_10,undefined1 *param_11,long param_12,
                 long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined4 *puVar9;
  long *plVar10;
  uint uVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar12;
  undefined8 extraout_x1_03;
  char *pcVar13;
  undefined8 **ppuVar14;
  undefined1 extraout_q0 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  undefined8 *local_e0;
  undefined8 *local_d8;
  undefined8 *puStack_d0;
  undefined8 local_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  char local_b0;
  char *local_88;
  char *pcStack_80;
  long local_58;
  
  uVar22 = param_3._0_4_;
  uVar23 = param_3._4_4_;
  uVar24 = param_3._8_8_;
  uVar18 = param_2._0_4_;
  uVar19 = param_2._4_4_;
  uVar20 = param_2._8_8_;
  ppuVar14 = &local_e0;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (*(long *)(param_9 + 0x150) == 0) {
LAB_002e1694:
    if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  local_88 = "create_couch";
  pcStack_80 = "";
  uVar11 = *param_10;
  if (uVar11 == 5) {
    param_1 = FUN_002e4584(&local_c8,(long *)(param_10 + 2),(long *)&local_88);
    uVar11 = *param_10;
    if (uVar11 == 5) {
      if ((local_b0 != '\0') && (CONCAT44(local_c8._4_4_,(undefined4)local_c8) != 0)) {
        pcVar13 = "";
        auVar15._4_4_ = uVar19;
        auVar15._0_4_ = uVar18;
        auVar15._8_8_ = uVar20;
        auVar4._4_4_ = uVar23;
        auVar4._0_4_ = uVar22;
        auVar4._8_8_ = uVar24;
        puVar9 = (undefined4 *)
                 folly::dynamic::operator[]
                           (param_1,auVar15,auVar4,param_4,param_5,param_6,param_7,param_8,param_10,
                            0x21e0f3,"",param_12,param_13,param_14,param_15,param_16);
        auVar16._4_4_ = uVar19;
        auVar16._0_4_ = uVar18;
        auVar16._8_8_ = uVar20;
        auVar5._4_4_ = uVar23;
        auVar5._0_4_ = uVar22;
        auVar5._8_8_ = uVar24;
        folly::dynamic::dynamic
                  (extraout_q0,auVar16,auVar5,param_4,param_5,param_6,param_7,param_8,
                   (dynamic *)&local_88,puVar9,pcVar13,param_12,param_13,param_14,param_15,param_16)
        ;
                    /* try { // try from 002e1508 to 002e1523 has its CatchHandler @ 002e16fc */
        uVar17 = 0;
        uVar21 = 0;
        auVar15 = OVR::Guardian::JSONUtils::ReadVector3fFromJson
                            (ZEXT816(0),ZEXT816(0),ZEXT816(0),param_4,param_5,param_6,param_7,
                             param_8,(uint *)&local_88,"point1",pcVar13,param_12,param_13,param_14,
                             param_15,param_16);
                    /* try { // try from 002e1530 to 002e154b has its CatchHandler @ 002e16f8 */
        uVar18 = 0;
        uVar19 = 0;
        uVar20 = 0;
        uVar22 = 0;
        uVar23 = 0;
        uVar24 = 0;
        auVar16 = OVR::Guardian::JSONUtils::ReadVector3fFromJson
                            (ZEXT816(0),ZEXT816(0),ZEXT816(0),param_4,param_5,param_6,param_7,
                             param_8,(uint *)&local_88,"point2",pcVar13,param_12,param_13,param_14,
                             param_15,param_16);
        local_c8._0_4_ = auVar15._0_4_;
        uStack_bc = auVar16._0_4_;
        local_c8._4_4_ = uVar17;
        uStack_c0 = uVar21;
        local_b8 = uVar18;
        uStack_b4 = uVar22;
                    /* try { // try from 002e1558 to 002e155f has its CatchHandler @ 002e16f4 */
        local_e0 = (undefined8 *)
                   operator_new(auVar16,CONCAT44(uVar19,uVar18),CONCAT44(uVar23,uVar22),param_4,
                                param_5,param_6,param_7,param_8,0x18,extraout_x1,pcVar13,param_12,
                                param_13,param_14,param_15,param_16);
        auVar8._8_4_ = uStack_c0;
        auVar8._0_8_ = CONCAT44(local_c8._4_4_,(undefined4)local_c8);
        auVar8._12_4_ = uStack_bc;
        local_d8 = local_e0 + 3;
        local_e0[2] = CONCAT44(uStack_b4,local_b8);
        local_e0[1] = auVar8._8_8_;
        *local_e0 = CONCAT44(local_c8._4_4_,(undefined4)local_c8);
                    /* try { // try from 002e157c to 002e1587 has its CatchHandler @ 002e16dc */
        puStack_d0 = local_d8;
        OVR::Guardian::GetSurfaceTypeAttributes
                  (&local_c8,auVar8,CONCAT44(uVar19,uVar18),CONCAT44(uVar23,uVar22),param_4,param_5,
                   param_6,param_7,param_8,0,extraout_x1_00,pcVar13,param_12,param_13,param_14,
                   param_15,param_16);
                    /* try { // try from 002e1598 to 002e15af has its CatchHandler @ 002e16d8 */
        param_12 = 1;
        param_13 = 0;
        param_14 = 0;
        auVar15 = (**(code **)(**(long **)(param_9 + 0x150) + 0x1a8))(*(long **)(param_9 + 0x150),0)
        ;
        uVar12 = extraout_x1_01;
        param_11 = (undefined1 *)ppuVar14;
        if (local_e0 != (undefined8 *)0x0) {
          local_d8 = local_e0;
          operator_delete(local_e0);
          uVar12 = extraout_x1_02;
          param_11 = (undefined1 *)ppuVar14;
          auVar15 = extraout_q0_00;
        }
        folly::dynamic::destroy
                  (auVar15,CONCAT44(uVar19,uVar18),CONCAT44(uVar23,uVar22),param_4,param_5,param_6,
                   param_7,param_8,(dynamic *)&local_88,uVar12,param_11,param_12,param_13,param_14,
                   param_15,param_16);
        uVar11 = *param_10;
        local_88 = "delete_mrsurfaces";
        pcStack_80 = "";
        param_1 = extraout_q0_01;
        if (uVar11 != 5) goto LAB_002e16c4;
      }
      pcStack_80 = "";
      local_88 = "delete_mrsurfaces";
      param_1 = FUN_002e4584(&local_c8,(long *)(param_10 + 2),(long *)&local_88);
      uVar11 = *param_10;
      if (uVar11 == 5) {
        if ((local_b0 != '\0') && (CONCAT44(local_c8._4_4_,(undefined4)local_c8) != 0)) {
          pcVar13 = "";
          auVar2._4_4_ = uVar19;
          auVar2._0_4_ = uVar18;
          auVar2._8_8_ = uVar20;
          auVar6._4_4_ = uVar23;
          auVar6._0_4_ = uVar22;
          auVar6._8_8_ = uVar24;
          puVar9 = (undefined4 *)
                   folly::dynamic::operator[]
                             (param_1,auVar2,auVar6,param_4,param_5,param_6,param_7,param_8,param_10
                              ,0x216e79,"",param_12,param_13,param_14,param_15,param_16);
          auVar3._4_4_ = uVar19;
          auVar3._0_4_ = uVar18;
          auVar3._8_8_ = uVar20;
          auVar7._4_4_ = uVar23;
          auVar7._0_4_ = uVar22;
          auVar7._8_8_ = uVar24;
          folly::dynamic::dynamic
                    (extraout_q0_02,auVar3,auVar7,param_4,param_5,param_6,param_7,param_8,
                     (dynamic *)&local_c8,puVar9,pcVar13,param_12,param_13,param_14,param_15,
                     param_16);
                    /* try { // try from 002e1650 to 002e168b has its CatchHandler @ 002e1708 */
          plVar10 = (long *)(**(code **)(**(long **)(param_9 + 0x140) + 0x140))();
          uVar20 = (**(code **)(**(long **)(param_9 + 0x128) + 0x308))();
          (**(code **)(*plVar10 + 0x40))(plVar10,uVar20);
          auVar15 = (**(code **)(**(long **)(param_9 + 0x150) + 0x40))();
          folly::dynamic::destroy
                    (auVar15,CONCAT44(uVar19,uVar18),CONCAT44(uVar23,uVar22),param_4,param_5,param_6
                     ,param_7,param_8,(dynamic *)&local_c8,extraout_x1_03,pcVar13,param_12,param_13,
                     param_14,param_15,param_16);
        }
        goto LAB_002e1694;
      }
    }
  }
LAB_002e16c4:
                    /* WARNING: Subroutine does not return */
  FUN_002e4490(param_1,CONCAT44(uVar19,uVar18),CONCAT44(uVar23,uVar22),param_4,param_5,param_6,
               param_7,param_8,*(char **)PTR_name_00522d50,uVar11,param_11,param_12,param_13,
               param_14,param_15,param_16);
}


// ==== 002e171c  src_GuardianADBCommands__002e171c  size=5676

void src_GuardianADBCommands__002e171c
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long param_9,uint *param_10,
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
               **param_11,
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
               **param_12,
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
               *param_13,
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
               **param_14,
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
               *param_15,undefined8 param_16)

{
  uint *puVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar2;
  undefined4 uVar3;
  long lVar4;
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
  undefined8 *puVar36;
  uint uVar37;
  undefined4 *puVar38;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **__s;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar39;
  ulong uVar40;
  int *piVar41;
  undefined8 uVar42;
  ulong extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined4 *extraout_x1_01;
  undefined4 *extraout_x1_02;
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
  undefined8 extraout_x1_24;
  undefined8 extraout_x1_25;
  undefined8 extraout_x1_26;
  undefined8 extraout_x1_27;
  undefined8 extraout_x1_28;
  undefined8 extraout_x1_29;
  undefined8 extraout_x1_30;
  undefined8 extraout_x1_31;
  undefined8 extraout_x1_32;
  undefined8 extraout_x1_33;
  undefined8 extraout_x1_34;
  undefined8 extraout_x1_35;
  undefined8 extraout_x1_36;
  undefined8 extraout_x1_37;
  char *pcVar43;
  char *pcVar44;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **ppbVar45;
  ulong uVar46;
  long *plVar47;
  long *plVar48;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar49 [16];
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
  undefined1 auVar50 [16];
  undefined1 extraout_q0_15 [16];
  undefined1 auVar51 [16];
  undefined1 extraout_q0_16 [16];
  undefined1 extraout_q0_17 [16];
  undefined1 extraout_q0_18 [16];
  undefined1 extraout_q0_19 [16];
  undefined1 extraout_q0_20 [16];
  undefined1 extraout_q0_21 [16];
  undefined1 auVar52 [16];
  undefined1 extraout_q0_22 [16];
  undefined1 extraout_q0_23 [16];
  undefined1 extraout_q0_24 [16];
  undefined1 extraout_q0_25 [16];
  undefined1 extraout_q0_26 [16];
  undefined1 extraout_q0_27 [16];
  undefined1 extraout_q0_28 [16];
  undefined1 auVar53 [16];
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
  undefined1 auVar54 [16];
  undefined1 extraout_q0_42 [16];
  undefined1 extraout_q0_43 [16];
  undefined1 extraout_q0_44 [16];
  undefined1 extraout_q0_45 [16];
  undefined1 extraout_q0_46 [16];
  undefined1 extraout_q0_47 [16];
  undefined1 extraout_q0_48 [16];
  undefined1 extraout_q0_49 [16];
  undefined1 auVar55 [16];
  undefined1 extraout_q0_50 [16];
  undefined1 extraout_q0_51 [16];
  undefined1 extraout_q0_52 [16];
  undefined1 extraout_q0_53 [16];
  undefined1 extraout_q0_54 [16];
  undefined4 uVar56;
  undefined4 uVar57;
  undefined8 uVar58;
  undefined4 uVar59;
  undefined4 uVar60;
  undefined8 uVar61;
  float fVar62;
  undefined8 uVar63;
  ulong local_1a0 [2];
  void *local_190;
  int local_184;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_180;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_178;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_170;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_168;
  undefined7 uStack_167;
  char *pcStack_160;
  void *local_158;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_150;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_148;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_140;
  char local_138;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_120;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbStack_118;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_110;
  undefined7 uStack_10f;
  char *pcStack_108;
  undefined8 *local_100;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_f8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbStack_f0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_e8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_e0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbStack_d8;
  undefined8 local_c8;
  long *local_c0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **local_b8;
  char local_b0;
  uint local_98;
  undefined4 uStack_94;
  long alStack_90 [2];
  char local_80;
  long local_68;
  
  uVar59 = param_3._0_4_;
  uVar60 = param_3._4_4_;
  uVar61 = param_3._8_8_;
  uVar56 = param_2._0_4_;
  uVar57 = param_2._4_4_;
  uVar58 = param_2._8_8_;
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (*(long *)(param_9 + 0x150) == 0) goto LAB_002e2b90;
  local_c8 = "create_surface";
  local_c0 = (long *)0x2222d3;
  uVar37 = *param_10;
  if (uVar37 != 5) goto LAB_002e2650;
  puVar1 = param_10 + 2;
  param_1 = FUN_002e4584((long *)&local_98,(long *)puVar1,&local_c8);
  uVar37 = *param_10;
  if (uVar37 != 5) goto LAB_002e2650;
  if ((local_80 == '\0') || (CONCAT44(uStack_94,local_98) == 0)) {
LAB_002e1830:
    local_c0 = (long *)0x2125bf;
    local_c8 = "create_roombox";
    param_1 = FUN_002e4584((long *)&local_98,(long *)puVar1,&local_c8);
    uVar37 = *param_10;
    if (uVar37 != 5) {
LAB_002e2650:
                    /* WARNING: Subroutine does not return */
      FUN_002e4490(param_1,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,param_6,
                   param_7,param_8,*(char **)PTR_name_00522d50,uVar37,param_11,(long)param_12,
                   (long)param_13,(ulong)param_14,param_15,param_16);
    }
    if ((local_80 != '\0') && (CONCAT44(uStack_94,local_98) != 0)) {
      pcVar43 = "";
      auVar6._4_4_ = uVar57;
      auVar6._0_4_ = uVar56;
      auVar6._8_8_ = uVar58;
      auVar22._4_4_ = uVar60;
      auVar22._0_4_ = uVar59;
      auVar22._8_8_ = uVar61;
      puVar38 = (undefined4 *)
                folly::dynamic::operator[]
                          (param_1,auVar6,auVar22,param_4,param_5,param_6,param_7,param_8,param_10,
                           0x2125b1,"",(long)param_12,(long)param_13,(ulong)param_14,param_15,
                           param_16);
      auVar7._4_4_ = uVar57;
      auVar7._0_4_ = uVar56;
      auVar7._8_8_ = uVar58;
      auVar23._4_4_ = uVar60;
      auVar23._0_4_ = uVar59;
      auVar23._8_8_ = uVar61;
      folly::dynamic::dynamic
                (extraout_q0_02,auVar7,auVar23,param_4,param_5,param_6,param_7,param_8,
                 (dynamic *)&local_98,puVar38,pcVar43,(long)param_12,(long)param_13,(ulong)param_14,
                 param_15,param_16);
      local_150 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                  0x222c1f;
      local_148 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                  0x222c21;
      auVar49 = extraout_q0_03;
                    /* try { // try from 002e18a0 to 002e18ab has its CatchHandler @ 002e2e38 */
      if ((local_98 == 5) &&
         (((auVar49 = FUN_002e4584(&local_c8,alStack_90,(long *)&local_150), local_b0 != '\0' &&
           ((long *)local_c8 != (long *)0x0)) && ((int)*(long *)((long)local_c8 + 0x40) == 4)))) {
        uVar46 = *(ulong *)((long)local_c8 + 0x48);
      }
      else {
        uVar46 = 0;
      }
      local_150 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                  0x22119b;
      local_148 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                  0x2211a3;
                    /* try { // try from 002e1a20 to 002e1a2b has its CatchHandler @ 002e2e34 */
      if (((local_98 == 5) &&
          (auVar49 = FUN_002e4584(&local_c8,alStack_90,(long *)&local_150), local_b0 != '\0')) &&
         (((long *)local_c8 != (long *)0x0 && ((int)*(long *)((long)local_c8 + 0x40) == 6)))) {
                    /* try { // try from 002e1a4c to 002e1a67 has its CatchHandler @ 002e2e80 */
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                       param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_180,(byte *)((long)local_c8 + 0x48),pcVar43,param_12,param_13,
                       param_14,param_15,param_16);
        auVar49 = extraout_q0_07;
      }
      else {
        FUN_002ca5f0(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,param_6
                     ,param_7,param_8,(ulong *)&local_180,"",pcVar43,param_12,param_13,param_14,
                     param_15,param_16);
        auVar49 = extraout_q0_08;
      }
      local_150 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                  0x213dfd;
      local_148 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                  0x213e07;
      if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002e2bd0 to 002e2bd3 has its CatchHandler @ 002e2ec0 */
        FUN_002e4490(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,param_6
                     ,param_7,param_8,*(char **)PTR_name_00522d50,local_98,pcVar43,(long)param_12,
                     (long)param_13,(ulong)param_14,param_15,param_16);
      }
                    /* try { // try from 002e1a8c to 002e1a97 has its CatchHandler @ 002e2ec0 */
      auVar49 = FUN_002e4584(&local_c8,alStack_90,(long *)&local_150);
      if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002e2be0 to 002e2be3 has its CatchHandler @ 002e2e7c */
        FUN_002e4490(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,param_6
                     ,param_7,param_8,*(char **)PTR_name_00522d50,local_98,pcVar43,(long)param_12,
                     (long)param_13,(ulong)param_14,param_15,param_16);
      }
      if ((local_b0 == '\0') || ((long *)local_c8 == (long *)0x0)) {
                    /* try { // try from 002e1b84 to 002e1b8b has its CatchHandler @ 002e2e30 */
        auVar49 = (**(code **)(**(long **)(param_9 + 0x140) + 0xc0))(&local_c8);
        local_150 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)0x0;
        local_148 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)0x0;
        local_140 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)0x0;
        puVar38 = extraout_x1_01;
        if ((long *)local_c8 != local_c0) {
          plVar48 = local_c0 + -2;
          plVar47 = (long *)local_c8;
          while( true ) {
            puVar38 = (undefined4 *)(*plVar47 + 4);
            if (local_148 == local_140) {
                    /* try { // try from 002e1bcc to 002e1bd3 has its CatchHandler @ 002e2ecc */
              FUN_002e6988(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                           param_6,param_7,param_8,(long *)&local_150,puVar38,pcVar43,param_12,
                           param_13,param_14,param_15,param_16);
              puVar38 = extraout_x1_02;
              auVar49 = extraout_q0_12;
            }
            else {
              *(undefined4 *)local_148 = *puVar38;
              local_148 = local_148 + 4;
            }
            if (plVar48 == plVar47) break;
            plVar47 = plVar47 + 2;
          }
        }
        plVar47 = *(long **)(param_9 + 0x140);
        uVar3 = *(undefined4 *)local_150;
                    /* try { // try from 002e222c to 002e2233 has its CatchHandler @ 002e2e08 */
        local_f8 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )operator_new(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,
                                 param_5,param_6,param_7,param_8,4,puVar38,pcVar43,param_12,param_13
                                 ,param_14,param_15,param_16);
        uVar56 = 4;
        uVar57 = 0;
        uVar58 = 4;
        pbStack_f0 = local_f8 + 4;
        local_e8 = local_f8 + 4;
        *(undefined4 *)local_f8 = uVar3;
        local_110 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
                    0x0;
        uStack_10f = 0;
        pcStack_108 = (char *)0x0;
        local_100 = (undefined8 *)0x0;
                    /* try { // try from 002e2260 to 002e227b has its CatchHandler @ 002e2dd8 */
        param_11 = &local_150;
        param_12 = &local_f8;
        param_13 = &local_110;
        param_14 = &local_180;
        (**(code **)(*plVar47 + 0x188))(plVar47,uVar46 & 0xffffffff);
        puVar36 = (undefined8 *)CONCAT71(uStack_10f,local_110);
        if (puVar36 != (undefined8 *)0x0) {
          pcStack_108 = (char *)puVar36;
          operator_delete(puVar36);
        }
        if (local_f8 !=
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0) {
          pbStack_f0 = local_f8;
          operator_delete(local_f8);
        }
        if (local_150 !=
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0) {
          local_148 = local_150;
          operator_delete(local_150);
        }
        auVar49 = FUN_002d2030(&local_c8);
        uVar42 = extraout_x1_19;
      }
      else {
                    /* try { // try from 002e1ab8 to 002e1ad3 has its CatchHandler @ 002e2e78 */
        pcVar43 = "";
        auVar8._4_4_ = uVar57;
        auVar8._0_4_ = uVar56;
        auVar8._8_8_ = uVar58;
        auVar24._4_4_ = uVar60;
        auVar24._0_4_ = uVar59;
        auVar24._8_8_ = uVar61;
        puVar38 = (undefined4 *)
                  folly::dynamic::operator[]
                            (auVar49,auVar8,auVar24,param_4,param_5,param_6,param_7,param_8,
                             &local_98,0x213dfd,"",(long)param_12,(long)param_13,(ulong)param_14,
                             param_15,param_16);
        auVar9._4_4_ = uVar57;
        auVar9._0_4_ = uVar56;
        auVar9._8_8_ = uVar58;
        auVar25._4_4_ = uVar60;
        auVar25._0_4_ = uVar59;
        auVar25._8_8_ = uVar61;
        folly::dynamic::dynamic
                  (extraout_q0_09,auVar9,auVar25,param_4,param_5,param_6,param_7,param_8,
                   (dynamic *)&local_c8,puVar38,pcVar43,(long)param_12,(long)param_13,
                   (ulong)param_14,param_15,param_16);
        local_168 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
                    0x0;
        uStack_167 = 0x222b;
        pcStack_160 = "";
        auVar49 = extraout_q0_10;
                    /* try { // try from 002e1af8 to 002e1b03 has its CatchHandler @ 002e2dac */
        if (((((uint)local_c8 == 5) &&
             (auVar49 = FUN_002e4584((long *)&local_150,(long *)&local_c0,(long *)&local_168),
             local_138 != '\0')) &&
            (local_150 !=
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0))
           && (*(int *)(local_150 + 0x40) == 6)) {
                    /* try { // try from 002e1b24 to 002e1b2b has its CatchHandler @ 002e2e28 */
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                       param_6,param_7,param_8,&local_110,(byte *)(local_150 + 0x48),pcVar43,
                       param_12,param_13,param_14,param_15,param_16);
        }
        else {
                    /* try { // try from 002e1c30 to 002e1c3f has its CatchHandler @ 002e2e28 */
          FUN_002ca5f0(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                       param_6,param_7,param_8,(ulong *)&local_110,"",pcVar43,param_12,param_13,
                       param_14,param_15,param_16);
        }
                    /* try { // try from 002e1c40 to 002e1c4b has its CatchHandler @ 002e2e14 */
        FUN_002ca240(&local_f8,(byte *)&local_110);
        auVar50._8_8_ = pbStack_f0;
        auVar50._0_8_ = local_f8;
        pbStack_d8 = pbStack_f0;
        local_e0 = local_f8;
        if (((byte)local_110 & 1) != 0) {
          operator_delete(local_100);
          auVar50 = extraout_q0_14;
        }
        local_168 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
                    0x10;
        uStack_167 = 0x222b;
        pcStack_160 = "";
                    /* try { // try from 002e1c88 to 002e1c93 has its CatchHandler @ 002e2da8 */
        if ((((uint)local_c8 == 5) &&
            (auVar50 = FUN_002e4584((long *)&local_150,(long *)&local_c0,(long *)&local_168),
            local_138 != '\0')) &&
           ((local_150 !=
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0
            && (*(int *)(local_150 + 0x40) == 6)))) {
                    /* try { // try from 002e1cb4 to 002e1ccf has its CatchHandler @ 002e2e10 */
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(auVar50,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                       param_6,param_7,param_8,&local_110,(byte *)(local_150 + 0x48),pcVar43,
                       param_12,param_13,param_14,param_15,param_16);
        }
        else {
          FUN_002ca5f0(auVar50,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                       param_6,param_7,param_8,(ulong *)&local_110,"",pcVar43,param_12,param_13,
                       param_14,param_15,param_16);
        }
                    /* try { // try from 002e1cd0 to 002e1cdb has its CatchHandler @ 002e2e0c */
        FUN_002ca240(&local_f8,(byte *)&local_110);
        auVar51._8_8_ = pbStack_f0;
        auVar51._0_8_ = local_f8;
        pbStack_118 = pbStack_f0;
        local_120 = local_f8;
        if (((byte)local_110 & 1) != 0) {
          operator_delete(local_100);
          auVar51 = extraout_q0_15;
        }
        local_f8 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )0x0;
        pbStack_f0 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)0x0;
        local_e8 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )0x0;
        local_110 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
                    0xf7;
        uStack_10f = 0x216f;
        pcStack_108 = "";
        if ((uint)local_c8 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002e2c18 to 002e2c1b has its CatchHandler @ 002e2e70 */
          FUN_002e4490(auVar51,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                       param_6,param_7,param_8,*(char **)PTR_name_00522d50,(uint)local_c8,pcVar43,
                       (long)param_12,(long)param_13,(ulong)param_14,param_15,param_16);
        }
                    /* try { // try from 002e1d20 to 002e1d2f has its CatchHandler @ 002e2e70 */
        auVar49 = FUN_002e4584((long *)&local_150,(long *)&local_c0,(long *)&local_110);
        if ((uint)local_c8 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002e2c28 to 002e2c2b has its CatchHandler @ 002e2e04 */
          FUN_002e4490(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                       param_6,param_7,param_8,*(char **)PTR_name_00522d50,(uint)local_c8,pcVar43,
                       (long)param_12,(long)param_13,(ulong)param_14,param_15,param_16);
        }
        uVar37 = 5;
        if ((local_138 != '\0') &&
           (local_150 !=
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0))
        {
                    /* try { // try from 002e1d4c to 002e1d67 has its CatchHandler @ 002e2dd4 */
          pcVar43 = "";
          auVar10._4_4_ = uVar57;
          auVar10._0_4_ = uVar56;
          auVar10._8_8_ = uVar58;
          auVar26._4_4_ = uVar60;
          auVar26._0_4_ = uVar59;
          auVar26._8_8_ = uVar61;
          puVar38 = (undefined4 *)
                    folly::dynamic::operator[]
                              (auVar49,auVar10,auVar26,param_4,param_5,param_6,param_7,param_8,
                               (uint *)&local_c8,0x216ff7,"",(long)param_12,(long)param_13,
                               (ulong)param_14,param_15,param_16);
          auVar11._4_4_ = uVar57;
          auVar11._0_4_ = uVar56;
          auVar11._8_8_ = uVar58;
          auVar27._4_4_ = uVar60;
          auVar27._0_4_ = uVar59;
          auVar27._8_8_ = uVar61;
          folly::dynamic::dynamic
                    (extraout_q0_16,auVar11,auVar27,param_4,param_5,param_6,param_7,param_8,
                     (dynamic *)&local_150,puVar38,pcVar43,(long)param_12,(long)param_13,
                     (ulong)param_14,param_15,param_16);
                    /* try { // try from 002e1d68 to 002e1d6f has its CatchHandler @ 002e2da4 */
          uVar40 = folly::dynamic::size
                             (extraout_q0_17,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4
                              ,param_5,param_6,param_7,param_8,(dynamic *)&local_150,extraout_x1_03,
                              pcVar43,(long)param_12,(long)param_13,(ulong)param_14,param_15,
                              param_16);
          local_1a0[0]._0_4_ = 0;
          uVar42 = extraout_x1_04;
          auVar52 = extraout_q0_18;
          if (0 < (int)uVar40) {
            do {
                    /* try { // try from 002e1d88 to 002e1d93 has its CatchHandler @ 002e2f00 */
              auVar12._4_4_ = uVar57;
              auVar12._0_4_ = uVar56;
              auVar12._8_8_ = uVar58;
              auVar28._4_4_ = uVar60;
              auVar28._0_4_ = uVar59;
              auVar28._8_8_ = uVar61;
              piVar41 = (int *)FUN_002e3048(auVar52,auVar12,auVar28,param_4,param_5,param_6,param_7,
                                            param_8,(dynamic *)&local_150,(int *)local_1a0,pcVar43,
                                            (long)param_12,(long)param_13,(ulong)param_14,param_15,
                                            param_16);
              if (*piVar41 == 6) {
                    /* try { // try from 002e1da4 to 002e1dbb has its CatchHandler @ 002e2f04 */
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                basic_string(extraout_q0_19,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,
                             param_5,param_6,param_7,param_8,&local_168,(byte *)(piVar41 + 2),
                             pcVar43,param_12,param_13,param_14,param_15,param_16);
              }
              else {
                FUN_002ca5f0(extraout_q0_19,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,
                             param_5,param_6,param_7,param_8,(ulong *)&local_168,"",pcVar43,param_12
                             ,param_13,param_14,param_15,param_16);
              }
                    /* try { // try from 002e1dbc to 002e1df3 has its CatchHandler @ 002e2f3c */
              auVar49 = FUN_002ca240((undefined8 *)&local_110,(byte *)&local_168);
              if (pbStack_f0 < local_e8) {
                auVar52._8_8_ = pcStack_108;
                auVar52._0_8_ = CONCAT71(uStack_10f,local_110);
                *(char **)(pbStack_f0 + 8) = pcStack_108;
                *(ulong *)pbStack_f0 = CONCAT71(uStack_10f,local_110);
                uVar42 = extraout_x1_05;
                pbStack_f0 = pbStack_f0 + 0x10;
              }
              else {
                FUN_002e6830(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5
                             ,param_6,param_7,param_8,(long *)&local_f8,(undefined8 *)&local_110,
                             pcVar43,param_12,param_13,param_14,param_15,param_16);
                uVar42 = extraout_x1_06;
                auVar52 = extraout_q0_20;
              }
              if (((byte)local_168 & 1) != 0) {
                operator_delete(local_158);
                uVar42 = extraout_x1_07;
                auVar52 = extraout_q0_21;
              }
              local_1a0[0]._0_4_ = (uint)local_1a0[0] + 1;
            } while ((int)(uint)local_1a0[0] < (int)uVar40);
          }
          folly::dynamic::destroy
                    (auVar52,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,param_6
                     ,param_7,param_8,(dynamic *)&local_150,uVar42,pcVar43,(long)param_12,
                     (long)param_13,(ulong)param_14,param_15,param_16);
          auVar49 = extraout_q0_22;
          uVar37 = (uint)local_c8;
        }
        local_110 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
                    0x0;
        uStack_10f = 0;
        pcStack_108 = (char *)0x0;
        local_100 = (undefined8 *)0x0;
        local_168 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
                    0xeb;
        uStack_167 = 0x216f;
        pcStack_160 = "";
        if (uVar37 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002e2c38 to 002e2c3b has its CatchHandler @ 002e2e6c */
          FUN_002e4490(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                       param_6,param_7,param_8,*(char **)PTR_name_00522d50,uVar37,pcVar43,
                       (long)param_12,(long)param_13,(ulong)param_14,param_15,param_16);
        }
                    /* try { // try from 002e1e44 to 002e1e53 has its CatchHandler @ 002e2e6c */
        auVar49 = FUN_002e4584((long *)&local_150,(long *)&local_c0,(long *)&local_168);
        if ((uint)local_c8 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002e2c48 to 002e2c4b has its CatchHandler @ 002e2dd0 */
          FUN_002e4490(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                       param_6,param_7,param_8,*(char **)PTR_name_00522d50,(uint)local_c8,pcVar43,
                       (long)param_12,(long)param_13,(ulong)param_14,param_15,param_16);
        }
        if ((local_138 != '\0') &&
           (local_150 !=
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0))
        {
                    /* try { // try from 002e1e70 to 002e1e8b has its CatchHandler @ 002e2dcc */
          pcVar43 = "";
          auVar13._4_4_ = uVar57;
          auVar13._0_4_ = uVar56;
          auVar13._8_8_ = uVar58;
          auVar29._4_4_ = uVar60;
          auVar29._0_4_ = uVar59;
          auVar29._8_8_ = uVar61;
          puVar38 = (undefined4 *)
                    folly::dynamic::operator[]
                              (auVar49,auVar13,auVar29,param_4,param_5,param_6,param_7,param_8,
                               (uint *)&local_c8,0x216feb,"",(long)param_12,(long)param_13,
                               (ulong)param_14,param_15,param_16);
          auVar14._4_4_ = uVar57;
          auVar14._0_4_ = uVar56;
          auVar14._8_8_ = uVar58;
          auVar30._4_4_ = uVar60;
          auVar30._0_4_ = uVar59;
          auVar30._8_8_ = uVar61;
          folly::dynamic::dynamic
                    (extraout_q0_23,auVar14,auVar30,param_4,param_5,param_6,param_7,param_8,
                     (dynamic *)&local_150,puVar38,pcVar43,(long)param_12,(long)param_13,
                     (ulong)param_14,param_15,param_16);
                    /* try { // try from 002e1e8c to 002e1e93 has its CatchHandler @ 002e2da0 */
          uVar40 = folly::dynamic::size
                             (extraout_q0_24,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4
                              ,param_5,param_6,param_7,param_8,(dynamic *)&local_150,extraout_x1_08,
                              pcVar43,(long)param_12,(long)param_13,(ulong)param_14,param_15,
                              param_16);
          local_184 = 0;
          uVar42 = extraout_x1_09;
          auVar53 = extraout_q0_25;
          if (0 < (int)uVar40) {
            do {
                    /* try { // try from 002e1eac to 002e1eb7 has its CatchHandler @ 002e2ef4 */
              auVar15._4_4_ = uVar57;
              auVar15._0_4_ = uVar56;
              auVar15._8_8_ = uVar58;
              auVar31._4_4_ = uVar60;
              auVar31._0_4_ = uVar59;
              auVar31._8_8_ = uVar61;
              piVar41 = (int *)FUN_002e3048(auVar53,auVar15,auVar31,param_4,param_5,param_6,param_7,
                                            param_8,(dynamic *)&local_150,&local_184,pcVar43,
                                            (long)param_12,(long)param_13,(ulong)param_14,param_15,
                                            param_16);
              if (*piVar41 == 6) {
                    /* try { // try from 002e1ec8 to 002e1edf has its CatchHandler @ 002e2ef8 */
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                basic_string(extraout_q0_26,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,
                             param_5,param_6,param_7,param_8,
                             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              *)local_1a0,(byte *)(piVar41 + 2),pcVar43,param_12,param_13,param_14,
                             param_15,param_16);
              }
              else {
                FUN_002ca5f0(extraout_q0_26,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,
                             param_5,param_6,param_7,param_8,local_1a0,"",pcVar43,param_12,param_13,
                             param_14,param_15,param_16);
              }
                    /* try { // try from 002e1ee0 to 002e1f17 has its CatchHandler @ 002e2f0c */
              auVar49 = FUN_002ca240((undefined8 *)&local_168,(byte *)local_1a0);
              if (pcStack_108 < local_100) {
                auVar53._8_8_ = pcStack_160;
                auVar53._0_8_ = CONCAT71(uStack_167,local_168);
                *(char **)((long)pcStack_108 + 8) = pcStack_160;
                *(ulong *)pcStack_108 = CONCAT71(uStack_167,local_168);
                uVar42 = extraout_x1_10;
                pcStack_108 = (char *)((long)pcStack_108 + 0x10);
              }
              else {
                FUN_002e6830(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5
                             ,param_6,param_7,param_8,(long *)&local_110,(undefined8 *)&local_168,
                             pcVar43,param_12,param_13,param_14,param_15,param_16);
                uVar42 = extraout_x1_11;
                auVar53 = extraout_q0_27;
              }
              if (((uint)local_1a0[0] & 1) != 0) {
                operator_delete(local_190);
                uVar42 = extraout_x1_12;
                auVar53 = extraout_q0_28;
              }
              local_184 = local_184 + 1;
            } while (local_184 < (int)uVar40);
          }
          folly::dynamic::destroy
                    (auVar53,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,param_6
                     ,param_7,param_8,(dynamic *)&local_150,uVar42,pcVar43,(long)param_12,
                     (long)param_13,(ulong)param_14,param_15,param_16);
        }
                    /* try { // try from 002e1f50 to 002e1f8f has its CatchHandler @ 002e2e8c */
        plVar47 = (long *)(**(code **)(**(long **)(param_9 + 0x140) + 0x140))();
        uVar42 = (**(code **)(**(long **)(param_9 + 0x128) + 0x308))();
        param_12 = &local_e0;
        param_13 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&local_120;
        param_14 = &local_f8;
        param_15 = &local_110;
        param_11 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                    **)(uVar46 & 0xffffffff);
        auVar49 = (**(code **)(*plVar47 + 0x178))(plVar47,uVar42);
        puVar36 = (undefined8 *)CONCAT71(uStack_10f,local_110);
        uVar42 = extraout_x1_13;
        if (puVar36 != (undefined8 *)0x0) {
          pcStack_108 = (char *)puVar36;
          operator_delete(puVar36);
          uVar42 = extraout_x1_14;
          auVar49 = extraout_q0_29;
        }
        if (local_f8 !=
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0) {
          pbStack_f0 = local_f8;
          operator_delete(local_f8);
          uVar42 = extraout_x1_15;
          auVar49 = extraout_q0_30;
        }
        folly::dynamic::destroy
                  (auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,param_6,
                   param_7,param_8,(dynamic *)&local_c8,uVar42,param_11,(long)param_12,
                   (long)param_13,(ulong)param_14,param_15,param_16);
        uVar42 = extraout_x1_16;
        auVar49 = extraout_q0_31;
      }
      if (((ulong)local_180 & 1) != 0) {
        operator_delete(local_170);
        uVar42 = extraout_x1_20;
        auVar49 = extraout_q0_34;
      }
      folly::dynamic::destroy
                (auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,param_6,
                 param_7,param_8,(dynamic *)&local_98,uVar42,param_11,(long)param_12,(long)param_13,
                 (ulong)param_14,param_15,param_16);
      uVar37 = *param_10;
      local_c8 = "delete_roomboxes";
      local_c0 = (long *)0x216ada;
      param_1 = extraout_q0_35;
      if (uVar37 != 5) goto LAB_002e2650;
    }
    local_c0 = (long *)0x216ada;
    local_c8 = "delete_roomboxes";
    param_1 = FUN_002e4584((long *)&local_98,(long *)puVar1,&local_c8);
    uVar37 = *param_10;
    if (uVar37 != 5) goto LAB_002e2650;
    if ((local_80 != '\0') && (CONCAT44(uStack_94,local_98) != 0)) {
      param_11 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
                 0x216ada;
      auVar16._4_4_ = uVar57;
      auVar16._0_4_ = uVar56;
      auVar16._8_8_ = uVar58;
      auVar32._4_4_ = uVar60;
      auVar32._0_4_ = uVar59;
      auVar32._8_8_ = uVar61;
      puVar38 = (undefined4 *)
                folly::dynamic::operator[]
                          (param_1,auVar16,auVar32,param_4,param_5,param_6,param_7,param_8,param_10,
                           0x216aca,"",(long)param_12,(long)param_13,(ulong)param_14,param_15,
                           param_16);
      auVar17._4_4_ = uVar57;
      auVar17._0_4_ = uVar56;
      auVar17._8_8_ = uVar58;
      auVar33._4_4_ = uVar60;
      auVar33._0_4_ = uVar59;
      auVar33._8_8_ = uVar61;
      folly::dynamic::dynamic
                (extraout_q0_36,auVar17,auVar33,param_4,param_5,param_6,param_7,param_8,
                 (dynamic *)&local_98,puVar38,param_11,(long)param_12,(long)param_13,(ulong)param_14
                 ,param_15,param_16);
                    /* try { // try from 002e2340 to 002e236b has its CatchHandler @ 002e2ec8 */
      plVar47 = (long *)(**(code **)(**(long **)(param_9 + 0x140) + 0x140))();
      uVar42 = (**(code **)(**(long **)(param_9 + 0x128) + 0x308))();
      auVar49 = (**(code **)(*plVar47 + 0x128))(plVar47,uVar42);
      folly::dynamic::destroy
                (auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,param_6,
                 param_7,param_8,(dynamic *)&local_98,extraout_x1_21,param_11,(long)param_12,
                 (long)param_13,(ulong)param_14,param_15,param_16);
      uVar37 = *param_10;
      local_c8 = "delete_roomboxes_surfaces";
      local_c0 = (long *)0x216ea4;
      param_1 = extraout_q0_37;
      if (uVar37 != 5) goto LAB_002e2650;
    }
    local_c0 = (long *)0x216ea4;
    local_c8 = "delete_roomboxes_surfaces";
    param_1 = FUN_002e4584((long *)&local_98,(long *)puVar1,&local_c8);
    uVar37 = *param_10;
    if (uVar37 != 5) goto LAB_002e2650;
    if ((local_80 == '\0') || (CONCAT44(uStack_94,local_98) == 0)) goto LAB_002e2b90;
    pcVar43 = "";
    auVar18._4_4_ = uVar57;
    auVar18._0_4_ = uVar56;
    auVar18._8_8_ = uVar58;
    auVar34._4_4_ = uVar60;
    auVar34._0_4_ = uVar59;
    auVar34._8_8_ = uVar61;
    puVar38 = (undefined4 *)
              folly::dynamic::operator[]
                        (param_1,auVar18,auVar34,param_4,param_5,param_6,param_7,param_8,param_10,
                         0x216e8b,"",(long)param_12,(long)param_13,(ulong)param_14,param_15,param_16
                        );
    auVar19._4_4_ = uVar57;
    auVar19._0_4_ = uVar56;
    auVar19._8_8_ = uVar58;
    auVar35._4_4_ = uVar60;
    auVar35._0_4_ = uVar59;
    auVar35._8_8_ = uVar61;
    folly::dynamic::dynamic
              (extraout_q0_38,auVar19,auVar35,param_4,param_5,param_6,param_7,param_8,
               (dynamic *)&local_98,puVar38,pcVar43,(long)param_12,(long)param_13,(ulong)param_14,
               param_15,param_16);
                    /* try { // try from 002e23fc to 002e2437 has its CatchHandler @ 002e2eec */
    plVar47 = (long *)(**(code **)(**(long **)(param_9 + 0x140) + 0x140))();
    uVar58 = (**(code **)(**(long **)(param_9 + 0x128) + 0x308))();
    (**(code **)(*plVar47 + 0x40))(plVar47,uVar58);
    auVar49 = (**(code **)(**(long **)(param_9 + 0x150) + 0x40))();
    uVar58 = extraout_x1_22;
  }
  else {
    pcVar43 = "";
    auVar49._4_4_ = uVar57;
    auVar49._0_4_ = uVar56;
    auVar49._8_8_ = uVar58;
    auVar20._4_4_ = uVar60;
    auVar20._0_4_ = uVar59;
    auVar20._8_8_ = uVar61;
    puVar38 = (undefined4 *)
              folly::dynamic::operator[]
                        (param_1,auVar49,auVar20,param_4,param_5,param_6,param_7,param_8,param_10,
                         0x2222c5,"",(long)param_12,(long)param_13,(ulong)param_14,param_15,param_16
                        );
    auVar5._4_4_ = uVar57;
    auVar5._0_4_ = uVar56;
    auVar5._8_8_ = uVar58;
    auVar21._4_4_ = uVar60;
    auVar21._0_4_ = uVar59;
    auVar21._8_8_ = uVar61;
    folly::dynamic::dynamic
              (extraout_q0,auVar5,auVar21,param_4,param_5,param_6,param_7,param_8,
               (dynamic *)&local_98,puVar38,pcVar43,(long)param_12,(long)param_13,(ulong)param_14,
               param_15,param_16);
    local_180 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                0x2210a3;
    local_178 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                0x2210a7;
    pcVar44 = (char *)param_13;
    auVar49 = extraout_q0_00;
                    /* try { // try from 002e17e8 to 002e17f3 has its CatchHandler @ 002e2e60 */
    if ((local_98 == 5) &&
       (((auVar49 = FUN_002e4584(&local_c8,alStack_90,(long *)&local_180),
         pcVar44 = (char *)param_13, local_b0 != '\0' && ((long *)local_c8 != (long *)0x0)) &&
        ((int)*(long *)((long)local_c8 + 0x40) == 6)))) {
                    /* try { // try from 002e1814 to 002e181b has its CatchHandler @ 002e2e98 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,param_6,
                   param_7,param_8,
                   (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&local_150,(byte *)((long)local_c8 + 0x48),pcVar43,param_12,param_13,param_14,
                   param_15,param_16);
      uVar58 = extraout_x1;
      pcVar44 = (char *)param_13;
      auVar49 = extraout_q0_01;
    }
    else {
                    /* try { // try from 002e18d0 to 002e18df has its CatchHandler @ 002e2e98 */
      FUN_002ca5f0(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,param_6,
                   param_7,param_8,(ulong *)&local_150,"",pcVar43,param_12,pcVar44,param_14,param_15
                   ,param_16);
      uVar58 = extraout_x1_00;
      auVar49 = extraout_q0_04;
    }
    local_180 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                0x0;
    local_178 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                0x0;
    local_170 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                0x0;
    pbVar2 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             ((ulong)local_150 >> 1 & 0x7f);
    if (((ulong)local_150 & 1) != 0) {
      pbVar2 = local_148;
    }
    if (pbVar2 == (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                  0x0) {
      local_f8 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 0x22f16f;
      pbStack_f0 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )0x55;
                    /* try { // try from 002e1b40 to 002e1b47 has its CatchHandler @ 002e2e94 */
      auVar49 = FUN_002e2f90(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5
                             ,param_6,param_7,param_8,(long *)&local_f8,uVar58,pcVar43,param_12,
                             pcVar44,param_14,param_15,param_16);
      plVar47 = auVar49._8_8_;
      if ((long *)0xffffffffffffffef < plVar47) {
                    /* try { // try from 002e2c04 to 002e2c0b has its CatchHandler @ 002e2e94 */
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error
                  (extraout_q0_11,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                   param_6,param_7,param_8,&local_c8,plVar47,pcVar43,param_12,pcVar44,param_14,
                   param_15,param_16);
      }
      if (plVar47 < (long *)0x17) {
        ppbVar45 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                    **)((ulong)&local_c8 | 1);
        local_c8 = (char *)CONCAT71(local_c8._1_7_,(char)(auVar49._8_4_ << 1));
        if (plVar47 != (long *)0x0) goto LAB_002e1fdc;
      }
      else {
                    /* try { // try from 002e1fc4 to 002e1fcb has its CatchHandler @ 002e2e94 */
        ppbVar45 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                    **)operator_new(extraout_q0_11,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),
                                    param_4,param_5,param_6,param_7,param_8,
                                    (ulong)(plVar47 + 2) & 0xfffffffffffffff0,plVar47,pcVar43,
                                    param_12,pcVar44,param_14,param_15,param_16);
        local_c8 = (char *)((ulong)(plVar47 + 2) & 0xfffffffffffffff0 | 1);
        local_c0 = plVar47;
        local_b8 = ppbVar45;
LAB_002e1fdc:
        memcpy(ppbVar45,auVar49._0_8_,(size_t)plVar47);
      }
      *(char *)((long)ppbVar45 + (long)plVar47) = '\0';
      param_12 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
                 ((ulong)&local_c8 | 1);
      if (((ulong)local_c8 & 1) != 0) {
        param_12 = local_b8;
      }
                    /* try { // try from 002e2008 to 002e201f has its CatchHandler @ 002e2e44 */
      pcVar43 = "%s: empty surface type string";
      auVar49 = FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                             "%s: empty surface type string",param_12,pcVar44,param_14,param_15,
                             param_16);
      uVar58 = extraout_x1_17;
    }
    else {
                    /* try { // try from 002e1900 to 002e1907 has its CatchHandler @ 002e2e88 */
      OVR::Guardian::GetStringFromSurfaceType
                (auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,param_6,
                 param_7,param_8,5,uVar58,pcVar43,param_12,pcVar44,param_14,param_15,param_16);
      pbVar39 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                strlen((char *)__s);
      pbVar2 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               ((ulong)local_150 >> 1 & 0x7f);
      if (((ulong)local_150 & 1) != 0) {
        pbVar2 = local_148;
      }
      auVar49 = extraout_q0_05;
      if (pbVar39 == pbVar2) {
                    /* try { // try from 002e1930 to 002e1943 has its CatchHandler @ 002e2e3c */
        pcVar43 = (char *)0xffffffffffffffff;
        param_12 = __s;
        uVar37 = std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 compare(extraout_q0_05,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,
                         param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_150,0,0xffffffffffffffff,__s,(ulong)pbVar39,param_14,param_15,
                         param_16);
        pcVar44 = (char *)pbVar39;
        auVar49 = extraout_q0_06;
        if (uVar37 != 0) goto LAB_002e1948;
        local_f8 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )0x228ba4;
        pbStack_f0 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)0x228baa;
        if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002e2ca8 to 002e2cab has its CatchHandler @ 002e2dbc */
          FUN_002e4490(extraout_q0_06,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,
                       param_5,param_6,param_7,param_8,*(char **)PTR_name_00522d50,local_98,pcVar43,
                       (long)param_12,(long)pbVar39,(ulong)param_14,param_15,param_16);
        }
                    /* try { // try from 002e21a8 to 002e21b7 has its CatchHandler @ 002e2dbc */
        auVar49 = FUN_002e4584(&local_c8,alStack_90,(long *)&local_f8);
        if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002e2cb8 to 002e2cbb has its CatchHandler @ 002e2d94 */
          FUN_002e4490(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                       param_6,param_7,param_8,*(char **)PTR_name_00522d50,local_98,pcVar43,
                       (long)param_12,(long)pbVar39,(ulong)param_14,param_15,param_16);
        }
        if ((local_b0 == '\0') || ((long *)local_c8 == (long *)0x0)) {
          local_f8 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)0x22f16f;
          pbStack_f0 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)0x55;
                    /* try { // try from 002e2598 to 002e259f has its CatchHandler @ 002e2db0 */
          auVar49 = FUN_002e2f90(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,
                                 param_5,param_6,param_7,param_8,(long *)&local_f8,(ulong)local_98,
                                 pcVar43,param_12,pbVar39,param_14,param_15,param_16);
          plVar47 = auVar49._8_8_;
          if ((long *)0xffffffffffffffef < plVar47) {
                    /* try { // try from 002e2cc4 to 002e2ccb has its CatchHandler @ 002e2db0 */
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__basic_string_common<true>::__throw_length_error
                      (extraout_q0_41,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,
                       param_5,param_6,param_7,param_8,&local_c8,plVar47,pcVar43,param_12,pbVar39,
                       param_14,param_15,param_16);
          }
          if (plVar47 < (long *)0x17) {
            ppbVar45 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        **)((ulong)&local_c8 | 1);
            local_c8 = (char *)CONCAT71(local_c8._1_7_,(char)(auVar49._8_4_ << 1));
            if (plVar47 != (long *)0x0) goto LAB_002e2790;
          }
          else {
                    /* try { // try from 002e2778 to 002e277f has its CatchHandler @ 002e2db0 */
            ppbVar45 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        **)operator_new(extraout_q0_41,CONCAT44(uVar57,uVar56),
                                        CONCAT44(uVar60,uVar59),param_4,param_5,param_6,param_7,
                                        param_8,(ulong)(plVar47 + 2) & 0xfffffffffffffff0,plVar47,
                                        pcVar43,param_12,pbVar39,param_14,param_15,param_16);
            local_c8 = (char *)((ulong)(plVar47 + 2) & 0xfffffffffffffff0 | 1);
            local_c0 = plVar47;
            local_b8 = ppbVar45;
LAB_002e2790:
            memcpy(ppbVar45,auVar49._0_8_,(size_t)plVar47);
          }
          *(char *)((long)ppbVar45 + (long)plVar47) = '\0';
          param_12 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      **)((ulong)&local_c8 | 1);
          if (((ulong)local_c8 & 1) != 0) {
            param_12 = local_b8;
          }
                    /* try { // try from 002e27bc to 002e27db has its CatchHandler @ 002e2d7c */
          pcVar43 = "%s: member %s not found";
          pcVar44 = "point1";
          auVar49 = FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                                 "%s: member %s not found",param_12,"point1",param_14,param_15,
                                 param_16);
          uVar58 = extraout_x1_29;
          goto LAB_002e2b58;
        }
                    /* try { // try from 002e21d4 to 002e21ef has its CatchHandler @ 002e2d8c */
        uVar56 = 0;
        uVar57 = 0;
        uVar59 = 0;
        uVar60 = 0;
        auVar49 = OVR::Guardian::JSONUtils::ReadVector3fFromJson
                            (ZEXT816(0),ZEXT816(0),ZEXT816(0),param_4,param_5,param_6,param_7,
                             param_8,&local_98,"point1",pcVar43,(long)param_12,(long)pbVar39,
                             (ulong)param_14,param_15,param_16);
        local_c8 = (char *)CONCAT44(uVar56,auVar49._0_4_);
        local_c0 = (long *)CONCAT44(local_c0._4_4_,uVar59);
        if (local_178 < local_170) {
          *(undefined4 *)(local_178 + 8) = uVar59;
          *(char **)local_178 = local_c8;
          local_178 = local_178 + 0xc;
        }
        else {
                    /* try { // try from 002e26d0 to 002e26db has its CatchHandler @ 002e2d8c */
          FUN_002d9200(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                       param_6,param_7,param_8,(long *)&local_180,&local_c8,pcVar43,param_12,pbVar39
                       ,param_14,param_15,param_16);
          auVar49 = extraout_q0_45;
        }
        local_f8 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )0x228a15;
        pbStack_f0 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)0x228a1b;
        if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002e2cd8 to 002e2cdb has its CatchHandler @ 002e2d90 */
          FUN_002e4490(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                       param_6,param_7,param_8,*(char **)PTR_name_00522d50,local_98,pcVar43,
                       (long)param_12,(long)pbVar39,(ulong)param_14,param_15,param_16);
        }
                    /* try { // try from 002e26f8 to 002e2707 has its CatchHandler @ 002e2d90 */
        auVar49 = FUN_002e4584(&local_c8,alStack_90,(long *)&local_f8);
        if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002e2ce8 to 002e2ceb has its CatchHandler @ 002e2d78 */
          FUN_002e4490(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                       param_6,param_7,param_8,*(char **)PTR_name_00522d50,local_98,pcVar43,
                       (long)param_12,(long)pbVar39,(ulong)param_14,param_15,param_16);
        }
        if ((local_b0 == '\0') || (local_c8 == (char *)0x0)) {
          local_f8 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)0x22f16f;
          pbStack_f0 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)0x55;
                    /* try { // try from 002e27f0 to 002e27f7 has its CatchHandler @ 002e2d88 */
          auVar49 = FUN_002e2f90(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,
                                 param_5,param_6,param_7,param_8,(long *)&local_f8,(ulong)local_98,
                                 pcVar43,param_12,pbVar39,param_14,param_15,param_16);
          plVar47 = auVar49._8_8_;
          if ((long *)0xffffffffffffffef < plVar47) {
                    /* try { // try from 002e2cec to 002e2cf3 has its CatchHandler @ 002e2d88 */
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__basic_string_common<true>::__throw_length_error
                      (extraout_q0_46,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,
                       param_5,param_6,param_7,param_8,&local_c8,plVar47,pcVar43,param_12,pbVar39,
                       param_14,param_15,param_16);
          }
          if (plVar47 < (long *)0x17) {
            ppbVar45 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        **)((ulong)&local_c8 | 1);
            local_c8 = (char *)CONCAT71(local_c8._1_7_,(char)(auVar49._8_4_ << 1));
            if (plVar47 != (long *)0x0) goto LAB_002e28e8;
          }
          else {
                    /* try { // try from 002e28d0 to 002e28d7 has its CatchHandler @ 002e2d88 */
            ppbVar45 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        **)operator_new(extraout_q0_46,CONCAT44(uVar57,uVar56),
                                        CONCAT44(uVar60,uVar59),param_4,param_5,param_6,param_7,
                                        param_8,(ulong)(plVar47 + 2) & 0xfffffffffffffff0,plVar47,
                                        pcVar43,param_12,pbVar39,param_14,param_15,param_16);
            local_c8 = (char *)((ulong)(plVar47 + 2) & 0xfffffffffffffff0 | 1);
            local_c0 = plVar47;
            local_b8 = ppbVar45;
LAB_002e28e8:
            memcpy(ppbVar45,auVar49._0_8_,(size_t)plVar47);
          }
          *(char *)((long)ppbVar45 + (long)plVar47) = '\0';
          param_12 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      **)((ulong)&local_c8 | 1);
          if (((ulong)local_c8 & 1) != 0) {
            param_12 = local_b8;
          }
                    /* try { // try from 002e2914 to 002e2933 has its CatchHandler @ 002e2d68 */
          pcVar43 = "%s: member %s not found";
          pcVar44 = "point2";
          auVar49 = FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                                 "%s: member %s not found",param_12,"point2",param_14,param_15,
                                 param_16);
          uVar58 = extraout_x1_30;
          goto LAB_002e2b58;
        }
                    /* try { // try from 002e2724 to 002e273f has its CatchHandler @ 002e2d70 */
        uVar56 = 0;
        uVar57 = 0;
        uVar59 = 0;
        uVar60 = 0;
        auVar49 = OVR::Guardian::JSONUtils::ReadVector3fFromJson
                            (ZEXT816(0),ZEXT816(0),ZEXT816(0),param_4,param_5,param_6,param_7,
                             param_8,&local_98,"point2",pcVar43,(long)param_12,(long)pbVar39,
                             (ulong)param_14,param_15,param_16);
        local_c8 = (char *)CONCAT44(uVar56,auVar49._0_4_);
        local_c0 = (long *)CONCAT44(local_c0._4_4_,uVar59);
        if (local_178 < local_170) {
          *(undefined4 *)(local_178 + 8) = uVar59;
          *(char **)local_178 = local_c8;
          local_178 = local_178 + 0xc;
        }
        else {
                    /* try { // try from 002e2828 to 002e2833 has its CatchHandler @ 002e2d70 */
          FUN_002d9200(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                       param_6,param_7,param_8,(long *)&local_180,&local_c8,pcVar43,param_12,pbVar39
                       ,param_14,param_15,param_16);
          auVar49 = extraout_q0_47;
        }
        local_f8 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&DAT_002289b6;
        pbStack_f0 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)&DAT_002289bc;
        if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002e2d00 to 002e2d03 has its CatchHandler @ 002e2d74 */
          FUN_002e4490(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                       param_6,param_7,param_8,*(char **)PTR_name_00522d50,local_98,pcVar43,
                       (long)param_12,(long)pbVar39,(ulong)param_14,param_15,param_16);
        }
                    /* try { // try from 002e2850 to 002e285f has its CatchHandler @ 002e2d74 */
        auVar49 = FUN_002e4584(&local_c8,alStack_90,(long *)&local_f8);
        if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002e2d10 to 002e2d13 has its CatchHandler @ 002e2d64 */
          FUN_002e4490(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                       param_6,param_7,param_8,*(char **)PTR_name_00522d50,local_98,pcVar43,
                       (long)param_12,(long)pbVar39,(ulong)param_14,param_15,param_16);
        }
        if ((local_b0 == '\0') || (local_c8 == (char *)0x0)) {
          local_f8 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)0x22f16f;
          pbStack_f0 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)0x55;
                    /* try { // try from 002e2948 to 002e294f has its CatchHandler @ 002e2d6c */
          auVar49 = FUN_002e2f90(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,
                                 param_5,param_6,param_7,param_8,(long *)&local_f8,(ulong)local_98,
                                 pcVar43,param_12,pbVar39,param_14,param_15,param_16);
          plVar47 = auVar49._8_8_;
          if ((long *)0xffffffffffffffef < plVar47) {
                    /* try { // try from 002e2d14 to 002e2d1b has its CatchHandler @ 002e2d6c */
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__basic_string_common<true>::__throw_length_error
                      (extraout_q0_48,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,
                       param_5,param_6,param_7,param_8,&local_c8,plVar47,pcVar43,param_12,pbVar39,
                       param_14,param_15,param_16);
          }
          if (plVar47 < (long *)0x17) {
            ppbVar45 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        **)((ulong)&local_c8 | 1);
            local_c8 = (char *)CONCAT71(local_c8._1_7_,(char)(auVar49._8_4_ << 1));
            if (plVar47 != (long *)0x0) goto LAB_002e2a40;
          }
          else {
                    /* try { // try from 002e2a28 to 002e2a2f has its CatchHandler @ 002e2d6c */
            ppbVar45 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        **)operator_new(extraout_q0_48,CONCAT44(uVar57,uVar56),
                                        CONCAT44(uVar60,uVar59),param_4,param_5,param_6,param_7,
                                        param_8,(ulong)(plVar47 + 2) & 0xfffffffffffffff0,plVar47,
                                        pcVar43,param_12,pbVar39,param_14,param_15,param_16);
            local_c8 = (char *)((ulong)(plVar47 + 2) & 0xfffffffffffffff0 | 1);
            local_c0 = plVar47;
            local_b8 = ppbVar45;
LAB_002e2a40:
            memcpy(ppbVar45,auVar49._0_8_,(size_t)plVar47);
          }
          *(char *)((long)ppbVar45 + (long)plVar47) = '\0';
          param_12 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      **)((ulong)&local_c8 | 1);
          if (((ulong)local_c8 & 1) != 0) {
            param_12 = local_b8;
          }
                    /* try { // try from 002e2a6c to 002e2a8b has its CatchHandler @ 002e2d54 */
          pcVar43 = "%s: member %s not found";
          pcVar44 = &DAT_002289b6;
          auVar49 = FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                                 "%s: member %s not found",param_12,&DAT_002289b6,param_14,param_15,
                                 param_16);
          uVar58 = extraout_x1_32;
          goto LAB_002e2b58;
        }
                    /* try { // try from 002e287c to 002e2897 has its CatchHandler @ 002e2d5c */
        uVar56 = 0;
        uVar57 = 0;
        uVar59 = 0;
        uVar60 = 0;
        auVar49 = OVR::Guardian::JSONUtils::ReadVector3fFromJson
                            (ZEXT816(0),ZEXT816(0),ZEXT816(0),param_4,param_5,param_6,param_7,
                             param_8,&local_98,"point3",pcVar43,(long)param_12,(long)pbVar39,
                             (ulong)param_14,param_15,param_16);
        local_c8 = (char *)CONCAT44(uVar56,auVar49._0_4_);
        local_c0 = (long *)CONCAT44(local_c0._4_4_,uVar59);
        if (local_178 < local_170) {
          *(undefined4 *)(local_178 + 8) = uVar59;
          *(char **)local_178 = local_c8;
          local_178 = local_178 + 0xc;
        }
        else {
                    /* try { // try from 002e2980 to 002e298b has its CatchHandler @ 002e2d5c */
          FUN_002d9200(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                       param_6,param_7,param_8,(long *)&local_180,&local_c8,pcVar43,param_12,pbVar39
                       ,param_14,param_15,param_16);
          auVar49 = extraout_q0_49;
        }
        local_f8 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&DAT_00228967;
        pbStack_f0 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)&DAT_0022896d;
        if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002e2d28 to 002e2d2b has its CatchHandler @ 002e2d60 */
          FUN_002e4490(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                       param_6,param_7,param_8,*(char **)PTR_name_00522d50,local_98,pcVar43,
                       (long)param_12,(long)pbVar39,(ulong)param_14,param_15,param_16);
        }
                    /* try { // try from 002e29a8 to 002e29b7 has its CatchHandler @ 002e2d60 */
        auVar49 = FUN_002e4584(&local_c8,alStack_90,(long *)&local_f8);
        if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002e2d38 to 002e2d3b has its CatchHandler @ 002e2d50 */
          FUN_002e4490(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                       param_6,param_7,param_8,*(char **)PTR_name_00522d50,local_98,pcVar43,
                       (long)param_12,(long)pbVar39,(ulong)param_14,param_15,param_16);
        }
        if ((local_b0 == '\0') || (local_c8 == (char *)0x0)) {
          local_f8 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)0x22f16f;
          pbStack_f0 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)0x55;
                    /* try { // try from 002e2aa0 to 002e2aa7 has its CatchHandler @ 002e2d58 */
          auVar49 = FUN_002e2f90(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,
                                 param_5,param_6,param_7,param_8,(long *)&local_f8,(ulong)local_98,
                                 pcVar43,param_12,pbVar39,param_14,param_15,param_16);
          plVar47 = auVar49._8_8_;
          if ((long *)0xffffffffffffffef < plVar47) {
                    /* try { // try from 002e2d3c to 002e2d43 has its CatchHandler @ 002e2d58 */
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__basic_string_common<true>::__throw_length_error
                      (extraout_q0_50,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,
                       param_5,param_6,param_7,param_8,&local_c8,plVar47,pcVar43,param_12,pbVar39,
                       param_14,param_15,param_16);
          }
          if (plVar47 < (long *)0x17) {
            ppbVar45 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        **)((ulong)&local_c8 | 1);
            local_c8 = (char *)CONCAT71(local_c8._1_7_,(char)(auVar49._8_4_ << 1));
            if (plVar47 != (long *)0x0) goto LAB_002e2b0c;
          }
          else {
                    /* try { // try from 002e2af4 to 002e2afb has its CatchHandler @ 002e2d58 */
            ppbVar45 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        **)operator_new(extraout_q0_50,CONCAT44(uVar57,uVar56),
                                        CONCAT44(uVar60,uVar59),param_4,param_5,param_6,param_7,
                                        param_8,(ulong)(plVar47 + 2) & 0xfffffffffffffff0,plVar47,
                                        pcVar43,param_12,pbVar39,param_14,param_15,param_16);
            local_c8 = (char *)((ulong)(plVar47 + 2) & 0xfffffffffffffff0 | 1);
            local_c0 = plVar47;
            local_b8 = ppbVar45;
LAB_002e2b0c:
            memcpy(ppbVar45,auVar49._0_8_,(size_t)plVar47);
          }
          *(char *)((long)ppbVar45 + (long)plVar47) = '\0';
          param_12 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      **)((ulong)&local_c8 | 1);
          if (((ulong)local_c8 & 1) != 0) {
            param_12 = local_b8;
          }
                    /* try { // try from 002e2b38 to 002e2b57 has its CatchHandler @ 002e2d48 */
          pcVar43 = "%s: member %s not found";
          pcVar44 = &DAT_00228967;
          auVar49 = FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                                 "%s: member %s not found",param_12,&DAT_00228967,param_14,param_15,
                                 param_16);
          uVar58 = extraout_x1_34;
          goto LAB_002e2b58;
        }
                    /* try { // try from 002e29d4 to 002e29ef has its CatchHandler @ 002e2d4c */
        uVar56 = 0;
        uVar57 = 0;
        uVar58 = 0;
        uVar59 = 0;
        uVar60 = 0;
        uVar61 = 0;
        auVar55 = OVR::Guardian::JSONUtils::ReadVector3fFromJson
                            (ZEXT816(0),ZEXT816(0),ZEXT816(0),param_4,param_5,param_6,param_7,
                             param_8,&local_98,"point4",pcVar43,(long)param_12,(long)pbVar39,
                             (ulong)param_14,param_15,param_16);
        local_c8 = (char *)CONCAT44(uVar56,auVar55._0_4_);
        local_c0 = (long *)CONCAT44(local_c0._4_4_,uVar59);
        if (local_178 < local_170) {
          *(undefined4 *)(local_178 + 8) = uVar59;
          *(char **)local_178 = local_c8;
          uVar42 = extraout_x1_31;
          local_178 = local_178 + 0xc;
        }
        else {
                    /* try { // try from 002e2ad8 to 002e2ae3 has its CatchHandler @ 002e2d4c */
          FUN_002d9200(auVar55,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                       param_6,param_7,param_8,(long *)&local_180,&local_c8,pcVar43,param_12,pbVar39
                       ,param_14,param_15,param_16);
          uVar42 = extraout_x1_33;
          auVar55 = extraout_q0_51;
        }
        fVar62 = 0.0;
LAB_002e25d8:
        auVar54._4_4_ = 0;
        auVar54._0_4_ = fVar62;
        uVar63 = 0;
        plVar47 = *(long **)(param_9 + 0x150);
                    /* try { // try from 002e25dc to 002e260b has its CatchHandler @ 002e2e88 */
        OVR::Guardian::GetSurfaceTypeFromString
                  (auVar55,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,param_6,
                   param_7,param_8,(byte *)&local_150,uVar42,pcVar43,param_12,pbVar39,param_14,
                   param_15,param_16);
        param_11 = &local_180;
        param_12 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                    **)0x1;
        auVar54._8_8_ = uVar63;
        param_13 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )0x0;
        param_14 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                    **)0x0;
        auVar49 = (**(code **)(*plVar47 + 0x1a8))(auVar54,plVar47,extraout_x0 & 0xffffffff);
        uVar42 = extraout_x1_25;
        if (local_180 !=
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0) {
          local_178 = local_180;
          operator_delete(local_180);
          uVar42 = extraout_x1_26;
          auVar49 = extraout_q0_42;
        }
        if (((ulong)local_150 & 1) != 0) {
          operator_delete(local_140);
          uVar42 = extraout_x1_27;
          auVar49 = extraout_q0_43;
        }
        folly::dynamic::destroy
                  (auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,param_6,
                   param_7,param_8,(dynamic *)&local_98,uVar42,param_11,(long)param_12,
                   (long)param_13,(ulong)param_14,param_15,param_16);
        uVar37 = *param_10;
        local_c8 = "create_roombox";
        local_c0 = (long *)0x2125bf;
        param_1 = extraout_q0_44;
        if (uVar37 != 5) goto LAB_002e2650;
        goto LAB_002e1830;
      }
LAB_002e1948:
      pbVar39 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                pcVar44;
      local_f8 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 0x228ba4;
      pbStack_f0 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )0x228baa;
      if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002e2bf0 to 002e2bf3 has its CatchHandler @ 002e2e9c */
        FUN_002e4490(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,param_6
                     ,param_7,param_8,*(char **)PTR_name_00522d50,local_98,pcVar43,(long)param_12,
                     (long)pbVar39,(ulong)param_14,param_15,param_16);
      }
                    /* try { // try from 002e196c to 002e197b has its CatchHandler @ 002e2e9c */
      auVar49 = FUN_002e4584(&local_c8,alStack_90,(long *)&local_f8);
      if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002e2c00 to 002e2c03 has its CatchHandler @ 002e2e68 */
        FUN_002e4490(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,param_6
                     ,param_7,param_8,*(char **)PTR_name_00522d50,local_98,pcVar43,(long)param_12,
                     (long)pbVar39,(ulong)param_14,param_15,param_16);
      }
      if ((local_b0 != '\0') && ((long *)local_c8 != (long *)0x0)) {
                    /* try { // try from 002e1998 to 002e19b3 has its CatchHandler @ 002e2e5c */
        uVar56 = 0;
        uVar57 = 0;
        uVar59 = 0;
        uVar60 = 0;
        auVar49 = OVR::Guardian::JSONUtils::ReadVector3fFromJson
                            (ZEXT816(0),ZEXT816(0),ZEXT816(0),param_4,param_5,param_6,param_7,
                             param_8,&local_98,"point1",pcVar43,(long)param_12,(long)pbVar39,
                             (ulong)param_14,param_15,param_16);
        local_c8 = (char *)CONCAT44(uVar56,auVar49._0_4_);
        local_c0 = (long *)CONCAT44(local_c0._4_4_,uVar59);
        if (local_178 < local_170) {
          *(undefined4 *)(local_178 + 8) = uVar59;
          *(char **)local_178 = local_c8;
          local_178 = local_178 + 0xc;
        }
        else {
                    /* try { // try from 002e202c to 002e2037 has its CatchHandler @ 002e2e5c */
          FUN_002d9200(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                       param_6,param_7,param_8,(long *)&local_180,&local_c8,pcVar43,param_12,pbVar39
                       ,param_14,param_15,param_16);
          auVar49 = extraout_q0_32;
        }
        local_f8 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )0x228a15;
        pbStack_f0 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)0x228a1b;
        if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002e2c60 to 002e2c63 has its CatchHandler @ 002e2e64 */
          FUN_002e4490(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                       param_6,param_7,param_8,*(char **)PTR_name_00522d50,local_98,pcVar43,
                       (long)param_12,(long)pbVar39,(ulong)param_14,param_15,param_16);
        }
                    /* try { // try from 002e2054 to 002e2063 has its CatchHandler @ 002e2e64 */
        auVar49 = FUN_002e4584(&local_c8,alStack_90,(long *)&local_f8);
        if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002e2c70 to 002e2c73 has its CatchHandler @ 002e2dc4 */
          FUN_002e4490(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                       param_6,param_7,param_8,*(char **)PTR_name_00522d50,local_98,pcVar43,
                       (long)param_12,(long)pbVar39,(ulong)param_14,param_15,param_16);
        }
        if ((local_b0 != '\0') && (local_c8 != (char *)0x0)) {
                    /* try { // try from 002e2080 to 002e209b has its CatchHandler @ 002e2db8 */
          uVar56 = 0;
          uVar57 = 0;
          uVar58 = 0;
          uVar59 = 0;
          uVar60 = 0;
          uVar61 = 0;
          auVar49 = OVR::Guardian::JSONUtils::ReadVector3fFromJson
                              (ZEXT816(0),ZEXT816(0),ZEXT816(0),param_4,param_5,param_6,param_7,
                               param_8,&local_98,"point2",pcVar43,(long)param_12,(long)pbVar39,
                               (ulong)param_14,param_15,param_16);
          local_c8 = (char *)CONCAT44(uVar56,auVar49._0_4_);
          local_c0 = (long *)CONCAT44(local_c0._4_4_,uVar59);
          if (local_178 < local_170) {
            *(undefined4 *)(local_178 + 8) = uVar59;
            *(char **)local_178 = local_c8;
            local_178 = local_178 + 0xc;
          }
          else {
                    /* try { // try from 002e243c to 002e2447 has its CatchHandler @ 002e2db8 */
            FUN_002d9200(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                         param_6,param_7,param_8,(long *)&local_180,&local_c8,pcVar43,param_12,
                         pbVar39,param_14,param_15,param_16);
            auVar49 = extraout_q0_39;
          }
          local_f8 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)0x21df35;
          pbStack_f0 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)0x21df3a;
          if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002e2c88 to 002e2c8b has its CatchHandler @ 002e2dc0 */
            FUN_002e4490(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                         param_6,param_7,param_8,*(char **)PTR_name_00522d50,local_98,pcVar43,
                         (long)param_12,(long)pbVar39,(ulong)param_14,param_15,param_16);
          }
                    /* try { // try from 002e2464 to 002e2473 has its CatchHandler @ 002e2dc0 */
          auVar49 = FUN_002e4584(&local_c8,alStack_90,(long *)&local_f8);
          if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002e2c98 to 002e2c9b has its CatchHandler @ 002e2d98 */
            FUN_002e4490(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                         param_6,param_7,param_8,*(char **)PTR_name_00522d50,local_98,pcVar43,
                         (long)param_12,(long)pbVar39,(ulong)param_14,param_15,param_16);
          }
          if ((local_b0 != '\0') && (local_c8 != (char *)0x0)) {
            local_f8 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)0x21df35;
            pbStack_f0 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)0x21df3a;
                    /* try { // try from 002e2498 to 002e24a7 has its CatchHandler @ 002e2d84 */
            FUN_002e4584(&local_c8,alStack_90,(long *)&local_f8);
            if ((local_b0 == '\0') || (local_c8 == (char *)0x0)) {
              auVar55 = ZEXT816(0);
            }
            else {
              auVar55 = ZEXT816(0);
              if (*(int *)((long)local_c8 + 0x40) == 3) {
                auVar55._0_8_ = *(ulong *)((long)local_c8 + 0x48);
                auVar55._8_8_ = 0;
              }
            }
            fVar62 = (float)auVar55._0_8_;
            uVar42 = extraout_x1_23;
            goto LAB_002e25d8;
          }
          local_f8 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)0x22f16f;
          pbStack_f0 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)0x55;
                    /* try { // try from 002e2550 to 002e2557 has its CatchHandler @ 002e2db4 */
          auVar49 = FUN_002e2f90(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,
                                 param_5,param_6,param_7,param_8,(long *)&local_f8,(ulong)local_98,
                                 pcVar43,param_12,pbVar39,param_14,param_15,param_16);
          plVar47 = auVar49._8_8_;
          if ((long *)0xffffffffffffffef < plVar47) {
                    /* try { // try from 002e2cbc to 002e2cc3 has its CatchHandler @ 002e2db4 */
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__basic_string_common<true>::__throw_length_error
                      (extraout_q0_40,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,
                       param_5,param_6,param_7,param_8,&local_c8,plVar47,pcVar43,param_12,pbVar39,
                       param_14,param_15,param_16);
          }
          if (plVar47 < (long *)0x17) {
            ppbVar45 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        **)((ulong)&local_c8 | 1);
            local_c8 = (char *)CONCAT71(local_c8._1_7_,(char)(auVar49._8_4_ << 1));
            if (plVar47 != (long *)0x0) goto LAB_002e2680;
          }
          else {
                    /* try { // try from 002e2668 to 002e266f has its CatchHandler @ 002e2db4 */
            ppbVar45 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        **)operator_new(extraout_q0_40,CONCAT44(uVar57,uVar56),
                                        CONCAT44(uVar60,uVar59),param_4,param_5,param_6,param_7,
                                        param_8,(ulong)(plVar47 + 2) & 0xfffffffffffffff0,plVar47,
                                        pcVar43,param_12,pbVar39,param_14,param_15,param_16);
            local_c8 = (char *)((ulong)(plVar47 + 2) & 0xfffffffffffffff0 | 1);
            local_c0 = plVar47;
            local_b8 = ppbVar45;
LAB_002e2680:
            memcpy(ppbVar45,auVar49._0_8_,(size_t)plVar47);
          }
          *(char *)((long)ppbVar45 + (long)plVar47) = '\0';
          param_12 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      **)((ulong)&local_c8 | 1);
          if (((ulong)local_c8 & 1) != 0) {
            param_12 = local_b8;
          }
                    /* try { // try from 002e26ac to 002e26cb has its CatchHandler @ 002e2d80 */
          pcVar43 = "%s: member %s not found";
          pcVar44 = "depth";
          auVar49 = FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                                 "%s: member %s not found",param_12,"depth",param_14,param_15,
                                 param_16);
          uVar58 = extraout_x1_28;
          goto LAB_002e2b58;
        }
        local_f8 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )0x22f16f;
        pbStack_f0 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)0x55;
                    /* try { // try from 002e214c to 002e2153 has its CatchHandler @ 002e2e40 */
        auVar49 = FUN_002e2f90(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,
                               param_5,param_6,param_7,param_8,(long *)&local_f8,(ulong)local_98,
                               pcVar43,param_12,pbVar39,param_14,param_15,param_16);
        plVar47 = auVar49._8_8_;
        if ((long *)0xffffffffffffffef < plVar47) {
                    /* try { // try from 002e2c74 to 002e2c7b has its CatchHandler @ 002e2e40 */
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__basic_string_common<true>::__throw_length_error
                    (extraout_q0_33,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                     param_6,param_7,param_8,&local_c8,plVar47,pcVar43,param_12,pbVar39,param_14,
                     param_15,param_16);
        }
        if (plVar47 < (long *)0x17) {
          ppbVar45 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      **)((ulong)&local_c8 | 1);
          local_c8 = (char *)CONCAT71(local_c8._1_7_,(char)(auVar49._8_4_ << 1));
          if (plVar47 != (long *)0x0) goto LAB_002e24f0;
        }
        else {
                    /* try { // try from 002e24d8 to 002e24df has its CatchHandler @ 002e2e40 */
          ppbVar45 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      **)operator_new(extraout_q0_33,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59)
                                      ,param_4,param_5,param_6,param_7,param_8,
                                      (ulong)(plVar47 + 2) & 0xfffffffffffffff0,plVar47,pcVar43,
                                      param_12,pbVar39,param_14,param_15,param_16);
          local_c8 = (char *)((ulong)(plVar47 + 2) & 0xfffffffffffffff0 | 1);
          local_c0 = plVar47;
          local_b8 = ppbVar45;
LAB_002e24f0:
          memcpy(ppbVar45,auVar49._0_8_,(size_t)plVar47);
        }
        *(char *)((long)ppbVar45 + (long)plVar47) = '\0';
        param_12 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                    **)((ulong)&local_c8 | 1);
        if (((ulong)local_c8 & 1) != 0) {
          param_12 = local_b8;
        }
                    /* try { // try from 002e251c to 002e253b has its CatchHandler @ 002e2d9c */
        pcVar43 = "%s: member %s not found";
        pcVar44 = "point2";
        auVar49 = FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                               "%s: member %s not found",param_12,"point2",param_14,param_15,
                               param_16);
        uVar58 = extraout_x1_24;
        goto LAB_002e2b58;
      }
      local_f8 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 0x22f16f;
      pbStack_f0 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )0x55;
                    /* try { // try from 002e1bf8 to 002e1bff has its CatchHandler @ 002e2e84 */
      auVar49 = FUN_002e2f90(auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5
                             ,param_6,param_7,param_8,(long *)&local_f8,(ulong)local_98,pcVar43,
                             param_12,pbVar39,param_14,param_15,param_16);
      plVar47 = auVar49._8_8_;
      if ((long *)0xffffffffffffffef < plVar47) {
                    /* try { // try from 002e2c4c to 002e2c53 has its CatchHandler @ 002e2e84 */
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error
                  (extraout_q0_13,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,
                   param_6,param_7,param_8,&local_c8,plVar47,pcVar43,param_12,pbVar39,param_14,
                   param_15,param_16);
      }
      if (plVar47 < (long *)0x17) {
        ppbVar45 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                    **)((ulong)&local_c8 | 1);
        local_c8 = (char *)CONCAT71(local_c8._1_7_,(char)(auVar49._8_4_ << 1));
        if (plVar47 != (long *)0x0) goto LAB_002e20ec;
      }
      else {
                    /* try { // try from 002e20d4 to 002e20db has its CatchHandler @ 002e2e84 */
        ppbVar45 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                    **)operator_new(extraout_q0_13,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),
                                    param_4,param_5,param_6,param_7,param_8,
                                    (ulong)(plVar47 + 2) & 0xfffffffffffffff0,plVar47,pcVar43,
                                    param_12,pbVar39,param_14,param_15,param_16);
        local_c8 = (char *)((ulong)(plVar47 + 2) & 0xfffffffffffffff0 | 1);
        local_c0 = plVar47;
        local_b8 = ppbVar45;
LAB_002e20ec:
        memcpy(ppbVar45,auVar49._0_8_,(size_t)plVar47);
      }
      *(char *)((long)ppbVar45 + (long)plVar47) = '\0';
      param_12 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
                 ((ulong)&local_c8 | 1);
      if (((ulong)local_c8 & 1) != 0) {
        param_12 = local_b8;
      }
                    /* try { // try from 002e2118 to 002e2137 has its CatchHandler @ 002e2dc8 */
      pcVar43 = "%s: member %s not found";
      pcVar44 = "point1";
      auVar49 = FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                             "%s: member %s not found",param_12,"point1",param_14,param_15,param_16)
      ;
      uVar58 = extraout_x1_18;
    }
LAB_002e2b58:
    param_13 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               pcVar44;
    if (((ulong)local_c8 & 1) != 0) {
      operator_delete(local_b8);
      uVar58 = extraout_x1_35;
      param_13 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 pcVar44;
      auVar49 = extraout_q0_52;
    }
    if (local_180 !=
        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0) {
      local_178 = local_180;
      operator_delete(local_180);
      uVar58 = extraout_x1_36;
      auVar49 = extraout_q0_53;
    }
    if (((ulong)local_150 & 1) != 0) {
      operator_delete(local_140);
      uVar58 = extraout_x1_37;
      auVar49 = extraout_q0_54;
    }
  }
  folly::dynamic::destroy
            (auVar49,CONCAT44(uVar57,uVar56),CONCAT44(uVar60,uVar59),param_4,param_5,param_6,param_7
             ,param_8,(dynamic *)&local_98,uVar58,pcVar43,(long)param_12,(long)param_13,
             (ulong)param_14,param_15,param_16);
LAB_002e2b90:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002e3048  FUN_002e3048  size=164

long FUN_002e3048(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,dynamic *param_9,int *param_10,undefined8 param_11,long param_12
                 ,long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined8 local_48;
  dynamic *pdStack_40;
  undefined8 *local_38;
  int *local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  uVar1 = *(uint *)param_9;
  if (uVar1 == 1) {
    lVar3 = FUN_002e5ecc(param_1,param_2,param_3._0_8_,param_4,param_5,param_6,param_7,param_8,
                         param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    if (*(long *)(lVar2 + 0x28) != local_28) goto LAB_002e30e8;
  }
  else {
    if (uVar1 != 5) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4490(param_1,param_2._0_8_,param_3._0_8_,param_4,param_5,param_6,param_7,param_8,
                   "object/array",uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
    }
    pdStack_40 = param_9 + 8;
    local_38 = &local_48;
    local_48 = 0;
    local_30 = param_10;
    lVar3 = FUN_002e5f48(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&pdStack_40
                         ,param_10,&local_30,&local_38,param_13,param_14,param_15,param_16);
    if (*(long *)(lVar2 + 0x28) != local_28) {
LAB_002e30e8:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    lVar3 = lVar3 + 0x40;
  }
  return lVar3;
}


// ==== 002e30ec  src_GuardianADBCommands__002e30ec  size=108

void src_GuardianADBCommands__002e30ec
               (long param_1,int *param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  
  bVar1 = *param_2 == 2 && (char)param_2[2] != '\0';
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
               "ProcessJsonCmd_FakeTrendingToDark %i",(ulong)bVar1,param_5,param_6,param_7,param_8);
  if (*(long *)(param_1 + 0x188) != 0) {
    FUN_003c6e98(*(long *)(param_1 + 0x188),bVar1);
    return;
  }
  return;
}


// ==== 002e3158  src_GuardianADBCommands__002e3158  size=116

void src_GuardianADBCommands__002e3158
               (long param_1,int *param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 2);
  if (*param_2 != 3) {
    uVar1 = DAT_0020f880;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
               "ProcessJsonCmd_SetTrendingToDarkNotifShowWindow %f",param_4,param_5,param_6,param_7,
               param_8);
  if (*(long *)(param_1 + 0x188) != 0) {
    FUN_003c6e88(uVar1,*(long *)(param_1 + 0x188));
    return;
  }
  return;
}


// ==== 002e31cc  src_GuardianADBCommands__002e31cc  size=116

void src_GuardianADBCommands__002e31cc
               (long param_1,int *param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 2);
  if (*param_2 != 3) {
    uVar1 = DAT_0020f8b0;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
               "ProcessJsonCmd_SetTrendingToDarkNotifBufferTime %f",param_4,param_5,param_6,param_7,
               param_8);
  if (*(long *)(param_1 + 0x188) != 0) {
    FUN_003c6e90(uVar1,*(long *)(param_1 + 0x188));
    return;
  }
  return;
}


