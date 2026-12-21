// room-capture-scene part 1 of 2. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00353568  Guardian::RoomCaptureNextStepAfterWall  [checklist]
//   00354a14  Guardian::RoomCaptureDialogResultHandling  [checklist]
//   00356840  Guardian::RoomCaptureSurfaceSetupEnter  [checklist]
//   0035a184  Guardian::RoomboxWallDrawingStep  [checklist]
//   00352d44  GuardianRoomCaptureStateMachine__FUN_00352d44  [neighbor]
//   003534f0  GuardianRoomCaptureStateMachine__FUN_003534f0  [neighbor]
//   00353560  GuardianRoomCaptureStateMachine__FUN_00353560  [neighbor]
//   00353724  GuardianRoomCaptureStateMachine__FUN_00353724  [neighbor]
//   00353bc0  GuardianRoomCaptureStateMachine__FUN_00353bc0  [neighbor]
//   00353d44  GuardianRoomCaptureStateMachine__FUN_00353d44  [neighbor]
//   00353ee4  GuardianRoomCaptureStateMachine__FUN_00353ee4  [neighbor]
//   00354248  GuardianRoomCaptureStateMachine__FUN_00354248  [neighbor]
//   003542bc  GuardianRoomCaptureStateMachine__FUN_003542bc  [neighbor]
//   00354338  GuardianRoomCaptureStateMachine__FUN_00354338  [neighbor]
//   003543ac  GuardianRoomCaptureStateMachine__FUN_003543ac  [neighbor]
//   00354428  GuardianRoomCaptureStateMachine__FUN_00354428  [neighbor]
//   00354478  GuardianRoomCaptureStateMachine__FUN_00354478  [neighbor]
//   00354778  GuardianRoomCaptureStateMachine__FUN_00354778  [neighbor]
//   00354810  GuardianRoomCaptureStateMachine__FUN_00354810  [neighbor]
//   00354820  GuardianRoomCaptureStateMachine__FUN_00354820  [neighbor]
//   003549c8  GuardianRoomCaptureStateMachine__FUN_003549c8  [neighbor]
//   003549d4  GuardianRoomCaptureStateMachine__FUN_003549d4  [neighbor]
//   003549e4  GuardianRoomCaptureStateMachine__FUN_003549e4  [neighbor]
//   0034e1c0  RoomCapture::BuildStateMachine  [checklist]
//   0035294c  RoomCapture::StateName  [checklist]
//   00352990  RoomCapture::HandleGuardianLost  [checklist]
//   00352b38  RoomCapture::HandleResult  [checklist]
//   00353eec  RoomCapture::DecideStart  [checklist]
//   0035417c  RoomCapture::HandleUiEvent  [checklist]
//   00354984  RoomCapture::StepToControllerRequiredStart  [checklist]
//   00355070  RoomCapture::HandleDrawFurnishingFinish  [checklist]
//   00355534  RoomCapture::TickDrawRoomBox  [checklist]
//   00355c58  RoomCapture::HandleRefineWallsMenu  [checklist]
//   00355e40  RoomCapture::HandleRefineWallsEducation  [checklist]
//   00355f9c  RoomCapture::HandleConfirmCancel  [checklist]
//   0035611c  RoomCapture::LogStartMarker  [checklist]
//   003563d8  RoomCapture::LogStartMarkerIfFlagClear  [checklist]
//   003564ec  RoomCapture::CheckRoomBoundaryCount  [checklist]
//   0035696c  RoomCapture::HandleSummaryScreen  [checklist]
//   00356c9c  RoomCapture::HandleMrAppUpsell  [checklist]
//   00356dd0  RoomCapture::HandleEditFurnishingMenu  [checklist]
//   003570ac  RoomCapture::HandleEditEducation  [checklist]
//   0035719c  RoomCapture::HandleSurfaceRefinement  [checklist]
//   00357564  RoomCapture::StartRefinement  [checklist]
//   00357860  RoomCapture::HandleRoomExistsDialog  [checklist]
//   00357b28  RoomCapture::HandleRoomSelectPanel  [checklist]
//   00357ef0  RoomCapture::HandleRoomListScreen  [checklist]

// ==== 00353568  FUN_00353568  size=444

void FUN_00353568(long param_1)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  char *pcVar5;
  undefined1 local_164 [4];
  undefined4 local_160 [2];
  char local_155;
  char local_154;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  undefined8 local_f4;
  undefined8 local_ec;
  undefined8 local_e4;
  undefined8 local_dc;
  undefined8 uStack_d4;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_ac;
  undefined8 uStack_a4;
  undefined8 local_9c;
  undefined8 uStack_94;
  undefined8 local_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined8 local_6c;
  undefined8 local_64;
  undefined8 local_5c;
  undefined4 local_54;
  undefined8 local_50;
  undefined5 uStack_48;
  undefined3 local_43;
  undefined5 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uStack_118 = 0x3f80000000000000;
  local_120 = 0;
  local_108 = 0;
  uStack_100 = 0;
  local_110 = 0;
  local_f8 = 0x3f800000;
  local_f4 = 0;
  local_ec = 0;
  uStack_d4 = 0;
  local_dc = 0x3f800000;
  local_e4 = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  local_c8 = 0;
  uStack_a4 = 0;
  local_ac = 0;
  uStack_94 = 0;
  local_9c = 0;
  uStack_84 = 0;
  local_8c = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  local_70 = 0x3f800000;
  local_64 = 0;
  local_6c = 0;
  local_5c = 0;
  local_54 = 0x3f800000;
  uStack_40 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_43 = 0;
  FUN_00353724(param_1,&local_120);
  uVar4 = FUN_00353bc0(param_1);
  if (((uVar4 & 1) == 0) &&
     (iVar2 = (**(code **)(**(long **)(param_1 + 0x130) + 0xf8))
                        (*(long **)(param_1 + 0x130),&local_120), iVar2 == 2)) {
    uVar3 = (**(code **)(**(long **)(param_1 + 0x138) + 200))();
    uVar4 = (**(code **)(**(long **)(param_1 + 0x128) + 0x58))(*(long **)(param_1 + 0x128),0x15);
    if (((uVar4 & 1) == 0) ||
       (OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)local_160,uVar3), local_155 == '\0')) {
      uVar4 = (**(code **)(**(long **)(param_1 + 0x128) + 0x58))(*(long **)(param_1 + 0x128),2);
      if (((uVar4 & 1) == 0) ||
         (OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)local_160,uVar3), local_154 == '\0'))
      {
        pcVar5 = "showModifyDialog";
      }
      else {
        local_164[0] = 1;
        local_160[0] = *(undefined4 *)(param_1 + 700);
        (**(code **)(**(long **)(param_1 + 0x130) + 0x1c8))
                  (*(long **)(param_1 + 0x130),local_164,local_160);
        pcVar5 = "refineFurnishingStart";
      }
    }
    else {
      pcVar5 = "refineWallsStart";
    }
    FUN_003dec5c(param_1,pcVar5);
  }
  (**(code **)(**(long **)(param_1 + 0xf8) + 0x238))();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00354a14  FUN_00354a14  size=1336

void FUN_00354a14(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  long lVar4;
  void *pvVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  byte *pbVar9;
  char *pcVar10;
  long *plVar11;
  ulong uVar12;
  undefined4 uVar13;
  ulong uVar14;
  long lVar15;
  byte *pbVar16;
  uint local_88 [4];
  void *local_78;
  void *local_70;
  void *local_68;
  char *local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  uVar7 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x428))();
  plVar11 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  uVar13 = 0x4e;
  if ((uVar7 & 1) == 0) {
    uVar13 = 0x4a;
  }
  (**(code **)(*plVar11 + 0x60))(plVar11,uVar13,7);
  FUN_00353568(*(undefined8 *)(param_1 + 8));
  lVar15 = *(long *)(param_1 + 8);
  bVar3 = *(byte *)(lVar15 + 0x158);
  uVar12 = *(ulong *)(lVar15 + 0x160);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (lVar15 + 0x158);
  uVar14 = (ulong)(bVar3 >> 1);
  uVar7 = uVar14;
  if ((bVar3 & 1) != 0) {
    uVar7 = uVar12;
  }
  if (uVar7 == 0x13) {
    iVar6 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"listSelectionChange",0x13);
    if (iVar6 == 0) {
      pbVar2 = *(byte **)(lVar15 + 0x1a0);
      if (pbVar2 != *(byte **)(lVar15 + 0x1a8)) {
        if ((*pbVar2 & 1) == 0) {
          pbVar16 = pbVar2 + 1;
          uVar7 = (ulong)(*pbVar2 >> 1);
        }
        else {
          uVar7 = *(ulong *)(pbVar2 + 8);
          pbVar16 = *(byte **)(pbVar2 + 0x10);
        }
        if (0xe < (long)uVar7) {
          pbVar1 = pbVar16 + uVar7;
          pbVar9 = pbVar16;
          while (pbVar9 = memchr(pbVar9,0x72,uVar7 - 0xe), pbVar9 != (byte *)0x0) {
            if (*(long *)pbVar9 == 0x747061436d6f6f72 && *(long *)(pbVar9 + 7) == 0x7761724465727574
               ) {
              if ((pbVar9 != pbVar1) && ((long)pbVar9 - (long)pbVar16 != -1)) {
                local_88[0] = *(uint *)(*(long *)(param_1 + 8) + 700);
                plVar11 = *(long **)(*(long *)(param_1 + 8) + 0x130);
                uVar7 = (**(code **)(*plVar11 + 0x428))(plVar11);
                local_70 = (void *)0x0;
                local_68 = (void *)0x0;
                local_60 = (char *)0x0;
                uVar13 = 0x4e;
                if ((uVar7 & 1) == 0) {
                  uVar13 = 0x4a;
                }
                (**(code **)(*plVar11 + 0x2b8))
                          (plVar11,"oculus_guardian_room_capture_surface_start_setup",local_88,
                           uVar13,&local_70,*(undefined8 *)(*(long *)(param_1 + 8) + 0x2d0));
                if (local_70 != (void *)0x0) {
                  local_68 = local_70;
                  operator_delete(local_70);
                }
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                basic_string((basic_string *)&local_70,(ulong)pbVar2,0xf,
                             (allocator *)0xffffffffffffffff);
                pcVar10 = (char *)((ulong)&local_70 | 1);
                pvVar5 = (void *)((ulong)local_70 >> 1 & 0x7f);
                if (((ulong)local_70 & 1) != 0) {
                  pcVar10 = local_60;
                  pvVar5 = local_68;
                }
                for (; pvVar5 != (void *)0x0; pvVar5 = (void *)((long)pvVar5 - 1)) {
                  iVar6 = tolower((int)*pcVar10);
                  *pcVar10 = (char)iVar6;
                  pcVar10 = pcVar10 + 1;
                }
                iVar6 = OVR::Guardian::GetSurfaceTypeFromString((basic_string *)&local_70);
                if (iVar6 == -1) {
                  FUN_002d140c(4,
                               "arvr/apps/VrGuardianService/Src/GuardianSystem/StateMachines/GuardianRoomCaptureStateMachine.cpp"
                               ,"SelectFurnishingTypeState received invalid surface type");
                }
                else {
                  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x138) + 0xc0))();
                  uVar7 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x410))();
                  if ((uVar7 & 1) == 0) {
                    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"drawFurnishingStart");
                  }
                  else if (*(char *)(*(long *)(param_1 + 8) + 0x2c9) == '\0') {
                    plVar11 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
                    FUN_002ca5f0(local_88,"notif_max_surfaces_created");
                    (**(code **)(*plVar11 + 0x260))(plVar11,local_88,0xffffffff);
                    if ((local_88[0] & 1) != 0) {
                      operator_delete(local_78);
                    }
                    *(undefined1 *)(*(long *)(param_1 + 8) + 0x2c9) = 1;
                  }
                }
                if (((ulong)local_70 & 1) != 0) {
                  operator_delete(local_60);
                }
              }
              break;
            }
            pbVar9 = pbVar9 + 1;
            uVar7 = (long)pbVar1 - (long)pbVar9;
            if ((long)uVar7 < 0xf) break;
          }
        }
      }
      goto LAB_00354d00;
    }
    bVar3 = *(byte *)(lVar15 + 0x158);
    uVar12 = *(ulong *)(lVar15 + 0x160);
    uVar14 = (ulong)(bVar3 >> 1);
  }
  uVar7 = uVar14;
  if ((bVar3 & 1) != 0) {
    uVar7 = uVar12;
  }
  if (uVar7 == 0x11) {
    iVar6 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"finishRoomCapture",0x11);
    if (iVar6 != 0) {
      bVar3 = *(byte *)(lVar15 + 0x158);
      uVar12 = *(ulong *)(lVar15 + 0x160);
      uVar14 = (ulong)(bVar3 >> 1);
      goto LAB_00354b1c;
    }
    pcVar10 = "showRoomCaptureKO";
    *(undefined2 *)(*(long *)(param_1 + 8) + 0x2ba) = 0x101;
    uVar8 = *(undefined8 *)(param_1 + 8);
  }
  else {
LAB_00354b1c:
    uVar7 = uVar14;
    if ((bVar3 & 1) != 0) {
      uVar7 = uVar12;
    }
    if (uVar7 == 0x11) {
      iVar6 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"roomCaptureCancel",0x11);
      if (iVar6 != 0) {
        bVar3 = *(byte *)(lVar15 + 0x158);
        uVar12 = *(ulong *)(lVar15 + 0x160);
        uVar14 = (ulong)(bVar3 >> 1);
        goto LAB_00354b5c;
      }
      lVar15 = *(long *)(param_1 + 8);
      local_88[0] = *(uint *)(lVar15 + 700);
      local_70 = (void *)0x0;
      local_68 = (void *)0x0;
      local_60 = (char *)0x0;
      (**(code **)(**(long **)(lVar15 + 0x130) + 0x2b8))
                (*(long **)(lVar15 + 0x130),"oculus_guardian_room_capture_cancel",local_88,0x4e,
                 &local_70,*(undefined8 *)(lVar15 + 0x2d0));
LAB_00354ce0:
      if (local_70 != (void *)0x0) {
        local_68 = local_70;
        operator_delete(local_70);
      }
      uVar8 = *(undefined8 *)(param_1 + 8);
      pcVar10 = "roomCaptureEnd";
    }
    else {
LAB_00354b5c:
      uVar7 = uVar14;
      if ((bVar3 & 1) != 0) {
        uVar7 = uVar12;
      }
      if (uVar7 == 0x18) {
        iVar6 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(this,0,0xffffffffffffffff,"finishPartialRoomCapture",0x18);
        if (iVar6 == 0) {
          lVar15 = *(long *)(param_1 + 8);
          local_88[0] = *(uint *)(lVar15 + 700);
          local_70 = (void *)0x0;
          local_68 = (void *)0x0;
          local_60 = (char *)0x0;
          (**(code **)(**(long **)(lVar15 + 0x130) + 0x2b8))
                    (*(long **)(lVar15 + 0x130),"oculus_guardian_room_capture_complete",local_88,
                     0x4e,&local_70,*(undefined8 *)(lVar15 + 0x2d0));
          goto LAB_00354ce0;
        }
        bVar3 = *(byte *)(lVar15 + 0x158);
        uVar12 = *(ulong *)(lVar15 + 0x160);
        uVar14 = (ulong)(bVar3 >> 1);
      }
      if ((bVar3 & 1) != 0) {
        uVar14 = uVar12;
      }
      if ((uVar14 != 8) ||
         (iVar6 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare(this,0,0xffffffffffffffff,"drawWall",8), iVar6 != 0)) goto LAB_00354d00;
      plVar11 = *(long **)(*(long *)(param_1 + 8) + 0x130);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&local_70,(basic_string *)(*(long *)(param_1 + 8) + 0x188));
      (**(code **)(*plVar11 + 0x318))(plVar11,&local_70);
      if (((ulong)local_70 & 1) != 0) {
        operator_delete(local_60);
      }
      (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x310))();
      uVar8 = *(undefined8 *)(param_1 + 8);
      pcVar10 = "drawRoomboxStart";
    }
  }
  FUN_003dec5c(uVar8,pcVar10);
LAB_00354d00:
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00356840  FUN_00356840  size=192

void FUN_00356840(long param_1)

