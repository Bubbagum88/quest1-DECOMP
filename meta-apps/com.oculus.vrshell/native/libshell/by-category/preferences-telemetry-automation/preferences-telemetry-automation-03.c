// preferences-telemetry-automation part 3 of 3. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00348704  TelemetryProvider__FUN_00348704  [neighbor]
//   00348950  TelemetryProvider__FUN_00348950  [neighbor]
//   00348b0c  TelemetryProvider__FUN_00348b0c  [neighbor]
//   00348cac  TelemetryProvider__FUN_00348cac  [neighbor]
//   00348d10  TelemetryProvider__FUN_00348d10  [source]
//   003492a0  TelemetryProvider__FUN_003492a0  [source]
//   0038fb34  UserIdentity__FUN_0038fb34  [source]
//   0038fb7c  UserIdentity__FUN_0038fb7c  [source]
//   0038fbd8  UserIdentity__FUN_0038fbd8  [source]
//   0038fc24  FUN_0038fc24  [none]
//   0038fc40  FUN_0038fc40  [none]
//   00390000  FUN_00390000  [none]
//   0039002c  _INIT_199  [symbol]
//   00390a98  FUN_00390a98  [none]
//   00393154  FUN_00393154  [none]
//   003931f8  FUN_003931f8  [none]
//   00393214  FUN_00393214  [none]
//   003932e0  _INIT_201  [symbol]
//   00393708  FUN_00393708  [none]
//   0039375c  FUN_0039375c  [none]
//   003937dc  FUN_003937dc  [none]
//   00393890  FUN_00393890  [none]
//   00394bb0  FUN_00394bb0  [none]
//   00394e08  FUN_00394e08  [none]
//   00394f78  FUN_00394f78  [none]
//   003950a8  FUN_003950a8  [none]
//   00395134  FUN_00395134  [none]
//   0039517c  FUN_0039517c  [none]
//   00395210  FUN_00395210  [none]
//   0039531c  FUN_0039531c  [none]
//   003953bc  FUN_003953bc  [none]
//   00395440  FUN_00395440  [none]
//   0039548c  FUN_0039548c  [none]
//   003954b4  FUN_003954b4  [none]
//   0039556c  FUN_0039556c  [none]
//   00395572  FUN_00395572  [none]

// ==== 00348704  FUN_00348704  size=440

void FUN_00348704(undefined4 *param_1,undefined4 param_2,undefined4 param_3,byte *param_4,
                 byte *param_5)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *local_24;
  undefined4 ***local_20;
  undefined4 **local_1c;
  
  piVar1 = (int *)(**(code **)(*(int *)*param_1 + 0xc))
                            ((int *)*param_1,"oculus_vrshell_multiapp_external_drag_drop");
  if ((*(byte *)(param_1 + 3) & 1) == 0) {
    iVar2 = (int)param_1 + 0xd;
  }
  else {
    iVar2 = param_1[5];
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"oc_shell_session_id",iVar2);
  if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
    iVar2 = (int)param_1 + 0x41;
  }
  else {
    iVar2 = param_1[0x12];
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"oc_shell_mount_session_id",iVar2);
  (**(code **)(*piVar1 + 0x24))(piVar1,"oc_shell_in_overlay",*(undefined1 *)(param_1 + 9));
  if ((*(byte *)(param_1 + 10) & 1) == 0) {
    iVar2 = (int)param_1 + 0x29;
  }
  else {
    iVar2 = param_1[0xc];
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"oc_shell_active_input",iVar2);
  (**(code **)(*piVar1 + 0x10))(piVar1,"end_reason",param_2);
  (**(code **)(*piVar1 + 0x18))(piVar1,"duration_seconds",param_3);
  pbVar3 = *(byte **)(param_4 + 8);
  if ((*param_4 & 1) == 0) {
    pbVar3 = param_4 + 1;
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"draggable_id",pbVar3);
  pbVar3 = *(byte **)(param_4 + 0x14);
  if ((param_4[0xc] & 1) == 0) {
    pbVar3 = param_4 + 0xd;
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"source_id",pbVar3);
  (**(code **)(*piVar1 + 0x1c))(piVar1,"source_monitor_id",*(undefined4 *)(param_4 + 0x18));
  (**(code **)(*piVar1 + 0x1c))(piVar1,"source_panel_id",*(undefined4 *)(param_4 + 0x1c));
  if ((param_4[0x20] & 1) == 0) {
    if (1 < param_4[0x20]) {
      param_4 = param_4 + 0x21;
LAB_003487fc:
      (**(code **)(*piVar1 + 0x10))(piVar1,"source_component_name",param_4);
    }
  }
  else if (*(int *)(param_4 + 0x24) != 0) {
    param_4 = *(byte **)(param_4 + 0x28);
    goto LAB_003487fc;
  }
  if (param_5 != (byte *)0x0) {
    if ((param_5[0xc] & 1) == 0) {
      pbVar3 = param_5 + 0xd;
    }
    else {
      pbVar3 = *(byte **)(param_5 + 0x14);
    }
    (**(code **)(*piVar1 + 0x10))(piVar1,"target_id",pbVar3);
    if ((*param_5 & 1) == 0) {
      pbVar3 = param_5 + 1;
    }
    else {
      pbVar3 = *(byte **)(param_5 + 8);
    }
    (**(code **)(*piVar1 + 0x10))(piVar1,"target_drag_data_type",pbVar3);
    (**(code **)(*piVar1 + 0x1c))(piVar1,"target_monitor_id",*(undefined4 *)(param_5 + 0x18));
    (**(code **)(*piVar1 + 0x1c))(piVar1,"target_panel_id",*(undefined4 *)(param_5 + 0x1c));
    if ((param_5[0x20] & 1) == 0) {
      if (param_5[0x20] < 2) goto LAB_0034887c;
      param_5 = param_5 + 0x21;
    }
    else {
      if (*(int *)(param_5 + 0x24) == 0) goto LAB_0034887c;
      param_5 = *(byte **)(param_5 + 0x28);
    }
    (**(code **)(*piVar1 + 0x10))(piVar1,"target_component_name",param_5);
  }
LAB_0034887c:
  (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1,piVar1,0);
  local_24 = &DAT_006ce0e4;
  DataMemoryBarrier(0x1b);
  if (DAT_006ce0e8 != -1) {
    local_1c = &local_24;
    local_20 = &local_1c;
    std::__ndk1::__call_once((ulong *)&DAT_006ce0e8,&local_20,(_func_void_void_ptr *)0x34a2a1);
  }
  (*DAT_006ce0e4)(3,0,piVar1);
  return;
}


// ==== 00348950  FUN_00348950  size=316

void FUN_00348950(undefined4 *param_1,byte *param_2,byte *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,byte *param_7,undefined4 param_8)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *local_28;
  undefined1 **local_24;
  undefined1 *local_20;
  
  piVar1 = (int *)(**(code **)(*(int *)*param_1 + 0xc))
                            ((int *)*param_1,"oculus_vrshell_multiapp_control_bar_action");
  if ((*(byte *)(param_1 + 3) & 1) == 0) {
    iVar2 = (int)param_1 + 0xd;
  }
  else {
    iVar2 = param_1[5];
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"oc_shell_session_id",iVar2);
  if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
    iVar2 = (int)param_1 + 0x41;
  }
  else {
    iVar2 = param_1[0x12];
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"oc_shell_mount_session_id",iVar2);
  (**(code **)(*piVar1 + 0x24))(piVar1,"oc_shell_in_overlay",*(undefined1 *)(param_1 + 9));
  if ((*(byte *)(param_1 + 10) & 1) == 0) {
    iVar2 = (int)param_1 + 0x29;
  }
  else {
    iVar2 = param_1[0xc];
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"oc_shell_active_input",iVar2);
  pbVar3 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"action_type",pbVar3);
  pbVar3 = *(byte **)(param_3 + 8);
  if ((*param_3 & 1) == 0) {
    pbVar3 = param_3 + 1;
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"action",pbVar3);
  (**(code **)(*piVar1 + 0x24))(piVar1,"auto_close",param_4);
  (**(code **)(*piVar1 + 0x1c))(piVar1,"monitor_id",param_5);
  (**(code **)(*piVar1 + 0x1c))(piVar1,"panel_id",param_6);
  pbVar3 = *(byte **)(param_7 + 8);
  if ((*param_7 & 1) == 0) {
    pbVar3 = param_7 + 1;
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"component_name",pbVar3);
  (**(code **)(*piVar1 + 0x24))(piVar1,"overflow_menu_visible",param_8);
  (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1,piVar1,0);
  local_28 = &DAT_006ce0e4;
  DataMemoryBarrier(0x1b);
  if (DAT_006ce0e8 != -1) {
    local_24 = &local_20;
    local_20 = (undefined1 *)&local_28;
    std::__ndk1::__call_once((ulong *)&DAT_006ce0e8,&local_24,(_func_void_void_ptr *)0x34a2a1);
  }
  (*DAT_006ce0e4)(3,0,piVar1);
  return;
}


// ==== 00348b0c  FUN_00348b0c  size=298

void FUN_00348b0c(undefined4 *param_1,byte *param_2,undefined4 param_3,byte *param_4,byte *param_5,
                 byte *param_6)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *local_28;
  undefined1 **local_24;
  undefined1 *local_20;
  
  piVar1 = (int *)(**(code **)(*(int *)*param_1 + 0xc))((int *)*param_1,"oculus_vrshell_animation");
  if ((*(byte *)(param_1 + 3) & 1) == 0) {
    iVar2 = (int)param_1 + 0xd;
  }
  else {
    iVar2 = param_1[5];
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"oc_shell_session_id",iVar2);
  if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
    iVar2 = (int)param_1 + 0x41;
  }
  else {
    iVar2 = param_1[0x12];
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"oc_shell_mount_session_id",iVar2);
  (**(code **)(*piVar1 + 0x24))(piVar1,"oc_shell_in_overlay",*(undefined1 *)(param_1 + 9));
  if ((*(byte *)(param_1 + 10) & 1) == 0) {
    iVar2 = (int)param_1 + 0x29;
  }
  else {
    iVar2 = param_1[0xc];
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"oc_shell_active_input",iVar2);
  pbVar3 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"animation_id",pbVar3);
  (**(code **)(*piVar1 + 0x18))(piVar1,"duration_seconds",param_3);
  pbVar3 = *(byte **)(param_4 + 8);
  if ((*param_4 & 1) == 0) {
    pbVar3 = param_4 + 1;
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"property",pbVar3);
  pbVar3 = *(byte **)(param_5 + 8);
  if ((*param_5 & 1) == 0) {
    pbVar3 = param_5 + 1;
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"animatable_id",pbVar3);
  pbVar3 = *(byte **)(param_6 + 8);
  if ((*param_6 & 1) == 0) {
    pbVar3 = param_6 + 1;
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"result",pbVar3);
  (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1,piVar1,0);
  local_28 = &DAT_006ce0e4;
  DataMemoryBarrier(0x1b);
  if (DAT_006ce0e8 != -1) {
    local_24 = &local_20;
    local_20 = (undefined1 *)&local_28;
    std::__ndk1::__call_once((ulong *)&DAT_006ce0e8,&local_24,(_func_void_void_ptr *)0x34a2a1);
  }
  (*DAT_006ce0e4)(3,0,piVar1);
  return;
}


// ==== 00348cac  FUN_00348cac  size=86

void FUN_00348cac(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined8 local_20;
  undefined4 local_18;
  
  if ((*(byte *)(param_1 + 0xc) & 1) == 0) {
    iVar2 = param_1 + 0xd;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x14);
  }
  iVar1 = *(int *)(param_1 + 0x4c) + 1;
  *(int *)(param_1 + 0x4c) = iVar1;
  pcVar3 = "M";
  if (param_2 == 0) {
    pcVar3 = "U";
  }
  FUN_004c4bbc(&local_20,"%s-%s-%ld",iVar2,pcVar3,iVar1);
  if ((*(byte *)(param_1 + 0x40) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x48));
  }
  *(undefined4 *)(param_1 + 0x48) = local_18;
  *(undefined8 *)(param_1 + 0x40) = local_20;
  return;
}


// ==== 00348d10  FUN_00348d10  size=1060

