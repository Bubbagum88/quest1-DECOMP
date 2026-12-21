// room-capture-scene part 2 of 2. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00358368  RoomCapture::HandleRoomLabelPanel  [checklist]
//   003587b8  RoomCapture::HandleRoomOptions  [checklist]
//   00399090  RoomCapture::StartRequest  [checklist]
//   003596b4  RoomboxSurfaceMgr::CreateSurface  [checklist]
//   00359e30  RoomboxSurfaceMgr::BuildSurfacesFromCornerPairs  [checklist]
//   0035ab8c  RoomboxTool::UpdateFrame  [checklist]
//   0036667c  RoomboxTool::UpdateTwoHanded  [checklist]
//   00366c9c  RoomboxTool::ConvertOutlineToWallSurfaces  [checklist]
//   0036767c  RoomboxTool::DriveFrame  [checklist]
//   00357704  SceneRecovery::TickState  [checklist]
//   003664bc  SceneRecovery::StepDrawWalls  [checklist]
//   00367710  SceneRecovery::ChooseAdjustingHand  [checklist]
//   0036810c  SceneRecovery::Start  [checklist]
//   00397c8c  SceneRecovery::DecideStart  [checklist]
//   003d6eb8  SceneRecovery::BuildStateMachine  [checklist]
//   003d7cac  SceneRecovery::TickExitCheck  [checklist]
//   003d7d90  SceneRecovery::HandleResult  [checklist]
//   003d844c  SceneRecovery::UpdateIdle  [checklist]
//   003d85c4  SceneRecovery::UpdateDrawKeyWall  [checklist]
//   003d8980  SceneRecovery::UpdateConfirmKeyWall  [checklist]
//   003d8c20  SceneRecovery::UpdateAdjustRoom  [checklist]
//   003d8f7c  SceneRecovery::EnterAdjustRoom  [checklist]
//   00368684  SceneVisualizer::BuildFromRoomEntity  [checklist]
//   0036c320  SceneVisualizer::BuildBodyMesh  [checklist]
//   0036c430  SceneVisualizer::BuildOutlineMesh  [checklist]
//   0036c540  SceneVisualizer::DrawSubRenderers  [checklist]
//   0036cbd0  SceneVisualizer::BuildBoxMesh  [checklist]
//   0036ce2c  SceneVisualizer::BuildBoxOutlineMesh  [checklist]
//   0036d060  SceneVisualizer::BuildHorizontalPlaneMesh  [checklist]
//   0036d2a0  SceneVisualizer::BuildHorizontalPlaneOutline  [checklist]
//   0036d4e4  SceneVisualizer::BuildVerticalPlaneMesh  [checklist]
//   0036d724  SceneVisualizer::BuildVerticalPlaneOutline  [checklist]
//   0036d968  SceneVisualizer::DrawObject  [checklist]
//   00353cb8  random_device  [symbol]
//   00352858  FUN_00352858  [none]
//   00352958  FUN_00352958  [none]
//   00352ab8  FUN_00352ab8  [none]
//   00354fc8  FUN_00354fc8  [none]
//   00355018  FUN_00355018  [none]
//   00355024  FUN_00355024  [none]
//   00355030  FUN_00355030  [none]
//   00355040  FUN_00355040  [none]
//   003553c4  FUN_003553c4  [none]
//   0035545c  FUN_0035545c  [none]
//   003554e8  FUN_003554e8  [none]
//   003554f4  FUN_003554f4  [none]
//   00355504  FUN_00355504  [none]
//   00355b20  FUN_00355b20  [none]
//   00355b9c  FUN_00355b9c  [none]
//   00355c0c  FUN_00355c0c  [none]
//   00355c18  FUN_00355c18  [none]
//   00355c28  FUN_00355c28  [none]
//   00355dcc  FUN_00355dcc  [none]
//   00355de0  FUN_00355de0  [none]
//   00355df4  FUN_00355df4  [none]
//   00355e00  FUN_00355e00  [none]
//   00355e10  FUN_00355e10  [none]
//   00355f38  FUN_00355f38  [none]
//   00355f50  FUN_00355f50  [none]
//   00355f5c  FUN_00355f5c  [none]
//   00355f6c  FUN_00355f6c  [none]
//   003561c8  FUN_003561c8  [none]
//   003561d4  FUN_003561d4  [none]
//   003561e4  FUN_003561e4  [none]
//   00356214  FUN_00356214  [none]
//   003564a0  FUN_003564a0  [none]
//   003564ac  FUN_003564ac  [none]
//   003564bc  FUN_003564bc  [none]
//   00356920  FUN_00356920  [none]
//   0035692c  FUN_0035692c  [none]
//   0035693c  FUN_0035693c  [none]
//   00356c08  FUN_00356c08  [none]
//   00356c44  FUN_00356c44  [none]
//   00356c50  FUN_00356c50  [none]
//   00356c5c  FUN_00356c5c  [none]
//   00356c6c  FUN_00356c6c  [none]
//   00356d84  FUN_00356d84  [none]
//   00356d90  FUN_00356d90  [none]
//   00356da0  FUN_00356da0  [none]
//   00357060  FUN_00357060  [none]
//   0035706c  FUN_0035706c  [none]
//   0035707c  FUN_0035707c  [none]
//   00357150  FUN_00357150  [none]
//   0035715c  FUN_0035715c  [none]
//   0035716c  FUN_0035716c  [none]
//   00357674  FUN_00357674  [none]
//   003576b8  FUN_003576b8  [none]
//   003576c4  FUN_003576c4  [none]
//   003576d4  FUN_003576d4  [none]
//   003577c4  FUN_003577c4  [none]
//   00357808  FUN_00357808  [none]
//   00357814  FUN_00357814  [none]
//   00357820  FUN_00357820  [none]
//   00357830  FUN_00357830  [none]
//   00357adc  FUN_00357adc  [none]
//   00357ae8  FUN_00357ae8  [none]
//   00357af8  FUN_00357af8  [none]
//   00357db4  FUN_00357db4  [none]
//   00357e8c  FUN_00357e8c  [none]
//   00357ea4  FUN_00357ea4  [none]
//   00357eb0  FUN_00357eb0  [none]
//   00357ec0  FUN_00357ec0  [none]
//   00358270  FUN_00358270  [none]
//   0035831c  FUN_0035831c  [none]
//   00358328  FUN_00358328  [none]
//   00358338  FUN_00358338  [none]
//   003586e0  FUN_003586e0  [none]
//   0035876c  FUN_0035876c  [none]
//   00358778  FUN_00358778  [none]
//   00358788  FUN_00358788  [none]
//   003599a0  FUN_003599a0  [none]
//   003599d0  FUN_003599d0  [none]
//   00359d2c  FUN_00359d2c  [none]
//   00359e10  FUN_00359e10  [none]
//   003670e4  FUN_003670e4  [none]
//   003679f0  FUN_003679f0  [none]
//   00367cf8  FUN_00367cf8  [none]
//   00367e68  FUN_00367e68  [none]
//   00368038  FUN_00368038  [none]
//   003680c0  FUN_003680c0  [none]
//   003680fc  FUN_003680fc  [none]
//   00368254  FUN_00368254  [none]
//   0036828c  FUN_0036828c  [none]
//   00368430  FUN_00368430  [none]
//   003d7ca0  FUN_003d7ca0  [none]
//   003d7d00  FUN_003d7d00  [none]
//   003d7d80  FUN_003d7d80  [none]
//   003d8534  FUN_003d8534  [none]
//   003d8578  FUN_003d8578  [none]
//   003d8584  FUN_003d8584  [none]
//   003d8594  FUN_003d8594  [none]
//   003d8890  FUN_003d8890  [none]
//   003d88ec  FUN_003d88ec  [none]
//   003d8934  FUN_003d8934  [none]
//   003d8940  FUN_003d8940  [none]
//   003d8950  FUN_003d8950  [none]
//   003d8b78  FUN_003d8b78  [none]
//   003d8bbc  FUN_003d8bbc  [none]
//   003d8bd4  FUN_003d8bd4  [none]
//   003d8be0  FUN_003d8be0  [none]
//   003d8bf0  FUN_003d8bf0  [none]

// ==== 00358368  FUN_00358368  size=780

void FUN_00358368(long param_1)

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
  basic_string local_80 [16];
  void *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  basic_string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar4 + 0x60))(plVar4,0x68,7);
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
  if (uVar6 == 0x13) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"listSelectionChange",0x13);
    if (iVar3 == 0) {
      if (*(ulong *)(lVar10 + 0x1a0) == *(ulong *)(lVar10 + 0x1a8)) {
        lVar10 = *(long *)(param_1 + 8);
        FUN_002ca5f0(local_80,&DAT_00232a58);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)(lVar10 + 0x188),local_80);
      }
      else {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(local_50,*(ulong *)(lVar10 + 0x1a0),0x11,(allocator *)0xffffffffffffffff);
        lVar10 = *(long *)(param_1 + 8);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(local_68,local_50);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)(lVar10 + 0x188),(basic_string *)local_68);
        local_70 = local_40;
        local_80[0] = local_50[0];
        if (((byte)local_68[0] & 1) != 0) {
          operator_delete(local_58);
          local_70 = local_40;
          local_80[0] = local_50[0];
        }
      }
      if (((byte)local_80[0] & 1) != 0) {
        operator_delete(local_70);
      }
      goto LAB_0035864c;
    }
    bVar1 = *(byte *)(lVar10 + 0x158);
    uVar8 = *(ulong *)(lVar10 + 0x160);
    uVar9 = (ulong)(bVar1 >> 1);
  }
  uVar6 = uVar9;
  if ((bVar1 & 1) != 0) {
    uVar6 = uVar8;
  }
  if (uVar6 == 0x1e) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"roomCaptureAssignSelectedLabel",0x1e);
    if (iVar3 != 0) {
      bVar1 = *(byte *)(lVar10 + 0x158);
      uVar8 = *(ulong *)(lVar10 + 0x160);
      uVar9 = (ulong)(bVar1 >> 1);
      goto LAB_0035843c;
    }
    plVar4 = *(long **)(*(long *)(param_1 + 8) + 0x130);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 local_50,(basic_string *)(*(long *)(param_1 + 8) + 0x188));
    (**(code **)(*plVar4 + 0x318))(plVar4,local_50);
    if (((byte)local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
    plVar4 = *(long **)(*(long *)(param_1 + 8) + 0x130);
    FUN_002ca5f0(local_50,&DAT_00232a58);
    (**(code **)(*plVar4 + 0x328))(plVar4,local_50);
    if (((byte)local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
    plVar4 = *(long **)(*(long *)(param_1 + 8) + 0x128);
    uVar6 = (**(code **)(*plVar4 + 0x58))(plVar4,0x18);
    if (((uVar6 & 1) == 0) ||
       (uVar6 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x240))(),
       (uVar6 & 1) == 0)) {
      uVar6 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x68))();
      uVar5 = *(undefined8 *)(param_1 + 8);
      if ((uVar6 & 1) == 0) {
        pcVar7 = "roomCaptureEnd";
      }
      else {
        pcVar7 = "showRoomCaptureKO";
      }
    }
    else {
      uVar5 = *(undefined8 *)(param_1 + 8);
      pcVar7 = "sceneRecoveryStart";
    }
  }
  else {
LAB_0035843c:
    uVar6 = uVar9;
    if ((bVar1 & 1) != 0) {
      uVar6 = uVar8;
    }
    if (uVar6 == 0x1a) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"roomCaptureBackoutLabeling",0x1a);
      if (iVar3 == 0) {
        uVar5 = *(undefined8 *)(param_1 + 8);
        pcVar7 = "backoutLabeling";
        goto LAB_00358648;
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
    goto LAB_0035864c;
    uVar5 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "roomCaptureEnd";
  }
LAB_00358648:
  FUN_003dec5c(uVar5,pcVar7);
LAB_0035864c:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003587b8  FUN_003587b8  size=396

void FUN_003587b8(long param_1)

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
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar5 + 0x60))(plVar5,0x67,7);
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
  if (uVar1 == 0x14) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"roomCaptureLabelRoom",0x14);
    if (iVar4 != 0) {
      bVar2 = *(byte *)(lVar10 + 0x158);
      uVar8 = *(ulong *)(lVar10 + 0x160);
      uVar9 = (ulong)(bVar2 >> 1);
      goto LAB_0035884c;
    }
    uVar6 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "labelRoom";
  }
  else {
LAB_0035884c:
    uVar1 = uVar9;
    if ((bVar2 & 1) != 0) {
      uVar1 = uVar8;
    }
    if (uVar1 == 0x15) {
      iVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"roomCaptureDeleteRoom",0x15);
      if (iVar4 != 0) {
        bVar2 = *(byte *)(lVar10 + 0x158);
        uVar8 = *(ulong *)(lVar10 + 0x160);
        uVar9 = (ulong)(bVar2 >> 1);
        goto LAB_0035888c;
      }
      plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x130);
      FUN_002ca5f0(local_50,&DAT_00232a58);
      (**(code **)(*plVar5 + 800))(plVar5,local_50);
      if ((local_50[0] & 1) != 0) {
        operator_delete(local_40);
      }
    }
    else {
LAB_0035888c:
      if ((bVar2 & 1) != 0) {
        uVar9 = uVar8;
      }
      if ((uVar9 != 0x11) ||
         (iVar4 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare(this,0,0xffffffffffffffff,"roomCaptureCancel",0x11), iVar4 != 0))
      goto LAB_0035891c;
    }
    uVar6 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "roomCaptureEnd";
  }
  FUN_003dec5c(uVar6,pcVar7);
LAB_0035891c:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00399090  FUN_00399090  size=440

undefined4 FUN_00399090(long *param_1,ulong param_2,long param_3,undefined8 *param_4)

{
  long *plVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  long lVar4;
  int iVar5;
  void *pvVar6;
  ulong uVar7;
  undefined4 uVar8;
  undefined4 local_a8;
  undefined4 uStack_a4;
  void *local_a0;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined6 uStack_88;
  char cStack_82;
  undefined1 uStack_81;
  long local_80;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  if ((char)param_1[0x99] == '\0') {
    param_1[0x98] = param_3;
    param_1[0x97] = param_2 & 0xffffffff;
    *(undefined1 *)(param_1 + 0x99) = 1;
    local_a8 = 0;
    FUN_00398b74(&local_90,0xe,&local_a8);
    pvVar6 = (void *)param_1[0xb5];
    plVar1 = param_1 + 0xb5;
    if (pvVar6 != (void *)0x0) {
      param_1[0xb6] = (long)pvVar6;
      operator_delete(pvVar6);
      *plVar1 = 0;
      param_1[0xb6] = 0;
      param_1[0xb7] = 0;
    }
    param_1[0xb6] = CONCAT17(uStack_81,CONCAT16(cStack_82,uStack_88));
    *plVar1 = CONCAT44(uStack_8c,local_90);
    param_1[0xb7] = local_80;
    local_90 = 0;
    FUN_00398b74(&local_a8,0xe,&local_90);
    uVar7 = (**(code **)(*(long *)param_1[6] + 0x58))((long *)param_1[6],5);
    if ((uVar7 & 1) != 0) {
      puVar3 = (undefined4 *)param_4[1];
      for (puVar2 = (undefined4 *)*param_4; puVar2 != puVar3; puVar2 = puVar2 + 1) {
        iVar5 = OVR::Guardian::SpatialAnchorSceneApiHelpers::fromXrSemanticLabel(*puVar2);
        OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_90);
        if (cStack_82 == '\0') {
          uVar8 = 0xc463bb17;
          goto LAB_003991fc;
        }
        *(int *)(CONCAT44(uStack_a4,local_a8) + (long)iVar5 * 4) =
             *(int *)(CONCAT44(uStack_a4,local_a8) + (long)iVar5 * 4) + 1;
      }
    }
    if (plVar1 != (long *)&local_a8) {
      FUN_002e6cf8(plVar1,CONCAT44(uStack_a4,local_a8),local_a0);
    }
    uVar7 = (**(code **)(*param_1 + 0x428))(param_1);
    if (((uVar7 & 1) != 0) && (uVar7 = (**(code **)(*param_1 + 0x430))(param_1), (uVar7 & 1) != 0))
    {
      *(undefined4 *)(*plVar1 + 0x10) = 1;
    }
    (**(code **)(*(long *)param_1[0xd] + 0x40))((long *)param_1[0xd],"startRoomCaptureSignal",0x16);
    uVar8 = 0;
LAB_003991fc:
    pvVar6 = (void *)CONCAT44(uStack_a4,local_a8);
    if (pvVar6 != (void *)0x0) {
      local_a0 = pvVar6;
      operator_delete(pvVar6);
    }
  }
  else {
    uVar8 = 0xfffffff6;
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar8;
}


// ==== 003596b4  FUN_003596b4  size=640

