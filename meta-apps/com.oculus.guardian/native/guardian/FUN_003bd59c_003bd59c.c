// libguardian.so  003bd59c  depth=0
// calls FUN_003bd4a0
// refs "guardian_after_mount_in_black_reloc_count"
// refs "guardian_after_mount_in_black_reloc_duration"
// refs "guardian_auto_floor_height"
// refs "guardian_auto_floor_level_count"
// refs "guardian_clear_all_map_data_count"
// refs "guardian_config_parm_settings_advanced_count"
// refs "guardian_config_parm_settings_basic_count"
// refs "guardian_controller_outside_count"
// refs "guardian_controller_outside_duration"
// refs "guardian_controller_trigger_count"
// refs "guardian_controller_trigger_duration"
// refs "guardian_customization_color_count"
// refs "guardian_customization_color_purple_duration"
// refs "guardian_customization_color_teal_duration"
// refs "guardian_customization_color_yellow_duration"
// refs "guardian_denied_passthrough_ondemand_count"
// refs "guardian_device_config_gk_failure_count"
// refs "guardian_device_config_gk_success_count"
// refs "guardian_directional_passthrough_triggered_count"
// refs "guardian_distance_traveled"
// refs "guardian_draw_accept_count"
// refs "guardian_draw_duration"
// refs "guardian_draw_reject_count"
// refs "guardian_environment_status_flags_too_bright"
// refs "guardian_environment_status_flags_too_bright_duration"
// refs "guardian_environment_status_flags_too_dark"
// refs "guardian_environment_status_flags_too_dark_duration"
// refs "guardian_force_set_up_floor_count"
// refs "guardian_hand_trigger_distance_value"
// refs "guardian_hand_trigger_velocity_value"
// refs "guardian_headset_outside_count"
// refs "guardian_headset_outside_duration"
// refs "guardian_headset_trigger_count"
// refs "guardian_headset_trigger_duration"
// refs "guardian_hmd_trigger_distance_value"
// refs "guardian_hmd_trigger_velocity_value"
// refs "guardian_hmd_user_recenter_3dof_count"
// refs "guardian_hmd_user_recenter_6dof_count"
// refs "guardian_manual_floor_height"
// refs "guardian_manual_floor_level_count"
// refs "guardian_mapid_resuse_fail_count"
// refs "guardian_mapid_resuse_success_count"
// refs "guardian_mapid_reuse_percentage"
// refs "guardian_overall_outside_count"
// refs "guardian_overall_outside_duration"
// refs "guardian_overall_trigger_count"
// refs "guardian_overall_trigger_duration"
// refs "guardian_passthrough_count"
// refs "guardian_passthrough_dist_warning_count"
// refs "guardian_passthrough_duration"
// refs "guardian_passthrough_environment_count"
// refs "guardian_passthrough_environment_duration"
// refs "guardian_passthrough_ondemand_count"
// refs "guardian_passthrough_ondemand_duration"
// refs "guardian_passthrough_remove_headset_count"
// refs "guardian_passthrough_time_warning_count"
// refs "guardian_paused_count"
// refs "guardian_paused_duration"
// refs "guardian_reloc_accept_count"
// refs "guardian_reloc_reject_count"
// refs "guardian_roomscale_count"
// refs "guardian_roomscale_duration"
// refs "guardian_setup_count"
// refs "guardian_setup_duration"
// refs "guardian_setup_success_count"
// refs "guardian_skip_rs_to_stationary_with_painting_count"
// refs "guardian_skip_rs_to_stationary_without_painting_count"
// refs "guardian_stationary_count"
// refs "guardian_stationary_disabled_count"
// refs "guardian_stationary_duration"
// refs "guardian_stationary_enabled_count"
// refs "guardian_stationary_not_now_count"
// refs "guardian_tracking_type_3dof_in_mapped_space_count"
// refs "guardian_verify_duration"
// refs "intrusion_detection_boundary_sensitivity"
// refs "oculus_guardian_periodic_nonsensitive"
// refs "oculus_guardian_simple_setting_value"