void FUN_00348d10(undefined4 *param_1,byte *param_2,byte *param_3,int *param_4,int *param_5,
                 int *param_6,int *param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10
                 )

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  byte local_d0 [8];
  undefined4 local_c8;
  byte local_c4 [8];
  undefined4 local_bc;
  undefined1 auStack_b8 [24];
  undefined1 auStack_a0 [24];
  byte local_88 [8];
  undefined4 local_80;
  byte local_7c [8];
  undefined4 local_74;
  undefined4 *local_70 [6];
  undefined4 *local_58 [6];
  undefined4 local_40;
  int local_38;
  
  piVar1 = (int *)(**(code **)(*(int *)*param_1 + 0xc))
                            ((int *)*param_1,"oculus_vrshell_multiapp_desktop_state");
  if ((*(byte *)(param_1 + 3) & 1) == 0) {
    iVar3 = (int)param_1 + 0xd;
  }
  else {
    iVar3 = param_1[5];
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"oc_shell_session_id",iVar3);
  if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
    iVar3 = (int)param_1 + 0x41;
  }
  else {
    iVar3 = param_1[0x12];
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"oc_shell_mount_session_id",iVar3);
  (**(code **)(*piVar1 + 0x24))(piVar1,"oc_shell_in_overlay",*(undefined1 *)(param_1 + 9));
  if ((*(byte *)(param_1 + 10) & 1) == 0) {
    iVar3 = (int)param_1 + 0x29;
  }
  else {
    iVar3 = param_1[0xc];
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"oc_shell_active_input",iVar3);
  if ((param_4[1] - *param_4 >> 2) * -0x55555555 - (param_5[1] - *param_5 >> 2) != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Analytics/TelemetryProvider.cpp",
                 "%s:%d: Invariant failure (%s).Desktop state component names vector and panelIds vector sizes do not match. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Analytics/TelemetryProvider.cpp",0x437,
                 "componentNames.size() == panelIds.size()");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((param_6[1] - *param_6 >> 2) * -0x55555555 - (param_7[1] - *param_7 >> 2) != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Analytics/TelemetryProvider.cpp",
                 "%s:%d: Invariant failure (%s).Desktop state component names vector and panelIds vector sizes do not match. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Analytics/TelemetryProvider.cpp",0x43a,
                 "backgroundComponents.size() == backgroundIds.size()");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  pbVar4 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar4 = param_2 + 1;
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"desktop_location",pbVar4);
  if ((*param_3 & 1) == 0) {
    param_3 = param_3 + 1;
  }
  else {
    param_3 = *(byte **)(param_3 + 8);
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"desktop_type",param_3);
  FUN_00502154(local_58,0);
  FUN_00502154(local_70,0);
  iVar3 = *param_4;
  if (param_4[1] != iVar3) {
    iVar5 = 0;
    uVar6 = 0;
    do {
      std::__ndk1::to_string((int)local_7c);
      uVar2 = FUN_005051d6(local_58,local_7c);
      FUN_00502588(&local_40,iVar3 + iVar5);
      FUN_005028b4(uVar2,&local_40);
      FUN_005027f0(&local_40);
      if ((local_7c[0] & 1) != 0) {
        __wrap__ZdlPv(local_74);
      }
      iVar3 = *param_5;
      if ((uint)(param_5[1] - iVar3 >> 2) <= uVar6) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
      }
      std::__ndk1::to_string((int)local_88);
      uVar2 = FUN_005051d6(local_70,local_88);
      FUN_005021c4(&local_40,*(undefined4 *)(iVar3 + uVar6 * 4));
      FUN_005028b4(uVar2,&local_40);
      FUN_005027f0(&local_40);
      if ((local_88[0] & 1) != 0) {
        __wrap__ZdlPv(local_80);
      }
      iVar3 = *param_4;
      iVar5 = iVar5 + 0xc;
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)((param_4[1] - iVar3 >> 2) * -0x55555555));
  }
  FUN_004fde70(&local_40,local_58);
  iVar3 = local_38;
  if (((uint)local_40 & 1) == 0) {
    iVar3 = (int)&local_40 + 1;
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"active_component_names",iVar3);
  if (((uint)local_40 & 1) != 0) {
    __wrap__ZdlPv(local_38);
  }
  FUN_004fde70(&local_40,local_70);
  iVar3 = local_38;
  if (((uint)local_40 & 1) == 0) {
    iVar3 = (int)&local_40 + 1;
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"active_panel_ids",iVar3);
  if (((uint)local_40 & 1) != 0) {
    __wrap__ZdlPv(local_38);
  }
  if (param_6[1] != *param_6) {
    FUN_00502154(auStack_a0,0);
    FUN_00502154(auStack_b8,0);
    iVar3 = *param_6;
    if (param_6[1] != iVar3) {
      iVar5 = 0;
      uVar6 = 0;
      do {
        std::__ndk1::to_string((int)local_c4);
        uVar2 = FUN_005051d6(auStack_a0,local_c4);
        FUN_00502588(&local_40,iVar3 + iVar5);
        FUN_005028b4(uVar2,&local_40);
        FUN_005027f0(&local_40);
        if ((local_c4[0] & 1) != 0) {
          __wrap__ZdlPv(local_bc);
        }
        iVar3 = *param_7;
        if ((uint)(param_7[1] - iVar3 >> 2) <= uVar6) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
        }
        std::__ndk1::to_string((int)local_d0);
        uVar2 = FUN_005051d6(auStack_b8,local_d0);
        FUN_005021c4(&local_40,*(undefined4 *)(iVar3 + uVar6 * 4));
        FUN_005028b4(uVar2,&local_40);
        FUN_005027f0(&local_40);
        if ((local_d0[0] & 1) != 0) {
          __wrap__ZdlPv(local_c8);
        }
        iVar5 = iVar5 + 0xc;
        iVar3 = *param_6;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)((param_6[1] - iVar3 >> 2) * -0x55555555));
    }
    FUN_004fde70(&local_40,auStack_a0);
    iVar3 = local_38;
    if (((uint)local_40 & 1) == 0) {
      iVar3 = (int)&local_40 + 1;
    }
    (**(code **)(*piVar1 + 0x10))(piVar1,"background_component_names",iVar3);
    if (((uint)local_40 & 1) != 0) {
      __wrap__ZdlPv(local_38);
    }
    FUN_004fde70(&local_40,auStack_b8);
    iVar3 = local_38;
    if (((uint)local_40 & 1) == 0) {
      iVar3 = (int)&local_40 + 1;
    }
    (**(code **)(*piVar1 + 0x10))(piVar1,"background_panel_ids",iVar3);
    if (((uint)local_40 & 1) != 0) {
      __wrap__ZdlPv(local_38);
    }
    FUN_005027f0(auStack_b8);
    FUN_005027f0(auStack_a0);
  }
  (**(code **)(*piVar1 + 0x24))(piVar1,"is_full_multiapp",1);
  (**(code **)(*piVar1 + 0x1c))(piVar1,"duration_in_seconds",param_8);
  (**(code **)(*piVar1 + 0x1c))(piVar1,"number_of_skipped_states",param_9);
  (**(code **)(*piVar1 + 0x1c))(piVar1,"skip_state_threshold_in_seconds",param_10);
  (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1,piVar1,0);
  FUN_005027f0(local_70);
  FUN_005027f0(local_58);
  local_70[0] = &DAT_006ce0e4;
  DataMemoryBarrier(0x1b);
  if (DAT_006ce0e8 != -1) {
    local_58[0] = &local_40;
    local_40 = local_70;
    std::__ndk1::__call_once((ulong *)&DAT_006ce0e8,local_58,(_func_void_void_ptr *)0x34a2a1);
  }
  (*DAT_006ce0e4)(3,0,piVar1);
  return;
}


// ==== 003492a0  FUN_003492a0  size=894

void FUN_003492a0(undefined4 *param_1,byte *param_2,byte *param_3,undefined4 param_4,
                 undefined8 param_5,byte *param_6,byte *param_7,undefined4 param_8,int *param_9,
                 int *param_10,int *param_11,int *param_12)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  byte local_78 [8];
  undefined4 local_70;
  byte local_6c [8];
  undefined4 local_64;
  undefined4 *local_60 [6];
  undefined4 local_48;
  int local_40;
  undefined4 *local_28;
  
  if ((param_9[1] - *param_9 >> 2) * -0x55555555 - (param_10[1] - *param_10 >> 2) != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Analytics/TelemetryProvider.cpp",
                 "%s:%d: Invariant failure (%s).Active Apps Component Names vector and Active Apps Panel Ids vector sizes do not match. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Analytics/TelemetryProvider.cpp",0x477,
                 "activeAppsComponentNames.size() == activeAppsPanelIds.size()");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((param_11[1] - *param_11 >> 2) * -0x55555555 - (param_12[1] - *param_12 >> 2) != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Analytics/TelemetryProvider.cpp",
                 "%s:%d: Invariant failure (%s).Background Component Names vector and Background Panel Ids vector sizes do not match. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Analytics/TelemetryProvider.cpp",0x47b,
                 "backgroundComponentNames.size() == backgroundPanelIds.size()");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  piVar1 = (int *)(**(code **)(*(int *)*param_1 + 0xc))
                            ((int *)*param_1,"oculus_vrshell_desktop_panel_location_changed");
  if ((*(byte *)(param_1 + 3) & 1) == 0) {
    iVar3 = (int)param_1 + 0xd;
  }
  else {
    iVar3 = param_1[5];
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"oc_shell_session_id",iVar3);
  if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
    iVar3 = (int)param_1 + 0x41;
  }
  else {
    iVar3 = param_1[0x12];
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"oc_shell_mount_session_id",iVar3);
  (**(code **)(*piVar1 + 0x24))(piVar1,"oc_shell_in_overlay",*(undefined1 *)(param_1 + 9));
  if ((*(byte *)(param_1 + 10) & 1) == 0) {
    iVar3 = (int)param_1 + 0x29;
  }
  else {
    iVar3 = param_1[0xc];
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"oc_shell_active_input",iVar3);
  pbVar4 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar4 = param_2 + 1;
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"source_location",pbVar4);
  pbVar4 = *(byte **)(param_3 + 8);
  if ((*param_3 & 1) == 0) {
    pbVar4 = param_3 + 1;
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"destination_location",pbVar4);
  (**(code **)(*piVar1 + 0x14))
            (piVar1,"time_spent_in_previous_location",(int)param_5,(int)((ulonglong)param_5 >> 0x20)
            );
  if ((*param_6 & 1) == 0) {
    if (*param_6 < 2) goto LAB_003493f4;
    param_6 = param_6 + 1;
  }
  else {
    if (*(int *)(param_6 + 4) == 0) goto LAB_003493f4;
    param_6 = *(byte **)(param_6 + 8);
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"focused_app_component",param_6);
  pbVar4 = *(byte **)(param_7 + 8);
  if ((*param_7 & 1) == 0) {
    pbVar4 = param_7 + 1;
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,"focused_app_apk",pbVar4);
  (**(code **)(*piVar1 + 0x1c))(piVar1,"focused_app_panel_id",param_8);
LAB_003493f4:
  if (param_9[1] != *param_9) {
    FUN_00502154(local_60,0);
    iVar3 = *param_9;
    if (param_9[1] != iVar3) {
      iVar6 = 0;
      uVar5 = 0;
      do {
        if ((uint)(param_10[1] - *param_10 >> 2) <= uVar5) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
        }
        std::__ndk1::to_string((int)local_6c);
        uVar2 = FUN_005051d6(local_60,local_6c);
        FUN_00502588(&local_48,iVar3 + iVar6);
        FUN_005028b4(uVar2,&local_48);
        FUN_005027f0(&local_48);
        if ((local_6c[0] & 1) != 0) {
          __wrap__ZdlPv(local_64);
        }
        iVar3 = *param_9;
        iVar6 = iVar6 + 0xc;
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)((param_9[1] - iVar3 >> 2) * -0x55555555));
    }
    FUN_004fde70(&local_48,local_60);
    iVar3 = local_40;
    if (((uint)local_48 & 1) == 0) {
      iVar3 = (int)&local_48 + 1;
    }
    (**(code **)(*piVar1 + 0x10))(piVar1,"active_apps",iVar3);
    if (((uint)local_48 & 1) != 0) {
      __wrap__ZdlPv(local_40);
    }
    FUN_005027f0(local_60);
  }
  if (param_11[1] != *param_11) {
    FUN_00502154(local_60,0);
    iVar3 = *param_11;
    if (param_11[1] != iVar3) {
      iVar6 = 0;
      uVar5 = 0;
      do {
        if ((uint)(param_12[1] - *param_12 >> 2) <= uVar5) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
        }
        std::__ndk1::to_string((int)local_78);
        uVar2 = FUN_005051d6(local_60,local_78);
        FUN_00502588(&local_48,iVar3 + iVar6);
        FUN_005028b4(uVar2,&local_48);
        FUN_005027f0(&local_48);
        if ((local_78[0] & 1) != 0) {
          __wrap__ZdlPv(local_70);
        }
        iVar6 = iVar6 + 0xc;
        iVar3 = *param_11;
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)((param_11[1] - iVar3 >> 2) * -0x55555555));
    }
    FUN_004fde70(&local_48,local_60);
    iVar3 = local_40;
    if (((uint)local_48 & 1) == 0) {
      iVar3 = (int)&local_48 + 1;
    }
    (**(code **)(*piVar1 + 0x10))(piVar1,"background_apps",iVar3);
    if (((uint)local_48 & 1) != 0) {
      __wrap__ZdlPv(local_40);
    }
    FUN_005027f0(local_60);
  }
  (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1,piVar1,0);
  local_28 = &DAT_006ce0e4;
  DataMemoryBarrier(0x1b);
  if (DAT_006ce0e8 != -1) {
    local_48 = &local_28;
    local_60[0] = &local_48;
    std::__ndk1::__call_once((ulong *)&DAT_006ce0e8,local_60,(_func_void_void_ptr *)0x34a2a1);
  }
  (*DAT_006ce0e4)(3,0,piVar1);
  return;
}


// ==== 0038fb34  FUN_0038fb34  size=58

undefined1 FUN_0038fb34(int param_1)

{
  undefined1 uVar1;
  
  if (*(char *)(param_1 + 0x28) != '\0') {
    std::__ndk1::mutex::lock();
    uVar1 = *(undefined1 *)(param_1 + 0x1c);
    std::__ndk1::mutex::unlock();
    return uVar1;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/UserIdentity.cpp",
               "%s:%d: Invariant failure (%s). Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/Configuration/UserIdentity.cpp",0x23,
               "hasInitialUserResponse");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0038fb7c  FUN_0038fb7c  size=64

void FUN_0038fb7c(basic_string *param_1,int param_2)

{
  if (*(char *)(param_2 + 0x28) != '\0') {
    std::__ndk1::mutex::lock();
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(param_1);
    std::__ndk1::mutex::unlock();
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/UserIdentity.cpp",
               "%s:%d: Invariant failure (%s). Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/Configuration/UserIdentity.cpp",0x2a,
               "hasInitialUserResponse");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0038fbd8  FUN_0038fbd8  size=62

undefined8 FUN_0038fbd8(int param_1)

{
  undefined8 uVar1;
  
  if (*(char *)(param_1 + 0x28) != '\0') {
    std::__ndk1::mutex::lock();
    uVar1 = *(undefined8 *)(param_1 + 0x20);
    std::__ndk1::mutex::unlock();
    return uVar1;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/UserIdentity.cpp",
               "%s:%d: Invariant failure (%s). Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/Configuration/UserIdentity.cpp",0x31,
               "hasInitialUserResponse");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0038fc24  FUN_0038fc24  size=22

undefined4 FUN_0038fc24(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_001b2770(&DAT_006cfb3c,param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x14);
  }
  return uVar2;
}


// ==== 0038fc40  FUN_0038fc40  size=8

void FUN_0038fc40(undefined4 param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0038fc44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_0038fc48 + (uint)*(ushort *)(&DAT_0038fc48 + param_2 * 2) * 2))();
  return;
}