void FUN_003596b4(undefined4 param_1,long param_2,undefined4 param_3,undefined8 *param_4,
                 undefined4 param_5,undefined4 param_6)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  __shared_weak_count *p_Var4;
  __shared_weak_count *p_Var5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  undefined1 auStack_c0 [8];
  __shared_weak_count *local_b8;
  undefined8 *local_b0;
  __shared_weak_count *p_Stack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_80;
  undefined8 *local_70;
  __shared_weak_count *local_68;
  long local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  p_Stack_a8 = (__shared_weak_count *)0x0;
  local_b0 = (undefined8 *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_90 = 0;
  local_80 = 0xffffffffffffffff;
  local_88 = param_1;
  local_84 = param_3;
  if (*(undefined8 **)(param_2 + 0x330) == (undefined8 *)0x0) {
    FUN_002d140c(5,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianRoomboxMgr.cpp"
                 ,"GuardianSurfaceMgr: surfaceUtil_ nullptr");
  }
  else {
    (**(code **)**(undefined8 **)(param_2 + 0x330))(&local_70);
    p_Var5 = local_68;
    local_b0 = local_70;
    p_Var4 = p_Stack_a8;
    local_70 = (undefined8 *)0x0;
    local_68 = (__shared_weak_count *)0x0;
    p_Stack_a8 = p_Var5;
    if ((p_Var4 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Var4 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    p_Var4 = local_68;
    if ((local_68 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
  }
  if (&uStack_a0 != param_4) {
    FUN_002fb4e8(&uStack_a0,*param_4,param_4[1]);
  }
  puVar3 = local_b0;
  (**(code **)(**(long **)(param_2 + 0x330) + 8))(auStack_c0);
  (**(code **)*puVar3)(puVar3,param_2 + 0x48,param_2 + 0x140,auStack_c0,0x7fffffff);
  if ((local_b8 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)local_b8 + 0x10))(local_b8);
    std::__ndk1::__shared_weak_count::__release_weak(local_b8);
  }
  local_80 = CONCAT44(param_6,param_5);
  plVar9 = (long *)(param_2 + 0x18);
  lVar6 = *(long *)(param_2 + 0x10);
  if (lVar6 == *plVar9) {
    lVar6 = lVar6 - *(long *)(param_2 + 8) >> 3;
    uVar7 = lVar6 * 0x6db6db6db6db6db7;
    uVar1 = uVar7 + 1;
    if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    uVar8 = lVar6 * -0x2492492492492492;
    if (uVar1 <= uVar8) {
      uVar1 = uVar8;
    }
    if (0x249249249249248 < uVar7) {
      uVar1 = 0x492492492492492;
    }
    FUN_0035ba84(&local_70,uVar1,uVar7,plVar9);
    FUN_0035ba1c(plVar9,local_60,&local_b0);
    local_60 = local_60 + 0x38;
    FUN_0035bb04((long *)(param_2 + 8),&local_70);
    FUN_0035bba4(&local_70);
  }
  else {
    FUN_0035ba1c(plVar9,lVar6,&local_b0);
    *(long *)(param_2 + 0x10) = lVar6 + 0x38;
  }
  FUN_003599a0(&local_b0);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00359e30  FUN_00359e30  size=764

void FUN_00359e30(long *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  char cVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  undefined8 *local_d8;
  undefined8 *local_d0;
  undefined8 *puStack_c8;
  undefined8 local_c0;
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined8 *puStack_a8;
  undefined8 *local_a0;
  undefined8 *puStack_98;
  undefined8 *local_90;
  undefined8 local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  iVar7 = (**(code **)(*param_1 + 0x50))();
  local_a0 = (undefined8 *)0x0;
  puStack_98 = (undefined8 *)0x0;
  local_90 = (undefined8 *)0x0;
  local_b8 = (undefined8 *)0x0;
  local_b0 = (undefined8 *)0x0;
  puStack_a8 = (undefined8 *)0x0;
  if (0 < iVar7) {
    lVar9 = 0;
    iVar10 = 2;
    while( true ) {
      if (puStack_98 == local_90) {
        FUN_002ce73c(&local_a0);
      }
      else {
        uVar8 = *(undefined8 *)(param_1[0x6b] + lVar9);
        *(undefined4 *)(puStack_98 + 1) = *(undefined4 *)((undefined8 *)(param_1[0x6b] + lVar9) + 1)
        ;
        *puStack_98 = uVar8;
        puStack_98 = (undefined8 *)((long)puStack_98 + 0xc);
      }
      lVar1 = param_1[0x6b] + lVar9;
      if (local_b0 == puStack_a8) {
        FUN_002ce73c(&local_b8,lVar1 + 0xc);
      }
      else {
        uVar8 = *(undefined8 *)(lVar1 + 0xc);
        *(undefined4 *)(local_b0 + 1) = *(undefined4 *)(lVar1 + 0x14);
        *local_b0 = uVar8;
        local_b0 = (undefined8 *)((long)local_b0 + 0xc);
      }
      if (iVar7 <= iVar10) break;
      lVar9 = lVar9 + 0x18;
      iVar10 = iVar10 + 2;
    }
  }
  FUN_00387f94(&local_d8,&local_a0);
  cVar6 = (char)local_d8;
  if (local_a0 != (undefined8 *)0x0) {
    puStack_98 = local_a0;
    operator_delete(local_a0);
  }
  puStack_98 = puStack_c8;
  local_a0 = local_d0;
  local_90 = (undefined8 *)local_c0;
  FUN_00387f94(&local_d8,&local_b8);
  if (local_b8 != (undefined8 *)0x0) {
    local_b0 = local_b8;
    operator_delete(local_b8);
  }
  iVar7 = (int)((ulong)((long)puStack_98 - (long)local_a0) >> 2) * -0x55555555;
  uVar4 = iVar7 - 1;
  local_b8 = local_d0;
  puStack_a8 = (undefined8 *)local_c0;
  local_b0 = puStack_c8;
  if (0 < (int)uVar4) {
    fVar11 = *(float *)((long)local_d0 + 4);
    fVar12 = *(float *)((long)local_a0 + 4);
    iVar7 = iVar7 + -2;
    lVar9 = 0;
    iVar10 = 0;
    while( true ) {
      puVar2 = (undefined8 *)((long)local_a0 + lVar9);
      uStack_78 = *(undefined4 *)((long)puVar2 + 0x14);
      local_80 = *(undefined8 *)((long)puVar2 + 0xc);
      local_6c = *(undefined4 *)(puVar2 + 1);
      uStack_74 = (undefined4)*puVar2;
      uStack_70 = (undefined4)((ulong)*puVar2 >> 0x20);
      local_d8 = operator_new(0x18);
      local_d0 = local_d8 + 3;
      local_d8[2] = CONCAT44(local_6c,uStack_70);
      local_d8[1] = CONCAT44(uStack_74,uStack_78);
      *local_d8 = local_80;
      iVar3 = iVar10;
      if (cVar6 != '\0') {
        iVar3 = iVar7;
      }
      puStack_c8 = local_d0;
      (**(code **)(*param_1 + 0x68))(fVar11 - fVar12,param_1,4,&local_d8,iVar3,iVar10);
      if (local_d8 != (undefined8 *)0x0) {
        local_d0 = local_d8;
        operator_delete(local_d8);
      }
      if ((ulong)uVar4 * 0xc + -0xc == lVar9) break;
      iVar10 = iVar10 + 1;
      iVar7 = iVar7 + -1;
      lVar9 = lVar9 + 0xc;
    }
  }
  puStack_98 = (undefined8 *)((long)puStack_98 + -0xc);
  local_b0 = (undefined8 *)((long)local_b0 + -0xc);
  (**(code **)(*param_1 + 0x68))(0x4043126f,param_1,7,&local_a0,0xffffffff,0xffffffff);
  (**(code **)(*param_1 + 0x68))(0x4043126f,param_1,6,&local_b8,0xffffffff,0xffffffff);
  if (local_b8 != (undefined8 *)0x0) {
    local_b0 = local_b8;
    operator_delete(local_b8);
  }
  if (local_a0 != (undefined8 *)0x0) {
    puStack_98 = local_a0;
    operator_delete(local_a0);
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0035ab8c  FUN_0035ab8c  size=2384

undefined4
FUN_0035ab8c(undefined1 param_1 [16],float param_2,float param_3,long *param_4,long param_5)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong *puVar8;
  undefined8 uVar9;
  float *pfVar10;
  undefined4 uVar11;
  ulong uVar12;
  long lVar13;
  long *plVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 local_100;
  float local_f8;
  float *local_f0;
  float *local_e8;
  float *local_e0;
  undefined8 *local_d8;
  undefined8 *local_d0;
  undefined8 *local_c8;
  undefined8 local_c0;
  float local_b8;
  undefined2 local_b0;
  undefined1 local_ae;
  undefined8 local_ac;
  undefined8 uStack_a4;
  undefined8 local_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  ulong local_80;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_b0 = 0;
  local_ae = 0;
  uStack_a4 = 0;
  local_ac = 0;
  uStack_94 = 0;
  uStack_90 = 0;
  local_9c = 0;
  uStack_8c = 0;
  uStack_88 = 0;
  local_b8 = *(float *)(param_5 + 0x88);
  local_c0 = *(undefined8 *)(param_5 + 0x80);
  local_d8 = (undefined8 *)0x0;
  local_d0 = (undefined8 *)CONCAT44(local_d0._4_4_,0xbf800000);
  fVar15 = (float)FUN_002d1ec8(param_5 + 0x1c,&local_d8);
  fVar16 = SQRT(param_2 * param_2 + fVar15 * fVar15 + param_3 * param_3);
  fVar21 = 1.0 / fVar16;
  if (fVar16 == 0.0) {
    fVar21 = fVar16;
  }
  lVar13 = 0xc;
  local_d8 = (undefined8 *)0x0;
  local_d0 = (undefined8 *)0x0;
  local_c8 = (undefined8 *)0x0;
  for (uVar12 = 1; uVar4 = (**(code **)(*param_4 + 0x50))(param_4), uVar12 < (uVar4 & 0xffffffff);
      uVar12 = uVar12 + 2) {
    if (local_d0 == local_c8) {
      FUN_002ce73c(&local_d8);
    }
    else {
      uVar9 = *(undefined8 *)(param_4[0x6b] + lVar13);
      *(undefined4 *)(local_d0 + 1) = *(undefined4 *)((undefined8 *)(param_4[0x6b] + lVar13) + 1);
      *local_d0 = uVar9;
      local_d0 = (undefined8 *)((long)local_d0 + 0xc);
    }
    lVar13 = lVar13 + 0x18;
  }
  uVar3 = (**(code **)(*param_4 + 0x50))(param_4);
  if (uVar3 == 1) {
    (**(code **)(*param_4 + 0x58))(param_4);
    uVar3 = (**(code **)(*param_4 + 0x50))(param_4);
  }
  if ((*(char *)(param_5 + 0xdf) != '\0') || (*(char *)(param_5 + 0xe0) != '\0')) {
    if ((char)param_4[0x6e] == '\0') {
      if (*(char *)((long)param_4 + 0x371) == '\0') {
        uVar12 = (**(code **)(*(long *)param_4[7] + 0x20))((long *)param_4[7],&local_b0,param_5);
        if ((uVar12 & 1) != 0) {
          if (uVar3 == 2) {
            plVar14 = (long *)param_4[6];
            FUN_002ca5f0(&local_f0,
                         "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation.ogg"
                        );
            (**(code **)(*plVar14 + 0x30))(0x40000000,plVar14,&local_f0);
            if (((ulong)local_f0 & 1) != 0) {
              operator_delete(local_e0);
            }
            (**(code **)(*param_4 + 0x58))(param_4);
            (**(code **)(*param_4 + 0x58))(param_4);
          }
          else {
            puVar8 = (ulong *)(param_4[0x6b] + (ulong)(uVar3 - 1) * 0xc);
            fStack_78 = *(float *)(puVar8 + 1);
            local_80 = *puVar8;
            puVar6 = (undefined8 *)(param_4[0x6b] + (ulong)(uVar3 - 3) * 0xc);
            fStack_6c = *(float *)(puVar6 + 1);
            uVar9 = *puVar6;
            fStack_74 = (float)uVar9;
            fStack_70 = (float)((ulong)uVar9 >> 0x20);
            local_f0 = operator_new(0x18);
            local_e8 = local_f0 + 6;
            *(ulong *)(local_f0 + 4) = CONCAT44(fStack_6c,fStack_70);
            *(ulong *)(local_f0 + 2) = CONCAT44(fStack_74,fStack_78);
            *(ulong *)local_f0 = local_80;
            local_e0 = local_e8;
            if (((uVar3 < 0x28) && (uVar12 = FUN_0038701c(4,&local_f0), (uVar12 & 1) != 0)) &&
               (uVar12 = FUN_00386df0(&local_f0,&local_d8,*(char *)((long)param_4 + 0x371) == '\0',0
                                      ,param_4[0x6b] + (ulong)(uVar3 - 1) * 0xc), (uVar12 & 1) == 0)
               ) {
              plVar14 = (long *)param_4[6];
              FUN_002ca5f0(&local_80,
                           "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation.ogg"
                          );
              (**(code **)(*plVar14 + 0x30))(0x40000000,plVar14,&local_80);
              if ((local_80 & 1) != 0) {
                operator_delete((void *)CONCAT44(fStack_6c,fStack_70));
              }
              (**(code **)(*param_4 + 0x58))(param_4);
              (**(code **)(*param_4 + 0x58))(param_4);
              (**(code **)(*(long *)param_4[4] + 0x400))((long *)param_4[4],1);
            }
            else if ((*(char *)(param_5 + 0xdd) != '\0') || (*(char *)(param_5 + 0xdc) != '\0')) {
              (**(code **)(*(long *)param_4[4] + 0x400))((long *)param_4[4],0);
            }
            if (local_f0 != (float *)0x0) {
              local_e8 = local_f0;
              operator_delete(local_f0);
            }
          }
        }
        uVar3 = (**(code **)(*param_4 + 0x50))(param_4);
      }
      else {
        puVar8 = (ulong *)(param_4[0x6b] + (ulong)(uVar3 - 1) * 0xc);
        fStack_78 = *(float *)(puVar8 + 1);
        local_80 = *puVar8;
        puVar6 = (undefined8 *)(param_4[0x6b] + (ulong)(uVar3 - 3) * 0xc);
        fStack_6c = *(float *)(puVar6 + 1);
        uVar9 = *puVar6;
        fStack_74 = (float)uVar9;
        fStack_70 = (float)((ulong)uVar9 >> 0x20);
        local_f0 = operator_new(0x18);
        local_e8 = local_f0 + 6;
        *(ulong *)(local_f0 + 4) = CONCAT44(fStack_6c,fStack_70);
        *(ulong *)(local_f0 + 2) = CONCAT44(fStack_74,fStack_78);
        *(ulong *)local_f0 = local_80;
        local_e0 = local_e8;
        uVar12 = FUN_0038701c(4,&local_f0);
        if (((uVar12 & 1) != 0) &&
           (uVar12 = FUN_00386df0(&local_f0,&local_d8,*(char *)((long)param_4 + 0x371) == '\0',0,
                                  param_4[0x6b] + (ulong)(uVar3 - 1) * 0xc), (uVar12 & 1) == 0)) {
          if ((char)param_4[0x6e] == '\0') {
            plVar14 = (long *)param_4[6];
            FUN_002ca5f0(&local_80,
                         "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation.ogg"
                        );
            (**(code **)(*plVar14 + 0x30))(0x40000000,plVar14,&local_80);
            if ((local_80 & 1) != 0) {
              operator_delete((void *)CONCAT44(fStack_6c,fStack_70));
            }
          }
          *(undefined1 *)(param_4 + 0x6e) = 1;
        }
        if (local_f0 != (float *)0x0) {
          local_e8 = local_f0;
          operator_delete(local_f0);
        }
      }
    }
    else if (0.0 < *(float *)(param_4[0x6b] + 0x10) - *(float *)(param_4[0x6b] + 4)) {
      if (*(char *)((long)param_4 + 0x372) == '\0') {
        plVar14 = (long *)param_4[6];
        FUN_002ca5f0(&local_f0,
                     "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation_Complete.ogg"
                    );
        (**(code **)(*plVar14 + 0x30))(0x40000000,plVar14,&local_f0);
        if (((ulong)local_f0 & 1) != 0) {
          operator_delete(local_e0);
        }
      }
      *(undefined1 *)((long)param_4 + 0x372) = 1;
    }
  }
  if ((char)param_4[0x6e] == '\0') {
    uVar4 = (ulong)(uVar3 - 1);
    *(undefined1 *)(param_4 + 0x70) = 1;
    puVar6 = (undefined8 *)(param_4[0x6b] + uVar4 * 0xc);
    uVar11 = *(undefined4 *)(puVar6 + 1);
    *(undefined8 *)((long)param_4 + 0x374) = *puVar6;
    *(undefined4 *)((long)param_4 + 0x37c) = uVar11;
    uVar12 = (**(code **)(*(long *)param_4[7] + 0x20))((long *)param_4[7],&local_b0,param_5);
    if ((uVar12 & 1) == 0) {
      if (uVar3 < 3) {
        puVar6 = (undefined8 *)(param_4[0x6b] + uVar4 * 0xc);
        *(undefined4 *)(puVar6 + 1) = 0;
        *puVar6 = 0x4f00000000000000;
        puVar6 = (undefined8 *)(param_4[0x6b] + (ulong)(uVar3 - 2) * 0xc);
        *puVar6 = 0x4f00000000000000;
        *(undefined4 *)(puVar6 + 1) = 0;
        goto LAB_0035b37c;
      }
      puVar6 = (undefined8 *)(param_4[0x6b] + (ulong)(uVar3 - 3) * 0xc);
      uVar9 = *puVar6;
      puVar7 = (undefined8 *)(param_4[0x6b] + uVar4 * 0xc);
      *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar6 + 1);
      *puVar7 = uVar9;
      puVar6 = (undefined8 *)(param_4[0x6b] + (ulong)(uVar3 - 4) * 0xc);
      puVar7 = (undefined8 *)(param_4[0x6b] + (ulong)(uVar3 - 2) * 0xc);
    }
    else {
      puVar6 = (undefined8 *)(param_4[0x6b] + (ulong)(uVar3 - 2) * 0xc);
      *(undefined4 *)(puVar6 + 1) = uStack_88;
      *puVar6 = CONCAT44(uStack_8c,uStack_90);
      puVar6 = (undefined8 *)&uStack_90;
      puVar7 = (undefined8 *)(param_4[0x6b] + uVar4 * 0xc);
    }
    uVar9 = *puVar6;
    *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar6 + 1);
    *puVar7 = uVar9;
    if (6 < uVar3) {
      lVar13 = param_4[0x6b];
      pfVar10 = (float *)(lVar13 + uVar4 * 0xc);
      uVar9 = *(undefined8 *)(pfVar10 + 1);
      fVar21 = *pfVar10 - *(float *)(lVar13 + 0xc);
      local_100 = 0;
      fVar15 = (float)uVar9 - (float)*(undefined8 *)(lVar13 + 0x10);
      fVar16 = (float)((ulong)uVar9 >> 0x20) -
               (float)((ulong)*(undefined8 *)(lVar13 + 0x10) >> 0x20);
      local_f8 = 0.0;
      if (0.2 <= fVar15 * fVar15 + fVar21 * fVar21 + fVar16 * fVar16) {
LAB_0035b2f8:
        uVar5 = 0;
      }
      else {
        puVar8 = (ulong *)(lVar13 + (ulong)(uVar3 - 3) * 0xc);
        fStack_78 = *(float *)(puVar8 + 1);
        local_80 = *puVar8;
        fStack_6c = *(float *)(lVar13 + 0x14);
        uVar9 = *(undefined8 *)(lVar13 + 0xc);
        fStack_74 = (float)uVar9;
        fStack_70 = (float)((ulong)uVar9 >> 0x20);
        local_f0 = operator_new(0x18);
        local_e8 = local_f0 + 6;
        *(ulong *)(local_f0 + 4) = CONCAT44(fStack_6c,fStack_70);
        *(ulong *)(local_f0 + 2) = CONCAT44(fStack_74,fStack_78);
        *(ulong *)local_f0 = local_80;
        local_e0 = local_e8;
        uVar12 = FUN_00386df0(&local_f0,&local_d8,0,0,&local_100);
        if (local_f0 != (float *)0x0) {
          local_e8 = local_f0;
          operator_delete(local_f0);
        }
        if ((uVar12 & 1) != 0) goto LAB_0035b2f8;
        lVar13 = param_4[0x6b];
        uVar9 = *(undefined8 *)(lVar13 + 0xc);
        puVar6 = (undefined8 *)(lVar13 + uVar4 * 0xc);
        *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(lVar13 + 0x14);
        *puVar6 = uVar9;
        puVar6 = (undefined8 *)param_4[0x6b];
        uVar9 = *puVar6;
        puVar7 = (undefined8 *)((long)puVar6 + (ulong)(uVar3 - 2) * 0xc);
        *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar6 + 1);
        *puVar7 = uVar9;
        uVar5 = 1;
      }
      *(undefined1 *)((long)param_4 + 0x371) = uVar5;
    }
  }
  else if (*(char *)((long)param_4 + 0x372) == '\0') {
    *(undefined1 *)(param_4 + 0x70) = 0;
    local_100 = 0;
    local_f8 = 0.0;
    uVar9 = NEON_fmov(0x41200000,4);
    fVar16 = fVar15 * fVar21 * (float)uVar9;
    fVar22 = param_2 * fVar21 * (float)((ulong)uVar9 >> 0x20);
    fVar15 = param_3 * fVar21 * 10.0;
    fVar21 = *(float *)(param_4[0x6b] + 4);
    fStack_74 = (float)local_c0;
    fStack_70 = (float)((ulong)local_c0 >> 0x20);
    local_80 = CONCAT44(fVar22 + fStack_70,fVar16 + fStack_74);
    fStack_78 = fVar15 + local_b8;
    fStack_6c = local_b8;
    local_f0 = operator_new(0x18);
    local_e8 = local_f0 + 6;
    *(ulong *)(local_f0 + 4) = CONCAT44(fStack_6c,fStack_70);
    *(ulong *)(local_f0 + 2) = CONCAT44(fStack_74,fStack_78);
    *(ulong *)local_f0 = local_80;
    local_f0[4] = fVar21;
    local_f0[1] = fVar21;
    local_100 = CONCAT44(fVar21,(float)local_100);
    local_e0 = local_e8;
    uVar12 = FUN_00386df0(&local_f0,&local_d8,1,1,&local_100);
    if ((uVar12 & 1) != 0) {
      local_80 = CONCAT44(fVar22 + (float)((ulong)local_c0 >> 0x20),fVar16 + (float)local_c0);
      fVar22 = local_100._4_4_ - local_f0[4];
      fVar18 = local_f0[1] - local_f0[4];
      fVar16 = (float)local_100 - local_f0[3];
      fVar20 = *local_f0 - local_f0[3];
      fVar17 = local_f8 - local_f0[5];
      fVar19 = local_f0[2] - local_f0[5];
      fStack_78 = fVar15 + local_b8;
      uVar12 = FUN_003c8908(SQRT(fVar22 * fVar22 + fVar16 * fVar16 + fVar17 * fVar17) /
                            SQRT(fVar18 * fVar18 + fVar20 * fVar20 + fVar19 * fVar19),&local_c0,
                            &local_80,&local_100);
      if ((uVar12 & 1) == 0) {
        local_100 = CONCAT44(fVar21,(float)local_100);
      }
    }
    uVar12 = 1;
    lVar13 = 0x10;
    while (uVar4 = (**(code **)(*param_4 + 0x50))(param_4), uVar12 < (uVar4 & 0xffffffff)) {
      uVar12 = uVar12 + 2;
      fVar15 = local_100._4_4_;
      if (local_100._4_4_ <= fVar21) {
        fVar15 = fVar21;
      }
      *(float *)(param_4[0x6b] + lVar13) = fVar15;
      lVar13 = lVar13 + 0x18;
    }
    if (local_f0 != (float *)0x0) {
      local_e8 = local_f0;
      operator_delete(local_f0);
    }
  }
LAB_0035b37c:
  if (*(char *)(param_5 + 0xe1) != '\0') {
    *(undefined1 *)((long)param_4 + 0x371) = 0;
    if (*(char *)((long)param_4 + 0x372) != '\0') {
      uVar11 = 0;
      *(undefined1 *)((long)param_4 + 0x372) = 0;
      goto LAB_0035b3e8;
    }
    if ((char)param_4[0x6e] == '\0') {
      uVar3 = (**(code **)(*param_4 + 0x50))(param_4);
      if (uVar3 < 3) {
        uVar11 = 1;
      }
      else {
        uVar11 = 0;
        param_4[0x6c] = param_4[0x6c] + -0x18;
      }
      goto LAB_0035b3e8;
    }
    lVar13 = 0;
    *(undefined1 *)(param_4 + 0x6e) = 0;
    for (uVar12 = 1; uVar4 = (**(code **)(*param_4 + 0x50))(param_4), uVar12 < (uVar4 & 0xffffffff);
        uVar12 = uVar12 + 2) {
      lVar1 = param_4[0x6b] + lVar13;
      lVar13 = lVar13 + 0x18;
      *(undefined4 *)(lVar1 + 0x10) = *(undefined4 *)(lVar1 + 4);
    }
  }
  uVar11 = 0;
LAB_0035b3e8:
  if (local_d8 != (undefined8 *)0x0) {
    local_d0 = local_d8;
    operator_delete(local_d8);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return uVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0036667c  FUN_0036667c  size=1504

void FUN_0036667c(undefined1 param_1 [16],float param_2,float param_3,long *param_4,
                 undefined8 param_5,undefined8 *param_6,undefined8 *param_7,uint param_8,
                 uint param_9,uint param_10,float *param_11,float *param_12,byte param_13)

{
  long lVar1;
  bool bVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined2 uVar6;
  code *pcVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  long lVar12;
  long *plVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  void *local_160;
  void *local_158;
  undefined8 local_150;
  ulong local_148;
  undefined4 local_140;
  void *local_138;
  undefined2 local_130;
  undefined1 local_12e;
  undefined8 local_12c;
  undefined8 uStack_124;
  undefined8 local_11c;
  undefined4 uStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  long local_98;
  
  lVar1 = tpidr_el0;
  local_98 = *(long *)(lVar1 + 0x28);
  bVar2 = (param_13 & 1) == 0;
  puVar8 = param_6;
  if (bVar2) {
    puVar8 = param_7;
  }
  uStack_b8 = puVar8[1];
  local_c0 = *puVar8;
  if (bVar2) {
    param_7 = param_6;
  }
  local_a8 = *(undefined4 *)(puVar8 + 3);
  local_b0 = puVar8[2];
  uStack_d8 = param_7[1];
  local_e0 = *param_7;
  local_c8 = *(undefined4 *)(param_7 + 3);
  local_d0 = param_7[2];
  uStack_f8 = param_6[1];
  local_100 = *param_6;
  local_e8 = *(undefined4 *)(param_6 + 3);
  local_f0 = param_6[2];
  fVar20 = *param_11;
  fVar19 = param_11[1];
  fVar21 = param_11[2];
  uVar14 = (uint)((ulong)(param_4[0x69] - param_4[0x68]) >> 4);
  if (uVar14 != 1) {
LAB_00366788:
    if (*(char *)((long)param_4 + 0x3ea) == '\0') {
      if (*(char *)((long)param_4 + 0x3eb) == '\0') {
        param_9 = 0;
      }
      else {
        fVar20 = *param_12;
        fVar19 = param_12[1];
        fVar21 = param_12[2];
        local_100 = local_e0;
        uStack_f8 = uStack_d8;
        local_f0 = local_d0;
        local_e8 = local_c8;
      }
    }
    else {
      fVar20 = *param_11;
      fVar19 = param_11[1];
      fVar21 = param_11[2];
      param_9 = param_8;
      local_100 = local_c0;
      uStack_f8 = uStack_b8;
      local_f0 = local_b0;
      local_e8 = local_a8;
    }
    local_130 = 0;
    local_12e = 0;
    fStack_10c = 0.0;
    fStack_108 = 0.0;
    local_148 = 0;
    uStack_124 = 0;
    local_12c = 0;
    uStack_114 = 0;
    fStack_110 = 0.0;
    local_11c = 0;
    local_140 = 0xbf800000;
    fVar15 = (float)FUN_002d1ec8(&local_100,&local_148);
    fVar16 = SQRT(param_2 * param_2 + fVar15 * fVar15 + param_3 * param_3);
    fVar22 = 1.0 / fVar16;
    if (fVar16 == 0.0) {
      fVar22 = fVar16;
    }
    if (*(char *)((long)param_4 + 0x3ea) == '\0') {
      pcVar7 = *(code **)(*(long *)param_4[3] + 0x60);
    }
    else {
      pcVar7 = *(code **)(*(long *)param_4[3] + 0x68);
    }
    uVar3 = (*pcVar7)();
    if (((param_9 & 1) != 0) &&
       (uVar4 = (**(code **)(*(long *)param_4[6] + 0x78))(), (uVar4 & 1) == 0)) {
      if (uVar14 == 1) {
        uVar4 = (**(code **)(*(long *)param_4[5] + 0x28))
                          ((long *)param_4[5],&local_130,param_5,uVar3);
        if ((uVar4 & 1) == 0) goto LAB_003669f0;
        plVar13 = (long *)param_4[4];
        FUN_002ca5f0(&local_148,
                     "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation.ogg"
                    );
        (**(code **)(*plVar13 + 0x30))(0x40000000,plVar13,&local_148);
        if ((local_148 & 1) != 0) {
          operator_delete(local_138);
        }
LAB_00366998:
        FUN_00367cf8(param_4);
      }
      else if (uVar14 == 2) {
        if (0.0 < *(float *)((long)param_4 + 0x334)) {
          plVar13 = (long *)param_4[4];
          FUN_002ca5f0(&local_148,
                       "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation.ogg"
                      );
          (**(code **)(*plVar13 + 0x30))(0x40000000,plVar13,&local_148);
LAB_00366980:
          if ((local_148 & 1) != 0) {
            operator_delete(local_138);
          }
          FUN_00367cf8(param_4);
          goto LAB_00366998;
        }
      }
      else {
        if (uVar14 < *(uint *)(param_4 + 0x65)) {
          plVar13 = (long *)param_4[4];
          FUN_002ca5f0(&local_148,
                       "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation.ogg"
                      );
          (**(code **)(*plVar13 + 0x30))(0x40000000,plVar13,&local_148);
          goto LAB_00366980;
        }
        if ((char)param_4[0x66] == '\0') {
          plVar13 = (long *)param_4[4];
          FUN_002ca5f0(&local_148,
                       "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation_Complete.ogg"
                      );
          (**(code **)(*plVar13 + 0x30))(0x40000000,plVar13,&local_148);
          if ((local_148 & 1) != 0) {
            operator_delete(local_138);
          }
        }
        *(undefined1 *)(param_4 + 0x66) = 1;
      }
LAB_003669f0:
      uVar14 = (uint)((ulong)(param_4[0x69] - param_4[0x68]) >> 4);
    }
    uVar4 = (**(code **)(*param_4 + 0x78))(param_4);
    if ((uVar4 & 1) == 0) {
      if (uVar14 - 2 == 0) {
        puVar8 = (undefined8 *)param_4[0x6b];
        fVar19 = (fVar19 + *(float *)(param_4 + 0x67) * param_2 * fVar22) -
                 *(float *)((long)puVar8 + 4);
        if (fVar19 <= 0.0) {
          fVar19 = 0.0;
        }
        *(float *)((long)param_4 + 0x334) = fVar19;
        *(ulong *)((long)puVar8 + 0xc) =
             CONCAT44((float)((ulong)*puVar8 >> 0x20) + fVar19,(float)*puVar8 + 0.0);
        *(float *)((long)puVar8 + 0x14) = *(float *)(puVar8 + 1) + 0.0;
      }
      else {
        uVar4 = (ulong)(uVar14 - 1);
        if (uVar14 - 1 == 0) {
          uVar4 = (**(code **)(*(long *)param_4[5] + 0x28))
                            ((long *)param_4[5],&local_130,param_5,uVar3);
          if ((uVar4 & 1) == 0) {
            puVar8 = (undefined8 *)param_4[0x6b];
            *(undefined4 *)(puVar8 + 1) = 0;
            *puVar8 = 0x4f00000000000000;
          }
          else {
            puVar8 = (undefined8 *)param_4[0x6b];
            *(float *)(puVar8 + 1) = fStack_108;
            *puVar8 = CONCAT44(fStack_10c,fStack_110);
          }
          *(float *)(param_4 + 0x67) =
               SQRT((fStack_10c - fVar19) * (fStack_10c - fVar19) +
                    (fStack_110 - fVar20) * (fStack_110 - fVar20) +
                    (fStack_108 - fVar21) * (fStack_108 - fVar21));
        }
        else {
          local_160 = (void *)0x0;
          local_158 = (void *)0x0;
          local_150 = 0;
          uVar5 = FUN_003894c8(*(undefined4 *)(param_4[0x6b] + (ulong)(uVar14 - 3) * 0xc + 4),fVar20
                               ,fVar19,fVar21,fVar15 * fVar22,param_2 * fVar22,param_3 * fVar22,
                               param_4[0x6b] + uVar4 * 0xc,&local_160,0);
          if (local_160 != (void *)0x0) {
            local_158 = local_160;
            operator_delete(local_160);
          }
          if ((uVar5 & 1) == 0) {
            puVar10 = (undefined8 *)(param_4[0x6b] + (ulong)(uVar14 - 3) * 0xc);
            uVar3 = *puVar10;
            puVar8 = (undefined8 *)(param_4[0x6b] + uVar4 * 0xc);
            *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(puVar10 + 1);
            *puVar8 = uVar3;
          }
          lVar12 = param_4[0x6b];
          puVar11 = (undefined4 *)(lVar12 + uVar4 * 0xc);
          uVar17 = *(undefined4 *)(lVar12 + 4);
          uVar18 = puVar11[2];
          puVar9 = (undefined4 *)(lVar12 + (ulong)(uVar14 - 2) * 0xc);
          *puVar9 = *puVar11;
          puVar9[1] = uVar17;
          puVar9[2] = uVar18;
        }
      }
    }
    if ((param_10 & 1) != 0) {
      if ((char)param_4[0x66] == '\0') {
        lVar12 = param_4[0x69];
        if ((ulong)(lVar12 - param_4[0x68] >> 4) < 3) {
          if (lVar12 - param_4[0x68] != 0x20) goto LAB_00366c18;
          FUN_002cfa48(lVar12 + -0x10);
          param_4[0x69] = lVar12 + -0x10;
          lVar12 = param_4[0x6c] + -0xc;
        }
        else {
          FUN_002cfa48(lVar12 + -0x10);
          param_4[0x69] = lVar12 + -0x10;
          FUN_002cfa48(lVar12 + -0x20);
          param_4[0x69] = lVar12 + -0x20;
          lVar12 = param_4[0x6c] + -0x18;
        }
        param_4[0x6c] = lVar12;
      }
      else {
        *(undefined1 *)(param_4 + 0x66) = 0;
      }
    }
    goto LAB_00366c18;
  }
  if ((param_8 & 1) == 0) {
    if ((param_9 & 1) == 0) goto LAB_00366788;
    if (*(char *)((long)param_4 + 0x3ea) == '\0') {
      uVar6 = 0x100;
      goto LAB_00366784;
    }
LAB_00366774:
    uVar6 = 0x100;
  }
  else {
    if (*(char *)((long)param_4 + 0x3eb) == '\0') {
      if (((param_9 & 1) == 0) || (*(char *)((long)param_4 + 0x3ea) == '\0')) {
        uVar6 = 1;
LAB_00366784:
        *(undefined2 *)((long)param_4 + 0x3ea) = uVar6;
        goto LAB_00366788;
      }
      goto LAB_00366774;
    }
    uVar6 = 1;
  }
  *(undefined2 *)((long)param_4 + 0x3ea) = uVar6;
LAB_00366c18:
  if (*(long *)(lVar1 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00366c9c  FUN_00366c9c  size=980

void FUN_00366c9c(long param_1,long param_2,undefined8 param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  __shared_weak_count *p_Var5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  long lVar13;
  int iVar14;
  uint local_f4;
  uint local_e4;
  __shared_weak_count *local_c8;
  __shared_weak_count *local_c0;
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined8 *local_a8;
  undefined8 *puStack_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 *puStack_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_74;
  undefined4 local_6c;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  lVar6 = *(long *)(param_2 + 0x358);
  local_98 = (undefined8 *)0x0;
  local_90 = (undefined8 *)0x0;
  puStack_88 = (undefined8 *)0x0;
  iVar2 = (int)((ulong)(*(long *)(param_2 + 0x360) - lVar6) >> 2) * -0x55555555;
  if (0 < iVar2) {
    lVar13 = 0;
    iVar14 = 2;
    while( true ) {
      if (local_90 == puStack_88) {
        FUN_002ce73c(&local_98);
      }
      else {
        uVar9 = *(undefined8 *)(lVar6 + lVar13);
        *(undefined4 *)(local_90 + 1) = *(undefined4 *)((undefined8 *)(lVar6 + lVar13) + 1);
        *local_90 = uVar9;
        local_90 = (undefined8 *)((long)local_90 + 0xc);
      }
      if (iVar2 <= iVar14) break;
      lVar6 = *(long *)(param_2 + 0x358);
      lVar13 = lVar13 + 0x18;
      iVar14 = iVar14 + 2;
    }
  }
  if ((ulong)(((long)local_90 - (long)local_98 >> 2) * -0x5555555555555555) < 3) {
    local_f4 = FUN_00387300(param_3,&local_98);
    local_f4 = local_f4 & 1;
    local_e4 = local_f4;
    if ((local_98 != local_90) &&
       (puVar10 = (undefined8 *)((long)local_90 + -0xc), puVar8 = local_98, local_98 < puVar10)) {
      do {
        puVar7 = (undefined8 *)((long)puVar8 + 0xc);
        uVar1 = *(undefined4 *)(puVar8 + 1);
        uVar9 = *puVar8;
        uVar12 = *puVar10;
        *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(puVar10 + 1);
        *puVar8 = uVar12;
        *(undefined4 *)(puVar10 + 1) = uVar1;
        puVar11 = (undefined8 *)((long)puVar10 + -0xc);
        *puVar10 = uVar9;
        puVar10 = puVar11;
        puVar8 = puVar7;
      } while (puVar7 < puVar11);
    }
  }
  else {
    FUN_00387f94(&local_b8,&local_98);
    local_e4 = (uint)(byte)local_b8;
    if (local_98 != (undefined8 *)0x0) {
      local_90 = local_98;
      operator_delete(local_98);
    }
    local_f4 = 0;
    local_98 = local_b0;
    puStack_88 = puStack_a0;
    local_90 = local_a8;
  }
  uVar3 = (int)((ulong)((long)local_90 - (long)local_98) >> 2) * -0x55555555 - 1;
  local_b8 = (undefined8 *)0x0;
  local_b0 = (undefined8 *)0x0;
  local_a8 = (undefined8 *)0x0;
  if (0 < (int)uVar3) {
    lVar6 = 0;
    do {
      p_Var5 = operator_new(0xa8);
      *(undefined8 *)(p_Var5 + 8) = 0;
      *(undefined8 *)(p_Var5 + 0x10) = 0;
      *(undefined ***)p_Var5 = &PTR_FUN_0050f878;
      memset(p_Var5 + 0x18,0,0x90);
      *(undefined8 *)(p_Var5 + 0x90) = 0;
      *(undefined8 *)(p_Var5 + 0x98) = 0;
      *(undefined8 *)(p_Var5 + 0x88) = 0;
      *(undefined8 *)(p_Var5 + 0x7c) = 0;
      *(undefined8 *)(p_Var5 + 0x74) = 0x3f800000;
      *(undefined4 *)(p_Var5 + 0x18) = 4;
      puVar8 = (undefined8 *)((long)local_98 + lVar6);
      *(undefined4 *)(p_Var5 + 0x50) = *(undefined4 *)(param_2 + 0x334);
      local_80 = *(undefined8 *)((long)puVar8 + 0xc);
      local_78 = *(undefined4 *)((long)puVar8 + 0x14);
      local_6c = *(undefined4 *)(puVar8 + 1);
      local_74 = *puVar8;
      local_c8 = p_Var5 + 0x18;
      local_c0 = p_Var5;
      FUN_002fb4e8(p_Var5 + 0x20,&local_80,&local_68);
      puVar8 = local_b0;
      *(undefined4 *)(local_c8 + 4) = 0;
      local_c8[0x6c] = (__shared_weak_count)0x1;
      if (local_b0 == local_a8) {
        FUN_002d2570(&local_b8,&local_c8);
      }
      else {
        *local_b0 = local_c8;
        local_b0[1] = local_c0;
        if (local_c0 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,local_c0 + 8);
        }
        local_b0 = puVar8 + 2;
      }
      p_Var5 = local_c0;
      if ((local_c0 != (__shared_weak_count *)0x0) &&
         (lVar13 = FUN_005061a0(0xffffffffffffffff,local_c0 + 8), lVar13 == 0)) {
        (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
      }
      lVar6 = lVar6 + 0xc;
    } while ((ulong)uVar3 * 0xc - lVar6 != 0);
  }
  if (((local_e4 != 0) && (local_b8 != local_b0)) &&
     (puVar10 = local_b0 + -2, puVar8 = local_b8, local_b8 < puVar10)) {
    do {
      uVar9 = *puVar8;
      *puVar8 = *puVar10;
      *puVar10 = uVar9;
      uVar9 = puVar8[1];
      puVar8[1] = puVar10[1];
      puVar10[1] = uVar9;
      puVar8 = puVar8 + 2;
      puVar10 = puVar10 + -2;
    } while (puVar8 < puVar10);
  }
  FUN_00368bac(param_1,&local_b8);
  *(uint *)(param_1 + 0x18) = local_f4;
  FUN_002d2030(&local_b8);
  if (local_98 != (undefined8 *)0x0) {
    local_90 = local_98;
    operator_delete(local_98);
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0036767c  FUN_0036767c  size=148

void FUN_0036767c(undefined8 param_1,long param_2)

{
  long lVar1;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined1 local_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c[0] = 0;
  uStack_48 = *(undefined8 *)(param_2 + 0x24);
  local_50 = *(undefined8 *)(param_2 + 0x1c);
  local_38 = *(undefined4 *)(param_2 + 0x34);
  local_40 = *(undefined8 *)(param_2 + 0x2c);
  FUN_00367710(param_1,param_2 + 0x1c,param_2 + 0x38,*(undefined1 *)(param_2 + 0x56),
               *(undefined1 *)(param_2 + 0xdc),*(undefined1 *)(param_2 + 0xdd),local_2c,&local_50);
  FUN_003679f0(param_1,&local_50,local_2c[0]);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00357704  FUN_00357704  size=188

void FUN_00357704(long param_1)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  char *pcVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 8);
  uVar3 = (ulong)(*(byte *)(lVar5 + 0x158) >> 1);
  if ((*(byte *)(lVar5 + 0x158) & 1) != 0) {
    uVar3 = *(ulong *)(lVar5 + 0x160);
  }
  if (uVar3 == 0x1f) {
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(lVar5 + 0x158),0,0xffffffffffffffff,"sceneRecoveryBackoutRealignment",
                       0x1f);
    if (iVar2 != 0) {
      lVar5 = *(long *)(param_1 + 8);
      goto LAB_00357758;
    }
    pcVar4 = "sceneRecoveryBackoutRealignment";
  }
  else {
LAB_00357758:
    uVar3 = (**(code **)(**(long **)(lVar5 + 0x130) + 0x3c0))();
    if ((uVar3 & 1) != 0) goto LAB_00357788;
    pcVar4 = "sceneRecoveryEnd";
  }
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),pcVar4);
LAB_00357788:
  lVar5 = *(long *)(param_1 + 8);
  bVar1 = (**(code **)(**(long **)(lVar5 + 0x148) + 0x78))();
  *(byte *)(lVar5 + 0x2b9) = bVar1 & 1;
                    /* WARNING: Could not recover jumptable at 0x003577bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x238))();
  return;
}


// ==== 003664bc  FUN_003664bc  size=424

void FUN_003664bc(long *param_1,long param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auStack_88 [24];
  undefined4 local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uVar1 = *(undefined1 *)(param_2 + 0xdf);
  uVar2 = *(undefined1 *)(param_2 + 0xe0);
  uVar3 = *(undefined1 *)(param_2 + 0xe1);
  uVar4 = *(undefined1 *)(param_2 + 0x56);
  (**(code **)(*param_1 + 0x98))();
  FUN_0036667c(param_1,param_2,param_2 + 0x1c,param_2 + 0x38,uVar1,uVar2,uVar3,param_2 + 0x74,
               param_2 + 0x8c,uVar4);
  if ((ulong)((param_1[0x6c] - param_1[0x6b] >> 2) * -0x5555555555555555) <
      (ulong)(long)*(int *)((long)param_1 + 0x32c)) {
    lVar6 = *(long *)(lVar6 + 0x28);
  }
  else {
    FUN_00366c9c(auStack_88,param_1,param_2);
    uVar5 = (**(code **)(*(long *)param_1[2] + 400))
                      ((long *)param_1[2],*(undefined4 *)((long)param_1 + 0x3ec),auStack_88,local_70
                      );
    if ((uVar5 & 1) == 0) {
      if ((DAT_00526b08 & 0xc) != 0) {
        FUN_00333f78(&PTR_s_GuardianSceneRecoveryMgr_00526af8,4,
                     "{}: Failed to realign a room entity data",0x28,"HandleWallDrawing",0x11);
      }
    }
    else {
      FUN_003670e4(param_1,*(undefined4 *)((long)param_1 + 0x3ec));
      (**(code **)(*(long *)param_1[0x70] + 0x50))(0x3f000000);
      (**(code **)(*(long *)param_1[0x70] + 0x58))(0x3c03126f);
    }
    FUN_002d2030(auStack_88);
    lVar6 = *(long *)(lVar6 + 0x28);
  }
  if (lVar6 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00367710  FUN_00367710  size=696

void FUN_00367710(long param_1,undefined8 *param_2,undefined8 *param_3,ulong param_4,byte param_5,
                 byte param_6,byte *param_7,undefined8 *param_8)

{
  char cVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long *plVar7;
  void *local_c0;
  void *local_b8;
  undefined8 local_b0;
  undefined4 local_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  puVar4 = param_3;
  if ((param_4 & 1) == 0) {
    puVar4 = param_2;
    param_2 = param_3;
  }
  local_58 = *(long *)(lVar2 + 0x28);
  uStack_78 = param_2[1];
  local_80 = *param_2;
  local_68 = *(undefined4 *)(param_2 + 3);
  local_70 = param_2[2];
  uStack_98 = puVar4[1];
  local_a0 = *puVar4;
  local_88 = *(undefined4 *)(puVar4 + 3);
  local_90 = puVar4[2];
  if ((param_5 & 1) == 0) {
    if ((param_6 & 1) == 0) {
LAB_00367844:
      *(undefined2 *)(param_1 + 1000) = 0;
      if ((*(char *)(param_1 + 0x3f0) != '\0') &&
         (uVar3 = (**(code **)(**(long **)(param_1 + 0x30) + 0x78))(), (uVar3 & 1) == 0)) {
        plVar7 = *(long **)(param_1 + 8);
        local_a4 = (**(code **)(*plVar7 + 0x2c0))(plVar7);
        local_c0 = (void *)0x0;
        local_b8 = (void *)0x0;
        local_b0 = 0;
        (**(code **)(*plVar7 + 0x2b8))
                  (plVar7,"oculus_guardian_room_capture_scene_recovery_adjust_room_complete",
                   &local_a4,0xffffffff,&local_c0,0);
        if (local_c0 != (void *)0x0) {
          local_b8 = local_c0;
          operator_delete(local_c0);
        }
        *(undefined1 *)(param_1 + 0x3f0) = 0;
      }
    }
    else if (*(char *)(param_1 + 1000) == '\0') {
LAB_003678c4:
      *(undefined2 *)(param_1 + 1000) = 0x100;
      if ((*(char *)(param_1 + 0x3f0) == '\0') &&
         (uVar3 = (**(code **)(**(long **)(param_1 + 0x30) + 0x78))(), (uVar3 & 1) == 0)) {
        plVar7 = *(long **)(param_1 + 8);
        local_a4 = (**(code **)(*plVar7 + 0x2c0))(plVar7);
        local_c0 = (void *)0x0;
        local_b8 = (void *)0x0;
        local_b0 = 0;
        (**(code **)(*plVar7 + 0x2b8))
                  (plVar7,"oculus_guardian_room_capture_scene_recovery_adjust_room_start",&local_a4,
                   0xffffffff,&local_c0,0);
        goto LAB_00367930;
      }
    }
    else {
LAB_003677b4:
      cVar1 = *(char *)(param_1 + 1000);
joined_r0x00367838:
      if (cVar1 != '\0') {
        *(undefined2 *)(param_1 + 1000) = 0;
      }
    }
  }
  else if (*(char *)(param_1 + 0x3e9) == '\0') {
    *(undefined2 *)(param_1 + 1000) = 1;
    if ((*(char *)(param_1 + 0x3f0) == '\0') &&
       (uVar3 = (**(code **)(**(long **)(param_1 + 0x30) + 0x78))(), (uVar3 & 1) == 0)) {
      plVar7 = *(long **)(param_1 + 8);
      local_a4 = (**(code **)(*plVar7 + 0x2c0))(plVar7);
      local_c0 = (void *)0x0;
      local_b8 = (void *)0x0;
      local_b0 = 0;
      (**(code **)(*plVar7 + 0x2b8))
                (plVar7,"oculus_guardian_room_capture_scene_recovery_adjust_room_start",&local_a4,
                 0xffffffff,&local_c0,0);
LAB_00367930:
      if (local_c0 != (void *)0x0) {
        local_b8 = local_c0;
        operator_delete(local_c0);
      }
      *(undefined1 *)(param_1 + 0x3f0) = 1;
    }
  }
  else {
    if ((param_6 & 1) == 0) {
      if ((param_5 & 1) != 0) {
        cVar1 = *(char *)(param_1 + 0x3e9);
        goto joined_r0x00367838;
      }
      goto LAB_00367844;
    }
    if (*(char *)(param_1 + 1000) == '\0') goto LAB_003678c4;
    if ((param_5 & 1) == 0) goto LAB_003677b4;
  }
  if (*(char *)(param_1 + 1000) == '\0') {
    if (*(char *)(param_1 + 0x3e9) == '\0') goto LAB_00367998;
    puVar4 = &local_90;
    puVar6 = &local_a0;
  }
  else {
    puVar4 = &local_70;
    puVar6 = &local_80;
    param_6 = param_5;
  }
  *param_7 = param_6 & 1;
  uVar5 = *puVar6;
  param_8[1] = puVar6[1];
  *param_8 = uVar5;
  uVar5 = *puVar4;
  *(undefined4 *)(param_8 + 3) = *(undefined4 *)(puVar4 + 1);
  param_8[2] = uVar5;
LAB_00367998:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0036810c  FUN_0036810c  size=328

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0036810c(long *param_1)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  float fVar4;
  undefined1 auStack_58 [24];
  float local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(*param_1 + 0x48))();
  (**(code **)(*(long *)param_1[0x6e] + 0x58))(0x3b03126f);
  FUN_00367cf8(param_1);
  uVar2 = (**(code **)(*param_1 + 0xa0))(param_1,*(undefined4 *)((long)param_1 + 0x3ec));
  if ((uVar2 & 1) == 0) {
    if ((DAT_00526b08 & 0xf) != 0) {
      arvr::logging::log(1,PTR_s_GuardianSceneRecoveryMgr_00526af8,_DAT_00526b00,
                         "Failed to create Scene Visualizer",0x21);
    }
  }
  else {
    plVar3 = (long *)param_1[0x6e];
    (**(code **)(*plVar3 + 0x78))(plVar3);
    (**(code **)(*plVar3 + 0x90))(plVar3);
    plVar3 = (long *)param_1[0x6e];
    (**(code **)(*(long *)param_1[3] + 0x70))(auStack_58);
    fVar4 = SUB84(auStack_58._16_8_,4) + (float)((ulong)DAT_0052dd10 >> 0x20);
    (**(code **)(*plVar3 + 0x60))
              (CONCAT44(fVar4,(float)auStack_58._16_8_ + (float)DAT_0052dd10),fVar4,
               local_40 + DAT_0052dd18,plVar3);
    (**(code **)(*(long *)param_1[0x6e] + 0x70))((long *)param_1[0x6e],1);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00397c8c  FUN_00397c8c  size=816

byte FUN_00397c8c(long param_1)

{
  ulong uVar1;
  long lVar2;
  byte bVar3;
  long *plVar4;
  long lVar5;
  __shared_weak_count *p_Var6;
  void *pvVar7;
  ulong uVar8;
  byte bVar9;
  byte bVar10;
  undefined1 auVar11 [16];
  char *local_a8;
  undefined8 uStack_a0;
  ulong local_98;
  __shared_weak_count *local_90;
  void *local_88;
  void *local_80;
  void *local_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  (**(code **)(**(long **)(param_1 + 0x18) + 0x198))(&local_80);
  local_a8 = "virtual bool OVR::Guardian::GuardianSurfaceMgr::ShouldStartSceneRecovery()";
  uStack_a0 = 0x4a;
  auVar11 = FUN_002e2f90(&local_a8);
  p_Var6 = auVar11._8_8_;
  if ((__shared_weak_count *)0xffffffffffffffef < p_Var6) {
LAB_00397fa8:
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (p_Var6 < (__shared_weak_count *)0x17) {
    pvVar7 = (void *)((ulong)&local_98 | 1);
    local_98 = CONCAT71(local_98._1_7_,(char)(auVar11._8_4_ << 1));
    if (p_Var6 != (__shared_weak_count *)0x0) goto LAB_00397d38;
  }
  else {
    pvVar7 = operator_new((ulong)(p_Var6 + 0x10) & 0xfffffffffffffff0);
    local_98 = (ulong)(p_Var6 + 0x10) & 0xfffffffffffffff0 | 1;
    local_90 = p_Var6;
    local_88 = pvVar7;
LAB_00397d38:
    memcpy(pvVar7,auVar11._0_8_,(size_t)p_Var6);
  }
  *(__shared_weak_count *)((long)pvVar7 + (long)p_Var6) = (__shared_weak_count)0x0;
  pvVar7 = (void *)((ulong)&local_98 | 1);
  if ((local_98 & 1) != 0) {
    pvVar7 = local_88;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
               ,"[%s] room entity count: %d",pvVar7,(ulong)((long)local_78 - (long)local_80) >> 2);
  if ((local_98 & 1) != 0) {
    operator_delete(local_88);
  }
  uVar1 = (long)local_78 - (long)local_80;
  if ((uVar1 == 0) || ((int)(uVar1 >> 2) < 1)) {
    bVar9 = 0;
    bVar10 = 0;
  }
  else {
    uVar8 = 0;
    bVar10 = 0;
    bVar9 = 0;
    do {
      plVar4 = (long *)(**(code **)(**(long **)(param_1 + 0x18) + 0x140))();
      if ((ulong)((long)local_78 - (long)local_80 >> 2) <= uVar8) {
LAB_00397fa0:
        std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
        goto LAB_00397fa8;
      }
      (**(code **)(*plVar4 + 0x150))(&local_98,plVar4,*(undefined4 *)((long)local_80 + uVar8 * 4));
      if ((local_98 != 0) && (*(long *)(local_98 + 0x38) != *(long *)(local_98 + 0x30))) {
        bVar10 = bVar10 | *(long *)(local_98 + 0x20) != *(long *)(local_98 + 0x18);
      }
      if ((ulong)((long)local_78 - (long)local_80 >> 2) <= uVar8) {
        std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
        goto LAB_00397fa0;
      }
      bVar3 = (**(code **)(**(long **)(param_1 + 0x18) + 0x1c8))
                        (*(long **)(param_1 + 0x18),*(undefined4 *)((long)local_80 + uVar8 * 4));
      p_Var6 = local_90;
      if ((local_90 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(0xffffffffffffffff,local_90 + 8), lVar5 == 0)) {
        (**(code **)(*(long *)p_Var6 + 0x10))(p_Var6);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
      }
      uVar8 = uVar8 + 1;
      bVar9 = bVar9 | bVar3;
    } while ((uVar1 >> 2 & 0xffffffff) != uVar8);
  }
  local_a8 = "virtual bool OVR::Guardian::GuardianSurfaceMgr::ShouldStartSceneRecovery()";
  uStack_a0 = 0x4a;
  auVar11 = FUN_002e2f90(&local_a8);
  p_Var6 = auVar11._8_8_;
  if ((__shared_weak_count *)0xffffffffffffffef < p_Var6) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (p_Var6 < (__shared_weak_count *)0x17) {
    pvVar7 = (void *)((ulong)&local_98 | 1);
    local_98 = CONCAT71(local_98._1_7_,(char)(auVar11._8_4_ << 1));
    if (p_Var6 == (__shared_weak_count *)0x0) goto LAB_00397f04;
  }
  else {
    pvVar7 = operator_new((ulong)(p_Var6 + 0x10) & 0xfffffffffffffff0);
    local_98 = (ulong)(p_Var6 + 0x10) & 0xfffffffffffffff0 | 1;
    local_90 = p_Var6;
    local_88 = pvVar7;
  }
  memcpy(pvVar7,auVar11._0_8_,(size_t)p_Var6);
LAB_00397f04:
  *(__shared_weak_count *)((long)pvVar7 + (long)p_Var6) = (__shared_weak_count)0x0;
  pvVar7 = (void *)((ulong)&local_98 | 1);
  if ((local_98 & 1) != 0) {
    pvVar7 = local_88;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
               ,"[%s] roomEntityExists: %d, roomEntityTracked: %d",pvVar7,uVar1 != 0,bVar9 & 1);
  if ((local_98 & 1) != 0) {
    operator_delete(local_88);
  }
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    operator_delete(local_80);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar10 & (bVar9 ^ 0xff) & uVar1 != 0;
}


// ==== 003d6eb8  FUN_003d6eb8  size=2596

void FUN_003d6eb8(long param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  __shared_weak_count *this;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  long lVar3;
  __shared_weak_count *p_Var4;
  __shared_weak_count *p_Var5;
  __shared_weak_count *p_Var6;
  __shared_weak_count *p_Var7;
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
  __shared_weak_count *local_118;
  __shared_weak_count *local_110;
  __shared_weak_count *local_108;
  __shared_weak_count *local_100;
  __shared_weak_count *local_f8;
  undefined1 auStack_f0 [40];
  undefined1 auStack_c8 [40];
  undefined1 auStack_a0 [40];
  undefined8 local_78;
  long local_70;
  
                    /* catch() { ... } // from try @ 003d6d84 with catch @ 003d6eb8 */
                    /* catch() { ... } // from try @ 003d6de8 with catch @ 003d6ec4 */
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003d6ee0 to 004d6efb has its CatchHandler @ 003d6ee0
                       catch() { ... } // from try @ 003d6ee0 with catch @ 003d6ee0
                       catch() { ... } // from try @ 003d6f00 with catch @ 003d6ee0 */
  (**(code **)(**(long **)(param_1 + 0xf0) + 8))(*(long **)(param_1 + 0xf0),param_1 + 0xe8);
                    /* try { // try from 003d6efc to 004d6eff has its CatchHandler @ 003d6f14 */
                    /* try { // try from 003d6f00 to 004d6f27 has its CatchHandler @ 003d6ee0 */
  this = operator_new(0x28);
                    /* catch() { ... } // from try @ 003d6efc with catch @ 003d6f14 */
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
                    /* catch() { ... } // from try @ 003d6fa0 with catch @ 003d6f28 */
  *(undefined ***)this = &PTR_FUN_00514238;
  p_Var7 = this + 0x18;
  *(undefined ***)p_Var7 = &PTR_FUN_00514288;
  *(undefined8 *)(this + 0x20) = 0;
  this_00 = operator_new(0x28);
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 8) = 0;
  *(undefined ***)this_00 = &PTR_FUN_005142f8;
  p_Var4 = this_00 + 0x18;
  *(undefined ***)p_Var4 = &PTR_FUN_00514348;
  *(undefined8 *)(this_00 + 0x20) = 0;
  this_01 = operator_new(0x28);
                    /* try { // try from 003d6f80 to 004d6f8f has its CatchHandler @ 003d6fd4 */
                    /* try { // try from 003d6f94 to 004d6f9f has its CatchHandler @ 003d6fbc */
  *(undefined8 *)(this_01 + 0x10) = 0;
                    /* try { // try from 003d6fa0 to 004d6ff7 has its CatchHandler @ 003d6f28 */
  *(undefined8 *)(this_01 + 8) = 0;
  *(undefined **)this_01 = &DAT_005143a0;
  p_Var5 = this_01 + 0x18;
  *(undefined ***)p_Var5 = &PTR_FUN_005143f0;
  *(undefined8 *)(this_01 + 0x20) = 0;
  this_02 = operator_new(0x28);
                    /* catch() { ... } // from try @ 003d6f94 with catch @ 003d6fbc */
                    /* catch() { ... } // from try @ 003d6f80 with catch @ 003d6fd4 */
  *(undefined8 *)(this_02 + 0x10) = 0;
  *(undefined8 *)(this_02 + 8) = 0;
  *(undefined ***)this_02 = &PTR_FUN_00514448;
  p_Var6 = this_02 + 0x18;
  *(undefined ***)p_Var6 = &PTR_FUN_00514498;
  *(undefined8 *)(this_02 + 0x20) = 0;
  local_100 = p_Var7;
  local_f8 = this;
  FUN_00506170(1,this + 8);
  FUN_003de438(param_1,&local_100);
  p_Var2 = local_f8;
  if ((local_f8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_f8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_110 = p_Var4;
  local_108 = this_00;
                    /* try { // try from 003d7040 to 004d7083 has its CatchHandler @ 003d7040
                       catch() { ... } // from try @ 003d7040 with catch @ 003d7040
                       catch() { ... } // from try @ 003d70bc with catch @ 003d7040 */
  FUN_00506170(1,this_00 + 8);
  FUN_003de438(param_1,&local_110);
  p_Var2 = local_108;
  if ((local_108 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_108 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* try { // try from 003d7084 to 004d70bb has its CatchHandler @ 003d70c8 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_120 = p_Var5;
  local_118 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003de438(param_1,&local_120);
  p_Var2 = local_118;
  if ((local_118 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_118 + 8), lVar3 == 0)) {
                    /* try { // try from 003d70bc to 004d70e3 has its CatchHandler @ 003d7040 */
                    /* catch() { ... } // from try @ 003d7084 with catch @ 003d70c8 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_130 = p_Var6;
  local_128 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003de438(param_1,&local_130);
  p_Var2 = local_128;
  if ((local_128 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_128 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_140 = p_Var7;
  local_138 = this;
  FUN_00506170(1,this + 8);
  local_150 = p_Var4;
  local_148 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"sceneRecoveryStateMachineStart",&local_140,&local_150);
  p_Var2 = local_148;
  if ((local_148 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_148 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_138;
  if ((local_138 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_138 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_160 = p_Var4;
  local_158 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_170 = p_Var7;
  local_168 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"sceneRecoveryStateMachineEnd",&local_160,&local_170);
  p_Var2 = local_168;
  if ((local_168 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_168 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_158;
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_158 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_180 = p_Var5;
  local_178 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_190 = p_Var7;
  local_188 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"sceneRecoveryStateMachineEnd",&local_180,&local_190);
  p_Var2 = local_188;
  if ((local_188 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_188 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_178;
  if ((local_178 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_178 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1a0 = p_Var6;
  local_198 = this_02;
  FUN_00506170(1,this_02 + 8);
  local_1b0 = p_Var7;
  local_1a8 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"sceneRecoveryStateMachineEnd",&local_1a0,&local_1b0);
  p_Var2 = local_1a8;
  if ((local_1a8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1a8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_198;
  if ((local_198 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_198 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1c0 = p_Var4;
  local_1b8 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_1d0 = p_Var5;
  local_1c8 = this_01;
  FUN_00506170(1,this_01 + 8);
                    /* try { // try from 003d73a0 to 004d73d7 has its CatchHandler @ 003d73a0
                       catch() { ... } // from try @ 003d73a0 with catch @ 003d73a0
                       catch() { ... } // from try @ 003d73dc with catch @ 003d73a0 */
  FUN_003defec(param_1,"sceneRecoveryStateMachineConfirmKeyWall",&local_1c0,&local_1d0);
  p_Var2 = local_1c8;
  if ((local_1c8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1c8 + 8), lVar3 == 0)) {
                    /* try { // try from 003d73d8 to 004d73db has its CatchHandler @ 003d73f8 */
                    /* try { // try from 003d73dc to 004d7417 has its CatchHandler @ 003d73a0 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_1b8;
                    /* catch() { ... } // from try @ 003d73d8 with catch @ 003d73f8 */
  if ((local_1b8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1b8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1e0 = p_Var5;
  local_1d8 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_1f0 = p_Var4;
  local_1e8 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"sceneRecoveryStateMachineRedoKeyWall",&local_1e0,&local_1f0);
  p_Var2 = local_1e8;
                    /* try { // try from 003d7464 to 004d747f has its CatchHandler @ 003d7464
                       catch() { ... } // from try @ 003d7464 with catch @ 003d7464
                       catch() { ... } // from try @ 003d7484 with catch @ 003d7464 */
  if ((local_1e8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1e8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003d7480 to 004d7483 has its CatchHandler @ 003d7498 */
  p_Var2 = local_1d8;
                    /* try { // try from 003d7484 to 004d74ab has its CatchHandler @ 003d7464 */
  if ((local_1d8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1d8 + 8), lVar3 == 0)) {
                    /* catch() { ... } // from try @ 003d7480 with catch @ 003d7498 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* try { // try from 003d74ac to 004d74df has its CatchHandler @ 003d74ac
                       catch() { ... } // from try @ 003d74ac with catch @ 003d74ac
                       catch() { ... } // from try @ 003d74e8 with catch @ 003d74ac */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_200 = p_Var5;
  local_1f8 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_210 = p_Var6;
  local_208 = this_02;
  FUN_00506170(1,this_02 + 8);
                    /* try { // try from 003d74e0 to 004d74e7 has its CatchHandler @ 003d74f4 */
  FUN_003defec(param_1,"sceneRecoveryStateMachineStartAdjustRoom",&local_200,&local_210);
  p_Var2 = local_208;
                    /* try { // try from 003d74e8 to 004d7507 has its CatchHandler @ 003d74ac */
                    /* catch() { ... } // from try @ 003d74e0 with catch @ 003d74f4 */
  if ((local_208 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_208 + 8), lVar3 == 0)) {
                    /* catch() { ... } // from try @ 003d7590 with catch @ 003d7508 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_1f8;
  if ((local_1f8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1f8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* try { // try from 003d7540 to 004d754f has its CatchHandler @ 003d75e4 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_220 = p_Var5;
  local_218 = this_01;
                    /* try { // try from 003d7554 to 004d755f has its CatchHandler @ 003d75cc */
  FUN_00506170(1,this_01 + 8);
  local_230 = p_Var7;
  local_228 = this;
  FUN_00506170(1,this + 8);
                    /* try { // try from 003d7570 to 004d757f has its CatchHandler @ 003d75bc */
  FUN_003defec(param_1,"sceneRecoveryStateMachineConfirmRoom",&local_220,&local_230);
  p_Var2 = local_228;
                    /* try { // try from 003d7584 to 004d758f has its CatchHandler @ 003d75a4 */
                    /* try { // try from 003d7590 to 004d75ff has its CatchHandler @ 003d7508 */
  if ((local_228 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_228 + 8), lVar3 == 0)) {
                    /* catch() { ... } // from try @ 003d7584 with catch @ 003d75a4 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_218;
                    /* catch() { ... } // from try @ 003d7570 with catch @ 003d75bc */
  if ((local_218 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_218 + 8), lVar3 == 0)) {
                    /* catch() { ... } // from try @ 003d7554 with catch @ 003d75cc */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_240 = p_Var6;
  local_238 = this_02;
                    /* catch() { ... } // from try @ 003d7540 with catch @ 003d75e4 */
  FUN_00506170(1,this_02 + 8);
  local_250 = p_Var5;
  local_248 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"sceneRecoveryStateMachineCancelAdjustRoom",&local_240,&local_250);
  p_Var2 = local_248;
  if ((local_248 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_248 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_238;
  if ((local_238 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_238 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_260 = p_Var6;
  local_258 = this_02;
  FUN_00506170(1,this_02 + 8);
  local_270 = p_Var7;
  local_268 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"sceneRecoveryStateMachineConfirmRoom",&local_260,&local_270);
  p_Var2 = local_268;
  if ((local_268 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_268 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003d76e0 to 004d773f has its CatchHandler @ 003d76e0
                       catch() { ... } // from try @ 003d76e0 with catch @ 003d76e0
                       catch() { ... } // from try @ 003d7764 with catch @ 003d76e0 */
  p_Var2 = local_258;
  if ((local_258 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_258 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_78 = (**(code **)(*(long *)p_Var7 + 0x28))(p_Var7);
  FUN_002cb528(auStack_a0,&local_78,1);
                    /* try { // try from 003d7740 to 004d7753 has its CatchHandler @ 003d77c4 */
  FUN_003df318(param_1,"switchToController",0x12,1,0,1,auStack_a0);
                    /* try { // try from 003d7758 to 004d7763 has its CatchHandler @ 003d77ac */
  FUN_002cb96c(auStack_a0);
                    /* try { // try from 003d7764 to 004d77df has its CatchHandler @ 003d76e0 */
  local_78 = (**(code **)(*(long *)p_Var7 + 0x28))(p_Var7);
  FUN_002cb528(auStack_c8,&local_78,1);
  FUN_003df318(param_1,"switchToHand",0xc,0,0,1,auStack_c8);
                    /* catch() { ... } // from try @ 003d7758 with catch @ 003d77ac */
  FUN_002cb96c(auStack_c8);
  local_78 = (**(code **)(*(long *)p_Var7 + 0x28))(p_Var7);
                    /* catch() { ... } // from try @ 003d7740 with catch @ 003d77c4 */
  FUN_002cb528(auStack_f0,&local_78,1);
                    /* try { // try from 003d77e0 to 004d783f has its CatchHandler @ 003d77e0
                       catch() { ... } // from try @ 003d77e0 with catch @ 003d77e0
                       catch() { ... } // from try @ 003d7864 with catch @ 003d77e0 */
  FUN_003df318(param_1,"exitMRFlowWithHand",0x12,2,"sceneRecoveryStateMachineEnd",1,auStack_f0);
  FUN_002cb96c(auStack_f0);
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_02 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_02 + 0x10))(this_02);
    std::__ndk1::__shared_weak_count::__release_weak(this_02);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_01 + 8);
  if (lVar3 == 0) {
                    /* try { // try from 003d7840 to 004d7853 has its CatchHandler @ 003d78c4 */
    (**(code **)(*(long *)this_01 + 0x10))(this_01);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
                    /* try { // try from 003d7858 to 004d7863 has its CatchHandler @ 003d78ac */
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_00 + 8);
                    /* try { // try from 003d7864 to 004d78df has its CatchHandler @ 003d77e0 */
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
                    /* catch() { ... } // from try @ 003d7858 with catch @ 003d78ac */
  if (*(long *)(lVar1 + 0x28) == local_70) {
                    /* catch() { ... } // from try @ 003d7840 with catch @ 003d78c4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d7cac  FUN_003d7cac  size=84

void FUN_003d7cac(long param_1)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(**(long **)(param_1 + 0xf8) + 0x2d0))();
                    /* try { // try from 003d7ccc to 004d7cf7 has its CatchHandler @ 003d7d44 */
  if (((uVar1 & 1) != 0) && (uVar1 = FUN_003d7d00(param_1), (uVar1 & 1) != 0)) {
    FUN_003dec5c(param_1,"sceneRecoveryStateMachineEnd");
    return;
  }
                    /* try { // try from 003d7cf8 to 004d7d63 has its CatchHandler @ 003d7c18 */
  return;
}


// ==== 003d7d90  FUN_003d7d90  size=256

void FUN_003d7d90(long param_1,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_2)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = (ulong)((byte)*param_2 >> 1);
  if (((byte)*param_2 & 1) != 0) {
    uVar3 = *(ulong *)(param_2 + 8);
  }
                    /* try { // try from 003d7dd8 to 004d7f7b has its CatchHandler @ 003d7dd8
                       catch() { ... } // from try @ 003d7dd8 with catch @ 003d7dd8
                       catch() { ... } // from try @ 003d7f88 with catch @ 003d7dd8
                       catch() { ... } // from try @ 003d811c with catch @ 003d7dd8
                       catch() { ... } // from try @ 003d8654 with catch @ 003d7dd8 */
  if (((uVar3 == 0x14) &&
      (iVar2 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               compare(param_2,0,0xffffffffffffffff,"cancelSurfaceDrawing",0x14), iVar2 == 0)) &&
     (uVar3 = FUN_003d7d00(param_1), (uVar3 & 1) != 0)) {
    FUN_003dec5c(param_1,"sceneRecoveryStateMachineEnd");
  }
  else {
    plVar5 = *(long **)(param_1 + 0x110);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_50,(basic_string *)param_2);
    uVar3 = (**(code **)(*plVar5 + 0x2f8))(plVar5,local_50);
    if (((byte)local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
    if ((uVar3 & 1) == 0) {
      uVar4 = 0;
      goto LAB_003d7e68;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (param_1 + 0x128),(basic_string *)param_2);
  }
  uVar4 = 1;
LAB_003d7e68:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 003d844c  FUN_003d844c  size=200

void FUN_003d844c(long param_1)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  void *local_48;
  void *local_40;
  undefined8 local_38;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 003d8460 to 004d846b has its CatchHandler @ 003d8794 */
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x110) + 0x3c0))();
  if ((uVar2 & 1) != 0) {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"sceneRecoveryStateMachineStart");
                    /* try { // try from 003d8494 to 004d849f has its CatchHandler @ 003d8774 */
    plVar3 = *(long **)(*(long *)(param_1 + 8) + 0x110);
    local_2c = (**(code **)(*plVar3 + 0x2c0))(plVar3);
    local_48 = (void *)0x0;
    local_40 = (void *)0x0;
    local_38 = 0;
                    /* try { // try from 003d84c0 to 004d84cb has its CatchHandler @ 003d8784 */
    (**(code **)(*plVar3 + 0x2b8))
              (plVar3,"oculus_guardian_room_capture_scene_recovery_start",&local_2c,0xffffffff,
               &local_48,0);
    if (local_48 != (void *)0x0) {
      local_40 = local_48;
                    /* try { // try from 003d84ec to 004d84f7 has its CatchHandler @ 003d8778 */
      operator_delete(local_48);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d85c4  FUN_003d85c4  size=704

void FUN_003d85c4(long param_1)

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
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined4 local_208;
  undefined8 local_204;
  undefined8 uStack_1fc;
  undefined8 local_1f4;
  undefined4 local_1ec;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined4 local_1d0;
  undefined1 auStack_1cc [80];
  undefined8 local_17c;
  undefined8 uStack_174;
  undefined8 local_16c;
  undefined4 local_164;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined8 local_144;
  undefined1 local_13c;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined8 local_104;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_dc [4];
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_bc;
  undefined8 uStack_b4;
  undefined8 local_ac;
  undefined8 uStack_a4;
  undefined8 local_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined8 local_7c;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar5 + 0x60))(plVar5,0x5e,8);
  lVar10 = *(long *)(param_1 + 8);
  bVar2 = *(byte *)(lVar10 + 0x128);
  uVar8 = *(ulong *)(lVar10 + 0x130);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (lVar10 + 0x128);
  uVar9 = (ulong)(bVar2 >> 1);
  uVar1 = uVar9;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar8;
  }
  if (uVar1 == 0x12) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"sceneRecoveryReset",0x12);
    if (iVar4 == 0) {
      (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x118) + 0x60))();
      goto LAB_003d8704;
    }
    bVar2 = *(byte *)(lVar10 + 0x128);
                    /* try { // try from 003d8650 to 004d8653 has its CatchHandler @ 003d8720 */
    uVar8 = *(ulong *)(lVar10 + 0x130);
                    /* try { // try from 003d8654 to 004d8803 has its CatchHandler @ 003d7dd8 */
    uVar9 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar9;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar8;
  }
  if (uVar1 == 0x18) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"sceneRecoveryCreateWalls",0x18);
    if (iVar4 != 0) {
      bVar2 = *(byte *)(lVar10 + 0x128);
      uVar8 = *(ulong *)(lVar10 + 0x130);
      uVar9 = (ulong)(bVar2 >> 1);
      goto LAB_003d869c;
    }
    uVar6 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "sceneRecoveryStateMachineConfirmKeyWall";
  }
  else {
LAB_003d869c:
    if ((bVar2 & 1) != 0) {
      uVar9 = uVar8;
    }
    if ((uVar9 != 0x1f) ||
       (iVar4 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(this,0,0xffffffffffffffff,"sceneRecoveryBackoutRealignment",0x1f),
       iVar4 != 0)) goto LAB_003d8704;
    uVar6 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "sceneRecoveryStateMachineEnd";
  }
  FUN_003dec5c(uVar6,pcVar7);
LAB_003d8704:
                    /* catch() { ... } // from try @ 003d7f7c with catch @ 003d8710 */
  plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x110);
                    /* catch() { ... } // from try @ 003d8650 with catch @ 003d8720 */
  (**(code **)(*plVar5 + 0x388))(plVar5,1);
                    /* catch() { ... } // from try @ 003d85a4 with catch @ 003d8728 */
                    /* catch() { ... } // from try @ 003d85c0 with catch @ 003d8730 */
  local_118 = 0;
  uStack_114 = 0;
  uStack_110 = 0;
  uStack_10c = 0;
  local_120 = 0;
  uStack_128 = 0x3f80000000000000;
  local_130 = 0;
  uStack_108 = 0x3f800000;
  local_104 = 0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_ec = 0x3f800000;
  uStack_e8 = 0;
                    /* catch() { ... } // from try @ 003d8598 with catch @ 003d8754 */
  uStack_f4 = 0;
  uStack_f0 = 0;
                    /* catch() { ... } // from try @ 003d8114 with catch @ 003d8758 */
  local_fc = 0;
  uStack_f8 = 0;
  local_d0 = 0;
  uStack_c8 = 0;
                    /* catch() { ... } // from try @ 003d81a8 with catch @ 003d8760 */
  local_d8 = 0;
                    /* catch() { ... } // from try @ 003d8184 with catch @ 003d8764 */
  uStack_b4 = 0;
  local_bc = 0;
  uStack_a4 = 0;
  local_ac = 0;
  uStack_94 = 0;
                    /* catch() { ... } // from try @ 003d8414 with catch @ 003d876c */
  local_9c = 0;
  uStack_88 = 0;
  uStack_84 = 0;
                    /* catch() { ... } // from try @ 003d82fc with catch @ 003d8770 */
  uStack_90 = 0;
  local_8c = 0;
                    /* catch() { ... } // from try @ 003d8494 with catch @ 003d8774 */
  uStack_80 = 0x3f800000;
                    /* catch() { ... } // from try @ 003d84ec with catch @ 003d8778 */
  local_74 = 0;
  uStack_70 = 0;
                    /* catch() { ... } // from try @ 003d83a4 with catch @ 003d877c */
  local_7c = 0;
                    /* catch() { ... } // from try @ 003d825c with catch @ 003d8780 */
  uStack_6c = 0;
  uStack_68 = 0;
                    /* catch() { ... } // from try @ 003d84c0 with catch @ 003d8784 */
  uStack_64 = 0x3f800000;
                    /* catch() { ... } // from try @ 003d83e0 with catch @ 003d8788 */
  uStack_50 = 0;
  uStack_4c = 0;
                    /* catch() { ... } // from try @ 003d8368 with catch @ 003d878c */
  local_60 = 0;
  local_58 = 0;
  uStack_54 = 0;
                    /* catch() { ... } // from try @ 003d8520 with catch @ 003d8790 */
                    /* catch() { ... } // from try @ 003d8460 with catch @ 003d8794 */
                    /* catch() { ... } // from try @ 003d82ac with catch @ 003d8798 */
                    /* catch() { ... } // from try @ 003d820c with catch @ 003d879c */
  FUN_003d7eb8(*(undefined8 *)(param_1 + 8),&local_130);
                    /* catch() { ... } // from try @ 003d842c with catch @ 003d87a4 */
                    /* catch() { ... } // from try @ 003d8538 with catch @ 003d87a8 */
  plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x118);
  uStack_218 = uStack_128;
  local_220 = local_130;
  uStack_1fc = CONCAT44(uStack_108,uStack_10c);
  local_204 = CONCAT44(uStack_110,uStack_114);
  local_210 = local_120;
  local_1f4 = local_104;
  uStack_1e0 = CONCAT44(uStack_ec,uStack_f0);
  local_1e8 = CONCAT44(uStack_f4,uStack_f8);
  local_208 = local_118;
  local_1d8 = CONCAT44(uStack_e4,uStack_e8);
  local_1d0 = uStack_e0;
  local_1ec = local_fc;
  memcpy(auStack_1cc,auStack_dc,0x50);
  uStack_174 = CONCAT44(uStack_80,uStack_84);
  local_17c = CONCAT44(uStack_88,local_8c);
  local_144 = CONCAT44(uStack_50,uStack_54);
  local_16c = local_7c;
  uStack_158 = CONCAT44(uStack_64,uStack_68);
  local_160 = CONCAT44(uStack_6c,uStack_70);
  local_164 = local_74;
  local_150 = local_60;
  local_148 = local_58;
  local_13c = uStack_4c;
  (**(code **)(*plVar5 + 0x38))(plVar5,&local_220);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d8980  FUN_003d8980  size=460

void FUN_003d8980(long param_1)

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
  undefined4 local_54;
  void *local_50;
  void *local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar5 + 0x60))(plVar5,0x61,8);
  lVar10 = *(long *)(param_1 + 8);
  bVar2 = *(byte *)(lVar10 + 0x128);
  uVar8 = *(ulong *)(lVar10 + 0x130);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (lVar10 + 0x128);
  uVar9 = (ulong)(bVar2 >> 1);
  uVar1 = uVar9;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar8;
  }
  if (uVar1 == 0x20) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"sceneRecoveryStartRoomAdjustment",0x20);
    if (iVar4 != 0) {
      bVar2 = *(byte *)(lVar10 + 0x128);
      uVar8 = *(ulong *)(lVar10 + 0x130);
                    /* try { // try from 003d8a10 to 004d8a1f has its CatchHandler @ 003d8a9c */
      uVar9 = (ulong)(bVar2 >> 1);
      goto LAB_003d8a14;
    }
    uVar6 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "sceneRecoveryStateMachineStartAdjustRoom";
