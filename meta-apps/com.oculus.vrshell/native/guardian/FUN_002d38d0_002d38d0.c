// libshell.so  002d38d0  depth=0
// calls FUN_002d4960
// calls FUN_002d99e0
// refs "GUARDIAN_SYSTEM_2_DIRECTIONAL_PASSTHROUGH_ENABLED"
// refs "GUARDIAN_SYSTEM_2_LOADING_DOTS"
// refs "GUARDIAN_SYSTEM_2_SHOULD_PUSH_BLACK"
// refs "GUARDIAN_SYSTEM_2_SHOW_SWITCH_SPACE_DIALOG"
// refs "GUARDIAN_SYSTEM_EXITED_BOUNDS_REMOVE_HEADSET"
// refs "GUARDIAN_SYSTEM_GUARDIAN_VALID"
// refs "GUARDIAN_SYSTEM_GUARDIAN_VISIBLE"
// refs "GUARDIAN_SYSTEM_INTRUSION_DETECTION_ENABLED"
// refs "GUARDIAN_SYSTEM_PLAYSPACE_SCAN_WARNING"
// refs "GUARDIAN_SYSTEM_PT_ONDEMAND"
// refs "GUARDIAN_SYSTEM_PT_WARNING"
// refs "GUARDIAN_SYSTEM_ROOM_SCALE_ACTIVE"
// refs "GUARDIAN_SYSTEM_SETUP_ACTIVE"
// refs "GUARDIAN_SYSTEM_SETUP_NEEDS_VERIFY"
// refs "GUARDIAN_SYSTEM_SHOULD_USE_GUARDIAN_RAY"
// refs "GUARDIAN_SYSTEM_SURFACE_SETUP_ACTIVE"
// refs "GUARDIAN_SYSTEM_SYSTEM_PT_VISIBLE"
// refs "GUARDIAN_SYSTEM_TRACKING_LOST"
// refs "GuardianSDKClient GuardianController Start"
// refs "GuardianSDKClient.InitClient FAILED"
// refs "GuardianSDKClient.InitClient SUCCESS"
// refs "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_ObjectCreation.ogg"
// refs "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_ObjectCreation_Complete.ogg"
// refs "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation.ogg"
// refs "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation_Complete.ogg"
// refs "apk://com.oculus.guardianresources/assets/audio/gnux_background_loop_ambix.ogg"
// refs "apk://com.oculus.guardianresources/assets/audio/gnux_boundary_complete.ogg"
// refs "apk://com.oculus.guardianresources/assets/audio/gnux_boundary_draw_loop.ogg"
// refs "apk://com.oculus.guardianresources/assets/audio/gnux_surface_draw.ogg"
// refs "arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp"