// ==== 00390000  FUN_00390000  size=38

bool FUN_00390000(byte *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4);
  if ((*param_1 & 1) == 0) {
    uVar2 = (uint)(*param_1 >> 1);
  }
  if (uVar2 != 0) {
    iVar1 = FUN_001b2770(&DAT_006cfb50);
    return iVar1 != 0;
  }
  return true;
}


// ==== 0039002c  _INIT_199  size=1906

void _INIT_199(void)

{
  uint local_1e8 [2];
  char *local_1e0;
  uint local_1dc;
  uint local_1d8;
  char *local_1d4;
  char *local_1d0;
  undefined4 local_1cc;
  char *local_1c8;
  uint local_1c4;
  char *local_1c0;
  char *local_1bc;
  uint local_1b8;
  undefined4 local_1b4;
  char *local_1b0;
  uint local_1ac;
  uint local_1a8;
  char *local_1a4;
  char *local_1a0;
  undefined4 local_19c;
  uint local_198;
  undefined4 uStack_194;
  char *local_190;
  undefined4 local_18c;
  uint local_188;
  undefined4 local_184;
  char *local_180;
  undefined4 local_17c;
  uint local_178;
  undefined4 uStack_174;
  char *local_170;
  undefined4 local_16c;
  uint local_168;
  undefined4 local_164;
  char *local_160;
  undefined4 local_15c;
  uint local_158;
  undefined4 uStack_154;
  char *local_150;
  undefined4 local_14c;
  uint local_148;
  undefined4 local_144;
  char *local_140;
  undefined4 local_13c;
  uint local_138;
  undefined4 uStack_134;
  char *local_130;
  undefined4 local_12c;
  uint local_128;
  undefined4 local_124;
  char *local_120;
  undefined4 local_11c;
  uint local_118;
  undefined4 uStack_114;
  char *local_110;
  undefined4 uStack_10c;
  uint local_108;
  undefined4 local_104;
  char *local_100;
  undefined4 local_fc;
  uint local_f8;
  undefined4 uStack_f4;
  char *local_f0;
  undefined4 local_ec;
  uint local_e8;
  undefined4 local_e4;
  char *local_e0;
  undefined4 local_dc;
  uint local_d8;
  undefined4 uStack_d4;
  char *local_d0;
  undefined4 local_cc;
  uint local_c8;
  undefined4 local_c4;
  char *local_c0;
  undefined4 local_bc;
  uint local_b8;
  undefined4 uStack_b4;
  char *local_b0;
  undefined4 local_ac;
  uint local_a8;
  undefined4 local_a4;
  char *local_a0;
  undefined4 local_9c;
  uint local_98;
  undefined4 local_94;
  char *local_90;
  undefined4 local_8c;
  uint local_88;
  undefined4 uStack_84;
  char *local_80;
  undefined4 local_7c;
  uint local_78;
  undefined4 local_74;
  char *local_70;
  undefined4 local_6c;
  
  local_1e0 = (char *)__wrap__Znwj(0x20);
  local_1e8[1] = 0x12;
  builtin_strncpy(local_1e0,"com.oculus.browser",0x13);
  local_1e8[0] = 0x21;
  local_1dc = 2;
  local_1d0 = (char *)__wrap__Znwj(0x20);
  local_1d8 = 0x21;
  local_1d4 = (char *)0x12;
  builtin_strncpy(local_1d0,"com.oculus.explore",0x13);
  local_1cc = 3;
  local_1c0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1c0,"com.oculus.firsttimenux",0x18);
  local_1c4 = 0x17;
  local_1c8 = (char *)0x21;
  local_1bc = (char *)0x4;
  local_1b0 = (char *)__wrap__Znwj(0x20);
  local_1b8 = 0x21;
  local_1b4 = 0x19;
  builtin_strncpy(local_1b0,"com.oculus.fitnesstracker",0x1a);
  local_1ac = 5;
  local_1a0 = (char *)__wrap__Znwj(0x20);
  local_1a4 = (char *)0x19;
  builtin_strncpy(local_1a0,"com.oculus.gamingactivity",0x1a);
  local_1a8 = 0x21;
  local_19c = 6;
  local_190 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_190,"com.oculus.guardian",0x14);
  local_198 = 0x21;
  uStack_194 = 0x13;
  local_18c = 7;
  local_180 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_180,"com.oculus.guidebook",0x15);
  local_184 = 0x14;
  local_188 = 0x21;
  local_17c = 8;
  local_170 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_170,"com.oculus.helpcenter",0x16);
  local_178 = 0x21;
  uStack_174 = 0x15;
  local_16c = 9;
  local_160 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_160,"com.oculus.vrshell.home",0x18);
  local_164 = 0x17;
  local_168 = 0x21;
  local_15c = 10;
  local_150 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_150,"com.oculus.integrity",0x15);
  local_158 = 0x21;
  uStack_154 = 0x14;
  local_14c = 0xb;
  local_140 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_140,"com.oculus.shellenv",0x14);
  local_144 = 0x13;
  local_148 = 0x21;
  local_13c = 0xd;
  local_130 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_130,"com.oculus.socialplatform",0x1a);
  local_138 = 0x21;
  uStack_134 = 0x19;
  local_12c = 0xe;
  local_120 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_120,"com.oculus.store",0x11);
  local_124 = 0x10;
  local_128 = 0x21;
  local_11c = 0xf;
  local_110 = (char *)__wrap__Znwj(0x20);
  uStack_10c = 0x10;
  builtin_strncpy(local_110,"com.oculus.systemactivities",0x1c);
  local_118 = 0x21;
  uStack_114 = 0x1b;
  local_100 = (char *)__wrap__Znwj(0x20);
  local_108 = 0x21;
  builtin_strncpy(local_100,"com.oculus.systemdriver",0x18);
  local_104 = 0x17;
  local_fc = 0x11;
  local_f0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_f0,"com.oculus.systemresource",0x1a);
  local_f8 = 0x21;
  uStack_f4 = 0x19;
  local_ec = 0x12;
  local_e0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_e0,"com.oculus.systemsearch",0x18);
  local_e4 = 0x17;
  local_e8 = 0x21;
  local_dc = 0x13;
  local_d0 = (char *)__wrap__Znwj(0x20);
  local_d8 = 0x21;
  uStack_d4 = 0x13;
  builtin_strncpy(local_d0,"com.oculus.os.vrusb",0x14);
  local_cc = 0x14;
  local_c0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_c0,"com.oculus.systemutilities",0x1b);
  local_c4 = 0x1a;
  local_c8 = 0x21;
  local_bc = 0x15;
  local_b0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_b0,"com.oculus.systemux",0x14);
  local_b8 = 0x21;
  uStack_b4 = 0x13;
  local_ac = 0x16;
  local_a0 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_a0,"com.oculus.tv",0xe);
  local_a4 = 0xd;
  local_a8 = 0x11;
  local_9c = 0x17;
  local_90 = (char *)__wrap__Znwj(0x20);
  local_98 = 0x21;
  builtin_strncpy(local_90,"com.oculus.vrshell.desktop",0x1b);
  local_94 = 0x1a;
  local_8c = 0x18;
  local_80 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_80,"com.oculus.vrshell",0x13);
  local_88 = 0x21;
  uStack_84 = 0x12;
  local_7c = 0x19;
  local_70 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_70,"com.oculus.xrstreamingclient",0x1d);
  local_74 = 0x1c;
  local_78 = 0x21;
  local_6c = 0x1a;
  FUN_00192a1c(&DAT_006cfb3c,local_1e8,0x18);
  if ((local_78 & 1) != 0) {
    __wrap__ZdlPv(local_70);
  }
  if ((local_88 & 1) != 0) {
    __wrap__ZdlPv(local_80);
  }
  if ((local_98 & 1) != 0) {
    __wrap__ZdlPv(local_90);
  }
  if ((local_a8 & 1) != 0) {
    __wrap__ZdlPv(local_a0);
  }
  if ((local_b8 & 1) != 0) {
    __wrap__ZdlPv(local_b0);
  }
  if ((local_c8 & 1) != 0) {
    __wrap__ZdlPv(local_c0);
  }
  if ((local_d8 & 1) != 0) {
    __wrap__ZdlPv(local_d0);
  }
  if ((local_e8 & 1) != 0) {
    __wrap__ZdlPv(local_e0);
  }
  if ((local_f8 & 1) != 0) {
    __wrap__ZdlPv(local_f0);
  }
  if ((local_108 & 1) != 0) {
    __wrap__ZdlPv(local_100);
  }
  if ((local_118 & 1) != 0) {
    __wrap__ZdlPv(local_110);
  }
  if ((local_128 & 1) != 0) {
    __wrap__ZdlPv(local_120);
  }
  if ((local_138 & 1) != 0) {
    __wrap__ZdlPv(local_130);
  }
  if ((local_148 & 1) != 0) {
    __wrap__ZdlPv(local_140);
  }
  if ((local_158 & 1) != 0) {
    __wrap__ZdlPv(local_150);
  }
  if ((local_168 & 1) != 0) {
    __wrap__ZdlPv(local_160);
  }
  if ((local_178 & 1) != 0) {
    __wrap__ZdlPv(local_170);
  }
  if ((local_188 & 1) != 0) {
    __wrap__ZdlPv(local_180);
  }
  if ((local_198 & 1) != 0) {
    __wrap__ZdlPv(local_190);
  }
  if ((local_1a8 & 1) != 0) {
    __wrap__ZdlPv(local_1a0);
  }
  if ((local_1b8 & 1) != 0) {
    __wrap__ZdlPv(local_1b0);
  }
  if (((uint)local_1c8 & 1) != 0) {
    __wrap__ZdlPv(local_1c0);
  }
  if ((local_1d8 & 1) != 0) {
    __wrap__ZdlPv(local_1d0);
  }
  if ((local_1e8[0] & 1) != 0) {
    __wrap__ZdlPv(local_1e0);
  }
  __cxa_atexit(0x192a87,&DAT_006cfb3c,&DAT_00594938);
  local_1e0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1e0,"com.oculus.guardian",0x14);
  local_1e8[1] = 0x13;
  local_1e8[0] = 0x21;
  local_1d4 = (char *)__wrap__Znwj(0x20);
  local_1dc = 0x21;
  local_1d8 = 0x13;
  builtin_strncpy(local_1d4,"com.oculus.shellenv",0x14);
  local_1c8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1c8,"com.oculus.systemactivities",0x1c);
  local_1cc = 0x1b;
  local_1d0 = (char *)0x21;
  local_1bc = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1bc,"com.oculus.systemdriver",0x18);
  local_1c4 = 0x21;
  local_1c0 = (char *)0x17;
  local_1b0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1b0,"com.oculus.vrshell",0x13);
  local_1b4 = 0x12;
  local_1b8 = 0x21;
  local_1a4 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1a4,"com.oculus.os.vrusb",0x14);
  local_1ac = 0x21;
  local_1a8 = 0x13;
  FUN_002a897c(&DAT_006cfb50,local_1e8,6);
  if ((local_1ac & 1) != 0) {
    __wrap__ZdlPv(local_1a4);
  }
  if ((local_1b8 & 1) != 0) {
    __wrap__ZdlPv(local_1b0);
  }
  if ((local_1c4 & 1) != 0) {
    __wrap__ZdlPv(local_1bc);
  }
  if (((uint)local_1d0 & 1) != 0) {
    __wrap__ZdlPv(local_1c8);
  }
  if ((local_1dc & 1) != 0) {
    __wrap__ZdlPv(local_1d4);
  }
  if ((local_1e8[0] & 1) != 0) {
    __wrap__ZdlPv(local_1e0);
  }
  __cxa_atexit(0x192a87,&DAT_006cfb50,&DAT_00594938);
  return;
}


// ==== 00390a98  FUN_00390a98  size=8030

void FUN_00390a98(void)