void FUN_003bd59c(long param_1,long param_2,int *param_3)

{
  ovrUnifiedTelemetry *this;
  undefined8 uVar1;
  uint uVar2;
  long lVar3;
  __shared_weak_count *this_00;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  float fVar7;
  basic_string local_c8 [16];
  void *local_b8;
  undefined8 local_b0;
  __shared_weak_count *local_a8;
  basic_string local_a0 [16];
  void *local_90;
  basic_string local_88 [16];
  void *local_78;
  undefined1 auStack_70 [16];
  undefined8 local_60;
  undefined8 local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  FUN_003bc220(&local_58,param_1,"oculus_guardian_periodic_nonsensitive");
  uVar1 = *(undefined8 *)(param_2 + 8);
  uVar4 = FUN_003bd404(uVar1,*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),
                       *(undefined8 *)(param_2 + 0x10));
  FUN_00318c20(auStack_70,uVar1,uVar4);
  FUN_002ca5f0(local_88,local_60);
  FUN_002ca5f0(local_a0,"app_name");
  this = (ovrUnifiedTelemetry *)(param_1 + 0xb0);
  ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,local_88);
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  local_b0 = local_58;
  local_a8 = local_50;
  if (local_50 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_50 + 8);
  }
  FUN_003bd4a0(param_1,&local_b0,param_3);
  this_00 = local_a8;
  if ((local_a8 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,local_a8 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  FUN_002ca5f0(local_a0,"disabled");
  if ((char)param_3[0x57] != '\0') {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           local_a0,"enabled");
  }
  FUN_002ca5f0(local_c8,"playspace_scan_mode");
  ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_c8,local_a0);
  if (((byte)local_c8[0] & 1) != 0) {
    operator_delete(local_b8);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_setup_success_count");
  iVar6 = *param_3 - *(int *)(param_1 + 0x430);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_skip_rs_to_stationary_without_painting_count");
  iVar6 = param_3[1] - *(int *)(param_1 + 0x434);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_skip_rs_to_stationary_with_painting_count");
  iVar6 = param_3[2] - *(int *)(param_1 + 0x438);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_setup_count");
  iVar6 = param_3[3] - *(int *)(param_1 + 0x43c);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_overall_trigger_count");
  iVar6 = param_3[4] - *(int *)(param_1 + 0x440);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_controller_trigger_count");
  iVar6 = param_3[5] - *(int *)(param_1 + 0x444);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_headset_trigger_count");
  iVar6 = param_3[6] - *(int *)(param_1 + 0x448);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_overall_outside_count");
  iVar6 = param_3[7] - *(int *)(param_1 + 0x44c);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_controller_outside_count");
  iVar6 = param_3[8] - *(int *)(param_1 + 0x450);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_headset_outside_count");
  iVar6 = param_3[9] - *(int *)(param_1 + 0x454);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_setup_duration");
  fVar7 = (float)param_3[0x1c] - *(float *)(param_1 + 0x4a0);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_draw_duration");
  fVar7 = (float)param_3[0x1d] - *(float *)(param_1 + 0x4a4);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_verify_duration");
  fVar7 = (float)param_3[0x1e] - *(float *)(param_1 + 0x4a8);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_overall_trigger_duration");
  fVar7 = (float)param_3[0x1f] - *(float *)(param_1 + 0x4ac);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_controller_trigger_duration");
  fVar7 = (float)param_3[0x20] - *(float *)(param_1 + 0x4b0);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_headset_trigger_duration");
  fVar7 = (float)param_3[0x21] - *(float *)(param_1 + 0x4b4);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_overall_outside_duration");
  fVar7 = (float)param_3[0x22] - *(float *)(param_1 + 0x4b8);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_controller_outside_duration");
  fVar7 = (float)param_3[0x23] - *(float *)(param_1 + 0x4bc);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_headset_outside_duration");
  fVar7 = (float)param_3[0x24] - *(float *)(param_1 + 0x4c0);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_mapid_resuse_success_count");
  iVar6 = param_3[10] - *(int *)(param_1 + 0x458);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_mapid_resuse_fail_count");
  iVar6 = param_3[0xb] - *(int *)(param_1 + 0x45c);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_mapid_reuse_percentage");
  uVar2 = param_3[10] - *(int *)(param_1 + 0x458);
  if (uVar2 == 0) {
    fVar7 = 0.0;
  }
  else {
    fVar7 = ((float)uVar2 / (float)((param_3[0xb] + uVar2) - *(int *)(param_1 + 0x45c))) * 100.0;
  }
  if (0 < (int)fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,(int)fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_roomscale_count");
  iVar6 = param_3[0xd] - *(int *)(param_1 + 0x464);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_roomscale_duration");
  fVar7 = (float)param_3[0xf] - *(float *)(param_1 + 0x46c);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"tracking_type_3dof_count");
  iVar6 = param_3[0x10] - *(int *)(param_1 + 0x470);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"tracking_type_6dof_count");
  iVar6 = param_3[0x11] - *(int *)(param_1 + 0x474);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"tracking_type_3dof_duration");
  fVar7 = (float)param_3[0x12] - *(float *)(param_1 + 0x478);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"tracking_type_6dof_duration");
  fVar7 = (float)param_3[0x13] - *(float *)(param_1 + 0x47c);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_environment_status_flags_too_dark");
  iVar6 = param_3[0x14] - *(int *)(param_1 + 0x480);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_environment_status_flags_too_bright");
  iVar6 = param_3[0x15] - *(int *)(param_1 + 0x484);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_environment_status_flags_too_dark_duration");
  iVar6 = (int)((float)param_3[0x25] - *(float *)(param_1 + 0x4c4));
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_environment_status_flags_too_bright_duration");
  fVar7 = (float)param_3[0x26] - *(float *)(param_1 + 0x4c8);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_auto_floor_level_count");
  iVar6 = param_3[0x16] - *(int *)(param_1 + 0x488);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_manual_floor_level_count");
  iVar6 = param_3[0x17] - *(int *)(param_1 + 0x48c);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_auto_floor_height");
  if ((float)param_3[0x18] != *(float *)(param_1 + 0x490)) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,(float)param_3[0x18]);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_manual_floor_height");
  if ((float)param_3[0x19] != *(float *)(param_1 + 0x494)) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,(float)param_3[0x19]);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_paused_count");
  iVar6 = param_3[0x1a] - *(int *)(param_1 + 0x498);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_paused_duration");
  fVar7 = (float)param_3[0x1b] - *(float *)(param_1 + 0x49c);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_after_mount_in_black_reloc_duration");
  fVar7 = (float)param_3[0x27] - *(float *)(param_1 + 0x4cc);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_after_mount_in_black_reloc_count");
  iVar6 = param_3[0x28] - *(int *)(param_1 + 0x4d0);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_config_parm_settings_basic_count");
  iVar6 = param_3[0x29] - *(int *)(param_1 + 0x4d4);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_config_parm_settings_advanced_count");
  iVar6 = param_3[0x2a] - *(int *)(param_1 + 0x4d8);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_hmd_trigger_distance_value");
  fVar7 = (float)param_3[0x2b];
  if (fVar7 == *(float *)(param_1 + 0x4dc)) {
    fVar7 = -1.0;
  }
  if (0.0 <= fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_hmd_trigger_velocity_value");
  fVar7 = (float)param_3[0x2c];
  if (fVar7 == *(float *)(param_1 + 0x4e0)) {
    fVar7 = -1.0;
  }
  if (0.0 <= fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_hand_trigger_distance_value");
  fVar7 = (float)param_3[0x2d];
  if (fVar7 == *(float *)(param_1 + 0x4e4)) {
    fVar7 = -1.0;
  }
  if (0.0 <= fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_hand_trigger_velocity_value");
  fVar7 = (float)param_3[0x2e];
  if (fVar7 == *(float *)(param_1 + 0x4e8)) {
    fVar7 = -1.0;
  }
  if (0.0 <= fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_force_set_up_floor_count");
  iVar6 = param_3[0x30] - *(int *)(param_1 + 0x4f0);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_hmd_user_recenter_3dof_count");
  iVar6 = param_3[0x31] - *(int *)(param_1 + 0x4f4);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_hmd_user_recenter_6dof_count");
  iVar6 = param_3[0x32] - *(int *)(param_1 + 0x4f8);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"oculus_guardian_simple_setting_value");
  fVar7 = (float)param_3[0x2f];
  if (fVar7 == *(float *)(param_1 + 0x4ec)) {
    fVar7 = -1.0;
  }
  if (0.0 <= fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_tracking_type_3dof_in_mapped_space_count");
  uVar2 = param_3[0x33] - *(int *)(param_1 + 0x4fc);
  if (uVar2 != 0) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,(float)uVar2);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_clear_all_map_data_count");
  iVar6 = param_3[0x34] - *(int *)(param_1 + 0x500);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_passthrough_count");
  iVar6 = param_3[0x36] - *(int *)(param_1 + 0x508);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_passthrough_duration");
  fVar7 = (float)param_3[0x37] - *(float *)(param_1 + 0x50c);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_passthrough_ondemand_count");
  iVar6 = param_3[0x38] - *(int *)(param_1 + 0x510);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_denied_passthrough_ondemand_count");
  iVar6 = param_3[0x3a] - *(int *)(param_1 + 0x518);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"passthrough_ondemand_enabled_duration");
  fVar7 = (float)param_3[0x3b] - *(float *)(param_1 + 0x51c);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"passthrough_ondemand_disabled_duration");
  fVar7 = (float)param_3[0x3c] - *(float *)(param_1 + 0x520);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_passthrough_ondemand_duration");
  fVar7 = (float)param_3[0x39] - *(float *)(param_1 + 0x514);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_passthrough_environment_count");
  iVar6 = param_3[0x3d] - *(int *)(param_1 + 0x524);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_passthrough_environment_duration");
  fVar7 = (float)param_3[0x3e] - *(float *)(param_1 + 0x528);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_passthrough_time_warning_count");
  iVar6 = param_3[0x43] - *(int *)(param_1 + 0x53c);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_passthrough_dist_warning_count");
  iVar6 = param_3[0x44] - *(int *)(param_1 + 0x540);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_passthrough_remove_headset_count");
  iVar6 = param_3[0x45] - *(int *)(param_1 + 0x544);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_device_config_gk_success_count");
  iVar6 = param_3[0x46] - *(int *)(param_1 + 0x548);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_device_config_gk_failure_count");
  iVar6 = param_3[0x47] - *(int *)(param_1 + 0x54c);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_reloc_accept_count");
  iVar6 = param_3[0x4a] - *(int *)(param_1 + 0x558);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_reloc_reject_count");
  iVar6 = param_3[0x4b] - *(int *)(param_1 + 0x55c);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_draw_accept_count");
  iVar6 = param_3[0x4c] - *(int *)(param_1 + 0x560);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_draw_reject_count");
  iVar6 = param_3[0x4d] - *(int *)(param_1 + 0x564);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"oculus_quest_glanceable_bounds_enabled_count");
  iVar6 = param_3[0x4e] - *(int *)(param_1 + 0x568);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"oculus_quest_glanceable_bounds_triggered_count");
  iVar6 = param_3[0x4f] - *(int *)(param_1 + 0x56c);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_customization_color_count");
  iVar6 = param_3[0x3f] - *(int *)(param_1 + 0x52c);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_customization_color_teal_duration");
  fVar7 = (float)param_3[0x40] - *(float *)(param_1 + 0x530);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_customization_color_yellow_duration");
  fVar7 = (float)param_3[0x41] - *(float *)(param_1 + 0x534);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_customization_color_purple_duration");
  fVar7 = (float)param_3[0x42] - *(float *)(param_1 + 0x538);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"mr_couch_enabled_count");
  iVar6 = param_3[0x50] - *(int *)(param_1 + 0x570);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"mr_couch_disabled_count");
  iVar6 = param_3[0x51] - *(int *)(param_1 + 0x574);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"mr_couch_active_duration");
  fVar7 = (float)param_3[0x52] - *(float *)(param_1 + 0x578);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"mr_desk_enabled_count");
  iVar6 = param_3[0x53] - *(int *)(param_1 + 0x57c);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"mr_desk_disabled_count");
  iVar6 = param_3[0x54] - *(int *)(param_1 + 0x580);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"mr_desk_active_duration");
  fVar7 = (float)param_3[0x55] - *(float *)(param_1 + 0x584);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_distance_traveled");
  fVar7 = (float)param_3[0x56] - *(float *)(param_1 + 0x588);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"mr_couch_active_space_duration");
  fVar7 = (float)param_3[0x62] - *(float *)(param_1 + 0x5b8);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"mr_desk_active_space_duration");
  fVar7 = (float)param_3[99] - *(float *)(param_1 + 0x5bc);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"roomscale_active_space_duration");
  fVar7 = (float)param_3[100] - *(float *)(param_1 + 0x5c0);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"stationary_active_space_duration");
  fVar7 = (float)param_3[0x65] - *(float *)(param_1 + 0x5c4);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"intrusion_detection_count");
  iVar6 = param_3[0x58] - *(int *)(param_1 + 0x590);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"intrusion_detection_duration");
  fVar7 = (float)param_3[0x59] - *(float *)(param_1 + 0x594);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"intrusion_detection_enabled_state");
  if (0 < param_3[0x5a]) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,param_3[0x5a]);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"intrusion_detection_area_sensitivity");
  if (0.0 < (float)param_3[0x5b]) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,(float)param_3[0x5b]);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"intrusion_detection_boundary_sensitivity");
  if (0.0 < (float)param_3[0x5c]) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,(float)param_3[0x5c]);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"intrusion_detection_distance");
  if (0.0 < (float)param_3[0x5d]) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,(float)param_3[0x5d]);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_stationary_count");
  iVar6 = param_3[0xc] - *(int *)(param_1 + 0x460);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_stationary_duration");
  fVar7 = (float)param_3[0xe] - *(float *)(param_1 + 0x468);
  if (0.0 < fVar7) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,fVar7);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_directional_passthrough_triggered_count");
  iVar6 = param_3[0x5e] - *(int *)(param_1 + 0x5a8);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_stationary_enabled_count");
  iVar6 = param_3[0x5f] - *(int *)(param_1 + 0x5ac);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_stationary_disabled_count");
  iVar6 = param_3[0x60] - *(int *)(param_1 + 0x5b0);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"guardian_stationary_not_now_count");
  iVar6 = param_3[0x61] - *(int *)(param_1 + 0x5b4);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  FUN_002ca5f0(local_a0,"reality_tuner_value");
  iVar6 = param_3[0x66] - *(int *)(param_1 + 0x5c8);
  if (0 < iVar6) {
    ovrUnifiedTelemetry::SetExtra(this,(shared_ptr *)&local_58,local_a0,iVar6);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  ovrUnifiedTelemetry::Record(this,(shared_ptr *)&local_58,false);
  if (((byte)local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  FUN_00318ca4(auStack_70);
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)local_50 + 0x10))(local_50);
    std::__ndk1::__shared_weak_count::__release_weak(local_50);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

