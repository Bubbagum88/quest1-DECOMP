// libguardian.so  00341e64  depth=0
// calls FUN_00341b6c
// calls FUN_00341bd0
// calls FUN_00341c30
// calls FUN_00341c94
// refs "first_time_nux_allow_guardian"
// refs "guardian_debug_always_show_enabled"
// refs "guardian_debug_ui_enabled"
// refs "guardian_paused"
// refs "intrusion_detection_boundary_sensitivity"

void FUN_00341e64(long param_1)

{
  FUN_00341b6c(param_1,"intrusion_detection_enabled",param_1 + 0x10);
  FUN_00341bd0(param_1,"intrusion_detection_area_sensitivity",param_1 + 0x18);
  FUN_00341bd0(param_1,"intrusion_detection_boundary_sensitivity",param_1 + 0x20);
  FUN_00341c30(param_1,"intrusion_detection_distance",param_1 + 0x28);
  FUN_00341c94(param_1,"world_from_imu_y_offset",param_1 + 0x2c);
  FUN_00341b6c(param_1,"passthrough_on_demand_enabled",param_1 + 0x30);
  FUN_00341b6c(param_1,"guardian_paused",param_1 + 0x31);
  FUN_00341b6c(param_1,"first_time_nux_allow_guardian",param_1 + 0x32);
  FUN_00341b6c(param_1,"first_time_nux_complete",param_1 + 0x33);
  FUN_00341b6c(param_1,"seen_room_capture_privacy_dialog",param_1 + 0x34);
  FUN_00341b6c(param_1,"intrusion_detection_has_seen_nux",param_1 + 0x35);
  FUN_00341b6c(param_1,"guardian_debug_ui_enabled",param_1 + 0x36);
  FUN_00341b6c(param_1,"guardian_debug_always_show_enabled",param_1 + 0x37);
  return;
}