{
  void *pvVar1;
  int iVar2;
  uint local_a54 [2];
  char *local_a4c;
  undefined8 local_a48;
  undefined4 local_a40;
  uint local_a3c [2];
  char *local_a34;
  undefined4 local_a30;
  undefined4 uStack_a2c;
  undefined4 local_a28;
  uint local_a24 [2];
  char *local_a1c;
  undefined4 local_a18;
  undefined4 uStack_a14;
  undefined4 local_a10;
  uint local_a0c [2];
  char *local_a04;
  undefined4 local_a00;
  undefined4 uStack_9fc;
  undefined4 local_9f8;
  uint local_9f4 [2];
  char *local_9ec;
  undefined4 local_9e8;
  undefined4 uStack_9e4;
  undefined4 local_9e0;
  uint local_9dc [2];
  char *local_9d4;
  undefined4 local_9d0;
  undefined4 uStack_9cc;
  undefined4 local_9c8;
  uint local_9c4 [2];
  char *local_9bc;
  undefined4 local_9b8;
  undefined4 uStack_9b4;
  undefined4 local_9b0;
  uint local_9ac [2];
  char *local_9a4;
  undefined4 local_9a0;
  undefined4 uStack_99c;
  undefined4 local_998;
  uint local_994 [2];
  char *local_98c;
  undefined4 local_988;
  undefined4 uStack_984;
  undefined4 local_980;
  uint local_97c [2];
  char *local_974;
  undefined4 local_970;
  undefined4 uStack_96c;
  undefined4 local_968;
  uint local_964 [2];
  char *local_95c;
  undefined4 local_958;
  undefined4 uStack_954;
  undefined4 local_950;
  uint local_94c [2];
  char *local_944;
  undefined4 local_940;
  undefined4 uStack_93c;
  undefined4 local_938;
  uint local_934 [2];
  char *local_92c;
  undefined4 local_928;
  undefined4 uStack_924;
  undefined4 local_920;
  uint local_91c [2];
  char *local_914;
  undefined4 local_910;
  undefined4 uStack_90c;
  undefined4 local_908;
  uint local_904 [2];
  char *local_8fc;
  undefined4 local_8f8;
  undefined4 uStack_8f4;
  undefined4 local_8f0;
  uint local_8ec [2];
  char *local_8e4;
  undefined4 local_8e0;
  undefined4 uStack_8dc;
  undefined4 local_8d8;
  uint local_8d4 [2];
  char *local_8cc;
  undefined4 local_8c8;
  undefined4 uStack_8c4;
  undefined4 local_8c0;
  uint local_8bc [2];
  void *local_8b4;
  undefined4 local_8b0;
  undefined4 uStack_8ac;
  undefined4 local_8a8;
  uint local_8a4 [2];
  char *local_89c;
  undefined4 local_898;
  undefined4 uStack_894;
  undefined4 local_890;
  uint local_88c [2];
  void *local_884;
  undefined4 local_880;
  undefined4 uStack_87c;
  undefined4 local_878;
  uint local_874 [2];
  void *local_86c;
  undefined4 local_868;
  undefined4 uStack_864;
  undefined4 local_860;
  uint local_85c [2];
  char *local_854;
  undefined4 local_850;
  undefined4 uStack_84c;
  undefined4 local_848;
  uint local_844 [2];
  char *local_83c;
  undefined4 local_838;
  undefined4 uStack_834;
  undefined4 local_830;
  uint local_82c [2];
  void *local_824;
  undefined4 local_820;
  undefined4 uStack_81c;
  undefined4 local_818;
  uint local_814 [2];
  void *local_80c;
  undefined4 local_808;
  undefined4 uStack_804;
  undefined4 local_800;
  uint local_7fc [2];
  char *local_7f4;
  undefined4 local_7f0;
  undefined4 uStack_7ec;
  undefined4 local_7e8;
  uint local_7e4 [2];
  char *local_7dc;
  undefined4 local_7d8;
  undefined4 uStack_7d4;
  undefined4 local_7d0;
  uint local_7cc [2];
  char *local_7c4;
  undefined4 local_7c0;
  undefined4 uStack_7bc;
  undefined4 local_7b8;
  uint local_7b4 [2];
  char *local_7ac;
  undefined4 local_7a8;
  undefined4 uStack_7a4;
  undefined4 local_7a0;
  uint local_79c [2];
  char *local_794;
  undefined4 local_790;
  undefined4 uStack_78c;
  undefined4 local_788;
  uint local_784 [2];
  char *local_77c;
  undefined4 local_778;
  undefined4 uStack_774;
  undefined4 local_770;
  uint local_76c [2];
  char *local_764;
  undefined4 local_760;
  undefined4 uStack_75c;
  undefined4 local_758;
  uint local_754 [2];
  char *local_74c;
  undefined4 local_748;
  undefined4 uStack_744;
  undefined4 local_740;
  uint local_73c [2];
  char *local_734;
  undefined4 local_730;
  undefined4 uStack_72c;
  undefined4 local_728;
  uint local_724 [2];
  char *local_71c;
  undefined4 local_718;
  undefined4 uStack_714;
  undefined4 local_710;
  uint local_70c [2];
  char *local_704;
  undefined4 local_700;
  undefined4 uStack_6fc;
  undefined4 local_6f8;
  uint local_6f4 [2];
  char *local_6ec;
  undefined4 local_6e8;
  undefined4 uStack_6e4;
  undefined4 local_6e0;
  uint local_6dc [2];
  char *local_6d4;
  undefined4 local_6d0;
  undefined4 uStack_6cc;
  undefined4 local_6c8;
  uint local_6c4 [2];
  char *local_6bc;
  undefined4 local_6b8;
  undefined4 uStack_6b4;
  undefined4 local_6b0;
  uint local_6ac [2];
  char *local_6a4;
  undefined4 local_6a0;
  undefined4 uStack_69c;
  undefined4 local_698;
  uint local_694 [2];
  char *local_68c;
  undefined4 local_688;
  undefined4 uStack_684;
  undefined4 local_680;
  uint local_67c [2];
  char *local_674;
  undefined4 local_670;
  undefined4 uStack_66c;
  undefined4 local_668;
  uint local_664 [2];
  char *local_65c;
  undefined4 local_658;
  undefined4 uStack_654;
  undefined4 local_650;
  uint local_64c [2];
  char *local_644;
  undefined4 local_640;
  undefined4 uStack_63c;
  undefined4 local_638;
  uint local_634 [2];
  char *local_62c;
  undefined4 local_628;
  undefined4 uStack_624;
  undefined4 local_620;
  uint local_61c [2];
  void *local_614;
  undefined4 local_610;
  undefined4 uStack_60c;
  undefined4 local_608;
  uint local_604 [2];
  char *local_5fc;
  undefined4 local_5f8;
  undefined4 uStack_5f4;
  undefined4 local_5f0;
  uint local_5ec [2];
  char *local_5e4;
  undefined4 local_5e0;
  undefined4 uStack_5dc;
  undefined4 local_5d8;
  uint local_5d4 [2];
  void *local_5cc;
  undefined4 local_5c8;
  undefined4 uStack_5c4;
  undefined4 local_5c0;
  uint local_5bc [2];
  char *local_5b4;
  undefined4 local_5b0;
  undefined4 uStack_5ac;
  undefined4 local_5a8;
  uint local_5a4 [2];
  char *local_59c;
  undefined4 local_598;
  undefined4 uStack_594;
  undefined4 local_590;
  uint local_58c [2];
  char *local_584;
  undefined4 local_580;
  undefined4 uStack_57c;
  undefined4 local_578;
  uint local_574 [2];
  char *local_56c;
  undefined4 local_568;
  undefined4 uStack_564;
  undefined4 local_560;
  uint local_55c [2];
  char *local_554;
  undefined4 local_550;
  undefined4 uStack_54c;
  undefined4 local_548;
  uint local_544 [2];
  void *local_53c;
  undefined4 local_538;
  undefined4 uStack_534;
  undefined4 local_530;
  uint local_52c [2];
  char *local_524;
  undefined4 local_520;
  undefined4 uStack_51c;
  undefined4 local_518;
  uint local_514 [2];
  char *local_50c;
  undefined4 local_508;
  undefined4 uStack_504;
  undefined4 local_500;
  uint local_4fc [2];
  char *local_4f4;
  undefined4 local_4f0;
  undefined4 uStack_4ec;
  undefined4 local_4e8;
  uint local_4e4 [2];
  char *local_4dc;
  undefined4 local_4d8;
  undefined4 uStack_4d4;
  undefined4 local_4d0;
  uint local_4cc [2];
  char *local_4c4;
  undefined4 local_4c0;
  undefined4 uStack_4bc;
  undefined4 local_4b8;
  ushort local_4b4 [4];
  undefined4 local_4ac;
  undefined4 local_4a8;
  undefined4 uStack_4a4;
  undefined4 local_4a0;
  uint local_49c [2];
  char *local_494;
  undefined4 local_490;
  undefined4 uStack_48c;
  undefined4 local_488;
  uint local_484 [2];
  char *local_47c;
  undefined4 local_478;
  undefined4 uStack_474;
  undefined4 local_470;
  uint local_46c [2];
  char *local_464;
  undefined4 local_460;
  undefined4 uStack_45c;
  undefined4 local_458;
  uint local_454 [2];
  char *local_44c;
  byte local_448 [8];
  undefined4 local_440 [2];
  undefined1 local_438 [8];
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_420;
  undefined4 local_41c;
  undefined4 local_410;
  undefined4 local_40c;
  undefined4 local_400;
  undefined4 local_3fc;
  undefined4 local_3f0;
  undefined4 local_3ec;
  undefined4 local_3e0;
  undefined4 local_3dc;
  undefined4 local_3d0;
  undefined4 local_3cc;
  undefined4 local_3c0;
  undefined4 local_3bc;
  undefined4 local_3b0;
  undefined4 local_3ac;
  undefined4 local_3a0;
  undefined4 local_39c;
  undefined4 local_390;
  undefined4 local_38c;
  undefined4 local_380;
  undefined4 local_37c;
  undefined4 local_370;
  undefined4 local_36c;
  undefined4 local_360;
  undefined4 local_35c;
  undefined4 local_350;
  undefined4 local_34c;
  undefined4 local_340;
  undefined4 local_33c;
  undefined4 local_330;
  undefined4 local_32c;
  undefined4 local_320;
  undefined4 local_31c;
  undefined4 local_310;
  undefined4 local_30c;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_44c = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_44c,"com.oculus.vrshell.home.AvatarEditorService",0x2c);
  local_454[1] = 0x2b;
  local_454[0] = 0x31;
  FUN_00393154(local_448,10,local_454);
  local_430 = local_440[0];
  local_448[4] = 0;
  local_448[5] = 0;
  local_448[6] = 0;
  local_448[7] = 0;
  local_448[0] = 0;
  local_448[1] = 0;
  local_448[2] = 0;
  local_448[3] = 0;
  local_440[0] = 0;
  local_42c = 0x1b;
  local_464 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_464,"com.oculus.vrshell.home.AvatarEditorServiceV1",0x2e);
  local_46c[1] = 0x2d;
  local_46c[0] = 0x31;
  FUN_00393154(&local_460,10,local_46c);
  local_420 = local_458;
  uStack_45c = 0;
  local_460 = 0;
  local_458 = 0;
  local_41c = 0x1c;
  local_47c = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_47c,"com.oculus.vrshell.home.HandTrackingNuxService",0x2f);
  local_484[1] = 0x2e;
  local_484[0] = 0x31;
  FUN_00393154(&local_478,10,local_484);
  local_410 = local_470;
  uStack_474 = 0;
  local_478 = 0;
  local_470 = 0;
  local_40c = 0x19;
  local_494 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_494,"com.oculus.firsttimenux.ReloginService",0x27);
  local_49c[1] = 0x26;
  local_49c[0] = 0x31;
  FUN_00393154(&local_490,4,local_49c);
  local_400 = local_488;
  uStack_48c = 0;
  local_490 = 0;
  local_488 = 0;
  local_3fc = 0x22;
  local_4b4[0] = 0;
  FUN_00393154(&local_4a8,3,local_4b4);
  local_3f0 = local_4a0;
  uStack_4a4 = 0;
  local_4a8 = 0;
  local_4a0 = 0;
  local_3ec = 0x37;
  local_4c4 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_4c4,"com.oculus.panelapp.appmenu.AppMenuPanelService",0x30);
  local_4cc[1] = 0x2f;
  local_4cc[0] = 0x31;
  FUN_00393154(&local_4c0,0x16,local_4cc);
  local_3e0 = local_4b8;
  uStack_4bc = 0;
  local_4c0 = 0;
  local_4b8 = 0;
  local_3dc = 2;
  local_4dc = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_4dc,"com.oculus.panelapp.assistant.AssistantPanelService",0x34);
  local_4e4[1] = 0x33;
  local_4e4[0] = 0x41;
  FUN_00393154(&local_4d8,0x16,local_4e4);
  local_3d0 = local_4d0;
  uStack_4d4 = 0;
  local_4d8 = 0;
  local_4d0 = 0;
  local_3cc = 3;
  local_4f4 = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_4f4,"com.oculus.panelapp.bugreporter.BugReporterPanelService",0x38);
  local_4fc[1] = 0x37;
  local_4fc[0] = 0x41;
  FUN_00393154(&local_4f0,0x16,local_4fc);
  local_3c0 = local_4e8;
  uStack_4ec = 0;
  local_4f0 = 0;
  local_4e8 = 0;
  local_3bc = 6;
  local_50c = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_50c,"com.oculus.panelapp.caption.CaptionPanelService",0x30);
  local_514[1] = 0x2f;
  local_514[0] = 0x31;
  FUN_00393154(&local_508,0x16,local_514);
  local_3b0 = local_500;
  uStack_504 = 0;
  local_508 = 0;
  local_500 = 0;
  local_3ac = 8;
  local_524 = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_524,"com.oculus.panelapp.controlbar.ControlBarPanelService",0x36);
  local_52c[1] = 0x35;
  local_52c[0] = 0x41;
  FUN_00393154(&local_520,0x16,local_52c);
  local_3a0 = local_518;
  uStack_51c = 0;
  local_520 = 0;
  local_518 = 0;
  local_39c = 0xb;
  pvVar1 = (void *)__wrap__Znwj(0x50);
  local_544[1] = 0x45;
  local_544[0] = 0x51;
  local_53c = pvVar1;
  memcpy(pvVar1,"com.oculus.panelapp.controllersettings.ControllerSettingsPanelService",0x45);
  *(undefined1 *)((int)pvVar1 + 0x45) = 0;
  FUN_00393154(&local_538,0x16,local_544);
  local_390 = local_530;
  uStack_534 = 0;
  local_538 = 0;
  local_530 = 0;
  local_38c = 0xc;
  local_554 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_554,"com.oculus.panelapp.profile.ProfilePanelService",0x30);
  local_55c[1] = 0x2f;
  local_55c[0] = 0x31;
  FUN_00393154(&local_550,0x16,local_55c);
  local_380 = local_548;
  uStack_54c = 0;
  local_550 = 0;
  local_548 = 0;
  local_37c = 0x2c;
  local_56c = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_56c,"com.oculus.panelapp.quicksettings.QuickSettingsPanelService",0x3c);
  local_574[1] = 0x3b;
  local_574[0] = 0x41;
  FUN_00393154(&local_568,0x16,local_574);
  local_370 = local_560;
  uStack_564 = 0;
  local_568 = 0;
  local_560 = 0;
  local_36c = 0x2e;
  local_584 = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_584,"com.oculus.panelapp.settings.SettingsPanelService",0x32);
  local_58c[1] = 0x31;
  local_58c[0] = 0x41;
  FUN_00393154(&local_580,0x16,local_58c);
  local_360 = local_578;
  uStack_57c = 0;
  local_580 = 0;
  local_578 = 0;
  local_35c = 0x30;
  local_59c = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_59c,"com.oculus.panelapp.sharing.SharingPanelService",0x30);
  local_5a4[1] = 0x2f;
  local_5a4[0] = 0x31;
  FUN_00393154(&local_598,0x16,local_5a4);
  local_350 = local_590;
  uStack_594 = 0;
  local_598 = 0;
  local_590 = 0;
  local_34c = 0x33;
  local_5b4 = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_5b4,"com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelService",0x3b);
  local_5bc[1] = 0x3a;
  local_5bc[0] = 0x41;
  FUN_00393154(&local_5b0,0x16,local_5bc);
  local_340 = local_5a8;
  uStack_5ac = 0;
  local_5b0 = 0;
  local_5a8 = 0;
  local_33c = 0x42;
  pvVar1 = (void *)__wrap__Znwj(0x50);
  local_5d4[1] = 0x47;
  local_5d4[0] = 0x51;
  local_5cc = pvVar1;
  memcpy(pvVar1,"com.oculus.panelapp.continuingeducation.ContinuingEducationPanelService",0x47);
  *(undefined1 *)((int)pvVar1 + 0x47) = 0;
  FUN_00393154(&local_5c8,0x16,local_5d4);
  local_330 = local_5c0;
  uStack_5c4 = 0;
  local_5c8 = 0;
  local_5c0 = 0;
  local_32c = 10;
  local_5e4 = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_5e4,"com.oculus.panelapp.androiddialog.AndroidDialogPanelService",0x3c);
  local_5ec[1] = 0x3b;
  local_5ec[0] = 0x41;
  FUN_00393154(&local_5e0,0x16,local_5ec);
  local_320 = local_5d8;
  uStack_5dc = 0;
  local_5e0 = 0;
  local_5d8 = 0;
  local_31c = 0xf;
  local_5fc = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_5fc,"com.oculus.panelapp.destinationui.DestinationUiPanelService",0x3c);
  local_604[1] = 0x3b;
  local_604[0] = 0x41;
  FUN_00393154(&local_5f8,0x16,local_604);
  local_310 = local_5f0;
  uStack_5f4 = 0;
  local_5f8 = 0;
  local_5f0 = 0;
  local_30c = 0xe;
  pvVar1 = (void *)__wrap__Znwj(0x50);
  local_61c[1] = 0x47;
  local_61c[0] = 0x51;
  local_614 = pvVar1;
  memcpy(pvVar1,"com.oculus.panelapp.auiinternalsettings.AuiInternalSettingsPanelService",0x47);
  *(undefined1 *)((int)pvVar1 + 0x47) = 0;
  FUN_00393154(&local_610,0x16,local_61c);
  local_300 = local_608;
  uStack_60c = 0;
  local_610 = 0;
  local_608 = 0;
  local_2fc = 0x32;
  local_62c = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_62c,"com.oculus.panelapp.library.LibraryPanelService",0x30);
  local_634[1] = 0x2f;
  local_634[0] = 0x31;
  FUN_00393154(&local_628,0x16,local_634);
  local_2f0 = local_620;
  uStack_624 = 0;
  local_628 = 0;
  local_620 = 0;
  local_2ec = 0x21;
  local_644 = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_644,"com.oculus.panelapp.notifications.NotificationsPanelService",0x3c);
  local_64c[1] = 0x3b;
  local_64c[0] = 0x41;
  FUN_00393154(&local_640,0x16,local_64c);
  local_2e0 = local_638;
  uStack_63c = 0;
  local_640 = 0;
  local_638 = 0;
  local_2dc = 0x27;
  local_65c = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_65c,"com.oculus.panelapp.fileviewer.FileViewerPanelService",0x36);
  local_664[1] = 0x35;
  local_664[0] = 0x41;
  FUN_00393154(&local_658,0x16,local_664);
  local_2d0 = local_650;
  uStack_654 = 0;
  local_658 = 0;
  local_650 = 0;
  local_2cc = 0x15;
  local_674 = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_674,"com.oculus.panelapp.shellhomeux.ShellHomeUXPanelService",0x38);
  local_67c[1] = 0x37;
  local_67c[0] = 0x41;
  FUN_00393154(&local_670,0x19,local_67c);
  local_2c0 = local_668;
  local_670 = 0;
  uStack_66c = 0;
  local_668 = 0;
  local_2bc = 0x3c;
  local_68c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_68c,"com.oculus.explore.PanelService",0x20);
  local_694[1] = 0x1f;
  local_694[0] = 0x21;
  FUN_00393154(&local_688,3,local_694);
  local_2b0 = local_680;
  local_688 = 0;
  uStack_684 = 0;
  local_680 = 0;
  local_2ac = 0x13;
  local_6a4 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_6a4,"com.oculus.explore.EventsService",0x21);
  local_6ac[1] = 0x20;
  local_6ac[0] = 0x31;
  FUN_00393154(&local_6a0,3,local_6ac);
  local_2a0 = local_698;
  local_6a0 = 0;
  uStack_69c = 0;
  local_698 = 0;
  local_29c = 0x12;
  local_6bc = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_6bc,"com.oculus.store.PanelService",0x1e);
  local_6c4[1] = 0x1d;
  local_6c4[0] = 0x21;
  FUN_00393154(&local_6b8,0xf,local_6c4);
  local_290 = local_6b0;
  local_6b8 = 0;
  uStack_6b4 = 0;
  local_6b0 = 0;
  local_28c = 0x40;
  local_6d4 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_6d4,"com.oculus.store.IAPService",0x1c);
  local_6dc[1] = 0x1b;
  local_6dc[0] = 0x21;
  FUN_00393154(&local_6d0,0xf,local_6dc);
  local_280 = local_6c8;
  local_6d0 = 0;
  uStack_6cc = 0;
  local_6c8 = 0;
  local_27c = 0x41;
  local_6ec = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_6ec,"com.oculus.systemutilities.AbuseService",0x28);
  local_6f4[1] = 0x27;
  local_6f4[0] = 0x31;
  FUN_00393154(&local_6e8,0x15,local_6f4);
  local_270 = local_6e0;
  local_6e8 = 0;
  uStack_6e4 = 0;
  local_6e0 = 0;
  local_26c = 1;
  local_704 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_704,"com.oculus.systemutilities.FileManagerService",0x2e);
  local_70c[1] = 0x2d;
  local_70c[0] = 0x31;
  FUN_00393154(&local_700,0x15,local_70c);
  local_260 = local_6f8;
  local_700 = 0;
  uStack_6fc = 0;
  local_6f8 = 0;
  local_25c = 0x14;
  local_71c = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_71c,"com.oculus.systemutilities.LegacySocialService",0x2f);
  local_724[1] = 0x2e;
  local_724[0] = 0x31;
  FUN_00393154(&local_718,0x15,local_724);
  local_250 = local_710;
  local_718 = 0;
  uStack_714 = 0;
  local_710 = 0;
  local_24c = 0x20;
  local_734 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_734,"com.oculus.systemutilities.ProfilePhotoService",0x2f);
  local_73c[1] = 0x2e;
  local_73c[0] = 0x31;
  FUN_00393154(&local_730,0x15,local_73c);
  local_240 = local_728;
  local_730 = 0;
  uStack_72c = 0;
  local_728 = 0;
  local_23c = 0x2d;
  local_74c = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_74c,"com.oculus.systemutilities.ShareSheetService",0x2d);
  local_754[1] = 0x2c;
  local_754[0] = 0x31;
  FUN_00393154(&local_748,0x15,local_754);
  local_230 = local_740;
  local_748 = 0;
  uStack_744 = 0;
  local_740 = 0;
  local_22c = 0x3b;
  local_764 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_764,"com.oculus.panelapp.dogfood.DogfoodPanelService",0x30);
  local_76c[1] = 0x2f;
  local_76c[0] = 0x31;
  FUN_00393154(&local_760,0x19,local_76c);
  local_220 = local_758;
  local_760 = 0;
  uStack_75c = 0;
  local_758 = 0;
  local_21c = 0x10;
  local_77c = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_77c,"com.oculus.panelapp.keyboardv2.KeyboardPanelService",0x34);
  local_784[1] = 0x33;
  local_784[0] = 0x41;
  FUN_00393154(&local_778,0x19,local_784);
  local_210 = local_770;
  local_778 = 0;
  uStack_774 = 0;
  local_770 = 0;
  local_20c = 0x1f;
  local_794 = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_794,"com.oculus.panelapp.debug.ShellDebugPanelService",0x31);
  local_79c[1] = 0x30;
  local_79c[0] = 0x41;
  FUN_00393154(&local_790,0x19,local_79c);
  local_200 = local_788;
  local_790 = 0;
  uStack_78c = 0;
  local_788 = 0;
  local_1fc = 0x39;
  local_7ac = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_7ac,"com.oculus.panelapp.debug.ShellDebugMultiInstanceService",0x39);
  local_7b4[1] = 0x38;
  local_7b4[0] = 0x41;
  FUN_00393154(&local_7a8,0x19,local_7b4);
  local_1f0 = local_7a0;
  local_7a8 = 0;
  uStack_7a4 = 0;
  local_7a0 = 0;
  local_1ec = 0x3a;
  local_7c4 = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_7c4,"com.oculus.panelapp.messenger.OculusMessengerTabletPanelService",0x40);
  local_7cc[1] = 0x3f;
  local_7cc[0] = 0x41;
  FUN_00393154(&local_7c0,0xe,local_7cc);
  local_1e0 = local_7b8;
  local_7c0 = 0;
  uStack_7bc = 0;
  local_7b8 = 0;
  local_1dc = 0x23;
  local_7dc = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_7dc,"com.oculus.panelapp.messenger.CommunicatorTabletPanelService",0x3d);
  local_7e4[1] = 0x3c;
  local_7e4[0] = 0x41;
  FUN_00393154(&local_7d8,0xe,local_7e4);
  local_1d0 = local_7d0;
  local_7d8 = 0;
  uStack_7d4 = 0;
  local_7d0 = 0;
  local_1cc = 9;
  local_7f4 = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_7f4,"com.oculus.panelapp.messenger.MessengerTabletPanelService",0x3a);
  local_7fc[1] = 0x39;
  local_7fc[0] = 0x41;
  FUN_00393154(&local_7f0,0xe,local_7fc);
  local_1c0 = local_7e8;
  local_7f0 = 0;
  uStack_7ec = 0;
  local_7e8 = 0;
  local_1bc = 0x24;
  pvVar1 = (void *)__wrap__Znwj(0x50);
  local_814[1] = 0x41;
  local_814[0] = 0x51;
  local_80c = pvVar1;
  memcpy(pvVar1,"com.oculus.panelapp.messengercall.MessengerCallTabletPanelService",0x41);
  *(undefined1 *)((int)pvVar1 + 0x41) = 0;
  FUN_00393154(&local_808,0xe,local_814);
  local_1b0 = local_800;
  local_808 = 0;
  uStack_804 = 0;
  local_800 = 0;
  local_1ac = 0x25;
  pvVar1 = (void *)__wrap__Znwj(0x60);
  local_82c[1] = 0x53;
  local_82c[0] = 0x61;
  local_824 = pvVar1;
  memcpy(pvVar1,
         "com.oculus.panelapp.oculuscommunicatorcall.OculusCommunicatorCallTabletPanelService",0x53)
  ;
  *(undefined1 *)((int)pvVar1 + 0x53) = 0;
  FUN_00393154(&local_820,0xe,local_82c);
  local_1a0 = local_818;
  local_820 = 0;
  uStack_81c = 0;
  local_818 = 0;
  local_19c = 0x26;
  local_83c = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_83c,"com.oculus.panelapp.parties.PartiesTabletPanelService",0x36);
  local_844[1] = 0x35;
  local_844[0] = 0x41;
  FUN_00393154(&local_838,0xe,local_844);
  local_190 = local_830;
  local_838 = 0;
  uStack_834 = 0;
  local_830 = 0;
  local_18c = 0x28;
  local_854 = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_854,"com.oculus.panelapp.people.BlendedPeopleTabletPanelService",0x3b);
  local_85c[1] = 0x3a;
  local_85c[0] = 0x41;
  FUN_00393154(&local_850,0xe,local_85c);
  local_180 = local_848;
  local_850 = 0;
  uStack_84c = 0;
  local_848 = 0;
  local_17c = 0x2b;
  pvVar1 = (void *)__wrap__Znwj(0x50);
  local_874[1] = 0x48;
  local_874[0] = 0x51;
  local_86c = pvVar1;
  memcpy(pvVar1,"com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelService",0x48);
  *(undefined1 *)((int)pvVar1 + 0x48) = 0;
  FUN_00393154(&local_868,0xe,local_874);
  local_170 = local_860;
  local_868 = 0;
  uStack_864 = 0;
  local_860 = 0;
  local_16c = 0x3d;
  pvVar1 = (void *)__wrap__Znwj(0x50);
  local_88c[1] = 0x41;
  local_88c[0] = 0x51;
  local_884 = pvVar1;
  memcpy(pvVar1,"com.oculus.panelapp.socialparties.SocialPartiesTabletPanelService",0x41);
  *(undefined1 *)((int)pvVar1 + 0x41) = 0;
  FUN_00393154(&local_880,0xe,local_88c);
  local_160 = local_878;
  local_880 = 0;
  uStack_87c = 0;
  local_878 = 0;
  local_15c = 0x34;
  local_89c = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_89c,"com.oculus.panelapp.socialreauth.SocialReauthTabletPanelService",0x40);
  local_8a4[1] = 0x3f;
  local_8a4[0] = 0x41;
  FUN_00393154(&local_898,0xe,local_8a4);
  local_150 = local_890;
  local_898 = 0;
  uStack_894 = 0;
  local_890 = 0;
  local_14c = 0x35;
  pvVar1 = (void *)__wrap__Znwj(0x50);
  local_8bc[1] = 0x43;
  local_8bc[0] = 0x51;
  local_8b4 = pvVar1;
  memcpy(pvVar1,"com.oculus.panelapp.socialsettings.SocialSettingsTabletPanelService",0x43);
  *(undefined1 *)((int)pvVar1 + 0x43) = 0;
  FUN_00393154(&local_8b0,0xe,local_8bc);
  local_140 = local_8a8;
  local_8b0 = 0;
  uStack_8ac = 0;
  local_8a8 = 0;
  local_13c = 0x36;
  local_8cc = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_8cc,"com.oculus.avatareditor.PanelService",0x25);
  local_8d4[1] = 0x24;
  local_8d4[0] = 0x31;
  FUN_00393154(&local_8c8,1,local_8d4);
  local_130 = local_8c0;
  local_8c8 = 0;
  uStack_8c4 = 0;
  local_8c0 = 0;
  local_12c = 4;
  local_8e4 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_8e4,"com.oculus.browser.PanelService",0x20);
  local_8ec[1] = 0x1f;
  local_8ec[0] = 0x21;
  FUN_00393154(&local_8e0,2,local_8ec);
  local_120 = local_8d8;
  local_8e0 = 0;
  uStack_8dc = 0;
  local_8d8 = 0;
  local_11c = 5;
  local_8fc = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_8fc,"com.oculus.guidebook.CalibrationNuxService",0x2b);
  local_904[1] = 0x2a;
  local_904[0] = 0x31;
  FUN_00393154(&local_8f8,8,local_904);
  local_110 = local_8f0;
  local_8f8 = 0;
  uStack_8f4 = 0;
  local_8f0 = 0;
  local_10c = 7;
  local_914 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_914,"com.oculus.firsttimenux.PanelService",0x25);
  local_91c[1] = 0x24;
  local_91c[0] = 0x31;
  FUN_00393154(&local_910,4,local_91c);
  local_100 = local_908;
  local_910 = 0;
  uStack_90c = 0;
  local_908 = 0;
  local_fc = 0x16;
  local_92c = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_92c,"com.oculus.fitnesstracker.PanelService",0x27);
  local_934[1] = 0x26;
  local_934[0] = 0x31;
  FUN_00393154(&local_928,5,local_934);
  local_f0 = local_920;
  local_928 = 0;
  uStack_924 = 0;
  local_920 = 0;
  local_ec = 0x17;
  local_944 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_944,"com.oculus.gamingactivity.PanelService",0x27);
  local_94c[1] = 0x26;
  local_94c[0] = 0x31;
  FUN_00393154(&local_940,6,local_94c);
  local_e0 = local_938;
  local_940 = 0;
  uStack_93c = 0;
  local_938 = 0;
  local_dc = 0x18;
  local_95c = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_95c,"com.oculus.guidebook.CoPresenceNuxService",0x2a);
  local_964[1] = 0x29;
  local_964[0] = 0x31;
  FUN_00393154(&local_958,8,local_964);
  local_d0 = local_950;
  local_958 = 0;
  uStack_954 = 0;
  local_950 = 0;
  local_cc = 0xd;
  local_974 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_974,"com.oculus.guidebook.InfiniteOfficeNuxService",0x2e);
  local_97c[1] = 0x2d;
  local_97c[0] = 0x31;
  FUN_00393154(&local_970,8,local_97c);
  local_c0 = local_968;
  local_970 = 0;
  uStack_96c = 0;
  local_968 = 0;
  local_bc = 0x1d;
  local_98c = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_98c,"com.oculus.helpcenter.PanelService",0x23);
  local_994[1] = 0x22;
  local_994[0] = 0x31;
  FUN_00393154(&local_988,9,local_994);
  local_b0 = local_980;
  local_988 = 0;
  uStack_984 = 0;
  local_980 = 0;
  local_ac = 0x1a;
  local_9a4 = (char *)__wrap__Znwj(0x30);
  local_9ac[0] = 0x31;
  builtin_strncpy(local_9a4,"com.oculus.guidebook.SocialNuxService",0x26);
  local_9ac[1] = 0x25;
  FUN_00393154(&local_9a0,8,local_9ac);
  local_a0 = local_998;
  local_9a0 = 0;
  uStack_99c = 0;
  local_998 = 0;
  local_9c = 0x31;
  local_9bc = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_9bc,"com.oculus.remotedesktop.RemoteDesktopPanelService",0x33);
  local_9c4[1] = 0x32;
  local_9c4[0] = 0x41;
  FUN_00393154(&local_9b8,0xc,local_9c4);
  local_90 = local_9b0;
  local_9b8 = 0;
  uStack_9b4 = 0;
  local_9b0 = 0;
  local_8c = 0x2f;
  local_9d4 = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_9d4,"com.oculus.systemresource.SystemResourcePanelService",0x35);
  local_9dc[1] = 0x34;
  local_9dc[0] = 0x41;
  FUN_00393154(&local_9d0,0x12,local_9dc);
  local_80 = local_9c8;
  local_9d0 = 0;
  uStack_9cc = 0;
  local_9c8 = 0;
  local_7c = 0x3f;
  local_9ec = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_9ec,"com.oculus.systemsearch.PanelService",0x25);
  local_9f4[1] = 0x24;
  local_9f4[0] = 0x31;
  FUN_00393154(&local_9e8,0x13,local_9f4);
  local_70 = local_9e0;
  local_9e8 = 0;
  uStack_9e4 = 0;
  local_9e0 = 0;
  local_6c = 0x38;
  local_a04 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_a04,"com.oculus.tv.PanelService",0x1b);
  local_a0c[1] = 0x1a;
  local_a0c[0] = 0x21;
  FUN_00393154(&local_a00,0x17,local_a0c);
  local_60 = local_9f8;
  local_a00 = 0;
  uStack_9fc = 0;
  local_9f8 = 0;
  local_5c = 0x43;
  local_a1c = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_a1c,"com.oculus.vrshell.desktop.PanelService",0x28);
  local_a24[1] = 0x27;
  local_a24[0] = 0x31;
  FUN_00393154(&local_a18,0x18,local_a24);
  local_50 = local_a10;
  local_a18 = 0;
  uStack_a14 = 0;
  local_a10 = 0;
  local_4c = 0x11;
  local_a34 = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_a34,"com.oculus.panelapp.virtualobjects.VirtualObjectsPanelService",0x3e);
  local_a3c[1] = 0x3d;
  local_a3c[0] = 0x41;
  FUN_00393154(&local_a30,0x16,local_a3c);
  local_40 = local_a28;
  local_a30 = 0;
  uStack_a2c = 0;
  local_a28 = 0;
  local_3c = 0x44;
  local_a4c = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_a4c,"com.oculus.integrity.PanelService",0x22);
  local_a54[1] = 0x21;
  local_a54[0] = 0x31;
  FUN_00393154(&local_a48,0xb,local_a54);
  local_30 = local_a40;
  local_38 = local_a48;
  local_2c = 0x1e;
  FUN_00192a1c(&DAT_006cfb64,local_438,0x41);
  iVar2 = 0x410;
  do {
    if ((local_448[iVar2] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)((int)local_440 + iVar2));
    }
    iVar2 = iVar2 + -0x10;
  } while (iVar2 != 0);
  if ((local_a54[0] & 1) != 0) {
    __wrap__ZdlPv(local_a4c);
  }
  if ((local_a3c[0] & 1) != 0) {
    __wrap__ZdlPv(local_a34);
  }
  if ((local_a24[0] & 1) != 0) {
    __wrap__ZdlPv(local_a1c);
  }
  if ((local_a0c[0] & 1) != 0) {
    __wrap__ZdlPv(local_a04);
  }
  if ((local_9f4[0] & 1) != 0) {
    __wrap__ZdlPv(local_9ec);
  }
  if ((local_9dc[0] & 1) != 0) {
    __wrap__ZdlPv(local_9d4);
  }
  if ((local_9c4[0] & 1) != 0) {
    __wrap__ZdlPv(local_9bc);
  }
  if ((local_9ac[0] & 1) != 0) {
    __wrap__ZdlPv(local_9a4);
  }
  if ((local_994[0] & 1) != 0) {
    __wrap__ZdlPv(local_98c);
  }
  if ((local_97c[0] & 1) != 0) {
    __wrap__ZdlPv(local_974);
  }
  if ((local_964[0] & 1) != 0) {
    __wrap__ZdlPv(local_95c);
  }
  if ((local_94c[0] & 1) != 0) {
    __wrap__ZdlPv(local_944);
  }
  if ((local_934[0] & 1) != 0) {
    __wrap__ZdlPv(local_92c);
  }
  if ((local_91c[0] & 1) != 0) {
    __wrap__ZdlPv(local_914);
  }
  if ((local_904[0] & 1) != 0) {
    __wrap__ZdlPv(local_8fc);
  }
  if ((local_8ec[0] & 1) != 0) {
    __wrap__ZdlPv(local_8e4);
  }
  if ((local_8d4[0] & 1) != 0) {
    __wrap__ZdlPv(local_8cc);
  }
  if ((local_8bc[0] & 1) != 0) {
    __wrap__ZdlPv(local_8b4);
  }
  if ((local_8a4[0] & 1) != 0) {
    __wrap__ZdlPv(local_89c);
  }
  if ((local_88c[0] & 1) != 0) {
    __wrap__ZdlPv(local_884);
  }
  if ((local_874[0] & 1) != 0) {
    __wrap__ZdlPv(local_86c);
  }
  if ((local_85c[0] & 1) != 0) {
    __wrap__ZdlPv(local_854);
  }
  if ((local_844[0] & 1) != 0) {
    __wrap__ZdlPv(local_83c);
  }
  if ((local_82c[0] & 1) != 0) {
    __wrap__ZdlPv(local_824);
  }
  if ((local_814[0] & 1) != 0) {
    __wrap__ZdlPv(local_80c);
  }
  if ((local_7fc[0] & 1) != 0) {
    __wrap__ZdlPv(local_7f4);
  }
  if ((local_7e4[0] & 1) != 0) {
    __wrap__ZdlPv(local_7dc);
  }
  if ((local_7cc[0] & 1) != 0) {
    __wrap__ZdlPv(local_7c4);
  }
  if ((local_7b4[0] & 1) != 0) {
    __wrap__ZdlPv(local_7ac);
  }
  if ((local_79c[0] & 1) != 0) {
    __wrap__ZdlPv(local_794);
  }
  if ((local_784[0] & 1) != 0) {
    __wrap__ZdlPv(local_77c);
  }
  if ((local_76c[0] & 1) != 0) {
    __wrap__ZdlPv(local_764);
  }
  if ((local_754[0] & 1) != 0) {
    __wrap__ZdlPv(local_74c);
  }
  if ((local_73c[0] & 1) != 0) {
    __wrap__ZdlPv(local_734);
  }
  if ((local_724[0] & 1) != 0) {
    __wrap__ZdlPv(local_71c);
  }
  if ((local_70c[0] & 1) != 0) {
    __wrap__ZdlPv(local_704);
  }
  if ((local_6f4[0] & 1) != 0) {
    __wrap__ZdlPv(local_6ec);
  }
  if ((local_6dc[0] & 1) != 0) {
    __wrap__ZdlPv(local_6d4);
  }
  if ((local_6c4[0] & 1) != 0) {
    __wrap__ZdlPv(local_6bc);
  }
  if ((local_6ac[0] & 1) != 0) {
    __wrap__ZdlPv(local_6a4);
  }
  if ((local_694[0] & 1) != 0) {
    __wrap__ZdlPv(local_68c);
  }
  if ((local_67c[0] & 1) != 0) {
    __wrap__ZdlPv(local_674);
  }
  if ((local_664[0] & 1) != 0) {
    __wrap__ZdlPv(local_65c);
  }
  if ((local_64c[0] & 1) != 0) {
    __wrap__ZdlPv(local_644);
  }
  if ((local_634[0] & 1) != 0) {
    __wrap__ZdlPv(local_62c);
  }
  if ((local_61c[0] & 1) != 0) {
    __wrap__ZdlPv(local_614);
  }
  if ((local_604[0] & 1) != 0) {
    __wrap__ZdlPv(local_5fc);
  }
  if ((local_5ec[0] & 1) != 0) {
    __wrap__ZdlPv(local_5e4);
  }
  if ((local_5d4[0] & 1) != 0) {
    __wrap__ZdlPv(local_5cc);
  }
  if ((local_5bc[0] & 1) != 0) {
    __wrap__ZdlPv(local_5b4);
  }
  if ((local_5a4[0] & 1) != 0) {
    __wrap__ZdlPv(local_59c);
  }
  if ((local_58c[0] & 1) != 0) {
    __wrap__ZdlPv(local_584);
  }
  if ((local_574[0] & 1) != 0) {
    __wrap__ZdlPv(local_56c);
  }
  if ((local_55c[0] & 1) != 0) {
    __wrap__ZdlPv(local_554);
  }
  if ((local_544[0] & 1) != 0) {
    __wrap__ZdlPv(local_53c);
  }
  if ((local_52c[0] & 1) != 0) {
    __wrap__ZdlPv(local_524);
  }
  if ((local_514[0] & 1) != 0) {
    __wrap__ZdlPv(local_50c);
  }
  if ((local_4fc[0] & 1) != 0) {
    __wrap__ZdlPv(local_4f4);
  }
  if ((local_4e4[0] & 1) != 0) {
    __wrap__ZdlPv(local_4dc);
  }
  if ((local_4cc[0] & 1) != 0) {
    __wrap__ZdlPv(local_4c4);
  }
  if ((local_4b4[0] & 1) != 0) {
    __wrap__ZdlPv(local_4ac);
  }
  if ((local_49c[0] & 1) != 0) {
    __wrap__ZdlPv(local_494);
  }
  if ((local_484[0] & 1) != 0) {
    __wrap__ZdlPv(local_47c);
  }
  if ((local_46c[0] & 1) != 0) {
    __wrap__ZdlPv(local_464);
  }
  if ((local_454[0] & 1) != 0) {
    __wrap__ZdlPv(local_44c);
  }
  __cxa_atexit(0x192a87,&DAT_006cfb64,&DAT_00594938);
  return;
}