LAB_003d8b20:
    FUN_003dec5c(uVar6,pcVar7);
  }
  else {
LAB_003d8a14:
    uVar1 = uVar9;
    if ((bVar2 & 1) != 0) {
      uVar1 = uVar8;
    }
                    /* try { // try from 003d8a20 to 004d8ad3 has its CatchHandler @ 003d88a0 */
    if (uVar1 == 0x1d) {
      iVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"sceneRecoveryStartRealignment",0x1d);
      if (iVar4 == 0) {
        uVar6 = *(undefined8 *)(param_1 + 8);
        pcVar7 = "sceneRecoveryStateMachineRedoKeyWall";
        goto LAB_003d8b20;
      }
      bVar2 = *(byte *)(lVar10 + 0x128);
      uVar8 = *(ulong *)(lVar10 + 0x130);
      uVar9 = (ulong)(bVar2 >> 1);
    }
    if ((bVar2 & 1) != 0) {
      uVar9 = uVar8;
    }
    if ((uVar9 == 0x18) &&
       (iVar4 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(this,0,0xffffffffffffffff,"sceneRecoveryConfirmRoom",0x18), iVar4 == 0)) {
      (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x118) + 0x70))(&local_50);
                    /* catch() { ... } // from try @ 003d8a10 with catch @ 003d8a9c */
      plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x110);
      local_54 = (**(code **)(*plVar5 + 0x2c0))(plVar5);
      (**(code **)(*plVar5 + 0x2b8))
                (plVar5,"oculus_guardian_room_capture_scene_recovery_complete",&local_54,0xffffffff,
                 &local_50,0);
      FUN_003dec5c(*(undefined8 *)(param_1 + 8),"sceneRecoveryStateMachineConfirmRoom");
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d8c20  FUN_003d8c20  size=796