{
  long lVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  void *local_48;
  void *local_40;
  undefined8 local_38;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar3 = *(long **)(*(long *)(param_1 + 8) + 0x120);
  (**(code **)(*plVar3 + 0x120))(plVar3,3);
  uVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x118) + 0x40))();
  lVar4 = *(long *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  local_2c = *(undefined4 *)(lVar4 + 700);
  local_48 = (void *)0x0;
  local_40 = (void *)0x0;
  local_38 = 0;
  (**(code **)(**(long **)(lVar4 + 0x130) + 0x2b8))
            (*(long **)(lVar4 + 0x130),"oculus_guardian_room_capture_surface_start_setup",&local_2c,
             1,&local_48,*(undefined8 *)(lVar4 + 0x2d0));
  if (local_48 != (void *)0x0) {
    local_40 = local_48;
    operator_delete(local_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035a184  FUN_0035a184  size=2368

undefined4
FUN_0035a184(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long *param_4,
            long param_5,undefined8 param_6)

{
  char *pcVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  undefined1 uVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  ulong *puVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  float *pfVar14;
  ulong uVar15;
  long *plVar16;
  long lVar17;
  ulong uVar18;
  undefined4 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  float fVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined8 local_150;
  undefined4 local_148;
  void *local_140;
  void *local_138;
  ulong *local_128;
  ulong *local_120;
  ulong *local_118;
  undefined8 *local_110;
  undefined8 *local_108;
  undefined8 *local_100;
  undefined2 local_f8;
  undefined1 local_f6;
  undefined8 local_f4;
  undefined8 uStack_ec;
  undefined8 local_e4;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  ulong local_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  long local_b0;
  
  lVar3 = tpidr_el0;
  local_b0 = *(long *)(lVar3 + 0x28);
  local_f8 = 0;
  local_f6 = 0;
  uStack_ec = 0;
  local_f4 = 0;
  uStack_dc = 0;
  uStack_d8 = 0;
  local_e4 = 0;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uVar26 = *(undefined4 *)(param_5 + 0x80);
  fVar22 = *(float *)(param_5 + 0x84);
  uVar19 = *(undefined4 *)(param_5 + 0x88);
  local_110 = (undefined8 *)0x0;
  local_108 = (undefined8 *)CONCAT44(local_108._4_4_,0xbf800000);
  fVar23 = fVar22;
  fVar20 = (float)FUN_002d1ec8(param_5 + 0x1c,&local_110);
  fVar25 = SQRT(fVar23 * fVar23 + fVar20 * fVar20 + param_3 * param_3);
  fVar21 = 1.0 / fVar25;
  if (fVar25 == 0.0) {
    fVar21 = fVar25;
  }
  lVar17 = 0xc;
  local_110 = (undefined8 *)0x0;
  local_108 = (undefined8 *)0x0;
  local_100 = (undefined8 *)0x0;
  for (uVar15 = 1; uVar6 = (**(code **)(*param_4 + 0x50))(param_4), uVar15 < (uVar6 & 0xffffffff);
      uVar15 = uVar15 + 2) {
    if (local_108 == local_100) {
      FUN_002ce73c(&local_110);
    }
    else {
      uVar10 = *(undefined8 *)(param_4[0x6b] + lVar17);
      *(undefined4 *)(local_108 + 1) = *(undefined4 *)((undefined8 *)(param_4[0x6b] + lVar17) + 1);
      *local_108 = uVar10;
      local_108 = (undefined8 *)((long)local_108 + 0xc);
    }
    lVar17 = lVar17 + 0x18;
  }
  uVar4 = (**(code **)(*param_4 + 0x50))(param_4);
  if (((*(char *)(param_5 + 0xdf) != '\0') || (*(char *)(param_5 + 0xe0) != '\0')) &&
     (uVar15 = (**(code **)(*(long *)param_4[8] + 0x78))(), (uVar15 & 1) == 0)) {
    if (*(char *)((long)param_4 + 0x371) == '\0') {
      if (uVar4 == 2) {
        if (0.0 < *(float *)(param_4[0x6b] + 0x10) - *(float *)(param_4[0x6b] + 4)) {
          plVar16 = (long *)param_4[6];
          FUN_002ca5f0(&local_128,
                       "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation.ogg"
                      );
          (**(code **)(*plVar16 + 0x30))(0x40000000,plVar16,&local_128);
          if (((ulong)local_128 & 1) != 0) {
            operator_delete(local_118);
          }
          (**(code **)(*param_4 + 0x58))(param_4);
          (**(code **)(*param_4 + 0x58))(param_4);
        }
      }
      else {
        uVar2 = uVar4 - 1;
        if (uVar2 == 0) {
          plVar16 = (long *)param_4[4];
          local_128 = (ulong *)0x0;
          local_120 = (ulong *)0x0;
          local_118 = (ulong *)0x0;
          uVar15 = (**(code **)(*plVar16 + 0x428))(plVar16);
          pcVar1 = "partial_room_capture";
          if ((uVar15 & 1) == 0) {
            pcVar1 = "full_room_capture";
          }
          (**(code **)(*plVar16 + 0x2b8))
                    (plVar16,"oculus_guardian_room_capture_surface_start_setup",param_6,0x50,
                     &local_128,pcVar1);
          if (local_128 != (ulong *)0x0) {
            local_120 = local_128;
            operator_delete(local_128);
          }
          uVar15 = (**(code **)(*(long *)param_4[7] + 0x20))((long *)param_4[7],&local_f8,param_5);
          if ((uVar15 & 1) != 0) {
            plVar16 = (long *)param_4[6];
            FUN_002ca5f0(&local_128,
                         "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation.ogg"
                        );
            (**(code **)(*plVar16 + 0x30))(0x40000000,plVar16,&local_128);
            if (((ulong)local_128 & 1) != 0) {
              operator_delete(local_118);
            }
            (**(code **)(*param_4 + 0x58))(param_4);
          }
        }
        else {
          puVar11 = (ulong *)(param_4[0x6b] + (ulong)uVar2 * 0xc);
          uStack_c0 = (undefined4)puVar11[1];
          local_c8 = *puVar11;
          puVar8 = (undefined8 *)(param_4[0x6b] + (ulong)(uVar4 - 3) * 0xc);
          uStack_b4 = *(undefined4 *)(puVar8 + 1);
          uVar10 = *puVar8;
          uStack_bc = (undefined4)uVar10;
          uStack_b8 = (undefined4)((ulong)uVar10 >> 0x20);
          local_128 = operator_new(0x18);
          local_120 = local_128 + 3;
          local_128[2] = CONCAT44(uStack_b4,uStack_b8);
          local_128[1] = CONCAT44(uStack_bc,uStack_c0);
          *local_128 = local_c8;
          local_118 = local_120;
          if ((((uVar4 >> 1) - 1 < 0x14) && (uVar15 = FUN_0038701c(4,&local_128), (uVar15 & 1) != 0)
              ) && (uVar15 = FUN_00386df0(&local_128,&local_110,
                                          *(char *)((long)param_4 + 0x371) == '\0',0,
                                          param_4[0x6b] + (ulong)uVar2 * 0xc), (uVar15 & 1) == 0)) {
            plVar16 = (long *)param_4[6];
            FUN_002ca5f0(&local_c8,
                         "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation.ogg"
                        );
            (**(code **)(*plVar16 + 0x30))(0x40000000,plVar16,&local_c8);
            if ((local_c8 & 1) != 0) {
              operator_delete((void *)CONCAT44(uStack_b4,uStack_b8));
            }
            (**(code **)(*param_4 + 0x58))(param_4);
            (**(code **)(*param_4 + 0x58))(param_4);
            (**(code **)(*(long *)param_4[4] + 0x400))((long *)param_4[4],1);
          }
          else if ((*(char *)(param_5 + 0xdd) != '\0') || (*(char *)(param_5 + 0xdc) != '\0')) {
            (**(code **)(*(long *)param_4[4] + 0x400))((long *)param_4[4],0);
          }
          if (local_128 != (ulong *)0x0) {
            local_120 = local_128;
            operator_delete(local_128);
          }
        }
      }
      uVar4 = (**(code **)(*param_4 + 0x50))(param_4);
    }
    else {
      puVar11 = (ulong *)(param_4[0x6b] + (ulong)(uVar4 - 1) * 0xc);
      uStack_c0 = (undefined4)puVar11[1];
      local_c8 = *puVar11;
      puVar8 = (undefined8 *)(param_4[0x6b] + (ulong)(uVar4 - 3) * 0xc);
      uStack_b4 = *(undefined4 *)(puVar8 + 1);
      uVar10 = *puVar8;
      uStack_bc = (undefined4)uVar10;
      uStack_b8 = (undefined4)((ulong)uVar10 >> 0x20);
      local_128 = operator_new(0x18);
      local_120 = local_128 + 3;
      local_128[2] = CONCAT44(uStack_b4,uStack_b8);
      local_128[1] = CONCAT44(uStack_bc,uStack_c0);
      *local_128 = local_c8;
      local_118 = local_120;
      uVar15 = FUN_0038701c(4,&local_128);
      if (((uVar15 & 1) != 0) &&
         (uVar15 = FUN_00386df0(&local_128,&local_110,*(char *)((long)param_4 + 0x371) == '\0',0,
                                param_4[0x6b] + (ulong)(uVar4 - 1) * 0xc), (uVar15 & 1) == 0)) {
        if ((char)param_4[0x6e] == '\0') {
          plVar16 = (long *)param_4[6];
          FUN_002ca5f0(&local_c8,
                       "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation_Complete.ogg"
                      );
          (**(code **)(*plVar16 + 0x30))(0x40000000,plVar16,&local_c8);
          if ((local_c8 & 1) != 0) {
            operator_delete((void *)CONCAT44(uStack_b4,uStack_b8));
          }
        }
        *(undefined1 *)(param_4 + 0x6e) = 1;
      }
      if (local_128 != (ulong *)0x0) {
        local_120 = local_128;
        operator_delete(local_128);
      }
    }
  }
  if ((char)param_4[0x6e] == '\0') {
    uVar2 = uVar4 - 2;
    if (uVar2 == 0) {
      puVar9 = (undefined4 *)param_4[0x6b];
      *(undefined1 *)(param_4 + 0x70) = 0;
      uVar27 = puVar9[1];
      uVar24 = puVar9[2];
      uVar19 = FUN_0038b230(*puVar9,uVar27,uVar24,uVar26,fVar22,uVar19);
      lVar17 = param_4[0x6b];
      *(undefined4 *)(lVar17 + 0xc) = uVar19;
      *(undefined4 *)(lVar17 + 0x10) = uVar27;
      *(undefined4 *)(lVar17 + 0x14) = uVar24;
    }
    else {
      uVar15 = (ulong)(uVar4 - 1);
      if (uVar4 - 1 == 0) {
        *(undefined1 *)(param_4 + 0x70) = 1;
        uVar19 = *(undefined4 *)((undefined8 *)param_4[0x6b] + 1);
        *(undefined8 *)((long)param_4 + 0x374) = *(undefined8 *)param_4[0x6b];
        *(undefined4 *)((long)param_4 + 0x37c) = uVar19;
        uVar15 = (**(code **)(*(long *)param_4[7] + 0x20))((long *)param_4[7],&local_f8,param_5);
        if ((uVar15 & 1) == 0) {
          puVar8 = (undefined8 *)param_4[0x6b];
          *(undefined4 *)(puVar8 + 1) = 0;
          *puVar8 = 0x4f00000000000000;
        }
        else {
          puVar8 = (undefined8 *)param_4[0x6b];
          *(undefined4 *)(puVar8 + 1) = uStack_d0;
          *puVar8 = CONCAT44(uStack_d4,uStack_d8);
        }
      }
      else {
        lVar17 = param_4[0x6b];
        uVar18 = (ulong)(uVar4 - 3);
        *(undefined1 *)(param_4 + 0x70) = 0;
        uVar27 = *(undefined4 *)(lVar17 + uVar18 * 0xc + 4);
        (**(code **)(*param_4 + 0x50))(param_4);
        FUN_002ce240(&local_140,&local_110);
        uVar6 = FUN_003894c8(uVar27,uVar26,fVar22,uVar19,fVar20 * fVar21,fVar23 * fVar21,
                             param_3 * fVar21,lVar17 + uVar15 * 0xc,&local_140,0);
        if (local_140 != (void *)0x0) {
          local_138 = local_140;
          operator_delete(local_140);
        }
        if ((uVar6 & 1) == 0) {
          puVar12 = (undefined8 *)(param_4[0x6b] + uVar18 * 0xc);
          uVar10 = *puVar12;
          puVar8 = (undefined8 *)(param_4[0x6b] + uVar15 * 0xc);
          *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(puVar12 + 1);
          *puVar8 = uVar10;
        }
        puVar11 = (ulong *)(param_4[0x6b] + uVar15 * 0xc);
        uStack_c0 = (undefined4)puVar11[1];
        local_c8 = *puVar11;
        puVar8 = (undefined8 *)(param_4[0x6b] + uVar18 * 0xc);
        uStack_b4 = *(undefined4 *)(puVar8 + 1);
        uVar10 = *puVar8;
        uStack_bc = (undefined4)uVar10;
        uStack_b8 = (undefined4)((ulong)uVar10 >> 0x20);
        local_128 = operator_new(0x18);
        local_120 = local_128 + 3;
        local_128[2] = CONCAT44(uStack_b4,uStack_b8);
        local_128[1] = CONCAT44(uStack_bc,uStack_c0);
        *local_128 = local_c8;
        local_118 = local_120;
        uVar6 = FUN_0038701c(4,&local_128);
        if (local_128 != (ulong *)0x0) {
          local_120 = local_128;
          operator_delete(local_128);
        }
        if ((uVar6 & 1) != 0) {
          (**(code **)(*(long *)param_4[4] + 0x400))((long *)param_4[4],1);
        }
        lVar17 = param_4[0x6b];
        puVar13 = (undefined4 *)(lVar17 + uVar15 * 0xc);
        uVar19 = *(undefined4 *)(lVar17 + 4);
        uVar26 = puVar13[2];
        puVar9 = (undefined4 *)(lVar17 + (ulong)uVar2 * 0xc);
        *puVar9 = *puVar13;
        puVar9[1] = uVar19;
        puVar9[2] = uVar26;
        if (6 < uVar4) {
          lVar17 = param_4[0x6b];
          pfVar14 = (float *)(lVar17 + uVar15 * 0xc);
          uVar10 = *(undefined8 *)(pfVar14 + 1);
          fVar21 = *pfVar14 - *(float *)(lVar17 + 0xc);
          local_150 = 0;
          fVar23 = (float)uVar10 - (float)*(undefined8 *)(lVar17 + 0x10);
          fVar20 = (float)((ulong)uVar10 >> 0x20) -
                   (float)((ulong)*(undefined8 *)(lVar17 + 0x10) >> 0x20);
          local_148 = 0;
          if (0.2 <= fVar23 * fVar23 + fVar21 * fVar21 + fVar20 * fVar20) {
LAB_0035a960:
            uVar7 = 0;
          }
          else {
            puVar11 = (ulong *)(lVar17 + uVar18 * 0xc);
            uStack_c0 = (undefined4)puVar11[1];
            local_c8 = *puVar11;
            uStack_b4 = *(undefined4 *)(lVar17 + 0x14);
            uVar10 = *(undefined8 *)(lVar17 + 0xc);
            uStack_bc = (undefined4)uVar10;
            uStack_b8 = (undefined4)((ulong)uVar10 >> 0x20);
            local_128 = operator_new(0x18);
            local_120 = local_128 + 3;
            local_128[2] = CONCAT44(uStack_b4,uStack_b8);
            local_128[1] = CONCAT44(uStack_bc,uStack_c0);
            *local_128 = local_c8;
            local_118 = local_120;
            uVar6 = FUN_00386df0(&local_128,&local_110,0,0,&local_150);
            if (local_128 != (ulong *)0x0) {
              local_120 = local_128;
              operator_delete(local_128);
            }
            if ((uVar6 & 1) != 0) goto LAB_0035a960;
            lVar17 = param_4[0x6b];
            uVar10 = *(undefined8 *)(lVar17 + 0xc);
            puVar8 = (undefined8 *)(lVar17 + uVar15 * 0xc);
            *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(lVar17 + 0x14);
            *puVar8 = uVar10;
            puVar8 = (undefined8 *)param_4[0x6b];
            uVar10 = *puVar8;
            puVar12 = (undefined8 *)((long)puVar8 + (ulong)uVar2 * 0xc);
            *(undefined4 *)(puVar12 + 1) = *(undefined4 *)(puVar8 + 1);
            *puVar12 = uVar10;
            uVar7 = 1;
          }
          *(undefined1 *)((long)param_4 + 0x371) = uVar7;
        }
      }
    }
  }
  if (*(char *)(param_5 + 0xe1) == '\0') {
    uVar19 = 0;
  }
  else {
    *(undefined1 *)((long)param_4 + 0x371) = 0;
    if ((char)param_4[0x6e] == '\0') {
      uVar4 = (**(code **)(*param_4 + 0x50))(param_4);
      if (uVar4 < 3) {
        iVar5 = (**(code **)(*param_4 + 0x50))(param_4);
        if (iVar5 != 2) {
          uVar19 = 1;
          goto LAB_0035a9b0;
        }
        lVar17 = param_4[0x6c] + -0xc;
      }
      else {
        lVar17 = param_4[0x6c] + -0x18;
      }
      uVar19 = 0;
      param_4[0x6c] = lVar17;
    }
    else {
      uVar19 = 0;
      *(undefined1 *)(param_4 + 0x6e) = 0;
    }
  }
LAB_0035a9b0:
  if (local_110 != (undefined8 *)0x0) {
    local_108 = local_110;
    operator_delete(local_110);
  }
  if (*(long *)(lVar3 + 0x28) == local_b0) {
    return uVar19;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00352d44  FUN_00352d44  size=1520

void FUN_00352d44(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,long param_2)

{
  long lVar1;
  int iVar2;
  ulong *puVar3;
  char *pcVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  uint extraout_w1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  basic_string *pbVar7;
  ulong uVar8;
  long lVar9;
  char *pcVar10;
  undefined1 auVar11 [12];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_108 [16];
  void *local_f8;
  basic_string *local_f0;
  basic_string *pbStack_e8;
  char *local_e0;
  ulong local_d0;
  basic_string *pbStack_c8;
  char *local_c0;
  basic_string *local_b0;
  basic_string *pbStack_a8;
  char *local_a0;
  ulong local_90;
  basic_string *pbStack_88;
  char *local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  FUN_002ca5f0(param_1,&DAT_00232a58);
  if (*(char *)(param_2 + 0x2b9) != '\0') {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(param_1,"&roomBoxWallsValid=true");
  }
  auVar11 = (**(code **)(**(long **)(param_2 + 0x138) + 200))();
  std::__ndk1::to_string(auVar11._0_8_,auVar11._8_4_);
  puVar3 = (ulong *)std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    insert((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            *)&local_b0,0,"&temporarySurfaceType=");
  local_80 = (char *)puVar3[2];
  pbStack_88 = (basic_string *)puVar3[1];
  local_90 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  pbVar7 = (basic_string *)(local_90 >> 1 & 0x7f);
  pcVar4 = (char *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    pbVar7 = pbStack_88;
    pcVar4 = local_80;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar4,(ulong)pbVar7);
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if (((ulong)local_b0 & 1) != 0) {
    operator_delete(local_a0);
  }
  if ((*(byte *)(param_2 + 0x188) & 1) == 0) {
    if (*(byte *)(param_2 + 0x188) >> 1 == 0) goto LAB_00352e58;
  }
  else if (*(long *)(param_2 + 400) == 0) goto LAB_00352e58;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,"&roomTypeSelected=true");
LAB_00352e58:
  if (*(long **)(param_2 + 8) == (long *)0x0) {
    pcVar4 = "";
  }
  else {
    pcVar4 = (char *)(**(code **)(**(long **)(param_2 + 8) + 0x28))();
  }
  iVar2 = strcmp(pcVar4,"SelectFurnishingTypeState");
  if (iVar2 == 0) {
    FUN_002ca5f0(&local_90,&DAT_00232a58);
    uVar8 = 0;
    while( true ) {
      (**(code **)(**(long **)(param_2 + 0x130) + 0x408))(&local_b0);
      lVar9 = (long)pbStack_a8 - (long)local_b0;
      if (local_b0 != (basic_string *)0x0) {
        pbStack_a8 = local_b0;
        operator_delete(local_b0);
      }
      if ((ulong)(lVar9 >> 2) <= uVar8) break;
      (**(code **)(**(long **)(param_2 + 0x130) + 0x408))(&local_f0);
      std::__ndk1::to_string((__ndk1 *)(ulong)*(uint *)(local_f0 + uVar8 * 4),extraout_w1);
      puVar5 = (undefined8 *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_d0,",");
      local_a0 = (char *)puVar5[2];
      pbStack_a8 = (basic_string *)puVar5[1];
      local_b0 = (basic_string *)*puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      pbVar7 = (basic_string *)((ulong)local_b0 >> 1 & 0x7f);
      pcVar4 = (char *)((ulong)&local_b0 | 1);
      if (((ulong)local_b0 & 1) != 0) {
        pbVar7 = pbStack_a8;
        pcVar4 = local_a0;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_90,pcVar4,(ulong)pbVar7);
      if (((ulong)local_b0 & 1) != 0) {
        operator_delete(local_a0);
      }
      if ((local_d0 & 1) != 0) {
        operator_delete(local_c0);
      }
      if (local_f0 != (basic_string *)0x0) {
        pbStack_e8 = local_f0;
        operator_delete(local_f0);
      }
      uVar8 = uVar8 + 1;
    }
    std::__ndk1::operator+((__ndk1 *)"&createdSurfaces=",(char *)&local_90,pbVar7);
    pbVar7 = (basic_string *)((ulong)local_b0 >> 1 & 0x7f);
    pcVar4 = (char *)((ulong)&local_b0 | 1);
    if (((ulong)local_b0 & 1) != 0) {
      pbVar7 = pbStack_a8;
      pcVar4 = local_a0;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(param_1,pcVar4,(ulong)pbVar7);
    if (((ulong)local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    uVar6 = (**(code **)(**(long **)(param_2 + 0x130) + 0x440))();
    FUN_0031be34(&local_b0,uVar6);
    FUN_002ca5f0(&local_d0,&DAT_00232a58);
    if (pbStack_a8 != local_b0) {
      uVar8 = 0;
      uVar6 = extraout_x1;
      do {
        std::__ndk1::to_string((__ndk1 *)(ulong)*(uint *)(local_b0 + uVar8 * 4),(uint)uVar6);
        puVar5 = (undefined8 *)
                 std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 append(local_108,",");
        local_e0 = (char *)puVar5[2];
        pbStack_e8 = (basic_string *)puVar5[1];
        local_f0 = (basic_string *)*puVar5;
        puVar5[1] = 0;
        puVar5[2] = 0;
        *puVar5 = 0;
        pbVar7 = (basic_string *)((ulong)local_f0 >> 1 & 0x7f);
        pcVar4 = (char *)((ulong)&local_f0 | 1);
        if (((ulong)local_f0 & 1) != 0) {
          pbVar7 = pbStack_e8;
          pcVar4 = local_e0;
        }
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &local_d0,pcVar4,(ulong)pbVar7);
        uVar6 = extraout_x1_00;
        if (((ulong)local_f0 & 1) != 0) {
          operator_delete(local_e0);
          uVar6 = extraout_x1_01;
        }
        if (((byte)local_108[0] & 1) != 0) {
          operator_delete(local_f8);
          uVar6 = extraout_x1_02;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < (ulong)((long)pbStack_a8 - (long)local_b0 >> 2));
    }
    std::__ndk1::operator+((__ndk1 *)"&requiredSurfaces=",(char *)&local_d0,pbVar7);
    pbVar7 = (basic_string *)((ulong)local_f0 >> 1 & 0x7f);
    pcVar4 = (char *)((ulong)&local_f0 | 1);
    if (((ulong)local_f0 & 1) != 0) {
      pbVar7 = pbStack_e8;
      pcVar4 = local_e0;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(param_1,pcVar4,(ulong)pbVar7);
    if (((ulong)local_f0 & 1) != 0) {
      operator_delete(local_e0);
    }
    uVar8 = (**(code **)(**(long **)(param_2 + 0x128) + 0x58))(*(long **)(param_2 + 0x128),0xf);
    if ((uVar8 & 1) != 0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(param_1,"&tableEnabled=true");
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
    }
    if (local_b0 != (basic_string *)0x0) {
      pbStack_a8 = local_b0;
      operator_delete(local_b0);
    }
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
    }
  }
  if (*(char *)(param_2 + 0x2c0) != '\0') {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(param_1,"&selectedRoomExists=true");
  }
  uVar6 = (**(code **)(**(long **)(param_2 + 0x130) + 0x348))();
  FUN_003534f0(&local_90,uVar6);
  if (local_80 != (char *)0x0) {
    pcVar4 = local_80;
    do {
      if (pcVar4[0x28] != '\0') {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_b0,(basic_string *)(pcVar4 + 0x10));
        if (((ulong)local_b0 & 1) == 0) {
          pcVar10 = (char *)((ulong)&local_b0 | 1);
          if (1 < (byte)local_b0._0_1_) {
LAB_003531d4:
            iVar2 = tolower((int)*pcVar10);
            *pcVar10 = (char)iVar2;
            std::__ndk1::operator+((__ndk1 *)&DAT_0022fcde,(char *)&local_b0,pbVar7);
            puVar3 = (ulong *)std::__ndk1::
                              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                        *)&local_f0,"Added=true");
            local_c0 = (char *)puVar3[2];
            pbStack_c8 = (basic_string *)puVar3[1];
            local_d0 = *puVar3;
            puVar3[1] = 0;
            puVar3[2] = 0;
            *puVar3 = 0;
            pbVar7 = (basic_string *)(local_d0 >> 1 & 0x7f);
            pcVar10 = (char *)((ulong)&local_d0 | 1);
            if ((local_d0 & 1) != 0) {
              pbVar7 = pbStack_c8;
              pcVar10 = local_c0;
            }
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                      (param_1,pcVar10,(ulong)pbVar7);
            if ((local_d0 & 1) != 0) {
              operator_delete(local_c0);
            }
            if (((ulong)local_f0 & 1) != 0) {
              operator_delete(local_e0);
            }
            if (((ulong)local_b0 & 1) != 0) goto LAB_0035325c;
          }
        }
        else {
          pcVar10 = local_a0;
          if (pbStack_a8 != (basic_string *)0x0) goto LAB_003531d4;
LAB_0035325c:
          operator_delete(local_a0);
        }
      }
      pcVar4 = *(char **)pcVar4;
    } while (pcVar4 != (char *)0x0);
  }
  if (*(char *)(param_2 + 699) != '\0') {
    pcVar4 = (char *)(**(code **)(**(long **)(param_2 + 0x130) + 0x360))();
    std::__ndk1::operator+((__ndk1 *)"&currentRoom=",pcVar4,pbVar7);
    pbVar7 = (basic_string *)((ulong)local_b0 >> 1 & 0x7f);
    pcVar4 = (char *)((ulong)&local_b0 | 1);
    if (((ulong)local_b0 & 1) != 0) {
      pbVar7 = pbStack_a8;
      pcVar4 = local_a0;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(param_1,pcVar4,(ulong)pbVar7);
    if (((ulong)local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
  }
  uVar8 = (**(code **)(**(long **)(param_2 + 0x128) + 0x58))(*(long **)(param_2 + 0x128),0x12);
  if ((uVar8 & 1) != 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(param_1,"&wallCaptureFloorFirst=true");
  }
  FUN_002e5310(&local_90);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003534f0  FUN_003534f0  size=88

void FUN_003534f0(undefined8 *param_1,long param_2)

{
  long *plVar1;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x20);
  FUN_00316904(param_1,*(undefined8 *)(param_2 + 8));
  for (plVar1 = *(long **)(param_2 + 0x10); plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
    FUN_00354478(param_1,plVar1 + 2,plVar1 + 2);
  }
  return;
}


// ==== 00353560  FUN_00353560  size=8

void FUN_00353560(long param_1)

{
  FUN_00352d44(param_1 + -0xe8);
  return;
}


// ==== 00353724  FUN_00353724  size=1180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00353724(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  char cVar12;
  char cVar13;
  bool bVar14;
  byte bVar15;
  int iVar16;
  long lVar17;
  long *plVar18;
  ulong uVar19;
  undefined8 *puVar20;
  char *pcVar21;
  undefined8 uVar22;
  undefined8 *puVar23;
  code *pcVar24;
  undefined8 *puVar25;
  undefined4 uVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  char cVar31;
  undefined1 uVar32;
  byte bVar33;
  undefined1 uVar34;
  byte bVar35;
  undefined1 uVar36;
  byte bVar37;
  undefined1 uVar38;
  byte bVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  char local_98;
  char local_97;
  undefined8 local_80;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 local_70;
  undefined4 local_68;
  char local_64;
  long local_58;
  
  lVar7 = tpidr_el0;
  local_58 = *(long *)(lVar7 + 0x28);
  lVar17 = (**(code **)(**(long **)(param_1 + 0xf8) + 0x1b8))();
  (**(code **)(**(long **)(param_1 + 0x108) + 0xa0))
            (&local_80,*(undefined8 *)(lVar17 + 0xc5d8),*(long **)(param_1 + 0x108));
  if (&local_80 != param_2) {
    param_2[1] = CONCAT71(uStack_77,uStack_78);
    *param_2 = local_80;
    *(undefined4 *)(param_2 + 3) = local_68;
    param_2[2] = local_70;
  }
  iVar16 = (**(code **)(**(long **)(param_1 + 0x108) + 0x30))();
  *(int *)(param_2 + 0xe) = iVar16;
  *(bool *)((long)param_2 + 0x56) = iVar16 == 2;
  bVar15 = (**(code **)(**(long **)(param_1 + 0x108) + 0x88))();
  *(byte *)((long)param_2 + 0xe2) = bVar15 & 1;
  if ((bVar15 & 1) == 0) {
    plVar18 = (long *)(**(code **)(**(long **)(param_1 + 0x108) + 0x50))();
    (**(code **)(*plVar18 + 8))(&local_80);
    auVar28[8] = uStack_78;
    auVar28._0_8_ = local_80;
    auVar28._9_7_ = uStack_77;
    bVar15 = -(local_64 == '\0');
    cVar31 = -(local_64 == '\0');
    auVar9[1] = cVar31;
    auVar9[0] = cVar31;
    auVar9[2] = cVar31;
    auVar9[3] = cVar31;
    auVar9[4] = cVar31;
    auVar9[5] = cVar31;
    auVar9[6] = cVar31;
    auVar9[7] = cVar31;
    auVar9[8] = cVar31;
    auVar9[9] = cVar31;
    auVar9[10] = cVar31;
    auVar9[0xb] = cVar31;
    auVar9[0xc] = cVar31;
    auVar9[0xd] = cVar31;
    auVar9[0xe] = cVar31;
    auVar9[0xf] = cVar31;
    auVar28 = auVar28 ^ (auVar28 ^ _DAT_0020f560) & auVar9;
    uVar34 = 0;
    uVar36 = 0;
    uVar32 = 0;
    uVar38 = 0;
    if (local_64 != '\0') {
      uVar34 = (undefined1)((uint)local_68 >> 8);
      uVar36 = (undefined1)((uint)local_68 >> 0x10);
      uVar32 = (char)local_68;
      uVar38 = (char)((uint)local_68 >> 0x18);
    }
    *(long *)((long)param_2 + 0x24) = auVar28._8_8_;
    *(long *)((long)param_2 + 0x1c) = auVar28._0_8_;
    *(ulong *)((long)param_2 + 0x2c) =
         CONCAT17((byte)((ulong)local_70 >> 0x38) & ~bVar15,
                  CONCAT16((byte)((ulong)local_70 >> 0x30) & ~bVar15,
                           CONCAT15((byte)((ulong)local_70 >> 0x28) & ~bVar15,
                                    CONCAT14((byte)((ulong)local_70 >> 0x20) & ~bVar15,
                                             CONCAT13((byte)((ulong)local_70 >> 0x18) & ~bVar15,
                                                      CONCAT12((byte)((ulong)local_70 >> 0x10) &
                                                               ~bVar15,CONCAT11((byte)((ulong)
                                                  local_70 >> 8) & ~bVar15,(byte)local_70 & ~bVar15)
                                                  ))))));
    *(uint *)((long)param_2 + 0x34) = CONCAT13(uVar38,CONCAT12(uVar36,CONCAT11(uVar34,uVar32)));
    plVar18 = (long *)(**(code **)(**(long **)(param_1 + 0x108) + 0x58))();
    pcVar24 = *(code **)(*plVar18 + 8);
  }
  else {
    plVar18 = (long *)(**(code **)(**(long **)(param_1 + 0x108) + 0x50))();
    (**(code **)(*plVar18 + 0x20))(&local_80);
    auVar27[8] = uStack_78;
    auVar27._0_8_ = local_80;
    auVar27._9_7_ = uStack_77;
    bVar15 = -(local_64 == '\0');
    cVar31 = -(local_64 == '\0');
    auVar8[1] = cVar31;
    auVar8[0] = cVar31;
    auVar8[2] = cVar31;
    auVar8[3] = cVar31;
    auVar8[4] = cVar31;
    auVar8[5] = cVar31;
    auVar8[6] = cVar31;
    auVar8[7] = cVar31;
    auVar8[8] = cVar31;
    auVar8[9] = cVar31;
    auVar8[10] = cVar31;
    auVar8[0xb] = cVar31;
    auVar8[0xc] = cVar31;
    auVar8[0xd] = cVar31;
    auVar8[0xe] = cVar31;
    auVar8[0xf] = cVar31;
    auVar27 = auVar27 ^ (auVar27 ^ _DAT_0020f560) & auVar8;
    uVar34 = 0;
    uVar36 = 0;
    uVar32 = 0;
    uVar38 = 0;
    if (local_64 != '\0') {
      uVar34 = (undefined1)((uint)local_68 >> 8);
      uVar36 = (undefined1)((uint)local_68 >> 0x10);
      uVar32 = (char)local_68;
      uVar38 = (char)((uint)local_68 >> 0x18);
    }
    *(long *)((long)param_2 + 0x24) = auVar27._8_8_;
    *(long *)((long)param_2 + 0x1c) = auVar27._0_8_;
    *(ulong *)((long)param_2 + 0x2c) =
         CONCAT17((byte)((ulong)local_70 >> 0x38) & ~bVar15,
                  CONCAT16((byte)((ulong)local_70 >> 0x30) & ~bVar15,
                           CONCAT15((byte)((ulong)local_70 >> 0x28) & ~bVar15,
                                    CONCAT14((byte)((ulong)local_70 >> 0x20) & ~bVar15,
                                             CONCAT13((byte)((ulong)local_70 >> 0x18) & ~bVar15,
                                                      CONCAT12((byte)((ulong)local_70 >> 0x10) &
                                                               ~bVar15,CONCAT11((byte)((ulong)
                                                  local_70 >> 8) & ~bVar15,(byte)local_70 & ~bVar15)
                                                  ))))));
    *(uint *)((long)param_2 + 0x34) = CONCAT13(uVar38,CONCAT12(uVar36,CONCAT11(uVar34,uVar32)));
    plVar18 = (long *)(**(code **)(**(long **)(param_1 + 0x108) + 0x58))();
    pcVar24 = *(code **)(*plVar18 + 0x20);
  }
  (*pcVar24)(&local_80);
  uVar32 = (undefined1)((uint7)uStack_77 >> 8);
  uVar38 = (undefined1)((uint7)uStack_77 >> 0x10);
  uVar34 = (undefined1)((uint7)uStack_77 >> 0x18);
  uVar36 = (undefined1)((uint7)uStack_77 >> 0x20);
  uVar40 = (undefined1)((uint7)uStack_77 >> 0x28);
  uVar41 = (undefined1)((uint7)uStack_77 >> 0x30);
  auVar30[8] = uStack_78;
  auVar30._0_8_ = local_80;
  auVar11[8] = uStack_78;
  auVar11._0_8_ = local_80;
  bVar15 = -(local_64 == '\0');
  auVar29[0] = -(local_64 == '\0');
  uVar26 = 0;
  if (local_64 != '\0') {
    uVar26 = local_68;
  }
  bVar33 = (byte)local_70 & ~bVar15;
  bVar35 = (byte)((ulong)local_70 >> 8) & ~bVar15;
  bVar37 = (byte)((ulong)local_70 >> 0x10) & ~bVar15;
  bVar39 = (byte)((ulong)local_70 >> 0x18) & ~bVar15;
  *(undefined4 *)(param_2 + 10) = uVar26;
  auVar29[1] = auVar29[0];
  auVar29[2] = auVar29[0];
  auVar29[3] = auVar29[0];
  auVar29[4] = auVar29[0];
  auVar29[5] = auVar29[0];
  auVar29[6] = auVar29[0];
  auVar29[7] = auVar29[0];
  auVar29[8] = auVar29[0];
  auVar29[9] = auVar29[0];
  auVar29[10] = auVar29[0];
  auVar29[0xb] = auVar29[0];
  auVar29[0xc] = auVar29[0];
  auVar29[0xd] = auVar29[0];
  auVar29[0xe] = auVar29[0];
  auVar29[0xf] = auVar29[0];
  auVar10._9_5_ = 0;
  auVar10._0_9_ = (unkuint9)0;
  auVar10[0xe] = 0x80;
  auVar10[0xf] = 0x3f;
  auVar11[9] = (char)uStack_77;
  auVar11[10] = uVar32;
  auVar11[0xb] = uVar38;
  auVar11[0xc] = uVar34;
  auVar11[0xd] = uVar36;
  auVar11[0xe] = uVar40;
  auVar11[0xf] = uVar41;
  auVar30[9] = (char)uStack_77;
  auVar30[10] = uVar32;
  auVar30[0xb] = uVar38;
  auVar30[0xc] = uVar34;
  auVar30[0xd] = uVar36;
  auVar30[0xe] = uVar40;
  auVar30[0xf] = uVar41;
  auVar30 = auVar30 ^ (auVar11 ^ auVar10) & auVar29;
  param_2[8] = auVar30._8_8_;
  param_2[7] = auVar30._0_8_;
  param_2[9] = CONCAT17((byte)((ulong)local_70 >> 0x38) & ~bVar15,
                        CONCAT16((byte)((ulong)local_70 >> 0x30) & ~bVar15,
                                 CONCAT15((byte)((ulong)local_70 >> 0x28) & ~bVar15,
                                          CONCAT14((byte)((ulong)local_70 >> 0x20) & ~bVar15,
                                                   CONCAT13(bVar39,CONCAT12(bVar37,CONCAT11(bVar35,
                                                  bVar33)))))));
  local_70 = 0;
  uStack_78 = 0;
  uStack_77 = 0x3f800000000000;
  local_80 = 0;
  local_68 = 0;
  uVar19 = (**(code **)(**(long **)(param_1 + 0x108) + 0x118))();
  if (((uVar19 & 1) == 0) &&
     (puVar20 = (undefined8 *)(**(code **)(**(long **)(param_1 + 0x108) + 200))(),
     puVar20 != &local_80)) {
    local_80 = *puVar20;
    uStack_78 = (undefined1)puVar20[1];
    uStack_77 = (undefined7)((ulong)puVar20[1] >> 8);
    local_68 = *(undefined4 *)(puVar20 + 3);
    local_70 = puVar20[2];
  }
  pcVar21 = (char *)(**(code **)(**(long **)(param_1 + 0x108) + 0xd0))();
  (**(code **)(**(long **)(param_1 + 0x108) + 0xd8))(&local_98,*(long **)(param_1 + 0x108));
  cVar31 = pcVar21[1];
  cVar3 = pcVar21[3];
  cVar4 = *(char *)(param_1 + 0x2ac);
  cVar5 = *(char *)(param_1 + 0x2ad);
  cVar6 = *(char *)(param_1 + 0x2ae);
  *(bool *)((long)param_2 + 0xde) = cVar3 != '\0' || cVar31 != '\0';
  cVar12 = pcVar21[0x1d] != '\0' || *pcVar21 != '\0';
  *(char *)((long)param_2 + 0xdc) = cVar12;
  cVar13 = pcVar21[0x1c] != '\0' || pcVar21[2] != '\0';
  *(char *)((long)param_2 + 0xdd) = cVar13;
  if (*(char *)((long)param_2 + 0xe2) != '\0') {
    *(char *)((long)param_2 + 0xdc) = local_97;
    *(char *)((long)param_2 + 0xdd) = local_98;
    cVar12 = local_97;
    cVar13 = local_98;
  }
  *(bool *)((long)param_2 + 0xdf) = cVar4 == '\0' && cVar12 != '\0';
  *(bool *)(param_2 + 0x1c) = cVar5 == '\0' && cVar13 != '\0';
  *(bool *)((long)param_2 + 0xe1) = cVar6 == '\0' && (cVar3 != '\0' || cVar31 != '\0');
  puVar20 = (undefined8 *)((long)param_2 + 0x1c);
  uVar22 = (**(code **)(**(long **)(param_1 + 0x108) + 0x50))();
  uVar26 = FUN_003876a8(puVar20,uVar22);
  puVar25 = param_2 + 0x10;
  *(undefined4 *)puVar25 = uVar26;
  *(int *)((long)param_2 + 0x84) = auVar30._0_4_;
  *(uint *)(param_2 + 0x11) = CONCAT13(bVar39,CONCAT12(bVar37,CONCAT11(bVar35,bVar33)));
  puVar1 = param_2 + 7;
  uVar22 = (**(code **)(**(long **)(param_1 + 0x108) + 0x58))();
  uVar26 = FUN_003876a8(puVar1,uVar22);
  puVar23 = param_2 + 0x13;
  *(undefined4 *)puVar23 = uVar26;
  *(int *)((long)param_2 + 0x9c) = auVar30._0_4_;
  *(uint *)(param_2 + 0x14) = CONCAT13(bVar39,CONCAT12(bVar37,CONCAT11(bVar35,bVar33)));
  bVar14 = *(char *)((long)param_2 + 0x56) != '\0';
  puVar2 = puVar23;
  if (bVar14) {
    puVar2 = puVar25;
  }
  uVar22 = *puVar2;
  if (bVar14) {
    puVar25 = puVar23;
  }
  *(undefined4 *)((long)param_2 + 0x7c) = *(undefined4 *)(puVar2 + 1);
  *(undefined8 *)((long)param_2 + 0x74) = uVar22;
  uVar26 = *(undefined4 *)(puVar25 + 1);
  *(undefined8 *)((long)param_2 + 0x8c) = *puVar25;
  *(undefined4 *)((long)param_2 + 0x94) = uVar26;
  FUN_00313d30(&local_b8,puVar20,&local_80);
  if (&local_b8 != puVar20) {
    *(undefined8 *)((long)param_2 + 0x24) = uStack_b0;
    *puVar20 = local_b8;
    *(undefined4 *)((long)param_2 + 0x34) = local_a0;
    *(undefined8 *)((long)param_2 + 0x2c) = local_a8;
  }
  FUN_00313d30(&local_b8,puVar1,&local_80);
  if (&local_b8 != puVar1) {
    param_2[8] = uStack_b0;
    *puVar1 = local_b8;
    *(undefined4 *)(param_2 + 10) = local_a0;
    param_2[9] = local_a8;
  }
  *(undefined1 *)(param_1 + 0x2ac) = *(undefined1 *)((long)param_2 + 0xdc);
  *(undefined1 *)(param_1 + 0x2ad) = *(undefined1 *)((long)param_2 + 0xdd);
  *(undefined1 *)(param_1 + 0x2ae) = *(undefined1 *)((long)param_2 + 0xde);
  if (*(long *)(lVar7 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00353bc0  FUN_00353bc0  size=248

bool FUN_00353bc0(long param_1)

{
  __shared_weak_count *p_Var1;
  long lVar2;
  __shared_weak_count *this;
  bool bVar3;
  long lVar4;
  long local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  (**(code **)(**(long **)(param_1 + 0x150) + 0x20))(&local_48,*(long **)(param_1 + 0x150),3);
  this = local_40;
  bVar3 = false;
  if (local_48 != 0) {
    if (local_40 == (__shared_weak_count *)0x0) {
      bVar3 = *(char *)(local_48 + 0x130) != '\0';
    }
    else {
      p_Var1 = local_40 + 8;
      FUN_00506170(1,p_Var1);
      bVar3 = *(char *)(local_48 + 0x130) != '\0';
      lVar4 = FUN_005061a0(0xffffffffffffffff,p_Var1);
      if (lVar4 == 0) {
        (**(code **)(*(long *)this + 0x10))(this);
        std::__ndk1::__shared_weak_count::__release_weak(this);
      }
    }
  }
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return bVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00353d44  FUN_00353d44  size=416

bool FUN_00353d44(long param_1)

{
  ulong uVar1;
  size_t __n;
  char cVar2;
  char cVar3;
  long lVar4;
  void *__s2;
  bool bVar5;
  uint uVar6;
  int iVar7;
  void *__s1;
  char *__s1_00;
  int *piVar8;
  bool bVar10;
  ulong uVar11;
  int *local_70;
  int *local_68;
  long local_58;
  int *piVar9;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  cVar2 = *(char *)(param_1 + 0x2b8);
  cVar3 = *(char *)(param_1 + 0x2b9);
  uVar1 = (ulong)(*(byte *)(param_1 + 0x170) >> 1);
  __s2 = (void *)(param_1 + 0x171);
  if ((*(byte *)(param_1 + 0x170) & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 0x178);
    __s2 = *(void **)(param_1 + 0x180);
  }
  *(char *)(param_1 + 0x2b8) = cVar3;
  if ((*(byte *)(param_1 + 0x188) & 1) == 0) {
    uVar11 = (ulong)(*(byte *)(param_1 + 0x188) >> 1);
    __s1 = (void *)(param_1 + 0x189);
  }
  else {
    uVar11 = *(ulong *)(param_1 + 400);
    __s1 = *(void **)(param_1 + 0x198);
  }
  __n = uVar1;
  if (uVar11 <= uVar1) {
    __n = uVar11;
  }
  if (((__n == 0) || (uVar6 = memcmp(__s1,__s2,__n), uVar6 == 0)) &&
     (uVar6 = (uint)(uVar1 < uVar11), uVar11 < uVar1)) {
    uVar6 = 0xffffffff;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 0x170),(basic_string *)(param_1 + 0x188));
  bVar5 = *(char *)(param_1 + 0x2c1) != '\0';
  if (bVar5) {
    *(undefined1 *)(param_1 + 0x2c1) = 0;
  }
  bVar10 = *(char *)(param_1 + 0x2ba) != '\0';
  if (bVar10) {
    *(undefined1 *)(param_1 + 0x2ba) = 0;
  }
  bVar10 = bVar10 || (bVar5 || (cVar2 != cVar3 || uVar6 != 0));
  if (*(long **)(param_1 + 8) == (long *)0x0) {
    __s1_00 = "";
  }
  else {
    __s1_00 = (char *)(**(code **)(**(long **)(param_1 + 8) + 0x28))();
  }
  iVar7 = strcmp(__s1_00,"SelectFurnishingTypeState");
  if (iVar7 == 0) {
    (**(code **)(**(long **)(param_1 + 0x130) + 0x408))(&local_70);
    if (local_70 == local_68) {
      iVar7 = 0;
    }
    else {
      iVar7 = 0;
      piVar8 = local_70;
      do {
        piVar9 = piVar8 + 1;
        iVar7 = *piVar8 + iVar7;
        piVar8 = piVar9;
      } while (local_68 != piVar9);
    }
    bVar5 = iVar7 != *(int *)(param_1 + 0x2c4);
    if (bVar5) {
      *(int *)(param_1 + 0x2c4) = iVar7;
    }
    bVar10 = bVar5 || bVar10;
    if (local_70 != (int *)0x0) {
      local_68 = local_70;
      operator_delete(local_70);
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return bVar10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00353ee4  FUN_00353ee4  size=8

void FUN_00353ee4(long param_1)

{
  FUN_00353d44(param_1 + -0xe8);
  return;
}


// ==== 00354248  FUN_00354248  size=116

void FUN_00354248(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_0050e1b0;
  param_1[0x1d] = &PTR_FUN_0050e210;
  FUN_002d23dc(param_1 + 0x37);
  FUN_002d23dc(param_1 + 0x34);
  if ((*(byte *)(param_1 + 0x31) & 1) != 0) {
    operator_delete((void *)param_1[0x33]);
  }
  if ((*(byte *)(param_1 + 0x2e) & 1) != 0) {
    operator_delete((void *)param_1[0x30]);
  }
  if ((*(byte *)(param_1 + 0x2b) & 1) != 0) {
    operator_delete((void *)param_1[0x2d]);
  }
  FUN_003de3d0(param_1);
  return;
}


// ==== 003542bc  FUN_003542bc  size=124

void FUN_003542bc(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_0050e1b0;
  param_1[0x1d] = &PTR_FUN_0050e210;
  FUN_002d23dc(param_1 + 0x37);
  FUN_002d23dc(param_1 + 0x34);
  if ((*(byte *)(param_1 + 0x31) & 1) != 0) {
    operator_delete((void *)param_1[0x33]);
  }
  if ((*(byte *)(param_1 + 0x2e) & 1) != 0) {
    operator_delete((void *)param_1[0x30]);
  }
  if ((*(byte *)(param_1 + 0x2b) & 1) != 0) {
    operator_delete((void *)param_1[0x2d]);
  }
  FUN_003de3d0(param_1);
  operator_delete(param_1);
  return;
}


// ==== 00354338  FUN_00354338  size=116

void FUN_00354338(undefined8 *param_1)

{
  param_1[-0x1d] = &PTR_FUN_0050e1b0;
  *param_1 = &PTR_FUN_0050e210;
  FUN_002d23dc(param_1 + 0x1a);
  FUN_002d23dc(param_1 + 0x17);
  if ((*(byte *)(param_1 + 0x14) & 1) != 0) {
    operator_delete((void *)param_1[0x16]);
  }
  if ((*(byte *)(param_1 + 0x11) & 1) != 0) {
    operator_delete((void *)param_1[0x13]);
  }
  if ((*(byte *)(param_1 + 0xe) & 1) != 0) {
    operator_delete((void *)param_1[0x10]);
  }
  FUN_003de3d0(param_1 + -0x1d);
  return;
}


// ==== 003543ac  FUN_003543ac  size=124

void FUN_003543ac(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + -0x1d;
  *puVar1 = &PTR_FUN_0050e1b0;
  *param_1 = &PTR_FUN_0050e210;
  FUN_002d23dc(param_1 + 0x1a);
  FUN_002d23dc(param_1 + 0x17);
  if ((*(byte *)(param_1 + 0x14) & 1) != 0) {
    operator_delete((void *)param_1[0x16]);
  }
  if ((*(byte *)(param_1 + 0x11) & 1) != 0) {
    operator_delete((void *)param_1[0x13]);
  }
  if ((*(byte *)(param_1 + 0xe) & 1) != 0) {
    operator_delete((void *)param_1[0x10]);
  }
  FUN_003de3d0(puVar1);
  operator_delete(puVar1);
  return;
}


// ==== 00354428  FUN_00354428  size=80

int FUN_00354428(undefined8 *param_1,void *param_2,ulong param_3)

{
  size_t __n;
  int iVar1;
  ulong uVar2;
  
  uVar2 = param_1[1];
  __n = param_3;
  if (uVar2 <= param_3) {
    __n = uVar2;
  }
  if ((__n == 0) || (iVar1 = memcmp((void *)*param_1,param_2,__n), iVar1 == 0)) {
    if (uVar2 == param_3) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
      if (uVar2 < param_3) {
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}


// ==== 00354478  FUN_00354478  size=732

long * FUN_00354478(long *param_1,byte *param_2,undefined8 param_3)

{
  size_t sVar1;
  size_t __n;
  byte *__s2;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  void *__s1;
  long *plVar11;
  ulong uVar12;
  ulong unaff_x27;
  undefined2 uVar13;
  long *local_80 [3];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar6 = FUN_002e56c4(param_1 + 3);
  uVar12 = param_1[1];
  if (uVar12 != 0) {
    uVar7 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar12 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar12))))
                                               ))));
    uVar13 = NEON_uaddlv(uVar7,1);
    uVar10 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar13) & 0xffffffff;
    if (uVar10 < 2) {
      unaff_x27 = uVar12 - 1 & uVar6;
    }
    else {
      unaff_x27 = uVar6;
      if (uVar12 <= uVar6) {
        uVar9 = 0;
        if (uVar12 != 0) {
          uVar9 = uVar6 / uVar12;
        }
        unaff_x27 = uVar6 - uVar9 * uVar12;
      }
    }
    puVar8 = *(undefined8 **)(*param_1 + unaff_x27 * 8);
    if ((puVar8 != (undefined8 *)0x0) && (plVar11 = (long *)*puVar8, plVar11 != (long *)0x0)) {
      __n = *(size_t *)(param_2 + 8);
      __s2 = *(byte **)(param_2 + 0x10);
      if ((*param_2 & 1) == 0) {
        __s2 = param_2 + 1;
        __n = (ulong)(*param_2 >> 1);
      }
      do {
        uVar9 = plVar11[1];
        if (uVar9 != uVar6) {
          if (uVar10 < 2) {
            uVar9 = uVar9 & uVar12 - 1;
          }
          else if (uVar12 <= uVar9) {
            uVar3 = 0;
            if (uVar12 != 0) {
              uVar3 = uVar9 / uVar12;
            }
            uVar9 = uVar9 - uVar3 * uVar12;
          }
          if (uVar9 != unaff_x27) break;
        }
        bVar2 = *(byte *)(plVar11 + 2);
        sVar1 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          sVar1 = plVar11[3];
        }
        if (sVar1 == __n) {
          __s1 = (void *)plVar11[4];
          if ((bVar2 & 1) == 0) {
            __s1 = (void *)((long)plVar11 + 0x11);
          }
          if ((bVar2 & 1) == 0) {
            if (__n != 0) {
              uVar9 = 0;
              while (*(byte *)((long)plVar11 + uVar9 + 0x11) == __s2[uVar9]) {
                uVar9 = uVar9 + 1;
                if (bVar2 >> 1 == uVar9) goto LAB_00354678;
              }
              goto LAB_003545dc;
            }
          }
          else if (__n != 0) {
            uVar5 = memcmp(__s1,__s2,__n);
            __s1 = (void *)(ulong)uVar5;
            if (uVar5 != 0) goto LAB_003545dc;
          }
LAB_00354678:
          uVar7 = 0;
          local_80[0] = plVar11;
          goto LAB_0035471c;
        }
LAB_003545dc:
        plVar11 = (long *)*plVar11;
      } while (plVar11 != (long *)0x0);
    }
  }
  __s1 = (void *)FUN_00354778(local_80,param_1,uVar6,param_3);
  if ((uVar12 == 0) || (*(float *)(param_1 + 4) * (float)uVar12 < (float)(param_1[3] + 1))) {
    uVar12 = (ulong)(uVar12 < 3 || (uVar12 & uVar12 - 1) != 0) | uVar12 << 1;
    uVar10 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar10 <= uVar12) {
      uVar10 = uVar12;
    }
    __s1 = (void *)FUN_00316904(param_1,uVar10);
    uVar12 = param_1[1];
    if ((uVar12 & uVar12 - 1) == 0) {
      unaff_x27 = uVar12 - 1 & uVar6;
    }
    else {
      unaff_x27 = uVar6;
      if (uVar12 <= uVar6) {
        uVar10 = 0;
        if (uVar12 != 0) {
          uVar10 = uVar6 / uVar12;
        }
        unaff_x27 = uVar6 - uVar10 * uVar12;
      }
    }
  }
  plVar11 = *(long **)(*param_1 + unaff_x27 * 8);
  if (plVar11 == (long *)0x0) {
    plVar11 = param_1 + 2;
    *local_80[0] = *plVar11;
    *plVar11 = (long)local_80[0];
    *(long **)(*param_1 + unaff_x27 * 8) = plVar11;
    if (*local_80[0] != 0) {
      uVar6 = *(ulong *)(*local_80[0] + 8);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar6 = uVar6 & uVar12 - 1;
      }
      else if (uVar12 <= uVar6) {
        uVar10 = 0;
        if (uVar12 != 0) {
          uVar10 = uVar6 / uVar12;
        }
        uVar6 = uVar6 - uVar10 * uVar12;
      }
      *(long **)(*param_1 + uVar6 * 8) = local_80[0];
    }
  }
  else {
    *local_80[0] = *plVar11;
    *plVar11 = (long)local_80[0];
  }
  uVar7 = 1;
  param_1[3] = param_1[3] + 1;
LAB_0035471c:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__s1,uVar7);
  }
  return local_80[0];
}