// ==== 00393154  FUN_00393154  size=118

void FUN_00393154(undefined8 *param_1,undefined4 param_2,byte *param_3)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  byte local_2c [8];
  undefined4 local_24;
  ulonglong local_20;
  undefined4 local_18;
  
  FUN_0038fc40(local_2c);
  puVar1 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)local_2c);
  local_20 = *puVar1;
  local_18 = (undefined4)puVar1[1];
  *(undefined4 *)puVar1 = 0;
  *(undefined4 *)((int)puVar1 + 4) = 0;
  *(undefined4 *)(puVar1 + 1) = 0;
  pbVar3 = *(byte **)(param_3 + 8);
  if ((*param_3 & 1) == 0) {
    pbVar3 = param_3 + 1;
  }
  puVar2 = (undefined8 *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)&local_20,(uint)pbVar3);
  uVar5 = *puVar2;
  uVar4 = *(undefined4 *)(puVar2 + 1);
  *(undefined4 *)puVar2 = 0;
  *(undefined4 *)((int)puVar2 + 4) = 0;
  *(undefined4 *)(puVar2 + 1) = 0;
  *(undefined4 *)(param_1 + 1) = uVar4;
  *param_1 = uVar5;
  if ((local_20 & 1) != 0) {
    __wrap__ZdlPv(local_18);
  }
  if ((local_2c[0] & 1) != 0) {
    __wrap__ZdlPv(local_24);
  }
  return;
}