void FUN_003d8c20(long param_1)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  undefined4 local_224;
  void *local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined4 local_208;
  undefined8 local_204;
  undefined8 uStack_1fc;
  undefined8 local_1f4;
  undefined4 local_1ec;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined4 local_1d0;
  undefined1 auStack_1cc [80];
  undefined8 local_17c;
  undefined8 uStack_174;
  undefined8 local_16c;
  undefined4 local_164;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined8 local_144;
  undefined1 local_13c;
  void *local_130;
  void *pvStack_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined8 local_104;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_dc [4];
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_bc;
  undefined8 uStack_b4;
  undefined8 local_ac;
  undefined8 uStack_a4;
  undefined8 local_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined8 local_7c;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar5 + 0x60))(plVar5,100,8);
  lVar8 = *(long *)(param_1 + 8);
  bVar2 = *(byte *)(lVar8 + 0x128);
  uVar6 = *(ulong *)(lVar8 + 0x130);
  uVar7 = (ulong)(bVar2 >> 1);
  uVar1 = uVar7;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar6;
  }
  if (uVar1 == 0x21) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(lVar8 + 0x128),0,0xffffffffffffffff,"sceneRecoveryCancelRoomAdjustment",
                       0x21);
    if (iVar4 == 0) {
      plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x110);
      local_224 = (**(code **)(*plVar5 + 0x2c0))(plVar5);
      local_130 = (void *)0x0;
      pvStack_128 = (void *)0x0;
      local_120 = 0;
      (**(code **)(*plVar5 + 0x2b8))
                (plVar5,"oculus_guardian_room_capture_cancel",&local_224,100,&local_130,0);
      if (local_130 != (void *)0x0) {
        pvStack_128 = local_130;
        operator_delete(local_130);
      }
      FUN_003dec5c(*(undefined8 *)(param_1 + 8),"sceneRecoveryStateMachineCancelAdjustRoom");
      goto LAB_003d8dd8;
    }
    bVar2 = *(byte *)(lVar8 + 0x128);
    uVar6 = *(ulong *)(lVar8 + 0x130);
    uVar7 = (ulong)(bVar2 >> 1);
  }
  if ((bVar2 & 1) != 0) {
    uVar7 = uVar6;
  }
  if ((uVar7 == 0x18) &&
     (iVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(lVar8 + 0x128),0,0xffffffffffffffff,"sceneRecoveryConfirmRoom",0x18),
     iVar4 == 0)) {
    (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x118) + 0x70))(&local_130);
    plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x110);
    local_224 = (**(code **)(*plVar5 + 0x2c0))(plVar5);
    (**(code **)(*plVar5 + 0x2b8))
              (plVar5,"oculus_guardian_room_capture_scene_recovery_complete",&local_224,0xffffffff,
               &local_130,0);
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"sceneRecoveryStateMachineConfirmRoom");
    if (local_130 != (void *)0x0) {
      pvStack_128 = local_130;
      operator_delete(local_130);
    }
  }