// ==== 00354778  FUN_00354778  size=120

void FUN_00354778(long *param_1,long param_2,undefined8 param_3,basic_string *param_4)

{
  basic_string bVar1;
  void *pvVar2;
  long lVar3;
  
  pvVar2 = operator_new(0x30);
  *param_1 = (long)pvVar2;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               ((long)pvVar2 + 0x10),param_4);
  bVar1 = param_4[0x18];
  lVar3 = *param_1;
  *(undefined1 *)(param_1 + 2) = 1;
  *(basic_string *)((long)pvVar2 + 0x28) = bVar1;
  *(undefined8 *)(lVar3 + 8) = param_3;
  *(undefined8 *)*param_1 = 0;
  return;
}


// ==== 00354810  FUN_00354810  size=16

void FUN_00354810(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050e280;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 00354820  FUN_00354820  size=48

void FUN_00354820(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050e280;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 003549c8  FUN_003549c8  size=12

char * FUN_003549c8(void)

{
  return "InvalidState";
}


// ==== 003549d4  FUN_003549d4  size=16

void FUN_003549d4(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050e340;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 003549e4  FUN_003549e4  size=48

void FUN_003549e4(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050e340;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 0034e1c0  FUN_0034e1c0  size=13360

void FUN_0034e1c0(long param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  __shared_weak_count *this;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  __shared_weak_count *this_03;
  __shared_weak_count *this_04;
  __shared_weak_count *this_05;
  __shared_weak_count *this_06;
  __shared_weak_count *this_07;
  __shared_weak_count *this_08;
  __shared_weak_count *this_09;
  __shared_weak_count *this_10;
  __shared_weak_count *this_11;
  __shared_weak_count *this_12;
  __shared_weak_count *this_13;
  __shared_weak_count *this_14;
  __shared_weak_count *this_15;
  __shared_weak_count *this_16;
  __shared_weak_count *this_17;
  __shared_weak_count *this_18;
  long lVar3;
  __shared_weak_count *p_Var4;
  __shared_weak_count *p_Var5;
  __shared_weak_count *p_Var6;
  __shared_weak_count *p_Var7;
  __shared_weak_count *p_Var8;
  __shared_weak_count *p_Var9;
  __shared_weak_count *p_Var10;
  __shared_weak_count *p_Var11;
  __shared_weak_count *p_Var12;
  __shared_weak_count *p_Var13;
  __shared_weak_count *p_Var14;
  __shared_weak_count *p_Var15;
  __shared_weak_count *p_Var16;
  __shared_weak_count *p_Var17;
  __shared_weak_count *p_Var18;
  __shared_weak_count *p_Var19;
  __shared_weak_count *p_Var20;
  __shared_weak_count *p_Var21;
  __shared_weak_count *p_Var22;
  __shared_weak_count *p_Var23;
  __shared_weak_count *local_908;
  __shared_weak_count *local_900;
  __shared_weak_count *local_8f8;
  __shared_weak_count *local_8f0;
  __shared_weak_count *local_8e8;
  __shared_weak_count *local_8e0;
  __shared_weak_count *local_8d8;
  __shared_weak_count *local_8d0;
  __shared_weak_count *local_8c8;
  __shared_weak_count *local_8c0;
  __shared_weak_count *local_8b8;
  __shared_weak_count *local_8b0;
  __shared_weak_count *local_8a8;
  __shared_weak_count *local_8a0;
  __shared_weak_count *local_898;
  __shared_weak_count *local_890;
  __shared_weak_count *local_888;
  __shared_weak_count *local_880;
  __shared_weak_count *local_878;
  __shared_weak_count *local_870;
  __shared_weak_count *local_868;
  __shared_weak_count *local_860;
  __shared_weak_count *local_858;
  __shared_weak_count *local_850;
  __shared_weak_count *local_848;
  __shared_weak_count *local_840;
  __shared_weak_count *local_838;
  __shared_weak_count *local_830;
  __shared_weak_count *local_828;
  __shared_weak_count *local_820;
  __shared_weak_count *local_818;
  __shared_weak_count *local_810;
  __shared_weak_count *local_808;
  __shared_weak_count *local_800;
  __shared_weak_count *local_7f8;
  __shared_weak_count *local_7f0;
  __shared_weak_count *local_7e8;
  __shared_weak_count *local_7e0;
  __shared_weak_count *local_7d8;
  __shared_weak_count *local_7d0;
  __shared_weak_count *local_7c8;
  __shared_weak_count *local_7c0;
  __shared_weak_count *local_7b8;
  __shared_weak_count *local_7b0;
  __shared_weak_count *local_7a8;
  __shared_weak_count *local_7a0;
  __shared_weak_count *local_798;
  __shared_weak_count *local_790;
  __shared_weak_count *local_788;
  __shared_weak_count *local_780;
  __shared_weak_count *local_778;
  __shared_weak_count *local_770;
  __shared_weak_count *local_768;
  __shared_weak_count *local_760;
  __shared_weak_count *local_758;
  __shared_weak_count *local_750;
  __shared_weak_count *local_748;
  __shared_weak_count *local_740;
  __shared_weak_count *local_738;
  __shared_weak_count *local_730;
  __shared_weak_count *local_728;
  __shared_weak_count *local_720;
  __shared_weak_count *local_718;
  __shared_weak_count *local_710;
  __shared_weak_count *local_708;
  __shared_weak_count *local_700;
  __shared_weak_count *local_6f8;
  __shared_weak_count *local_6f0;
  __shared_weak_count *local_6e8;
  __shared_weak_count *local_6e0;
  __shared_weak_count *local_6d8;
  __shared_weak_count *local_6d0;
  __shared_weak_count *local_6c8;
  __shared_weak_count *local_6c0;
  __shared_weak_count *local_6b8;
  __shared_weak_count *local_6b0;
  __shared_weak_count *local_6a8;
  __shared_weak_count *local_6a0;
  __shared_weak_count *local_698;
  __shared_weak_count *local_690;
  __shared_weak_count *local_688;
  __shared_weak_count *local_680;
  __shared_weak_count *local_678;
  __shared_weak_count *local_670;
  __shared_weak_count *local_668;
  __shared_weak_count *local_660;
  __shared_weak_count *local_658;
  __shared_weak_count *local_650;
  __shared_weak_count *local_648;
  __shared_weak_count *local_640;
  __shared_weak_count *local_638;
  __shared_weak_count *local_630;
  __shared_weak_count *local_628;
  __shared_weak_count *local_620;
  __shared_weak_count *local_618;
  __shared_weak_count *local_610;
  __shared_weak_count *local_608;
  __shared_weak_count *local_600;
  __shared_weak_count *local_5f8;
  __shared_weak_count *local_5f0;
  __shared_weak_count *local_5e8;
  __shared_weak_count *local_5e0;
  __shared_weak_count *local_5d8;
  __shared_weak_count *local_5d0;
  __shared_weak_count *local_5c8;
  __shared_weak_count *local_5c0;
  __shared_weak_count *local_5b8;
  __shared_weak_count *local_5b0;
  __shared_weak_count *local_5a8;
  __shared_weak_count *local_5a0;
  __shared_weak_count *local_598;
  __shared_weak_count *local_590;
  __shared_weak_count *local_588;
  __shared_weak_count *local_580;
  __shared_weak_count *local_578;
  __shared_weak_count *local_570;
  __shared_weak_count *local_568;
  __shared_weak_count *local_560;
  __shared_weak_count *local_558;
  __shared_weak_count *local_550;
  __shared_weak_count *local_548;
  __shared_weak_count *local_540;
  __shared_weak_count *local_538;
  __shared_weak_count *local_530;
  __shared_weak_count *local_528;
  __shared_weak_count *local_520;
  __shared_weak_count *local_518;
  __shared_weak_count *local_510;
  __shared_weak_count *local_508;
  __shared_weak_count *local_500;
  __shared_weak_count *local_4f8;
  __shared_weak_count *local_4f0;
  __shared_weak_count *local_4e8;
  __shared_weak_count *local_4e0;
  __shared_weak_count *local_4d8;
  __shared_weak_count *local_4d0;
  __shared_weak_count *local_4c8;
  __shared_weak_count *local_4c0;
  __shared_weak_count *local_4b8;
  __shared_weak_count *local_4b0;
  __shared_weak_count *local_4a8;
  __shared_weak_count *local_4a0;
  __shared_weak_count *local_498;
  __shared_weak_count *local_490;
  __shared_weak_count *local_488;
  __shared_weak_count *local_480;
  __shared_weak_count *local_478;
  __shared_weak_count *local_470;
  __shared_weak_count *local_468;
  __shared_weak_count *local_460;
  __shared_weak_count *local_458;
  __shared_weak_count *local_450;
  __shared_weak_count *local_448;
  __shared_weak_count *local_440;
  __shared_weak_count *local_438;
  __shared_weak_count *local_430;
  __shared_weak_count *local_428;
  __shared_weak_count *local_420;
  __shared_weak_count *local_418;
  __shared_weak_count *local_410;
  __shared_weak_count *local_408;
  __shared_weak_count *local_400;
  __shared_weak_count *local_3f8;
  __shared_weak_count *local_3f0;
  __shared_weak_count *local_3e8;
  __shared_weak_count *local_3e0;
  __shared_weak_count *local_3d8;
  __shared_weak_count *local_3d0;
  __shared_weak_count *local_3c8;
  __shared_weak_count *local_3c0;
  __shared_weak_count *local_3b8;
  __shared_weak_count *local_3b0;
  __shared_weak_count *local_3a8;
  __shared_weak_count *local_3a0;
  __shared_weak_count *local_398;
  __shared_weak_count *local_390;
  __shared_weak_count *local_388;
  __shared_weak_count *local_380;
  __shared_weak_count *local_378;
  __shared_weak_count *local_370;
  __shared_weak_count *local_368;
  __shared_weak_count *local_360;
  __shared_weak_count *local_358;
  __shared_weak_count *local_350;
  __shared_weak_count *local_348;
  __shared_weak_count *local_340;
  __shared_weak_count *local_338;
  __shared_weak_count *local_330;
  __shared_weak_count *local_328;
  __shared_weak_count *local_320;
  __shared_weak_count *local_318;
  __shared_weak_count *local_310;
  __shared_weak_count *local_308;
  __shared_weak_count *local_300;
  __shared_weak_count *local_2f8;
  __shared_weak_count *local_2f0;
  __shared_weak_count *local_2e8;
  __shared_weak_count *local_2e0;
  __shared_weak_count *local_2d8;
  __shared_weak_count *local_2d0;
  __shared_weak_count *local_2c8;
  __shared_weak_count *local_2c0;
  __shared_weak_count *local_2b8;
  __shared_weak_count *local_2b0;
  __shared_weak_count *local_2a8;
  __shared_weak_count *local_2a0;
  __shared_weak_count *local_298;
  __shared_weak_count *local_290;
  __shared_weak_count *local_288;
  __shared_weak_count *local_280;
  __shared_weak_count *local_278;
  __shared_weak_count *local_270;
  __shared_weak_count *local_268;
  __shared_weak_count *local_260;
  __shared_weak_count *local_258;
  __shared_weak_count *local_250;
  __shared_weak_count *local_248;
  __shared_weak_count *local_240;
  __shared_weak_count *local_238;
  __shared_weak_count *local_230;
  __shared_weak_count *local_228;
  __shared_weak_count *local_220;
  __shared_weak_count *local_218;
  __shared_weak_count *local_210;
  __shared_weak_count *local_208;
  __shared_weak_count *local_200;
  __shared_weak_count *local_1f8;
  __shared_weak_count *local_1f0;
  __shared_weak_count *local_1e8;
  __shared_weak_count *local_1e0;
  __shared_weak_count *local_1d8;
  __shared_weak_count *local_1d0;
  __shared_weak_count *local_1c8;
  __shared_weak_count *local_1c0;
  __shared_weak_count *local_1b8;
  __shared_weak_count *local_1b0;
  __shared_weak_count *local_1a8;
  __shared_weak_count *local_1a0;
  __shared_weak_count *local_198;
  __shared_weak_count *local_190;
  __shared_weak_count *local_188;
  __shared_weak_count *local_180;
  __shared_weak_count *local_178;
  __shared_weak_count *local_170;
  __shared_weak_count *local_168;
  __shared_weak_count *local_160;
  __shared_weak_count *local_158;
  __shared_weak_count *local_150;
  __shared_weak_count *local_148;
  __shared_weak_count *local_140;
  __shared_weak_count *local_138;
  __shared_weak_count *local_130;
  __shared_weak_count *local_128;
  __shared_weak_count *local_120;
  undefined1 auStack_118 [40];
  undefined1 auStack_f0 [40];
  undefined1 auStack_c8 [40];
  undefined1 auStack_a0 [40];
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(param_1 + 0xf0) + 8))(*(long **)(param_1 + 0xf0),param_1 + 0xe8);
  this = operator_new(0x28);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_0050e280;
  p_Var18 = this + 0x18;
  *(undefined ***)p_Var18 = &PTR_FUN_0050e2d0;
  *(undefined8 *)(this + 0x20) = 0;
  this_00 = operator_new(0x28);
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 8) = 0;
  *(undefined ***)this_00 = &PTR_FUN_0050e340;
  p_Var19 = this_00 + 0x18;
  *(undefined ***)p_Var19 = &PTR_FUN_0050e390;
  *(undefined8 *)(this_00 + 0x20) = 0;
  this_01 = operator_new(0x28);
  *(undefined8 *)(this_01 + 0x10) = 0;
  *(undefined8 *)(this_01 + 8) = 0;
  *(undefined ***)this_01 = &PTR_FUN_0050e3e8;
  p_Var4 = this_01 + 0x18;
  *(undefined ***)p_Var4 = &PTR_FUN_0050e438;
  *(undefined8 *)(this_01 + 0x20) = 0;
  this_02 = operator_new(0x28);
  *(undefined8 *)(this_02 + 0x10) = 0;
  *(undefined8 *)(this_02 + 8) = 0;
  *(undefined ***)this_02 = &PTR_FUN_0050e490;
  p_Var23 = this_02 + 0x18;
  *(undefined ***)p_Var23 = &PTR_FUN_0050e4e0;
  *(undefined8 *)(this_02 + 0x20) = 0;
  this_03 = operator_new(0x28);
  *(undefined8 *)(this_03 + 0x10) = 0;
  *(undefined8 *)(this_03 + 8) = 0;
  *(undefined ***)this_03 = &PTR_FUN_0050e538;
  p_Var22 = this_03 + 0x18;
  *(undefined ***)p_Var22 = &PTR_FUN_0050e588;
  *(undefined8 *)(this_03 + 0x20) = 0;
  this_04 = operator_new(0x28);
  *(undefined8 *)(this_04 + 0x10) = 0;
  *(undefined8 *)(this_04 + 8) = 0;
  *(undefined ***)this_04 = &PTR_FUN_0050e5e0;
  p_Var5 = this_04 + 0x18;
  *(undefined ***)p_Var5 = &PTR_FUN_0050e630;
  *(undefined8 *)(this_04 + 0x20) = 0;
  this_05 = operator_new(0x28);
  *(undefined8 *)(this_05 + 0x10) = 0;
  *(undefined8 *)(this_05 + 8) = 0;
  *(undefined ***)this_05 = &PTR_FUN_0050e688;
  p_Var6 = this_05 + 0x18;
  *(undefined ***)p_Var6 = &PTR_FUN_0050e6d8;
  *(undefined8 *)(this_05 + 0x20) = 0;
  this_06 = operator_new(0x28);
  *(undefined8 *)(this_06 + 0x10) = 0;
  *(undefined8 *)(this_06 + 8) = 0;
  *(undefined ***)this_06 = &PTR_FUN_0050e730;
  p_Var21 = this_06 + 0x18;
  *(undefined ***)p_Var21 = &PTR_FUN_0050e780;
  *(undefined8 *)(this_06 + 0x20) = 0;
  this_07 = operator_new(0x30);
  *(undefined8 *)(this_07 + 0x10) = 0;
  *(undefined8 *)(this_07 + 8) = 0;
  *(undefined ***)this_07 = &PTR_FUN_0050e7d8;
  p_Var7 = this_07 + 0x18;
  *(undefined ***)p_Var7 = &PTR_FUN_0050e828;
  *(undefined8 *)(this_07 + 0x20) = 0;
  *(undefined8 *)(this_07 + 0x28) = 0;
  this_08 = operator_new(0x28);
  *(undefined8 *)(this_08 + 0x10) = 0;
  *(undefined8 *)(this_08 + 8) = 0;
  *(undefined ***)this_08 = &PTR_FUN_0050e880;
  p_Var20 = this_08 + 0x18;
  *(undefined ***)p_Var20 = &PTR_FUN_0050e8d0;
  *(undefined8 *)(this_08 + 0x20) = 0;
  this_09 = operator_new(0x28);
  *(undefined8 *)(this_09 + 0x10) = 0;
  *(undefined8 *)(this_09 + 8) = 0;
  *(undefined ***)this_09 = &PTR_FUN_0050e928;
  p_Var8 = this_09 + 0x18;
  *(undefined ***)p_Var8 = &PTR_FUN_0050e978;
  *(undefined8 *)(this_09 + 0x20) = 0;
  this_10 = operator_new(0x28);
  *(undefined8 *)(this_10 + 0x10) = 0;
  *(undefined8 *)(this_10 + 8) = 0;
  *(undefined ***)this_10 = &PTR_FUN_0050e9d0;
  p_Var9 = this_10 + 0x18;
  *(undefined ***)p_Var9 = &PTR_FUN_0050ea20;
  *(undefined8 *)(this_10 + 0x20) = 0;
  this_11 = operator_new(0x28);
  *(undefined8 *)(this_11 + 0x10) = 0;
  *(undefined8 *)(this_11 + 8) = 0;
  *(undefined ***)this_11 = &PTR_FUN_0050ea78;
  p_Var10 = this_11 + 0x18;
  *(undefined ***)p_Var10 = &PTR_FUN_0050eac8;
  *(undefined8 *)(this_11 + 0x20) = 0;
  this_12 = operator_new(0x28);
  *(undefined8 *)(this_12 + 0x10) = 0;
  *(undefined8 *)(this_12 + 8) = 0;
  *(undefined ***)this_12 = &PTR_FUN_0050eb20;
  p_Var11 = this_12 + 0x18;
  *(undefined ***)p_Var11 = &PTR_FUN_0050eb70;
  *(undefined8 *)(this_12 + 0x20) = 0;
  this_13 = operator_new(0x28);
  *(undefined8 *)(this_13 + 0x10) = 0;
  *(undefined8 *)(this_13 + 8) = 0;
  *(undefined ***)this_13 = &PTR_FUN_0050ebc8;
  p_Var12 = this_13 + 0x18;
  *(undefined ***)p_Var12 = &PTR_FUN_0050ec18;
  *(undefined8 *)(this_13 + 0x20) = 0;
  this_14 = operator_new(0x28);
  *(undefined8 *)(this_14 + 0x10) = 0;
  *(undefined8 *)(this_14 + 8) = 0;
  *(undefined ***)this_14 = &PTR_FUN_0050ec70;
  p_Var13 = this_14 + 0x18;
  *(undefined ***)p_Var13 = &PTR_FUN_0050ecc0;
  *(undefined8 *)(this_14 + 0x20) = 0;
  this_15 = operator_new(0x28);
  *(undefined8 *)(this_15 + 0x10) = 0;
  *(undefined8 *)(this_15 + 8) = 0;
  *(undefined ***)this_15 = &PTR_FUN_0050ed18;
  p_Var14 = this_15 + 0x18;
  *(undefined ***)p_Var14 = &PTR_FUN_0050ed68;
  *(undefined8 *)(this_15 + 0x20) = 0;
  this_16 = operator_new(0x28);
  *(undefined8 *)(this_16 + 0x10) = 0;
  *(undefined8 *)(this_16 + 8) = 0;
  *(undefined ***)this_16 = &PTR_FUN_0050edc0;
  p_Var15 = this_16 + 0x18;
  *(undefined ***)p_Var15 = &PTR_FUN_0050ee10;
  *(undefined8 *)(this_16 + 0x20) = 0;
  this_17 = operator_new(0x28);
  *(undefined8 *)(this_17 + 0x10) = 0;
  *(undefined8 *)(this_17 + 8) = 0;
  *(undefined ***)this_17 = &PTR_FUN_0050ee68;
  p_Var16 = this_17 + 0x18;
  *(undefined ***)p_Var16 = &PTR_FUN_0050eeb8;
  *(undefined8 *)(this_17 + 0x20) = 0;
  this_18 = operator_new(0x28);
  *(undefined8 *)(this_18 + 0x10) = 0;
  *(undefined8 *)(this_18 + 8) = 0;
  *(undefined ***)this_18 = &PTR_FUN_0050ef10;
  p_Var17 = this_18 + 0x18;
  *(undefined ***)p_Var17 = &PTR_FUN_0050ef60;
  *(undefined8 *)(this_18 + 0x20) = 0;
  local_128 = p_Var18;
  local_120 = this;
  FUN_00506170(1,this + 8);
  FUN_003de438(param_1,&local_128);
  p_Var2 = local_120;
  if ((local_120 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_120 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_138 = p_Var19;
  local_130 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003de438(param_1,&local_138);
  p_Var2 = local_130;
  if ((local_130 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_130 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_148 = p_Var4;
  local_140 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003de438(param_1,&local_148);
  p_Var2 = local_140;
  if ((local_140 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_140 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_158 = p_Var23;
  local_150 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003de438(param_1,&local_158);
  p_Var2 = local_150;
  if ((local_150 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_150 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_168 = p_Var22;
  local_160 = this_03;
  FUN_00506170(1,this_03 + 8);
  FUN_003de438(param_1,&local_168);
  p_Var2 = local_160;
  if ((local_160 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_160 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_178 = p_Var5;
  local_170 = this_04;
  FUN_00506170(1,this_04 + 8);
  FUN_003de438(param_1,&local_178);
  p_Var2 = local_170;
  if ((local_170 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_170 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_188 = p_Var6;
  local_180 = this_05;
  FUN_00506170(1,this_05 + 8);
  FUN_003de438(param_1,&local_188);
  p_Var2 = local_180;
  if ((local_180 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_180 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_198 = p_Var21;
  local_190 = this_06;
  FUN_00506170(1,this_06 + 8);
  FUN_003de438(param_1,&local_198);
  p_Var2 = local_190;
  if ((local_190 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_190 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1a8 = p_Var7;
  local_1a0 = this_07;
  FUN_00506170(1,this_07 + 8);
  FUN_003de438(param_1,&local_1a8);
  p_Var2 = local_1a0;
  if ((local_1a0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1a0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1b8 = p_Var20;
  local_1b0 = this_08;
  FUN_00506170(1,this_08 + 8);
  FUN_003de438(param_1,&local_1b8);
  p_Var2 = local_1b0;
  if ((local_1b0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1b0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1c8 = p_Var8;
  local_1c0 = this_09;
  FUN_00506170(1,this_09 + 8);
  FUN_003de438(param_1,&local_1c8);
  p_Var2 = local_1c0;
  if ((local_1c0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1c0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1d8 = p_Var9;
  local_1d0 = this_10;
  FUN_00506170(1,this_10 + 8);
  FUN_003de438(param_1,&local_1d8);
  p_Var2 = local_1d0;
  if ((local_1d0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1d0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1e8 = p_Var10;
  local_1e0 = this_11;
  FUN_00506170(1,this_11 + 8);
  FUN_003de438(param_1,&local_1e8);
  p_Var2 = local_1e0;
  if ((local_1e0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1e0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1f8 = p_Var11;
  local_1f0 = this_12;
  FUN_00506170(1,this_12 + 8);
  FUN_003de438(param_1,&local_1f8);
  p_Var2 = local_1f0;
  if ((local_1f0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1f0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_208 = p_Var12;
  local_200 = this_13;
  FUN_00506170(1,this_13 + 8);
  FUN_003de438(param_1,&local_208);
  p_Var2 = local_200;
  if ((local_200 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_200 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_218 = p_Var13;
  local_210 = this_14;
  FUN_00506170(1,this_14 + 8);
  FUN_003de438(param_1,&local_218);
  p_Var2 = local_210;
  if ((local_210 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_210 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_228 = p_Var14;
  local_220 = this_15;
  FUN_00506170(1,this_15 + 8);
  FUN_003de438(param_1,&local_228);
  p_Var2 = local_220;
  if ((local_220 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_220 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_238 = p_Var15;
  local_230 = this_16;
  FUN_00506170(1,this_16 + 8);
  FUN_003de438(param_1,&local_238);
  p_Var2 = local_230;
  if ((local_230 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_230 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_248 = p_Var16;
  local_240 = this_17;
  FUN_00506170(1,this_17 + 8);
  FUN_003de438(param_1,&local_248);
  p_Var2 = local_240;
  if ((local_240 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_240 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_258 = p_Var17;
  local_250 = this_18;
  FUN_00506170(1,this_18 + 8);
  FUN_003de438(param_1,&local_258);
  p_Var2 = local_250;
  if ((local_250 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_250 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_268 = p_Var18;
  local_260 = this;
  FUN_00506170(1,this + 8);
  local_278 = p_Var20;
  local_270 = this_08;
  FUN_00506170(1,this_08 + 8);
  FUN_003defec(param_1,"showRoomCaptureKO",&local_268,&local_278);
  p_Var2 = local_270;
  if ((local_270 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_270 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_260;
  if ((local_260 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_260 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_288 = p_Var19;
  local_280 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_298 = p_Var20;
  local_290 = this_08;
  FUN_00506170(1,this_08 + 8);
  FUN_003defec(param_1,"showRoomCaptureKO",&local_288,&local_298);
  p_Var2 = local_290;
  if ((local_290 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_290 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_280;
  if ((local_280 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_280 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_2a8 = p_Var16;
  local_2a0 = this_17;
  FUN_00506170(1,this_17 + 8);
  local_2b8 = p_Var20;
  local_2b0 = this_08;
  FUN_00506170(1,this_08 + 8);
  FUN_003defec(param_1,"showRoomCaptureKO",&local_2a8,&local_2b8);
  p_Var2 = local_2b0;
  if ((local_2b0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2b0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_2a0;
  if ((local_2a0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2a0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_2c8 = p_Var18;
  local_2c0 = this;
  FUN_00506170(1,this + 8);
  local_2d8 = p_Var21;
  local_2d0 = this_06;
  FUN_00506170(1,this_06 + 8);
  FUN_003defec(param_1,"showRoomCapturePrivacy",&local_2c8,&local_2d8);
  p_Var2 = local_2d0;
  if ((local_2d0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2d0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_2c0;
  if ((local_2c0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2c0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_2e8 = p_Var21;
  local_2e0 = this_06;
  FUN_00506170(1,this_06 + 8);
  local_2f8 = p_Var6;
  local_2f0 = this_05;
  FUN_00506170(1,this_05 + 8);
  FUN_003defec(param_1,"acknowledgeRoomCapturePrivacy",&local_2e8,&local_2f8);
  p_Var2 = local_2f0;
  if ((local_2f0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2f0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_2e0;
  if ((local_2e0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2e0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_308 = p_Var18;
  local_300 = this;
  FUN_00506170(1,this + 8);
  local_318 = p_Var19;
  local_310 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"selectFurnishingType",&local_308,&local_318);
  p_Var2 = local_310;
  if ((local_310 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_310 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_300;
  if ((local_300 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_300 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_328 = p_Var7;
  local_320 = this_07;
  FUN_00506170(1,this_07 + 8);
  local_338 = p_Var19;
  local_330 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"selectFurnishingType",&local_328,&local_338);
  p_Var2 = local_330;
  if ((local_330 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_330 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_320;
  if ((local_320 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_320 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_348 = p_Var20;
  local_340 = this_08;
  FUN_00506170(1,this_08 + 8);
  local_358 = p_Var19;
  local_350 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"selectFurnishingType",&local_348,&local_358);
  p_Var2 = local_350;
  if ((local_350 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_350 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_340;
  if ((local_340 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_340 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_368 = p_Var9;
  local_360 = this_10;
  FUN_00506170(1,this_10 + 8);
  local_378 = p_Var19;
  local_370 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"selectFurnishingType",&local_368,&local_378);
  p_Var2 = local_370;
  if ((local_370 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_370 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_360;
  if ((local_360 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_360 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_388 = p_Var10;
  local_380 = this_11;
  FUN_00506170(1,this_11 + 8);
  local_398 = p_Var19;
  local_390 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"selectFurnishingType",&local_388,&local_398);
  p_Var2 = local_390;
  if ((local_390 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_390 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_380;
  if ((local_380 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_380 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_3a8 = p_Var11;
  local_3a0 = this_12;
  FUN_00506170(1,this_12 + 8);
  local_3b8 = p_Var19;
  local_3b0 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"selectFurnishingType",&local_3a8,&local_3b8);
  p_Var2 = local_3b0;
  if ((local_3b0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_3b0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_3a0;
  if ((local_3a0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_3a0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_3c8 = p_Var19;
  local_3c0 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_3d8 = p_Var19;
  local_3d0 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"selectFurnishingType",&local_3c8,&local_3d8);
  p_Var2 = local_3d0;
  if ((local_3d0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_3d0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_3c0;
  if ((local_3c0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_3c0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_3e8 = p_Var19;
  local_3e0 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_3f8 = p_Var4;
  local_3f0 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"drawFurnishingStart",&local_3e8,&local_3f8);
  p_Var2 = local_3f0;
  if ((local_3f0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_3f0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_3e0;
  if ((local_3e0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_3e0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_408 = p_Var4;
  local_400 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_418 = p_Var19;
  local_410 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"drawFurnishingEnd",&local_408,&local_418);
  p_Var2 = local_410;
  if ((local_410 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_410 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_400;
  if ((local_400 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_400 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_428 = p_Var9;
  local_420 = this_10;
  FUN_00506170(1,this_10 + 8);
  local_438 = p_Var4;
  local_430 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"redrawFurnishingStart",&local_428,&local_438);
  p_Var2 = local_430;
  if ((local_430 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_430 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_420;
  if ((local_420 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_420 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_448 = p_Var4;
  local_440 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_458 = p_Var9;
  local_450 = this_10;
  FUN_00506170(1,this_10 + 8);
  FUN_003defec(param_1,"redrawFurnishingEnd",&local_448,&local_458);
  p_Var2 = local_450;
  if ((local_450 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_450 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_440;
  if ((local_440 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_440 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_468 = p_Var6;
  local_460 = this_05;
  FUN_00506170(1,this_05 + 8);
  local_478 = p_Var7;
  local_470 = this_07;
  FUN_00506170(1,this_07 + 8);
  FUN_003defec(param_1,"startResetFloorHeight",&local_468,&local_478);
  p_Var2 = local_470;
  if ((local_470 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_470 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_460;
  if ((local_460 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_460 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_488 = p_Var23;
  local_480 = this_02;
  FUN_00506170(1,this_02 + 8);
  local_498 = p_Var7;
  local_490 = this_07;
  FUN_00506170(1,this_07 + 8);
  FUN_003defec(param_1,"startResetFloorHeight",&local_488,&local_498);
  p_Var2 = local_490;
  if ((local_490 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_490 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_480;
  if ((local_480 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_480 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_4a8 = p_Var13;
  local_4a0 = this_14;
  FUN_00506170(1,this_14 + 8);
  local_4b8 = p_Var7;
  local_4b0 = this_07;
  FUN_00506170(1,this_07 + 8);
  FUN_003defec(param_1,"startResetFloorHeight",&local_4a8,&local_4b8);
  p_Var2 = local_4b0;
  if ((local_4b0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_4b0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_4a0;
  if ((local_4a0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_4a0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_4c8 = p_Var7;
  local_4c0 = this_07;
  FUN_00506170(1,this_07 + 8);
  local_4d8 = p_Var23;
  local_4d0 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003defec(param_1,"drawRoomboxStart",&local_4c8,&local_4d8);
  p_Var2 = local_4d0;
  if ((local_4d0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_4d0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_4c0;
  if ((local_4c0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_4c0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_4e8 = p_Var20;
  local_4e0 = this_08;
  FUN_00506170(1,this_08 + 8);
  local_4f8 = p_Var23;
  local_4f0 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003defec(param_1,"drawRoomboxStart",&local_4e8,&local_4f8);
  p_Var2 = local_4f0;
  if ((local_4f0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_4f0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_4e0;
  if ((local_4e0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_4e0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_508 = p_Var15;
  local_500 = this_16;
  FUN_00506170(1,this_16 + 8);
  local_518 = p_Var23;
  local_510 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003defec(param_1,"drawRoomboxStart",&local_508,&local_518);
  p_Var2 = local_510;
  if ((local_510 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_510 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_500;
  if ((local_500 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_500 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_528 = p_Var19;
  local_520 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_538 = p_Var23;
  local_530 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003defec(param_1,"drawRoomboxStart",&local_528,&local_538);
  p_Var2 = local_530;
  if ((local_530 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_530 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_520;
  if ((local_520 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_520 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_548 = p_Var22;
  local_540 = this_03;
  FUN_00506170(1,this_03 + 8);
  local_558 = p_Var23;
  local_550 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003defec(param_1,"drawRoomboxStart",&local_548,&local_558);
  p_Var2 = local_550;
  if ((local_550 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_550 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_540;
  if ((local_540 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_540 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_568 = p_Var23;
  local_560 = this_02;
  FUN_00506170(1,this_02 + 8);
  local_578 = p_Var19;
  local_570 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"drawRoomboxEnd",&local_568,&local_578);
  p_Var2 = local_570;
  if ((local_570 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_570 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_560;
  if ((local_560 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_560 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_588 = p_Var23;
  local_580 = this_02;
  FUN_00506170(1,this_02 + 8);
  local_598 = p_Var22;
  local_590 = this_03;
  FUN_00506170(1,this_03 + 8);
  FUN_003defec(param_1,"refineWallsStart",&local_588,&local_598);
  p_Var2 = local_590;
  if ((local_590 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_590 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_580;
  if ((local_580 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_580 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_5a8 = p_Var19;
  local_5a0 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_5b8 = p_Var22;
  local_5b0 = this_03;
  FUN_00506170(1,this_03 + 8);
  FUN_003defec(param_1,"refineWallsStart",&local_5a8,&local_5b8);
  p_Var2 = local_5b0;
  if ((local_5b0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_5b0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_5a0;
  if ((local_5a0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_5a0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_5c8 = p_Var20;
  local_5c0 = this_08;
  FUN_00506170(1,this_08 + 8);
  local_5d8 = p_Var22;
  local_5d0 = this_03;
  FUN_00506170(1,this_03 + 8);
  FUN_003defec(param_1,"refineWallsStart",&local_5c8,&local_5d8);
  p_Var2 = local_5d0;
  if ((local_5d0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_5d0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_5c0;
  if ((local_5c0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_5c0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_5e8 = p_Var10;
  local_5e0 = this_11;
  FUN_00506170(1,this_11 + 8);
  local_5f8 = p_Var22;
  local_5f0 = this_03;
  FUN_00506170(1,this_03 + 8);
  FUN_003defec(param_1,"refineWallsStart",&local_5e8,&local_5f8);
  p_Var2 = local_5f0;
  if ((local_5f0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_5f0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_5e0;
  if ((local_5e0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_5e0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_608 = p_Var5;
  local_600 = this_04;
  FUN_00506170(1,this_04 + 8);
  local_618 = p_Var22;
  local_610 = this_03;
  FUN_00506170(1,this_03 + 8);
  FUN_003defec(param_1,"refineWallsStart",&local_608,&local_618);
  p_Var2 = local_610;
  if ((local_610 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_610 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_600;
  if ((local_600 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_600 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_628 = p_Var22;
  local_620 = this_03;
  FUN_00506170(1,this_03 + 8);
  local_638 = p_Var19;
  local_630 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"refineWallsEnd",&local_628,&local_638);
  p_Var2 = local_630;
  if ((local_630 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_630 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_620;
  if ((local_620 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_620 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_648 = p_Var22;
  local_640 = this_03;
  FUN_00506170(1,this_03 + 8);
  local_658 = p_Var5;
  local_650 = this_04;
  FUN_00506170(1,this_04 + 8);
  FUN_003defec(param_1,"showRefineWallsEducation",&local_648,&local_658);
  p_Var2 = local_650;
  if ((local_650 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_650 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_640;
  if ((local_640 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_640 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_668 = p_Var20;
  local_660 = this_08;
  FUN_00506170(1,this_08 + 8);
  local_678 = p_Var8;
  local_670 = this_09;
  FUN_00506170(1,this_09 + 8);
  FUN_003defec(param_1,"showRoomCaptureUpsell",&local_668,&local_678);
  p_Var2 = local_670;
  if ((local_670 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_670 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_660;
  if ((local_660 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_660 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_688 = p_Var4;
  local_680 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_698 = p_Var10;
  local_690 = this_11;
  FUN_00506170(1,this_11 + 8);
  FUN_003defec(param_1,"showModifyEducation",&local_688,&local_698);
  p_Var2 = local_690;
  if ((local_690 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_690 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_680;
  if ((local_680 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_680 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_6a8 = p_Var10;
  local_6a0 = this_11;
  FUN_00506170(1,this_11 + 8);
  local_6b8 = p_Var9;
  local_6b0 = this_10;
  FUN_00506170(1,this_10 + 8);
  FUN_003defec(param_1,"showModifyDialog",&local_6a8,&local_6b8);
  p_Var2 = local_6b0;
  if ((local_6b0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_6b0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_6a0;
  if ((local_6a0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_6a0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_6c8 = p_Var19;
  local_6c0 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_6d8 = p_Var9;
  local_6d0 = this_10;
  FUN_00506170(1,this_10 + 8);
  FUN_003defec(param_1,"showModifyDialog",&local_6c8,&local_6d8);
  p_Var2 = local_6d0;
  if ((local_6d0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_6d0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_6c0;
  if ((local_6c0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_6c0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_6e8 = p_Var20;
  local_6e0 = this_08;
  FUN_00506170(1,this_08 + 8);
  local_6f8 = p_Var9;
  local_6f0 = this_10;
  FUN_00506170(1,this_10 + 8);
  FUN_003defec(param_1,"showModifyDialog",&local_6e8,&local_6f8);
  p_Var2 = local_6f0;
  if ((local_6f0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_6f0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_6e0;
  if ((local_6e0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_6e0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_708 = p_Var10;
  local_700 = this_11;
  FUN_00506170(1,this_11 + 8);
  local_718 = p_Var11;
  local_710 = this_12;
  FUN_00506170(1,this_12 + 8);
  FUN_003defec(param_1,"refineFurnishingStart",&local_708,&local_718);
  p_Var2 = local_710;
  if ((local_710 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_710 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_700;
  if ((local_700 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_700 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_728 = p_Var19;
  local_720 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_738 = p_Var11;
  local_730 = this_12;
  FUN_00506170(1,this_12 + 8);
  FUN_003defec(param_1,"refineFurnishingStart",&local_728,&local_738);
  p_Var2 = local_730;
  if ((local_730 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_730 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_720;
  if ((local_720 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_720 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_748 = p_Var20;
  local_740 = this_08;
  FUN_00506170(1,this_08 + 8);
  local_758 = p_Var11;
  local_750 = this_12;
  FUN_00506170(1,this_12 + 8);
  FUN_003defec(param_1,"refineFurnishingStart",&local_748,&local_758);
  p_Var2 = local_750;
  if ((local_750 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_750 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_740;
  if ((local_740 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_740 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_768 = p_Var18;
  local_760 = this;
  FUN_00506170(1,this + 8);
  local_778 = p_Var13;
  local_770 = this_14;
  FUN_00506170(1,this_14 + 8);
  FUN_003defec(param_1,"sceneRecoveryStart",&local_768,&local_778);
  p_Var2 = local_770;
  if ((local_770 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_770 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_760;
  if ((local_760 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_760 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_788 = p_Var16;
  local_780 = this_17;
  FUN_00506170(1,this_17 + 8);
  local_798 = p_Var13;
  local_790 = this_14;
  FUN_00506170(1,this_14 + 8);
  FUN_003defec(param_1,"sceneRecoveryStart",&local_788,&local_798);
  p_Var2 = local_790;
  if ((local_790 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_790 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_780;
  if ((local_780 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_780 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_7a8 = p_Var12;
  local_7a0 = this_13;
  FUN_00506170(1,this_13 + 8);
  local_7b8 = p_Var13;
  local_7b0 = this_14;
  FUN_00506170(1,this_14 + 8);
  FUN_003defec(param_1,"sceneRecoveryBackoutRealignment",&local_7a8,&local_7b8);
  p_Var2 = local_7b0;
  if ((local_7b0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_7b0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_7a0;
  if ((local_7a0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_7a0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_7c8 = p_Var13;
  local_7c0 = this_14;
  FUN_00506170(1,this_14 + 8);
  local_7d8 = p_Var12;
  local_7d0 = this_13;
  FUN_00506170(1,this_13 + 8);
  FUN_003defec(param_1,"sceneRecoveryDrawWalls",&local_7c8,&local_7d8);
  p_Var2 = local_7d0;
  if ((local_7d0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_7d0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_7c0;
  if ((local_7c0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_7c0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_7e8 = p_Var14;
  local_7e0 = this_15;
  FUN_00506170(1,this_15 + 8);
  local_7f8 = p_Var12;
  local_7f0 = this_13;
  FUN_00506170(1,this_13 + 8);
  FUN_003defec(param_1,"sceneRecoveryDrawWalls",&local_7e8,&local_7f8);
  p_Var2 = local_7f0;
  if ((local_7f0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_7f0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_7e0;
  if ((local_7e0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_7e0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_808 = p_Var12;
  local_800 = this_13;
  FUN_00506170(1,this_13 + 8);
  local_818 = p_Var20;
  local_810 = this_08;
  FUN_00506170(1,this_08 + 8);
  FUN_003defec(param_1,"sceneRecoveryEnd",&local_808,&local_818);
  p_Var2 = local_810;
  if ((local_810 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_810 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_800;
  if ((local_800 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_800 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_828 = p_Var7;
  local_820 = this_07;
  FUN_00506170(1,this_07 + 8);
  local_838 = p_Var15;
  local_830 = this_16;
  FUN_00506170(1,this_16 + 8);
  FUN_003defec(param_1,"roomCaptureSelectRoom",&local_828,&local_838);
  p_Var2 = local_830;
  if ((local_830 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_830 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_820;
  if ((local_820 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_820 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_848 = p_Var13;
  local_840 = this_14;
  FUN_00506170(1,this_14 + 8);
  local_858 = p_Var15;
  local_850 = this_16;
  FUN_00506170(1,this_16 + 8);
  FUN_003defec(param_1,"roomCaptureSelectRoom",&local_848,&local_858);
  p_Var2 = local_850;
  if ((local_850 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_850 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_840;
  if ((local_840 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_840 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_868 = p_Var14;
  local_860 = this_15;
  FUN_00506170(1,this_15 + 8);
  local_878 = p_Var15;
  local_870 = this_16;
  FUN_00506170(1,this_16 + 8);
  FUN_003defec(param_1,"roomCaptureSelectRoom",&local_868,&local_878);
  p_Var2 = local_870;
  if ((local_870 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_870 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_860;
  if ((local_860 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_860 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_888 = p_Var13;
  local_880 = this_14;
  FUN_00506170(1,this_14 + 8);
  local_898 = p_Var14;
  local_890 = this_15;
  FUN_00506170(1,this_15 + 8);
  FUN_003defec(param_1,"sceneRecoverySelectRoom",&local_888,&local_898);
  p_Var2 = local_890;
  if ((local_890 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_890 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_880;
  if ((local_880 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_880 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_8a8 = p_Var17;
  local_8a0 = this_18;
  FUN_00506170(1,this_18 + 8);
  local_8b8 = p_Var16;
  local_8b0 = this_17;
  FUN_00506170(1,this_17 + 8);
  FUN_003defec(param_1,"labelRoom",&local_8a8,&local_8b8);
  p_Var2 = local_8b0;
  if ((local_8b0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_8b0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_8a0;
  if ((local_8a0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_8a0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_8c8 = p_Var18;
  local_8c0 = this;
  FUN_00506170(1,this + 8);
  local_8d8 = p_Var17;
  local_8d0 = this_18;
  FUN_00506170(1,this_18 + 8);
  FUN_003defec(param_1,"untitledRoomFound",&local_8c8,&local_8d8);
  p_Var2 = local_8d0;
  if ((local_8d0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_8d0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_8c0;
  if ((local_8c0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_8c0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_8e8 = p_Var16;
  local_8e0 = this_17;
  FUN_00506170(1,this_17 + 8);
  local_8f8 = p_Var17;
  local_8f0 = this_18;
  FUN_00506170(1,this_18 + 8);
  FUN_003defec(param_1,"backoutLabeling",&local_8e8,&local_8f8);
  p_Var2 = local_8f0;
  if ((local_8f0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_8f0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_8e0;
  if ((local_8e0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_8e0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_908 = p_Var18;
  local_900 = this;
  FUN_00506170(1,this + 8);
  FUN_003df18c(param_1,"roomCaptureEnd",&local_908);
  p_Var2 = local_900;
  if ((local_900 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_900 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_78 = (**(code **)(*(long *)p_Var18 + 0x28))(p_Var18);
  FUN_002cb528(auStack_a0,&local_78,1);
  FUN_003df318(param_1,"switchToController",0x12,1,0,1,auStack_a0);
  FUN_002cb96c(auStack_a0);
  local_78 = (**(code **)(*(long *)p_Var18 + 0x28))(p_Var18);
  FUN_002cb528(auStack_c8,&local_78,1);
  FUN_003df318(param_1,"switchToHand",0xc,0,0,1,auStack_c8);
  FUN_002cb96c(auStack_c8);
  local_78 = (**(code **)(*(long *)p_Var18 + 0x28))(p_Var18);
  FUN_002cb528(auStack_f0,&local_78,1);
  FUN_003df318(param_1,"exitMRFlowWithHand",0x12,2,"roomCaptureEnd",1,auStack_f0);
  FUN_002cb96c(auStack_f0);
  local_78 = (**(code **)(*(long *)p_Var18 + 0x28))(p_Var18);
  FUN_002cb528(auStack_118,&local_78,1);
  FUN_003df318(param_1,"startRoomCaptureSignal",0x16,1,0,0,auStack_118);
  FUN_002cb96c(auStack_118);
  FUN_00352858(param_1);
  *(undefined1 *)(param_1 + 0xe0) = 1;
  FUN_003dfe88(param_1);
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_18 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_18 + 0x10))(this_18);
    std::__ndk1::__shared_weak_count::__release_weak(this_18);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_17 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_17 + 0x10))(this_17);
    std::__ndk1::__shared_weak_count::__release_weak(this_17);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_16 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_16 + 0x10))(this_16);
    std::__ndk1::__shared_weak_count::__release_weak(this_16);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_15 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_15 + 0x10))(this_15);
    std::__ndk1::__shared_weak_count::__release_weak(this_15);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_14 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_14 + 0x10))(this_14);
    std::__ndk1::__shared_weak_count::__release_weak(this_14);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_13 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_13 + 0x10))(this_13);
    std::__ndk1::__shared_weak_count::__release_weak(this_13);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_12 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_12 + 0x10))(this_12);
    std::__ndk1::__shared_weak_count::__release_weak(this_12);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_11 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_11 + 0x10))(this_11);
    std::__ndk1::__shared_weak_count::__release_weak(this_11);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_10 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_10 + 0x10))(this_10);
    std::__ndk1::__shared_weak_count::__release_weak(this_10);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_09 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_09 + 0x10))(this_09);
    std::__ndk1::__shared_weak_count::__release_weak(this_09);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_08 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_08 + 0x10))(this_08);
    std::__ndk1::__shared_weak_count::__release_weak(this_08);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_07 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_07 + 0x10))(this_07);
    std::__ndk1::__shared_weak_count::__release_weak(this_07);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_06 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_06 + 0x10))(this_06);
    std::__ndk1::__shared_weak_count::__release_weak(this_06);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_05 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_05 + 0x10))(this_05);
    std::__ndk1::__shared_weak_count::__release_weak(this_05);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_04 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_04 + 0x10))(this_04);
    std::__ndk1::__shared_weak_count::__release_weak(this_04);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_03 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_03 + 0x10))(this_03);
    std::__ndk1::__shared_weak_count::__release_weak(this_03);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_02 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_02 + 0x10))(this_02);
    std::__ndk1::__shared_weak_count::__release_weak(this_02);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_01 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_01 + 0x10))(this_01);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_00 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035294c  FUN_0035294c  size=12

char * FUN_0035294c(void)

{
  return "GuardianRoomCapture";
}


// ==== 00352990  FUN_00352990  size=264

void FUN_00352990(long param_1)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  char *__s1;
  long *plVar5;
  void *local_58;
  void *local_50;
  undefined8 local_48;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar4 = (**(code **)(**(long **)(param_1 + 0xf8) + 0x2d0))();
  if (((uVar4 & 1) != 0) && (uVar4 = FUN_00352ab8(param_1), (uVar4 & 1) != 0)) {
    if (*(long **)(param_1 + 8) == (long *)0x0) {
      __s1 = "";
    }
    else {
      __s1 = (char *)(**(code **)(**(long **)(param_1 + 8) + 0x28))();
    }
    iVar2 = strcmp(__s1,"RoomCaptureResetFloorHeightState");
    if (iVar2 != 0) {
      local_3c = *(undefined4 *)(param_1 + 700);
      plVar5 = *(long **)(param_1 + 0x130);
      uVar3 = (**(code **)(**(long **)(param_1 + 0xf0) + 0x20))();
      local_58 = (void *)0x0;
      local_50 = (void *)0x0;
      local_48 = 0;
      (**(code **)(*plVar5 + 0x2b8))
                (plVar5,"oculus_guardian_room_capture_guardian_lost",&local_3c,uVar3,&local_58,
                 *(undefined8 *)(param_1 + 0x2d0));
      if (local_58 != (void *)0x0) {
        local_50 = local_58;
        operator_delete(local_58);
      }
      FUN_003dec5c(param_1,"roomCaptureEnd");
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00352b38  FUN_00352b38  size=476

void FUN_00352b38(long param_1,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar7;
  ulong uVar8;
  long *plVar9;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_60 [16];
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  bVar1 = *param_2;
  uVar6 = *(ulong *)(param_2 + 8);
  uVar8 = (ulong)((byte)bVar1 >> 1);
  uVar4 = uVar8;
  if (((byte)bVar1 & 1) != 0) {
    uVar4 = uVar6;
  }
  if (uVar4 == 0x10) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (param_2,0,0xffffffffffffffff,"startRoomCapture",0x10);
    if (iVar3 != 0) {
      bVar1 = *param_2;
      uVar6 = *(ulong *)(param_2 + 8);
      uVar8 = (ulong)((byte)bVar1 >> 1);
      goto LAB_00352bb8;
    }
    FUN_003deaf4(param_1);
  }
  else {
LAB_00352bb8:
    if (((byte)bVar1 & 1) != 0) {
      uVar8 = uVar6;
    }
    if (((uVar8 != 0x1d) ||
        (iVar3 = std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 compare(param_2,0,0xffffffffffffffff,"sceneRecoveryStartRealignment",0x1d),
        iVar3 != 0)) ||
       (uVar4 = (**(code **)(**(long **)(param_1 + 0x130) + 0x3c8))(), (uVar4 & 1) != 0)) {
      uVar4 = (ulong)((byte)*param_2 >> 1);
      if (((byte)*param_2 & 1) != 0) {
        uVar4 = *(ulong *)(param_2 + 8);
      }
      if ((uVar4 != 0x1f) ||
         (iVar3 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare(param_2,0,0xffffffffffffffff,"sceneRecoveryBackoutRealignment",0x1f),
         iVar3 != 0)) {
        plVar9 = *(long **)(param_1 + 0x130);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(local_60,(basic_string *)param_2);
        uVar4 = (**(code **)(*plVar9 + 0x2f0))(plVar9,local_60);
        if (((byte)local_60[0] & 1) != 0) {
          operator_delete(local_50);
        }
        if ((uVar4 & 1) == 0) {
          uVar5 = 0;
          goto LAB_00352ce8;
        }
      }
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (param_1 + 0x158),(basic_string *)param_2);
    if ((undefined8 *)(param_1 + 0x1a0) != param_3) {
      FUN_00302010((undefined8 *)(param_1 + 0x1a0),*param_3,param_3[1]);
    }
    if ((undefined8 *)(param_1 + 0x1b8) != param_4) {
      FUN_00302010((undefined8 *)(param_1 + 0x1b8),*param_4,param_4[1]);
    }
  }
  pbVar7 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (param_2 + 0x10);
  if (((byte)*param_2 & 1) == 0) {
    pbVar7 = param_2 + 1;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianSystem/StateMachines/GuardianRoomCaptureStateMachine.cpp"
               ,"GuardianRoomCaptureStateMachine::HandleResult: %s",pbVar7);
  uVar5 = 1;
LAB_00352ce8:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 00353eec  FUN_00353eec  size=616

void FUN_00353eec(long param_1)

{
  long lVar1;
  ulong uVar2;
  char *pcVar3;
  void *local_48;
  void *local_40;
  undefined8 local_38;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(**(long **)(param_1 + 0x130) + 0x288))();
  if (((uVar2 & 1) != 0) || (uVar2 = FUN_00352ab8(param_1), (uVar2 & 1) != 0)) goto LAB_00354130;
  uVar2 = (**(code **)(**(long **)(param_1 + 0x130) + 0x428))();
  pcVar3 = "partial_room_capture";
  if ((uVar2 & 1) == 0) {
    pcVar3 = "full_room_capture";
  }
  *(char **)(param_1 + 0x2d0) = pcVar3;
  uVar2 = (**(code **)(**(long **)(param_1 + 0x130) + 0x428))(*(long **)(param_1 + 0x130));
  if ((uVar2 & 1) == 0) {
    uVar2 = (**(code **)(**(long **)(param_1 + 0x128) + 0x58))(*(long **)(param_1 + 0x128),6);
    if (((uVar2 & 1) == 0) ||
       (uVar2 = (**(code **)(**(long **)(param_1 + 0x130) + 0x358))(), (uVar2 & 1) == 0)) {
      uVar2 = (**(code **)(**(long **)(param_1 + 0x128) + 0x58))(*(long **)(param_1 + 0x128),0x18);
      if (((uVar2 & 1) == 0) ||
         (uVar2 = (**(code **)(**(long **)(param_1 + 0x130) + 0x240))(), (uVar2 & 1) == 0)) {
        uVar2 = (**(code **)(**(long **)(param_1 + 0x130) + 0x68))();
        if ((uVar2 & 1) == 0) goto LAB_00354110;
        local_2c = *(undefined4 *)(param_1 + 700);
        local_48 = (void *)0x0;
        local_40 = (void *)0x0;
        local_38 = 0;
        (**(code **)(**(long **)(param_1 + 0x130) + 0x2b8))
                  (*(long **)(param_1 + 0x130),"oculus_guardian_room_capture_start",&local_2c,0x55,
                   &local_48,*(undefined8 *)(param_1 + 0x2d0));
        if (local_48 != (void *)0x0) {
          local_40 = local_48;
          operator_delete(local_48);
        }
        pcVar3 = "showRoomCaptureKO";
      }
      else {
        local_2c = *(undefined4 *)(param_1 + 700);
        local_48 = (void *)0x0;
        local_40 = (void *)0x0;
        local_38 = 0;
        (**(code **)(**(long **)(param_1 + 0x130) + 0x2b8))
                  (*(long **)(param_1 + 0x130),"oculus_guardian_room_capture_start",&local_2c,0x60,
                   &local_48,*(undefined8 *)(param_1 + 0x2d0));
        if (local_48 != (void *)0x0) {
          local_40 = local_48;
          operator_delete(local_48);
        }
        pcVar3 = "sceneRecoveryStart";
      }
    }
    else {
      pcVar3 = "untitledRoomFound";
    }
  }
  else {
    uVar2 = (**(code **)(**(long **)(param_1 + 0x130) + 0x438))();
    if (((uVar2 & 1) == 0) &&
       (uVar2 = (**(code **)(**(long **)(param_1 + 0x130) + 0x58))(*(long **)(param_1 + 0x130),4),
       (uVar2 & 1) == 0)) {
LAB_00354110:
      pcVar3 = "showRoomCapturePrivacy";
    }
    else {
      local_2c = *(undefined4 *)(param_1 + 700);
      local_48 = (void *)0x0;
      local_40 = (void *)0x0;
      local_38 = 0;
      (**(code **)(**(long **)(param_1 + 0x130) + 0x2b8))
                (*(long **)(param_1 + 0x130),"oculus_guardian_room_capture_start",&local_2c,0x4e,
                 &local_48,*(undefined8 *)(param_1 + 0x2d0));
      if (local_48 != (void *)0x0) {
        local_40 = local_48;
        operator_delete(local_48);
      }
      pcVar3 = "selectFurnishingType";
    }
  }
  FUN_003dec5c(param_1,pcVar3);
  (**(code **)(**(long **)(param_1 + 0xf8) + 0x238))();
LAB_00354130:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035417c  FUN_0035417c  size=172

void FUN_0035417c(long param_1,void *param_2,void *param_3)

{
  long lVar1;
  int iVar2;
  void *local_48;
  void *local_40;
  undefined8 local_38;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_48 = param_2;
  local_40 = param_3;
  if ((param_3 == (void *)0x12) &&
     (iVar2 = FUN_00354428(&local_48,"exitMRFlowWithHand"), iVar2 == 0)) {
    local_2c = *(undefined4 *)(param_1 + 700);
    local_48 = (void *)0x0;
    local_40 = (void *)0x0;
    local_38 = 0;
    (**(code **)(**(long **)(param_1 + 0x130) + 0x2b8))
              (*(long **)(param_1 + 0x130),"oculus_guardian_room_capture_cancel",&local_2c,0x41,
               &local_48,*(undefined8 *)(param_1 + 0x2d0));
    if (local_48 != (void *)0x0) {
      local_40 = local_48;
      operator_delete(local_48);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00354984  FUN_00354984  size=68

void FUN_00354984(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0x130);
  (**(code **)(*plVar1 + 0x398))(plVar1,1);
  FUN_003df5a8(*(undefined8 *)(param_1 + 8),"controllerRequiredStart",0x17);
  return;
}


// ==== 00355070  FUN_00355070  size=812

void FUN_00355070(long param_1)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  char *pcVar7;
  long *plVar8;
  code *pcVar9;
  long lVar10;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 *local_180;
  undefined4 *local_178;
  undefined4 *puStack_170;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined8 local_114;
  undefined8 local_10c;
  undefined8 local_104;
  undefined8 local_fc;
  undefined8 uStack_f4;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_cc;
  undefined8 uStack_c4;
  undefined8 local_bc;
  undefined8 uStack_b4;
  undefined8 local_ac;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined8 local_8c;
  undefined8 local_84;
  undefined8 local_7c;
  undefined4 local_74;
  undefined8 local_70;
  undefined5 uStack_68;
  undefined3 local_63;
  undefined5 uStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x138) + 200))();
  plVar8 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar8 + 0x60))(plVar8,0x69,7);
  lVar10 = *(long *)(param_1 + 8);
  uStack_138 = 0x3f80000000000000;
  local_140 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_130 = 0;
  local_114 = 0;
  local_10c = 0;
  local_118 = 0x3f800000;
  uStack_f4 = 0;
  local_fc = 0x3f800000;
  local_104 = 0;
  local_e0 = 0;
  uStack_d8 = 0;
  local_e8 = 0;
  uStack_c4 = 0;
  local_cc = 0;
  uStack_b4 = 0;
  local_bc = 0;
  uStack_a4 = 0;
  local_ac = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_9c = 0;
  local_90 = 0x3f800000;
  local_84 = 0;
  local_8c = 0;
  local_7c = 0;
  local_74 = 0x3f800000;
  uStack_60 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_63 = 0;
  FUN_00353724(lVar10,&local_140);
  uVar5 = FUN_00353bc0(*(undefined8 *)(param_1 + 8));
  if ((uVar5 & 1) == 0) {
    OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_180,uVar2);
    if ((int)local_180 == 1) {
      plVar8 = *(long **)(*(long *)(param_1 + 8) + 0x138);
      pcVar9 = *(code **)(*plVar8 + 0xa8);
    }
    else {
      if ((int)local_180 != 0) goto LAB_00355190;
      plVar8 = *(long **)(*(long *)(param_1 + 8) + 0x138);
      pcVar9 = *(code **)(*plVar8 + 0x98);
    }
    iVar3 = (*pcVar9)(plVar8,&local_140);
  }
  else {
LAB_00355190:
    iVar3 = 0;
  }
  uVar5 = (ulong)(*(byte *)(lVar10 + 0x158) >> 1);
  if ((*(byte *)(lVar10 + 0x158) & 1) != 0) {
    uVar5 = *(ulong *)(lVar10 + 0x160);
  }
  if (((uVar5 == 0x1f) &&
      (iVar4 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(lVar10 + 0x158),0,0xffffffffffffffff,"selectRoomCaptureFurnishingMenu",
                       0x1f), iVar4 == 0)) || (iVar3 == 1)) {
    local_184 = 0;
    plVar8 = *(long **)(*(long *)(param_1 + 8) + 0x130);
    (**(code **)(*plVar8 + 0x248))(plVar8,0,&local_184);
    lVar10 = *(long *)(param_1 + 8);
    local_188 = *(undefined4 *)(lVar10 + 700);
    local_180 = (undefined4 *)0x0;
    local_178 = (undefined4 *)0x0;
    puStack_170 = (undefined4 *)0x0;
    (**(code **)(**(long **)(lVar10 + 0x130) + 0x2b8))
              (*(long **)(lVar10 + 0x130),"oculus_guardian_room_capture_cancel",&local_188,0x69,
               &local_180,*(undefined8 *)(lVar10 + 0x2d0));
    if (local_180 != (undefined4 *)0x0) {
      local_178 = local_180;
      operator_delete(local_180);
    }
    (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x138) + 0xf8))();
    uVar6 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "drawFurnishingEnd";
  }
  else {
    if (iVar3 != 2) goto LAB_00355358;
    local_184 = 0;
    plVar8 = *(long **)(*(long *)(param_1 + 8) + 0x130);
    iVar3 = (**(code **)(*plVar8 + 0x248))(plVar8,1,&local_184);
    uVar2 = local_184;
    lVar10 = *(long *)(param_1 + 8);
    local_188 = *(undefined4 *)(lVar10 + 700);
    plVar8 = *(long **)(lVar10 + 0x130);
    local_180 = operator_new(4);
    local_178 = local_180 + 1;
    puStack_170 = local_180 + 1;
    *local_180 = uVar2;
    (**(code **)(*plVar8 + 0x2b8))
              (plVar8,"oculus_guardian_room_capture_surface_complete",&local_188,0xffffffff,
               &local_180,*(undefined8 *)(lVar10 + 0x2d0));
    if (local_180 != (undefined4 *)0x0) {
      local_178 = local_180;
      operator_delete(local_180);
    }
    (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x138) + 0xf8))();
    if (2 < iVar3 - 1U) goto LAB_00355358;
    pcVar7 = (&PTR_s_redrawFurnishingEnd_0050efa8)[(int)(iVar3 - 1U)];
    uVar6 = *(undefined8 *)(param_1 + 8);
  }
  FUN_003dec5c(uVar6,pcVar7);
LAB_00355358:
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x238))();
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00355534  FUN_00355534  size=1444

void FUN_00355534(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  int iVar1;
  long lVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  char *pcVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long *plVar15;
  undefined4 local_14c;
  void *local_148;
  void *local_140;
  void *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined8 local_104;
  undefined8 local_fc;
  undefined8 local_f4;
  undefined8 local_ec;
  undefined8 uStack_e4;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_bc;
  undefined8 uStack_b4;
  undefined8 local_ac;
  undefined8 uStack_a4;
  undefined8 local_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined8 local_7c;
  undefined8 local_74;
  undefined8 local_6c;
  undefined4 local_64;
  undefined8 local_60;
  undefined5 uStack_58;
  undefined3 local_53;
  undefined5 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar15 = (long *)(param_1 + 8);
  (**(code **)(**(long **)(*plVar15 + 0xf0) + 0x60))(*(long **)(*plVar15 + 0xf0),0x50,7);
  local_118 = 0;
  uStack_110 = 0;
  uStack_128 = 0x3f80000000000000;
  local_130 = 0;
  local_120 = 0;
  local_104 = 0;
  local_f4 = 0;
  uStack_e4 = 0;
  local_ec = 0x3f800000;
  local_fc = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_108 = 0x3f800000;
  local_c8 = 0;
  uStack_b4 = 0;
  local_bc = 0;
  uStack_a4 = 0;
  local_ac = 0;
  uStack_94 = 0;
  local_9c = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  local_80 = 0x3f800000;
  local_74 = 0;
  local_7c = 0;
  local_6c = 0;
  local_64 = 0x3f800000;
  uStack_50 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_53 = 0;
  FUN_00353724(*plVar15,&local_130);
  uVar9 = FUN_00353bc0(*plVar15);
  if ((uVar9 & 1) == 0) {
    iVar5 = (**(code **)(**(long **)(*plVar15 + 0x140) + 0x50))();
    if (iVar5 < 0) {
      iVar5 = iVar5 + 1;
    }
    uVar9 = (**(code **)(**(long **)(*plVar15 + 0x128) + 0x58))(*(long **)(*plVar15 + 0x128),0x12);
    plVar11 = *(long **)(*plVar15 + 0x140);
    if ((uVar9 & 1) == 0) {
      local_148 = (void *)CONCAT44(local_148._4_4_,*(undefined4 *)(*plVar15 + 700));
      iVar6 = (**(code **)(*plVar11 + 0x40))(plVar11,&local_130,&local_148);
    }
    else {
      iVar6 = (**(code **)(*plVar11 + 0x48))(plVar11,&local_130);
    }
    iVar7 = (**(code **)(**(long **)(*plVar15 + 0x140) + 0x50))();
    iVar1 = iVar7;
    if (iVar7 < 0) {
      iVar1 = iVar7 + 1;
    }
    if (((0x29 < iVar7) && (iVar1 >> 1 != iVar5 >> 1)) && (*(char *)(*plVar15 + 0x2c8) == '\0')) {
      plVar11 = *(long **)(*plVar15 + 0xf8);
      FUN_002ca5f0(&local_148,"notif_max_walls_created");
      (**(code **)(*plVar11 + 0x260))(plVar11,&local_148,4);
      if (((ulong)local_148 & 1) != 0) {
        operator_delete(local_138);
      }
      *(undefined1 *)(*plVar15 + 0x2c8) = 1;
    }
    plVar11 = *(long **)(*plVar15 + 0x130);
    uVar3 = (**(code **)(**(long **)(*plVar15 + 0x140) + 0x90))();
    local_148 = (void *)(CONCAT71(local_148._1_7_,uVar3) & 0xffffffffffffff01);
    (**(code **)(*plVar11 + 0x280))(plVar11,&local_148);
    if (iVar6 == 1) {
      plVar11 = *(long **)(*plVar15 + 0x130);
      local_148 = (void *)CONCAT44(local_148._4_4_,*(undefined4 *)(*plVar15 + 700));
      (**(code **)(*plVar11 + 0x250))(plVar11,0,&local_148);
      lVar12 = *plVar15;
      local_14c = *(undefined4 *)(lVar12 + 700);
      local_148 = (void *)0x0;
      local_140 = (void *)0x0;
      local_138 = (void *)0x0;
      (**(code **)(**(long **)(lVar12 + 0x130) + 0x2b8))
                (*(long **)(lVar12 + 0x130),"oculus_guardian_room_capture_cancel",&local_14c,0x50,
                 &local_148,*(undefined8 *)(lVar12 + 0x2d0));
      if (local_148 != (void *)0x0) {
        local_140 = local_148;
        operator_delete(local_148);
      }
      uVar9 = (**(code **)(**(long **)(*plVar15 + 0x130) + 0x68))();
      if ((uVar9 & 1) == 0) {
        lVar12 = *plVar15;
        pcVar10 = "startResetFloorHeight";
      }
      else {
        uVar9 = (**(code **)(**(long **)(*plVar15 + 0x128) + 0x58))
                          (*(long **)(*plVar15 + 0x128),0x15);
        lVar12 = *plVar15;
        if ((uVar9 & 1) == 0) {
          pcVar10 = "drawRoomboxEnd";
        }
        else {
          pcVar10 = "refineWallsStart";
        }
      }
      FUN_003dec5c(lVar12,pcVar10);
    }
    lVar12 = *plVar15;
    bVar4 = (**(code **)(**(long **)(lVar12 + 0x140) + 0x70))();
    *(byte *)(lVar12 + 0x2b9) = bVar4 & 1;
  }
  lVar12 = *plVar15;
  bVar4 = *(byte *)(lVar12 + 0x158);
  uVar13 = *(ulong *)(lVar12 + 0x160);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (lVar12 + 0x158);
  uVar14 = (ulong)(bVar4 >> 1);
  uVar9 = uVar14;
  if ((bVar4 & 1) != 0) {
    uVar9 = uVar13;
  }
  if (uVar9 == 0x18) {
    iVar5 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"roomCaptureCreateRoomBox",0x18);
    if (iVar5 != 0) {
      bVar4 = *(byte *)(lVar12 + 0x158);
      uVar13 = *(ulong *)(lVar12 + 0x160);
      uVar14 = (ulong)(bVar4 >> 1);
      goto LAB_00355888;
    }
    (**(code **)(**(long **)(*plVar15 + 0x140) + 0x60))();
    plVar11 = *(long **)(*plVar15 + 0x130);
    local_148 = (void *)CONCAT44(local_148._4_4_,*(undefined4 *)(*plVar15 + 700));
    (**(code **)(*plVar11 + 0x250))(plVar11,1,&local_148);
LAB_003559c8:
    uVar9 = (**(code **)(**(long **)(*plVar15 + 0x128) + 0x58))(*(long **)(*plVar15 + 0x128),0x15);
    lVar12 = *plVar15;
    if ((uVar9 & 1) == 0) {
      pcVar10 = "drawRoomboxEnd";
    }
    else {
      pcVar10 = "refineWallsStart";
    }
  }
  else {
LAB_00355888:
    uVar9 = uVar14;
    if ((bVar4 & 1) != 0) {
      uVar9 = uVar13;
    }
    if (uVar9 == 0xc) {
      iVar5 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"roomBoxReset",0xc);
      if (iVar5 == 0) {
        uVar8 = (**(code **)(**(long **)(*plVar15 + 0x140) + 0x50))();
        if (1 < uVar8) {
          local_14c = *(undefined4 *)(*plVar15 + 700);
          plVar11 = *(long **)(*plVar15 + 0x130);
          (**(code **)(*plVar11 + 0x70))(&local_148,plVar11);
          (**(code **)(*plVar11 + 0x2b8))
                    (plVar11,"oculus_guardian_room_capture_surface_reset",&local_14c,0x50,&local_148
                     ,*(undefined8 *)(*plVar15 + 0x2d0));
          if (local_148 != (void *)0x0) {
            local_140 = local_148;
            operator_delete(local_148);
          }
        }
        (**(code **)(**(long **)(*plVar15 + 0x140) + 0x38))();
        goto LAB_00355a98;
      }
      bVar4 = *(byte *)(lVar12 + 0x158);
      uVar13 = *(ulong *)(lVar12 + 0x160);
      uVar14 = (ulong)(bVar4 >> 1);
    }
    if ((bVar4 & 1) != 0) {
      uVar14 = uVar13;
    }
    if ((uVar14 != 0xf) ||
       (iVar5 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(this,0,0xffffffffffffffff,"roomCaptureMenu",0xf), iVar5 != 0))
    goto LAB_00355a98;
    lVar12 = *plVar15;
    local_14c = *(undefined4 *)(lVar12 + 700);
    local_148 = (void *)0x0;
    local_140 = (void *)0x0;
    local_138 = (void *)0x0;
    (**(code **)(**(long **)(lVar12 + 0x130) + 0x2b8))
              (*(long **)(lVar12 + 0x130),"oculus_guardian_room_capture_cancel",&local_14c,0x50,
               &local_148,*(undefined8 *)(lVar12 + 0x2d0));
    if (local_148 != (void *)0x0) {
      local_140 = local_148;
      operator_delete(local_148);
    }
    plVar11 = *(long **)(*plVar15 + 0x130);
    local_148 = (void *)CONCAT44(local_148._4_4_,*(undefined4 *)(*plVar15 + 700));
    (**(code **)(*plVar11 + 0x250))(plVar11,0,&local_148);
    uVar9 = (**(code **)(**(long **)(*plVar15 + 0x130) + 0x68))();
    if ((uVar9 & 1) != 0) goto LAB_003559c8;
    lVar12 = *plVar15;
    pcVar10 = "startResetFloorHeight";
  }
  FUN_003dec5c(lVar12,pcVar10);
LAB_00355a98:
  (**(code **)(**(long **)(*plVar15 + 0xf8) + 0x238))();
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00355c58  FUN_00355c58  size=360

void FUN_00355c58(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  byte bVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  char *pcVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  
  uVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x140) + 0xb8))();
  if ((uVar3 & 1) == 0) {
    plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
    (**(code **)(*plVar5 + 0x60))(plVar5,0x53,7);
    lVar9 = *(long *)(param_1 + 8);
    bVar1 = *(byte *)(lVar9 + 0x158);
    uVar7 = *(ulong *)(lVar9 + 0x160);
    this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           (lVar9 + 0x158);
    uVar8 = (ulong)(bVar1 >> 1);
    uVar3 = uVar8;
    if ((bVar1 & 1) != 0) {
      uVar3 = uVar7;
    }
    if (uVar3 == 0x12) {
      iVar2 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"confirmRefineWalls",0x12);
      if (iVar2 == 0) {
        uVar4 = *(undefined8 *)(param_1 + 8);
        pcVar6 = "refineWallsEnd";
        goto LAB_00355c90;
      }
      bVar1 = *(byte *)(lVar9 + 0x158);
      uVar7 = *(ulong *)(lVar9 + 0x160);
      uVar8 = (ulong)(bVar1 >> 1);
    }
    uVar3 = uVar8;
    if ((bVar1 & 1) != 0) {
      uVar3 = uVar7;
    }
    if (uVar3 == 8) {
      iVar2 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"drawWall",8);
      if (iVar2 == 0) {
        uVar4 = *(undefined8 *)(param_1 + 8);
        pcVar6 = "drawRoomboxStart";
        goto LAB_00355c90;
      }
      bVar1 = *(byte *)(lVar9 + 0x158);
      uVar7 = *(ulong *)(lVar9 + 0x160);
      uVar8 = (ulong)(bVar1 >> 1);
    }
    if ((bVar1 & 1) != 0) {
      uVar8 = uVar7;
    }
    if ((uVar8 != 0x11) ||
       (iVar2 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(this,0,0xffffffffffffffff,"roomCaptureCancel",0x11), iVar2 != 0)) {
      return;
    }
    uVar4 = *(undefined8 *)(param_1 + 8);
    pcVar6 = "roomCaptureEnd";
  }
  else {
    uVar4 = *(undefined8 *)(param_1 + 8);
    pcVar6 = "showRefineWallsEducation";
  }
LAB_00355c90:
  FUN_003dec5c(uVar4,pcVar6);
  return;
}


// ==== 00355e40  FUN_00355e40  size=240

void FUN_00355e40(long param_1)

{
  ulong uVar1;
  byte bVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  char *pcVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar4 + 0x60))(plVar4,0x6b,7);
  lVar9 = *(long *)(param_1 + 8);
  bVar2 = *(byte *)(lVar9 + 0x158);
  uVar7 = *(ulong *)(lVar9 + 0x160);
  uVar8 = (ulong)(bVar2 >> 1);
  uVar1 = uVar8;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar7;
  }
  if (uVar1 == 0x1b) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(lVar9 + 0x158),0,0xffffffffffffffff,"confirmRefineWallsEducation",0x1b);
    if (iVar3 == 0) {
      uVar5 = *(undefined8 *)(param_1 + 8);
      pcVar6 = "refineWallsStart";
      goto LAB_00355f20;
    }
    bVar2 = *(byte *)(lVar9 + 0x158);
    uVar7 = *(ulong *)(lVar9 + 0x160);
    uVar8 = (ulong)(bVar2 >> 1);
  }
  if ((bVar2 & 1) != 0) {
    uVar8 = uVar7;
  }
  if ((uVar8 != 0x11) ||
     (iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(lVar9 + 0x158),0,0xffffffffffffffff,"roomCaptureCancel",0x11), iVar3 != 0)
     ) {
    return;
  }
  uVar5 = *(undefined8 *)(param_1 + 8);
  pcVar6 = "roomCaptureEnd";
LAB_00355f20:
  FUN_003dec5c(uVar5,pcVar6);
  return;
}


// ==== 00355f9c  FUN_00355f9c  size=344

void FUN_00355f9c(long param_1)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  void *local_58;
  void *local_50;
  undefined8 local_48;
  undefined4 local_3c;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar5 + 0x60))(plVar5,0x54,7);
  lVar10 = *(long *)(param_1 + 8);
  bVar2 = *(byte *)(lVar10 + 0x158);
  uVar8 = *(ulong *)(lVar10 + 0x160);
  uVar9 = (ulong)(bVar2 >> 1);
  uVar1 = uVar9;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar8;
  }
  if (uVar1 == 0x15) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(lVar10 + 0x158),0,0xffffffffffffffff,"roomCaptureConfirmNUX",0x15);
    if (iVar4 != 0) {
      bVar2 = *(byte *)(lVar10 + 0x158);
      uVar8 = *(ulong *)(lVar10 + 0x160);
      uVar9 = (ulong)(bVar2 >> 1);
      goto LAB_00356030;
    }
    uVar6 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "startResetFloorHeight";
  }
  else {
LAB_00356030:
    if ((bVar2 & 1) != 0) {
      uVar9 = uVar8;
    }
    if ((uVar9 != 0x11) ||
       (iVar4 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)(lVar10 + 0x158),0,0xffffffffffffffff,"roomCaptureCancel",0x11),
       iVar4 != 0)) goto LAB_003560cc;
    lVar10 = *(long *)(param_1 + 8);
    local_3c = *(undefined4 *)(lVar10 + 700);
    local_58 = (void *)0x0;
    local_50 = (void *)0x0;
    local_48 = 0;
    (**(code **)(**(long **)(lVar10 + 0x130) + 0x2b8))
              (*(long **)(lVar10 + 0x130),"oculus_guardian_room_capture_cancel",&local_3c,0x54,
               &local_58,*(undefined8 *)(lVar10 + 0x2d0));
    if (local_58 != (void *)0x0) {
      local_50 = local_58;
      operator_delete(local_58);
    }
    uVar6 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "roomCaptureEnd";
  }
  FUN_003dec5c(uVar6,pcVar7);
LAB_003560cc:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035611c  FUN_0035611c  size=140

void FUN_0035611c(long param_1)

{
  long lVar1;
  long lVar2;
  void *local_48;
  void *local_40;
  undefined8 local_38;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar2 = *(long *)(param_1 + 8);
  local_2c = *(undefined4 *)(lVar2 + 700);
  local_48 = (void *)0x0;
  local_40 = (void *)0x0;
  local_38 = 0;
  (**(code **)(**(long **)(lVar2 + 0x130) + 0x2b8))
            (*(long **)(lVar2 + 0x130),"oculus_guardian_room_capture_start",&local_2c,0x54,&local_48
             ,*(undefined8 *)(lVar2 + 0x2d0));
  if (local_48 != (void *)0x0) {
    local_40 = local_48;
    operator_delete(local_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003563d8  FUN_003563d8  size=168

void FUN_003563d8(long param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  void *local_48;
  void *local_40;
  undefined8 local_38;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x100) + 0x90))();
  if ((uVar2 & 1) == 0) {
    lVar3 = *(long *)(param_1 + 8);
    local_2c = *(undefined4 *)(lVar3 + 700);
    local_48 = (void *)0x0;
    local_40 = (void *)0x0;
    local_38 = 0;
    (**(code **)(**(long **)(lVar3 + 0x130) + 0x2b8))
              (*(long **)(lVar3 + 0x130),"oculus_guardian_room_capture_start",&local_2c,0x56,
               &local_48,*(undefined8 *)(lVar3 + 0x2d0));
    if (local_48 != (void *)0x0) {
      local_40 = local_48;
      operator_delete(local_48);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003564ec  FUN_003564ec  size=792

void FUN_003564ec(long param_1)

{
  int iVar1;
  long lVar2;
  __shared_weak_count *p_Var3;
  __shared_weak_count *this;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  char *pcVar10;
  long *plVar11;
  __shared_weak_count *local_58;
  __shared_weak_count *local_50;
  void *local_48;
  undefined4 local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))();
  plVar11 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar11 + 0x60))(plVar11,0x50,7);
  if ((uVar4 >> 10 & 1) == 0) {
    (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x120) + 0x150))(&local_58);
    this = local_50;
    p_Var3 = local_58;
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar7 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar7 == 0)) {
      (**(code **)(*(long *)this + 0x10))(this);
      std::__ndk1::__shared_weak_count::__release_weak(this);
    }
    if (p_Var3 != (__shared_weak_count *)0x0) {
      iVar1 = *(int *)(param_1 + 0x10);
      iVar5 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x118) + 0x40))();
      if (iVar1 + 1 == iVar5) {
        uVar8 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x428))();
        if (((uVar8 & 1) == 0) ||
           (uVar8 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x430))(),
           (uVar8 & 1) != 0)) {
          plVar11 = *(long **)(*(long *)(param_1 + 8) + 0x128);
          uVar8 = (**(code **)(*plVar11 + 0x58))(plVar11,6);
          if ((uVar8 & 1) == 0) {
            lVar7 = *(long *)(param_1 + 8);
            local_3c = *(undefined4 *)(lVar7 + 700);
            local_58 = (__shared_weak_count *)0x0;
            local_50 = (__shared_weak_count *)0x0;
            local_48 = (void *)0x0;
            (**(code **)(**(long **)(lVar7 + 0x130) + 0x2b8))
                      (*(long **)(lVar7 + 0x130),"oculus_guardian_room_capture_surface_complete",
                       &local_3c,1,&local_58,*(undefined8 *)(lVar7 + 0x2d0));
            if (local_58 != (__shared_weak_count *)0x0) {
              local_50 = local_58;
              operator_delete(local_58);
            }
            plVar11 = *(long **)(*(long *)(param_1 + 8) + 0x130);
            FUN_002ca5f0(&local_58,&DAT_00232a58);
            (**(code **)(*plVar11 + 0x318))(plVar11,&local_58);
            if (((ulong)local_58 & 1) != 0) {
              operator_delete(local_48);
            }
            uVar9 = *(undefined8 *)(param_1 + 8);
            pcVar10 = "drawRoomboxStart";
          }
          else {
            uVar9 = *(undefined8 *)(param_1 + 8);
            pcVar10 = "roomCaptureSelectRoom";
          }
        }
        else {
          uVar9 = *(undefined8 *)(param_1 + 8);
          pcVar10 = "selectFurnishingType";
        }
      }
      else {
        iVar1 = *(int *)(param_1 + 0x10);
        iVar5 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x118) + 0x40))();
        if (iVar1 != iVar5) goto LAB_00356744;
        lVar7 = *(long *)(param_1 + 8);
        local_3c = *(undefined4 *)(lVar7 + 700);
        local_58 = (__shared_weak_count *)0x0;
        local_50 = (__shared_weak_count *)0x0;
        local_48 = (void *)0x0;
        (**(code **)(**(long **)(lVar7 + 0x130) + 0x2b8))
                  (*(long **)(lVar7 + 0x130),"oculus_guardian_room_capture_cancel",&local_3c,1,
                   &local_58,*(undefined8 *)(lVar7 + 0x2d0));
        if (local_58 != (__shared_weak_count *)0x0) {
          local_50 = local_58;
          operator_delete(local_58);
        }
        uVar9 = *(undefined8 *)(param_1 + 8);
        pcVar10 = "roomCaptureEnd";
      }
      FUN_003dec5c(uVar9,pcVar10);
    }
  }
LAB_00356744:
  iVar1 = *(int *)(param_1 + 0x10);
  uVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x118) + 0x40))();
  if (iVar1 + 1U < uVar4) {
    lVar7 = *(long *)(param_1 + 8);
    local_3c = *(undefined4 *)(lVar7 + 700);
    plVar11 = *(long **)(lVar7 + 0x130);
    uVar6 = (**(code **)(**(long **)(lVar7 + 0xf0) + 0x20))();
    local_58 = (__shared_weak_count *)0x0;
    local_50 = (__shared_weak_count *)0x0;
    local_48 = (void *)0x0;
    (**(code **)(*plVar11 + 0x2b8))
              (plVar11,"oculus_guardian_room_capture_guardian_lost",&local_3c,uVar6,&local_58,
               *(undefined8 *)(*(long *)(param_1 + 8) + 0x2d0));
    if (local_58 != (__shared_weak_count *)0x0) {
      local_50 = local_58;
      operator_delete(local_58);
    }
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"roomCaptureEnd");
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0035696c  FUN_0035696c  size=620

void FUN_0035696c(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  byte bVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  void *local_58;
  void *local_50;
  undefined8 local_48;
  undefined4 local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar4 + 0x60))(plVar4,0x55,7);
  if ((*(char *)(*(long *)(param_1 + 8) + 699) == '\0') &&
     (uVar5 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x310))(), (uVar5 & 1) != 0
     )) {
    *(undefined2 *)(*(long *)(param_1 + 8) + 0x2ba) = 0x101;
  }
  FUN_00353568(*(undefined8 *)(param_1 + 8));
  lVar10 = *(long *)(param_1 + 8);
  bVar1 = *(byte *)(lVar10 + 0x158);
  uVar8 = *(ulong *)(lVar10 + 0x160);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (lVar10 + 0x158);
  uVar9 = (ulong)(bVar1 >> 1);
  uVar5 = uVar9;
  if ((bVar1 & 1) != 0) {
    uVar5 = uVar8;
  }
  if (uVar5 == 0xf) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"roomCaptureExit",0xf);
    if (iVar3 != 0) {
      bVar1 = *(byte *)(lVar10 + 0x158);
      uVar8 = *(ulong *)(lVar10 + 0x160);
      uVar9 = (ulong)(bVar1 >> 1);
      goto LAB_00356a34;
    }
    lVar10 = *(long *)(param_1 + 8);
    local_3c = *(undefined4 *)(lVar10 + 700);
    local_58 = (void *)0x0;
    local_50 = (void *)0x0;
    local_48 = 0;
    (**(code **)(**(long **)(lVar10 + 0x130) + 0x2b8))
              (*(long **)(lVar10 + 0x130),"oculus_guardian_room_capture_complete",&local_3c,
               0xffffffff,&local_58,*(undefined8 *)(lVar10 + 0x2d0));
    if (local_58 != (void *)0x0) {
      local_50 = local_58;
      operator_delete(local_58);
    }
    uVar5 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x468))();
    uVar6 = *(undefined8 *)(param_1 + 8);
    if ((uVar5 & 1) == 0) {
      pcVar7 = "showRoomCaptureUpsell";
    }
    else {
      pcVar7 = "roomCaptureEnd";
    }
  }
  else {
LAB_00356a34:
    uVar5 = uVar9;
    if ((bVar1 & 1) != 0) {
      uVar5 = uVar8;
    }
    if (uVar5 == 0x1f) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"selectRoomCaptureFurnishingMenu",0x1f);
      if (iVar3 == 0) {
        uVar6 = *(undefined8 *)(param_1 + 8);
        pcVar7 = "selectFurnishingType";
        goto LAB_00356bac;
      }
      bVar1 = *(byte *)(lVar10 + 0x158);
      uVar8 = *(ulong *)(lVar10 + 0x160);
      uVar9 = (ulong)(bVar1 >> 1);
    }
    uVar5 = uVar9;
    if ((bVar1 & 1) != 0) {
      uVar5 = uVar8;
    }
    if (uVar5 == 8) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"drawWall",8);
      if (iVar3 == 0) {
        uVar6 = *(undefined8 *)(param_1 + 8);
        pcVar7 = "drawRoomboxStart";
        goto LAB_00356bac;
      }
      bVar1 = *(byte *)(lVar10 + 0x158);
      uVar8 = *(ulong *)(lVar10 + 0x160);
      uVar9 = (ulong)(bVar1 >> 1);
    }
    if ((bVar1 & 1) != 0) {
      uVar9 = uVar8;
    }
    if ((uVar9 != 0xb) ||
       (iVar3 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(this,0,0xffffffffffffffff,"refineWalls",0xb), iVar3 != 0))
    goto LAB_00356bb0;
    plVar4 = *(long **)(*(long *)(param_1 + 8) + 0x140);
    (**(code **)(*plVar4 + 0xc0))(plVar4,0);
    uVar6 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "refineWallsStart";
  }
LAB_00356bac:
  FUN_003dec5c(uVar6,pcVar7);
LAB_00356bb0:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00356c9c  FUN_00356c9c  size=224

void FUN_00356c9c(long param_1)

{
  ulong uVar1;
  byte bVar2;
  int iVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar4 + 0x60))(plVar4,0x59,7);
  lVar7 = *(long *)(param_1 + 8);
  bVar2 = *(byte *)(lVar7 + 0x158);
  uVar5 = *(ulong *)(lVar7 + 0x160);
  uVar6 = (ulong)(bVar2 >> 1);
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar5;
  }
  if (uVar1 == 0x1a) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(lVar7 + 0x158),0,0xffffffffffffffff,"tryMixedRealityAppContinue",0x1a);
    if (iVar3 == 0) goto LAB_00356d60;
    bVar2 = *(byte *)(lVar7 + 0x158);
    uVar5 = *(ulong *)(lVar7 + 0x160);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  if ((bVar2 & 1) != 0) {
    uVar6 = uVar5;
  }
  if ((uVar6 != 0x17) ||
     (iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(lVar7 + 0x158),0,0xffffffffffffffff,"tryMixedRealityAppLater",0x17),
     iVar3 != 0)) {
    return;
  }
LAB_00356d60:
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),"roomCaptureEnd");
  return;
}


// ==== 00356dd0  FUN_00356dd0  size=608

void FUN_00356dd0(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  ulong uVar1;
  byte bVar2;
  long lVar3;
  undefined4 uVar4;
  int iVar5;
  long *plVar6;
  undefined8 uVar7;
  char *pcVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  undefined4 *local_68;
  undefined4 *local_60;
  undefined4 *puStack_58;
  uint local_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  plVar6 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar6 + 0x60))(plVar6,0x52,7);
  lVar11 = *(long *)(param_1 + 8);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (lVar11 + 0x158);
  uVar4 = (**(code **)(**(long **)(lVar11 + 0x130) + 0x228))();
  bVar2 = *(byte *)(lVar11 + 0x158);
  uVar9 = *(ulong *)(lVar11 + 0x160);
  uVar10 = (ulong)(bVar2 >> 1);
  uVar1 = uVar10;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar9;
  }
  if (uVar1 == 0x1f) {
    iVar5 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"roomCaptureEditFurnishingRedraw",0x1f);
    if (iVar5 != 0) {
      bVar2 = *(byte *)(lVar11 + 0x158);
      uVar9 = *(ulong *)(lVar11 + 0x160);
      uVar10 = (ulong)(bVar2 >> 1);
      goto LAB_00356e7c;
    }
    plVar6 = *(long **)(*(long *)(param_1 + 8) + 0x130);
    local_4c = local_4c & 0xffffff00;
    local_68 = (undefined4 *)CONCAT44(local_68._4_4_,*(undefined4 *)(*(long *)(param_1 + 8) + 700));
    (**(code **)(*plVar6 + 0x1c8))(plVar6,&local_4c,&local_68);
    uVar7 = *(undefined8 *)(param_1 + 8);
    pcVar8 = "redrawFurnishingStart";
  }
  else {
LAB_00356e7c:
    uVar1 = uVar10;
    if ((bVar2 & 1) != 0) {
      uVar1 = uVar9;
    }
    if (uVar1 == 0x1f) {
      iVar5 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"roomCaptureEditFurnishingDelete",0x1f);
      if (iVar5 != 0) {
        bVar2 = *(byte *)(lVar11 + 0x158);
        uVar9 = *(ulong *)(lVar11 + 0x160);
        uVar10 = (ulong)(bVar2 >> 1);
        goto LAB_00356ebc;
      }
      lVar11 = *(long *)(param_1 + 8);
      local_4c = *(uint *)(lVar11 + 700);
      plVar6 = *(long **)(lVar11 + 0x130);
      local_68 = operator_new(4);
      local_60 = local_68 + 1;
      puStack_58 = local_68 + 1;
      *local_68 = uVar4;
      (**(code **)(*plVar6 + 0x2b8))
                (plVar6,"oculus_guardian_room_capture_surface_delete",&local_4c,0xffffffff,&local_68
                 ,*(undefined8 *)(lVar11 + 0x2d0));
      if (local_68 != (undefined4 *)0x0) {
        local_60 = local_68;
        operator_delete(local_68);
      }
      (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x1d0))();
    }
    else {
LAB_00356ebc:
      if ((bVar2 & 1) != 0) {
        uVar10 = uVar9;
      }
      if ((uVar10 != 0x1f) ||
         (iVar5 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare(this,0,0xffffffffffffffff,"roomCaptureEditFurnishingCancel",0x1f),
         iVar5 != 0)) goto LAB_00357004;
      lVar11 = *(long *)(param_1 + 8);
      local_4c = *(uint *)(lVar11 + 700);
      local_68 = (undefined4 *)0x0;
      local_60 = (undefined4 *)0x0;
      puStack_58 = (undefined4 *)0x0;
      (**(code **)(**(long **)(lVar11 + 0x130) + 0x2b8))
                (*(long **)(lVar11 + 0x130),"oculus_guardian_room_capture_cancel",&local_4c,0x52,
                 &local_68,*(undefined8 *)(lVar11 + 0x2d0));
      if (local_68 != (undefined4 *)0x0) {
        local_60 = local_68;
        operator_delete(local_68);
      }
    }
    uVar7 = *(undefined8 *)(param_1 + 8);
    pcVar8 = "selectFurnishingType";
  }
  FUN_003dec5c(uVar7,pcVar8);
LAB_00357004:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003570ac  FUN_003570ac  size=160

void FUN_003570ac(long param_1)

{
  ulong uVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  
  plVar3 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar3 + 0x60))(plVar3,0x58,7);
  lVar4 = *(long *)(param_1 + 8);
  uVar1 = (ulong)(*(byte *)(lVar4 + 0x158) >> 1);
  if ((*(byte *)(lVar4 + 0x158) & 1) != 0) {
    uVar1 = *(ulong *)(lVar4 + 0x160);
  }
  if ((uVar1 == 0x20) &&
     (iVar2 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(lVar4 + 0x158),0,0xffffffffffffffff,"roomCaptureEditEducationContinue",
                      0x20), iVar2 == 0)) {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"selectFurnishingType");
  }
  FUN_00353568(*(undefined8 *)(param_1 + 8));
                    /* WARNING: Could not recover jumptable at 0x00357148. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x238))();
  return;
}


// ==== 0035719c  FUN_0035719c  size=916

void FUN_0035719c(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  byte bVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 *local_140;
  undefined4 *puStack_138;
  undefined4 *local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined8 local_114;
  undefined8 local_10c;
  undefined8 local_104;
  undefined8 local_fc;
  undefined8 uStack_f4;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_cc;
  undefined8 uStack_c4;
  undefined8 local_bc;
  undefined8 uStack_b4;
  undefined8 local_ac;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined8 local_8c;
  undefined8 local_84;
  undefined8 local_7c;
  undefined4 local_74;
  undefined8 local_70;
  undefined5 uStack_68;
  undefined3 local_63;
  undefined5 uStack_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar5 + 0x60))(plVar5,0x48,7);
  uVar6 = FUN_00353bc0(*(undefined8 *)(param_1 + 8));
  if ((uVar6 & 1) == 0) {
    puStack_138 = (undefined4 *)0x3f80000000000000;
    local_140 = (undefined4 *)0x0;
    local_128 = 0;
    uStack_120 = 0;
    local_130 = (undefined4 *)0x0;
    local_114 = 0;
    uStack_f4 = 0;
    local_fc = 0x3f800000;
    local_104 = 0;
    local_10c = 0;
    local_e0 = 0;
    uStack_d8 = 0;
    local_e8 = 0;
    local_118 = 0x3f800000;
    uStack_c4 = 0;
    local_cc = 0;
    uStack_b4 = 0;
    local_bc = 0;
    uStack_a4 = 0;
    local_ac = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_9c = 0;
    local_90 = 0x3f800000;
    local_84 = 0;
    local_8c = 0;
    local_7c = 0;
    local_74 = 0x3f800000;
    uStack_60 = 0;
    local_70 = 0;
    uStack_68 = 0;
    local_63 = 0;
    FUN_00353724(*(undefined8 *)(param_1 + 8),&local_140);
    plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x138);
    (**(code **)(*plVar5 + 0xa0))(plVar5,&local_140);
  }
  lVar9 = *(long *)(param_1 + 8);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (lVar9 + 0x158);
  uVar3 = (**(code **)(**(long **)(lVar9 + 0x130) + 0x228))();
  bVar1 = *(byte *)(lVar9 + 0x158);
  uVar7 = *(ulong *)(lVar9 + 0x160);
  uVar8 = (ulong)(bVar1 >> 1);
  uVar6 = uVar8;
  if ((bVar1 & 1) != 0) {
    uVar6 = uVar7;
  }
  if (uVar6 == 0x1c) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"roomCaptureRefinementConfirm",0x1c);
    if (iVar4 != 0) {
      bVar1 = *(byte *)(lVar9 + 0x158);
      uVar7 = *(ulong *)(lVar9 + 0x160);
      uVar8 = (ulong)(bVar1 >> 1);
      goto LAB_003572ec;
    }
    local_144 = 0;
    plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x130);
    (**(code **)(*plVar5 + 0x248))(plVar5,1,&local_144);
    lVar9 = *(long *)(param_1 + 8);
    local_148 = *(undefined4 *)(lVar9 + 700);
    plVar5 = *(long **)(lVar9 + 0x130);
    local_140 = operator_new(4);
    puStack_138 = local_140 + 1;
    local_130 = local_140 + 1;
    *local_140 = uVar3;
    (**(code **)(*plVar5 + 0x2b8))
              (plVar5,"oculus_guardian_room_capture_surface_refinement_complete",&local_148,
               0xffffffff,&local_140,*(undefined8 *)(lVar9 + 0x2d0));
    if (local_140 != (undefined4 *)0x0) {
      puStack_138 = local_140;
      operator_delete(local_140);
    }
  }
  else {
LAB_003572ec:
    uVar6 = uVar8;
    if ((bVar1 & 1) != 0) {
      uVar6 = uVar7;
    }
    if (uVar6 == 0x1b) {
      iVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"roomCaptureRefinementCancel",0x1b);
      if (iVar4 == 0) {
        lVar9 = *(long *)(param_1 + 8);
        local_144 = *(undefined4 *)(lVar9 + 700);
        local_140 = (undefined4 *)0x0;
        puStack_138 = (undefined4 *)0x0;
        local_130 = (undefined4 *)0x0;
        (**(code **)(**(long **)(lVar9 + 0x130) + 0x2b8))
                  (*(long **)(lVar9 + 0x130),"oculus_guardian_room_capture_cancel",&local_144,0x48,
                   &local_140,*(undefined8 *)(lVar9 + 0x2d0));
        if (local_140 != (undefined4 *)0x0) {
          puStack_138 = local_140;
          operator_delete(local_140);
        }
        local_140 = (undefined4 *)((ulong)local_140 & 0xffffffff00000000);
        plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x130);
        (**(code **)(*plVar5 + 0x248))(plVar5,0,&local_140);
        goto LAB_003574dc;
      }
      bVar1 = *(byte *)(lVar9 + 0x158);
      uVar7 = *(ulong *)(lVar9 + 0x160);
      uVar8 = (ulong)(bVar1 >> 1);
    }
    if ((bVar1 & 1) != 0) {
      uVar8 = uVar7;
    }
    if ((uVar8 != 0x1f) ||
       (iVar4 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(this,0,0xffffffffffffffff,"roomCaptureEditFurnishingDelete",0x1f),
       iVar4 != 0)) goto LAB_003574ec;
    lVar9 = *(long *)(param_1 + 8);
    local_144 = *(undefined4 *)(lVar9 + 700);
    plVar5 = *(long **)(lVar9 + 0x130);
    local_140 = operator_new(4);
    puStack_138 = local_140 + 1;
    local_130 = local_140 + 1;
    *local_140 = uVar3;
    (**(code **)(*plVar5 + 0x2b8))
              (plVar5,"oculus_guardian_room_capture_surface_delete",&local_144,0xffffffff,&local_140
               ,*(undefined8 *)(lVar9 + 0x2d0));
    if (local_140 != (undefined4 *)0x0) {
      puStack_138 = local_140;
      operator_delete(local_140);
    }
    (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x1d0))();
  }
LAB_003574dc:
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),"selectFurnishingType");
LAB_003574ec:
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x238))();
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00357564  FUN_00357564  size=240

void FUN_00357564(long param_1)

{
  long lVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined4 *local_68;
  undefined4 *local_60;
  undefined4 *puStack_58;
  undefined4 local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = *(long **)(*(long *)(param_1 + 8) + 0x130);
  (**(code **)(*plVar3 + 0x368))(plVar3,1);
  local_4c = *(undefined4 *)(*(long *)(param_1 + 8) + 700);
  plVar3 = *(long **)(*(long *)(param_1 + 8) + 0x130);
  uVar2 = (**(code **)(*plVar3 + 0x228))(plVar3);
  local_68 = operator_new(4);
  local_60 = local_68 + 1;
  puStack_58 = local_68 + 1;
  *local_68 = uVar2;
  (**(code **)(*plVar3 + 0x2b8))
            (plVar3,"oculus_guardian_room_capture_surface_refinement_start",&local_4c,0xffffffff,
             &local_68,*(undefined8 *)(*(long *)(param_1 + 8) + 0x2d0));
  if (local_68 != (undefined4 *)0x0) {
    local_60 = local_68;
    operator_delete(local_68);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00357860  FUN_00357860  size=572

void FUN_00357860(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  byte bVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong uVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined4 local_54;
  void *local_50;
  void *local_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar4 + 0x60))(plVar4,0x60,7);
  lVar10 = *(long *)(param_1 + 8);
  bVar1 = *(byte *)(lVar10 + 0x158);
  uVar8 = *(ulong *)(lVar10 + 0x160);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (lVar10 + 0x158);
  uVar9 = (ulong)(bVar1 >> 1);
  uVar6 = uVar9;
  if ((bVar1 & 1) != 0) {
    uVar6 = uVar8;
  }
  if (uVar6 == 0x18) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"roomCaptureCreateNewRoom",0x18);
    if (iVar3 != 0) {
      bVar1 = *(byte *)(lVar10 + 0x158);
      uVar8 = *(ulong *)(lVar10 + 0x160);
      uVar9 = (ulong)(bVar1 >> 1);
      goto LAB_003578f4;
    }
    plVar4 = *(long **)(*(long *)(param_1 + 8) + 0x128);
    uVar6 = (**(code **)(*plVar4 + 0x58))(plVar4,6);
    if ((uVar6 & 1) == 0) {
      plVar4 = *(long **)(*(long *)(param_1 + 8) + 0x130);
      FUN_002ca5f0(&local_50,&DAT_00232a58);
      (**(code **)(*plVar4 + 0x318))(plVar4,&local_50);
      if (((ulong)local_50 & 1) != 0) {
        operator_delete(local_40);
      }
      uVar5 = *(undefined8 *)(param_1 + 8);
      pcVar7 = "startResetFloorHeight";
    }
    else {
      uVar5 = *(undefined8 *)(param_1 + 8);
      pcVar7 = "roomCaptureSelectRoom";
    }
  }
  else {
LAB_003578f4:
    uVar6 = uVar9;
    if ((bVar1 & 1) != 0) {
      uVar6 = uVar8;
    }
    if (uVar6 == 0x1d) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"sceneRecoveryStartRealignment",0x1d);
      if (iVar3 == 0) {
        plVar4 = *(long **)(*(long *)(param_1 + 8) + 0x128);
        uVar6 = (**(code **)(*plVar4 + 0x58))(plVar4,6);
        uVar5 = *(undefined8 *)(param_1 + 8);
        if ((uVar6 & 1) == 0) {
          pcVar7 = "sceneRecoveryDrawWalls";
        }
        else {
          pcVar7 = "sceneRecoverySelectRoom";
        }
        goto LAB_00357a70;
      }
      bVar1 = *(byte *)(lVar10 + 0x158);
      uVar8 = *(ulong *)(lVar10 + 0x160);
      uVar9 = (ulong)(bVar1 >> 1);
    }
    if ((bVar1 & 1) != 0) {
      uVar9 = uVar8;
    }
    if ((uVar9 != 0x11) ||
       (iVar3 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(this,0,0xffffffffffffffff,"roomCaptureCancel",0x11), iVar3 != 0))
    goto LAB_00357a74;
    lVar10 = *(long *)(param_1 + 8);
    local_54 = *(undefined4 *)(lVar10 + 700);
    local_50 = (void *)0x0;
    local_48 = (void *)0x0;
    local_40 = (void *)0x0;
    (**(code **)(**(long **)(lVar10 + 0x130) + 0x2b8))
              (*(long **)(lVar10 + 0x130),"oculus_guardian_room_capture_cancel",&local_54,0x60,
               &local_50,*(undefined8 *)(lVar10 + 0x2d0));
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    uVar5 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "roomCaptureEnd";
  }
LAB_00357a70:
  FUN_003dec5c(uVar5,pcVar7);
LAB_00357a74:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00357b28  FUN_00357b28  size=568

void FUN_00357b28(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  ulong uVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  undefined4 uVar5;
  long *plVar6;
  undefined8 uVar7;
  char *pcVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  basic_string local_80 [16];
  void *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  basic_string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  plVar6 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar6 + 0x60))(plVar6,0x66,7);
  lVar12 = *(long *)(param_1 + 8);
  bVar2 = *(byte *)(lVar12 + 0x158);
  uVar9 = *(ulong *)(lVar12 + 0x160);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (lVar12 + 0x158);
  uVar10 = (ulong)(bVar2 >> 1);
  uVar1 = uVar10;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar9;
  }
  if (uVar1 == 0x13) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"listSelectionChange",0x13);
    if (iVar4 == 0) {
      (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x148) + 0x50))();
      if (*(ulong *)(lVar12 + 0x1a0) == *(ulong *)(lVar12 + 0x1a8)) {
        lVar12 = *(long *)(param_1 + 8);
        FUN_002ca5f0(local_80,&DAT_00232a58);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)(lVar12 + 0x188),local_80);
      }
      else {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(local_50,*(ulong *)(lVar12 + 0x1a0),0x13,(allocator *)0xffffffffffffffff);
        lVar12 = *(long *)(param_1 + 8);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(local_68,local_50);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)(lVar12 + 0x188),(basic_string *)local_68);
        if (((byte)local_68[0] & 1) != 0) {
          operator_delete(local_58);
        }
        plVar6 = *(long **)(*(long *)(param_1 + 8) + 0x130);
        (**(code **)(*plVar6 + 0x330))(plVar6,local_50);
        plVar6 = *(long **)(*(long *)(param_1 + 8) + 0x130);
        plVar11 = *(long **)(*(long *)(param_1 + 8) + 0x148);
        uVar5 = (**(code **)(*plVar6 + 0x338))(plVar6,local_50);
        (**(code **)(*plVar11 + 0xa0))(plVar11,uVar5);
        local_70 = local_40;
        local_80[0] = local_50[0];
      }
      if (((byte)local_80[0] & 1) != 0) {
        operator_delete(local_70);
      }
      goto LAB_00357d38;
    }
    bVar2 = *(byte *)(lVar12 + 0x158);
    uVar9 = *(ulong *)(lVar12 + 0x160);
    uVar10 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar10;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar9;
  }
  if (uVar1 == 0x1d) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"sceneRecoveryStartRealignment",0x1d);
    if (iVar4 != 0) {
      bVar2 = *(byte *)(lVar12 + 0x158);
      uVar9 = *(ulong *)(lVar12 + 0x160);
      uVar10 = (ulong)(bVar2 >> 1);
      goto LAB_00357bfc;
    }
    uVar7 = *(undefined8 *)(param_1 + 8);
    pcVar8 = "sceneRecoveryDrawWalls";
  }
  else {
LAB_00357bfc:
    if ((bVar2 & 1) != 0) {
      uVar10 = uVar9;
    }
    if ((uVar10 != 8) ||
       (iVar4 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(this,0,0xffffffffffffffff,"drawWall",8), iVar4 != 0)) goto LAB_00357d38;
    uVar7 = *(undefined8 *)(param_1 + 8);
    pcVar8 = "roomCaptureSelectRoom";
  }
  FUN_003dec5c(uVar7,pcVar8);
LAB_00357d38:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00357ef0  FUN_00357ef0  size=780

void FUN_00357ef0(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  ulong uVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  basic_string local_a8 [16];
  void *local_98;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_90 [16];
  void *local_80;
  basic_string local_78 [16];
  void *local_68;
  basic_string local_60 [16];
  void *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar5 + 0x60))(plVar5,99,7);
  lVar10 = *(long *)(param_1 + 8);
  bVar2 = *(byte *)(lVar10 + 0x158);
  uVar8 = *(ulong *)(lVar10 + 0x160);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (lVar10 + 0x158);
  uVar9 = (ulong)(bVar2 >> 1);
  uVar1 = uVar9;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar8;
  }
  if (uVar1 == 0x13) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"listSelectionChange",0x13);
    if (iVar4 != 0) {
      bVar2 = *(byte *)(lVar10 + 0x158);
      uVar8 = *(ulong *)(lVar10 + 0x160);
      uVar9 = (ulong)(bVar2 >> 1);
      goto LAB_00357f84;
    }
    if (*(ulong *)(lVar10 + 0x1a0) == *(ulong *)(lVar10 + 0x1a8)) {
      lVar10 = *(long *)(param_1 + 8);
      FUN_002ca5f0(local_a8,&DAT_00232a58);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                (lVar10 + 0x188),local_a8);
      local_50 = local_98;
      local_60[0] = local_a8[0];
    }
    else {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_78,*(ulong *)(lVar10 + 0x1a0),0x11,(allocator *)0xffffffffffffffff);
      lVar10 = *(long *)(param_1 + 8);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_90,local_78);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                (lVar10 + 0x188),(basic_string *)local_90);
      if (((byte)local_90[0] & 1) != 0) {
        operator_delete(local_80);
      }
      uVar6 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x348))();
      FUN_003534f0(local_60,uVar6);
      lVar10 = FUN_00316e54(local_60,local_78);
      if (lVar10 != 0) {
        *(undefined1 *)(*(long *)(param_1 + 8) + 0x2c0) = *(undefined1 *)(lVar10 + 0x28);
      }
      FUN_002e5310(local_60);
      local_50 = local_68;
      local_60[0] = local_78[0];
    }
joined_r0x003581c8:
    if (((byte)local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
    goto LAB_003581d4;
  }
LAB_00357f84:
  uVar1 = uVar9;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar8;
  }
  if (uVar1 == 0x15) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"roomCaptureDeleteRoom",0x15);
    if (iVar4 == 0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )local_60,(basic_string *)(*(long *)(param_1 + 8) + 0x188));
      plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x130);
      (**(code **)(*plVar5 + 800))(plVar5,local_60);
      (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x350))();
      *(undefined1 *)(*(long *)(param_1 + 8) + 0x2c1) = 1;
      *(undefined1 *)(*(long *)(param_1 + 8) + 0x2c0) = 0;
      goto joined_r0x003581c8;
    }
    bVar2 = *(byte *)(lVar10 + 0x158);
    uVar8 = *(ulong *)(lVar10 + 0x160);
    uVar9 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar9;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar8;
  }
  if (uVar1 == 8) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"drawWall",8);
    if (iVar4 != 0) {
      bVar2 = *(byte *)(lVar10 + 0x158);
      uVar8 = *(ulong *)(lVar10 + 0x160);
      uVar9 = (ulong)(bVar2 >> 1);
      goto LAB_00358004;
    }
    plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x130);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 local_60,(basic_string *)(*(long *)(param_1 + 8) + 0x188));
    (**(code **)(*plVar5 + 0x318))(plVar5,local_60);
    if (((byte)local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
    (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x310))();
    uVar6 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "drawRoomboxStart";
  }
  else {
LAB_00358004:
    if ((bVar2 & 1) != 0) {
      uVar9 = uVar8;
    }
    if ((uVar9 != 0x11) ||
       (iVar4 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(this,0,0xffffffffffffffff,"roomCaptureCancel",0x11), iVar4 != 0))
    goto LAB_003581d4;
    uVar6 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "roomCaptureEnd";
  }
  FUN_003dec5c(uVar6,pcVar7);
LAB_003581d4:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