// ==== 003931f8  FUN_003931f8  size=22

undefined4 FUN_003931f8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00196278(&DAT_006cfb64,param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x14);
  }
  return uVar2;
}


// ==== 00393214  FUN_00393214  size=38

void FUN_00393214(undefined2 *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)DAT_006cfb6c;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      *param_1 = 0;
      return;
    }
    if (piVar1[5] == param_2) break;
    piVar1 = (int *)*piVar1;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)param_1);
  return;
}


// ==== 003932e0  _INIT_201  size=744

void _INIT_201(void)

{
  uint local_d0 [2];
  char *local_c8;
  undefined4 local_c4;
  uint local_c0;
  undefined4 uStack_bc;
  char *local_b8;
  undefined4 uStack_b4;
  uint local_b0;
  undefined4 local_ac;
  char *local_a8;
  undefined4 local_a4;
  uint local_a0;
  undefined4 uStack_9c;
  char *local_98;
  undefined4 local_94;
  uint local_90;
  undefined4 local_8c;
  char *local_88;
  undefined4 local_84;
  uint local_80;
  undefined4 local_7c;
  char *local_78;
  undefined4 local_74;
  uint local_70;
  undefined4 uStack_6c;
  char *local_68;
  undefined4 local_64;
  uint local_60;
  undefined4 local_5c;
  char *local_58;
  undefined4 local_54;
  byte local_50;
  undefined7 local_4f;
  undefined1 uStack_48;
  undefined2 uStack_47;
  undefined1 uStack_45;
  undefined4 local_44;
  byte local_40;
  undefined4 local_3f;
  undefined4 local_3b;
  undefined1 local_37;
  undefined2 uStack_36;
  undefined4 local_34;
  uint local_30;
  undefined4 uStack_2c;
  char *local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  char *local_18;
  undefined4 local_14;
  
  local_c8 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_c8,"beginBedMode",0xd);
  local_d0[1] = 0xc;
  local_d0[0] = 0x11;
  local_c4 = 2;
  local_b8 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_b8,"closeAllApps",0xd);
  local_c0 = 0x11;
  uStack_bc = 0xc;
  uStack_b4 = 0;
  local_a8 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_a8,"closeDialogs",0xd);
  local_b0 = 0x11;
  local_ac = 0xc;
  local_a4 = 4;
  local_98 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_98,"closeTopApp",0xc);
  local_a0 = 0x11;
  uStack_9c = 0xb;
  local_94 = 1;
  local_88 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_88,"dumpMemoryHandleTables",0x17);
  local_8c = 0x16;
  local_90 = 0x21;
  local_84 = 6;
  local_78 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_78,"dumpSceneGraph",0xf);
  local_7c = 0xe;
  local_80 = 0x11;
  local_74 = 8;
  local_68 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_68,"layerScreenShot",0x10);
  local_70 = 0x11;
  uStack_6c = 0xf;
  local_64 = 7;
  local_58 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_58,"sendNamedNotification",0x16);
  uStack_47 = 0x676f;
  local_4f = 0x616944776f6873;
  uStack_48 = 0x6c;
  local_50 = 0x14;
  local_54 = 10;
  local_3b = 0x6e776f64;
  local_34 = 9;
  local_40 = 0x10;
  local_3f = 0x74756873;
  local_5c = 0x15;
  local_60 = 0x21;
  local_37 = 0;
  local_44 = 5;
  uStack_45 = 0;
  local_28 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_28,"togglePassthroughEnvironment",0x1d);
  local_30 = 0x21;
  uStack_2c = 0x1c;
  local_24 = 0xb;
  local_18 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_18,"toggleTaskBar",0xe);
  local_1c = 0xd;
  local_20 = 0x11;
  local_14 = 3;
  FUN_00192a1c(&DAT_006cfb78,local_d0,0xc);
  if ((local_20 & 1) != 0) {
    __wrap__ZdlPv(local_18);
  }
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  if ((local_40 & 1) != 0) {
    __wrap__ZdlPv(CONCAT22(uStack_36,CONCAT11(local_37,local_3b._3_1_)));
  }
  if ((local_50 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_45,CONCAT21(uStack_47,uStack_48)));
  }
  if ((local_60 & 1) != 0) {
    __wrap__ZdlPv(local_58);
  }
  if ((local_70 & 1) != 0) {
    __wrap__ZdlPv(local_68);
  }
  if ((local_80 & 1) != 0) {
    __wrap__ZdlPv(local_78);
  }
  if ((local_90 & 1) != 0) {
    __wrap__ZdlPv(local_88);
  }
  if ((local_a0 & 1) != 0) {
    __wrap__ZdlPv(local_98);
  }
  if ((local_b0 & 1) != 0) {
    __wrap__ZdlPv(local_a8);
  }
  if ((local_c0 & 1) != 0) {
    __wrap__ZdlPv(local_b8);
  }
  if ((local_d0[0] & 1) != 0) {
    __wrap__ZdlPv(local_c8);
  }
  __cxa_atexit(0x192a87,&DAT_006cfb78,&DAT_00594938);
  return;
}