LAB_003d8dd8:
  local_118 = 0;
  uStack_114 = 0;
  uStack_110 = 0;
  uStack_10c = 0;
  pvStack_128 = (void *)0x3f80000000000000;
  local_130 = (void *)0x0;
  local_120 = 0;
  uStack_108 = 0x3f800000;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_ec = 0x3f800000;
  uStack_e8 = 0;
  local_104 = 0;
  uStack_f4 = 0;
  uStack_f0 = 0;
  local_fc = 0;
  uStack_f8 = 0;
  local_d0 = 0;
  uStack_c8 = 0;
  local_d8 = 0;
  uStack_b4 = 0;
  local_bc = 0;
  uStack_a4 = 0;
  local_ac = 0;
  uStack_94 = 0;
  local_9c = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_90 = 0;
  local_8c = 0;
  uStack_80 = 0x3f800000;
  local_74 = 0;
  uStack_70 = 0;
  local_7c = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0x3f800000;
  uStack_50 = 0;
  uStack_4c = 0;
  local_60 = 0;
  local_58 = 0;
  uStack_54 = 0;
  FUN_003d7eb8(*(undefined8 *)(param_1 + 8),&local_130);
  plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x118);
  uStack_218 = pvStack_128;
  local_220 = local_130;
  uStack_1fc = CONCAT44(uStack_108,uStack_10c);
  local_204 = CONCAT44(uStack_110,uStack_114);
  local_210 = local_120;
  local_1f4 = local_104;
  uStack_1e0 = CONCAT44(uStack_ec,uStack_f0);
  local_1e8 = CONCAT44(uStack_f4,uStack_f8);
  local_208 = local_118;
  local_1d8 = CONCAT44(uStack_e4,uStack_e8);
  local_1d0 = uStack_e0;
  local_1ec = local_fc;
  memcpy(auStack_1cc,auStack_dc,0x50);
  uStack_174 = CONCAT44(uStack_80,uStack_84);
  local_17c = CONCAT44(uStack_88,local_8c);
  local_16c = local_7c;
  local_164 = local_74;
  uStack_158 = CONCAT44(uStack_64,uStack_68);
  local_160 = CONCAT44(uStack_6c,uStack_70);
  local_150 = local_60;
  local_144 = CONCAT44(uStack_50,uStack_54);
  local_148 = local_58;
  local_13c = uStack_4c;
  (**(code **)(*plVar5 + 0x40))(plVar5,&local_220);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d8f7c  FUN_003d8f7c  size=192

void FUN_003d8f7c(long param_1)

{
  long lVar1;
  long *plVar2;
  void *local_58;
  void *local_50;
  undefined8 local_48;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003d8fa4 to 004d8fab has its CatchHandler @ 003d8fb8 */
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x110);
  local_3c = (**(code **)(*plVar2 + 0x2c0))(plVar2);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003d8fa4 with catch @ 003d8fb8
                        */
  local_58 = (void *)0x0;
  local_50 = (void *)0x0;
                    /* try { // try from 003d8fc0 to 004d8fc7 has its CatchHandler @ 003d8fd8 */
  local_48 = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003d8fc0 with catch @ 003d8fd8
                        */
  (**(code **)(*plVar2 + 0x2b8))
            (plVar2,"oculus_guardian_room_capture_scene_recovery_adjust_room",&local_3c,0xffffffff,
             &local_58,0);
  if (local_58 != (void *)0x0) {
    local_50 = local_58;
    operator_delete(local_58);
  }
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x110);
  (**(code **)(*plVar2 + 0x388))(plVar2,1);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00368684  FUN_00368684  size=960

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00368684(undefined1 param_1 [16],float param_2,float param_3,long param_4,
                 undefined4 param_5)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  undefined4 *puVar5;
  __shared_weak_count *this;
  bool bVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  byte bVar10;
  ulong uVar11;
  float fVar12;
  float fVar13;
  undefined8 local_e8;
  float local_e0;
  undefined8 *local_d8;
  undefined8 *local_d0;
  undefined8 *local_c8;
  undefined4 *local_c0;
  __shared_weak_count *local_b8;
  undefined1 auStack_b0 [16];
  undefined8 local_a0;
  float local_98;
  void *local_90;
  void *local_88;
  long local_78;
  __shared_weak_count *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  (**(code **)(**(long **)(param_4 + 0x10) + 0x1b0))(&local_78);
  if (local_78 == 0) {
    if ((DAT_00526b08 & 0xf) != 0) {
      FUN_0031c09c(&PTR_s_GuardianSceneRecoveryMgr_00526af8,1,"{} Room entity {} not available",0x1f
                   ,"CreateSceneVisualizerData",0x19,param_5);
    }
  }
  else {
    lVar8 = (*(long *)(local_78 + 0x88) - *(long *)(local_78 + 0x80) >> 2) * 0x6db6db6db6db6db7;
    lVar7 = *(long *)(local_78 + 0x50) - *(long *)(local_78 + 0x48) >> 2;
    if (lVar8 - lVar7 == 0) {
      FUN_0031be34(&local_90,local_78 + 0x18);
      if (local_88 == local_90) {
        if ((DAT_00526b08 & 0xf) != 0) {
          arvr::logging::log(1,PTR_s_GuardianSceneRecoveryMgr_00526af8,_DAT_00526b00,
                             "Room Entity corrupted, no key surface ids",0x29);
        }
        bVar6 = false;
      }
      else {
        lVar7 = *(long *)(local_78 + 0x48);
        if (*(long *)(local_78 + 0x50) == lVar7) {
          bVar6 = true;
        }
        else {
          uVar11 = 0;
          do {
            iVar3 = *(int *)(lVar7 + uVar11 * 4);
            FUN_00313d30(auStack_b0,local_78 + 0x60,*(long *)(local_78 + 0x80) + uVar11 * 0x1c);
            (**(code **)(**(long **)(param_4 + 0x10) + 200))
                      (&local_c0,*(long **)(param_4 + 0x10),iVar3);
            puVar5 = local_c0;
            uVar9 = (long)local_88 - (long)local_90;
            if (uVar9 == 0) {
              bVar10 = 0;
            }
            else {
              uVar2 = uVar9;
              if ((long)uVar9 < 0) {
                uVar2 = 0xffffffffffffffff;
              }
              if (0 < (long)uVar2) {
                uVar2 = 1;
              }
              uVar1 = (long)local_90 - (long)local_88;
              if ((long)local_90 - (long)local_88 <= (long)uVar9) {
                uVar1 = uVar9;
              }
              uVar9 = 0;
              bVar10 = 0;
              do {
                lVar7 = uVar9 * 4;
                uVar9 = uVar9 + 1;
                bVar10 = bVar10 | *(int *)((long)local_90 + lVar7) == iVar3;
              } while (uVar9 < uVar2 * (uVar1 >> 2));
            }
            if (local_c0 == (undefined4 *)0x0) {
              if ((DAT_00526b08 & 0xf) != 0) {
                FUN_0031c09c(&PTR_s_GuardianSceneRecoveryMgr_00526af8,1,
                             "{} surface data for surface {} not available",0x2c,
                             "CreateSceneVisualizerData",0x19,iVar3);
              }
            }
            else {
              local_d8 = (undefined8 *)0x0;
              local_d0 = (undefined8 *)0x0;
              local_c8 = (undefined8 *)0x0;
              lVar8 = *(long *)(local_c0 + 10);
              for (lVar7 = *(long *)(local_c0 + 8); lVar7 != lVar8; lVar7 = lVar7 + 0xc) {
                fVar12 = (float)FUN_002d1ec8(auStack_b0,lVar7);
                fVar13 = param_2 + (float)((ulong)local_a0 >> 0x20);
                param_2 = param_3 + local_98;
                local_e8 = CONCAT44(fVar13,fVar12 + (float)local_a0);
                local_e0 = param_2;
                if (local_d0 < local_c8) {
                  *(float *)(local_d0 + 1) = param_2;
                  *local_d0 = local_e8;
                  local_d0 = (undefined8 *)((long)local_d0 + 0xc);
                }
                else {
                  FUN_002d9200(&local_d8,&local_e8);
                }
              }
              (**(code **)(**(long **)(param_4 + 0x370) + 0x30))
                        (local_c0[0xe],*(long **)(param_4 + 0x370),iVar3,*local_c0,&local_d8,bVar10)
              ;
              if (local_d8 != (undefined8 *)0x0) {
                local_d0 = local_d8;
                operator_delete(local_d8);
              }
            }
            this = local_b8;
            if ((local_b8 != (__shared_weak_count *)0x0) &&
               (lVar7 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar7 == 0)) {
              (**(code **)(*(long *)this + 0x10))(this);
              std::__ndk1::__shared_weak_count::__release_weak(this);
            }
            if (puVar5 == (undefined4 *)0x0) break;
            uVar11 = uVar11 + 1;
            lVar7 = *(long *)(local_78 + 0x48);
          } while (uVar11 < (ulong)(*(long *)(local_78 + 0x50) - lVar7 >> 2));
          bVar6 = puVar5 != (undefined4 *)0x0;
        }
      }
      if (local_90 != (void *)0x0) {
        local_88 = local_90;
        operator_delete(local_90);
      }
      goto LAB_003689dc;
    }
    if ((DAT_00526b08 & 0xf) != 0) {
      FUN_00368cdc(&PTR_s_GuardianSceneRecoveryMgr_00526af8,1,
                   "Room Entity corrupted, mismatched number of {} surfaces & {} transforms",0x47,
                   lVar8,lVar7);
    }
  }
  bVar6 = false;
LAB_003689dc:
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)local_70 + 0x10))(local_70);
    std::__ndk1::__shared_weak_count::__release_weak(local_70);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return bVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0036c320  FUN_0036c320  size=240

