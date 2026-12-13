// libguardian.so  00310054  depth=0
// calls OXR_CheckErrors
// refs "GuardianInput"
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp"
// refs "virtual void OVR::Guardian::GuardianInput::InitResources(XrInstance, std::shared_ptr<OSSDK::Input::v1::IInputHub>)"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00310054(long param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong *puVar4;
  long lVar5;
  code *pcVar6;
  __shared_weak_count *this;
  ulong uVar7;
  void *__dest;
  ulong uVar8;
  undefined1 auVar9 [16];
  ulong *local_198;
  ulong *local_190;
  ulong *local_188;
  undefined1 local_180 [8];
  ulong local_178;
  undefined **local_170;
  code *pcStack_168;
  undefined8 local_160;
  long lStack_158;
  undefined ***local_150;
  ulong local_140;
  ulong uStack_138;
  undefined4 local_130;
  char cStack_12c;
  char cStack_12b;
  char cStack_12a;
  char cStack_129;
  uint uStack_128;
  char cStack_124;
  undefined2 uStack_123;
  char cStack_121;
  ulong *local_120;
  undefined8 local_f0;
  long lStack_e8;
  char local_e0;
  undefined4 uStack_df;
  undefined2 uStack_db;
  char cStack_d9;
  uint uStack_d8;
  char cStack_d4;
  undefined2 uStack_d3;
  undefined4 local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  std::__ndk1::recursive_mutex::lock((recursive_mutex *)&DAT_0052b528);
  uVar3 = FUN_002ebfe4();
  FUN_002ca5f0(&local_140,"GuardianInput");
  local_160 = 0;
  local_170 = &PTR_FUN_0050c8e0;
  pcStack_168 = FUN_00310bdc;
  lStack_158 = param_1;
  local_150 = &local_170;
  FUN_002fdfcc(uVar3,&local_140,&local_170);
  if (&local_170 == local_150) {
    pcVar6 = (code *)(*local_150)[4];
LAB_00310100:
    (*pcVar6)();
  }
  else if (local_150 != (undefined ***)0x0) {
    pcVar6 = (code *)(*local_150)[5];
    goto LAB_00310100;
  }
  if ((local_140 & 1) != 0) {
    operator_delete((void *)CONCAT17(cStack_129,
                                     CONCAT16(cStack_12a,
                                              CONCAT15(cStack_12b,CONCAT14(cStack_12c,local_130)))))
    ;
  }
  if (param_2 == 0) {
    local_198 = (ulong *)0x22de0a;
    local_190 = (ulong *)0x72;
    auVar9 = FUN_002e2f90(&local_198);
    uVar7 = auVar9._8_8_;
    if (0xffffffffffffffef < uVar7) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar7 < 0x17) {
      __dest = (void *)((ulong)&local_140 | 1);
      local_140 = CONCAT71(local_140._1_7_,(char)(auVar9._8_4_ << 1));
      if (uVar7 != 0) goto LAB_00310a48;
    }
    else {
      uVar8 = uVar7 + 0x10 & 0xfffffffffffffff0;
      __dest = operator_new(uVar8);
      local_140 = uVar8 | 1;
      local_130 = SUB84(__dest,0);
      cStack_12c = (char)((ulong)__dest >> 0x20);
      cStack_12b = (char)((ulong)__dest >> 0x28);
      cStack_12a = (char)((ulong)__dest >> 0x30);
      cStack_129 = (char)((ulong)__dest >> 0x38);
      uStack_138 = uVar7;
LAB_00310a48:
      memcpy(__dest,auVar9._0_8_,uVar7);
    }
    *(undefined1 *)((long)__dest + uVar7) = 0;
    uVar7 = (ulong)&local_140 | 1;
    if ((local_140 & 1) != 0) {
      uVar7 = CONCAT17(cStack_129,
                       CONCAT16(cStack_12a,CONCAT15(cStack_12b,CONCAT14(cStack_12c,local_130))));
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "%s needs a valid OpenXr Instance!",uVar7);
    if ((local_140 & 1) == 0) goto LAB_00310a9c;
    puVar4 = (ulong *)CONCAT17(cStack_129,
                               CONCAT16(cStack_12a,
                                        CONCAT15(cStack_12b,CONCAT14(cStack_12c,local_130))));
  }
  else {
    *(undefined8 *)(param_1 + 0xd4) = 0x2a00000000;
    *(undefined4 *)(param_1 + 0xa0) = 0x2a;
    *(undefined4 *)(param_1 + 0x1088) = 0x2a;
    *(undefined4 *)(param_1 + 0x10c) = 0;
    *(undefined8 *)(param_1 + 0xbc) = 0;
    *(undefined8 *)(param_1 + 0xb4) = 0;
    *(undefined8 *)(param_1 + 0xcc) = 0;
    *(undefined8 *)(param_1 + 0xc4) = 0;
    *(undefined8 *)(param_1 + 0xac) = 0;
    *(undefined8 *)(param_1 + 0xa4) = 0;
    *(undefined8 *)(param_1 + 0xf4) = 0;
    *(undefined8 *)(param_1 + 0xec) = 0;
    *(undefined8 *)(param_1 + 0x104) = 0;
    *(undefined8 *)(param_1 + 0xfc) = 0;
    *(undefined8 *)(param_1 + 0xe4) = 0;
    *(undefined8 *)(param_1 + 0xdc) = 0;
    *(undefined8 *)(param_1 + 0x10a4) = 0;
    *(undefined8 *)(param_1 + 0x109c) = 0;
    *(undefined8 *)(param_1 + 0x10b4) = 0;
    *(undefined8 *)(param_1 + 0x10ac) = 0;
    *(undefined8 *)(param_1 + 0x1094) = 0;
    *(undefined8 *)(param_1 + 0x108c) = 0;
    uVar2 = _UNK_0020f568;
    uVar3 = _DAT_0020f560;
    *(undefined4 *)(param_1 + 0x10bc) = 0;
    *(undefined8 *)(param_1 + 200) = 0;
    *(undefined4 *)(param_1 + 0xd0) = 0;
    *(undefined8 *)(param_1 + 0x100) = 0;
    *(undefined4 *)(param_1 + 0x108) = 0;
    *(undefined8 *)(param_1 + 0x10b0) = 0;
    *(undefined8 *)(param_1 + 0xc0) = uVar2;
    *(undefined8 *)(param_1 + 0xb8) = uVar3;
    *(undefined8 *)(param_1 + 0xf8) = uVar2;
    *(undefined8 *)(param_1 + 0xf0) = uVar3;
    *(undefined8 *)(param_1 + 0x10a8) = uVar2;
    *(undefined8 *)(param_1 + 0x10a0) = uVar3;
    *(undefined4 *)(param_1 + 0x10b8) = 0;
    uVar3 = xrStringToPath(param_2,"/interaction_profiles/oculus/touch_controller",local_180);
    OXR_CheckErrors(uVar3,
                    "xrStringToPath( instance, \"/interaction_profiles/oculus/touch_controller\", &interactionProfile)"
                   );
    lVar5 = param_1 + 0x78;
    uVar3 = xrStringToPath(param_2,"/user/hand/left",lVar5);
    OXR_CheckErrors(uVar3,"xrStringToPath(instance, \"/user/hand/left\", &handSubactionPaths_[0])");
    uVar3 = xrStringToPath(param_2,"/user/hand/right",param_1 + 0x80);
    OXR_CheckErrors(uVar3,"xrStringToPath(instance, \"/user/hand/right\", &handSubactionPaths_[1])")
    ;
    memset(&local_140,0,0xd8);
    local_e0 = 0;
    local_140._0_4_ = 0x1c;
    local_70 = 1;
    local_120 = (ulong *)CONCAT44(local_120._4_4_,0x746573);
    uStack_128 = (uint)s_grd_main_action_set_00215afd._8_8_;
    cStack_124 = SUB81(s_grd_main_action_set_00215afd._8_8_,4);
    uStack_123 = SUB82(s_grd_main_action_set_00215afd._8_8_,5);
    cStack_121 = SUB81(s_grd_main_action_set_00215afd._8_8_,7);
    local_130 = (undefined4)s_grd_main_action_set_00215afd._0_8_;
    cStack_12c = SUB81(s_grd_main_action_set_00215afd._0_8_,4);
    cStack_12b = SUB81(s_grd_main_action_set_00215afd._0_8_,5);
    cStack_12a = SUB81(s_grd_main_action_set_00215afd._0_8_,6);
    cStack_129 = SUB81(s_grd_main_action_set_00215afd._0_8_,7);
    lStack_e8._0_1_ = s_main_ActionSet_G_00226cc9[8];
    lStack_e8._1_1_ = s_main_ActionSet_G_00226cc9[9];
    lStack_e8._2_1_ = s_main_ActionSet_G_00226cc9[10];
    lStack_e8._3_1_ = s_main_ActionSet_G_00226cc9[0xb];
    lStack_e8._4_1_ = s_main_ActionSet_G_00226cc9[0xc];
    lStack_e8._5_1_ = s_main_ActionSet_G_00226cc9[0xd];
    lStack_e8._6_1_ = s_main_ActionSet_G_00226cc9[0xe];
    lStack_e8._7_1_ = s_main_ActionSet_G_00226cc9[0xf];
    local_f0._0_1_ = s_main_ActionSet_G_00226cc9[0];
    local_f0._1_1_ = s_main_ActionSet_G_00226cc9[1];
    local_f0._2_1_ = s_main_ActionSet_G_00226cc9[2];
    local_f0._3_1_ = s_main_ActionSet_G_00226cc9[3];
    local_f0._4_1_ = s_main_ActionSet_G_00226cc9[4];
    local_f0._5_1_ = s_main_ActionSet_G_00226cc9[5];
    local_f0._6_1_ = s_main_ActionSet_G_00226cc9[6];
    local_f0._7_1_ = s_main_ActionSet_G_00226cc9[7];
    local_198 = (ulong *)0x0;
    uVar3 = xrCreateActionSet(param_2,&local_140,&local_198);
    OXR_CheckErrors(uVar3,"xrCreateActionSet(instance, &asci, &as)");
    puVar4 = local_198;
    *(ulong **)(param_1 + 0x68) = local_198;
    memset(&local_140,0,0xe0);
    local_140._0_4_ = 0x1d;
    local_f0 = DAT_0020f748;
    local_130 = (undefined4)s_grd_aim_pose_00220aee._0_5_;
    cStack_12c = SUB51(s_grd_aim_pose_00220aee._0_5_,4);
    cStack_12b = (char)s_grd_aim_pose_00220aee._5_3_;
    cStack_12a = SUB31(s_grd_aim_pose_00220aee._5_3_,1);
    cStack_129 = SUB31(s_grd_aim_pose_00220aee._5_3_,2);
    uStack_128 = (uint)s_grd_aim_pose_00220aee._8_5_;
    cStack_124 = SUB51(s_grd_aim_pose_00220aee._8_5_,4);
    local_e0 = (char)s_grd_aim_pose_00220aee._0_5_;
    uStack_df = SUB54(s_grd_aim_pose_00220aee._0_5_,1);
    uStack_db = (undefined2)s_grd_aim_pose_00220aee._5_3_;
    local_198 = (ulong *)0x0;
    lStack_e8 = lVar5;
    cStack_d9 = cStack_129;
    uStack_d8 = uStack_128;
    cStack_d4 = cStack_124;
    uVar3 = xrCreateAction(puVar4,&local_140,&local_198);
    OXR_CheckErrors(uVar3,"xrCreateAction(as, &aci, &action)");
    uVar3 = *(undefined8 *)(param_1 + 0x68);
    *(ulong **)(param_1 + 0x88) = local_198;
    memset(&local_140,0,0xe0);
    local_f0._0_4_ = 1;
    uStack_d8 = uStack_d8 & 0xffffff00;
    local_140._0_4_ = 0x1d;
    local_130 = 0x5f647267;
    cStack_12c = 0x61;
    cStack_12b = 0;
    local_e0 = (char)s_A_button_0021b526._0_8_;
    uStack_df = SUB84(s_A_button_0021b526._0_8_,1);
    uStack_db = SUB82(s_A_button_0021b526._0_8_,5);
    cStack_d9 = SUB81(s_A_button_0021b526._0_8_,7);
    local_198 = (ulong *)0x0;
    uVar3 = xrCreateAction(uVar3,&local_140,&local_198);
    OXR_CheckErrors(uVar3,"xrCreateAction(as, &aci, &action)");
    uVar3 = *(undefined8 *)(param_1 + 0x68);
    *(ulong **)(param_1 + 0x118) = local_198;
    memset(&local_140,0,0xe0);
    local_f0._0_4_ = 1;
    uStack_d8 = uStack_d8 & 0xffffff00;
    local_140._0_4_ = 0x1d;
    local_130 = 0x5f647267;
    cStack_12c = 0x62;
    cStack_12b = 0;
    local_e0 = (char)s_B_button_0021b51d._0_8_;
    uStack_df = SUB84(s_B_button_0021b51d._0_8_,1);
    uStack_db = SUB82(s_B_button_0021b51d._0_8_,5);
    cStack_d9 = SUB81(s_B_button_0021b51d._0_8_,7);
    local_198 = (ulong *)0x0;
    uVar3 = xrCreateAction(uVar3,&local_140,&local_198);
    OXR_CheckErrors(uVar3,"xrCreateAction(as, &aci, &action)");
    uVar3 = *(undefined8 *)(param_1 + 0x68);
    *(ulong **)(param_1 + 0x120) = local_198;
    memset(&local_140,0,0xe0);
    local_f0._0_4_ = 1;
    uStack_d8 = uStack_d8 & 0xffffff00;
    local_140._0_4_ = 0x1d;
    local_130 = 0x5f647267;
    cStack_12c = 0x78;
    cStack_12b = 0;
    local_e0 = (char)s_X_button_0021b514._0_8_;
    uStack_df = SUB84(s_X_button_0021b514._0_8_,1);
    uStack_db = SUB82(s_X_button_0021b514._0_8_,5);
    cStack_d9 = SUB81(s_X_button_0021b514._0_8_,7);
    local_198 = (ulong *)0x0;
    uVar3 = xrCreateAction(uVar3,&local_140,&local_198);
    OXR_CheckErrors(uVar3,"xrCreateAction(as, &aci, &action)");
    uVar3 = *(undefined8 *)(param_1 + 0x68);
    *(ulong **)(param_1 + 0x128) = local_198;
    memset(&local_140,0,0xe0);
    local_f0 = CONCAT44(local_f0._4_4_,1);
    uStack_d8 = uStack_d8 & 0xffffff00;
    local_140._0_4_ = 0x1d;
    local_130 = 0x5f647267;
    cStack_12c = 0x79;
    cStack_12b = 0;
    local_e0 = (char)s_Y_button_0021b50b._0_8_;
    uStack_df = SUB84(s_Y_button_0021b50b._0_8_,1);
    uStack_db = SUB82(s_Y_button_0021b50b._0_8_,5);
    cStack_d9 = SUB81(s_Y_button_0021b50b._0_8_,7);
    local_198 = (ulong *)0x0;
    uVar3 = xrCreateAction(uVar3,&local_140,&local_198);
    OXR_CheckErrors(uVar3,"xrCreateAction(as, &aci, &action)");
    uVar3 = *(undefined8 *)(param_1 + 0x68);
    *(ulong **)(param_1 + 0x130) = local_198;
    memset(&local_140,0,0xe0);
    local_140._0_4_ = 0x1d;
    local_f0 = DAT_0020f838;
    local_130 = (undefined4)s_grd_thumbstick_0021d5f5._0_7_;
    cStack_12c = SUB71(s_grd_thumbstick_0021d5f5._0_7_,4);
    cStack_12b = SUB71(s_grd_thumbstick_0021d5f5._0_7_,5);
    cStack_12a = SUB71(s_grd_thumbstick_0021d5f5._0_7_,6);
    cStack_129 = s_grd_thumbstick_0021d5f5[7];
    uStack_128 = (uint)s_grd_thumbstick_0021d5f5._8_7_;
    cStack_124 = SUB71(s_grd_thumbstick_0021d5f5._8_7_,4);
    uStack_123 = SUB72(s_grd_thumbstick_0021d5f5._8_7_,5);
    local_e0 = (char)s_grd_thumbstick_0021d5f5._0_7_;
    uStack_df = SUB74(s_grd_thumbstick_0021d5f5._0_7_,1);
    uStack_db = SUB72(s_grd_thumbstick_0021d5f5._0_7_,5);
    cStack_d9 = s_grd_thumbstick_0021d5f5[7];
    local_198 = (ulong *)0x0;
    lStack_e8 = lVar5;
    uStack_d8 = uStack_128;
    cStack_d4 = cStack_124;
    uStack_d3 = uStack_123;
    uVar3 = xrCreateAction(uVar3,&local_140,&local_198);
    OXR_CheckErrors(uVar3,"xrCreateAction(as, &aci, &action)");
    uVar3 = *(undefined8 *)(param_1 + 0x68);
    *(ulong **)(param_1 + 0x138) = local_198;
    memset(&local_140,0,0xe0);
    local_140 = CONCAT44(local_140._4_4_,0x1d);
    uStack_128 = 0x726567;
    uStack_d8 = 0x726567;
    local_f0 = DAT_0020f750;
    local_130 = (undefined4)s_grd_trigger_00219672._0_8_;
    cStack_12c = SUB81(s_grd_trigger_00219672._0_8_,4);
    cStack_12b = SUB81(s_grd_trigger_00219672._0_8_,5);
    cStack_12a = SUB81(s_grd_trigger_00219672._0_8_,6);
    cStack_129 = SUB81(s_grd_trigger_00219672._0_8_,7);
    local_e0 = (char)s_grd_trigger_00219672._0_8_;
    uStack_df = SUB84(s_grd_trigger_00219672._0_8_,1);
    uStack_db = SUB82(s_grd_trigger_00219672._0_8_,5);
    local_198 = (ulong *)0x0;
    lStack_e8 = lVar5;
    cStack_d9 = cStack_129;
    uVar3 = xrCreateAction(uVar3,&local_140,&local_198);
    OXR_CheckErrors(uVar3,"xrCreateAction(as, &aci, &action)");
    *(ulong **)(param_1 + 0x140) = local_198;
    local_198 = (ulong *)0x0;
    local_190 = (ulong *)0x0;
    local_188 = (ulong *)0x0;
    uVar7 = *(ulong *)(param_1 + 0x88);
    uVar3 = xrStringToPath(param_2,"/user/hand/left/input/aim/pose",&local_178);
    OXR_CheckErrors(uVar3,"xrStringToPath(instance, bindingString, &bindingPath)");
    uStack_138 = local_178;
    local_140 = uVar7;
    if (local_190 < local_188) {
      local_190[1] = local_178;
      *local_190 = uVar7;
      local_190 = local_190 + 2;
    }
    else {
      FUN_00314c44(&local_198,&local_140);
    }
    uVar7 = *(ulong *)(param_1 + 0x88);
    uVar3 = xrStringToPath(param_2,"/user/hand/right/input/aim/pose",&local_178);
    OXR_CheckErrors(uVar3,"xrStringToPath(instance, bindingString, &bindingPath)");
    uStack_138 = local_178;
    local_140 = uVar7;
    if (local_190 < local_188) {
      local_190[1] = local_178;
      *local_190 = uVar7;
      local_190 = local_190 + 2;
    }
    else {
      FUN_00314c44(&local_198,&local_140);
    }
    uVar7 = *(ulong *)(param_1 + 0x118);
    uVar3 = xrStringToPath(param_2,"/user/hand/right/input/a/click",&local_178);
    OXR_CheckErrors(uVar3,"xrStringToPath(instance, bindingString, &bindingPath)");
    uStack_138 = local_178;
    local_140 = uVar7;
    if (local_190 < local_188) {
      local_190[1] = local_178;
      *local_190 = uVar7;
      local_190 = local_190 + 2;
    }
    else {
      FUN_00314c44(&local_198,&local_140);
    }
    uVar7 = *(ulong *)(param_1 + 0x120);
    uVar3 = xrStringToPath(param_2,"/user/hand/right/input/b/click",&local_178);
    OXR_CheckErrors(uVar3,"xrStringToPath(instance, bindingString, &bindingPath)");
    uStack_138 = local_178;
    local_140 = uVar7;
    if (local_190 < local_188) {
      local_190[1] = local_178;
      *local_190 = uVar7;
      local_190 = local_190 + 2;
    }
    else {
      FUN_00314c44(&local_198,&local_140);
    }
    uVar7 = *(ulong *)(param_1 + 0x128);
    uVar3 = xrStringToPath(param_2,"/user/hand/left/input/x/click",&local_178);
    OXR_CheckErrors(uVar3,"xrStringToPath(instance, bindingString, &bindingPath)");
    uStack_138 = local_178;
    local_140 = uVar7;
    if (local_190 < local_188) {
      local_190[1] = local_178;
      *local_190 = uVar7;
      local_190 = local_190 + 2;
    }
    else {
      FUN_00314c44(&local_198,&local_140);
    }
    uVar7 = *(ulong *)(param_1 + 0x130);
    uVar3 = xrStringToPath(param_2,"/user/hand/left/input/y/click",&local_178);
    OXR_CheckErrors(uVar3,"xrStringToPath(instance, bindingString, &bindingPath)");
    uStack_138 = local_178;
    local_140 = uVar7;
    if (local_190 < local_188) {
      local_190[1] = local_178;
      *local_190 = uVar7;
      local_190 = local_190 + 2;
    }
    else {
      FUN_00314c44(&local_198,&local_140);
    }
    uVar7 = *(ulong *)(param_1 + 0x138);
    uVar3 = xrStringToPath(param_2,"/user/hand/left/input/thumbstick",&local_178);
    OXR_CheckErrors(uVar3,"xrStringToPath(instance, bindingString, &bindingPath)");
    uStack_138 = local_178;
    local_140 = uVar7;
    if (local_190 < local_188) {
      local_190[1] = local_178;
      *local_190 = uVar7;
      local_190 = local_190 + 2;
    }
    else {
      FUN_00314c44(&local_198,&local_140);
    }
    uVar7 = *(ulong *)(param_1 + 0x138);
    uVar3 = xrStringToPath(param_2,"/user/hand/right/input/thumbstick",&local_178);
    OXR_CheckErrors(uVar3,"xrStringToPath(instance, bindingString, &bindingPath)");
    uStack_138 = local_178;
    local_140 = uVar7;
    if (local_190 < local_188) {
      local_190[1] = local_178;
      *local_190 = uVar7;
      local_190 = local_190 + 2;
    }
    else {
      FUN_00314c44(&local_198,&local_140);
    }
    uVar7 = *(ulong *)(param_1 + 0x140);
    uVar3 = xrStringToPath(param_2,"/user/hand/left/input/trigger/value",&local_178);
    OXR_CheckErrors(uVar3,"xrStringToPath(instance, bindingString, &bindingPath)");
    uStack_138 = local_178;
    local_140 = uVar7;
    if (local_190 < local_188) {
      local_190[1] = local_178;
      *local_190 = uVar7;
      local_190 = local_190 + 2;
    }
    else {
      FUN_00314c44(&local_198,&local_140);
    }
    uVar7 = *(ulong *)(param_1 + 0x140);
    uVar3 = xrStringToPath(param_2,"/user/hand/right/input/trigger/value",&local_178);
    OXR_CheckErrors(uVar3,"xrStringToPath(instance, bindingString, &bindingPath)");
    uStack_138 = local_178;
    if (local_190 < local_188) {
      local_190[1] = local_178;
      *local_190 = uVar7;
      local_190 = local_190 + 2;
    }
    else {
      local_140 = uVar7;
      FUN_00314c44(&local_198,&local_140);
    }
    uStack_138 = 0;
    cStack_124 = 0;
    uStack_123 = 0;
    cStack_121 = 0;
    local_140 = 0x33;
    local_130 = local_180._0_4_;
    cStack_12c = local_180[4];
    cStack_12b = local_180[5];
    cStack_12a = local_180[6];
    cStack_129 = local_180[7];
    local_120 = local_198;
    uStack_128 = (uint)((ulong)((long)local_190 - (long)local_198) >> 4);
    uVar3 = xrSuggestInteractionProfileBindings(param_2,&local_140);
    OXR_CheckErrors(uVar3,"xrSuggestInteractionProfileBindings(instance, &suggestions)");
    uVar3 = xrGetInstanceProcAddr(param_2,"xrGetDeviceSettingBooleanFB",param_1 + 0x180);
    OXR_CheckErrors(uVar3,
                    "xrGetInstanceProcAddr( instance, \"xrGetDeviceSettingBooleanFB\", (PFN_xrVoidFunction*)(&xrGetDeviceSettingBooleanFB_))"
                   );
    uVar3 = xrGetInstanceProcAddr(param_2,"xrCreateHandTrackerEXT",param_1 + 0x188);
    OXR_CheckErrors(uVar3,
                    "xrGetInstanceProcAddr( instance, \"xrCreateHandTrackerEXT\", (PFN_xrVoidFunction*)(&xrCreateHandTrackerEXT_))"
                   );
    uVar3 = xrGetInstanceProcAddr(param_2,"xrDestroyHandTrackerEXT",param_1 + 400);
    OXR_CheckErrors(uVar3,
                    "xrGetInstanceProcAddr( instance, \"xrDestroyHandTrackerEXT\", (PFN_xrVoidFunction*)(&xrDestroyHandTrackerEXT_))"
                   );
    uVar3 = xrGetInstanceProcAddr(param_2,"xrLocateHandJointsEXT",param_1 + 0x198);
    OXR_CheckErrors(uVar3,
                    "xrGetInstanceProcAddr( instance, \"xrLocateHandJointsEXT\", (PFN_xrVoidFunction*)(&xrLocateHandJointsEXT_))"
                   );
    if (local_198 == (ulong *)0x0) goto LAB_00310a9c;
    local_190 = local_198;
    puVar4 = local_198;
  }
  operator_delete(puVar4);
LAB_00310a9c:
  uVar3 = *param_3;
  lVar5 = param_3[1];
  if (lVar5 != 0) {
    FUN_00506170(1,lVar5 + 8);
  }
  this = *(__shared_weak_count **)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x30) = uVar3;
  *(long *)(param_1 + 0x38) = lVar5;
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar5 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)&DAT_0052b528);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