// ==== 00393708  FUN_00393708  size=50

void FUN_00393708(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_28 [24];
  
  uVar1 = FUN_00502154(param_1,0);
  uVar1 = FUN_005051bc(uVar1,"result");
  FUN_00502240(auStack_28,"success");
  FUN_005028b4(uVar1,auStack_28);
  FUN_005027f0(auStack_28);
  return;
}


// ==== 0039375c  FUN_0039375c  size=88

void FUN_0039375c(undefined4 param_1)

{
  ushort local_20 [4];
  undefined4 local_18;
  uint local_14 [2];
  char *local_c;
  
  local_c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_c,"invalid-arguments",0x12);
  local_14[1] = 0x11;
  local_14[0] = 0x21;
  local_20[0] = 0;
  FUN_003937dc(param_1,local_14,local_20);
  if ((local_20[0] & 1) != 0) {
    __wrap__ZdlPv(local_18);
  }
  if ((local_14[0] & 1) != 0) {
    __wrap__ZdlPv(local_c);
  }
  return;
}


// ==== 003937dc  FUN_003937dc  size=134

void FUN_003937dc(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 auStack_30 [28];
  
  uVar1 = FUN_00502154(param_1,0);
  uVar1 = FUN_005051bc(uVar1,"result");
  FUN_00502240(auStack_30,"error");
  FUN_005028b4(uVar1,auStack_30);
  FUN_005027f0(auStack_30);
  uVar1 = FUN_005051bc(param_1,"errorMessage");
  FUN_00502588(auStack_30,param_2);
  FUN_005028b4(uVar1,auStack_30);
  FUN_005027f0(auStack_30);
  uVar2 = *(uint *)(param_3 + 4);
  if ((*param_3 & 1) == 0) {
    uVar2 = (uint)(*param_3 >> 1);
  }
  if (uVar2 != 0) {
    uVar1 = FUN_005051bc(param_1,"extendedMessage");
    FUN_00502588(auStack_30,param_3);
    FUN_005028b4(uVar1,auStack_30);
    FUN_005027f0(auStack_30);
  }
  return;
}


// ==== 00393890  FUN_00393890  size=264

void FUN_00393890(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined1 auStack_30 [28];
  
  FUN_00502154(param_1,0);
  uVar1 = FUN_0033567c(param_2);
  uVar2 = FUN_005051bc(param_1,"name");
  FUN_00502588(auStack_30,uVar1);
  FUN_005028b4(uVar2,auStack_30);
  FUN_005027f0(auStack_30);
  uVar3 = FUN_00336248(param_2);
  uVar1 = FUN_005051bc(param_1,"visible");
  FUN_005025f8(auStack_30,uVar3 ^ 1);
  FUN_005028b4(uVar1,auStack_30);
  FUN_005027f0(auStack_30);
  uVar1 = FUN_00338236(param_2);
  uVar2 = FUN_005051bc(param_1,"hittestable");
  FUN_005025f8(auStack_30,uVar1);
  FUN_005028b4(uVar2,auStack_30);
  FUN_005027f0(auStack_30);
  uVar1 = FUN_00339630(param_2);
  uVar2 = FUN_005051bc(param_1,"cursorShape");
  FUN_00502588(auStack_30,uVar1);
  FUN_005028b4(uVar2,auStack_30);
  FUN_005027f0(auStack_30);
  uVar2 = *(undefined4 *)(param_2 + 0x68);
  uVar1 = FUN_005051bc(param_1,"surfaceCopies");
  FUN_005021de(auStack_30,uVar2);
  FUN_005028b4(uVar1,auStack_30);
  FUN_005027f0(auStack_30);
  uVar2 = *(undefined4 *)(param_2 + 0x60);
  uVar1 = *(undefined4 *)(param_2 + 100);
  uVar4 = FUN_005051bc(param_1,"lastCopyTime");
  FUN_005021f6(auStack_30,(int)((ulonglong)uVar4 >> 0x20),uVar2,uVar1);
  FUN_005028b4((int)uVar4,auStack_30);
  FUN_005027f0(auStack_30);
  return;
}


// ==== 00394bb0  FUN_00394bb0  size=440