void FUN_0036c320(long param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  undefined4 local_44;
  void *local_40;
  void *local_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  switch(param_3) {
  case 0:
    FUN_0036d4e4(param_1 + 0x100,param_2);
    break;
  case 1:
    local_40 = (void *)0x0;
    local_38 = (void *)0x0;
    local_30 = 0;
    FUN_0038c0e4(param_2,&local_40,&local_44);
    FUN_0036d4e4(local_44,param_1 + 0x100,&local_40);
    if (local_40 != (void *)0x0) {
      local_38 = local_40;
      operator_delete(local_40);
    }
    break;
  case 2:
    FUN_0036cbd0(param_1 + 0x100,param_2);
    break;
  case 3:
    break;
  case 4:
    FUN_0036d060(param_1 + 0x100,param_2);
    break;
  default:
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSceneVisualizerObject.cpp"
                 ,
                 "GuardianSceneVisualizerObject::BuildBody unknown mesh type, not building object body"
                );
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0036c430  FUN_0036c430  size=240

void FUN_0036c430(long param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  undefined4 local_44;
  void *local_40;
  void *local_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  switch(param_3) {
  case 0:
    FUN_0036d724(param_1 + 0x278,param_2);
    break;
  case 1:
    local_40 = (void *)0x0;
    local_38 = (void *)0x0;
    local_30 = 0;
    FUN_0038c0e4(param_2,&local_40,&local_44);
    FUN_0036d724(local_44,param_1 + 0x100,&local_40);
    if (local_40 != (void *)0x0) {
      local_38 = local_40;
      operator_delete(local_40);
    }
    break;
  case 2:
    FUN_0036ce2c(param_1 + 0x278,param_2);
    break;
  case 3:
    break;
  case 4:
    FUN_0036d2a0(param_1 + 0x278,param_2);
    break;
  default:
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSceneVisualizerObject.cpp"
                 ,
                 "GuardianSceneVisualizerObject::BuildOutline unknown mesh type, not building object outline"
                );
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0036c540  FUN_0036c540  size=168

void FUN_0036c540(long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5,undefined8 param_6)

{
  if (*(char *)(param_1 + 0x3f0) != '\0') {
    glEnable(0xb44);
  }
  FUN_0036d968(param_1 + 0x100,param_2,param_3,param_4,param_5,param_6);
  FUN_0036d968(param_1 + 0x278,param_2,param_3,param_4,param_5,param_6);
  if (*(char *)(param_1 + 0x3f0) != '\0') {
    glDisable(0xb44);
    return;
  }
  return;
}


// ==== 0036cbd0  FUN_0036cbd0  size=484

void FUN_0036cbd0(long param_1,long *param_2)

{
  long lVar1;
  ulong __n;
  void *pvVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  void *local_250;
  void *local_248;
  undefined1 auStack_238 [216];
  void *local_160;
  void *local_158;
  undefined8 local_150;
  ulong local_148;
  ulong local_140;
  void *local_138;
  char *local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (3 < (ulong)((param_2[1] - *param_2 >> 2) * -0x5555555555555555)) {
    memset(&local_148,0,0xd8);
    local_160 = (void *)0x0;
    local_158 = (void *)0x0;
    local_150 = 0;
    uStack_68 = 0;
    local_70 = (char *)0x0;
    uStack_58 = 0;
    uStack_60 = 0;
    local_50 = 0x3f800000;
    FUN_0039ead8(&local_148,&local_160,param_2,0,&local_70);
    FUN_002cb96c(&local_70);
    FUN_002cdd70(auStack_238,&local_148);
    FUN_002cdef8(&local_250,&local_160);
    FUN_002cdc94(param_1 + 8,auStack_238,&local_250,4);
    if (local_250 != (void *)0x0) {
      local_248 = local_250;
      operator_delete(local_250);
    }
    FUN_002cdfb4(auStack_238);
    if (local_160 != (void *)0x0) {
      local_158 = local_160;
      operator_delete(local_160);
    }
    FUN_002cdfb4(&local_148);
    goto LAB_0036cd80;
  }
  local_70 = 
  "void OVR::Guardian::GuardianSceneVisualizerObjectComponent::BuildBox(const std::vector<Vector3f> &)"
  ;
  uStack_68 = 99;
  auVar4 = FUN_002e2f90(&local_70);
  __n = auVar4._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar2 = (void *)((ulong)&local_148 | 1);
    local_148 = CONCAT71(local_148._1_7_,(char)(auVar4._8_4_ << 1));
    if (__n != 0) goto LAB_0036cd2c;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar2 = operator_new(uVar3);
    local_148 = uVar3 | 1;
    local_140 = __n;
    local_138 = pvVar2;
LAB_0036cd2c:
    memcpy(pvVar2,auVar4._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar2 + __n) = 0;
  pvVar2 = (void *)((ulong)&local_148 | 1);
  if ((local_148 & 1) != 0) {
    pvVar2 = local_138;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSceneVisualizerObjectComponent.cpp"
               ,"[%s] Invalid points.",pvVar2);
  if ((local_148 & 1) != 0) {
    operator_delete(local_138);
  }
LAB_0036cd80:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0036ce2c  FUN_0036ce2c  size=460

void FUN_0036ce2c(long param_1,long *param_2)

{
  long lVar1;
  ulong __n;
  void *pvVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  void *local_228;
  void *local_220;
  undefined1 auStack_210 [216];
  char *local_138;
  char *local_130;
  undefined8 local_128;
  ulong local_120;
  ulong local_118;
  void *local_110;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (3 < (ulong)((param_2[1] - *param_2 >> 2) * -0x5555555555555555)) {
    memset(&local_120,0,0xd8);
    local_138 = (char *)0x0;
    local_130 = (char *)0x0;
    local_128 = 0;
    FUN_0039f7b8(*(undefined4 *)(param_1 + 0x170),param_2,&local_120,&local_138,0);
    FUN_002cdd70(auStack_210,&local_120);
    FUN_002cdef8(&local_228,&local_138);
    FUN_002cdc94(param_1 + 8,auStack_210,&local_228,4);
    if (local_228 != (void *)0x0) {
      local_220 = local_228;
      operator_delete(local_228);
    }
    FUN_002cdfb4(auStack_210);
    if (local_138 != (char *)0x0) {
      local_130 = local_138;
      operator_delete(local_138);
    }
    FUN_002cdfb4(&local_120);
    goto LAB_0036cfc4;
  }
  local_138 = 
  "void OVR::Guardian::GuardianSceneVisualizerObjectComponent::BuildBoxOutline(const std::vector<Vector3f> &)"
  ;
  local_130 = (char *)0x6a;
  auVar4 = FUN_002e2f90(&local_138);
  __n = auVar4._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar2 = (void *)((ulong)&local_120 | 1);
    local_120 = CONCAT71(local_120._1_7_,(char)(auVar4._8_4_ << 1));
    if (__n != 0) goto LAB_0036cf70;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar2 = operator_new(uVar3);
    local_120 = uVar3 | 1;
    local_118 = __n;
    local_110 = pvVar2;
LAB_0036cf70:
    memcpy(pvVar2,auVar4._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar2 + __n) = 0;
  pvVar2 = (void *)((ulong)&local_120 | 1);
  if ((local_120 & 1) != 0) {
    pvVar2 = local_110;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSceneVisualizerObjectComponent.cpp"
               ,"[%s] Invalid points.",pvVar2);
  if ((local_120 & 1) != 0) {
    operator_delete(local_110);
  }
LAB_0036cfc4:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0036d060  FUN_0036d060  size=472

void FUN_0036d060(undefined8 param_1,long param_2,long *param_3)

{
  long lVar1;
  ulong __n;
  void *pvVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  void *local_238;
  void *local_230;
  undefined1 auStack_220 [216];
  char *local_148;
  char *local_140;
  undefined8 local_138;
  ulong local_130;
  ulong local_128;
  void *local_120;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (1 < (ulong)((param_3[1] - *param_3 >> 2) * -0x5555555555555555)) {
    memset(&local_130,0,0xd8);
    local_148 = (char *)0x0;
    local_140 = (char *)0x0;
    local_138 = 0;
    FUN_003a13c4(param_1,param_3,&local_130,&local_148,0);
    FUN_002cdd70(auStack_220,&local_130);
    FUN_002cdef8(&local_238,&local_148);
    FUN_002cdc94(param_2 + 8,auStack_220,&local_238,4);
    if (local_238 != (void *)0x0) {
      local_230 = local_238;
      operator_delete(local_238);
    }
    FUN_002cdfb4(auStack_220);
    if (local_148 != (char *)0x0) {
      local_140 = local_148;
      operator_delete(local_148);
    }
    FUN_002cdfb4(&local_130);
    goto LAB_0036d200;
  }
  local_148 = 
  "void OVR::Guardian::GuardianSceneVisualizerObjectComponent::BuildHorizontalPlane(const std::vector<Vector3f> &, float)"
  ;
  local_140 = (char *)0x76;
  auVar4 = FUN_002e2f90(&local_148);
  __n = auVar4._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar2 = (void *)((ulong)&local_130 | 1);
    local_130 = CONCAT71(local_130._1_7_,(char)(auVar4._8_4_ << 1));
    if (__n != 0) goto LAB_0036d1ac;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar2 = operator_new(uVar3);
    local_130 = uVar3 | 1;
    local_128 = __n;
    local_120 = pvVar2;
LAB_0036d1ac:
    memcpy(pvVar2,auVar4._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar2 + __n) = 0;
  pvVar2 = (void *)((ulong)&local_130 | 1);
  if ((local_130 & 1) != 0) {
    pvVar2 = local_120;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSceneVisualizerObjectComponent.cpp"
               ,"[%s] Invalid points.",pvVar2);
  if ((local_130 & 1) != 0) {
    operator_delete(local_120);
  }
LAB_0036d200:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0036d2a0  FUN_0036d2a0  size=476

void FUN_0036d2a0(undefined8 param_1,long param_2,long *param_3)

{
  long lVar1;
  ulong __n;
  void *pvVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  void *local_238;
  void *local_230;
  undefined1 auStack_220 [216];
  char *local_148;
  char *local_140;
  undefined8 local_138;
  ulong local_130;
  ulong local_128;
  void *local_120;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (1 < (ulong)((param_3[1] - *param_3 >> 2) * -0x5555555555555555)) {
    memset(&local_130,0,0xd8);
    local_148 = (char *)0x0;
    local_140 = (char *)0x0;
    local_138 = 0;
    FUN_003a168c(param_1,*(undefined4 *)(param_2 + 0x170),param_3,&local_130,&local_148,0);
    FUN_002cdd70(auStack_220,&local_130);
    FUN_002cdef8(&local_238,&local_148);
    FUN_002cdc94(param_2 + 8,auStack_220,&local_238,4);
    if (local_238 != (void *)0x0) {
      local_230 = local_238;
      operator_delete(local_238);
    }
    FUN_002cdfb4(auStack_220);
    if (local_148 != (char *)0x0) {
      local_140 = local_148;
      operator_delete(local_148);
    }
    FUN_002cdfb4(&local_130);
    goto LAB_0036d444;
  }
  local_148 = 
  "void OVR::Guardian::GuardianSceneVisualizerObjectComponent::BuildHorizontalPlaneOutline(const std::vector<Vector3f> &, float)"
  ;
  local_140 = (char *)0x7d;
  auVar4 = FUN_002e2f90(&local_148);
  __n = auVar4._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar2 = (void *)((ulong)&local_130 | 1);
    local_130 = CONCAT71(local_130._1_7_,(char)(auVar4._8_4_ << 1));
    if (__n != 0) goto LAB_0036d3f0;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar2 = operator_new(uVar3);
    local_130 = uVar3 | 1;
    local_128 = __n;
    local_120 = pvVar2;
LAB_0036d3f0:
    memcpy(pvVar2,auVar4._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar2 + __n) = 0;
  pvVar2 = (void *)((ulong)&local_130 | 1);
  if ((local_130 & 1) != 0) {
    pvVar2 = local_120;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSceneVisualizerObjectComponent.cpp"
               ,"[%s] Invalid points.",pvVar2);
  if ((local_130 & 1) != 0) {
    operator_delete(local_120);
  }
LAB_0036d444:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0036d4e4  FUN_0036d4e4  size=472

void FUN_0036d4e4(undefined8 param_1,long param_2,long *param_3)

{
  long lVar1;
  ulong __n;
  void *pvVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  void *local_238;
  void *local_230;
  undefined1 auStack_220 [216];
  char *local_148;
  char *local_140;
  undefined8 local_138;
  ulong local_130;
  ulong local_128;
  void *local_120;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (1 < (ulong)((param_3[1] - *param_3 >> 2) * -0x5555555555555555)) {
    memset(&local_130,0,0xd8);
    local_148 = (char *)0x0;
    local_140 = (char *)0x0;
    local_138 = 0;
    FUN_0039f51c(param_1,param_3,&local_130,&local_148,0);
    FUN_002cdd70(auStack_220,&local_130);
    FUN_002cdef8(&local_238,&local_148);
    FUN_002cdc94(param_2 + 8,auStack_220,&local_238,4);
    if (local_238 != (void *)0x0) {
      local_230 = local_238;
      operator_delete(local_238);
    }
    FUN_002cdfb4(auStack_220);
    if (local_148 != (char *)0x0) {
      local_140 = local_148;
      operator_delete(local_148);
    }
    FUN_002cdfb4(&local_130);
    goto LAB_0036d684;
  }
  local_148 = 
  "void OVR::Guardian::GuardianSceneVisualizerObjectComponent::BuildVerticalPlane(const std::vector<Vector3f> &, float)"
  ;
  local_140 = (char *)0x74;
  auVar4 = FUN_002e2f90(&local_148);
  __n = auVar4._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar2 = (void *)((ulong)&local_130 | 1);
    local_130 = CONCAT71(local_130._1_7_,(char)(auVar4._8_4_ << 1));
    if (__n != 0) goto LAB_0036d630;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar2 = operator_new(uVar3);
    local_130 = uVar3 | 1;
    local_128 = __n;
    local_120 = pvVar2;
LAB_0036d630:
    memcpy(pvVar2,auVar4._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar2 + __n) = 0;
  pvVar2 = (void *)((ulong)&local_130 | 1);
  if ((local_130 & 1) != 0) {
    pvVar2 = local_120;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSceneVisualizerObjectComponent.cpp"
               ,"[%s] Invalid points.",pvVar2);
  if ((local_130 & 1) != 0) {
    operator_delete(local_120);
  }
LAB_0036d684:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0036d724  FUN_0036d724  size=476

void FUN_0036d724(undefined8 param_1,long param_2,long *param_3)

{
  long lVar1;
  ulong __n;
  void *pvVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  void *local_238;
  void *local_230;
  undefined1 auStack_220 [216];
  char *local_148;
  char *local_140;
  undefined8 local_138;
  ulong local_130;
  ulong local_128;
  void *local_120;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (1 < (ulong)((param_3[1] - *param_3 >> 2) * -0x5555555555555555)) {
    memset(&local_130,0,0xd8);
    local_148 = (char *)0x0;
    local_140 = (char *)0x0;
    local_138 = 0;
    FUN_003a0e1c(param_1,*(undefined4 *)(param_2 + 0x170),param_3,&local_130,&local_148,0);
    FUN_002cdd70(auStack_220,&local_130);
    FUN_002cdef8(&local_238,&local_148);
    FUN_002cdc94(param_2 + 8,auStack_220,&local_238,4);
    if (local_238 != (void *)0x0) {
      local_230 = local_238;
      operator_delete(local_238);
    }
    FUN_002cdfb4(auStack_220);
    if (local_148 != (char *)0x0) {
      local_140 = local_148;
      operator_delete(local_148);
    }
    FUN_002cdfb4(&local_130);
    goto LAB_0036d8c8;
  }
  local_148 = 
  "void OVR::Guardian::GuardianSceneVisualizerObjectComponent::BuildVerticalPlaneOutline(const std::vector<Vector3f> &, float)"
  ;
  local_140 = (char *)0x7b;
  auVar4 = FUN_002e2f90(&local_148);
  __n = auVar4._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar2 = (void *)((ulong)&local_130 | 1);
    local_130 = CONCAT71(local_130._1_7_,(char)(auVar4._8_4_ << 1));
    if (__n != 0) goto LAB_0036d874;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar2 = operator_new(uVar3);
    local_130 = uVar3 | 1;
    local_128 = __n;
    local_120 = pvVar2;
LAB_0036d874:
    memcpy(pvVar2,auVar4._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar2 + __n) = 0;
  pvVar2 = (void *)((ulong)&local_130 | 1);
  if ((local_130 & 1) != 0) {
    pvVar2 = local_120;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSceneVisualizerObjectComponent.cpp"
               ,"[%s] Invalid points.",pvVar2);
  if ((local_130 & 1) != 0) {
    operator_delete(local_120);
  }
LAB_0036d8c8:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0036d968  FUN_0036d968  size=520

void FUN_0036d968(long param_1,long param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5
                 ,long param_6)

{
  mutex *this;
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined1 auStack_1e8 [248];
  undefined1 local_f0 [8];
  undefined4 uStack_e8;
  float fStack_e4;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  float local_d4;
  undefined8 local_d0;
  undefined4 uStack_c8;
  float fStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 local_a8 [2];
  undefined4 uStack_a0;
  float fStack_9c;
  undefined8 local_98;
  undefined4 uStack_90;
  float fStack_8c;
  undefined8 local_88;
  undefined4 uStack_80;
  float fStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  this = (mutex *)(param_1 + 8);
  std::__ndk1::mutex::lock(this);
  iVar1 = *(int *)(param_1 + 0x4c);
  std::__ndk1::mutex::unlock(this);
  if (iVar1 != 0) {
    uVar3 = ATrace_isEnabled();
    if ((uVar3 & 1) != 0) {
      ATrace_beginSection("GuardianSceneVisualizerObject::Draw");
    }
    FUN_002cec8c(local_a8,param_6);
    fStack_9c = *(float *)(param_6 + 0x10);
    fStack_8c = *(float *)(param_6 + 0x14);
    fStack_7c = *(float *)(param_6 + 0x18);
    uStack_e0 = local_98;
    local_d0 = local_88;
    uStack_b8 = uStack_70;
    uStack_c0 = local_78;
    _uStack_e8 = CONCAT44(fStack_9c + 0.0,uStack_a0);
    _uStack_d8 = CONCAT44(fStack_8c + *(float *)(param_2 + 0xc624),uStack_90);
    _uStack_c8 = CONCAT44(fStack_7c + 0.0,uStack_80);
    glUseProgram(*(undefined4 *)(param_1 + 0x68));
    glBindBufferBase(0x8a11,*(undefined4 *)(param_1 + 0x90),param_4);
    if (-1 < *(int *)(param_1 + 0x74)) {
      glUniform1i(*(int *)(param_1 + 0x74),param_5);
    }
    glUniformMatrix4fv(*(undefined4 *)(param_1 + 0x80),1,1,local_f0);
    glUniform4f(*(undefined4 *)(param_1 + 0x160),*(undefined4 *)(param_1 + 0x164),
                *(undefined4 *)(param_1 + 0x168),*(undefined4 *)(param_1 + 0x16c),
                *(undefined4 *)(param_1 + 0x98));
    glUseProgram(*(undefined4 *)(param_1 + 0x68));
    glLineWidth(0x3f800000);
    glGetIntegerv(0x80c9,local_a8);
    glGetIntegerv(0x80c8,&uStack_1ec);
    glGetIntegerv(0x80cb,&local_1f0);
    glGetIntegerv(0x80ca,&local_1f4);
    if (*(char *)(param_1 + 0x174) == '\0') {
      glBlendFunc(0x302,0x303);
    }
    else {
      glBlendFunc(0x302,0);
    }
    memcpy(auStack_1e8,(undefined4 *)(param_1 + 0x68),0xf8);
    FUN_002ce1a0(this,auStack_1e8);
    glBlendFuncSeparate(local_a8[0],uStack_1ec,local_1f0,local_1f4);
    if ((uVar3 & 1) != 0) {
      ATrace_endSection();
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00353cb8  random_device  size=112

/* std::__ndk1::random_device::random_device() */

void __thiscall std::__ndk1::random_device::random_device(random_device *this)

{
  long lVar1;
  basic_string local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_002ca5f0(local_40,"/dev/urandom");
  random_device(this,local_40);
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00352858  FUN_00352858  size=216

void FUN_00352858(long param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined8 local_13d0;
  random_device arStack_13c8 [8];
  ulong local_13c0 [624];
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::__ndk1::random_device::random_device(arStack_13c8);
  local_13c0[0] = std::__ndk1::random_device::operator()(arStack_13c8);
  local_13c0[0] = local_13c0[0] & 0xffffffff;
  lVar4 = 1;
  uVar3 = local_13c0[0];
  do {
    uVar3 = (ulong)((int)lVar4 + ((uint)(uVar3 >> 0x1e) ^ (uint)uVar3) * 0x6c078965);
    local_13c0[lVar4] = uVar3;
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0x270);
  local_40 = 0;
  local_13d0 = 0xffffffff00000000;
  iVar2 = FUN_00358978(&local_13d0,local_13c0,&local_13d0);
  while (*(int *)(param_1 + 700) = iVar2, iVar2 == 0) {
    iVar2 = FUN_00358978(&local_13d0,local_13c0,&local_13d0);
  }
  std::__ndk1::random_device::~random_device(arStack_13c8);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00352958  FUN_00352958  size=56

void FUN_00352958(long param_1)

{
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (param_1 + 0x158),"");
  FUN_002d2414(param_1 + 0x1a0);
  FUN_002d2414(param_1 + 0x1b8);
  return;
}


// ==== 00352ab8  FUN_00352ab8  size=128

bool FUN_00352ab8(long param_1)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  
  if (*(long **)(param_1 + 8) == (long *)0x0) {
    pcVar3 = "";
  }
  else {
    pcVar3 = (char *)(**(code **)(**(long **)(param_1 + 8) + 0x28))();
  }
  if (*pcVar3 == '\0') {
    bVar1 = false;
  }
  else {
    if (*(long **)(param_1 + 8) == (long *)0x0) {
      pcVar3 = "";
    }
    else {
      pcVar3 = (char *)(**(code **)(**(long **)(param_1 + 8) + 0x28))();
    }
    iVar2 = strcmp(pcVar3,"InvalidState");
    bVar1 = iVar2 != 0;
  }
  return bVar1;
}


// ==== 00354fc8  FUN_00354fc8  size=80

void FUN_00354fc8(long param_1)

{
  byte bVar1;
  long *plVar2;
  long lVar3;
  
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x140) + 0xa8))();
  lVar3 = *(long *)(param_1 + 8);
  plVar2 = *(long **)(lVar3 + 0x130);
  bVar1 = (**(code **)(*plVar2 + 0x58))(plVar2,4);
  *(byte *)(lVar3 + 0x2b9) = bVar1 & 1;
  return;
}


// ==== 00355018  FUN_00355018  size=12

void FUN_00355018(long param_1)

{
  *(undefined1 *)(*(long *)(param_1 + 8) + 0x2c9) = 0;
  return;
}


// ==== 00355024  FUN_00355024  size=12

char * FUN_00355024(void)

{
  return "SelectFurnishingTypeState";
}


// ==== 00355030  FUN_00355030  size=16

void FUN_00355030(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050e3e8;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 00355040  FUN_00355040  size=48

void FUN_00355040(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050e3e8;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 003553c4  FUN_003553c4  size=152

void FUN_003553c4(long param_1)

{
  long lVar1;
  long *plVar2;
  undefined1 local_3c [4];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x138) + 0x48))();
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x130);
  (**(code **)(*plVar2 + 0x368))(plVar2,1);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x130);
  local_3c[0] = 1;
  (**(code **)(*plVar2 + 0x280))(plVar2,local_3c);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035545c  FUN_0035545c  size=140

void FUN_0035545c(long param_1)

{
  long lVar1;
  long *plVar2;
  undefined1 local_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x130);
  (**(code **)(*plVar2 + 0x368))(plVar2,0);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x130);
  local_2c[0] = 0;
  (**(code **)(*plVar2 + 0x280))(plVar2,local_2c);
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x138) + 0xf8))();
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003554e8  FUN_003554e8  size=12

char * FUN_003554e8(void)

{
  return "DrawFurnishingState";
}


// ==== 003554f4  FUN_003554f4  size=16

void FUN_003554f4(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050e490;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 00355504  FUN_00355504  size=48

void FUN_00355504(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050e490;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 00355b20  FUN_00355b20  size=124

void FUN_00355b20(long param_1)

{
  uint uVar1;
  long *plVar2;
  
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x130);
  uVar1 = (**(code **)(*plVar2 + 0x58))(plVar2,4);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x140);
  (**(code **)(*plVar2 + 0xc0))(plVar2,~uVar1 & 1);
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x140) + 0x38))();
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x130);
                    /* WARNING: Could not recover jumptable at 0x00355b98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x370))(plVar2,1);
  return;
}


// ==== 00355b9c  FUN_00355b9c  size=112

void FUN_00355b9c(long param_1)

{
  byte bVar1;
  long *plVar2;
  long lVar3;
  
  *(undefined1 *)(*(long *)(param_1 + 8) + 0x2c8) = 0;
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x140) + 0x78))();
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x130);
  (**(code **)(*plVar2 + 0x370))(plVar2,0);
  lVar3 = *(long *)(param_1 + 8);
  plVar2 = *(long **)(lVar3 + 0x130);
  bVar1 = (**(code **)(*plVar2 + 0x58))(plVar2,4);
  *(byte *)(lVar3 + 0x2b9) = bVar1 & 1;
  return;
}


// ==== 00355c0c  FUN_00355c0c  size=12

char * FUN_00355c0c(void)

{
  return "DrawRoomboxState";
}


// ==== 00355c18  FUN_00355c18  size=16

void FUN_00355c18(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050e538;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 00355c28  FUN_00355c28  size=48

void FUN_00355c28(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050e538;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 00355dcc  FUN_00355dcc  size=20

void FUN_00355dcc(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00355ddc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x140) + 0xa8))();
  return;
}


// ==== 00355de0  FUN_00355de0  size=20

void FUN_00355de0(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00355df0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x140) + 0xb0))();
  return;
}


// ==== 00355df4  FUN_00355df4  size=12

char * FUN_00355df4(void)

{
  return "RefineWallsState";
}


// ==== 00355e00  FUN_00355e00  size=16

void FUN_00355e00(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050e5e0;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 00355e10  FUN_00355e10  size=48

void FUN_00355e10(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050e5e0;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 00355f38  FUN_00355f38  size=24

void FUN_00355f38(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0x140);
                    /* WARNING: Could not recover jumptable at 0x00355f4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0xc0))(plVar1,0);
  return;
}


// ==== 00355f50  FUN_00355f50  size=12

char * FUN_00355f50(void)

{
  return "RefineWallsEducationState";
}


// ==== 00355f5c  FUN_00355f5c  size=16

void FUN_00355f5c(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050e688;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 00355f6c  FUN_00355f6c  size=48

void FUN_00355f6c(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050e688;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 003561c8  FUN_003561c8  size=12

char * FUN_003561c8(void)

{
  return "RoomCaptureNUXState";
}


// ==== 003561d4  FUN_003561d4  size=16

void FUN_003561d4(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050e730;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 003561e4  FUN_003561e4  size=48

void FUN_003561e4(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050e730;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 00356214  FUN_00356214  size=412

void FUN_00356214(long param_1)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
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
  uVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x100) + 0x90))();
  if ((uVar4 & 1) == 0) {
    plVar6 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
    (**(code **)(*plVar6 + 0x60))(plVar6,0x56,7);
  }
  else {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"acknowledgeRoomCapturePrivacy");
  }
  lVar10 = *(long *)(param_1 + 8);
  bVar1 = *(byte *)(lVar10 + 0x158);
  uVar8 = *(ulong *)(lVar10 + 0x160);
  uVar9 = (ulong)(bVar1 >> 1);
  uVar4 = uVar9;
  if ((bVar1 & 1) != 0) {
    uVar4 = uVar8;
  }
  if (uVar4 == 0x1d) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(lVar10 + 0x158),0,0xffffffffffffffff,"roomCaptureAcknowledgePrivacy",0x1d
                      );
    if (iVar3 != 0) {
      bVar1 = *(byte *)(lVar10 + 0x158);
      uVar8 = *(ulong *)(lVar10 + 0x160);
      uVar9 = (ulong)(bVar1 >> 1);
      goto LAB_003562d4;
    }
    plVar6 = *(long **)(*(long *)(param_1 + 8) + 0x100);
    (**(code **)(*plVar6 + 0x98))(plVar6,1);
    uVar5 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "acknowledgeRoomCapturePrivacy";
  }
  else {
LAB_003562d4:
    if ((bVar1 & 1) != 0) {
      uVar9 = uVar8;
    }
    if ((uVar9 != 0x11) ||
       (iVar3 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)(lVar10 + 0x158),0,0xffffffffffffffff,"roomCaptureCancel",0x11),
       iVar3 != 0)) goto LAB_00356388;
    lVar10 = *(long *)(param_1 + 8);
    local_3c = *(undefined4 *)(lVar10 + 700);
    local_58 = (void *)0x0;
    local_50 = (void *)0x0;
    local_48 = 0;
    (**(code **)(**(long **)(lVar10 + 0x130) + 0x2b8))
              (*(long **)(lVar10 + 0x130),"oculus_guardian_room_capture_cancel",&local_3c,0x56,
               &local_58,*(undefined8 *)(lVar10 + 0x2d0));
    if (local_58 != (void *)0x0) {
      local_50 = local_58;
      operator_delete(local_58);
    }
    uVar5 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "roomCaptureEnd";
  }
  FUN_003dec5c(uVar5,pcVar7);
LAB_00356388:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003564a0  FUN_003564a0  size=12

char * FUN_003564a0(void)

{
  return "AcknowledgePrivacyState";
}


// ==== 003564ac  FUN_003564ac  size=16

void FUN_003564ac(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050e7d8;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 003564bc  FUN_003564bc  size=48

void FUN_003564bc(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050e7d8;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 00356920  FUN_00356920  size=12

char * FUN_00356920(void)

{
  return "RoomCaptureResetFloorHeightState";
}


// ==== 0035692c  FUN_0035692c  size=16

void FUN_0035692c(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050e880;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 0035693c  FUN_0035693c  size=48

void FUN_0035693c(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050e880;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 00356c08  FUN_00356c08  size=60

void FUN_00356c08(long param_1)

{
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x300))();
  *(undefined1 *)(*(long *)(param_1 + 8) + 0x2b9) = 1;
  return;
}


// ==== 00356c44  FUN_00356c44  size=12

void FUN_00356c44(long param_1)

{
  *(undefined2 *)(*(long *)(param_1 + 8) + 0x2ba) = 0;
  return;
}


// ==== 00356c50  FUN_00356c50  size=12

char * FUN_00356c50(void)

{
  return "RoomCaptureKOState";
}


// ==== 00356c5c  FUN_00356c5c  size=16

void FUN_00356c5c(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050e928;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 00356c6c  FUN_00356c6c  size=48

void FUN_00356c6c(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050e928;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 00356d84  FUN_00356d84  size=12

char * FUN_00356d84(void)

{
  return "RoomCaptureUpsellState";
}


// ==== 00356d90  FUN_00356d90  size=16

void FUN_00356d90(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050e9d0;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 00356da0  FUN_00356da0  size=48

void FUN_00356da0(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050e9d0;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 00357060  FUN_00357060  size=12

char * FUN_00357060(void)

{
  return "RoomCaptureModifyState";
}


// ==== 0035706c  FUN_0035706c  size=16

void FUN_0035706c(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050ea78;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 0035707c  FUN_0035707c  size=48

void FUN_0035707c(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050ea78;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 00357150  FUN_00357150  size=12

char * FUN_00357150(void)

{
  return "RoomCaptureModifyEducationState";
}


// ==== 0035715c  FUN_0035715c  size=16

void FUN_0035715c(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050eb20;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 0035716c  FUN_0035716c  size=48

void FUN_0035716c(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050eb20;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 00357674  FUN_00357674  size=68

void FUN_00357674(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0x130);
  (**(code **)(*plVar1 + 0x368))(plVar1,0);
                    /* WARNING: Could not recover jumptable at 0x003576b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x138) + 0xf8))();
  return;
}


// ==== 003576b8  FUN_003576b8  size=12

char * FUN_003576b8(void)

{
  return "RoomCaptureRefinementState";
}


// ==== 003576c4  FUN_003576c4  size=16

void FUN_003576c4(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050ebc8;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 003576d4  FUN_003576d4  size=48

void FUN_003576d4(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050ebc8;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 003577c4  FUN_003577c4  size=68

void FUN_003577c4(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0x130);
  (**(code **)(*plVar1 + 0x378))(plVar1,1);
                    /* WARNING: Could not recover jumptable at 0x00357804. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x2a8))();
  return;
}


// ==== 00357808  FUN_00357808  size=12

void FUN_00357808(long param_1)

{
  *(undefined1 *)(*(long *)(param_1 + 8) + 0x2b9) = 0;
  return;
}


// ==== 00357814  FUN_00357814  size=12

char * FUN_00357814(void)

{
  return "SceneRecoveryPlaceHolderState";
}


// ==== 00357820  FUN_00357820  size=16

void FUN_00357820(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050ec70;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 00357830  FUN_00357830  size=48

void FUN_00357830(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050ec70;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 00357adc  FUN_00357adc  size=12

char * FUN_00357adc(void)

{
  return "SceneRecoveryRelocFailedState";
}


// ==== 00357ae8  FUN_00357ae8  size=16

void FUN_00357ae8(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050ed18;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 00357af8  FUN_00357af8  size=48

void FUN_00357af8(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050ed18;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 00357db4  FUN_00357db4  size=188

void FUN_00357db4(long param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  basic_string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x350))();
  lVar3 = *(long *)(param_1 + 8);
  FUN_002ca5f0(local_50,&DAT_00232a58);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (lVar3 + 0x188),local_50);
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x130);
  (**(code **)(*plVar2 + 0x390))(plVar2,1);
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x148) + 0x50))();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00357e8c  FUN_00357e8c  size=24

void FUN_00357e8c(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0x130);
                    /* WARNING: Could not recover jumptable at 0x00357ea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x390))(plVar1,0);
  return;
}


// ==== 00357ea4  FUN_00357ea4  size=12

char * FUN_00357ea4(void)

{
  return "SceneRecoverySelectRoomState";
}


// ==== 00357eb0  FUN_00357eb0  size=16

void FUN_00357eb0(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050edc0;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 00357ec0  FUN_00357ec0  size=48

void FUN_00357ec0(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050edc0;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 00358270  FUN_00358270  size=144

void FUN_00358270(long param_1)

{
  long lVar1;
  long lVar2;
  basic_string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar2 = *(long *)(param_1 + 8);
  FUN_002ca5f0(local_50,&DAT_00232a58);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (lVar2 + 0x188),local_50);
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x350))();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035831c  FUN_0035831c  size=12

char * FUN_0035831c(void)

{
  return "RoomCaptureSelectRoomState";
}


// ==== 00358328  FUN_00358328  size=16

void FUN_00358328(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050ee68;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 00358338  FUN_00358338  size=48

void FUN_00358338(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050ee68;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 003586e0  FUN_003586e0  size=112

void FUN_003586e0(long param_1)

{
  long lVar1;
  long lVar2;
  basic_string local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar2 = *(long *)(param_1 + 8);
  FUN_002ca5f0(local_40,&DAT_00232a58);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (lVar2 + 0x188),local_40);
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035876c  FUN_0035876c  size=12

char * FUN_0035876c(void)

{
  return "RoomCaptureLabelRoomState";
}


// ==== 00358778  FUN_00358778  size=16

void FUN_00358778(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050ef10;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 00358788  FUN_00358788  size=48

void FUN_00358788(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050ef10;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 003599a0  FUN_003599a0  size=48

void FUN_003599a0(long param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0x10);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x18) = pvVar1;
    operator_delete(pvVar1);
  }
  FUN_002cfa48(param_1);
  return;
}


// ==== 003599d0  FUN_003599d0  size=828

void FUN_003599d0(long *param_1)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  undefined4 *puVar8;
  code *pcVar9;
  undefined4 *puVar10;
  long lVar11;
  ulong uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined8 *puStack_a8;
  undefined8 local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined8 local_88;
  undefined4 local_80;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  uVar3 = (**(code **)(*param_1 + 0x50))();
  if ((char)param_1[0x70] != '\0') {
    lVar7 = param_1[0x6c];
    (**(code **)(*(long *)param_1[4] + 0x2c8))
              (*(undefined4 *)(lVar7 + -0xc),*(undefined4 *)(lVar7 + -8),*(undefined4 *)(lVar7 + -4)
               ,0,0x3f800000,0);
  }
  uVar12 = (ulong)(uVar3 - 2);
  if (uVar3 - 2 == 0) {
    puVar8 = (undefined4 *)param_1[0x6b];
    plVar5 = *(long **)param_1[0x68];
    uVar13 = *puVar8;
    uVar14 = puVar8[1];
    uVar15 = puVar8[2];
    uVar16 = puVar8[3];
    uVar17 = puVar8[4];
    uVar18 = puVar8[5];
    pcVar9 = *(code **)(*plVar5 + 0x18);
  }
  else {
    if (uVar3 - 1 == 0) {
      puVar8 = (undefined4 *)param_1[0x6b];
      (**(code **)(**(long **)param_1[0x68] + 0x10))
                (*puVar8,puVar8[1],puVar8[2],0x3ba3d70a,*(long **)param_1[0x68],0,0x14);
      goto LAB_00359c58;
    }
    if (uVar3 < 3) goto LAB_00359c58;
    lVar11 = 0;
    uVar6 = 0;
    lVar7 = 0x2c;
    do {
      lVar1 = param_1[0x6b] + lVar7;
      (**(code **)(**(long **)(param_1[0x68] + lVar11) + 0x18))
                (*(undefined4 *)(lVar1 + -0x2c),*(undefined4 *)(lVar1 + -0x28),
                 *(undefined4 *)(lVar1 + -0x24),*(undefined4 *)(lVar1 + -0x20),
                 *(undefined4 *)(lVar1 + -0x1c),*(undefined4 *)(lVar1 + -0x18),0x3ba3d70a,
                 *(long **)(param_1[0x68] + lVar11),0x14);
      lVar1 = param_1[0x6b] + lVar7;
      (**(code **)(**(long **)(param_1[0x68] + lVar11) + 0x18))
                (*(undefined4 *)(lVar1 + -0x2c),*(undefined4 *)(lVar1 + -0x28),
                 *(undefined4 *)(lVar1 + -0x24),*(undefined4 *)(lVar1 + -0x14),
                 *(undefined4 *)(lVar1 + -0x10),*(undefined4 *)(lVar1 + -0xc),0x3ba3d70a,
                 *(long **)(param_1[0x68] + lVar11),0x14);
      plVar5 = *(long **)(param_1[0x68] + lVar11 + 0x10);
      puVar8 = (undefined4 *)(param_1[0x6b] + lVar7);
      (**(code **)(*plVar5 + 0x18))
                (puVar8[-8],puVar8[-7],puVar8[-6],puVar8[-2],puVar8[-1],*puVar8,0x3ba3d70a,plVar5,
                 0x14);
      puVar8 = (undefined4 *)(param_1[0x6b] + lVar7);
      uStack_98 = puVar8[-9];
      local_a0 = *(undefined8 *)(puVar8 + -0xb);
      plVar5 = *(long **)(param_1[0x68] + lVar11);
      local_8c = puVar8[-3];
      uStack_94 = (undefined4)*(undefined8 *)(puVar8 + -5);
      uStack_90 = (undefined4)((ulong)*(undefined8 *)(puVar8 + -5) >> 0x20);
      local_80 = *puVar8;
      local_88 = *(undefined8 *)(puVar8 + -2);
      local_b8 = operator_new(0x24);
      local_b0 = (undefined8 *)((long)local_b8 + 0x24);
      local_b8[1] = CONCAT44(uStack_94,uStack_98);
      *local_b8 = local_a0;
      local_b8[3] = local_88;
      local_b8[2] = CONCAT44(local_8c,uStack_90);
      *(undefined4 *)(local_b8 + 4) = local_80;
      puStack_a8 = local_b0;
      (**(code **)(*plVar5 + 0x20))(plVar5,&local_b8);
      if (local_b8 != (undefined8 *)0x0) {
        local_b0 = local_b8;
        operator_delete(local_b8);
      }
      uVar6 = uVar6 + 2;
      lVar7 = lVar7 + 0x18;
      lVar11 = lVar11 + 0x20;
    } while (uVar6 < uVar12);
    plVar5 = *(long **)(param_1[0x68] + uVar12 * 0x10);
    puVar10 = (undefined4 *)(param_1[0x6b] + uVar12 * 0xc);
    puVar8 = (undefined4 *)(param_1[0x6b] + (ulong)(uVar3 - 1) * 0xc);
    uVar13 = *puVar10;
    uVar14 = puVar10[1];
    uVar15 = puVar10[2];
    uVar16 = *puVar8;
    uVar17 = puVar8[1];
    uVar18 = puVar8[2];
    pcVar9 = *(code **)(*plVar5 + 0x18);
  }
  (*pcVar9)(uVar13,uVar14,uVar15,uVar16,uVar17,uVar18,0x3ba3d70a,plVar5,0x14);
LAB_00359c58:
  iVar4 = (**(code **)(*param_1 + 0x50))(param_1);
  if (iVar4 != 0) {
    lVar11 = 0;
    lVar7 = 0;
    uVar12 = 0;
    do {
      puVar8 = (undefined4 *)(param_1[0x6b] + lVar11);
      (**(code **)(**(long **)(param_1[0x68] + lVar7) + 8))
                (*puVar8,puVar8[1],puVar8[2],0x3c449ba6,*(long **)(param_1[0x68] + lVar7),0x14,0x14)
      ;
      uVar12 = uVar12 + 1;
      uVar6 = (**(code **)(*param_1 + 0x50))(param_1);
      lVar7 = lVar7 + 0x10;
      lVar11 = lVar11 + 0xc;
    } while (uVar12 < (uVar6 & 0xffffffff));
  }
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00359d2c  FUN_00359d2c  size=228

void FUN_00359d2c(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  __shared_weak_count *this;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  lVar2 = *(long *)(param_1 + 8);
  lVar5 = *(long *)(param_1 + 0x10);
  if (*(long *)(param_1 + 0x10) != lVar2) {
    lVar5 = 0;
    uVar6 = 0;
    do {
      (**(code **)(**(long **)(lVar2 + lVar5) + 0x50))();
      puVar1 = (undefined8 *)(*(long *)(param_1 + 8) + lVar5);
      this = (__shared_weak_count *)puVar1[1];
      *puVar1 = 0;
      puVar1[1] = 0;
      if ((this != (__shared_weak_count *)0x0) &&
         (lVar2 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar2 == 0)) {
        (**(code **)(*(long *)this + 0x10))(this);
        std::__ndk1::__shared_weak_count::__release_weak(this);
      }
      lVar2 = *(long *)(param_1 + 8);
      lVar4 = *(long *)(param_1 + 0x10);
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 0x38;
      uVar3 = (lVar4 - lVar2 >> 3) * 0x6db6db6db6db6db7;
    } while (uVar6 <= uVar3 && uVar3 - uVar6 != 0);
    while (lVar5 = lVar2, lVar4 != lVar2) {
      lVar4 = lVar4 + -0x38;
      FUN_003599a0(lVar4);
    }
  }
  *(long *)(param_1 + 0x10) = lVar5;
  *(undefined1 *)(param_1 + 0x381) = 0;
  return;
}


// ==== 00359e10  FUN_00359e10  size=32

void FUN_00359e10(long param_1)

{
  *(undefined2 *)(param_1 + 0x370) = 0;
  *(undefined1 *)(param_1 + 0x372) = 0;
  *(undefined1 *)(param_1 + 0x381) = 1;
  *(undefined8 *)(param_1 + 0x360) = *(undefined8 *)(param_1 + 0x358);
  *(undefined4 *)(param_1 + 0x338) = 0;
  return;
}


// ==== 003670e4  FUN_003670e4  size=1232

bool FUN_003670e4(undefined1 param_1 [16],float param_2,float param_3,long param_4,
                 undefined4 param_5)

{
  ulong uVar1;
  long lVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  undefined4 *puVar6;
  __shared_weak_count *p_Var7;
  bool bVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  undefined8 local_e8;
  float local_e0;
  undefined8 *local_d8;
  undefined8 *local_d0;
  undefined8 *local_c8;
  undefined4 *local_c0;
  __shared_weak_count *local_b8;
  undefined1 auStack_b0 [16];
  undefined8 local_a0;
  float local_98;
  int *local_90;
  int *local_88;
  long local_78;
  __shared_weak_count *local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  (**(code **)(**(long **)(param_4 + 0x10) + 0x1b0))(&local_78);
  if (local_78 == 0) {
    if ((DAT_00526b08 & 0xf) != 0) {
      FUN_0031c09c(&PTR_s_GuardianSceneRecoveryMgr_00526af8,1,"{} Room entity {} not available",0x1f
                   ,"CreateOrUpdateLivePreviewVisualizerData",0x27,param_5);
    }
    bVar8 = false;
    goto LAB_0036754c;
  }
  FUN_0031be34(&local_90,local_78 + 0x18);
  iVar9 = (**(code **)(**(long **)(param_4 + 0x380) + 0xa0))();
  lVar10 = *(long *)(local_78 + 0x48);
  bVar8 = *(long *)(local_78 + 0x50) == lVar10;
  if (iVar9 == 0) {
    if (!bVar8) {
      uVar13 = 0;
      do {
        iVar9 = *(int *)(lVar10 + uVar13 * 4);
        FUN_00313d30(auStack_b0,local_78 + 0x60,*(long *)(local_78 + 0x80) + uVar13 * 0x1c);
        (**(code **)(**(long **)(param_4 + 0x10) + 200))(&local_c0,*(long **)(param_4 + 0x10),iVar9)
        ;
        puVar6 = local_c0;
        uVar4 = (long)local_88 - (long)local_90;
        if (uVar4 == 0) {
          bVar8 = false;
        }
        else {
          uVar11 = uVar4;
          if ((long)uVar4 < 0) {
            uVar11 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar11) {
            uVar11 = 1;
          }
          uVar1 = (long)local_90 - (long)local_88;
          if ((long)local_90 - (long)local_88 <= (long)uVar4) {
            uVar1 = uVar4;
          }
          uVar11 = uVar11 * (uVar1 >> 2);
          if (uVar11 < 2) {
            uVar11 = 1;
          }
          if (*local_90 == iVar9) {
            bVar8 = true;
          }
          else {
            uVar1 = 1;
            do {
              uVar12 = uVar1;
              if (uVar11 == uVar12) break;
              uVar1 = uVar12 + 1;
            } while (local_90[uVar12] != iVar9);
            bVar8 = uVar12 < (ulong)((long)uVar4 >> 2);
          }
        }
        if (local_c0 == (undefined4 *)0x0) {
          if ((DAT_00526b08 & 0xf) != 0) {
            FUN_0031c09c(&PTR_s_GuardianSceneRecoveryMgr_00526af8,1,
                         "{} surface data for surface {} not available",0x2c,
                         "CreateOrUpdateLivePreviewVisualizerData",0x27,iVar9);
          }
        }
        else {
          local_d8 = (undefined8 *)0x0;
          local_d0 = (undefined8 *)0x0;
          local_c8 = (undefined8 *)0x0;
          lVar2 = *(long *)(local_c0 + 10);
          for (lVar10 = *(long *)(local_c0 + 8); lVar10 != lVar2; lVar10 = lVar10 + 0xc) {
            fVar14 = (float)FUN_002d1ec8(auStack_b0,lVar10);
            fVar15 = param_2 + (float)((ulong)local_a0 >> 0x20);
            param_2 = param_3 + local_98;
            local_e8 = CONCAT44(fVar15,fVar14 + (float)local_a0);
            local_e0 = param_2;
            if (local_d0 < local_c8) {
              *(float *)(local_d0 + 1) = param_2;
              *local_d0 = local_e8;
              local_d0 = (undefined8 *)((long)local_d0 + 0xc);
            }
            else {
              FUN_002d9200(&local_d8,&local_e8);
            }
          }
          (**(code **)(**(long **)(param_4 + 0x380) + 0x30))
                    (local_c0[0xe],*(long **)(param_4 + 0x380),iVar9,*local_c0,&local_d8,bVar8);
          if (local_d8 != (undefined8 *)0x0) {
            local_d0 = local_d8;
            operator_delete(local_d8);
          }
        }
        p_Var7 = local_b8;
        if ((local_b8 != (__shared_weak_count *)0x0) &&
           (lVar10 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar10 == 0)) {
          (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
        }
        if (puVar6 == (undefined4 *)0x0) break;
        uVar13 = uVar13 + 1;
        lVar10 = *(long *)(local_78 + 0x48);
      } while (uVar13 < (ulong)(*(long *)(local_78 + 0x50) - lVar10 >> 2));
      goto LAB_00367530;
    }
LAB_00367538:
    bVar8 = true;
  }
  else {
    if (bVar8) goto LAB_00367538;
    uVar13 = 0;
    do {
      uVar3 = *(undefined4 *)(lVar10 + uVar13 * 4);
      FUN_00313d30(auStack_b0,local_78 + 0x60,*(long *)(local_78 + 0x80) + uVar13 * 0x1c);
      (**(code **)(**(long **)(param_4 + 0x10) + 200))(&local_c0,*(long **)(param_4 + 0x10),uVar3);
      puVar6 = local_c0;
      if (local_c0 == (undefined4 *)0x0) {
        if ((DAT_00526b08 & 0xf) != 0) {
          FUN_0031c09c(&PTR_s_GuardianSceneRecoveryMgr_00526af8,1,
                       "{} surface data for surface {} not available",0x2c,
                       "CreateOrUpdateLivePreviewVisualizerData",0x27,uVar3);
        }
      }
      else {
        local_d8 = (undefined8 *)0x0;
        local_d0 = (undefined8 *)0x0;
        local_c8 = (undefined8 *)0x0;
        lVar2 = *(long *)(local_c0 + 10);
        for (lVar10 = *(long *)(local_c0 + 8); lVar10 != lVar2; lVar10 = lVar10 + 0xc) {
          fVar14 = (float)FUN_002d1ec8(auStack_b0,lVar10);
          fVar15 = param_2 + (float)((ulong)local_a0 >> 0x20);
          param_2 = param_3 + local_98;
          local_e8 = CONCAT44(fVar15,fVar14 + (float)local_a0);
          local_e0 = param_2;
          if (local_d0 < local_c8) {
            *(float *)(local_d0 + 1) = param_2;
            *local_d0 = local_e8;
            local_d0 = (undefined8 *)((long)local_d0 + 0xc);
          }
          else {
            FUN_002d9200(&local_d8,&local_e8);
          }
        }
        (**(code **)(**(long **)(param_4 + 0x380) + 0x40))
                  (*(long **)(param_4 + 0x380),uVar3,&local_d8);
        if (local_d8 != (undefined8 *)0x0) {
          local_d0 = local_d8;
          operator_delete(local_d8);
        }
      }
      p_Var7 = local_b8;
      if ((local_b8 != (__shared_weak_count *)0x0) &&
         (lVar10 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar10 == 0)) {
        (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
      }
      if (puVar6 == (undefined4 *)0x0) break;
      uVar13 = uVar13 + 1;
      lVar10 = *(long *)(local_78 + 0x48);
    } while (uVar13 < (ulong)(*(long *)(local_78 + 0x50) - lVar10 >> 2));
LAB_00367530:
    bVar8 = puVar6 != (undefined4 *)0x0;
  }
  if (local_90 != (int *)0x0) {
    local_88 = local_90;
    operator_delete(local_90);
  }
LAB_0036754c:
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar10 == 0)) {
    (**(code **)(*(long *)local_70 + 0x10))(local_70);
    std::__ndk1::__shared_weak_count::__release_weak(local_70);
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar8;
}


// ==== 003679f0  FUN_003679f0  size=776

void FUN_003679f0(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,long param_4,
                 undefined8 *param_5,ulong param_6)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined4 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  float local_178;
  float local_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  float local_120;
  float fStack_11c;
  float local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  float local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  cVar1 = *(char *)(param_4 + 0x394);
  if ((cVar1 == '\0') && ((param_6 & 1) != 0)) {
    *(undefined1 *)(param_4 + 0x394) = 1;
    if ((undefined8 *)(param_4 + 0x398) != param_5) {
      uVar3 = *param_5;
      *(undefined8 *)(param_4 + 0x3a0) = param_5[1];
      *(undefined8 *)(param_4 + 0x398) = uVar3;
      uVar3 = param_5[2];
      *(undefined4 *)(param_4 + 0x3b0) = *(undefined4 *)(param_5 + 3);
      *(undefined8 *)(param_4 + 0x3a8) = uVar3;
    }
    (**(code **)(**(long **)(param_4 + 0x370) + 0x80))(&local_c8);
    FUN_0035d15c(&local_130,&local_c8);
    uVar4 = (**(code **)(**(long **)(param_4 + 0x370) + 0x88))();
    *(undefined4 *)(param_4 + 0x3dc) = uVar4;
    *(undefined8 *)(param_4 + 0x3d4) = uStack_128;
    *(undefined8 *)(param_4 + 0x3cc) = local_130;
    *(undefined4 *)(param_4 + 0x3e0) = param_2;
    *(undefined4 *)(param_4 + 0x3e4) = param_3;
  }
  else if ((cVar1 == '\0') || ((param_6 & 1) == 0)) {
    if ((cVar1 != '\0') && ((param_6 & 1) == 0)) {
      *(undefined1 *)(param_4 + 0x394) = 0;
    }
  }
  else {
    uVar6 = *(undefined4 *)(param_4 + 0x39c);
    uVar8 = *(undefined4 *)(param_4 + 0x3a0);
    uVar10 = *(undefined4 *)(param_4 + 0x3a4);
    uVar12 = *(undefined4 *)(param_4 + 0x3a8);
    uVar13 = *(undefined4 *)(param_4 + 0x3b0);
    uVar4 = FUN_0038ca80(*(undefined4 *)(param_4 + 0x398));
    local_168 = *(undefined4 *)(param_5 + 1);
    uStack_164 = *(undefined4 *)((long)param_5 + 0xc);
    uStack_16c = *(undefined4 *)((long)param_5 + 4);
    uVar14 = *(undefined4 *)(param_5 + 2);
    uVar15 = *(undefined4 *)(param_5 + 3);
    local_170 = FUN_0038ca80(*(undefined4 *)param_5);
    local_13c = 0;
    local_15c = 0;
    local_160 = uVar14;
    local_158 = uVar15;
    local_150 = uVar4;
    uStack_14c = uVar6;
    local_148 = uVar8;
    uStack_144 = uVar10;
    local_140 = uVar12;
    local_138 = uVar13;
    FUN_0038cb04(&local_130,&local_150,&local_170);
    fVar5 = (float)FUN_0038ca28(SQRT(fStack_11c * fStack_11c + local_120 * local_120 +
                                     local_118 * local_118),0,0x3e4ccccd,0x3e99999a,0x3f800000);
    FUN_0033426c(&local_130,&local_174,0,0);
    uVar9 = 0x3f860a92;
    uVar11 = 0;
    FUN_0038ca28(ABS(local_174),0x3db2b8c2,0x3f860a92,0,0x3f800000);
    uStack_188 = *(undefined8 *)(param_4 + 0x3d4);
    local_190 = *(undefined8 *)(param_4 + 0x3cc);
    local_178 = *(float *)(param_4 + 0x3e4);
    local_180 = *(undefined8 *)(param_4 + 0x3dc);
    uStack_1a8 = *(undefined8 *)(param_4 + 0x3d4);
    uStack_1b0 = *(undefined8 *)(param_4 + 0x3cc);
    local_198 = *(undefined4 *)(param_4 + 0x3e4);
    local_1a0 = *(undefined8 *)(param_4 + 0x3dc);
    uVar7 = 0;
    uStack_1b8 = 0x3f80000000000000;
    local_1c0 = 0;
    uVar3 = FUN_00368038(&local_1c0,&local_130);
    FUN_0038cb98(&local_c8,uVar12,0,uVar13,uVar3,uVar7,uVar9,uVar11,&uStack_1b0);
    uStack_188 = uStack_c0;
    local_190 = local_c8;
    local_180 = CONCAT44((float)((ulong)local_b8 >> 0x20) + fStack_11c * fVar5,
                         (float)local_b8 + local_120 * fVar5);
    local_178 = local_b0 + local_118 * fVar5;
    FUN_002cec8c(&local_c8,&local_190);
    uStack_108 = uStack_c0;
    local_110 = local_c8;
    uStack_100 = local_b8;
    uStack_e8 = uStack_a0;
    local_f0 = local_a8;
    uStack_d8 = uStack_90;
    uStack_e0 = uStack_98;
    (**(code **)(**(long **)(param_4 + 0x370) + 0x68))(*(long **)(param_4 + 0x370),&local_110);
    (**(code **)(**(long **)(param_4 + 0x370) + 0x60))
              (local_180 & 0xffffffff,local_180._4_4_,local_178);
  }
  if (*(long *)(lVar2 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00367cf8  FUN_00367cf8  size=308

void FUN_00367cf8(long param_1)

{
  long lVar1;
  __shared_weak_count *this;
  long lVar2;
  undefined8 *puVar3;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_48 = 0;
  local_40 = 0;
  puVar3 = *(undefined8 **)(param_1 + 0x360);
  if (puVar3 < *(undefined8 **)(param_1 + 0x368)) {
    *(undefined4 *)(puVar3 + 1) = 0;
    *puVar3 = 0;
    *(long *)(param_1 + 0x360) = (long)puVar3 + 0xc;
  }
  else {
    FUN_002d9200(param_1 + 0x358,&local_48);
  }
  (**(code **)(**(long **)(param_1 + 800) + 0x10))(&local_48);
  puVar3 = *(undefined8 **)(param_1 + 0x348);
  if (puVar3 < *(undefined8 **)(param_1 + 0x350)) {
    *puVar3 = local_48;
    puVar3[1] = CONCAT44(uStack_3c,local_40);
    *(undefined8 **)(param_1 + 0x348) = puVar3 + 2;
  }
  else {
    FUN_002d2bec(param_1 + 0x340,&local_48);
    this = (__shared_weak_count *)CONCAT44(uStack_3c,local_40);
    if ((this != (__shared_weak_count *)0x0) &&
       (lVar2 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar2 == 0)) {
      (**(code **)(*(long *)this + 0x10))(this);
      std::__ndk1::__shared_weak_count::__release_weak(this);
    }
  }
  puVar3 = *(undefined8 **)(*(long *)(param_1 + 0x348) + -0x10);
  (**(code **)*puVar3)(DAT_0052dcd0,DAT_0052dcd4,DAT_0052dcd8,DAT_0052dcdc,puVar3,param_1 + 0x228,2)
  ;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00367e68  FUN_00367e68  size=464

void FUN_00367e68(long param_1)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  long *plVar6;
  float fVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_b8 [16];
  undefined8 local_a8;
  undefined4 local_a0;
  undefined1 auStack_98 [16];
  float local_88;
  float fStack_84;
  float local_80;
  char local_7c;
  undefined1 auStack_78 [64];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar6 = *(long **)(param_1 + 0x370);
  (**(code **)(*plVar6 + 0x78))(plVar6);
  (**(code **)(*plVar6 + 0x90))(plVar6);
  lVar3 = (**(code **)(**(long **)(param_1 + 0x18) + 0xd0))();
  fVar10 = *(float *)(lVar3 + 4);
  fVar9 = *(float *)(lVar3 + 0xc);
  if ((fVar10 < 0.0) || (fVar9 < 0.0)) {
    *(float *)(param_1 + 0x390) = *(float *)(param_1 + 0x390) + -0.01;
  }
  if ((0.0 < fVar10) || (0.0 < fVar9)) {
    *(float *)(param_1 + 0x390) = *(float *)(param_1 + 0x390) + 0.01;
  }
  local_a0 = 0;
  local_a8 = 0x3f80000000000000;
  FUN_0032c5b4(auStack_b8,&local_a8);
  plVar6 = *(long **)(param_1 + 0x370);
  FUN_002cec8c(auStack_78,auStack_b8);
  (**(code **)(*plVar6 + 0x68))(plVar6,auStack_78);
  plVar6 = *(long **)(param_1 + 0x370);
  if (*(char *)(param_1 + 0x3eb) == '\0') {
    (**(code **)(**(long **)(param_1 + 0x18) + 0x70))(auStack_98);
    pcVar5 = *(code **)(*plVar6 + 0x60);
    fVar9 = fStack_84 + DAT_0052dd10._4_4_;
    uVar8 = CONCAT44(fVar9,local_88 + (float)DAT_0052dd10);
    fVar10 = local_80 + DAT_0052dd18;
  }
  else {
    plVar4 = (long *)(**(code **)(**(long **)(param_1 + 0x18) + 0x68))();
    (**(code **)(*plVar4 + 8))(auStack_98);
    bVar2 = local_7c != '\0';
    fVar7 = 0.0;
    if (bVar2) {
      fVar7 = local_88;
    }
    fVar9 = 0.0;
    if (bVar2) {
      fVar9 = fStack_84;
    }
    fVar10 = 0.0;
    if (bVar2) {
      fVar10 = local_80;
    }
    pcVar5 = *(code **)(*plVar6 + 0x60);
    uVar8 = (ulong)(uint)(fVar7 + (float)DAT_0052dd10);
    fVar9 = fVar9 + DAT_0052dd10._4_4_;
    fVar10 = fVar10 + DAT_0052dd18;
  }
  (*pcVar5)(uVar8,fVar9,fVar10,plVar6);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00368038  FUN_00368038  size=136

float FUN_00368038(float param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = 1.0 - param_1;
  fVar3 = -param_1;
  if (0.0 <= param_2[1] * param_3[1] + *param_3 * *param_2 + param_3[2] * param_2[2] +
             param_3[3] * param_2[3]) {
    fVar3 = param_1;
  }
  fVar2 = param_3[1] * fVar3 + param_2[1] * fVar5;
  fVar1 = *param_3 * fVar3 + *param_2 * fVar5;
  fVar4 = param_3[3] * fVar3 + param_2[3] * fVar5;
  fVar3 = param_3[2] * fVar3 + param_2[2] * fVar5;
  fVar5 = SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3 + fVar4 * fVar4);
  fVar3 = 1.0 / fVar5;
  if (fVar5 == 0.0) {
    fVar3 = fVar5;
  }
  return fVar1 * fVar3;
}


// ==== 003680c0  FUN_003680c0  size=60

void FUN_003680c0(long *param_1)

{
  (**(code **)(*param_1 + 0x50))();
  (**(code **)(*(long *)param_1[0x70] + 0x28))();
  FUN_0036645c(param_1);
  return;
}


// ==== 003680fc  FUN_003680fc  size=16

void FUN_003680fc(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00368108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x370) + 0x28))();
  return;
}


// ==== 00368254  FUN_00368254  size=56

void FUN_00368254(long param_1)

{
  (**(code **)(**(long **)(param_1 + 0x380) + 0x28))();
  FUN_0036645c(param_1);
  FUN_00367cf8(param_1);
  return;
}


// ==== 0036828c  FUN_0036828c  size=356

void FUN_0036828c(long *param_1)

{
  long lVar1;
  long lVar2;
  long local_38;
  __shared_weak_count *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (**(code **)(*param_1 + 0x50))();
  (**(code **)(*param_1 + 0xa0))(param_1,*(undefined4 *)((long)param_1 + 0x3ec));
  (**(code **)(*(long *)param_1[2] + 0x1b0))
            (&local_38,(long *)param_1[2],*(undefined4 *)((long)param_1 + 0x3ec));
  if (local_38 == 0) {
    if ((DAT_00526b08 & 0xf) != 0) {
      FUN_0031c09c(&PTR_s_GuardianSceneRecoveryMgr_00526af8,1,"{} Room entity {} not available",0x1f
                   ,"ConfirmKeyWall",0xe,*(undefined4 *)((long)param_1 + 0x3ec));
    }
  }
  else {
    (**(code **)(*(long *)param_1[0x6e] + 0x90))
              (*(undefined4 *)(local_38 + 0x70),*(undefined4 *)(local_38 + 0x74),
               *(undefined4 *)(local_38 + 0x78));
    (**(code **)(*(long *)param_1[0x6e] + 0x60))
              (*(undefined4 *)(local_38 + 0x70),*(undefined4 *)(local_38 + 0x74),
               *(undefined4 *)(local_38 + 0x78));
    (**(code **)(*(long *)param_1[0x6e] + 0x70))((long *)param_1[0x6e],0);
    (**(code **)(*(long *)param_1[0x6e] + 0x58))(0x3c03126f);
    (**(code **)(*(long *)param_1[0x70] + 0x28))();
  }
  if ((local_30 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_30 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)local_30 + 0x10))(local_30);
    std::__ndk1::__shared_weak_count::__release_weak(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00368430  FUN_00368430  size=524

void FUN_00368430(undefined8 *param_1,undefined1 param_2 [16],float param_3,float param_4,
                 undefined4 param_5,long *param_6)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  float local_a0;
  float fStack_9c;
  float local_98;
  long local_88;
  __shared_weak_count *local_80;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  (**(code **)(*(long *)param_6[0x6e] + 0x80))(&local_88);
  FUN_0035d15c(&local_c0,&local_88);
  fVar4 = (float)(**(code **)(*(long *)param_6[0x6e] + 0x88))();
  fVar7 = param_3;
  fVar8 = param_4;
  fVar5 = (float)(**(code **)(*(long *)param_6[0x6e] + 0x98))();
  uStack_a8 = uStack_b8;
  local_b0 = local_c0;
  local_a0 = fVar4 - fVar5;
  fStack_9c = param_3 - fVar7;
  local_98 = param_4 - fVar8;
  (**(code **)(*(long *)param_6[2] + 0x1b0))
            (&local_88,(long *)param_6[2],*(undefined4 *)((long)param_6 + 0x3ec));
  if (local_88 == 0) {
    if ((DAT_00526b08 & 0xf) != 0) {
      FUN_0031c09c(&PTR_s_GuardianSceneRecoveryMgr_00526af8,1,"{} room entity {} not available",0x1f
                   ,"ConfirmRoom",0xb,*(undefined4 *)((long)param_6 + 0x3ec));
    }
  }
  else {
    fVar7 = (param_3 - fVar7) + *(float *)(local_88 + 0x74);
    fVar8 = (param_4 - fVar8) + *(float *)(local_88 + 0x78);
    *(float *)(local_88 + 0x70) = (fVar4 - fVar5) + *(float *)(local_88 + 0x70);
    *(float *)(local_88 + 0x74) = fVar7;
    *(float *)(local_88 + 0x78) = fVar8;
    uVar6 = FUN_002d1f54(&local_b0,local_88 + 0x60);
    *(undefined4 *)(local_88 + 0x60) = uVar6;
    *(float *)(local_88 + 100) = fVar7;
    *(float *)(local_88 + 0x68) = fVar8;
    *(undefined4 *)(local_88 + 0x6c) = param_5;
  }
  uVar2 = (**(code **)(*(long *)param_6[2] + 0x1a8))
                    ((long *)param_6[2],*(undefined4 *)((long)param_6 + 0x3ec));
  if (((uVar2 & 1) == 0) && ((DAT_00526b08 & 0xf) != 0)) {
    FUN_00333f78(&PTR_s_GuardianSceneRecoveryMgr_00526af8,1,
                 "{}: Failed to rebase the aligned room entity data",0x31,"ConfirmRoom",0xb);
  }
  (**(code **)(*param_6 + 0x48))(param_6);
  if (local_88 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    FUN_0031be34(param_1,local_88 + 0x48);
  }
  if ((local_80 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_80 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_80 + 0x10))(local_80);
    std::__ndk1::__shared_weak_count::__release_weak(local_80);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d7ca0  FUN_003d7ca0  size=12

char * FUN_003d7ca0(void)

{
  return "SceneRecovery";
}


// ==== 003d7d00  FUN_003d7d00  size=128

bool FUN_003d7d00(long param_1)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  
  if (*(long **)(param_1 + 8) == (long *)0x0) {
    pcVar3 = "";
  }
  else {
    pcVar3 = (char *)(**(code **)(**(long **)(param_1 + 8) + 0x28))();
  }
  if (*pcVar3 == '\0') {
    bVar1 = false;
  }
  else {
    if (*(long **)(param_1 + 8) == (long *)0x0) {
      pcVar3 = "";
    }
    else {
                    /* catch() { ... } // from try @ 003d7ccc with catch @ 003d7d44 */
                    /* catch() { ... } // from try @ 003d7c64 with catch @ 003d7d48 */
      pcVar3 = (char *)(**(code **)(**(long **)(param_1 + 8) + 0x28))();
    }
    iVar2 = strcmp(pcVar3,"SceneRecoveryInvalidState");
    bVar1 = iVar2 != 0;
  }
  return bVar1;
}


