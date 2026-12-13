// libguardian.so  00341830  depth=0
// calls FUN_00341b6c
// calls FUN_00341bd0
// calls FUN_00341c30
// calls FUN_00341c94
// refs "first_time_nux_allow_guardian"
// refs "guardian_debug_always_show_enabled"
// refs "guardian_debug_ui_enabled"
// refs "guardian_paused"
// refs "intrusion_detection_boundary_sensitivity"

void FUN_00341830(long *param_1,long *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  char *pcVar5;
  char *__s1;
  
  std::__ndk1::mutex::lock((mutex *)(param_1 + 0xf));
  puVar2 = (undefined8 *)(**(code **)(*param_2 + 0x10))(param_2);
  puVar3 = (undefined8 *)(**(code **)(*param_2 + 0x18))(param_2);
  if (puVar2 != puVar3) {
    do {
      __s1 = (char *)*puVar2;
      iVar1 = strcmp(__s1,"intrusion_detection_enabled");
      if (iVar1 == 0) {
        FUN_00341b6c(param_1,"intrusion_detection_enabled",param_1 + 2);
      }
      else {
        iVar1 = strcmp(__s1,"intrusion_detection_area_sensitivity");
        pcVar5 = "intrusion_detection_area_sensitivity";
        plVar4 = param_1 + 3;
        if ((iVar1 == 0) ||
           (iVar1 = strcmp(__s1,"intrusion_detection_boundary_sensitivity"),
           pcVar5 = "intrusion_detection_boundary_sensitivity", plVar4 = param_1 + 4, iVar1 == 0)) {
          FUN_00341bd0(param_1,pcVar5,plVar4);
        }
        else {
          iVar1 = strcmp(__s1,"intrusion_detection_distance");
          if (iVar1 == 0) {
            FUN_00341c30(param_1,"intrusion_detection_distance",param_1 + 5);
          }
          else {
            iVar1 = strcmp(__s1,"world_from_imu_y_offset");
            if (iVar1 == 0) {
              FUN_00341c94(param_1,"world_from_imu_y_offset",(long)param_1 + 0x2c);
            }
            else {
              pcVar5 = "passthrough_on_demand_enabled";
              iVar1 = strcmp(__s1,"passthrough_on_demand_enabled");
              plVar4 = param_1 + 6;
              if (iVar1 != 0) {
                pcVar5 = "guardian_paused";
                iVar1 = strcmp(__s1,"guardian_paused");
                plVar4 = (long *)((long)param_1 + 0x31);
                if (iVar1 != 0) {
                  pcVar5 = "first_time_nux_allow_guardian";
                  iVar1 = strcmp(__s1,"first_time_nux_allow_guardian");
                  plVar4 = (long *)((long)param_1 + 0x32);
                  if (iVar1 != 0) {
                    iVar1 = strcmp(__s1,"first_time_nux_complete");
                    if (iVar1 == 0) {
                      FUN_00341b6c(param_1,"first_time_nux_complete",(long)param_1 + 0x33);
                      goto LAB_00341b24;
                    }
                    pcVar5 = "seen_room_capture_privacy_dialog";
                    iVar1 = strcmp(__s1,"seen_room_capture_privacy_dialog");
                    plVar4 = (long *)((long)param_1 + 0x34);
                    if (iVar1 != 0) {
                      pcVar5 = "intrusion_detection_has_seen_nux";
                      iVar1 = strcmp(__s1,"intrusion_detection_has_seen_nux");
                      plVar4 = (long *)((long)param_1 + 0x35);
                      if (iVar1 != 0) {
                        pcVar5 = "guardian_debug_ui_enabled";
                        iVar1 = strcmp(__s1,"guardian_debug_ui_enabled");
                        plVar4 = (long *)((long)param_1 + 0x36);
                        if (iVar1 != 0) {
                          pcVar5 = "guardian_debug_always_show_enabled";
                          iVar1 = strcmp(__s1,"guardian_debug_always_show_enabled");
                          plVar4 = (long *)((long)param_1 + 0x37);
                          if (iVar1 != 0) {
                            iVar1 = strcmp(__s1,"current_user");
                            if (iVar1 == 0) {
                              (**(code **)(*param_1 + 0x80))(param_1);
                            }
                            goto LAB_00341b24;
                          }
                        }
                      }
                    }
                  }
                }
              }
              FUN_00341b6c(param_1,pcVar5,plVar4);
            }
          }
        }
      }
LAB_00341b24:
      puVar2 = puVar2 + 1;
      puVar3 = (undefined8 *)(**(code **)(*param_2 + 0x18))(param_2);
    } while (puVar2 != puVar3);
  }
  std::__ndk1::mutex::unlock((mutex *)(param_1 + 0xf));
  return;
}