void FUN_00394bb0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  uint *puVar6;
  undefined4 local_64;
  uint local_60 [2];
  char *local_58;
  undefined4 local_44;
  int local_3c;
  uint local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined1 auStack_1c [4];
  
  FUN_005050d8(param_3,"dialogId");
  iVar2 = FUN_005058f8();
  if (iVar2 != 0) {
    FUN_005050d8(param_3,"action");
    iVar2 = FUN_005058f8();
    if (iVar2 != 0) {
      if (param_4 == 0) {
        local_58 = (char *)__wrap__Znwj(0x20);
        local_44 = (undefined4 *)((uint)local_44 & 0xffff0000);
        builtin_strncpy(local_58,"No dialogs showing currently.",0x1e);
        local_60[1] = 0x1d;
        local_60[0] = 0x21;
        FUN_003937dc(&local_38,local_60,&local_44);
        FUN_0039632c(param_1,param_2,&local_38);
        FUN_005027f0(&local_38);
        if (((uint)local_44 & 1) != 0) {
          __wrap__ZdlPv(local_3c);
        }
        if ((local_60[0] & 1) == 0) {
          return;
        }
        __wrap__ZdlPv(local_58);
        return;
      }
      uVar3 = FUN_00502154(local_60,0);
      uVar3 = FUN_005051bc(uVar3,"commandName");
      FUN_00502240(&local_38,"dialogAction");
      FUN_005028b4(uVar3,&local_38);
      FUN_005027f0(&local_38);
      uVar3 = FUN_005050d8(param_3,"dialogId");
      uVar4 = FUN_005051bc(local_60,"dialogId");
      FUN_00502860(uVar4,uVar3);
      uVar3 = FUN_005050d8(param_3,"action");
      uVar4 = FUN_005051bc(local_60,"action");
      FUN_00502860(uVar4,uVar3);
      local_64 = FUN_0032cfb0(param_4);
      local_44 = &local_64;
      FUN_00212100(&local_38,param_1 + 0xc,local_44,&DAT_000f3d19,&local_44,auStack_1c);
      uVar1 = local_38;
      FUN_004fde70(&local_44,local_60);
      iVar2 = local_3c;
      if (((uint)local_44 & 1) == 0) {
        iVar2 = (int)&local_44 + 1;
      }
      FUN_004c4bbc(&local_38,"automation command %lu %s",param_2,iVar2);
      puVar5 = *(undefined8 **)(uVar1 + 0x10);
      if (puVar5 < *(undefined8 **)(uVar1 + 0x14)) {
        *(undefined4 *)(puVar5 + 1) = local_30;
        *puVar5 = CONCAT44(uStack_34,local_38);
        *(int *)(uVar1 + 0x10) = (int)puVar5 + 0xc;
        local_38 = 0;
        uStack_34 = 0;
        local_30 = 0;
      }
      else {
        FUN_001a48a0(uVar1 + 0xc,&local_38);
        if ((local_38 & 1) != 0) {
          __wrap__ZdlPv(local_30);
        }
      }
      if (((uint)local_44 & 1) != 0) {
        __wrap__ZdlPv(local_3c);
      }
      puVar6 = local_60;
      goto LAB_00394cc4;
    }
  }
  FUN_0039375c(&local_38);
  FUN_0039632c(param_1,param_2,&local_38);
  puVar6 = &local_38;
LAB_00394cc4:
  FUN_005027f0(puVar6);
  return;
}


// ==== 00394e08  FUN_00394e08  size=278

void FUN_00394e08(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 local_58;
  int local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [24];
  uint local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined1 auStack_18 [4];
  
  if (param_3 == 0) {
    FUN_00393708(auStack_48);
    uVar2 = FUN_005051bc(auStack_48,"dialogs");
    FUN_00502154(&local_30,6);
    FUN_005028b4(uVar2,&local_30);
    FUN_005027f0(&local_30);
    FUN_0039632c(param_1,param_2,auStack_48);
  }
  else {
    uVar2 = FUN_00502154(auStack_48,0);
    uVar2 = FUN_005051bc(uVar2,"commandName");
    FUN_00502240(&local_30,"dialogQuery");
    FUN_005028b4(uVar2,&local_30);
    FUN_005027f0(&local_30);
    local_4c = FUN_0032cfb0(param_3);
    local_58 = &local_4c;
    FUN_00212100(&local_30,param_1 + 0xc,local_58,&DAT_000f3d19,&local_58,auStack_18);
    uVar1 = local_30;
    FUN_004fde70(&local_58,auStack_48);
    iVar4 = local_50;
    if (((uint)local_58 & 1) == 0) {
      iVar4 = (int)&local_58 + 1;
    }
    FUN_004c4bbc(&local_30,"automation command %lu %s",param_2,iVar4);
    puVar3 = *(undefined8 **)(uVar1 + 0x10);
    if (puVar3 < *(undefined8 **)(uVar1 + 0x14)) {
      *(undefined4 *)(puVar3 + 1) = local_28;
      *puVar3 = CONCAT44(uStack_2c,local_30);
      *(int *)(uVar1 + 0x10) = (int)puVar3 + 0xc;
      local_30 = 0;
      uStack_2c = 0;
      local_28 = 0;
    }
    else {
      FUN_001a48a0(uVar1 + 0xc,&local_30);
      if ((local_30 & 1) != 0) {
        __wrap__ZdlPv(local_28);
      }
    }
    if (((uint)local_58 & 1) != 0) {
      __wrap__ZdlPv(local_50);
      FUN_005027f0(auStack_48);
      return;
    }
  }
  FUN_005027f0(auStack_48);
  return;
}


// ==== 00394f78  FUN_00394f78  size=224

void FUN_00394f78(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte local_54 [8];
  undefined4 local_4c;
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [24];
  
  FUN_00393708(auStack_48);
  FUN_003795d4(local_54,param_3);
  uVar1 = FUN_005051bc(auStack_48,"activeFlow");
  FUN_00502588(auStack_30,local_54);
  FUN_005028b4(uVar1,auStack_30);
  FUN_005027f0(auStack_30);
  if ((local_54[0] & 1) != 0) {
    __wrap__ZdlPv(local_4c);
  }
  uVar1 = (**(code **)(*param_3 + 8))(param_3);
  uVar2 = FUN_005051bc(auStack_48,"shouldProcessFrame");
  FUN_005025f8(auStack_30,uVar1);
  FUN_005028b4(uVar2,auStack_30);
  FUN_005027f0(auStack_30);
  uVar1 = FUN_00379630(param_3);
  uVar2 = FUN_005051bc(auStack_48,"shouldRender");
  FUN_005025f8(auStack_30,uVar1);
  FUN_005028b4(uVar2,auStack_30);
  FUN_005027f0(auStack_30);
  uVar1 = FUN_003796ec(param_3);
  uVar2 = FUN_005051bc(auStack_48,"shouldHaveInputFocus");
  FUN_005025f8(auStack_30,uVar1);
  FUN_005028b4(uVar2,auStack_30);
  FUN_005027f0(auStack_30);
  FUN_0039632c(param_1,param_2,auStack_48);
  FUN_005027f0(auStack_48);
  return;
}


// ==== 003950a8  FUN_003950a8  size=106

void FUN_003950a8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [28];
  
  FUN_00393708(auStack_40);
  pbVar4 = (byte *)*param_3;
  pbVar3 = (byte *)param_3[1];
  if (pbVar4 != pbVar3) {
    do {
      uVar1 = FUN_005051bc(auStack_40,"screenShots");
      if ((*pbVar4 & 1) == 0) {
        pbVar2 = pbVar4 + 1;
      }
      else {
        pbVar2 = *(byte **)(pbVar4 + 8);
      }
      FUN_00502240(auStack_58,pbVar2);
      FUN_0050522c(uVar1,auStack_58);
      FUN_005027f0(auStack_58);
      pbVar4 = pbVar4 + 0xc;
    } while (pbVar3 != pbVar4);
  }
  FUN_0039632c(param_1,param_2,auStack_40);
  FUN_005027f0(auStack_40);
  return;
}


// ==== 00395134  FUN_00395134  size=54

void FUN_00395134(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_30 [28];
  
  FUN_00393708(auStack_30);
  uVar1 = FUN_005051bc(auStack_30,"sceneGraph");
  FUN_00502860(uVar1,param_3);
  FUN_0039632c(param_1,param_2,auStack_30);
  FUN_005027f0(auStack_30);
  return;
}


// ==== 0039517c  FUN_0039517c  size=112

void FUN_0039517c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [24];
  
  FUN_00393708(auStack_48);
  uVar1 = FUN_005051bc(auStack_48,"version_name");
  FUN_00502588(auStack_30,param_3);
  FUN_005028b4(uVar1,auStack_30);
  FUN_005027f0(auStack_30);
  uVar1 = FUN_005051bc(auStack_48,"version_code");
  FUN_00502588(auStack_30,param_4);
  FUN_005028b4(uVar1,auStack_30);
  FUN_005027f0(auStack_30);
  FUN_0039632c(param_1,param_2,auStack_48);
  FUN_005027f0(auStack_48);
  return;
}


// ==== 00395210  FUN_00395210  size=200

void FUN_00395210(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 auStack_80 [28];
  byte local_64 [8];
  undefined4 local_5c;
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [28];
  
  FUN_00393708(auStack_58);
  iVar4 = *param_3;
  iVar2 = param_3[1];
  if (iVar4 != iVar2) {
    do {
      if (*(int *)(iVar4 + 0xc) != 0) {
        FUN_003939dc(auStack_40);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(local_64);
        uVar1 = FUN_005051d6(auStack_58,local_64);
        FUN_005028b4(uVar1,auStack_40);
        if ((local_64[0] & 1) != 0) {
          __wrap__ZdlPv(local_5c);
        }
        FUN_005027f0(auStack_40);
      }
      iVar4 = iVar4 + 0x10;
    } while (iVar2 != iVar4);
  }
  if (*param_4 != param_4[1]) {
    FUN_00502154(auStack_80,0);
    puVar3 = (undefined4 *)*param_4;
    puVar5 = (undefined4 *)param_4[1];
    if (puVar3 != puVar5) {
      do {
        FUN_003939dc(auStack_40,*puVar3);
        FUN_0050522c(auStack_80,auStack_40);
        FUN_005027f0(auStack_40);
        puVar3 = puVar3 + 1;
      } while (puVar5 != puVar3);
    }
    uVar1 = FUN_005051bc(auStack_58,"activePanels");
    FUN_005028b4(uVar1,auStack_80);
    FUN_005027f0(auStack_80);
  }
  FUN_0039632c(param_1,param_2,auStack_58);
  FUN_005027f0(auStack_58);
  return;
}


// ==== 0039531c  FUN_0039531c  size=122

void FUN_0039531c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [28];
  
  FUN_00393708(auStack_48);
  uVar1 = FUN_0029fa6e(param_1);
  uVar2 = FUN_005051bc(auStack_48,"activeAutomationRequests");
  FUN_0050220e(auStack_30,(int)((ulonglong)uVar2 >> 0x20),uVar1,0);
  FUN_005028b4((int)uVar2,auStack_30);
  FUN_005027f0(auStack_30);
  uVar1 = FUN_003966dc(param_1);
  uVar2 = FUN_005051bc(auStack_48,"currentRequestId");
  FUN_0050220e(auStack_30,(int)((ulonglong)uVar2 >> 0x20),uVar1,0);
  FUN_005028b4((int)uVar2,auStack_30);
  FUN_005027f0(auStack_30);
  FUN_0039632c(param_1,param_2,auStack_48);
  FUN_005027f0(auStack_48);
  return;
}


// ==== 003953bc  FUN_003953bc  size=98

void FUN_003953bc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 auStack_50 [24];
  undefined1 auStack_38 [24];
  
  FUN_00393708(auStack_38);
  iVar1 = FUN_002f84ec(param_1);
  piVar3 = *(int **)(iVar1 + 8);
  if (piVar3 != (int *)0x0) {
    do {
      uVar2 = FUN_005051bc(auStack_38,"commands");
      FUN_00502588(auStack_50,piVar3 + 2);
      FUN_0050522c(uVar2,auStack_50);
      FUN_005027f0(auStack_50);
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  FUN_0039632c(param_1,param_2,auStack_38);
  FUN_005027f0(auStack_38);
  return;
}


// ==== 00395440  FUN_00395440  size=40

undefined4 *
FUN_00395440(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  param_1[4] = param_6;
  uVar1 = __wrap__Znwj(0x18);
  FUN_00502154(uVar1,7);
  param_1[5] = uVar1;
  return param_1;
}


// ==== 0039548c  FUN_0039548c  size=38

int FUN_0039548c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (iVar1 != 0) {
    FUN_005027f0();
    __wrap__ZdlPv();
  }
  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (iVar1 != 0) {
    FUN_005027f0();
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 003954b4  FUN_003954b4  size=148

void FUN_003954b4(int param_1,undefined4 param_2,byte *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [24];
  
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  uVar1 = FUN_005051bc(uVar3,"result");
  FUN_00502240(auStack_30,"error");
  FUN_005028b4(uVar1,auStack_30);
  FUN_005027f0(auStack_30);
  uVar1 = FUN_005051bc(uVar3,"errorMessage");
  FUN_00502240(auStack_30,param_2);
  FUN_005028b4(uVar1,auStack_30);
  uVar2 = FUN_005027f0(auStack_30);
  if (param_3 != (byte *)0x0) {
    uVar2 = (uint)*param_3;
  }
  if (param_3 != (byte *)0x0 && uVar2 != 0) {
    uVar1 = FUN_005051bc(uVar3,"extendedMessage");
    FUN_00502240(auStack_30,param_3);
    FUN_005028b4(uVar1,auStack_30);
    FUN_005027f0(auStack_30);
    return;
  }
  return;
}


// ==== 0039556c  FUN_0039556c  size=6

void FUN_0039556c(int param_1)

{
  FUN_00502860(*(undefined4 *)(param_1 + 0x14));
  return;
}


// ==== 00395572  FUN_00395572  size=74

void FUN_00395572(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined2 *)(param_1 + 0x1c) = param_2;
  param_1[0x1d] = param_3;
  param_1[8] = 0;
  param_1[9] = uVar1;
  param_1[10] = uVar2;
  param_1[0xb] = uVar3;
  *param_1 = 0;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  param_1[3] = 0;
  param_1[4] = uVar1;
  param_1[5] = uVar2;
  param_1[6] = uVar3;
  param_1[0xc] = 0;
  param_1[0xd] = uVar1;
  param_1[0xe] = uVar2;
  param_1[0xf] = uVar3;
  param_1[7] = 0x3f800000;
  param_1[0x14] = 0;
  param_1[0x15] = uVar1;
  param_1[0x16] = uVar2;
  param_1[0x17] = uVar3;
  param_1[0xf] = 0;
  param_1[0x10] = uVar1;
  param_1[0x11] = uVar2;
  param_1[0x12] = uVar3;
  *(undefined4 *)((int)param_1 + 0x5f) = 0;
  *(undefined4 *)((int)param_1 + 99) = uVar1;
  *(undefined4 *)((int)param_1 + 0x67) = uVar2;
  *(undefined4 *)((int)param_1 + 0x6b) = uVar3;
  param_1[0x13] = 0x3f800000;
  return;
}