// ==== 003d7d80  FUN_003d7d80  size=16

void FUN_003d7d80(long param_1)

{
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (param_1 + 0x128),"");
  return;
}


// ==== 003d8534  FUN_003d8534  size=68

void FUN_003d8534(long param_1)

{
  long *plVar1;
  
                    /* try { // try from 003d8538 to 004d853f has its CatchHandler @ 003d87a8 */
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0x110);
  (**(code **)(*plVar1 + 0x378))(plVar1,0);
                    /* WARNING: Could not recover jumptable at 0x003d8574. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x118) + 0x48))();
  return;
}


// ==== 003d8578  FUN_003d8578  size=12

char * FUN_003d8578(void)

{
  return "SceneRecoveryInvalidState";
}


// ==== 003d8584  FUN_003d8584  size=16

void FUN_003d8584(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_005142f8;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 003d8594  FUN_003d8594  size=48

void FUN_003d8594(__shared_weak_count *param_1)

{
                    /* try { // try from 003d8598 to 004d85a3 has its CatchHandler @ 003d8754 */
                    /* try { // try from 003d85a4 to 004d85af has its CatchHandler @ 003d8728 */
  *(undefined ***)param_1 = &PTR_FUN_005142f8;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
                    /* try { // try from 003d85c0 to 004d85cf has its CatchHandler @ 003d8730 */
  operator_delete(param_1);
  return;
}