undefined8 *
FUN_002d38d0(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9,
            undefined1 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint local_10c;
  uint local_108;
  undefined8 *local_104;
  undefined8 *local_100;
  undefined4 local_fc;
  undefined8 *local_f8;
  uint local_f4;
  undefined8 *local_f0;
  undefined8 *local_ec;
  uint local_e8;
  undefined4 local_e4;
  undefined8 *local_e0;
  undefined4 local_dc;
  uint local_d8;
  undefined4 local_d4;
  undefined8 *local_d0;
  undefined4 local_cc;
  uint local_c8;
  undefined4 local_c4;
  undefined8 *local_c0;
  undefined4 local_bc;
  uint local_b8;
  undefined4 uStack_b4;
  undefined8 *local_b0;
  undefined4 local_ac;
  uint local_a8;
  undefined4 local_a4;
  undefined8 *local_a0;
  undefined4 local_9c;
  uint local_98;
  undefined4 uStack_94;
  undefined8 *local_90;
  undefined4 local_8c;
  uint local_88;
  undefined4 local_84;
  undefined8 *local_80;
  undefined4 local_7c;
  uint local_78;
  undefined4 uStack_74;
  undefined8 *local_70;
  undefined4 local_6c;
  uint local_68;
  undefined4 local_64;
  undefined8 *local_60;
  undefined4 local_5c;
  uint local_58;
  undefined4 uStack_54;
  undefined8 *local_50;
  undefined4 local_4c;
  uint local_48;
  undefined4 local_44;
  undefined8 *local_40;
  undefined4 local_3c;
  uint local_38;
  undefined4 uStack_34;
  undefined8 *local_30;
  undefined1 auStack_2c [8];
  
  uVar8 = DAT_002d47d8;
  uVar7 = DAT_002d47d0;
  *(undefined4 *)(param_1 + 3) = 0x3f800000;
  *(undefined4 *)((int)param_1 + 0x1c) = param_2;
  *(undefined4 *)(param_1 + 2) = 0x3f800000;
  *(undefined4 *)(param_1 + 4) = param_3;
  *(undefined4 *)((int)param_1 + 0x24) = param_6;
  *param_1 = uVar7;
  param_1[1] = uVar8;
  *(undefined4 *)((int)param_1 + 0x14) = 0x3f800000;
  FUN_002d4960();
  *(undefined1 *)(param_1 + 0x252) = 1;
  *(undefined4 *)((int)param_1 + 0x12bc) = 0x3fb99999;
  *(undefined4 *)(param_1 + 0x25e) = param_15;
  *(undefined4 *)(param_1 + 599) = 0x9999999a;
  *(undefined4 *)((int)param_1 + 0x12ec) = param_14;
  *(undefined4 *)((int)param_1 + 0x12cc) = 0x3ff00000;
  *(undefined4 *)(param_1 + 0x25d) = param_11;
  *(undefined4 *)(param_1 + 0x25f) = param_13;
  *(undefined4 *)((int)param_1 + 0x12dc) = param_7;
  *(undefined4 *)(param_1 + 0x25c) = 0;
  *(undefined4 *)((int)param_1 + 0x12f4) = param_12;
  *(undefined1 *)(param_1 + 0x25b) = param_10;
  *(undefined4 *)(param_1 + 600) = 0;
  *(undefined4 *)((int)param_1 + 0x12c4) = 0;
  *(undefined4 *)(param_1 + 0x259) = 0;
  *(undefined4 *)(param_1 + 0x25a) = 0;
  *(undefined4 *)((int)param_1 + 0x12d4) = 0;
  *(undefined4 *)((int)param_1 + 0x1294) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x253) = 0;
  *(undefined4 *)((int)param_1 + 0x129c) = 0;
  *(undefined4 *)(param_1 + 0x254) = param_8;
  *(undefined4 *)((int)param_1 + 0x12a4) = 0xf;
  *(undefined4 *)(param_1 + 0x255) = 0;
  *(undefined4 *)((int)param_1 + 0x12ac) = param_4;
  *(undefined4 *)(param_1 + 0x256) = 10;
  *(undefined1 *)((int)param_1 + 0x1291) = param_5;
  uVar1 = __wrap__Znwj(0x18);
  FUN_00502154(uVar1,7);
  *(undefined4 *)((int)param_1 + 0x12fc) = uVar1;
  *(undefined4 *)(param_1 + 0x261) = 0;
  *(int *)(param_1 + 0x260) = (int)param_1 + 0x1304;
  *(undefined4 *)((int)param_1 + 0x1304) = 0;
  *(undefined4 *)((int)param_1 + 0x1314) = 0;
  *(undefined8 **)((int)param_1 + 0x130c) = param_1 + 0x262;
  *(undefined4 *)(param_1 + 0x262) = 0;
  *(undefined4 *)(param_1 + 0x264) = 0;
  *(int *)(param_1 + 0x263) = (int)param_1 + 0x131c;
  *(undefined4 *)((int)param_1 + 0x131c) = 0;
  *(undefined4 *)(param_1 + 0x265) = 0;
  *(undefined1 *)((int)param_1 + 0x1326) = 0;
  *(undefined2 *)((int)param_1 + 0x1324) = 0;
  *(undefined2 *)((int)param_1 + 0x132c) = 0;
  *(undefined2 *)(param_1 + 0x267) = 0;
  puVar2 = (undefined8 *)__wrap__Znwj(0x20);
  iVar4 = DAT_002d3a34;
  *(undefined8 **)((int)param_1 + 0x134c) = puVar2;
  uVar7 = *(undefined8 *)(iVar4 + 0x2d3a24);
  *puVar2 = *(undefined8 *)(iVar4 + 0x2d3a1c);
  puVar2[1] = uVar7;
  *(undefined4 *)((int)param_1 + 0x1344) = 0x21;
  *(undefined4 *)(param_1 + 0x269) = 0x10;
  *(undefined1 *)(puVar2 + 2) = 0;
  local_104 = (undefined8 *)__wrap__Znwj(0x20);
  uVar7 = *(undefined8 *)(DAT_002d3a64 + 0x2d3a44);
  uVar8 = *(undefined8 *)(DAT_002d3a64 + 0x2d3a4c);
  *(undefined2 *)(local_104 + 2) = 0x676e;
  *local_104 = uVar7;
  local_104[1] = uVar8;
  local_10c = 0x21;
  local_108 = 0x12;
  *(undefined1 *)((int)local_104 + 0x12) = 0;
  local_f8 = (undefined8 *)__wrap__Znwj(0x20);
  local_100 = (undefined8 *)0x21;
  uVar7 = *(undefined8 *)(DAT_002d3a98 + 0x2d3a74);
  uVar8 = *(undefined8 *)(DAT_002d3a98 + 0x2d3a7c);
  *(undefined4 *)(local_f8 + 2) = 0x676e6977;
  *local_f8 = uVar7;
  local_f8[1] = uVar8;
  *(undefined1 *)((int)local_f8 + 0x14) = 0;
  local_fc = 0x14;
  local_ec = (undefined8 *)__wrap__Znwj(0x20);
  iVar4 = DAT_002d3acc;
  puVar2 = (undefined8 *)(DAT_002d3acc + 0x2d3aac);
  *(undefined4 *)((int)local_ec + 0xf) = 0x79666964;
  uVar7 = *(undefined8 *)(iVar4 + 0x2d3ab4);
  *local_ec = *puVar2;
  local_ec[1] = uVar7;
  *(undefined1 *)((int)local_ec + 0x13) = 0;
  local_f4 = 0x21;
  local_f0 = (undefined8 *)0x13;
  local_e0 = (undefined8 *)__wrap__Znwj(0x20);
  iVar4 = DAT_002d3b18;
  piVar6 = (int *)(param_1 + 0x26a);
  iVar5 = (int)param_1 + 0x1354;
  *(undefined4 *)(local_e0 + 2) = 0x79666964;
  *(undefined4 *)(param_1 + 0x26b) = 0;
  uVar7 = *(undefined8 *)(iVar4 + 0x2d3af2);
  *local_e0 = *(undefined8 *)(iVar4 + 0x2d3aea);
  local_e0[1] = uVar7;
  local_e4 = 0x14;
  *piVar6 = iVar5;
  *(undefined4 *)((int)param_1 + 0x1354) = 0;
  *(undefined1 *)((int)local_e0 + 0x14) = 0;
  local_e8 = 0x21;
  FUN_002accbe(auStack_2c,piVar6,iVar5,&local_10c,&local_10c);
  FUN_002accbe(auStack_2c,piVar6,iVar5,&local_100,&local_100);
  FUN_002accbe(auStack_2c,piVar6,iVar5,&local_f4,&local_f4);
  FUN_002accbe(auStack_2c,piVar6,iVar5,&local_e8,&local_e8);
  if ((local_e8 & 1) != 0) {
    __wrap__ZdlPv(local_e0);
  }
  if ((local_f4 & 1) != 0) {
    __wrap__ZdlPv(local_ec);
  }
  if (((uint)local_100 & 1) != 0) {
    __wrap__ZdlPv(local_f8);
  }
  if ((local_10c & 1) != 0) {
    __wrap__ZdlPv(local_104);
  }
  local_104 = (undefined8 *)__wrap__Znwj(0x10);
  puVar2 = (undefined8 *)(DAT_002d3bc0 + 0x2d3b9c);
  *(undefined1 *)((int)local_104 + 0xb) = 0;
  *local_104 = *puVar2;
  *(undefined4 *)((int)local_104 + 7) = 0x65636170;
  local_108 = 0xb;
  local_10c = 0x11;
  local_f8 = (undefined8 *)__wrap__Znwj(0x20);
  iVar4 = DAT_002d3c0c;
  puVar3 = (undefined4 *)((int)param_1 + 0x135c);
  puVar2 = param_1 + 0x26c;
  *puVar3 = puVar2;
  *(undefined4 *)(param_1 + 0x26c) = 0;
  uVar7 = *(undefined8 *)(iVar4 + 0x2d3bdc);
  uVar8 = *(undefined8 *)(iVar4 + 0x2d3be4);
  *(undefined2 *)(local_f8 + 2) = 0x7070;
  *local_f8 = uVar7;
  local_f8[1] = uVar8;
  local_fc = 0x12;
  *(undefined4 *)((int)param_1 + 0x1364) = 0;
  *(undefined1 *)((int)local_f8 + 0x12) = 0;
  local_100 = (undefined8 *)0x21;
  FUN_002accbe(auStack_2c,puVar3,puVar2,&local_10c,&local_10c);
  FUN_002accbe(auStack_2c,puVar3,puVar2,&local_100,&local_100);
  if (((uint)local_100 & 1) != 0) {
    __wrap__ZdlPv(local_f8);
  }
  if ((local_10c & 1) != 0) {
    __wrap__ZdlPv(local_104);
  }
  local_10c = 0;
  local_108 = 0x524f440e;
  local_100 = (undefined8 *)((uint)local_100 & 0xffffff00);
  local_104 = (undefined8 *)0x544e414d;
  local_fc = 1;
  local_f0 = (undefined8 *)__wrap__Znwj(0x10);
  iVar4 = DAT_002d3ca0;
  *(undefined1 *)((int)local_f0 + 0xb) = 0;
  local_f4 = 0xb;
  *local_f0 = *(undefined8 *)(iVar4 + 0x2d3c7e);
  *(undefined4 *)((int)local_f0 + 7) = 0x45564954;
  local_f8 = (undefined8 *)0x11;
  local_ec = (undefined8 *)0x2;
  local_e0 = (undefined8 *)__wrap__Znwj(0x10);
  iVar4 = DAT_002d3ccc;
  *(undefined4 *)(local_e0 + 1) = 0x45564954;
  uVar7 = *(undefined8 *)(iVar4 + 0x2d3cac);
  *(undefined1 *)((int)local_e0 + 0xc) = 0;
  *local_e0 = uVar7;
  local_e8 = 0x11;
  local_e4 = 0xc;
  local_dc = 3;
  local_d0 = (undefined8 *)__wrap__Znwj(0x20);
  local_d8 = 0x21;
  uVar7 = *(undefined8 *)(DAT_002d3cf8 + 0x2d3ce4);
  *local_d0 = *(undefined8 *)(DAT_002d3cf8 + 0x2d3cdc);
  local_d0[1] = uVar7;
  *(undefined2 *)(local_d0 + 2) = 0x53;
  local_d4 = 0x11;
  local_cc = 4;
  local_c0 = (undefined8 *)__wrap__Znwj(0x20);
  piVar6 = (int *)(param_1 + 0x26d);
  iVar4 = (int)param_1 + 0x136c;
  uVar7 = *(undefined8 *)(DAT_002d3d48 + 0x2d3d1c);
  *local_c0 = *(undefined8 *)(DAT_002d3d48 + 0x2d3d14);
  local_c0[1] = uVar7;
  *(undefined4 *)(local_c0 + 2) = 0x53474f4c;
  *(undefined4 *)(param_1 + 0x26e) = 0;
  *piVar6 = iVar4;
  *(undefined4 *)((int)param_1 + 0x136c) = 0;
  *(undefined1 *)((int)local_c0 + 0x14) = 0;
  local_c8 = 0x21;
  local_c4 = 0x14;
  FUN_002e10a8(auStack_2c,piVar6,iVar4,&local_10c,&local_10c);
  FUN_002e10a8(auStack_2c,piVar6,iVar4,&local_fc,&local_fc);
  FUN_002e10a8(auStack_2c,piVar6,iVar4,&local_ec,&local_ec);
  FUN_002e10a8(auStack_2c,piVar6,iVar4,&local_dc,&local_dc);
  FUN_002e10a8(auStack_2c,piVar6,iVar4,&local_cc,&local_cc);
  if ((local_c8 & 1) != 0) {
    __wrap__ZdlPv(local_c0);
  }
  if ((local_d8 & 1) != 0) {
    __wrap__ZdlPv(local_d0);
  }
  if ((local_e8 & 1) != 0) {
    __wrap__ZdlPv(local_e0);
  }
  if (((uint)local_f8 & 1) != 0) {
    __wrap__ZdlPv(local_f0);
  }
  if ((local_108 & 1) != 0) {
    __wrap__ZdlPv(local_100);
  }
  local_10c = 1;
  local_100 = (undefined8 *)__wrap__Znwj(0x20);
  uVar7 = *(undefined8 *)(DAT_002d3e20 + 0x2d3df4);
  uVar8 = *(undefined8 *)(DAT_002d3e20 + 0x2d3dfc);
  uVar9 = *(undefined8 *)(DAT_002d3e20 + 0x2d3e08);
  *(undefined8 *)((int)local_100 + 0xc) = *(undefined8 *)(DAT_002d3e20 + 0x2d3e00);
  *(undefined8 *)((int)local_100 + 0x14) = uVar9;
  *local_100 = uVar7;
  local_100[1] = uVar8;
  *(undefined1 *)((int)local_100 + 0x1c) = 0;
  local_104 = (undefined8 *)0x1c;
  local_108 = 0x21;
  local_fc = 8;
  local_f0 = (undefined8 *)__wrap__Znwj(0x30);
  local_f4 = 0x21;
  uVar7 = *(undefined8 *)(DAT_002d3e58 + 0x2d3e30);
  uVar8 = *(undefined8 *)(DAT_002d3e58 + 0x2d3e38);
  uVar9 = *(undefined8 *)(DAT_002d3e58 + 0x2d3e48);
  local_f0[2] = *(undefined8 *)(DAT_002d3e58 + 0x2d3e40);
  local_f0[3] = uVar9;
  *local_f0 = uVar7;
  local_f0[1] = uVar8;
  *(undefined2 *)(local_f0 + 4) = 0x45;
  local_f8 = (undefined8 *)0x31;
  local_ec = (undefined8 *)0x40;
  local_e0 = (undefined8 *)__wrap__Znwj(0x30);
  uVar7 = *(undefined8 *)(DAT_002d3ea0 + 0x2d3e68);
  uVar8 = *(undefined8 *)(DAT_002d3ea0 + 0x2d3e70);
  uVar9 = *(undefined8 *)(DAT_002d3ea0 + 0x2d3e84);
  uVar10 = *(undefined8 *)(DAT_002d3ea0 + 0x2d3e8c);
  uVar11 = *(undefined8 *)(DAT_002d3ea0 + 0x2d3e80);
  local_e0[2] = *(undefined8 *)(DAT_002d3ea0 + 0x2d3e78);
  local_e0[3] = uVar11;
  *(undefined8 *)((int)local_e0 + 0x1c) = uVar9;
  *(undefined8 *)((int)local_e0 + 0x24) = uVar10;
  *local_e0 = uVar7;
  local_e0[1] = uVar8;
  *(undefined1 *)((int)local_e0 + 0x2c) = 0;
  local_e8 = 0x31;
  local_e4 = 0x2c;
  local_dc = 0x80;
  local_d0 = (undefined8 *)__wrap__Znwj(0x20);
  uVar7 = *(undefined8 *)(DAT_002d3edc + 0x2d3eae);
  uVar8 = *(undefined8 *)(DAT_002d3edc + 0x2d3eb6);
  uVar9 = *(undefined8 *)(DAT_002d3edc + 0x2d3ec0);
  *(undefined8 *)((int)local_d0 + 10) = *(undefined8 *)(DAT_002d3edc + 0x2d3eb8);
  *(undefined8 *)((int)local_d0 + 0x12) = uVar9;
  *local_d0 = uVar7;
  local_d0[1] = uVar8;
  local_d4 = 0x1a;
  *(undefined1 *)((int)local_d0 + 0x1a) = 0;
  local_d8 = 0x21;
  local_cc = 0x100;
  local_c0 = (undefined8 *)__wrap__Znwj(0x30);
  uVar7 = *(undefined8 *)(DAT_002d3f1c + 0x2d3eec);
  uVar8 = *(undefined8 *)(DAT_002d3f1c + 0x2d3ef4);
  uVar9 = *(undefined8 *)(DAT_002d3f1c + 0x2d3f04);
  local_c0[2] = *(undefined8 *)(DAT_002d3f1c + 0x2d3efc);
  local_c0[3] = uVar9;
  *(undefined2 *)(local_c0 + 4) = 0x5946;
  *local_c0 = uVar7;
  local_c0[1] = uVar8;
  *(undefined1 *)((int)local_c0 + 0x22) = 0;
  local_c4 = 0x22;
  local_c8 = 0x31;
  local_bc = 0x2000;
  local_b0 = (undefined8 *)__wrap__Znwj(0x30);
  uVar7 = *(undefined8 *)(DAT_002d3f54 + 0x2d3f2a);
  uVar8 = *(undefined8 *)(DAT_002d3f54 + 0x2d3f32);
  uVar9 = *(undefined8 *)(DAT_002d3f54 + 0x2d3f42);
  local_b0[2] = *(undefined8 *)(DAT_002d3f54 + 0x2d3f3a);
  local_b0[3] = uVar9;
  *local_b0 = uVar7;
  local_b0[1] = uVar8;
  *(undefined1 *)(local_b0 + 4) = 0;
  local_b8 = 0x31;
  uStack_b4 = 0x20;
  local_ac = 0x4000;
  local_a0 = (undefined8 *)__wrap__Znwj(0x20);
  uVar7 = *(undefined8 *)(DAT_002d3f90 + 0x2d3f64);
  uVar8 = *(undefined8 *)(DAT_002d3f90 + 0x2d3f6c);
  uVar9 = *(undefined8 *)(DAT_002d3f90 + 0x2d3f79);
  *(undefined8 *)((int)local_a0 + 0xd) = *(undefined8 *)(DAT_002d3f90 + 0x2d3f71);
  *(undefined8 *)((int)local_a0 + 0x15) = uVar9;
  *local_a0 = uVar7;
  local_a0[1] = uVar8;
  *(undefined1 *)((int)local_a0 + 0x1d) = 0;
  local_a4 = 0x1d;
  local_a8 = 0x21;
  local_9c = 0x8000;
  local_90 = (undefined8 *)__wrap__Znwj(0x20);
  uVar7 = *(undefined8 *)(DAT_002d3fc8 + 0x2d3f9e);
  uVar8 = *(undefined8 *)(DAT_002d3fc8 + 0x2d3fa6);
  uVar9 = *(undefined8 *)(DAT_002d3fc8 + 0x2d3fb1);
  *(undefined8 *)((int)local_90 + 0xb) = *(undefined8 *)(DAT_002d3fc8 + 0x2d3fa9);
  *(undefined8 *)((int)local_90 + 0x13) = uVar9;
  *local_90 = uVar7;
  local_90[1] = uVar8;
  *(undefined1 *)((int)local_90 + 0x1b) = 0;
  local_98 = 0x21;
  uStack_94 = 0x1b;
  local_8c = 0x40000;
  local_80 = (undefined8 *)__wrap__Znwj(0x30);
  local_84 = 0x21;
  uVar7 = *(undefined8 *)(DAT_002d4004 + 0x2d3fd8);
  uVar8 = *(undefined8 *)(DAT_002d4004 + 0x2d3fe0);
  uVar9 = *(undefined8 *)(DAT_002d4004 + 0x2d3ff0);
  local_80[2] = *(undefined8 *)(DAT_002d4004 + 0x2d3fe8);
  local_80[3] = uVar9;
  *local_80 = uVar7;
  local_80[1] = uVar8;
  *(undefined2 *)(local_80 + 4) = 0x45;
  local_88 = 0x31;
  local_7c = 0x80000;
  local_70 = (undefined8 *)__wrap__Znwj(0x20);
  uVar7 = *(undefined8 *)(DAT_002d4040 + 0x2d4016);
  uVar8 = *(undefined8 *)(DAT_002d4040 + 0x2d401e);
  uVar9 = *(undefined8 *)(DAT_002d4040 + 0x2d402c);
  *(undefined8 *)((int)local_70 + 0xe) = *(undefined8 *)(DAT_002d4040 + 0x2d4024);
  *(undefined8 *)((int)local_70 + 0x16) = uVar9;
  *local_70 = uVar7;
  local_70[1] = uVar8;
  *(undefined1 *)((int)local_70 + 0x1e) = 0;
  local_78 = 0x21;
  uStack_74 = 0x1e;
  local_6c = 0x100000;
  local_60 = (undefined8 *)__wrap__Znwj(0x30);
  uVar7 = *(undefined8 *)(DAT_002d4088 + 0x2d404c);
  uVar8 = *(undefined8 *)(DAT_002d4088 + 0x2d4054);
  uVar9 = *(undefined8 *)(DAT_002d4088 + 0x2d4064);
  uVar10 = *(undefined8 *)(DAT_002d4088 + 0x2d406a);
  local_60[2] = *(undefined8 *)(DAT_002d4088 + 0x2d405c);
  local_60[3] = uVar9;
  *(undefined8 *)((int)local_60 + 0x1e) = uVar10;
  *local_60 = uVar7;
  local_60[1] = uVar8;
  *(undefined1 *)((int)local_60 + 0x26) = 0;
  local_64 = 0x26;
  local_68 = 0x31;
  local_5c = 0x200000;
  local_50 = (undefined8 *)__wrap__Znwj(0x30);
  uVar7 = *(undefined8 *)(DAT_002d40d4 + 0x2d4098);
  uVar8 = *(undefined8 *)(DAT_002d40d4 + 0x2d40a0);
  uVar10 = *(undefined8 *)(DAT_002d40d4 + 0x2d40b7);
  uVar9 = *(undefined8 *)(DAT_002d40d4 + 0x2d40b0);
  local_50[2] = *(undefined8 *)(DAT_002d40d4 + 0x2d40a8);
  local_50[3] = uVar9;
  *(undefined8 *)((int)local_50 + 0x1f) = uVar10;
  *local_50 = uVar7;
  local_50[1] = uVar8;
  *(undefined1 *)((int)local_50 + 0x27) = 0;
  local_58 = 0x31;
  uStack_54 = 0x27;
  local_4c = 0x400000;
  local_40 = (undefined8 *)__wrap__Znwj(0x30);
  local_48 = 0x31;
  uVar7 = *(undefined8 *)(DAT_002d44b4 + 0x2d40e4);
  uVar8 = *(undefined8 *)(DAT_002d44b4 + 0x2d40ec);
  uVar9 = *(undefined8 *)(DAT_002d44b4 + 0x2d40fc);
  local_40[2] = *(undefined8 *)(DAT_002d44b4 + 0x2d40f4);
  local_40[3] = uVar9;
  *(undefined4 *)(local_40 + 4) = 0x45564954;
  *local_40 = uVar7;
  local_40[1] = uVar8;
  *(undefined1 *)((int)local_40 + 0x24) = 0;
  local_44 = 0x24;
  local_3c = 0x20000000;
  local_30 = (undefined8 *)__wrap__Znwj(0x30);
  puVar3 = (undefined4 *)((int)param_1 + 0x1374);
  puVar2 = param_1 + 0x26f;
  uVar7 = *(undefined8 *)(DAT_002d44b8 + 0x2d412c);
  uVar8 = *(undefined8 *)(DAT_002d44b8 + 0x2d4134);
  uVar9 = *(undefined8 *)(DAT_002d44b8 + 0x2d4147);
  uVar10 = *(undefined8 *)(DAT_002d44b8 + 0x2d414f);
  uVar11 = *(undefined8 *)(DAT_002d44b8 + 0x2d4144);
  local_30[2] = *(undefined8 *)(DAT_002d44b8 + 0x2d413c);
  local_30[3] = uVar11;
  *local_30 = uVar7;
  local_30[1] = uVar8;
  *(undefined8 *)((int)local_30 + 0x1b) = uVar9;
  *(undefined8 *)((int)local_30 + 0x23) = uVar10;
  *(undefined4 *)((int)param_1 + 0x137c) = 0;
  *puVar3 = puVar2;
  *(undefined4 *)(param_1 + 0x26f) = 0;
  *(undefined1 *)((int)local_30 + 0x2b) = 0;
  local_38 = 0x31;
  uStack_34 = 0x2b;
  FUN_002e10a8(auStack_2c,puVar3,puVar2,&local_10c,&local_10c);
  FUN_002e10a8(auStack_2c,puVar3,puVar2,&local_fc,&local_fc);
  FUN_002e10a8(auStack_2c,puVar3,puVar2,&local_ec,&local_ec);
  FUN_002e10a8(auStack_2c,puVar3,puVar2,&local_dc,&local_dc);
  FUN_002e10a8(auStack_2c,puVar3,puVar2,&local_cc,&local_cc);
  FUN_002e10a8(auStack_2c,puVar3,puVar2,&local_bc,&local_bc);
  FUN_002e10a8(auStack_2c,puVar3,puVar2,&local_ac,&local_ac);
  FUN_002e10a8(auStack_2c,puVar3,puVar2,&local_9c,&local_9c);
  FUN_002e10a8(auStack_2c,puVar3,puVar2,&local_8c,&local_8c);
  FUN_002e10a8(auStack_2c,puVar3,puVar2,&local_7c,&local_7c);
  FUN_002e10a8(auStack_2c,puVar3,puVar2,&local_6c,&local_6c);
  FUN_002e10a8(auStack_2c,puVar3,puVar2,&local_5c,&local_5c);
  FUN_002e10a8(auStack_2c,puVar3,puVar2,&local_4c,&local_4c);
  FUN_002e10a8(auStack_2c,puVar3,puVar2,&local_3c,&local_3c);
  if ((local_38 & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  if ((local_48 & 1) != 0) {
    __wrap__ZdlPv(local_40);
  }
  if ((local_58 & 1) != 0) {
    __wrap__ZdlPv(local_50);
  }
  if ((local_68 & 1) != 0) {
    __wrap__ZdlPv(local_60);
  }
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
  if (((uint)local_f8 & 1) != 0) {
    __wrap__ZdlPv(local_f0);
  }
  if ((local_108 & 1) != 0) {
    __wrap__ZdlPv(local_100);
  }
  local_10c = 1;
  local_100 = (undefined8 *)__wrap__Znwj(0x40);
  local_104 = (undefined8 *)0x31;
  uVar7 = *(undefined8 *)(DAT_002d44bc + 0x2d4316);
  uVar8 = *(undefined8 *)(DAT_002d44bc + 0x2d431e);
  uVar9 = *(undefined8 *)(DAT_002d44bc + 0x2d4336);
  uVar10 = *(undefined8 *)(DAT_002d44bc + 0x2d433e);
  uVar11 = *(undefined8 *)(DAT_002d44bc + 0x2d432e);
  local_100[2] = *(undefined8 *)(DAT_002d44bc + 0x2d4326);
  local_100[3] = uVar11;
  local_100[4] = uVar9;
  local_100[5] = uVar10;
  *local_100 = uVar7;
  local_100[1] = uVar8;
  *(undefined2 *)(local_100 + 6) = 0x44;
  local_108 = 0x41;
  local_fc = 4;
  local_f0 = (undefined8 *)__wrap__Znwj(0x30);
  uVar7 = *(undefined8 *)(DAT_002d44c0 + 0x2d435c);
  uVar8 = *(undefined8 *)(DAT_002d44c0 + 0x2d4364);
  uVar9 = *(undefined8 *)(DAT_002d44c0 + 0x2d4376);
  uVar10 = *(undefined8 *)(DAT_002d44c0 + 0x2d437e);
  uVar11 = *(undefined8 *)(DAT_002d44c0 + 0x2d4374);
  local_f0[2] = *(undefined8 *)(DAT_002d44c0 + 0x2d436c);
  local_f0[3] = uVar11;
  *(undefined8 *)((int)local_f0 + 0x1a) = uVar9;
  *(undefined8 *)((int)local_f0 + 0x22) = uVar10;
  *local_f0 = uVar7;
  local_f0[1] = uVar8;
  *(undefined1 *)((int)local_f0 + 0x2a) = 0;
  local_f8 = (undefined8 *)0x31;
  local_f4 = 0x2a;
  local_ec = (undefined8 *)0x10;
  local_e0 = (undefined8 *)__wrap__Znwj(0x20);
  local_dc = 0x20;
  uVar7 = *(undefined8 *)(DAT_002d44c4 + 0x2d43a0);
  uVar8 = *(undefined8 *)(DAT_002d44c4 + 0x2d43a8);
  uVar9 = *(undefined8 *)(DAT_002d44c4 + 0x2d43b6);
  *(undefined8 *)((int)local_e0 + 0xe) = *(undefined8 *)(DAT_002d44c4 + 0x2d43ae);
  *(undefined8 *)((int)local_e0 + 0x16) = uVar9;
  *local_e0 = uVar7;
  local_e0[1] = uVar8;
  local_e4 = 0x1e;
  *(undefined1 *)((int)local_e0 + 0x1e) = 0;
  local_e8 = 0x21;
  local_d0 = (undefined8 *)__wrap__Znwj(0x30);
  iVar4 = (int)param_1 + 0x1384;
  piVar6 = (int *)(param_1 + 0x270);
  local_d4 = 0x23;
  uVar7 = *(undefined8 *)(DAT_002d44c8 + 0x2d43da);
  uVar8 = *(undefined8 *)(DAT_002d44c8 + 0x2d43e2);
  uVar9 = *(undefined8 *)(DAT_002d44c8 + 0x2d43f2);
  local_d0[2] = *(undefined8 *)(DAT_002d44c8 + 0x2d43ea);
  local_d0[3] = uVar9;
  *local_d0 = uVar7;
  local_d0[1] = uVar8;
  *(undefined4 *)((int)local_d0 + 0x1f) = 0x4b43414c;
  *(undefined4 *)(param_1 + 0x271) = 0;
  *piVar6 = iVar4;
  *(undefined4 *)((int)param_1 + 0x1384) = 0;
  *(undefined1 *)((int)local_d0 + 0x23) = 0;
  local_d8 = 0x31;
  FUN_002e10a8(auStack_2c,piVar6,iVar4,&local_10c,&local_10c);
  FUN_002e10a8(auStack_2c,piVar6,iVar4,&local_fc,&local_fc);
  FUN_002e10a8(auStack_2c,piVar6,iVar4,&local_ec,&local_ec);
  FUN_002e10a8(auStack_2c,piVar6,iVar4,&local_dc,&local_dc);
  if ((local_d8 & 1) != 0) {
    __wrap__ZdlPv(local_d0);
  }
  if ((local_e8 & 1) != 0) {
    __wrap__ZdlPv(local_e0);
  }
  if (((uint)local_f8 & 1) != 0) {
    __wrap__ZdlPv(local_f0);
  }
  if ((local_108 & 1) != 0) {
    __wrap__ZdlPv(local_100);
  }
  FUN_004fdb38(DAT_002d44cc + 0x2d4486,DAT_002d44d0 + 0x2d4488);
  if (*(char *)((int)param_1 + 0x1291) == '\0') {
    *(undefined4 *)((int)param_1 + 0x1294) = 0;
  }
  else {
    iVar4 = FUN_002d99e0(param_1 + 5,0,0,0);
    if (iVar4 == 0) {
      FUN_004fdb38(DAT_002d479c + 0x2d44e4,DAT_002d47a0 + 0x2d44e6);
    }
    else {
      FUN_004fdb38(DAT_002d44d4 + 0x2d44a4,DAT_002d44d8 + 0x2d44a6);
    }
    uVar7 = FUN_004835f0();
    param_1[600] = uVar7;
  }
  if (param_9 != 0) {
    (**(code **)(**(int **)(param_1 + 0x254) + 0x18))
              (*(int **)(param_1 + 0x254),DAT_002d47a4 + 0x2d4504);
    (**(code **)(**(int **)(param_1 + 0x254) + 0x18))
              (*(int **)(param_1 + 0x254),DAT_002d47a8 + 0x2d4510);
    (**(code **)(**(int **)(param_1 + 0x254) + 0x18))
              (*(int **)(param_1 + 0x254),DAT_002d47ac + 0x2d451c);
    (**(code **)(**(int **)(param_1 + 0x254) + 0x18))
              (*(int **)(param_1 + 0x254),DAT_002d47b0 + 0x2d4528);
    (**(code **)(**(int **)(param_1 + 0x254) + 0x18))
              (*(int **)(param_1 + 0x254),DAT_002d47b4 + 0x2d4534);
    (**(code **)(**(int **)(param_1 + 0x254) + 0x18))
              (*(int **)(param_1 + 0x254),DAT_002d47b8 + 0x2d4540);
    (**(code **)(**(int **)(param_1 + 0x254) + 0x18))
              (*(int **)(param_1 + 0x254),DAT_002d47bc + 0x2d454c);
    (**(code **)(**(int **)(param_1 + 0x254) + 0x18))
              (*(int **)(param_1 + 0x254),DAT_002d47c0 + 0x2d4558);
  }
  return param_1;
}