// ==== 003d8890  FUN_003d8890  size=92

void FUN_003d8890(long param_1)

{
  long *plVar1;
  
                    /* try { // try from 003d88a0 to 004d8a0f has its CatchHandler @ 003d88a0
                       catch() { ... } // from try @ 003d88a0 with catch @ 003d88a0
                       catch() { ... } // from try @ 003d8a20 with catch @ 003d88a0 */
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x118) + 0x58))();
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0x110);
  (**(code **)(*plVar1 + 0x380))(plVar1,1);
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0x110);
                    /* WARNING: Could not recover jumptable at 0x003d88e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x388))(plVar1,1);
  return;
}


// ==== 003d88ec  FUN_003d88ec  size=72

void FUN_003d88ec(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0x110);
  (**(code **)(*plVar1 + 0x380))(plVar1,0);
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0x110);
                    /* WARNING: Could not recover jumptable at 0x003d8930. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x388))(plVar1,0);
  return;
}


// ==== 003d8934  FUN_003d8934  size=12

char * FUN_003d8934(void)

{
  return "SceneRecoveryDrawWallState";
}


// ==== 003d8940  FUN_003d8940  size=16

void FUN_003d8940(__shared_weak_count *param_1)

{
  *(undefined **)param_1 = &DAT_005143a0;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 003d8950  FUN_003d8950  size=48

void FUN_003d8950(__shared_weak_count *param_1)

{
  *(undefined **)param_1 = &DAT_005143a0;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 003d8b78  FUN_003d8b78  size=68

void FUN_003d8b78(long param_1)

{
  long *plVar1;
  
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x118) + 0x68))();
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0x110);
                    /* WARNING: Could not recover jumptable at 0x003d8bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x388))(plVar1,1);
  return;
}


// ==== 003d8bbc  FUN_003d8bbc  size=24

void FUN_003d8bbc(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0x110);
                    /* WARNING: Could not recover jumptable at 0x003d8bd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x388))(plVar1,0);
  return;
}


// ==== 003d8bd4  FUN_003d8bd4  size=12

char * FUN_003d8bd4(void)

{
  return "SceneRecoveryConfirmRoomState";
}


// ==== 003d8be0  FUN_003d8be0  size=16

void FUN_003d8be0(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00514448;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 003d8bf0  FUN_003d8bf0  size=48

void FUN_003d8bf0(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00514448;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


