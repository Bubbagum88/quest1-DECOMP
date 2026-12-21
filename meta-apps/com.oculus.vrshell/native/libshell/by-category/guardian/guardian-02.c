// guardian part 2 of 3. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   002e5af4  GuardianEnvironment__FUN_002e5af4  [neighbor]
//   002e5e9c  GuardianEnvironment__FUN_002e5e9c  [neighbor]
//   002e6154  GuardianEnvironment__FUN_002e6154  [neighbor]
//   002e61a8  GuardianEnvironment::SetEnvironmentUri  [checklist]
//   002e62a4  GuardianEnvironment::SetMrFurnitureUri  [checklist]
//   002e8e5c  GuardianPtodFlow__FUN_002e8e5c  [neighbor]
//   00217632  GuardianQuickToggle::Invoke  [checklist]
//   0021797a  GuardianQuickToggle::GetVisualState  [checklist]
//   002d99e0  GuardianSdkClient::Connect  [checklist]
//   002dbd90  GuardianSdkClient::SetGuardianHitDialogNoWait  [checklist]
//   002dd0e0  GuardianSdkClient::ClearGuardianDataNoWait  [checklist]
//   002ddd28  GuardianSdkClient::SetConfigParamNoWait  [checklist]
//   002ddfe4  GuardianSdkClient::TransportSetConfigParam  [checklist]
//   002de49c  GuardianSdkClient::WriteSetConfigParamRequest  [checklist]
//   002de66c  GuardianSdkClient::StartGuardianSetupNoWait  [checklist]
//   002df998  GuardianSdkClient::SetGuardianMode  [checklist]
//   002e0378  GuardianSdkClient::SetLaserPoseOffsetNoWait  [checklist]
//   002d4960  GuardianSdkClientState::Ctor  [checklist]
//   002d23b4  GuardianSettingsConfig::FieldList  [checklist]
//   002e7474  GuardianSetupFlow::IsActive  [checklist]
//   002e74b8  GuardianSetupFlow::Deactivate  [checklist]
//   002e74f4  GuardianSetupFlow::GetName  [checklist]
//   002d1768  GuardianSurfaceData::FieldListShell  [checklist]
//   002d2228  GuardianSystemAndMapState::FieldList  [checklist]
//   0034cb70  MrIntrusionDetectionConfigV2::FieldList  [checklist]
//   00288334  MrServiceClient::SetGuardianBoundary  [checklist]
//   002883cc  MrServiceClient::SetGuardianSurfaces  [checklist]
//   00288464  MrServiceClient::SendGuardianEvent  [checklist]
//   00278a38  MrServiceClientOpenXr__FUN_00278a38  [source]
//   00278c60  MrServiceClientOpenXr__FUN_00278c60  [neighbor]
//   00278c94  MrServiceClientOpenXr__FUN_00278c94  [source]
//   002e783a  OverlayGuardianFlow::IsRequestingActivation  [checklist]
//   002e78f8  OverlayGuardianFlow::Deactivate  [checklist]
//   002e79a4  OverlayGuardianFlow::GetName  [checklist]
//   002e79dc  OverlayGuardianFlow::BeginFrame  [checklist]
//   002e7a46  OverlayGuardianFlow::EndFrame  [checklist]
//   002e7a68  OverlayGuardianFlow::ParseUri  [checklist]
//   002e7b44  OverlayGuardianFlow::CheckFocusTimeout  [checklist]
//   002e7b98  OverlayGuardianFlow::UpdatePrimaryPackage  [checklist]
//   002e8d92  PtodGuardianFlow::IsRequestingActivation  [checklist]
//   002e8db8  PtodGuardianFlow::Activate  [checklist]
//   002e8f0c  PtodGuardianFlow::GetName  [checklist]
//   002e8f38  PtodGuardianFlow::BeginFrame  [checklist]
//   002e8fb2  PtodGuardianFlow::EndFrame  [checklist]
//   002e8fd4  PtodGuardianFlow::CheckFocusTimeout  [checklist]
//   002e903c  PtodGuardianFlow::UpdatePrimaryPackage  [checklist]
//   003e909c  SubmitFrameRequest::FieldList  [checklist]
//   00289688  mr::MrFeatureOperationType  [tag]
//   00289da0  mr::MrFeatureOperationType  [tag]
//   0028d33c  mr::MrFeatureOperationType  [tag]
//   0034bef4  mr::MrPresentationRequest  [tag]
//   0034c0f0  mr::MrGenericIpcResponse  [tag]
//   0034c3bc  mr::MrPlayspaceScanOutput_IPC  [tag]
//   0034c70c  mr::MrPlayspaceScanResponse  [tag]
//   0034d874  mr::MrCompositionLayerSetStyleReq  [tag]
//   0034da48  mr::MrCompositionLayerSetHandsIntensityReq  [tag]
//   0034ddc4  mr::MrCompositionLayerSetUniformsReq  [tag]
//   0034dfe0  mr::MrPassthroughNamedShaderRequest  [tag]
//   0034e1a4  mr::MrPassthroughNamedShaderResponse  [tag]
//   0034e6cc  mr::MrTriangleMeshImmutableCreateRequest  [tag]
//   0034ea30  mr::MrTriangleMeshCreateRequest  [tag]
//   0034eba8  mr::MrTriangleMeshUpdateDataRequest  [tag]
//   0034ef20  mr::MrCompositionLayerGeometryInstanceRequest  [tag]
//   00217664  FUN_00217664  [none]
//   002178b0  FUN_002178b0  [none]
//   00217966  FUN_00217966  [none]
//   002884ec  FUN_002884ec  [none]
//   0028858c  FUN_0028858c  [none]
//   0028860c  FUN_0028860c  [none]
//   002886b0  FUN_002886b0  [none]
//   0028873c  FUN_0028873c  [none]
//   002887e0  FUN_002887e0  [none]
//   00288874  FUN_00288874  [none]
//   00288908  FUN_00288908  [none]
//   00288994  FUN_00288994  [none]
//   00288a20  FUN_00288a20  [none]
//   00288ab0  FUN_00288ab0  [none]
//   00288b40  FUN_00288b40  [none]
//   00288c14  FUN_00288c14  [none]
//   00288ca8  FUN_00288ca8  [none]
//   00288d78  FUN_00288d78  [none]
//   00288e0c  FUN_00288e0c  [none]
//   00288ea8  FUN_00288ea8  [none]
//   00288f40  FUN_00288f40  [none]
//   0028901c  FUN_0028901c  [none]
//   002890b0  FUN_002890b0  [none]
//   00289144  FUN_00289144  [none]
//   002891d8  FUN_002891d8  [none]
//   0028935c  FUN_0028935c  [none]
//   00289380  FUN_00289380  [none]
//   002894e4  FUN_002894e4  [none]
//   0028961c  FUN_0028961c  [none]
//   00289940  FUN_00289940  [none]
//   00289fa0  FUN_00289fa0  [none]
//   0028a470  FUN_0028a470  [none]
//   0028a784  FUN_0028a784  [none]
//   0028ac38  FUN_0028ac38  [none]
//   0028ae40  FUN_0028ae40  [none]
//   0028b36c  FUN_0028b36c  [none]
//   0028b5c8  FUN_0028b5c8  [none]
//   0028ba28  FUN_0028ba28  [none]

// ==== 002e5af4  FUN_002e5af4  size=822

bool FUN_002e5af4(int param_1,byte *param_2,byte *param_3,basic_string *param_4,byte *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  char *pcVar9;
  uint uVar10;
  uint *puVar11;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  int iVar12;
  uint uVar13;
  uint local_90;
  uint local_8c;
  uint local_88 [3];
  undefined8 local_7c;
  undefined8 uStack_74;
  uint local_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined1 local_54;
  uint local_50;
  undefined4 *puStack_4c;
  undefined4 local_48;
  int local_44;
  undefined4 *local_40;
  undefined4 *puStack_3c;
  uint local_38;
  uint uStack_34;
  uint local_30;
  uint uStack_2c;
  
  iVar2 = FUN_002e664e(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_2);
  iVar12 = *(int *)(param_1 + 8);
  if (iVar12 != iVar2) goto LAB_002e5e1a;
  uVar5 = *(uint *)(param_5 + 4);
  pbVar3 = *(byte **)(param_5 + 8);
  uVar13 = uVar5;
  if ((*param_5 & 1) == 0) {
    uVar5 = (uint)(*param_5 >> 1);
    pbVar3 = param_5 + 1;
    uVar13 = uVar5;
  }
  for (; 3 < uVar5; uVar5 = uVar5 - 4) {
    iVar6 = *(int *)pbVar3;
    pbVar3 = pbVar3 + 4;
    uVar13 = (iVar6 * 0x5bd1e995 ^ (uint)(iVar6 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
             uVar13 * 0x5bd1e995;
  }
  if (uVar5 == 1) {
LAB_002e5b78:
    uVar13 = (*pbVar3 ^ uVar13) * 0x5bd1e995;
  }
  else {
    if (uVar5 == 2) {
LAB_002e5b72:
      uVar13 = uVar13 ^ (uint)pbVar3[1] << 8;
      goto LAB_002e5b78;
    }
    if (uVar5 == 3) {
      uVar13 = uVar13 ^ (uint)pbVar3[2] << 0x10;
      goto LAB_002e5b72;
    }
  }
  uVar5 = *(uint *)(param_2 + 4);
  pbVar3 = *(byte **)(param_2 + 8);
  uVar10 = uVar5;
  if ((*param_2 & 1) == 0) {
    uVar5 = (uint)(*param_2 >> 1);
    pbVar3 = param_2 + 1;
    uVar10 = uVar5;
  }
  for (; 3 < uVar5; uVar5 = uVar5 - 4) {
    iVar6 = *(int *)pbVar3;
    pbVar3 = pbVar3 + 4;
    uVar10 = (iVar6 * 0x5bd1e995 ^ (uint)(iVar6 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
             uVar10 * 0x5bd1e995;
  }
  if (uVar5 == 1) {
LAB_002e5bd2:
    uVar10 = (*pbVar3 ^ uVar10) * 0x5bd1e995;
  }
  else {
    if (uVar5 == 2) {
LAB_002e5bcc:
      uVar10 = uVar10 ^ (uint)pbVar3[1] << 8;
      goto LAB_002e5bd2;
    }
    if (uVar5 == 3) {
      uVar10 = uVar10 ^ (uint)pbVar3[2] << 0x10;
      goto LAB_002e5bcc;
    }
  }
  puStack_4c = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_50 = 0;
  local_40 = (undefined4 *)0x0;
  local_90 = 0xffffffff;
  local_8c = 0xffffffff;
  local_54 = 1;
  local_58 = 0x3f800000;
  uStack_60 = 0x3f800000;
  uStack_5c = 0x3f800000;
  local_88[0] = 0;
  local_88[1] = 0;
  local_88[2] = 0;
  local_30 = 0;
  uStack_2c = 0;
  puStack_3c = puStack_4c;
  local_38 = local_48;
  uStack_34 = local_44;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            local_88,param_2);
  local_8c = 0;
  local_90 = (uVar13 ^ uVar13 >> 0xd) * 0x5bd1e995;
  local_90 = local_90 ^ local_90 >> 0xf;
  uVar5 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
  local_90 = local_90 ^ (uVar5 ^ uVar5 >> 0xf) + local_90 * 0x40 + (local_90 >> 2) + 0x9e3779b9;
  if (local_40 < puStack_3c) {
    *local_40 = 0;
    local_40[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_40[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_40[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_40[4] = 0;
    local_40[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_40[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_40[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined1 *)(local_40 + 3) = 1;
    local_40[6] = 0;
    local_40[8] = 0;
    local_40[9] = 0;
    local_40[5] = 0;
    local_40[4] = 0;
    local_40 = local_40 + 10;
  }
  else {
    FUN_0019653c(&local_44);
  }
  puVar1 = local_40;
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (local_40 + -10);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(this,param_4);
  puVar4 = (undefined4 *)puVar1[-5];
  if (puVar4 < (undefined4 *)puVar1[-4]) {
    puVar4[4] = 0;
    puVar8 = puVar4 + 6;
    *puVar4 = 0;
    puVar4[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar4[5] = 0;
    puVar1[-5] = puVar8;
  }
  else {
    FUN_00196884(puVar1 + -6);
    puVar8 = (undefined4 *)puVar1[-5];
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((char *)(puVar8 + -6));
  pcVar9 = (char *)(puVar8 + -3);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar9);
  pbVar3 = *(byte **)(param_3 + 8);
  if ((*param_3 & 1) == 0) {
    pbVar3 = param_3 + 1;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(pcVar9,(uint)pbVar3);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(pcVar9);
  FUN_001966f8(this);
  if ((int)local_40 - local_44 == 0) {
    local_38 = 0;
  }
  else {
    uVar5 = 0;
    local_38 = 0;
    piVar7 = (int *)(local_44 + 0x20);
    do {
      uVar5 = uVar5 + 1;
      local_38 = local_38 ^ local_38 * 0x40 + -0x61c88647 + (local_38 >> 2) + *piVar7;
      piVar7 = piVar7 + 10;
    } while (uVar5 < (uint)(((int)local_40 - local_44 >> 3) * -0x33333333));
  }
  uStack_34 = 0;
  FUN_001960ec(&local_90);
  puVar11 = *(uint **)(param_1 + 8);
  if (puVar11 < *(uint **)(param_1 + 0xc)) {
    *puVar11 = local_90;
    puVar11[1] = local_8c;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)(puVar11 + 2));
    *(ulonglong *)((int)puVar11 + 0x2d) =
         CONCAT17((undefined1)uStack_5c,CONCAT43(uStack_60,uStack_64._1_3_));
    *(ulonglong *)((int)puVar11 + 0x35) = CONCAT17(local_54,CONCAT43(local_58,uStack_5c._1_3_));
    puVar11[9] = local_6c;
    puVar11[10] = uStack_68;
    puVar11[0xb] = uStack_64;
    puVar11[0xc] = uStack_60;
    *(undefined8 *)(puVar11 + 5) = local_7c;
    *(undefined8 *)(puVar11 + 7) = uStack_74;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)(puVar11 + 0x10));
    FUN_002e69a8(puVar11 + 0x13,&local_44);
    puVar11[0x16] = local_38;
    puVar11[0x17] = uStack_34;
    puVar11[0x18] = local_30;
    puVar11[0x19] = uStack_2c;
    *(uint **)(param_1 + 8) = puVar11 + 0x1a;
  }
  else {
    FUN_002e6710((undefined4 *)(param_1 + 4),&local_90);
  }
  if (local_44 != 0) {
    FUN_00195e6e(&local_44);
    __wrap__ZdlPv(local_44);
  }
  if ((local_50 & 1) != 0) {
    __wrap__ZdlPv(local_48);
  }
  if ((local_88[0] & 1) != 0) {
    __wrap__ZdlPv(local_88[2]);
  }
LAB_002e5e1a:
  return iVar12 == iVar2;
}


// ==== 002e5e9c  FUN_002e5e9c  size=654

bool FUN_002e5e9c(int param_1,undefined4 param_2,basic_string *param_3,basic_string *param_4,
                 basic_string *param_5,basic_string *param_6,undefined4 param_7)

{
  int iVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  int iVar2;
  undefined8 *puVar3;
  uint local_1c8;
  undefined4 uStack_1c4;
  undefined4 local_1c0;
  undefined8 local_1b8;
  undefined4 local_1b0;
  undefined1 auStack_1ac [68];
  undefined8 local_168;
  undefined4 local_160;
  undefined8 local_15c;
  undefined4 local_154;
  undefined8 local_150;
  undefined4 local_148;
  undefined1 local_140;
  undefined8 local_13c;
  undefined4 local_134;
  undefined8 local_130;
  undefined4 uStack_128;
  undefined4 local_124;
  undefined4 uStack_120;
  undefined8 uStack_11c;
  undefined1 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined1 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined1 auStack_e4 [64];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined1 local_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined1 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar1 = FUN_002e6b44(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_2);
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == iVar1) {
    this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           FUN_002e6bfc(&local_f0);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=(this,param_3);
    local_a4 = param_7;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              &local_a0,param_4);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              &local_88,param_5);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              &local_94,param_6);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)&local_1c8);
    local_1b8 = CONCAT44(uStack_ec,local_f0);
    local_1b0 = local_e8;
    local_f0 = 0;
    uStack_ec = 0;
    local_e8 = 0;
    memcpy(auStack_1ac,auStack_e4,0x44);
    local_148 = local_80;
    local_168 = CONCAT44(uStack_9c,local_a0);
    local_160 = local_98;
    local_15c = CONCAT44(uStack_90,local_94);
    local_13c = CONCAT44(uStack_70,local_74);
    local_140 = local_78;
    local_150 = CONCAT44(uStack_84,local_88);
    local_134 = local_6c;
    uStack_120 = uStack_58;
    uStack_11c = uStack_54;
    local_110 = local_48;
    local_10c = local_44;
    local_108 = local_40;
    local_104 = local_3c;
    local_100 = local_38;
    local_fc = local_34;
    local_f8 = local_30;
    local_a0 = 0;
    uStack_9c = 0;
    local_98 = 0;
    local_f4 = local_2c;
    puVar3 = *(undefined8 **)(param_1 + 8);
    local_154 = local_8c;
    local_94 = 0;
    uStack_90 = 0;
    local_8c = 0;
    local_88 = 0;
    uStack_84 = 0;
    local_80 = 0;
    local_74 = 0;
    uStack_70 = 0;
    local_6c = 0;
    local_130 = local_68;
    uStack_128 = uStack_60;
    local_124 = local_5c;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    if (puVar3 < *(undefined8 **)(param_1 + 0xc)) {
      *(undefined4 *)(puVar3 + 1) = local_1c0;
      *puVar3 = CONCAT44(uStack_1c4,local_1c8);
      *(undefined4 *)(puVar3 + 3) = local_1b0;
      puVar3[2] = local_1b8;
      local_1b8 = 0;
      local_1b0 = 0;
      local_1c8 = 0;
      uStack_1c4 = 0;
      local_1c0 = 0;
      memcpy((void *)((int)puVar3 + 0x1c),auStack_1ac,0x44);
      *(undefined4 *)(puVar3 + 0xd) = local_160;
      puVar3[0xc] = local_168;
      *(undefined4 *)((int)puVar3 + 0x74) = local_154;
      *(undefined8 *)((int)puVar3 + 0x6c) = local_15c;
      *(undefined4 *)(puVar3 + 0x10) = local_148;
      puVar3[0xf] = local_150;
      *(undefined1 *)(puVar3 + 0x11) = local_140;
      *(undefined4 *)((int)puVar3 + 0x94) = local_134;
      *(undefined8 *)((int)puVar3 + 0x8c) = local_13c;
      puVar3[0x13] = local_130;
      puVar3[0x14] = CONCAT44(local_124,uStack_128);
      *(ulonglong *)((int)puVar3 + 0xa4) = CONCAT44(uStack_120,local_124);
      *(undefined8 *)((int)puVar3 + 0xac) = uStack_11c;
      *(undefined4 *)((int)puVar3 + 0xbc) = 0;
      *(undefined1 *)(puVar3 + 0x17) = local_110;
      *(undefined4 *)((int)puVar3 + 0xbc) = local_10c;
      *(undefined4 *)(puVar3 + 0x18) = 0;
      *(undefined4 *)(puVar3 + 0x18) = local_108;
      *(undefined4 *)((int)puVar3 + 0xc4) = 0;
      *(undefined4 *)((int)puVar3 + 0xc4) = local_104;
      *(undefined4 *)((int)puVar3 + 0xcc) = 0;
      *(undefined1 *)(puVar3 + 0x19) = local_100;
      *(undefined4 *)((int)puVar3 + 0xcc) = local_fc;
      *(undefined4 *)(puVar3 + 0x1a) = 0;
      *(undefined4 *)(puVar3 + 0x1a) = local_f8;
      *(undefined4 *)((int)puVar3 + 0xd4) = 0;
      *(undefined4 *)((int)puVar3 + 0xd4) = local_f4;
      local_168 = 0;
      local_160 = 0;
      local_15c = 0;
      local_154 = 0;
      local_150 = 0;
      local_148 = 0;
      local_13c = 0;
      local_134 = 0;
      local_10c = 0;
      local_108 = 0;
      local_104 = 0;
      *(undefined8 **)(param_1 + 8) = puVar3 + 0x1b;
      local_fc = 0;
      local_f8 = 0;
      local_f4 = 0;
    }
    else {
      FUN_002e6d0c((undefined4 *)(param_1 + 4),&local_1c8);
    }
    FUN_00195134(&local_1b8);
    if ((local_1c8 & 1) != 0) {
      __wrap__ZdlPv(local_1c0);
    }
    FUN_00195134(&local_f0);
  }
  return iVar2 == iVar1;
}


// ==== 002e6154  FUN_002e6154  size=76

float FUN_002e6154(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_2c [20];
  float local_18;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x30))();
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x8c))(auStack_2c,*(int **)(param_1 + 4),4);
    return local_18 + *(float *)(param_2 + 0x2c) + DAT_006cd9ec;
  }
  return 0.0;
}


// ==== 002e61a8  FUN_002e61a8  size=152

void FUN_002e61a8(int param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte local_2c [8];
  undefined4 local_24;
  byte *local_20;
  byte *local_1c;
  
  FUN_001a8286(&local_20,param_1 + 0xc);
  if (local_20 != local_1c) {
    pbVar2 = local_20;
    do {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_2c);
      FUN_002e59a0(param_1,local_2c);
      if ((local_2c[0] & 1) != 0) {
        __wrap__ZdlPv(local_24);
      }
      pbVar2 = pbVar2 + 0xc;
    } while (pbVar2 != local_1c);
  }
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
  }
  else {
    pbVar2 = *(byte **)(param_2 + 8);
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianEnvironment.cpp",
               "Updating environment Uri %s",pbVar2);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 0x18),param_2);
  pbVar2 = local_20;
  *(undefined4 *)(param_1 + 0x48) = 5;
  if (local_20 != (byte *)0x0) {
    while (pbVar1 = local_1c, pbVar1 != pbVar2) {
      local_1c = pbVar1 + -0xc;
      if ((*local_1c & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
      }
    }
    local_1c = pbVar2;
    __wrap__ZdlPv(local_20);
  }
  return;
}


// ==== 002e62a4  FUN_002e62a4  size=216

void FUN_002e62a4(int param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  byte local_2c [8];
  undefined4 local_24;
  byte *local_20;
  byte *local_1c;
  
  FUN_001a8286(&local_20,param_1 + 0xc);
  if (local_20 != local_1c) {
    pbVar3 = local_20;
    do {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_2c);
      FUN_002e59a0(param_1,local_2c);
      if ((local_2c[0] & 1) != 0) {
        __wrap__ZdlPv(local_24);
      }
      pbVar3 = pbVar3 + 0xc;
    } while (pbVar3 != local_1c);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 0x24),param_2);
  pbVar3 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianEnvironment.cpp",
               "Updating MR Furniture Uri is %s",pbVar3);
  local_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  iVar2 = thunk_FUN_004fdba4(param_2,param_1 + 0x30,&local_38);
  if (iVar2 == 0) {
    iVar2 = local_30;
    if ((local_38 & 1) == 0) {
      iVar2 = (int)&local_38 + 1;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianEnvironment.cpp",
                 "Error parsing MRFurniture JSON: %s",iVar2);
  }
  else {
    *(undefined4 *)(param_1 + 0x48) = 5;
  }
  if ((local_38 & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  pbVar3 = local_20;
  if (local_20 != (byte *)0x0) {
    while (pbVar1 = local_1c, pbVar1 != pbVar3) {
      local_1c = pbVar1 + -0xc;
      if ((*local_1c & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
      }
    }
    local_1c = pbVar3;
    __wrap__ZdlPv(local_20);
  }
  return;
}


// ==== 002e8e5c  FUN_002e8e5c  size=6

void FUN_002e8e5c(int param_1)

{
  *(undefined1 *)(param_1 + 0x19) = 0;
  return;
}


// ==== 00217632  FUN_00217632  size=50

void FUN_00217632(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_002d7c54(*(undefined4 *)(param_1 + 0x14));
  if (iVar1 != 1) {
    iVar1 = FUN_002d62de(*(undefined4 *)(param_1 + 0x14));
    if (iVar1 == 0) {
      uVar2 = 100;
    }
    else {
      uVar2 = 0;
    }
    FUN_002d7fce(*(undefined4 *)(param_1 + 0x14),uVar2);
    return;
  }
  FUN_002d8c36();
  return;
}


// ==== 0021797a  FUN_0021797a  size=20

undefined4 FUN_0021797a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_002d7c54(*(undefined4 *)(param_1 + 0x14));
  uVar2 = 1;
  if (iVar1 == 1) {
    uVar2 = 2;
  }
  return uVar2;
}


// ==== 002d99e0  FUN_002d99e0  size=404

bool FUN_002d99e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  
  if (*(char *)(param_1 + 0xc) == '\0') {
    local_2c = 0x26;
    local_28 = param_2;
    uStack_24 = param_3;
    local_20 = param_4;
    iVar1 = FUN_0047cad0(&local_2c);
    *(bool *)(param_1 + 0xc) = iVar1 == 0;
    if (iVar1 != 0) {
      return false;
    }
  }
  FUN_0047cc88("com.oculus.guardian","com.oculus.vrguardianservice.VrGuardianService");
  FUN_0047cc88("com.oculus.guardian","com.oculus.vrguardianservice.VrGuardianUserService");
  iVar1 = FUN_00272f9c(param_1,param_2,param_3,param_4,"com.oculus.guardian",
                       "com.oculus.vrguardianservice","guardianserver");
  if (iVar1 != 0) {
    FUN_002d9b88(param_1 + 0x80,*(undefined4 *)(param_1 + 8));
    FUN_002d9bf0(param_1 + 0xb0,*(undefined4 *)(param_1 + 8));
    FUN_002d9c58(param_1 + 0xd4,*(undefined4 *)(param_1 + 8));
    FUN_002d9c58(param_1 + 500,*(undefined4 *)(param_1 + 8));
    FUN_002d9bf0(param_1 + 0x314,*(undefined4 *)(param_1 + 8));
    FUN_002d9bf0(param_1 + 0x338,*(undefined4 *)(param_1 + 8));
    FUN_002732e4(param_1 + 0x35c,*(undefined4 *)(param_1 + 8));
    FUN_002d9bf0(param_1 + 0x388,*(undefined4 *)(param_1 + 8));
    FUN_002d9ccc(param_1 + 0x3ac,*(undefined4 *)(param_1 + 8));
    FUN_002d9d38(param_1 + 0x410,*(undefined4 *)(param_1 + 8));
    FUN_002d9bf0(param_1 + 0x45c,*(undefined4 *)(param_1 + 8));
    FUN_002732e4(param_1 + 0x480,*(undefined4 *)(param_1 + 8));
    FUN_002d9bf0(param_1 + 0x4ac,*(undefined4 *)(param_1 + 8));
    FUN_002d9da4(param_1 + 0x4d0,*(undefined4 *)(param_1 + 8));
    FUN_002d9bf0(param_1 + 0x550,*(undefined4 *)(param_1 + 8));
    FUN_002d9e10(param_1 + 0x574,*(undefined4 *)(param_1 + 8));
    FUN_002d9e10(param_1 + 0x69c,*(undefined4 *)(param_1 + 8));
    FUN_002d9e10(param_1 + 0x7c4,*(undefined4 *)(param_1 + 8));
    FUN_002d9bf0(param_1 + 0x8ec,*(undefined4 *)(param_1 + 8));
    FUN_002d9bf0(param_1 + 0x910,*(undefined4 *)(param_1 + 8));
    FUN_002d9e84(param_1 + 0x934,*(undefined4 *)(param_1 + 8));
    FUN_002d9b88(param_1 + 0x1154,*(undefined4 *)(param_1 + 8));
    FUN_002d9ef8(param_1 + 0x1184,*(undefined4 *)(param_1 + 8));
    FUN_002d9bf0(param_1 + 0x120c,*(undefined4 *)(param_1 + 8));
    FUN_002d9bf0(param_1 + 0x1230,*(undefined4 *)(param_1 + 8));
  }
  return iVar1 != 0;
}


// ==== 002dbd90  FUN_002dbd90  size=668

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_002dbd90(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2621): \"Header checksum failed. This means you are incorrectly including Runtime IPC dependencies.\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar8 = FUN_0047debc();
  uVar9 = FUN_0047e064();
  if (param_1[2] == 0) {
    pcVar6 = "!IsClientValid: %s";
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd18c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd18c), iVar4 != 0)
       ) {
      DAT_006cd188 = (char *)__wrap__Znwj(0x20);
      DAT_006cd184 = uVar3;
      _DAT_006cd180 = uVar7;
      builtin_strncpy(DAT_006cd188,"SetGuardianHitDialogNoWait",0x1b);
      uVar2 = DAT_006cd184;
      uVar1 = _DAT_006cd180;
      _DAT_006cd180 = 0x21;
      uVar7 = _DAT_006cd180;
      DAT_006cd184 = 0x1a;
      uVar3 = DAT_006cd184;
      _DAT_006cd180 = uVar1;
      DAT_006cd184 = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cd180,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cd18c);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd194 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd194), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cd188;
      uVar7 = DAT_006cd184;
      if ((_DAT_006cd180 & 1) == 0) {
        uVar7 = _DAT_006cd180 >> 1 & 0x7f;
        pcVar6 = &DAT_006cd181;
      }
      DAT_006cd190 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cd190 = DAT_006cd190 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cd194);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd19c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd19c), iVar4 != 0)
       ) {
      DataMemoryBarrier(0x1b);
      if (((DAT_006cba4c & 1) == 0) &&
         (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar4 != 0)) {
        DAT_006cba48 = 1;
        DAT_006cba38 = &DAT_0058460c;
        DAT_006cba3c = &DAT_000966aa;
        DAT_006cba40 = 1;
        DAT_006cba44 = 0x7c94b391;
        __wrap___cxa_guard_release(&DAT_006cba4c);
      }
      uVar7 = DAT_006cba44;
      DataMemoryBarrier(0x1b);
      if (((DAT_006cba74 & 1) == 0) &&
         (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cba74), iVar4 != 0)) {
        DAT_006cba60._0_4_ = &PTR_FUN_0019220e_1_00584638;
        DAT_006cba60._4_4_ = "NoResponse";
        DAT_006cba68._0_4_ = 0;
        DAT_006cba68._4_4_ = 0x1315f8f1;
        DAT_006cba70 = 0;
        __wrap___cxa_guard_release(&DAT_006cba74);
      }
      DAT_006cd198 = DAT_006cba68._4_4_ ^ uVar7 ^ 0x268cc863;
      __wrap___cxa_guard_release(&DAT_006cd19c);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    puVar5 = &DAT_006cd190;
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cd198;
    }
    iVar4 = FUN_002dc0a8(param_1[2],*puVar5,uVar7 & 0xffff,"SetGuardianHitDialogNoWait",uVar8,uVar9,
                         param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 == 0) {
      return 1;
    }
    pcVar6 = "CallServerRPC FAILED: %s. Error Code: %d";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar6,"SetGuardianHitDialogNoWait");
  return 0;
}


// ==== 002dd0e0  FUN_002dd0e0  size=476

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_002dd0e0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2621): \"Header checksum failed. This means you are incorrectly including Runtime IPC dependencies.\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar8 = FUN_0047debc();
  uVar9 = FUN_0047e064();
  if (param_1[2] == 0) {
    pcVar6 = "!IsClientValid: %s";
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd20c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd20c), iVar4 != 0)
       ) {
      DAT_006cd208 = (char *)__wrap__Znwj(0x20);
      DAT_006cd204 = uVar3;
      _DAT_006cd200 = uVar7;
      builtin_strncpy(DAT_006cd208,"ClearGuardianDataNoWait",0x18);
      uVar2 = DAT_006cd204;
      uVar1 = _DAT_006cd200;
      _DAT_006cd200 = 0x21;
      uVar7 = _DAT_006cd200;
      DAT_006cd204 = 0x17;
      uVar3 = DAT_006cd204;
      _DAT_006cd200 = uVar1;
      DAT_006cd204 = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cd200,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cd20c);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd214 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd214), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cd208;
      uVar7 = DAT_006cd204;
      if ((_DAT_006cd200 & 1) == 0) {
        uVar7 = _DAT_006cd200 >> 1 & 0x7f;
        pcVar6 = &DAT_006cd201;
      }
      DAT_006cd210 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cd210 = DAT_006cd210 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cd214);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd21c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd21c), iVar4 != 0)
       ) {
      DAT_006cd218 = FUN_002dd31c("ClearGuardianDataNoWait");
      __wrap___cxa_guard_release(&DAT_006cd21c);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar5 = &DAT_006cd210;
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cd218;
    }
    iVar4 = FUN_002dd420(param_1[2],*puVar5,uVar7 & 0xffff,"ClearGuardianDataNoWait",uVar8,uVar9,
                         param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 == 0) {
      return 1;
    }
    pcVar6 = "CallServerRPC FAILED: %s. Error Code: %d";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar6,"ClearGuardianDataNoWait");
  return 0;
}


// ==== 002ddd28  FUN_002ddd28  size=590

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_002ddd28(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2621): \"Header checksum failed. This means you are incorrectly including Runtime IPC dependencies.\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar8 = FUN_0047debc();
  uVar9 = FUN_0047e064();
  if (param_1[2] == 0) {
    pcVar6 = "!IsClientValid: %s";
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd274 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd274), iVar4 != 0)
       ) {
      DAT_006cd270 = (char *)__wrap__Znwj(0x20);
      DAT_006cd26c = uVar3;
      _DAT_006cd268 = uVar7;
      builtin_strncpy(DAT_006cd270,"GuardianSetConfigParamNoWait",0x1d);
      uVar2 = DAT_006cd26c;
      uVar1 = _DAT_006cd268;
      _DAT_006cd268 = 0x21;
      uVar7 = _DAT_006cd268;
      DAT_006cd26c = 0x1c;
      uVar3 = DAT_006cd26c;
      _DAT_006cd268 = uVar1;
      DAT_006cd26c = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cd268,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cd274);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd27c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd27c), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cd270;
      uVar7 = DAT_006cd26c;
      if ((_DAT_006cd268 & 1) == 0) {
        uVar7 = _DAT_006cd268 >> 1 & 0x7f;
        pcVar6 = &DAT_006cd269;
      }
      DAT_006cd278 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cd278 = DAT_006cd278 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cd27c);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd284 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd284), iVar4 != 0)
       ) {
      iVar4 = FUN_002d1c68();
      uVar7 = *(uint *)(iVar4 + 0xc);
      DataMemoryBarrier(0x1b);
      if (((DAT_006cba74 & 1) == 0) &&
         (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cba74), iVar4 != 0)) {
        DAT_006cba60._0_4_ = &PTR_FUN_0019220e_1_00584638;
        DAT_006cba60._4_4_ = "NoResponse";
        DAT_006cba68._0_4_ = 0;
        DAT_006cba68._4_4_ = 0x1315f8f1;
        DAT_006cba70 = 0;
        __wrap___cxa_guard_release(&DAT_006cba74);
      }
      DAT_006cd280 = DAT_006cba68._4_4_ ^ uVar7 ^ 0x482ceb5;
      __wrap___cxa_guard_release(&DAT_006cd284);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar5 = &DAT_006cd278;
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cd280;
    }
    iVar4 = FUN_002ddfe4(param_1[2],*puVar5,uVar7 & 0xffff,"GuardianSetConfigParamNoWait",uVar8,
                         uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 == 0) {
      return 1;
    }
    pcVar6 = "CallServerRPC FAILED: %s. Error Code: %d";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar6,"GuardianSetConfigParamNoWait");
  return 0;
}


// ==== 002ddfe4  FUN_002ddfe4  size=1034

void FUN_002ddfe4(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
                 ,uint param_6,uint param_7,uint param_8,undefined4 param_9,undefined4 param_10,
                 int param_11,undefined4 param_12,undefined4 param_13,uint param_14,
                 undefined4 param_15)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined **local_2070;
  undefined2 local_206c;
  int local_2068;
  int iStack_2064;
  int iStack_2060;
  int local_205c;
  int local_2058;
  int iStack_2054;
  int local_2050;
  int local_204c;
  undefined4 local_2048;
  undefined4 uStack_2044;
  int local_2040;
  int local_203c;
  undefined4 local_2038;
  undefined **local_2034;
  undefined1 auStack_2030 [8192];
  undefined1 *local_30;
  undefined4 uStack_2c;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba74 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cba74), iVar3 != 0))
  {
    DAT_006cba60._0_4_ = &PTR_FUN_0019220e_1_00584638;
    DAT_006cba60._4_4_ = "NoResponse";
    DAT_006cba68._0_4_ = 0;
    DAT_006cba70 = 0;
    DAT_006cba68._4_4_ = 0x1315f8f1;
    __wrap___cxa_guard_release(&DAT_006cba74);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cd28c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cd28c), iVar3 != 0))
  {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cba74 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cba74), iVar3 != 0)
       ) {
      DAT_006cba60._0_4_ = &PTR_FUN_0019220e_1_00584638;
      DAT_006cba60._4_4_ = "NoResponse";
      DAT_006cba68._0_4_ = 0;
      DAT_006cba70 = 0;
      DAT_006cba68._4_4_ = 0x1315f8f1;
      __wrap___cxa_guard_release(&DAT_006cba74);
    }
    DAT_006cd288 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006cd28c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cd294 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cd294), iVar3 != 0))
  {
    DAT_006cd290 = DAT_006cba68._4_4_ == *(int *)((int)DAT_006cd288 + 0xc);
    __wrap___cxa_guard_release(&DAT_006cd294);
  }
  if ((param_3 < 2) && (DAT_006cd290 != '\0')) goto LAB_002de2d2;
  bVar2 = (byte)param_14;
  if (param_3 < 4) {
    iVar3 = FUN_0047de50(param_5,param_6);
    if (iVar3 == 0) {
      iVar3 = 0;
      uVar4 = CONCAT44(param_13,param_12);
    }
    else {
      iVar3 = 1;
      uVar4 = CONCAT44(param_13,param_12);
      if (2 < param_3) {
        iVar3 = 2;
        uVar4 = CONCAT44(param_13,param_12);
      }
    }
  }
  else if (param_11 == 0) {
LAB_002de146:
    if ((param_14 & 0xff) == 0) {
      uVar4 = FUN_0047e270(param_7 ^ param_5,param_8 ^ param_6);
      iVar3 = 3;
      bVar2 = 1;
    }
    else {
      iVar3 = 3;
      uVar4 = CONCAT44(param_13,param_12);
    }
  }
  else {
    if (param_11 != 1) {
      iVar3 = FUN_0047e20c();
      if (iVar3 != 0) {
        iVar3 = 0;
        uVar4 = CONCAT44(param_13,param_12);
        goto LAB_002de168;
      }
      iVar3 = FUN_0047e1a8();
      if ((iVar3 != 0) || (iVar3 = FUN_0047de50(param_5,param_6), iVar3 != 0)) goto LAB_002de146;
    }
    iVar3 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_002de168:
  iStack_2064 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_2060 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_205c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_2068 = 0;
  local_2058 = 0;
  local_206c = 0;
  local_2048 = 0;
  uStack_2044 = 0;
  local_2038 = 0;
  local_2040 = 0;
  local_203c = 0;
  local_2070 = &PTR_LAB_0027452c_1_00584664;
  iStack_2054 = iStack_2064;
  local_2050 = iStack_2060;
  local_204c = local_205c;
  iVar1 = FUN_002de49c(param_1,param_2,param_3,DAT_006cd290,iVar3,param_9,&local_2070);
  if (iVar1 != 0) {
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006cd290 == '\0') {
      uStack_2c = 0;
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      local_30 = auStack_2030;
      iVar1 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040,&local_2034);
      if (iVar1 != 0) {
        FUN_002db61c(param_1,param_3,iVar3,param_4,param_5,param_6,param_7,param_8,uVar5,uVar4,
                     param_14 & 0xffffff00 | (uint)bVar2,param_15,&local_2034,param_10);
      }
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      if (local_30 != auStack_2030 && local_30 != (undefined1 *)0x0) {
        __wrap__ZdaPv();
      }
    }
    else {
      FUN_0047cf0c(param_1,local_2040,local_203c - local_2040);
    }
  }
  if (local_2040 != 0) {
    local_203c = local_2040;
    local_2070 = &PTR_LAB_0027452c_1_00584664;
    __wrap__ZdlPv();
  }
  local_2070 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_2050 != 0) {
    local_204c = local_2050;
    __wrap__ZdlPv();
  }
  if (local_205c != 0) {
    local_2058 = local_205c;
    __wrap__ZdlPv();
  }
  if (local_2068 != 0) {
    iStack_2064 = local_2068;
    __wrap__ZdlPv();
  }
LAB_002de2d2:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 002de49c  FUN_002de49c  size=456

undefined4
FUN_002de49c(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
            undefined4 param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ushort local_26;
  undefined4 local_24;
  undefined4 local_20;
  
  local_26 = param_3;
  local_24 = param_2;
  piVar1 = (int *)FUN_002d1c68();
  if (piVar1 == (int *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_26,2,1,
                       *(char *)(param_7 + 4) == '\0');
  iVar4 = *(int *)(param_7 + 0x2c);
  if (iVar2 != 0) {
    iVar4 = iVar4 + 2;
    *(int *)(param_7 + 0x2c) = iVar4;
  }
  iVar4 = FUN_001a3f2c(param_7,iVar4,&local_24,4,1,*(char *)(param_7 + 4) == '\0');
  if (iVar4 != 0) {
    *(int *)(param_7 + 0x2c) = *(int *)(param_7 + 0x2c) + 4;
  }
  if (local_26 < 2) {
    iVar4 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),piVar1 + 3,4,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar4 == 0) goto LAB_002de578;
    iVar4 = *(int *)(param_7 + 0x2c) + 4;
  }
  else {
    local_20 = CONCAT31(local_20._1_3_,param_4);
    if (param_5 != 0) {
      cVar5 = '\x04';
      if ((param_5 & 0xfffffffe) == 2) {
        cVar5 = '\f';
      }
      local_20 = CONCAT31(local_20._1_3_,cVar5 + param_4);
      if (param_5 == 3) {
        local_20 = CONCAT31(local_20._1_3_,cVar5 + param_4 + '\x10');
      }
    }
    iVar4 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_20,1,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar4 == 0) goto LAB_002de578;
    iVar4 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar4;
LAB_002de578:
  (**(code **)(*piVar1 + 0x14))(piVar1,param_6,param_7);
  puVar7 = *(undefined4 **)(param_7 + 8);
  puVar8 = *(undefined4 **)(param_7 + 0xc);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == -1) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047d6f0(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  puVar7 = *(undefined4 **)(param_7 + 0x14);
  puVar8 = *(undefined4 **)(param_7 + 0x18);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == 0) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047d8b4(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  puVar7 = *(undefined4 **)(param_7 + 0x20);
  puVar8 = *(undefined4 **)(param_7 + 0x24);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == 0) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047da78(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  return 1;
}


// ==== 002de66c  FUN_002de66c  size=474

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_002de66c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2621): \"Header checksum failed. This means you are incorrectly including Runtime IPC dependencies.\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar8 = FUN_0047debc();
  uVar9 = FUN_0047e064();
  if (param_1[2] == 0) {
    pcVar6 = "!IsClientValid: %s";
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd2a4 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd2a4), iVar4 != 0)
       ) {
      DAT_006cd2a0 = (char *)__wrap__Znwj(0x20);
      DAT_006cd29c = uVar3;
      _DAT_006cd298 = uVar7;
      builtin_strncpy(DAT_006cd2a0,"StartGuardianSetupNoWait",0x19);
      uVar2 = DAT_006cd29c;
      uVar1 = _DAT_006cd298;
      _DAT_006cd298 = 0x21;
      uVar7 = _DAT_006cd298;
      DAT_006cd29c = 0x18;
      uVar3 = DAT_006cd29c;
      _DAT_006cd298 = uVar1;
      DAT_006cd29c = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cd298,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cd2a4);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd2ac & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd2ac), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cd2a0;
      uVar7 = DAT_006cd29c;
      if ((_DAT_006cd298 & 1) == 0) {
        uVar7 = _DAT_006cd298 >> 1 & 0x7f;
        pcVar6 = &DAT_006cd299;
      }
      DAT_006cd2a8 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cd2a8 = DAT_006cd2a8 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cd2ac);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd2b4 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd2b4), iVar4 != 0)
       ) {
      DAT_006cd2b0 = FUN_002db06c("StartGuardianSetupNoWait");
      __wrap___cxa_guard_release(&DAT_006cd2b4);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar5 = &DAT_006cd2a8;
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cd2b0;
    }
    iVar4 = FUN_002db164(param_1[2],*puVar5,uVar7 & 0xffff,"StartGuardianSetupNoWait",uVar8,uVar9,
                         param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 == 0) {
      return 1;
    }
    pcVar6 = "CallServerRPC FAILED: %s. Error Code: %d";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar6,"StartGuardianSetupNoWait");
  return 0;
}


// ==== 002df998  FUN_002df998  size=638

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_002df998(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2621): \"Header checksum failed. This means you are incorrectly including Runtime IPC dependencies.\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar6 = FUN_0047debc();
  uVar7 = FUN_0047e064();
  if (param_1[2] == 0) {
    pcVar4 = "!IsClientValid: %s";
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd324 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cd324), iVar2 != 0)
       ) {
      DAT_006cd320 = (char *)__wrap__Znwj(0x10);
      builtin_strncpy(DAT_006cd320,"SetGuardianMode",0x10);
      _DAT_006cd318 = 0x11;
      DAT_006cd31c = 0xf;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cd318,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cd324);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd32c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cd32c), iVar2 != 0)
       ) {
      pcVar4 = DAT_006cd320;
      uVar5 = DAT_006cd31c;
      if ((_DAT_006cd318 & 1) == 0) {
        uVar5 = _DAT_006cd318 >> 1 & 0x7f;
        pcVar4 = &DAT_006cd319;
      }
      DAT_006cd328 = 0x1505;
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        DAT_006cd328 = DAT_006cd328 * 0x21 + (int)*pcVar4;
        pcVar4 = pcVar4 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cd32c);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd334 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cd334), iVar2 != 0)
       ) {
      DataMemoryBarrier(0x1b);
      if (((DAT_006cbad4 & 1) == 0) &&
         (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar2 != 0)) {
        DAT_006cbad0 = 1;
        DAT_006cbac0 = &DAT_0058460c;
        DAT_006cbac4 = "int32_t";
        DAT_006cbac8 = 4;
        DAT_006cbacc = 0x9f49f0e8;
        __wrap___cxa_guard_release(&DAT_006cbad4);
      }
      uVar5 = DAT_006cbacc;
      DataMemoryBarrier(0x1b);
      if (((DAT_006cbad4 & 1) == 0) &&
         (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar2 != 0)) {
        DAT_006cbad0 = 1;
        DAT_006cbacc = 0x9f49f0e8;
        DAT_006cbac0 = &DAT_0058460c;
        DAT_006cbac4 = "int32_t";
        DAT_006cbac8 = 4;
        __wrap___cxa_guard_release(&DAT_006cbad4);
      }
      DAT_006cd330 = DAT_006cbacc ^ uVar5 ^ 0x958efda1;
      __wrap___cxa_guard_release(&DAT_006cd334);
    }
    uVar5 = param_1[0x10];
    uVar1 = (**(code **)(*param_1 + 0xc))(param_1);
    if (uVar1 < uVar5) {
      uVar5 = uVar1;
    }
    puVar3 = &DAT_006cd328;
    if (1 < (uVar5 & 0xffff)) {
      puVar3 = &DAT_006cd330;
    }
    iVar2 = FUN_002dfc88(param_1[2],*puVar3,uVar5 & 0xffff,"SetGuardianMode",uVar6,uVar7,param_2,
                         param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar2 == 0) {
      return 1;
    }
    pcVar4 = "CallServerRPC FAILED: %s. Error Code: %d";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar4,"SetGuardianMode");
  return 0;
}


// ==== 002e0378  FUN_002e0378  size=588

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_002e0378(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2621): \"Header checksum failed. This means you are incorrectly including Runtime IPC dependencies.\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar8 = FUN_0047debc();
  uVar9 = FUN_0047e064();
  if (param_1[2] == 0) {
    pcVar6 = "!IsClientValid: %s";
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd374 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd374), iVar4 != 0)
       ) {
      DAT_006cd370 = (char *)__wrap__Znwj(0x30);
      DAT_006cd36c = uVar3;
      _DAT_006cd368 = uVar7;
      builtin_strncpy(DAT_006cd370,"SetGuardianLaserPoseOffsetNoWait",0x21);
      uVar2 = DAT_006cd36c;
      uVar1 = _DAT_006cd368;
      _DAT_006cd368 = 0x31;
      uVar7 = _DAT_006cd368;
      DAT_006cd36c = 0x20;
      uVar3 = DAT_006cd36c;
      _DAT_006cd368 = uVar1;
      DAT_006cd36c = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cd368,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cd374);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd37c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd37c), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cd370;
      uVar7 = DAT_006cd36c;
      if ((_DAT_006cd368 & 1) == 0) {
        uVar7 = _DAT_006cd368 >> 1 & 0x7f;
        pcVar6 = &DAT_006cd369;
      }
      DAT_006cd378 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cd378 = DAT_006cd378 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cd37c);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd384 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd384), iVar4 != 0)
       ) {
      iVar4 = FUN_002d18fc();
      uVar7 = *(uint *)(iVar4 + 0xc);
      DataMemoryBarrier(0x1b);
      if (((DAT_006cba74 & 1) == 0) &&
         (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cba74), iVar4 != 0)) {
        DAT_006cba60._0_4_ = &PTR_FUN_0019220e_1_00584638;
        DAT_006cba60._4_4_ = "NoResponse";
        DAT_006cba68._0_4_ = 0;
        DAT_006cba68._4_4_ = 0x1315f8f1;
        DAT_006cba70 = 0;
        __wrap___cxa_guard_release(&DAT_006cba74);
      }
      DAT_006cd380 = DAT_006cba68._4_4_ ^ uVar7 ^ 0x9401c6a3;
      __wrap___cxa_guard_release(&DAT_006cd384);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar5 = &DAT_006cd378;
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cd380;
    }
    iVar4 = FUN_002e0630(param_1[2],*puVar5,uVar7 & 0xffff,"SetGuardianLaserPoseOffsetNoWait",uVar8,
                         uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 == 0) {
      return 1;
    }
    pcVar6 = "CallServerRPC FAILED: %s. Error Code: %d";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar6,"SetGuardianLaserPoseOffsetNoWait");
  return 0;
}


// ==== 002d4960  FUN_002d4960  size=1246

undefined4 * FUN_002d4960(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[1] = 0x40026;
  param_1[0xd7] = "PointerPose";
  param_1[0xce] = "MapHasGuardian";
  param_1[0xc5] = "CurrentGuardianSystemAndMapState";
  param_1[0x7d] = "CurrentPackageInfo";
  param_1[0x35] = "ReturnPackageInfo";
  param_1[0x10] = 0;
  param_1[0x11] = uVar1;
  param_1[0x12] = uVar2;
  param_1[0x13] = uVar3;
  param_1[0x14] = 0;
  param_1[0x15] = uVar1;
  param_1[0x16] = uVar2;
  param_1[0x17] = uVar3;
  param_1[0x18] = 0;
  param_1[0x19] = uVar1;
  param_1[0x1a] = uVar2;
  param_1[0x1b] = uVar3;
  param_1[0xde] = 0;
  param_1[0xdf] = uVar1;
  param_1[0xe0] = uVar2;
  param_1[0xe1] = uVar3;
  param_1[0xd3] = 0;
  param_1[0xd4] = uVar1;
  param_1[0xd5] = uVar2;
  param_1[0xd6] = uVar3;
  param_1[0xca] = 0;
  param_1[0xcb] = uVar1;
  param_1[0xcc] = uVar2;
  param_1[0xcd] = uVar3;
  param_1[0xc1] = 0;
  param_1[0xc2] = uVar1;
  param_1[0xc3] = uVar2;
  param_1[0xc4] = uVar3;
  param_1[0x79] = 0;
  param_1[0x7a] = uVar1;
  param_1[0x7b] = uVar2;
  param_1[0x7c] = uVar3;
  param_1[0x31] = 0;
  param_1[0x32] = uVar1;
  param_1[0x33] = uVar2;
  param_1[0x34] = uVar3;
  param_1[0x2c] = "IsGuardianVisible";
  param_1[0x20] = "SystemState";
  *param_1 = &PTR_FUN_002d5110_1_00585d34;
  param_1[0x28] = 0;
  param_1[0x29] = uVar1;
  param_1[0x2a] = uVar2;
  param_1[0x2b] = uVar3;
  param_1[0xd8] = 0;
  param_1[0xd9] = uVar1;
  param_1[0xda] = uVar2;
  param_1[0xdb] = uVar3;
  param_1[0xe7] = 0;
  param_1[0xe8] = uVar1;
  param_1[0xe9] = uVar2;
  param_1[0xea] = uVar3;
  *(undefined8 *)(param_1 + 0xed) = 0;
  *(undefined8 *)(param_1 + 0xef) = 0x3dcccccd3f000000;
  *(undefined8 *)(param_1 + 0xf1) = 0x3e9645a23f000000;
  *(undefined8 *)(param_1 + 0xf3) = 0x3ecccccd3f666666;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0xe] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0x3f800000;
  *(undefined1 *)(param_1 + 0xd2) = 0;
  param_1[0xd1] = 0;
  *(undefined1 *)(param_1 + 0xd0) = 0;
  param_1[0xcf] = 0;
  *(undefined1 *)(param_1 + 0xc9) = 0;
  param_1[200] = 0;
  param_1[0xc6] = 0;
  *(undefined1 *)(param_1 + 0xc0) = 0;
  param_1[0xbf] = 0;
  param_1[0x7e] = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  param_1[0x77] = 0;
  param_1[0x36] = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  param_1[0x2f] = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  param_1[0x2d] = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  param_1[0x26] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x100] = 0;
  param_1[0x101] = uVar1;
  param_1[0x102] = uVar2;
  param_1[0x103] = uVar3;
  param_1[0x104] = "RemoteInfo";
  param_1[0xf6] = 0x3f000000;
  *(undefined4 *)((int)param_1 + 0x371) = 0;
  *(undefined4 *)((int)param_1 + 0x439) = 0;
  *(undefined4 *)((int)param_1 + 0x43d) = uVar1;
  *(undefined4 *)((int)param_1 + 0x441) = uVar2;
  *(undefined4 *)((int)param_1 + 0x445) = uVar3;
  param_1[0x10b] = 0;
  param_1[0x10c] = uVar1;
  param_1[0x10d] = uVar2;
  param_1[0x10e] = uVar3;
  param_1[0x107] = 0;
  param_1[0x108] = uVar1;
  param_1[0x109] = uVar2;
  param_1[0x10a] = uVar3;
  param_1[0x113] = 0;
  param_1[0x114] = uVar1;
  param_1[0x115] = uVar2;
  param_1[0x116] = uVar3;
  param_1[0x11c] = 0;
  param_1[0x11d] = uVar1;
  param_1[0x11e] = uVar2;
  param_1[0x11f] = uVar3;
  param_1[0x127] = 0;
  param_1[0x128] = uVar1;
  param_1[0x129] = uVar2;
  param_1[0x12a] = uVar3;
  param_1[0x121] = 0;
  param_1[0x122] = uVar1;
  param_1[0x123] = uVar2;
  param_1[0x124] = uVar3;
  *(undefined4 *)((int)param_1 + 0x36d) = 0;
  param_1[0xe2] = "IsTrackingLost";
  param_1[0xe3] = 0;
  param_1[0xe5] = 0;
  param_1[0xeb] = "GuardianParams";
  param_1[0xec] = 0;
  param_1[0xfa] = 0;
  param_1[0xfc] = 0;
  param_1[0xfe] = 0;
  *(undefined2 *)(param_1 + 0xf5) = 0;
  *(undefined1 *)(param_1 + 0xff) = 0;
  *(undefined1 *)(param_1 + 0xfd) = 0;
  *(undefined1 *)(param_1 + 0xfb) = 0;
  *(undefined1 *)(param_1 + 0xf9) = 0;
  param_1[0xf8] = 0;
  *(undefined1 *)(param_1 + 0xf7) = 0;
  *(undefined1 *)(param_1 + 0xe6) = 0;
  *(undefined1 *)(param_1 + 0xe4) = 0;
  param_1[0x130] = 0;
  param_1[0x131] = uVar1;
  param_1[0x132] = uVar2;
  param_1[0x133] = uVar3;
  param_1[0x117] = "GuardianDistance";
  param_1[0x120] = "PaintOrigin";
  *(undefined4 *)((int)param_1 + 0x505) = 0;
  *(undefined4 *)((int)param_1 + 0x509) = uVar1;
  *(undefined4 *)((int)param_1 + 0x50d) = uVar2;
  *(undefined4 *)((int)param_1 + 0x511) = uVar3;
  param_1[0x13e] = 0;
  param_1[0x13f] = uVar1;
  param_1[0x140] = uVar2;
  param_1[0x141] = uVar3;
  *(undefined4 *)((int)param_1 + 0x525) = 0;
  *(undefined4 *)((int)param_1 + 0x529) = uVar1;
  *(undefined4 *)((int)param_1 + 0x52d) = uVar2;
  *(undefined4 *)((int)param_1 + 0x531) = uVar3;
  param_1[0x146] = 0;
  param_1[0x147] = uVar1;
  param_1[0x148] = uVar2;
  param_1[0x149] = uVar3;
  param_1[0x150] = 0;
  param_1[0x151] = uVar1;
  param_1[0x152] = uVar2;
  param_1[0x153] = uVar3;
  param_1[0x135] = 0;
  param_1[0x136] = uVar1;
  param_1[0x137] = uVar2;
  param_1[0x138] = uVar3;
  param_1[0x139] = 0;
  param_1[0x13a] = uVar1;
  param_1[0x13b] = uVar2;
  param_1[0x13c] = uVar3;
  param_1[0x105] = 0;
  *(undefined4 *)((int)param_1 + 0x465) = 0;
  param_1[299] = "ErrorStatus";
  *(undefined4 *)((int)param_1 + 0x417) = 0;
  *(undefined4 *)((int)param_1 + 0x469) = 0;
  param_1[0x118] = 0;
  param_1[0x119] = 0;
  *(undefined4 *)((int)param_1 + 0x491) = 0;
  *(undefined4 *)((int)param_1 + 0x495) = 0;
  param_1[0x159] = 0;
  param_1[0x15a] = uVar1;
  param_1[0x15b] = uVar2;
  param_1[0x15c] = uVar3;
  param_1[0x134] = "TriggerResults";
  param_1[0x457] = 0xffffffff;
  param_1[0x456] = 0;
  param_1[0x455] = "DialogInfo";
  *(undefined1 *)(param_1 + 0x450) = 0;
  param_1[0x44f] = 0;
  param_1[0x12d] = 0;
  param_1[0x156] = 0;
  param_1[300] = 0;
  *(undefined4 *)((int)param_1 + 0x4b9) = 0;
  *(undefined4 *)((int)param_1 + 0x4b5) = 0;
  *(undefined1 *)(param_1 + 0x14f) = 0;
  param_1[0x14e] = 0;
  *(undefined1 *)(param_1 + 0x13d) = 0;
  param_1[0x154] = "GuardianAudio";
  param_1[0x155] = 0;
  *(undefined4 *)((int)param_1 + 0x55d) = 0;
  *(undefined4 *)((int)param_1 + 0x559) = 0;
  param_1[0x451] = 0;
  param_1[0x452] = uVar1;
  param_1[0x453] = uVar2;
  param_1[0x454] = uVar3;
  param_1[0x249] = 0;
  param_1[0x24a] = uVar1;
  param_1[0x24b] = uVar2;
  param_1[0x24c] = uVar3;
  param_1[0x240] = 0;
  param_1[0x241] = uVar1;
  param_1[0x242] = uVar2;
  param_1[0x243] = uVar3;
  param_1[0x237] = 0;
  param_1[0x238] = uVar1;
  param_1[0x239] = uVar2;
  param_1[0x23a] = uVar3;
  param_1[0x1ed] = 0;
  param_1[0x1ee] = uVar1;
  param_1[0x1ef] = uVar2;
  param_1[0x1f0] = uVar3;
  param_1[0x1a3] = 0;
  param_1[0x1a4] = uVar1;
  param_1[0x1a5] = uVar2;
  param_1[0x1a6] = uVar3;
  param_1[0x24d] = "PendingGuardianDialogDefinition";
  param_1[0x23b] = "PassthroughFlags";
  param_1[0x1f1] = "PendingOnDemandOneShotGuardianAudioDefinition";
  param_1[0x1a7] = "PendingOnDemandLoopingGuardianAudioDefinition";
  param_1[0x244] = "GuardianDialog";
  param_1[0x459] = 0;
  param_1[0x458] = 0;
  *(undefined4 *)((int)param_1 + 0x1167) = 0;
  param_1[0x45b] = 0;
  param_1[0x461] = "SurfaceInfo";
  param_1[0x15d] = "PendingPersistentGuardianAudioDefinition";
  *(undefined1 *)(param_1 + 0x45c) = 0;
  *(undefined1 *)(param_1 + 0x477) = 4;
  param_1[0x24e] = 0;
  param_1[0x45d] = 0;
  param_1[0x45e] = uVar1;
  param_1[0x45f] = uVar2;
  param_1[0x460] = uVar3;
  *(undefined1 *)((int)param_1 + 0x11e9) = 1;
  param_1[0x462] = 0;
  param_1[0x463] = uVar1;
  param_1[0x464] = uVar2;
  param_1[0x465] = uVar3;
  *(undefined1 *)(param_1 + 0x248) = 0;
  param_1[0x466] = 0;
  param_1[0x467] = uVar1;
  param_1[0x468] = uVar2;
  param_1[0x469] = uVar3;
  param_1[0x245] = 0;
  param_1[0x46a] = 0;
  param_1[0x46b] = uVar1;
  param_1[0x46c] = uVar2;
  param_1[0x46d] = uVar3;
  param_1[0x246] = 0xffffffff;
  param_1[0x46e] = 0;
  param_1[0x46f] = uVar1;
  param_1[0x470] = uVar2;
  param_1[0x471] = uVar3;
  param_1[0x247] = 0;
  param_1[0x472] = 0;
  param_1[0x473] = uVar1;
  param_1[0x474] = uVar2;
  param_1[0x475] = uVar3;
  *(undefined1 *)(param_1 + 0x23f) = 0;
  param_1[0x47f] = 0;
  param_1[0x480] = uVar1;
  param_1[0x481] = uVar2;
  param_1[0x482] = uVar3;
  param_1[0x488] = 0;
  param_1[0x489] = uVar1;
  param_1[0x48a] = uVar2;
  param_1[0x48b] = uVar3;
  param_1[0x23e] = 0;
  param_1[0x23c] = 0;
  *(undefined1 *)(param_1 + 0x236) = 0;
  param_1[0x234] = 0x3f800000;
  param_1[0x235] = 0;
  param_1[499] = 0;
  param_1[0x1f2] = 0;
  *(undefined1 *)(param_1 + 0x1ec) = 0;
  param_1[0x1ea] = 0x3f800000;
  param_1[0x1eb] = 0;
  param_1[0x1a9] = 0;
  param_1[0x1a8] = 0;
  *(undefined1 *)(param_1 + 0x1a2) = 0;
  param_1[0x1a0] = 0x3f800000;
  param_1[0x1a1] = 0;
  param_1[0x15e] = 0;
  param_1[0x15f] = 0;
  param_1[0x491] = 0;
  param_1[0x492] = uVar1;
  param_1[0x493] = uVar2;
  param_1[0x494] = uVar3;
  param_1[0x47d] = 0;
  param_1[0x483] = "CurrentPackageModeSet";
  param_1[0x484] = 0;
  param_1[0x486] = 0;
  param_1[0x48c] = "CurrentPackageVrAppSupport";
  param_1[0x48d] = 0;
  param_1[0x48e] = 0xffffffff;
  param_1[0x48f] = 0;
  *(undefined1 *)(param_1 + 0x490) = 0;
  *(undefined1 *)(param_1 + 0x487) = 0;
  *(undefined1 *)(param_1 + 0x485) = 0;
  *(undefined1 *)(param_1 + 0x47e) = 0;
  *(undefined1 *)((int)param_1 + 0x11df) = 0;
  *(undefined2 *)((int)param_1 + 0x11dd) = 0x312d;
  puVar4 = (undefined4 *)__wrap__Znwj(0x28);
  puVar4[8] = 0;
  param_1[0x495] = puVar4;
  puVar4[2] = 0x7d28aaa;
  *puVar4 = &PTR_FUN_002d97e4_1_00585d6c;
  puVar4[1] = "BroadcastInitGuardianServiceEvent";
  puVar5 = (undefined4 *)__wrap__Znwj(0x10);
  param_1[0x496] = puVar5;
  puVar5[2] = 0;
  puVar5[3] = puVar4;
  *puVar5 = &PTR____shared_weak_count_00585d8c;
  puVar5[1] = 0;
  puVar4 = (undefined4 *)__wrap__Znwj(0x28);
  puVar4[8] = 0;
  param_1[0x497] = puVar4;
  puVar4[2] = 0x5acaad42;
  *puVar4 = &PTR_FUN_002d98e4_1_00585db4;
  puVar4[1] = "SceneCaptureCompleteEvent";
  puVar5 = (undefined4 *)__wrap__Znwj(0x10);
  param_1[0x498] = puVar5;
  puVar5[2] = 0;
  puVar5[3] = puVar4;
  *puVar5 = &PTR____shared_weak_count_00585dd4;
  puVar5[1] = 0;
  return param_1;
}


// ==== 002d23b4  FUN_002d23b4  size=1588

void FUN_002d23b4(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar2 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c,&DAT_006cba48);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar2 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c,&DAT_006cba48);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar2 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c,&DAT_006cba48);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar2 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar2 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c,&DAT_006cba48);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar2 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c,&DAT_006cba48);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar2 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar2 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c,&DAT_006cba48);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x120);
  puVar1[0x45] = 0x40;
  puVar1[0x44] = "IsDebugUIEnabled";
  puVar1[0x41] = 0x3c;
  puVar1[0x40] = "ActiveBoundType";
  puVar1[0x3d] = 0x38;
  puVar1[0x3c] = "BlockDeskCreation";
  puVar1[0x39] = 0x30;
  puVar1[0x38] = "IsIntrusionDetectionEnabled";
  puVar1[0x35] = 0x34;
  puVar1[0x34] = "RealityTunerValue";
  puVar1[0x31] = 0x2c;
  puVar1[0x30] = "CustomizationBoundaryColor";
  puVar1[0x2d] = 0x28;
  puVar1[0x2c] = "IsGlanceableBoundariesOn";
  puVar1[0x29] = 0x24;
  puVar1[0x28] = "SimpleSetting";
  puVar1[0x25] = 0x21;
  puVar1[0x24] = "Was3dofForcedOn";
  puVar1[0x21] = 0x20;
  puVar1[0x20] = "Is3dofActive";
  puVar1[0x1d] = 0x1c;
  puVar1[0x1c] = "HandTriggerVelocity";
  puVar1[0x19] = 0x18;
  puVar1[0x15] = 0x14;
  puVar1[0x14] = "HandTriggerDist";
  puVar1[0x18] = "HmdTriggerVelocity";
  puVar1[0x11] = 0x10;
  puVar1[0x10] = "HmdTriggerDist";
  puVar1[0xd] = 0xc;
  puVar1[9] = 8;
  puVar1[0xc] = "StationaryHandTriggerDist";
  puVar1[8] = "StationaryHmdTriggerDist";
  puVar1[5] = 4;
  puVar1[4] = "GuardianSettingsConfig";
  param_1[2] = puVar1 + 0x48;
  *param_1 = puVar1;
  puVar1[0x47] = 0;
  puVar1[0x43] = 0;
  puVar1[0x3f] = 0;
  puVar1[0x3b] = 0;
  puVar1[0x37] = 0;
  puVar1[0x33] = 0;
  puVar1[0x2f] = 0;
  puVar1[0x2b] = 0;
  puVar1[0x27] = 0;
  puVar1[0x23] = 0;
  puVar1[0x1f] = 0;
  puVar1[0x1b] = 0;
  puVar1[0x17] = 0;
  puVar1[0x13] = 0;
  puVar1[0xf] = 0;
  puVar1[0xb] = 0;
  puVar1[7] = 0;
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "IsPaused";
  puVar1[0x46] = &DAT_006cba38;
  puVar1[0x42] = &DAT_006cbac0;
  puVar1[0x3e] = &DAT_006cba38;
  puVar1[0x3a] = &DAT_006cba38;
  puVar1[0x36] = &DAT_006cbac0;
  puVar1[0x32] = &DAT_006cbb68;
  puVar1[0x2e] = &DAT_006cba38;
  puVar1[0x2a] = &DAT_006cbb68;
  puVar1[0x26] = &DAT_006cba38;
  puVar1[0x22] = &DAT_006cba38;
  puVar1[0x1e] = &DAT_006cbb68;
  puVar1[0x1a] = &DAT_006cbb68;
  puVar1[0x16] = &DAT_006cbb68;
  puVar1[0x12] = &DAT_006cbb68;
  puVar1[0xe] = &DAT_006cbb68;
  puVar1[10] = &DAT_006cbb68;
  puVar1[6] = &DAT_006cbb68;
  puVar1[2] = &DAT_006cbb68;
  param_1[1] = puVar1 + 0x48;
  return;
}


// ==== 002e7474  FUN_002e7474  size=22

bool FUN_002e7474(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_002d7c54(*(undefined4 *)(param_1 + 8));
  return (uVar1 & 0xfffffffe) == 2;
}


// ==== 002e74b8  FUN_002e74b8  size=34

void FUN_002e74b8(int param_1)

{
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/FlowControl/GuardianSetupFlow.cpp",
               "GuardianSetupFlow Deactivated");
  FUN_001cf0e8(*(undefined4 *)(param_1 + 0x10),1);
  FUN_002e7ee4(*(undefined4 *)(param_1 + 0x14));
  return;
}


// ==== 002e74f4  FUN_002e74f4  size=38

void FUN_002e74f4(undefined4 *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)__wrap__Znwj(0x20);
  param_1[2] = pcVar1;
  builtin_strncpy(pcVar1,"GuardianSetupFlo",0x10);
  *param_1 = 0x21;
  param_1[1] = 0x11;
  pcVar1[0x10] = 'w';
  pcVar1[0x11] = '\0';
  return;
}


// ==== 002d1768  FUN_002d1768  size=326

void FUN_002d1768(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cd3b0 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cd3b0), iVar3 != 0))
  {
    DAT_006cd3a8 = 0;
    DAT_006cd398 = &PTR_FUN_0019220e_1_00585e28;
    DAT_006cd39c = "std::vector<>";
    DAT_006cd3a0 = 0xc;
    DAT_006cd3a4 = 0xde32e6b1;
    DAT_006cd3ac = FUN_002d12ec();
    __wrap___cxa_guard_release(&DAT_006cd3b0);
  }
  uVar1 = FUN_002d12ec();
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar3 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c,&DAT_006cba48);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar3 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar2 = (undefined4 *)__wrap__Znwj(0x40);
  puVar2[0xd] = 100;
  puVar2[0xc] = "SurfaceType";
  puVar2[9] = 0x60;
  puVar2[8] = "InSurfaceBounds";
  puVar2[6] = uVar1;
  puVar2[5] = 0xc;
  puVar2[4] = "ActiveSurface";
  puVar2[0xf] = 0;
  puVar2[0xb] = 0;
  puVar2[7] = 0;
  puVar2[3] = 0;
  puVar2[1] = 0;
  *puVar2 = "GuardianSurfaceTransforms";
  puVar2[0xe] = &DAT_006cbac0;
  puVar2[10] = &DAT_006cba38;
  puVar2[2] = &DAT_006cd398;
  *param_1 = puVar2;
  param_1[1] = puVar2 + 0x10;
  param_1[2] = puVar2 + 0x10;
  return;
}


// ==== 002d2228  FUN_002d2228  size=188

void FUN_002d2228(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar2 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar2 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x20);
  puVar1[7] = 0;
  puVar1[5] = 1;
  puVar1[4] = "MapHasGuardian";
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "IsGuardianPausedOrSuspended";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 8;
  param_1[2] = puVar1 + 8;
  puVar1[6] = &DAT_006cba38;
  puVar1[2] = &DAT_006cba38;
  return;
}


// ==== 0034cb70  FUN_0034cb70  size=370

void FUN_0034cb70(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar2 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x40);
  puVar1[0xd] = 0xc;
  puVar1[0xc] = "maximumRenderingRadius";
  puVar1[9] = 8;
  puVar1[8] = "boundaryToleranceInRatio";
  puVar1[5] = 4;
  param_1[2] = puVar1 + 0x10;
  *param_1 = puVar1;
  puVar1[0xf] = 0;
  puVar1[0xb] = 0;
  puVar1[7] = 0;
  puVar1[4] = "minimumAlertSensitivityInNumFrames";
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "minimumVisualAreaInRatio";
  puVar1[0xe] = &DAT_006cbb68;
  puVar1[10] = &DAT_006cbb68;
  puVar1[6] = &DAT_006cbac0;
  puVar1[2] = &DAT_006cbb68;
  param_1[1] = puVar1 + 0x10;
  return;
}


// ==== 00288334  FUN_00288334  size=134

int FUN_00288334(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  local_1c = 0;
  local_20 = -1;
  local_18 = param_3;
  uStack_14 = param_2;
  uVar1 = FUN_00295394();
  iVar2 = FUN_0028d5ec(uVar1,&local_18,&local_20,2,0);
  if (iVar2 == 0) {
    if (-1 < local_20) {
      *param_4 = local_1c;
    }
    return local_20;
  }
  if (iVar2 != 9) {
    if (((byte)DAT_00594a9c & 0xf) != 0) {
      thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                         "InternalServiceClientImpl: MrFreespaceSetGuardianBoundary FAILED",0x40);
    }
    return -6;
  }
  if (((byte)DAT_00594a9c & 0xf) != 0) {
    thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                       "InternalServiceClientImpl: MrFreespaceSetGuardianBoundary FAILED: not permitted"
                       ,0x4f);
  }
  return -0xb;
}


// ==== 002883cc  FUN_002883cc  size=134

int FUN_002883cc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  local_1c = 0;
  local_20 = -1;
  local_18 = param_3;
  uStack_14 = param_2;
  uVar1 = FUN_00295394();
  iVar2 = FUN_0028de78(uVar1,&local_18,&local_20,2,0);
  if (iVar2 == 0) {
    if (-1 < local_20) {
      *param_4 = local_1c;
    }
    return local_20;
  }
  if (iVar2 != 9) {
    if (((byte)DAT_00594a9c & 0xf) != 0) {
      thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                         "InternalServiceClientImpl: MrFreespaceSetGuardianSurfaces FAILED",0x40);
    }
    return -6;
  }
  if (((byte)DAT_00594a9c & 0xf) != 0) {
    thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                       "InternalServiceClientImpl: MrFreespaceSetGuardianSurfaces FAILED: not permitted"
                       ,0x4f);
  }
  return -0xb;
}


// ==== 00288464  FUN_00288464  size=120

undefined4 FUN_00288464(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = 0xfffffffa;
  local_c = param_2;
  uVar1 = FUN_00295394();
  iVar2 = FUN_0028e0d4(uVar1,&local_c,&local_10,2,0);
  if (iVar2 == 0) {
    return local_10;
  }
  if (iVar2 == 9) {
    if (((byte)DAT_00594a9c & 0xf) != 0) {
      thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                         "InternalServiceClientImpl: MrFreespaceSendGuardianEvent FAILED: not permitted"
                         ,0x4d);
    }
    return 0xfffffff5;
  }
  if (((byte)DAT_00594a9c & 0xf) != 0) {
    thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                       "InternalServiceClientImpl: MrFreespaceSendGuardianEvent FAILED",0x3e);
  }
  return 0xfffffffa;
}


// ==== 00278a38  FUN_00278a38  size=292

bool FUN_00278a38(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((*(int *)(param_1 + 8) != 0 || *(int *)(param_1 + 0xc) != 0) &&
     (*(int *)(param_1 + 0x10) != 0 || *(int *)(param_1 + 0x14) != 0)) {
    iVar2 = FUN_0027af60();
    if ((iVar2 != 0) ||
       (iVar2 = FUN_0027aee8(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14)),
       -1 < iVar2)) {
      piVar1 = (int *)(param_1 + 0x18);
      iVar2 = *piVar1;
      iVar4 = *(int *)(param_1 + 0x1c);
      if (iVar2 == 0 && iVar4 == 0) {
        local_38 = 1;
        local_40 = 0;
        local_44 = 0x15;
        local_3c = 2;
        iVar2 = FUN_0027af98(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),&local_44,
                             piVar1);
        if (iVar2 < 0) {
          FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/MrServiceClientOpenXr.cpp",
                       "%s:%d: Invariant failure (%s).Failed to create composition layer for keyboard passthrough hands (%d). Check caller."
                       ,"arvr/apps/SystemShell/VrShell/Src/Core/MrServiceClientOpenXr.cpp",0x3b,
                       "MR_SUCCEEDED(result)",iVar2);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        iVar2 = *piVar1;
        iVar4 = *(int *)(param_1 + 0x1c);
      }
      uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_38 = 0;
      local_3c = 0x3f800000;
      local_40 = 0;
      local_44 = 0xb;
      FUN_0027ab2c(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),iVar2,iVar4,
                   &local_44);
      local_54 = 0x33;
      local_50 = 0;
      local_4c = param_2;
      local_48 = param_3;
      FUN_0027b0fc(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),&local_54);
      uVar3 = FUN_0027b0b4(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),param_4);
      if (-1 < (int)uVar3) {
        return uVar3 < 0x80000000;
      }
      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Core/MrServiceClientOpenXr.cpp",
                   "MrCompositionLayerConfigureXr failed (%d)",uVar3);
      return uVar3 < 0x80000000;
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Core/MrServiceClientOpenXr.cpp",
                 "MrPassthroughStart failed (%d)",iVar2);
  }
  return false;
}


// ==== 00278c60  FUN_00278c60  size=52

void FUN_00278c60(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0 || *(int *)(param_1 + 0x14) != 0) {
    FUN_0027ae84(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 8) == 0 && *(int *)(param_1 + 0xc) == 0) {
    return;
  }
  FUN_0027ada4();
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


// ==== 00278c94  FUN_00278c94  size=44

void FUN_00278c94(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x18) == 0 && *(int *)(param_1 + 0x1c) == 0) {
    return;
  }
  iVar1 = FUN_0027b03c();
  if (-1 < iVar1) {
    return;
  }
  FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Core/MrServiceClientOpenXr.cpp",
               "MrCompositionLayerPause FAILED (%d)",iVar1);
  return;
}


// ==== 002e783a  FUN_002e783a  size=28

bool FUN_002e783a(int param_1)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = FUN_002d7c54(*(undefined4 *)(param_1 + 0x14));
  if (uVar2 < 2) {
    bVar1 = false;
  }
  else {
    bVar1 = *(char *)(param_1 + 0x20) == '\0';
  }
  return bVar1;
}


// ==== 002e78f8  FUN_002e78f8  size=140

void FUN_002e78f8(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  byte bVar3;
  double dVar4;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/FlowControl/OverlayGuardianFlow.cpp",
               "OverlayGuardianFlow Deactivated");
  uVar1 = FUN_002d7c54(*(undefined4 *)(param_1 + 0x14));
  if (uVar1 < 2) {
    bVar3 = 0;
  }
  else {
    bVar3 = *(byte *)(param_1 + 0x20) ^ 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/FlowControl/OverlayGuardianFlow.cpp",
               "OverlayGuardianFlow::ParseShellUri IsRequestingActivation() = %i",bVar3);
  uVar2 = FUN_002d7c54(*(undefined4 *)(param_1 + 0x14));
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/FlowControl/OverlayGuardianFlow.cpp",
               "OverlayGuardianFlow::ParseShellUri shellGuardianState = %i",uVar2);
  FUN_002d7e7c(*(undefined4 *)(param_1 + 0x14));
  uVar2 = FUN_001e8f18(*(undefined4 *)(param_1 + 8));
  FUN_001cf0e2(uVar2,0);
  uVar2 = FUN_001e8f18(*(undefined4 *)(param_1 + 8));
  FUN_001cf0e8(uVar2,1);
  FUN_002d5d5e(*(undefined4 *)(param_1 + 0x14));
  dVar4 = (double)FUN_004835f0();
  if (*(double *)(param_1 + 0x28) == 0.0) {
    *(double *)(param_1 + 0x28) = dVar4 + 0.2;
  }
  return;
}


// ==== 002e79a4  FUN_002e79a4  size=50

void FUN_002e79a4(undefined4 *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)__wrap__Znwj(0x20);
  param_1[2] = pcVar1;
  *param_1 = 0x21;
  param_1[1] = 0x13;
  builtin_strncpy(pcVar1,"OverlayGuardianFlow",0x14);
  return;
}


// ==== 002e79dc  FUN_002e79dc  size=106

void FUN_002e79dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 local_28;
  undefined4 local_26;
  undefined1 local_20 [4];
  
  piVar1 = (int *)FUN_001a832c();
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  local_20[0] = (**(code **)(*piVar1 + 0x8c))(piVar1);
  uVar2 = (**(code **)(*piVar1 + 0x90))(piVar1);
  FUN_002d551c(uVar3,local_20,uVar2);
  FUN_002e7600(*(undefined4 *)(param_1 + 0x18));
  FUN_0029e6f4(*(undefined4 *)(param_1 + 0x10),param_3,1,piVar1);
  local_26 = 0x100;
  local_28 = 1;
  FUN_002e8194(param_1,param_2,&local_28,param_4);
  return;
}


// ==== 002e7a46  FUN_002e7a46  size=32

void FUN_002e7a46(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_002e9336(*(undefined4 *)(param_1 + 8));
  FUN_002d6340(*(undefined4 *)(param_1 + 0x14),param_4,param_5);
  FUN_0029f4b4(*(undefined4 *)(param_1 + 0x10));
  return;
}


// ==== 002e7a68  FUN_002e7a68  size=170

int FUN_002e7a68(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  ushort local_2c [4];
  undefined4 local_24;
  byte local_20 [10];
  undefined2 uStack_16;
  
  uVar1 = FUN_002d7c54(*(undefined4 *)(param_1 + 0x14));
  if (uVar1 < 2) {
    bVar4 = 0;
  }
  else {
    bVar4 = *(byte *)(param_1 + 0x20) ^ 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/FlowControl/OverlayGuardianFlow.cpp",
               "OverlayGuardianFlow::ParseShellUri IsRequestingActivation() = %i",bVar4);
  uVar2 = FUN_002d7c54(*(undefined4 *)(param_1 + 0x14));
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/FlowControl/OverlayGuardianFlow.cpp",
               "OverlayGuardianFlow::ParseShellUri shellGuardianState = %i",uVar2);
  FUN_002d7e7c(*(undefined4 *)(param_1 + 0x14));
  iVar3 = FUN_002d8ca8(*(undefined4 *)(param_1 + 0x14),param_2,param_3);
  if (iVar3 != 0) {
    local_20[5] = 100;
    local_20[6] = 0x69;
    local_20[7] = 0x61;
    local_20[8] = 0x6e;
    local_20[0] = 0x10;
    local_20[1] = 0x47;
    local_20[2] = 0x75;
    local_20[3] = 0x61;
    local_20[4] = 0x72;
    local_20[9] = 0;
    local_2c[0] = 0;
    FUN_00344470(*(undefined4 *)(param_1 + 0x1c),local_20,param_2,local_2c,param_3);
    if ((local_2c[0] & 1) != 0) {
      __wrap__ZdlPv(local_24);
    }
    if ((local_20[0] & 1) != 0) {
      __wrap__ZdlPv(CONCAT22(uStack_16,CONCAT11(local_20[9],local_20[8])));
    }
  }
  return iVar3;
}


// ==== 002e7b44  FUN_002e7b44  size=74

bool FUN_002e7b44(int param_1)

{
  double dVar1;
  
  dVar1 = (double)FUN_004835f0();
  if ((0.0 < *(double *)(param_1 + 0x28)) && (*(double *)(param_1 + 0x28) < dVar1)) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/FlowControl/OverlayGuardianFlow.cpp",
                 "Focus timeout exceeded. Requesting focus cycle if holds focus");
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)(param_1 + 0x21) = 1;
    return true;
  }
  return *(char *)(param_1 + 0x21) != '\0';
}


// ==== 002e7b98  FUN_002e7b98  size=44

void FUN_002e7b98(int param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  
  if (param_3 == 0) {
    return;
  }
  *(byte *)(param_1 + 0x20) = param_2[0xc];
  pbVar1 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar1 = param_2 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/FlowControl/OverlayGuardianFlow.cpp",
               "OverlayGuardianFlow UpdatePrimaryPackage lastNonSystemPackage:%s isVrShellPackage%i"
               ,pbVar1,param_2[0xc]);
  return;
}


// ==== 002e8d92  FUN_002e8d92  size=38

bool FUN_002e8d92(int param_1)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = FUN_002d7c54(*(undefined4 *)(param_1 + 0x14));
  if (iVar2 == 1) {
    if (*(char *)(param_1 + 0x18) == '\0') {
      bVar1 = true;
    }
    else {
      bVar1 = *(char *)(param_1 + 0x28) == '\0';
    }
    return bVar1;
  }
  return false;
}


// ==== 002e8db8  FUN_002e8db8  size=140

void FUN_002e8db8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/FlowControl/GuardianPtodFlow.cpp",
               "GuardianPtodFlow Activate");
  iVar1 = FUN_002d7c54(*(undefined4 *)(param_1 + 0x14));
  if (iVar1 == 1) {
    if (*(char *)(param_1 + 0x18) == '\0') {
      bVar3 = 1;
    }
    else {
      bVar3 = *(byte *)(param_1 + 0x28) ^ 1;
    }
  }
  else {
    bVar3 = 0;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/FlowControl/GuardianPtodFlow.cpp",
               "GuardianPtodFlow::ParseShellUri IsRequestingActivation() = %i",bVar3);
  uVar2 = FUN_002d7c54(*(undefined4 *)(param_1 + 0x14));
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/FlowControl/GuardianPtodFlow.cpp",
               "GuardianPtodFlow::ParseShellUri shellGuardianState = %i",uVar2);
  FUN_002d7e7c(*(undefined4 *)(param_1 + 0x14));
  if (*(char *)(param_1 + 0x18) != '\0') {
    uVar2 = FUN_001e8f18(*(undefined4 *)(param_1 + 8));
    FUN_001cf0e2(uVar2,0);
    uVar2 = FUN_001e8f18(*(undefined4 *)(param_1 + 8));
    FUN_001cf0e8(uVar2,1);
  }
  FUN_0029e53c(*(undefined4 *)(param_1 + 0x10),"GuardianPtodFlow::Activate");
  FUN_0029e4bc(*(undefined4 *)(param_1 + 0x10),2);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  return;
}


// ==== 002e8f0c  FUN_002e8f0c  size=38

void FUN_002e8f0c(undefined4 *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)__wrap__Znwj(0x20);
  param_1[2] = pcVar1;
  builtin_strncpy(pcVar1,"GuardianPtodFlow",0x10);
  *param_1 = 0x21;
  param_1[1] = 0x10;
  pcVar1[0x10] = '\0';
  return;
}


// ==== 002e8f38  FUN_002e8f38  size=122

void FUN_002e8f38(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 local_28;
  undefined4 local_26;
  undefined1 local_20 [4];
  
  piVar1 = (int *)FUN_001a832c();
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  local_20[0] = (**(code **)(*piVar1 + 0x8c))(piVar1);
  uVar2 = (**(code **)(*piVar1 + 0x90))(piVar1);
  FUN_002d551c(uVar3,local_20,uVar2);
  if (*(char *)(param_1 + 0x18) != '\0') {
    local_26 = 0;
    uVar4 = *(undefined4 *)(param_1 + 8);
    uVar5 = *(undefined4 *)(param_1 + 0xc);
    local_28 = 1;
    uVar2 = (**(code **)(*piVar1 + 0x80))(piVar1);
    uVar3 = (**(code **)(*piVar1 + 0x88))(piVar1);
    FUN_002e92c8(uVar4,uVar5,param_2,&local_28,uVar2,uVar3,param_4);
  }
  return;
}


// ==== 002e8fb2  FUN_002e8fb2  size=34

void FUN_002e8fb2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  if (*(char *)(param_1 + 0x18) != '\0') {
    FUN_002e9336(*(undefined4 *)(param_1 + 8));
  }
  FUN_002d6340(*(undefined4 *)(param_1 + 0x14),param_4,param_5);
  return;
}


// ==== 002e8fd4  FUN_002e8fd4  size=70

bool FUN_002e8fd4(int param_1)

{
  double dVar1;
  
  dVar1 = (double)FUN_004835f0();
  if ((0.0 < *(double *)(param_1 + 0x20)) && (*(double *)(param_1 + 0x20) < dVar1)) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/FlowControl/GuardianPtodFlow.cpp",
                 "Focus timeout exceeded. Requesting focus cycle if holds focus");
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x19) = 1;
    return true;
  }
  return *(char *)(param_1 + 0x19) != '\0';
}


// ==== 002e903c  FUN_002e903c  size=44

void FUN_002e903c(int param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  
  if (param_3 == 0) {
    return;
  }
  *(byte *)(param_1 + 0x28) = param_2[0xc];
  pbVar1 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar1 = param_2 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/FlowControl/GuardianPtodFlow.cpp",
               "GuardianPtodFlow UpdatePrimaryPackage lastNonSystemPackage:%s isVrShellPackage%i",
               pbVar1,param_2[0xc]);
  return;
}


// ==== 003e909c  FUN_003e909c  size=1298

void FUN_003e909c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb64 & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006cbb64), iVar5 != 0))
  {
    DAT_006cbb60 = 1;
    DAT_006cbb50 = &DAT_0058460c;
    DAT_006cbb54 = "double";
    DAT_006cbb58 = 8;
    DAT_006cbb5c = 0xf93d5b20;
    __wrap___cxa_guard_release(&DAT_006cbb64);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb64 & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006cbb64), iVar5 != 0))
  {
    DAT_006cbb60 = 1;
    DAT_006cbb50 = &DAT_0058460c;
    DAT_006cbb54 = "double";
    DAT_006cbb58 = 8;
    DAT_006cbb5c = 0xf93d5b20;
    __wrap___cxa_guard_release(&DAT_006cbb64);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar5 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar5 != 0))
  {
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    DAT_006cba48 = 1;
    __wrap___cxa_guard_release(&DAT_006cba4c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar5 != 0))
  {
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    DAT_006cba48 = 1;
    __wrap___cxa_guard_release(&DAT_006cba4c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar5 != 0))
  {
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    DAT_006cba48 = 1;
    __wrap___cxa_guard_release(&DAT_006cba4c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar5 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar5 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar5 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar5 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  uVar1 = FUN_003dd580();
  DataMemoryBarrier(0x1b);
  if (((DAT_006d10a4 & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006d10a4), iVar5 != 0))
  {
    DAT_006d109c = 0;
    DAT_006d108c = &PTR_FUN_0019220e_1_0058f024;
    DAT_006d1090 = "std::vector<>";
    DAT_006d1094 = 0xc;
    DAT_006d1098 = 0xde32e6b1;
    DAT_006d10a0 = FUN_003e83f4();
    __wrap___cxa_guard_release(&DAT_006d10a4);
  }
  uVar2 = FUN_003e4d54();
  uVar3 = FUN_003eb9e0();
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar5 != 0))
  {
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    DAT_006cba48 = 1;
    __wrap___cxa_guard_release(&DAT_006cba4c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar5 != 0))
  {
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    DAT_006cba48 = 1;
    __wrap___cxa_guard_release(&DAT_006cba4c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar4 = (undefined4 *)__wrap__Znwj(0x100);
  puVar4[0x3d] = 0x111;
  puVar4[0x3c] = "passthroughVisible";
  puVar4[0x39] = 0x110;
  puVar4[0x36] = uVar3;
  puVar4[0x38] = "guardianSetupVisible";
  puVar4[0x35] = 200;
  puVar4[0x34] = "input";
  puVar4[0x32] = uVar2;
  puVar4[0x31] = 0x74;
  puVar4[0x30] = "ui";
  puVar4[0x2d] = 0x68;
  puVar4[0x2c] = "layers";
  puVar4[0x2a] = uVar1;
  puVar4[0x29] = 0x28;
  puVar4[0x28] = "userOrigin";
  puVar4[0x25] = 0x24;
  puVar4[0x24] = "floorHeightOffset";
  puVar4[0x21] = 0x20;
  puVar4[0x1c] = "realityTunerValue";
  puVar4[0x20] = "realityTunerMaxValue";
  puVar4[0x19] = 0x18;
  puVar4[0x18] = "realityTunerOpacity";
  puVar4[0x1d] = 0x1c;
  puVar4[0x15] = 0x16;
  puVar4[0x14] = "auiVisible";
  puVar4[0x11] = 0x15;
  puVar4[0xd] = 0x14;
  puVar4[0xc] = "enableEnvironment";
  puVar4[0x10] = "inhibitScreenCapture";
  puVar4[9] = 0x10;
  puVar4[5] = 8;
  puVar4[8] = "displayRefreshRate";
  puVar4[0x3f] = 0;
  puVar4[4] = "vsyncTime";
  puVar4[0x3b] = 0;
  puVar4[0x37] = 0;
  puVar4[0x33] = 0;
  puVar4[0x2f] = 0;
  puVar4[0x2b] = 0;
  puVar4[0x27] = 0;
  puVar4[0x23] = 0;
  puVar4[0x1f] = 0;
  puVar4[0x1b] = 0;
  puVar4[0x17] = 0;
  puVar4[0x13] = 0;
  puVar4[0xf] = 0;
  puVar4[0xb] = 0;
  puVar4[7] = 0;
  puVar4[3] = 0;
  puVar4[1] = 0;
  *puVar4 = "submitTime";
  param_1[2] = puVar4 + 0x40;
  *param_1 = puVar4;
  puVar4[0x3e] = &DAT_006cba38;
  puVar4[0x3a] = &DAT_006cba38;
  puVar4[0x2e] = &DAT_006d108c;
  puVar4[0x26] = &DAT_006cbb68;
  puVar4[0x22] = &DAT_006cbac0;
  puVar4[0x1e] = &DAT_006cbac0;
  puVar4[0x1a] = &DAT_006cbb68;
  puVar4[0x16] = &DAT_006cba38;
  puVar4[0x12] = &DAT_006cba38;
  puVar4[0xe] = &DAT_006cba38;
  puVar4[10] = &DAT_006cbb68;
  puVar4[6] = &DAT_006cbb50;
  puVar4[2] = &DAT_006cbb50;
  param_1[1] = puVar4 + 0x40;
  return;
}


// ==== 00289688  FUN_00289688  size=586

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00289688(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2621): \"Header checksum failed. This means you are incorrectly including Runtime IPC dependencies.\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar8 = FUN_0047debc();
  uVar9 = FUN_0047e064();
  if (param_1[2] != 0) {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc08c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc08c), iVar4 != 0)
       ) {
      DAT_006cc088 = (char *)__wrap__Znwj(0x30);
      DAT_006cc084 = uVar3;
      _DAT_006cc080 = uVar7;
      builtin_strncpy(DAT_006cc088,"MrSessionIpcOperationOnPassthrough",0x23);
      uVar2 = DAT_006cc084;
      uVar1 = _DAT_006cc080;
      _DAT_006cc080 = 0x31;
      uVar7 = _DAT_006cc080;
      DAT_006cc084 = 0x22;
      uVar3 = DAT_006cc084;
      _DAT_006cc080 = uVar1;
      DAT_006cc084 = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cc080,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cc08c);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc094 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc094), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cc088;
      uVar7 = DAT_006cc084;
      if ((_DAT_006cc080 & 1) == 0) {
        uVar7 = _DAT_006cc080 >> 1 & 0x7f;
        pcVar6 = &DAT_006cc081;
      }
      DAT_006cc090 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cc090 = DAT_006cc090 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cc094);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc09c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc09c), iVar4 != 0)
       ) {
      DataMemoryBarrier(0x1b);
      if (((DAT_006cc0b4 & 1) == 0) &&
         (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc0b4), iVar4 != 0)) {
        DAT_006cc0b0 = 1;
        DAT_006cc0a0 = &DAT_0058460c;
        DAT_006cc0a4 = "mr::MrFeatureOperationType";
        DAT_006cc0a8 = 1;
        DAT_006cc0ac = 0xfd8a9a76;
        __wrap___cxa_guard_release(&DAT_006cc0b4);
      }
      uVar7 = DAT_006cc0ac;
      iVar4 = FUN_0034c0f0();
      DAT_006cc098 = uVar7 ^ *(uint *)(iVar4 + 0xc) ^ 0xc896308a;
      __wrap___cxa_guard_release(&DAT_006cc09c);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar5 = &DAT_006cc090;
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cc098;
    }
    iVar4 = FUN_00289940(param_1[2],*puVar5,uVar7 & 0xffff,"MrSessionIpcOperationOnPassthrough",
                         uVar8,uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 != 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrSessionIpcOperationOnPassthrough",iVar4);
      return iVar4;
    }
    return 0;
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s",
                      "MrSessionIpcOperationOnPassthrough");
  return 1;
}


// ==== 00289da0  FUN_00289da0  size=496

undefined4
FUN_00289da0(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
            undefined4 param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ushort local_26;
  undefined4 local_24;
  undefined4 local_20;
  
  DataMemoryBarrier(0x1b);
  local_26 = param_3;
  local_24 = param_2;
  if (((DAT_006cc0b4 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cc0b4), iVar3 != 0))
  {
    DAT_006cc0b0 = 1;
    DAT_006cc0a0 = &DAT_0058460c;
    DAT_006cc0a4 = "mr::MrFeatureOperationType";
    DAT_006cc0a8 = 1;
    DAT_006cc0ac = 0xfd8a9a76;
    __wrap___cxa_guard_release(&DAT_006cc0b4,&DAT_006cc0b0);
  }
  iVar1 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_26,2,1,
                       *(char *)(param_7 + 4) == '\0');
  iVar3 = *(int *)(param_7 + 0x2c);
  if (iVar1 != 0) {
    iVar3 = iVar3 + 2;
    *(int *)(param_7 + 0x2c) = iVar3;
  }
  iVar3 = FUN_001a3f2c(param_7,iVar3,&local_24,4,1,*(char *)(param_7 + 4) == '\0');
  if (iVar3 != 0) {
    *(int *)(param_7 + 0x2c) = *(int *)(param_7 + 0x2c) + 4;
  }
  if (local_26 < 2) {
    iVar3 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&DAT_006cc0ac,4,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar3 == 0) goto LAB_00289e86;
    iVar3 = *(int *)(param_7 + 0x2c) + 4;
  }
  else {
    local_20 = CONCAT31(local_20._1_3_,param_4);
    if (param_5 != 0) {
      cVar4 = '\x04';
      if ((param_5 & 0xfffffffe) == 2) {
        cVar4 = '\f';
      }
      local_20 = CONCAT31(local_20._1_3_,cVar4 + param_4);
      if (param_5 == 3) {
        local_20 = CONCAT31(local_20._1_3_,cVar4 + param_4 + '\x10');
      }
    }
    iVar3 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_20,1,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar3 == 0) goto LAB_00289e86;
    iVar3 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar3;
LAB_00289e86:
  (**(code **)(DAT_006cc0a0 + 0x14))(&DAT_006cc0a0,param_6,param_7);
  puVar6 = *(undefined4 **)(param_7 + 8);
  puVar7 = *(undefined4 **)(param_7 + 0xc);
  if (puVar6 != puVar7) {
    do {
      if (*(int *)puVar6[2] == -1) {
        local_20 = 0;
        uVar2 = puVar6[1];
        puVar5 = &local_20;
      }
      else {
        uVar2 = FUN_0047d6f0(param_1,0);
        *puVar6 = uVar2;
        uVar2 = puVar6[1];
        puVar5 = puVar6;
      }
      FUN_001a3f2c(param_7,uVar2,puVar5,4,0,0);
      puVar6 = puVar6 + 3;
    } while (puVar7 != puVar6);
  }
  puVar6 = *(undefined4 **)(param_7 + 0x14);
  puVar7 = *(undefined4 **)(param_7 + 0x18);
  if (puVar6 != puVar7) {
    do {
      if (*(int *)puVar6[2] == 0) {
        local_20 = 0;
        uVar2 = puVar6[1];
        puVar5 = &local_20;
      }
      else {
        uVar2 = FUN_0047d8b4(param_1,0);
        *puVar6 = uVar2;
        uVar2 = puVar6[1];
        puVar5 = puVar6;
      }
      FUN_001a3f2c(param_7,uVar2,puVar5,4,0,0);
      puVar6 = puVar6 + 3;
    } while (puVar7 != puVar6);
  }
  puVar6 = *(undefined4 **)(param_7 + 0x20);
  puVar7 = *(undefined4 **)(param_7 + 0x24);
  if (puVar6 != puVar7) {
    do {
      if (*(int *)puVar6[2] == 0) {
        local_20 = 0;
        uVar2 = puVar6[1];
        puVar5 = &local_20;
      }
      else {
        uVar2 = FUN_0047da78(param_1,0);
        *puVar6 = uVar2;
        uVar2 = puVar6[1];
        puVar5 = puVar6;
      }
      FUN_001a3f2c(param_7,uVar2,puVar5,4,0,0);
      puVar6 = puVar6 + 3;
    } while (puVar7 != puVar6);
  }
  return 1;
}


// ==== 0028d33c  FUN_0028d33c  size=580

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0028d33c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2621): \"Header checksum failed. This means you are incorrectly including Runtime IPC dependencies.\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar8 = FUN_0047debc();
  uVar9 = FUN_0047e064();
  if (param_1[2] != 0) {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc1c4 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc1c4), iVar4 != 0)
       ) {
      DAT_006cc1c0 = (char *)__wrap__Znwj(0x30);
      DAT_006cc1bc = uVar3;
      _DAT_006cc1b8 = uVar7;
      builtin_strncpy(DAT_006cc1c0,"MrSessionIpcOperationOnFreespace",0x21);
      uVar2 = DAT_006cc1bc;
      uVar1 = _DAT_006cc1b8;
      _DAT_006cc1b8 = 0x31;
      uVar7 = _DAT_006cc1b8;
      DAT_006cc1bc = 0x20;
      uVar3 = DAT_006cc1bc;
      _DAT_006cc1b8 = uVar1;
      DAT_006cc1bc = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cc1b8,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cc1c4);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc1cc & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc1cc), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cc1c0;
      uVar7 = DAT_006cc1bc;
      if ((_DAT_006cc1b8 & 1) == 0) {
        uVar7 = _DAT_006cc1b8 >> 1 & 0x7f;
        pcVar6 = &DAT_006cc1b9;
      }
      DAT_006cc1c8 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cc1c8 = DAT_006cc1c8 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cc1cc);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc1d4 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc1d4), iVar4 != 0)
       ) {
      DataMemoryBarrier(0x1b);
      if (((DAT_006cc0b4 & 1) == 0) &&
         (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc0b4), iVar4 != 0)) {
        DAT_006cc0b0 = 1;
        DAT_006cc0a0 = &DAT_0058460c;
        DAT_006cc0a4 = "mr::MrFeatureOperationType";
        DAT_006cc0a8 = 1;
        DAT_006cc0ac = 0xfd8a9a76;
        __wrap___cxa_guard_release(&DAT_006cc0b4);
      }
      uVar7 = DAT_006cc0ac;
      iVar4 = FUN_0034c0f0();
      DAT_006cc1d0 = uVar7 ^ *(uint *)(iVar4 + 0xc) ^ 0x1486de40;
      __wrap___cxa_guard_release(&DAT_006cc1d4);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar5 = &DAT_006cc1c8;
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cc1d0;
    }
    iVar4 = FUN_00289940(param_1[2],*puVar5,uVar7 & 0xffff,"MrSessionIpcOperationOnFreespace",uVar8,
                         uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 != 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrSessionIpcOperationOnFreespace",iVar4);
      return iVar4;
    }
    return 0;
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s",
                      "MrSessionIpcOperationOnFreespace");
  return 1;
}


// ==== 0034bef4  FUN_0034bef4  size=126

undefined * FUN_0034bef4(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce7b8 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006ce7b8), iVar1 != 0))
  {
    FUN_0034bfa8(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006ce8cc,"mr::MrPresentationRequest",0xc,1,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006ce7b8);
    return &DAT_006ce8cc;
  }
  return &DAT_006ce8cc;
}


// ==== 0034c0f0  FUN_0034c0f0  size=116

undefined * FUN_0034c0f0(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce7bc & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006ce7bc), iVar1 != 0))
  {
    FUN_0034c1a0(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006ce900,"mr::MrGenericIpcResponse",8,1,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006ce7bc);
  }
  return &DAT_006ce900;
}


// ==== 0034c3bc  FUN_0034c3bc  size=134

undefined * FUN_0034c3bc(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce7c8 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006ce7c8), iVar1 != 0))
  {
    FUN_0034c478(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006ce99c,"mr::MrPlayspaceScanOutput_IPC",0x27108,1,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006ce7c8);
    return &DAT_006ce99c;
  }
  return &DAT_006ce99c;
}


// ==== 0034c70c  FUN_0034c70c  size=118

undefined * FUN_0034c70c(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce7cc & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006ce7cc), iVar1 != 0))
  {
    FUN_0034c7bc(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006ce9d0,"mr::MrPlayspaceScanResponse",8,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006ce7cc);
  }
  return &DAT_006ce9d0;
}


// ==== 0034d874  FUN_0034d874  size=128

undefined * FUN_0034d874(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce7f8 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006ce7f8), iVar1 != 0))
  {
    FUN_0034d92c(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006cea6c,"mr::MrCompositionLayerSetStyleReq",8,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006ce7f8);
    return &DAT_006cea6c;
  }
  return &DAT_006cea6c;
}


// ==== 0034da48  FUN_0034da48  size=118

undefined * FUN_0034da48(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce7fc & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006ce7fc), iVar1 != 0))
  {
    FUN_0034daf8(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006ceaa0,"mr::MrCompositionLayerSetHandsIntensityReq",8,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006ce7fc);
  }
  return &DAT_006ceaa0;
}


// ==== 0034ddc4  FUN_0034ddc4  size=118

undefined * FUN_0034ddc4(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce804 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006ce804), iVar1 != 0))
  {
    FUN_0034de74(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006ceb08,"mr::MrCompositionLayerSetUniformsReq",0x14,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006ce804);
  }
  return &DAT_006ceb08;
}


// ==== 0034dfe0  FUN_0034dfe0  size=128

undefined * FUN_0034dfe0(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce808 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006ce808), iVar1 != 0))
  {
    FUN_0034e098(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006ceb3c,"mr::MrPassthroughNamedShaderRequest",0x10,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006ce808);
    return &DAT_006ceb3c;
  }
  return &DAT_006ceb3c;
}


// ==== 0034e1a4  FUN_0034e1a4  size=118

undefined * FUN_0034e1a4(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce80c & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006ce80c), iVar1 != 0))
  {
    FUN_0034e254(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006ceb70,"mr::MrPassthroughNamedShaderResponse",0x14,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006ce80c);
  }
  return &DAT_006ceb70;
}


// ==== 0034e6cc  FUN_0034e6cc  size=118

undefined * FUN_0034e6cc(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce818 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006ce818), iVar1 != 0))
  {
    FUN_0034e77c(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006cebd8,"mr::MrTriangleMeshImmutableCreateRequest",0x18,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006ce818);
  }
  return &DAT_006cebd8;
}


// ==== 0034ea30  FUN_0034ea30  size=130

undefined * FUN_0034ea30(void)

{
  int iVar1;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 uStack_c;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce81c & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006ce81c), iVar1 != 0))
  {
    FUN_0034eaf8(&local_20);
    uStack_c = local_18;
    local_10 = local_1c;
    local_14 = local_20;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    FUN_002713d4(&DAT_006cec0c,"mr::MrTriangleMeshCreateRequest",4,0,&local_14);
    if (local_14 != 0) {
      local_10 = local_14;
      __wrap__ZdlPv();
    }
    if (local_20 != 0) {
      local_1c = local_20;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006ce81c);
    return &DAT_006cec0c;
  }
  return &DAT_006cec0c;
}


// ==== 0034eba8  FUN_0034eba8  size=126

undefined * FUN_0034eba8(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce824 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006ce824), iVar1 != 0))
  {
    FUN_0034ec5c(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006cec74,"mr::MrTriangleMeshUpdateDataRequest",0x18,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006ce824);
    return &DAT_006cec74;
  }
  return &DAT_006cec74;
}


// ==== 0034ef20  FUN_0034ef20  size=116

undefined * FUN_0034ef20(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce828 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006ce828), iVar1 != 0))
  {
    FUN_0034efd0(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006ceca8,"mr::MrCompositionLayerGeometryInstanceRequest",0x4c,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006ce828);
  }
  return &DAT_006ceca8;
}


// ==== 00217664  FUN_00217664  size=118

void FUN_00217664(int param_1,char *param_2)

{
  size_t __n;
  void *__dest;
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_24;
  size_t local_20;
  void *local_1c;
  
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  __n = strlen(param_2);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    local_24 = CONCAT31(local_24._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_24 + 1);
    if (__n == 0) goto LAB_002176b4;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar1);
    local_24 = uVar1 + 1;
    local_20 = __n;
    local_1c = __dest;
  }
  memcpy(__dest,param_2,__n);
LAB_002176b4:
  *(undefined1 *)((int)__dest + __n) = 0;
  FUN_0026ad1e(uVar2,&local_24);
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  return;
}


// ==== 002178b0  FUN_002178b0  size=94

int * FUN_002178b0(int *param_1,undefined4 param_2,uint param_3)

{
  basic_string *pbVar1;
  int iVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_3 != 0) {
    if (0x15555555 < param_3) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar2 = param_3 * 0xc;
    pbVar1 = (basic_string *)__wrap__Znwj(iVar2);
    *param_1 = (int)pbVar1;
    param_1[1] = (int)pbVar1;
    param_1[2] = (int)(pbVar1 + param_3 * 0xc);
    do {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(pbVar1);
      iVar2 = iVar2 + -0xc;
      pbVar1 = pbVar1 + 0xc;
    } while (iVar2 != 0);
    param_1[1] = (int)pbVar1;
  }
  return param_1;
}


// ==== 00217966  FUN_00217966  size=20

undefined4 FUN_00217966(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0026beee(*(undefined4 *)(param_1 + 0xc));
  uVar2 = 1;
  if (iVar1 != 0) {
    uVar2 = 2;
  }
  return uVar2;
}


// ==== 002884ec  FUN_002884ec  size=144

int FUN_002884ec(undefined4 param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_1c;
  int local_18;
  undefined1 local_11;
  
  local_11 = 6;
  local_18 = 0;
  local_1c = -1;
  uVar1 = FUN_00295394();
  iVar2 = FUN_0028d33c(uVar1,&local_11,&local_1c,2,0);
  if (iVar2 == 0) {
    if (-1 < local_1c) {
      *param_2 = (uint)(local_18 != 0);
    }
    return local_1c;
  }
  if (iVar2 == 9) {
    if (((byte)DAT_00594a9c & 0xf) != 0) {
      thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                         "InternalServiceClientImpl: MrSessionIpcOperationOnFreespace FAILED: not permitted"
                         ,0x51);
    }
    return -0xb;
  }
  if (((byte)DAT_00594a9c & 0xf) != 0) {
    thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                       "InternalServiceClientImpl: MrSessionIpcOperationOnFreespace FAILED",0x42);
  }
  return -6;
}


// ==== 0028858c  FUN_0028858c  size=110

undefined4 FUN_0028858c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_14;
  
  local_14 = 0;
  uVar1 = FUN_00295394();
  iVar2 = FUN_0028eaa8(uVar1,&local_14,param_2,2,0);
  uVar1 = 0;
  if (iVar2 != 0) {
    if (iVar2 == 9) {
      if (((byte)DAT_00594a9c & 0xf) != 0) {
        thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                           "InternalServiceClientImpl: MrFreespaceGetGridSettings FAILED: not permitted"
                           ,0x4b);
      }
      return 0xfffffff5;
    }
    if (((byte)DAT_00594a9c & 0xf) != 0) {
      thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                         "InternalServiceClientImpl: MrFreespaceGetGridSettings FAILED",0x3c);
    }
    uVar1 = 0xfffffffa;
  }
  return uVar1;
}


// ==== 0028860c  FUN_0028860c  size=140

undefined4 FUN_0028860c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_14;
  int iStack_10;
  undefined4 local_c;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00283224(1,"outPss",&DAT_000c6e64,0);
  }
  local_c = 0;
  local_14 = 0xffffffff;
  iStack_10 = param_2;
  uVar1 = FUN_00295394();
  iVar2 = FUN_0028f894(uVar1,&local_c,&local_14,2,0);
  if (iVar2 != 0) {
    if (iVar2 == 9) {
      if (((byte)DAT_00594a9c & 0xf) != 0) {
        thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                           "InternalServiceClientImpl: MrFreespaceGetPlayspaceScanOutput FAILED: not permitted"
                           ,0x52);
      }
      return 0xfffffff5;
    }
    if (((byte)DAT_00594a9c & 0xf) != 0) {
      thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                         "InternalServiceClientImpl: MrFreespaceGetPlayspaceScanOutput FAILED",0x43)
      ;
    }
    return 0xfffffffa;
  }
  return local_14;
}


// ==== 002886b0  FUN_002886b0  size=122

undefined4 FUN_002886b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  
  local_14 = 0;
  local_18 = 0xffffffff;
  uVar1 = FUN_00295394();
  iVar2 = FUN_00290478(uVar1,param_2,&local_18,2,0);
  if (iVar2 == 0) {
    return local_18;
  }
  if (iVar2 == 9) {
    if (((byte)DAT_00594a9c & 0xf) != 0) {
      thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                         "InternalServiceClientImpl: MrIntrusionDetectionSetConfigV2 FAILED: not permitted"
                         ,0x50);
    }
    return 0xfffffff5;
  }
  if (((byte)DAT_00594a9c & 0xf) != 0) {
    thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                       "InternalServiceClientImpl: MrIntrusionDetectionSetConfigV2 FAILED",0x41);
  }
  return 0xfffffffa;
}


// ==== 0028873c  FUN_0028873c  size=148

int FUN_0028873c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int local_24;
  undefined4 local_20;
  undefined1 local_1c [4];
  undefined4 local_18;
  uint local_14;
  
  local_18 = *(undefined4 *)(param_2 + 8);
  local_14 = *(uint *)(param_2 + 0xc) | 4;
  local_1c[0] = 1;
  local_20 = 0;
  local_24 = -1;
  uVar1 = FUN_00295394();
  iVar2 = FUN_00290d04(uVar1,local_1c,&local_24,2,0);
  if (iVar2 == 0) {
    if (-1 < local_24) {
      *param_3 = local_20;
    }
    return local_24;
  }
  if (iVar2 != 9) {
    if (((byte)DAT_00594a9c & 0xf) != 0) {
      thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                         "InternalServiceClientImpl: MrPresentationOperation FAILED",0x39);
    }
    return -6;
  }
  if (((byte)DAT_00594a9c & 0xf) != 0) {
    thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                       "InternalServiceClientImpl: MrPresentationOperation FAILED: not permitted",
                       0x48);
  }
  return -0xb;
}


// ==== 002887e0  FUN_002887e0  size=130

undefined4 FUN_002887e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_14[0] = 2;
  uStack_c = 0;
  local_1c = 0xffffffff;
  uStack_18 = 0;
  local_10 = param_2;
  uVar1 = FUN_00295394();
  iVar2 = FUN_00290d04(uVar1,local_14,&local_1c,2,0);
  if (iVar2 == 0) {
    return local_1c;
  }
  if (iVar2 == 9) {
    if (((byte)DAT_00594a9c & 0xf) != 0) {
      thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                         "InternalServiceClientImpl: MrPresentationOperation FAILED: not permitted",
                         0x48);
    }
    return 0xfffffff5;
  }
  if (((byte)DAT_00594a9c & 0xf) != 0) {
    thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                       "InternalServiceClientImpl: MrPresentationOperation FAILED",0x39);
  }
  return 0xfffffffa;
}


// ==== 00288874  FUN_00288874  size=130

undefined4 FUN_00288874(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_14[0] = 3;
  local_1c = 0xffffffff;
  local_18 = 0;
  local_10 = param_2;
  uStack_c = param_3;
  uVar1 = FUN_00295394();
  iVar2 = FUN_00290d04(uVar1,local_14,&local_1c,2,0);
  if (iVar2 == 0) {
    return local_1c;
  }
  if (iVar2 == 9) {
    if (((byte)DAT_00594a9c & 0xf) != 0) {
      thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                         "InternalServiceClientImpl: MrPresentationOperation FAILED: not permitted",
                         0x48);
    }
    return 0xfffffff5;
  }
  if (((byte)DAT_00594a9c & 0xf) != 0) {
    thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                       "InternalServiceClientImpl: MrPresentationOperation FAILED",0x39);
  }
  return 0xfffffffa;
}


// ==== 00288908  FUN_00288908  size=122

undefined4 FUN_00288908(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_14 = 0xffffffff;
  local_10 = param_2;
  uStack_c = param_3;
  uVar1 = FUN_00295394();
  iVar2 = FUN_002913c0(uVar1,&local_10,&local_14,2,0);
  if (iVar2 == 0) {
    return local_14;
  }
  if (iVar2 == 9) {
    if (((byte)DAT_00594a9c & 0xf) != 0) {
      thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                         "InternalServiceClientImpl: MrCompositionLayerSetStyle FAILED: not permitted"
                         ,0x4b);
    }
    return 0xfffffff5;
  }
  if (((byte)DAT_00594a9c & 0xf) != 0) {
    thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                       "InternalServiceClientImpl: MrCompositionLayerSetStyle FAILED",0x3c);
  }
  return 0xfffffffa;
}


// ==== 00288994  FUN_00288994  size=122

undefined4 FUN_00288994(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_14 = 0xffffffff;
  local_10 = param_2;
  uStack_c = param_3;
  uVar1 = FUN_00295394();
  iVar2 = FUN_00291cfc(uVar1,&local_10,&local_14,2,0);
  if (iVar2 == 0) {
    return local_14;
  }
  if (iVar2 == 9) {
    if (((byte)DAT_00594a9c & 0xf) != 0) {
      thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                         "InternalServiceClientImpl: MrCompositionLayerSetHandsIntensity FAILED: not permitted"
                         ,0x54);
    }
    return 0xfffffff5;
  }
  if (((byte)DAT_00594a9c & 0xf) != 0) {
    thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                       "InternalServiceClientImpl: MrCompositionLayerSetHandsIntensity FAILED",0x45)
    ;
  }
  return 0xfffffffa;
}


// ==== 00288a20  FUN_00288a20  size=128

undefined4 FUN_00288a20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_14[0] = 4;
  local_18 = 0xffffffff;
  local_10 = param_2;
  uStack_c = param_3;
  uVar1 = FUN_00295394();
  iVar2 = FUN_0028c0c8(uVar1,local_14,&local_18,2,0);
  if (iVar2 == 0) {
    return local_18;
  }
  if (iVar2 == 9) {
    if (((byte)DAT_00594a9c & 0xf) != 0) {
      thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                         "InternalServiceClientImpl: MrCompositionLayerShaderOperation FAILED: not permitted"
                         ,0x52);
    }
    return 0xfffffff5;
  }
  if (((byte)DAT_00594a9c & 0xf) != 0) {
    thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                       "InternalServiceClientImpl: MrCompositionLayerShaderOperation FAILED",0x43);
  }
  return 0xfffffffa;
}


// ==== 00288ab0  FUN_00288ab0  size=128

undefined4 FUN_00288ab0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_14[0] = 5;
  local_18 = 0xffffffff;
  local_10 = param_2;
  uStack_c = param_3;
  uVar1 = FUN_00295394();
  iVar2 = FUN_0028c0c8(uVar1,local_14,&local_18,2,0);
  if (iVar2 == 0) {
    return local_18;
  }
  if (iVar2 == 9) {
    if (((byte)DAT_00594a9c & 0xf) != 0) {
      thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                         "InternalServiceClientImpl: MrCompositionLayerShaderOperation FAILED: not permitted"
                         ,0x52);
    }
    return 0xfffffff5;
  }
  if (((byte)DAT_00594a9c & 0xf) != 0) {
    thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                       "InternalServiceClientImpl: MrCompositionLayerShaderOperation FAILED",0x43);
  }
  return 0xfffffffa;
}


// ==== 00288b40  FUN_00288b40  size=170

undefined4
FUN_00288b40(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,void *param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  void *local_18;
  void *local_14;
  undefined4 local_10;
  
  local_18 = (void *)0x0;
  local_14 = (void *)0x0;
  local_10 = 0;
  local_20 = param_2;
  uStack_1c = param_3;
  if (0 < param_4) {
    FUN_00292640(&local_18,param_4);
    memcpy(local_18,param_5,param_4 * 0x44);
  }
  local_24 = 0xffffffff;
  uVar1 = FUN_00295394();
  iVar2 = FUN_00292768(uVar1,&local_20,&local_24,2,0);
  uVar1 = local_24;
  if (iVar2 != 0) {
    if (iVar2 == 9) {
      if (((byte)DAT_00594a9c & 0xf) != 0) {
        thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                           "InternalServiceClientImpl: MrCompositionLayerSetShaderUniforms FAILED: not permitted"
                           ,0x54);
      }
      uVar1 = 0xfffffff5;
    }
    else {
      if (((byte)DAT_00594a9c & 0xf) != 0) {
        thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                           "InternalServiceClientImpl: MrCompositionLayerSetShaderUniforms FAILED",
                           0x45);
      }
      uVar1 = 0xfffffffa;
    }
  }
  if (local_18 != (void *)0x0) {
    local_14 = local_18;
    __wrap__ZdlPv();
  }
  return uVar1;
}


// ==== 00288c14  FUN_00288c14  size=132

int FUN_00288c14(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = 0;
  local_1c = -1;
  local_14 = param_2;
  uVar1 = FUN_00295394();
  iVar2 = FUN_002930ac(uVar1,&local_14,&local_1c,2,0);
  if (iVar2 == 0) {
    if (-1 < local_1c) {
      *param_3 = local_18;
    }
    return local_1c;
  }
  if (iVar2 != 9) {
    if (((byte)DAT_00594a9c & 0xf) != 0) {
      thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                         "InternalServiceClientImpl: MrTriangleMeshCreate FAILED",0x36);
    }
    return -6;
  }
  if (((byte)DAT_00594a9c & 0xf) != 0) {
    thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                       "InternalServiceClientImpl: MrTriangleMeshCreate FAILED: not permitted",0x45)
    ;
  }
  return -0xb;
}


// ==== 00288ca8  FUN_00288ca8  size=192

int FUN_00288ca8(undefined4 param_1,int param_2,undefined4 *param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r5;
  int local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  undefined4 local_24;
  int local_20;
  int iStack_1c;
  int local_18;
  int local_14;
  
  local_18 = *(int *)(param_2 + 0x14);
  if (local_18 != 0) {
    local_20 = *(int *)(param_2 + 0xc);
    if (local_20 != 0) {
      param_4 = (uint)*(byte *)(param_2 + 0x18);
    }
    if (local_20 != 0 && param_4 != 0) {
      iStack_1c = *(int *)(param_2 + 8);
      if (iStack_1c != 0) {
        unaff_r5 = *(int *)(param_2 + 0x10);
      }
      if (iStack_1c != 0 && unaff_r5 != 0) {
        iStack_1c = iStack_1c * 3;
        local_28[0] = (undefined1)param_4;
        local_24 = *(undefined4 *)(param_2 + 0x1c);
        local_14 = param_4 * unaff_r5 * 3;
        local_2c = 0;
        local_30 = -1;
        uVar1 = FUN_00295394();
        iVar2 = FUN_00293934(uVar1,local_28,&local_30,2,0);
        if (iVar2 == 0) {
          if (-1 < local_30) {
            *param_3 = local_2c;
          }
          return local_30;
        }
        if (iVar2 != 9) {
          if (((byte)DAT_00594a9c & 0xf) != 0) {
            thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                               "InternalServiceClientImpl: MrTriangleMeshImmutableCreate FAILED",
                               0x3f);
          }
          return -6;
        }
        if (((byte)DAT_00594a9c & 0xf) != 0) {
          thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                             "InternalServiceClientImpl: MrTriangleMeshImmutableCreate FAILED: not permitted"
                             ,0x4e);
        }
        return -0xb;
      }
    }
  }
  return -3;
}


// ==== 00288d78  FUN_00288d78  size=130

undefined4 FUN_00288d78(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_14[0] = 7;
  uStack_c = 0;
  local_1c = 0xffffffff;
  uStack_18 = 0;
  local_10 = param_2;
  uVar1 = FUN_00295394();
  iVar2 = FUN_00290d04(uVar1,local_14,&local_1c,2,0);
  if (iVar2 == 0) {
    return local_1c;
  }
  if (iVar2 == 9) {
    if (((byte)DAT_00594a9c & 0xf) != 0) {
      thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                         "InternalServiceClientImpl: MrPresentationOperation FAILED: not permitted",
                         0x48);
    }
    return 0xfffffff5;
  }
  if (((byte)DAT_00594a9c & 0xf) != 0) {
    thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                       "InternalServiceClientImpl: MrPresentationOperation FAILED",0x39);
  }
  return 0xfffffffa;
}


// ==== 00288e0c  FUN_00288e0c  size=138

undefined4
FUN_00288e0c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  
  local_c = param_5;
  local_20[0] = 2;
  uStack_10 = param_6;
  local_24 = 0xffffffff;
  local_1c = param_2;
  uStack_18 = param_4;
  local_14 = param_3;
  uVar1 = FUN_00295394();
  iVar2 = FUN_002941c0(uVar1,local_20,&local_24,2,0);
  if (iVar2 == 0) {
    return local_24;
  }
  if (iVar2 == 9) {
    if (((byte)DAT_00594a9c & 0xf) != 0) {
      thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                         "InternalServiceClientImpl: MrTriangleMeshUpdateData FAILED: not permitted"
                         ,0x49);
    }
    return 0xfffffff5;
  }
  if (((byte)DAT_00594a9c & 0xf) != 0) {
    thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                       "InternalServiceClientImpl: MrTriangleMeshUpdateData FAILED",0x3a);
  }
  return 0xfffffffa;
}


// ==== 00288ea8  FUN_00288ea8  size=134

undefined4 FUN_00288ea8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  
  local_20[0] = 1;
  local_c = 0;
  uStack_10 = 0;
  local_24 = 0xffffffff;
  local_1c = param_2;
  uStack_18 = param_4;
  local_14 = param_3;
  uVar1 = FUN_00295394();
  iVar2 = FUN_002941c0(uVar1,local_20,&local_24,2,0);
  if (iVar2 == 0) {
    return local_24;
  }
  if (iVar2 == 9) {
    if (((byte)DAT_00594a9c & 0xf) != 0) {
      thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                         "InternalServiceClientImpl: MrTriangleMeshUpdateData FAILED: not permitted"
                         ,0x49);
    }
    return 0xfffffff5;
  }
  if (((byte)DAT_00594a9c & 0xf) != 0) {
    thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                       "InternalServiceClientImpl: MrTriangleMeshUpdateData FAILED",0x3a);
  }
  return 0xfffffffa;
}


// ==== 00288f40  FUN_00288f40  size=202

int FUN_00288f40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4,
                undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int local_64;
  undefined4 local_60;
  undefined1 local_5c [4];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_50 = *param_4;
  uStack_48 = param_4[1];
  local_20 = param_4[6];
  uStack_18 = param_4[7];
  local_30 = param_4[4];
  uStack_28 = param_4[5];
  local_40 = param_4[2];
  uStack_38 = param_4[3];
  local_5c[0] = 1;
  local_64 = -1;
  local_60 = 0;
  local_58 = param_2;
  uStack_54 = param_3;
  uVar1 = FUN_00295394();
  iVar2 = FUN_00294af8(uVar1,local_5c,&local_64,2,0);
  if (iVar2 == 0) {
    if (-1 < local_64) {
      *param_5 = local_60;
    }
    return local_64;
  }
  if (iVar2 != 9) {
    if (((byte)DAT_00594a9c & 0xf) != 0) {
      thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                         "InternalServiceClientImpl: MrCompositionLayerGeometryInstanceOperation FAILED"
                         ,0x4d);
    }
    return -6;
  }
  if (((byte)DAT_00594a9c & 0xf) != 0) {
    thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                       "InternalServiceClientImpl: MrCompositionLayerGeometryInstanceOperation FAILED: not permitted"
                       ,0x5c);
  }
  return -0xb;
}


// ==== 0028901c  FUN_0028901c  size=130

undefined4 FUN_0028901c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_14[0] = 8;
  local_1c = 0xffffffff;
  local_18 = 0;
  local_10 = param_2;
  uStack_c = param_3;
  uVar1 = FUN_00295394();
  iVar2 = FUN_00290d04(uVar1,local_14,&local_1c,2,0);
  if (iVar2 == 0) {
    return local_1c;
  }
  if (iVar2 == 9) {
    if (((byte)DAT_00594a9c & 0xf) != 0) {
      thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                         "InternalServiceClientImpl: MrPresentationOperation FAILED: not permitted",
                         0x48);
    }
    return 0xfffffff5;
  }
  if (((byte)DAT_00594a9c & 0xf) != 0) {
    thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                       "InternalServiceClientImpl: MrPresentationOperation FAILED",0x39);
  }
  return 0xfffffffa;
}


// ==== 002890b0  FUN_002890b0  size=130

undefined4 FUN_002890b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_14[0] = 9;
  local_1c = 0xffffffff;
  local_18 = 0;
  local_10 = param_2;
  uStack_c = param_3;
  uVar1 = FUN_00295394();
  iVar2 = FUN_00290d04(uVar1,local_14,&local_1c,2,0);
  if (iVar2 == 0) {
    return local_1c;
  }
  if (iVar2 == 9) {
    if (((byte)DAT_00594a9c & 0xf) != 0) {
      thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                         "InternalServiceClientImpl: MrPresentationOperation FAILED: not permitted",
                         0x48);
    }
    return 0xfffffff5;
  }
  if (((byte)DAT_00594a9c & 0xf) != 0) {
    thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                       "InternalServiceClientImpl: MrPresentationOperation FAILED",0x39);
  }
  return 0xfffffffa;
}


// ==== 00289144  FUN_00289144  size=130

undefined4 FUN_00289144(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_14[0] = 10;
  local_1c = 0xffffffff;
  local_18 = 0;
  local_10 = param_2;
  uStack_c = param_3;
  uVar1 = FUN_00295394();
  iVar2 = FUN_00290d04(uVar1,local_14,&local_1c,2,0);
  if (iVar2 == 0) {
    return local_1c;
  }
  if (iVar2 == 9) {
    if (((byte)DAT_00594a9c & 0xf) != 0) {
      thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                         "InternalServiceClientImpl: MrPresentationOperation FAILED: not permitted",
                         0x48);
    }
    return 0xfffffff5;
  }
  if (((byte)DAT_00594a9c & 0xf) != 0) {
    thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                       "InternalServiceClientImpl: MrPresentationOperation FAILED",0x39);
  }
  return 0xfffffffa;
}


// ==== 002891d8  FUN_002891d8  size=192

undefined4 FUN_002891d8(undefined4 param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined1 local_5c [4];
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_50 = *param_3;
  uStack_48 = param_3[1];
  local_30 = param_3[4];
  uStack_28 = param_3[5];
  local_40 = param_3[2];
  uStack_38 = param_3[3];
  local_20 = param_3[6];
  uStack_18 = param_3[7];
  local_5c[0] = 2;
  local_58 = 0;
  local_64 = 0xffffffff;
  uStack_60 = 0;
  local_54 = param_2;
  uVar1 = FUN_00295394();
  iVar2 = FUN_00294af8(uVar1,local_5c,&local_64,2,0);
  if (iVar2 == 0) {
    return local_64;
  }
  if (iVar2 == 9) {
    if (((byte)DAT_00594a9c & 0xf) != 0) {
      thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                         "InternalServiceClientImpl: MrCompositionLayerGeometryInstanceOperation FAILED: not permitted"
                         ,0x5c);
    }
    return 0xfffffff5;
  }
  if (((byte)DAT_00594a9c & 0xf) != 0) {
    thunk_FUN_00483864(1,DAT_00594a94,DAT_00594a98,
                       "InternalServiceClientImpl: MrCompositionLayerGeometryInstanceOperation FAILED"
                       ,0x4d);
  }
  return 0xfffffffa;
}


// ==== 0028935c  FUN_0028935c  size=22

void FUN_0028935c(int param_1)

{
  FUN_00288e0c(param_1 + -0xc);
  return;
}


// ==== 00289380  FUN_00289380  size=262

void FUN_00289380(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 local_58;
  int *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined **local_40;
  int local_3c;
  undefined ***local_30;
  int local_24;
  
  local_24 = (int)__stack_chk_guard;
  if (*(char *)(param_1 + 0xc) == '\0') {
    local_50 = 0x26;
    local_4c = param_2;
    uStack_48 = param_3;
    local_44 = param_4;
    iVar2 = FUN_0047cad0(&local_50);
    *(bool *)(param_1 + 0xc) = iVar2 == 0;
    if (iVar2 != 0) goto LAB_00289470;
  }
  FUN_0047cc88("com.oculus.mrservice","com.oculus.mrservice.MrService");
  iVar2 = FUN_00272f9c(param_1,param_2,param_3,param_4,"com.oculus.mrservice","com.oculus.mrservice"
                       ,"MrServiceIPCServer");
  if (iVar2 == 0) goto LAB_00289470;
  local_58 = *(undefined4 *)(param_1 + 0x7c);
  local_54 = *(int **)(param_1 + 0x80);
  if (local_54 != (int *)0x0) {
    piVar3 = local_54 + 1;
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  local_40 = &PTR_FUN_0019220e_1_0058517c;
  local_3c = param_1;
  local_30 = &local_40;
  FUN_002894e4(param_1,&local_58,&local_40);
  if (&local_40 == local_30) {
    pcVar4 = (code *)(*local_30)[4];
LAB_00289440:
    (*pcVar4)();
  }
  else if (local_30 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_30)[5];
    goto LAB_00289440;
  }
  if (local_54 != (int *)0x0) {
    piVar3 = local_54 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*local_54 + 8))(local_54);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
LAB_00289470:
  if ((int)__stack_chk_guard != local_24) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_24);
  }
  return;
}


// ==== 002894e4  FUN_002894e4  size=276

void FUN_002894e4(int param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_58 [4];
  int local_54;
  int local_50 [4];
  int *local_40;
  int local_38 [4];
  int *local_28;
  int local_20;
  
  local_20 = (int)__stack_chk_guard;
  piVar2 = (int *)param_3[4];
  iVar6 = *param_2;
  if (piVar2 == (int *)0x0) {
    local_40 = (int *)0x0;
LAB_00289516:
    local_28 = (int *)0x0;
  }
  else {
    if (param_3 == piVar2) {
      local_40 = local_50;
      (**(code **)(*piVar2 + 0xc))();
    }
    else {
      local_40 = (int *)(**(code **)(*piVar2 + 8))();
    }
    if (local_40 == (int *)0x0) goto LAB_00289516;
    local_28 = local_38;
    if (local_50 == local_40) {
      (**(code **)(*local_40 + 0xc))(local_40,local_28);
    }
    else {
      local_28 = (int *)(**(code **)(*local_40 + 8))();
    }
  }
  FUN_001b6e3c(local_38,iVar6 + 0x10);
  if (local_38 == local_28) {
    pcVar4 = *(code **)(*local_28 + 0x10);
LAB_00289568:
    (*pcVar4)();
  }
  else if (local_28 != (int *)0x0) {
    pcVar4 = *(code **)(*local_28 + 0x14);
    goto LAB_00289568;
  }
  if (local_50 == local_40) {
    pcVar4 = *(code **)(*local_40 + 0x10);
  }
  else {
    if (local_40 == (int *)0x0) goto LAB_00289580;
    pcVar4 = *(code **)(*local_40 + 0x14);
  }
  (*pcVar4)();
LAB_00289580:
  local_54 = *param_2 + 8;
  FUN_002274b8(local_38,param_1 + 0x68,local_54,&DAT_000df779,&local_54,auStack_58);
  iVar5 = *param_2;
  iVar6 = param_2[1];
  if (iVar6 != 0) {
    piVar2 = (int *)(iVar6 + 4);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  piVar2 = *(int **)(local_38[0] + 0x10);
  *(int *)(local_38[0] + 0xc) = iVar5;
  *(int *)(local_38[0] + 0x10) = iVar6;
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar6 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if ((int)__stack_chk_guard == local_20) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0028961c  FUN_0028961c  size=26

void FUN_0028961c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)__wrap__Znwj(8);
  uVar2 = *(undefined4 *)(param_1 + 4);
  *puVar1 = &PTR_FUN_0019220e_1_0058517c;
  puVar1[1] = uVar2;
  return;
}


// ==== 00289940  FUN_00289940  size=958

void FUN_00289940(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
                 ,uint param_6,uint param_7,uint param_8,undefined4 param_9,undefined4 param_10,
                 int param_11,undefined4 param_12,undefined4 param_13,uint param_14,
                 undefined4 param_15)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined **local_2070;
  undefined2 local_206c;
  int local_2068;
  int iStack_2064;
  int iStack_2060;
  int local_205c;
  int local_2058;
  int iStack_2054;
  int local_2050;
  int local_204c;
  undefined4 local_2048;
  undefined4 uStack_2044;
  int local_2040;
  int local_203c;
  undefined4 local_2038;
  undefined **local_2034;
  undefined1 auStack_2030 [8192];
  undefined1 *local_30;
  undefined4 uStack_2c;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  iVar1 = FUN_0034c0f0();
  if (iVar1 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cc0bc & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cc0bc), iVar2 != 0))
  {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cba74 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba74), iVar2 != 0)
       ) {
      DAT_006cba60._0_4_ = &PTR_FUN_0019220e_1_00584638;
      DAT_006cba60._4_4_ = "NoResponse";
      DAT_006cba68._0_4_ = 0;
      DAT_006cba68._4_4_ = 0x1315f8f1;
      DAT_006cba70 = 0;
      __wrap___cxa_guard_release(&DAT_006cba74);
    }
    DAT_006cc0b8 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006cc0bc);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cc0c4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cc0c4), iVar2 != 0))
  {
    DAT_006cc0c0 = *(int *)(iVar1 + 0xc) == *(int *)((int)DAT_006cc0b8 + 0xc);
    __wrap___cxa_guard_release(&DAT_006cc0c4);
  }
  if ((param_3 < 2) && (DAT_006cc0c0 != '\0')) goto LAB_00289c1c;
  bVar3 = (byte)param_14;
  if (param_3 < 4) {
    iVar1 = FUN_0047de50(param_5,param_6);
    if (iVar1 == 0) {
      iVar1 = 0;
      uVar4 = CONCAT44(param_13,param_12);
    }
    else {
      iVar1 = 1;
      uVar4 = CONCAT44(param_13,param_12);
      if (2 < param_3) {
        iVar1 = 2;
        uVar4 = CONCAT44(param_13,param_12);
      }
    }
  }
  else if (param_11 == 0) {
LAB_00289a82:
    if ((param_14 & 0xff) == 0) {
      uVar4 = FUN_0047e270(param_7 ^ param_5,param_8 ^ param_6);
      iVar1 = 3;
      bVar3 = 1;
    }
    else {
      iVar1 = 3;
      uVar4 = CONCAT44(param_13,param_12);
    }
  }
  else {
    if (param_11 != 1) {
      iVar1 = FUN_0047e20c();
      if (iVar1 != 0) {
        iVar1 = 0;
        uVar4 = CONCAT44(param_13,param_12);
        goto LAB_00289ab0;
      }
      iVar1 = FUN_0047e1a8();
      if ((iVar1 != 0) || (iVar1 = FUN_0047de50(param_5,param_6), iVar1 != 0)) goto LAB_00289a82;
    }
    iVar1 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_00289ab0:
  iStack_2064 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_2060 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_205c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_2068 = 0;
  local_2058 = 0;
  local_206c = 0;
  local_2048 = 0;
  uStack_2044 = 0;
  local_2038 = 0;
  local_2040 = 0;
  local_203c = 0;
  local_2070 = &PTR_LAB_0027452c_1_00584664;
  iStack_2054 = iStack_2064;
  local_2050 = iStack_2060;
  local_204c = local_205c;
  iVar2 = FUN_00289da0(param_1,param_2,param_3,DAT_006cc0c0,iVar1,param_9,&local_2070);
  if (iVar2 != 0) {
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006cc0c0 == '\0') {
      uStack_2c = 0;
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      local_30 = auStack_2030;
      iVar2 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040,&local_2034);
      if (iVar2 != 0) {
        FUN_00289fa0(param_1,param_3,iVar1,param_4,param_5,param_6,param_7,param_8,uVar5,uVar4,
                     param_14 & 0xffffff00 | (uint)bVar3,param_15,&local_2034,param_10);
      }
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      if (local_30 != auStack_2030 && local_30 != (undefined1 *)0x0) {
        __wrap__ZdaPv();
      }
    }
    else {
      FUN_0047cf0c(param_1,local_2040,local_203c - local_2040);
    }
  }
  if (local_2040 != 0) {
    local_203c = local_2040;
    local_2070 = &PTR_LAB_0027452c_1_00584664;
    __wrap__ZdlPv();
  }
  local_2070 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_2050 != 0) {
    local_204c = local_2050;
    __wrap__ZdlPv();
  }
  if (local_205c != 0) {
    local_2058 = local_205c;
    __wrap__ZdlPv();
  }
  if (local_2068 != 0) {
    iStack_2064 = local_2068;
    __wrap__ZdlPv();
  }
LAB_00289c1c:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 00289fa0  FUN_00289fa0  size=1118

undefined4
FUN_00289fa0(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,char param_13,
            undefined4 param_14,int param_15,undefined4 param_16)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  uint local_120;
  undefined4 local_11c;
  undefined4 uStack_118;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  int local_68;
  ushort local_62;
  undefined **local_60;
  undefined2 local_5c;
  int *local_58;
  int *piStack_54;
  int *piStack_50;
  int *local_4c;
  int *local_48;
  int *piStack_44;
  int *local_40;
  int *local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  if (param_3 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = FUN_0047e064();
  }
  piStack_54 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piStack_50 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_4c = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = *(undefined4 *)(param_15 + 0x2004);
  uStack_2c = *(undefined4 *)(param_15 + 0x2008);
  local_38 = 0;
  local_34 = 0;
  local_58 = (int *)0x0;
  local_60 = &PTR_LAB_001a3e04_1_0057de34;
  local_48 = (int *)0x0;
  local_5c = 1;
  piStack_44 = piStack_54;
  local_40 = piStack_50;
  local_3c = local_4c;
  iVar7 = FUN_001a3f2c(&local_60,0,&local_62,2,1,0);
  if (iVar7 != 0) {
    local_34 = local_34 + 2;
    if (local_62 != param_2) {
      uVar9 = 6;
      goto LAB_0028a252;
    }
    iVar7 = FUN_001a3f2c(&local_60,local_34,&local_68,4,1,(char)local_5c == '\0');
    if (iVar7 != 0) {
      local_34 = local_34 + 4;
      piVar8 = (int *)FUN_0034c0f0();
      if (piVar8[3] == local_68) {
        iVar7 = (**(code **)(*piVar8 + 0x14))(piVar8,param_16,&local_60);
        if (iVar7 != 0) {
          local_70 = 0;
          uStack_6c = 0;
          local_78 = 0;
          uStack_74 = 0;
          local_80 = 0;
          uStack_7c = 0;
          local_88 = 0;
          uStack_84 = 0;
          local_90 = 0;
          uStack_8c = 0;
          local_98 = 0;
          uStack_94 = 0;
          local_a0 = 0;
          uStack_9c = 0;
          local_a8 = 0;
          uStack_a4 = 0;
          piVar8 = local_58;
          piVar2 = piStack_54;
          piVar3 = local_48;
          if (param_3 == 0) goto joined_r0x0028a1da;
          iVar7 = FUN_001a3f2c(&local_60,local_34,&local_78,8,1,(char)local_5c == '\0');
          if (iVar7 != 0) {
            local_34 = local_34 + 8;
            iVar7 = FUN_001a3f2c(&local_60,local_34,&local_70,8,1,(char)local_5c == '\0');
            if (iVar7 != 0) {
              local_34 = local_34 + 8;
              iVar7 = FUN_001a3f2c(&local_60,local_34,&local_80,8,1,(char)local_5c == '\0');
              if (iVar7 != 0) {
                local_34 = local_34 + 8;
                iVar7 = FUN_001a3f2c(&local_60,local_34,&local_88,8,1,(char)local_5c == '\0');
                if (iVar7 != 0) {
                  local_34 = local_34 + 8;
                  if ((param_3 & 0xfffffffe) != 2) {
LAB_0028a1ac:
                    piVar8 = local_58;
                    piVar2 = piStack_54;
                    piVar3 = local_48;
                    if (param_3 == 3) {
                      iVar7 = FUN_001a3f2c(&local_60,local_34,&local_a8,8,1,(char)local_5c == '\0');
                      if (iVar7 == 0) goto LAB_0028a250;
                      local_34 = local_34 + 8;
                      piVar8 = local_58;
                      piVar2 = piStack_54;
                      piVar3 = local_48;
                    }
joined_r0x0028a1da:
                    for (; piVar6 = piStack_54, bVar1 = piVar8 != piStack_54, piStack_54 = piVar2,
                        local_48 = piVar3, piVar4 = local_3c, piVar5 = local_4c, bVar1;
                        piVar8 = piVar8 + 3) {
                      if (*piVar8 == 0) {
                        *(undefined4 *)piVar8[2] = 0xffffffff;
                      }
                      else {
                        uVar9 = FUN_0047d7d8(param_1);
                        *(undefined4 *)piVar8[2] = uVar9;
                        FUN_0047d6f0(param_1,*piVar8,0xffffffff);
                      }
                      piVar2 = piStack_54;
                      piVar3 = local_48;
                      piStack_54 = piVar6;
                    }
                    for (; local_3c = piVar4, piVar8 = local_40, piVar5 != piVar3;
                        piVar5 = piVar5 + 3) {
                      if (*piVar5 == 0) {
                        *(undefined4 *)piVar5[2] = 0;
                      }
                      else {
                        uVar9 = FUN_0047d99c(param_1);
                        *(undefined4 *)piVar5[2] = uVar9;
                        FUN_0047d8b4(param_1,*piVar5,0);
                      }
                      piVar4 = local_3c;
                    }
                    for (; piVar8 != piVar4; piVar8 = piVar8 + 3) {
                      if (*piVar8 == 0) {
                        *(undefined4 *)piVar8[2] = 0;
                      }
                      else {
                        uVar9 = FUN_0047db60(param_1);
                        *(undefined4 *)piVar8[2] = uVar9;
                        FUN_0047da78(param_1,*piVar8,0);
                      }
                    }
                    if (param_3 != 0) {
                      uVar11 = FUN_0047debc();
                      uVar12 = FUN_0047e064();
                      uVar13 = FUN_0047e0c8(param_7,param_8,param_9,param_10);
                      local_c0 = FUN_0047e0c8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),
                                              (int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
                      local_108 = local_70;
                      uStack_104 = uStack_6c;
                      local_d8 = local_90;
                      uStack_d4 = uStack_8c;
                      local_10c = param_6;
                      local_f8 = local_80;
                      uStack_f4 = uStack_7c;
                      local_100 = local_78;
                      uStack_fc = uStack_74;
                      local_110 = param_5;
                      local_d0 = local_98;
                      uStack_cc = uStack_94;
                      local_f0 = local_88;
                      uStack_ec = uStack_84;
                      local_b8 = param_11;
                      if (param_13 == '\0') {
                        param_12 = 0;
                        local_b8 = 0;
                      }
                      local_c8 = local_a0;
                      uStack_c4 = uStack_9c;
                      local_b0 = local_a8;
                      uStack_ac = uStack_a4;
                      local_120 = (uint)(param_3 == 3);
                      local_11c = param_1;
                      uStack_118 = param_4;
                      local_b4 = param_12;
                      local_e8 = uVar11;
                      local_e0 = uVar13;
                      FUN_0047e140(&local_120);
                    }
                    uVar9 = 0;
                    goto LAB_0028a252;
                  }
                  iVar7 = FUN_001a3f2c(&local_60,local_34,&local_90,8,1,(char)local_5c == '\0');
                  if (iVar7 != 0) {
                    local_34 = local_34 + 8;
                    iVar7 = FUN_001a3f2c(&local_60,local_34,&local_98,8,1,(char)local_5c == '\0');
                    if (iVar7 != 0) {
                      local_34 = local_34 + 8;
                      iVar7 = FUN_001a3f2c(&local_60,local_34,&local_a0,8,1,(char)local_5c == '\0');
                      if (iVar7 != 0) {
                        local_34 = local_34 + 8;
                        goto LAB_0028a1ac;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        DataMemoryBarrier(0x1b);
        if (((DAT_006cba8c & 1) == 0) &&
           (iVar7 = __wrap___cxa_guard_acquire(&DAT_006cba8c), iVar7 != 0)) {
          DAT_006cba88 = 1;
          DAT_006cba78 = &DAT_0058460c;
          DAT_006cba7c = "::RIPC_NS::InvalidResponse";
          DAT_006cba80 = 4;
          DAT_006cba84 = -0x71c892f;
          __wrap___cxa_guard_release(&DAT_006cba8c);
        }
        if (local_68 != DAT_006cba84) {
          uVar9 = 7;
          goto LAB_0028a252;
        }
        local_120 = 0;
        iVar7 = (**(code **)(DAT_006cba78 + 0x14))(&DAT_006cba78,&local_120,&local_60);
        if (iVar7 != 0) {
          if (local_120 == 0) {
            uVar9 = 8;
          }
          else {
            if (local_120 != 1) {
              __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                                  "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(530): \"CallServerRPC: Invalid Response with unknown error code\""
                                 );
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar9 = 9;
            local_e8 = CONCAT44(local_e8._4_4_,(undefined4)local_e8);
            local_e0 = CONCAT44(local_e0._4_4_,(undefined4)local_e0);
            local_c0 = CONCAT44(local_c0._4_4_,(undefined4)local_c0);
          }
          goto LAB_0028a252;
        }
      }
    }
  }
LAB_0028a250:
  uVar9 = 5;
  local_e8 = CONCAT44(local_e8._4_4_,(undefined4)local_e8);
  local_e0 = CONCAT44(local_e0._4_4_,(undefined4)local_e0);
  local_c0 = CONCAT44(local_c0._4_4_,(undefined4)local_c0);
LAB_0028a252:
  local_60 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_40 != (int *)0x0) {
    local_3c = local_40;
    __wrap__ZdlPv();
  }
  if (local_4c != (int *)0x0) {
    local_48 = local_4c;
    __wrap__ZdlPv();
  }
  if (local_58 != (int *)0x0) {
    piStack_54 = local_58;
    __wrap__ZdlPv();
  }
  return uVar9;
}


// ==== 0028a470  FUN_0028a470  size=666

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0028a470(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2621): \"Header checksum failed. This means you are incorrectly including Runtime IPC dependencies.\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar8 = FUN_0047debc();
  uVar9 = FUN_0047e064();
  if (param_1[2] != 0) {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc0d4 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc0d4), iVar4 != 0)
       ) {
      DAT_006cc0d0 = (char *)__wrap__Znwj(0x20);
      DAT_006cc0cc = uVar3;
      _DAT_006cc0c8 = uVar7;
      builtin_strncpy(DAT_006cc0d0,"MrSessionClientSendEvent",0x19);
      uVar2 = DAT_006cc0cc;
      uVar1 = _DAT_006cc0c8;
      _DAT_006cc0c8 = 0x21;
      uVar7 = _DAT_006cc0c8;
      DAT_006cc0cc = 0x18;
      uVar3 = DAT_006cc0cc;
      _DAT_006cc0c8 = uVar1;
      DAT_006cc0cc = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cc0c8,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cc0d4);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc0dc & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc0dc), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cc0d0;
      uVar7 = DAT_006cc0cc;
      if ((_DAT_006cc0c8 & 1) == 0) {
        uVar7 = _DAT_006cc0c8 >> 1 & 0x7f;
        pcVar6 = &DAT_006cc0c9;
      }
      DAT_006cc0d8 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cc0d8 = DAT_006cc0d8 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cc0dc);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc0e4 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc0e4), iVar4 != 0)
       ) {
      DataMemoryBarrier(0x1b);
      if (((DAT_006cc0fc & 1) == 0) &&
         (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc0fc), iVar4 != 0)) {
        DAT_006cc0f8 = 1;
        DAT_006cc0e8 = &DAT_0058460c;
        DAT_006cc0ec = "MrSessionClientEventType";
        DAT_006cc0f0 = 4;
        DAT_006cc0f4 = 0x1075e1cb;
        __wrap___cxa_guard_release(&DAT_006cc0fc);
      }
      uVar7 = DAT_006cc0f4;
      DataMemoryBarrier(0x1b);
      if (((DAT_006cc114 & 1) == 0) &&
         (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc114), iVar4 != 0)) {
        DAT_006cc110 = 1;
        DAT_006cc100 = &DAT_0058460c;
        DAT_006cc104 = "MrResult";
        DAT_006cc108 = 4;
        DAT_006cc10c = 0x999b1dc3;
        __wrap___cxa_guard_release(&DAT_006cc114);
      }
      DAT_006cc0e0 = DAT_006cc10c ^ uVar7 ^ 0x591d4953;
      __wrap___cxa_guard_release(&DAT_006cc0e4);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    puVar5 = &DAT_006cc0d8;
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cc0e0;
    }
    iVar4 = FUN_0028a784(param_1[2],*puVar5,uVar7 & 0xffff,"MrSessionClientSendEvent",uVar8,uVar9,
                         param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 != 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrSessionClientSendEvent",iVar4);
      return iVar4;
    }
    return 0;
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","MrSessionClientSendEvent");
  return 1;
}


// ==== 0028a784  FUN_0028a784  size=1030

void FUN_0028a784(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
                 ,uint param_6,uint param_7,uint param_8,undefined4 param_9,undefined4 param_10,
                 int param_11,undefined4 param_12,undefined4 param_13,uint param_14,
                 undefined4 param_15)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined **local_2070;
  undefined2 local_206c;
  int local_2068;
  int iStack_2064;
  int iStack_2060;
  int local_205c;
  int local_2058;
  int iStack_2054;
  int local_2050;
  int local_204c;
  undefined4 local_2048;
  undefined4 uStack_2044;
  int local_2040;
  int local_203c;
  undefined4 local_2038;
  undefined **local_2034;
  undefined1 auStack_2030 [8192];
  undefined1 *local_30;
  undefined4 uStack_2c;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  DataMemoryBarrier(0x1b);
  if (((DAT_006cc114 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cc114), iVar3 != 0))
  {
    DAT_006cc110 = 1;
    DAT_006cc100 = &DAT_0058460c;
    DAT_006cc104 = "MrResult";
    DAT_006cc108 = 4;
    DAT_006cc10c = -0x6664e23d;
    __wrap___cxa_guard_release(&DAT_006cc114);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cc11c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cc11c), iVar3 != 0))
  {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cba74 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cba74), iVar3 != 0)
       ) {
      DAT_006cba60._0_4_ = &PTR_FUN_0019220e_1_00584638;
      DAT_006cba60._4_4_ = "NoResponse";
      DAT_006cba68._0_4_ = 0;
      DAT_006cba68._4_4_ = 0x1315f8f1;
      DAT_006cba70 = 0;
      __wrap___cxa_guard_release(&DAT_006cba74);
    }
    DAT_006cc118 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006cc11c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cc124 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cc124), iVar3 != 0))
  {
    DAT_006cc120 = DAT_006cc10c == *(int *)((int)DAT_006cc118 + 0xc);
    __wrap___cxa_guard_release(&DAT_006cc124);
  }
  if ((param_3 < 2) && (DAT_006cc120 != '\0')) goto LAB_0028aa72;
  bVar2 = (byte)param_14;
  if (param_3 < 4) {
    iVar3 = FUN_0047de50(param_5,param_6);
    if (iVar3 == 0) {
      iVar3 = 0;
      uVar4 = CONCAT44(param_13,param_12);
    }
    else {
      iVar3 = 1;
      uVar4 = CONCAT44(param_13,param_12);
      if (2 < param_3) {
        iVar3 = 2;
        uVar4 = CONCAT44(param_13,param_12);
      }
    }
  }
  else if (param_11 == 0) {
LAB_0028a8e6:
    if ((param_14 & 0xff) == 0) {
      uVar4 = FUN_0047e270(param_7 ^ param_5,param_8 ^ param_6);
      iVar3 = 3;
      bVar2 = 1;
    }
    else {
      iVar3 = 3;
      uVar4 = CONCAT44(param_13,param_12);
    }
  }
  else {
    if (param_11 != 1) {
      iVar3 = FUN_0047e20c();
      if (iVar3 != 0) {
        iVar3 = 0;
        uVar4 = CONCAT44(param_13,param_12);
        goto LAB_0028a908;
      }
      iVar3 = FUN_0047e1a8();
      if ((iVar3 != 0) || (iVar3 = FUN_0047de50(param_5,param_6), iVar3 != 0)) goto LAB_0028a8e6;
    }
    iVar3 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_0028a908:
  iStack_2064 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_2060 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_205c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_2068 = 0;
  local_2058 = 0;
  local_206c = 0;
  local_2048 = 0;
  uStack_2044 = 0;
  local_2038 = 0;
  local_2040 = 0;
  local_203c = 0;
  local_2070 = &PTR_LAB_0027452c_1_00584664;
  iStack_2054 = iStack_2064;
  local_2050 = iStack_2060;
  local_204c = local_205c;
  iVar1 = FUN_0028ac38(param_1,param_2,param_3,DAT_006cc120,iVar3,param_9,&local_2070);
  if (iVar1 != 0) {
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006cc120 == '\0') {
      uStack_2c = 0;
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      local_30 = auStack_2030;
      iVar1 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040);
      if (iVar1 != 0) {
        FUN_0028ae40(param_1,param_3,iVar3,param_4,param_5,param_6,param_7,param_8,uVar5,uVar4,
                     param_14 & 0xffffff00 | (uint)bVar2,param_15,&local_2034,param_10);
      }
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      if (local_30 != auStack_2030 && local_30 != (undefined1 *)0x0) {
        __wrap__ZdaPv();
      }
    }
    else {
      FUN_0047cf0c(param_1,local_2040,local_203c - local_2040);
    }
  }
  if (local_2040 != 0) {
    local_203c = local_2040;
    local_2070 = &PTR_LAB_0027452c_1_00584664;
    __wrap__ZdlPv();
  }
  local_2070 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_2050 != 0) {
    local_204c = local_2050;
    __wrap__ZdlPv();
  }
  if (local_205c != 0) {
    local_2058 = local_205c;
    __wrap__ZdlPv();
  }
  if (local_2068 != 0) {
    iStack_2064 = local_2068;
    __wrap__ZdlPv();
  }
LAB_0028aa72:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 0028ac38  FUN_0028ac38  size=502

undefined4
FUN_0028ac38(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
            undefined4 param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ushort local_26;
  undefined4 local_24;
  undefined4 local_20;
  
  DataMemoryBarrier(0x1b);
  local_26 = param_3;
  local_24 = param_2;
  if (((DAT_006cc0fc & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cc0fc), iVar3 != 0))
  {
    DAT_006cc0f8 = 1;
    DAT_006cc0e8 = &DAT_0058460c;
    DAT_006cc0ec = "MrSessionClientEventType";
    DAT_006cc0f0 = 4;
    DAT_006cc0f4 = 0x1075e1cb;
    __wrap___cxa_guard_release(&DAT_006cc0fc);
  }
  iVar1 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_26,2,1,
                       *(char *)(param_7 + 4) == '\0');
  iVar3 = *(int *)(param_7 + 0x2c);
  if (iVar1 != 0) {
    iVar3 = iVar3 + 2;
    *(int *)(param_7 + 0x2c) = iVar3;
  }
  iVar3 = FUN_001a3f2c(param_7,iVar3,&local_24,4,1,*(char *)(param_7 + 4) == '\0');
  if (iVar3 != 0) {
    *(int *)(param_7 + 0x2c) = *(int *)(param_7 + 0x2c) + 4;
  }
  if (local_26 < 2) {
    iVar3 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&DAT_006cc0f4,4,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar3 == 0) goto LAB_0028ad1e;
    iVar3 = *(int *)(param_7 + 0x2c) + 4;
  }
  else {
    local_20 = CONCAT31(local_20._1_3_,param_4);
    if (param_5 != 0) {
      cVar4 = '\x04';
      if ((param_5 & 0xfffffffe) == 2) {
        cVar4 = '\f';
      }
      local_20 = CONCAT31(local_20._1_3_,cVar4 + param_4);
      if (param_5 == 3) {
        local_20 = CONCAT31(local_20._1_3_,cVar4 + param_4 + '\x10');
      }
    }
    iVar3 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_20,1,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar3 == 0) goto LAB_0028ad1e;
    iVar3 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar3;
LAB_0028ad1e:
  (**(code **)(DAT_006cc0e8 + 0x14))(&DAT_006cc0e8,param_6,param_7);
  puVar6 = *(undefined4 **)(param_7 + 8);
  puVar7 = *(undefined4 **)(param_7 + 0xc);
  if (puVar6 != puVar7) {
    do {
      if (*(int *)puVar6[2] == -1) {
        local_20 = 0;
        uVar2 = puVar6[1];
        puVar5 = &local_20;
      }
      else {
        uVar2 = FUN_0047d6f0(param_1,0);
        *puVar6 = uVar2;
        uVar2 = puVar6[1];
        puVar5 = puVar6;
      }
      FUN_001a3f2c(param_7,uVar2,puVar5,4,0,0);
      puVar6 = puVar6 + 3;
    } while (puVar7 != puVar6);
  }
  puVar6 = *(undefined4 **)(param_7 + 0x14);
  puVar7 = *(undefined4 **)(param_7 + 0x18);
  if (puVar6 != puVar7) {
    do {
      if (*(int *)puVar6[2] == 0) {
        local_20 = 0;
        uVar2 = puVar6[1];
        puVar5 = &local_20;
      }
      else {
        uVar2 = FUN_0047d8b4(param_1,0);
        *puVar6 = uVar2;
        uVar2 = puVar6[1];
        puVar5 = puVar6;
      }
      FUN_001a3f2c(param_7,uVar2,puVar5,4,0,0);
      puVar6 = puVar6 + 3;
    } while (puVar7 != puVar6);
  }
  puVar6 = *(undefined4 **)(param_7 + 0x20);
  puVar7 = *(undefined4 **)(param_7 + 0x24);
  if (puVar6 != puVar7) {
    do {
      if (*(int *)puVar6[2] == 0) {
        local_20 = 0;
        uVar2 = puVar6[1];
        puVar5 = &local_20;
      }
      else {
        uVar2 = FUN_0047da78(param_1,0);
        *puVar6 = uVar2;
        uVar2 = puVar6[1];
        puVar5 = puVar6;
      }
      FUN_001a3f2c(param_7,uVar2,puVar5,4,0,0);
      puVar6 = puVar6 + 3;
    } while (puVar7 != puVar6);
  }
  return 1;
}


// ==== 0028ae40  FUN_0028ae40  size=1192

undefined4
FUN_0028ae40(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,char param_13,
            undefined4 param_14,int param_15,undefined4 param_16)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  uint local_120;
  undefined4 local_11c;
  undefined4 uStack_118;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  int local_68;
  ushort local_62;
  undefined **local_60;
  undefined2 local_5c;
  int *local_58;
  int *piStack_54;
  int *piStack_50;
  int *local_4c;
  int *local_48;
  int *piStack_44;
  int *local_40;
  int *local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  if (param_3 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = FUN_0047e064();
  }
  piStack_54 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piStack_50 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_4c = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = *(undefined4 *)(param_15 + 0x2004);
  uStack_2c = *(undefined4 *)(param_15 + 0x2008);
  local_38 = 0;
  local_34 = 0;
  local_58 = (int *)0x0;
  local_60 = &PTR_LAB_001a3e04_1_0057de34;
  local_48 = (int *)0x0;
  local_5c = 1;
  piStack_44 = piStack_54;
  local_40 = piStack_50;
  local_3c = local_4c;
  iVar8 = FUN_001a3f2c(&local_60,0,&local_62,2,1,0);
  if (iVar8 != 0) {
    local_34 = local_34 + 2;
    if (local_62 != param_2) {
      uVar9 = 6;
      goto LAB_0028b106;
    }
    iVar8 = FUN_001a3f2c(&local_60,local_34,&local_68,4,1,(char)local_5c == '\0');
    if (iVar8 != 0) {
      local_34 = local_34 + 4;
      DataMemoryBarrier(0x1b);
      if (((DAT_006cc114 & 1) == 0) &&
         (iVar8 = __wrap___cxa_guard_acquire(&DAT_006cc114), iVar8 != 0)) {
        DAT_006cc110 = 1;
        DAT_006cc100 = &DAT_0058460c;
        DAT_006cc104 = "MrResult";
        DAT_006cc108 = 4;
        DAT_006cc10c = -0x6664e23d;
        __wrap___cxa_guard_release(&DAT_006cc114);
      }
      if (DAT_006cc10c == local_68) {
        iVar8 = (**(code **)(DAT_006cc100 + 0x14))(&DAT_006cc100,param_16,&local_60);
        if (iVar8 != 0) {
          local_70 = 0;
          uStack_6c = 0;
          local_78 = 0;
          uStack_74 = 0;
          local_80 = 0;
          uStack_7c = 0;
          local_88 = 0;
          uStack_84 = 0;
          local_90 = 0;
          uStack_8c = 0;
          local_98 = 0;
          uStack_94 = 0;
          local_a0 = 0;
          uStack_9c = 0;
          local_a8 = 0;
          uStack_a4 = 0;
          piVar2 = local_58;
          piVar3 = piStack_54;
          piVar4 = local_48;
          if (param_3 == 0) goto joined_r0x0028b08e;
          iVar8 = FUN_001a3f2c(&local_60,local_34,&local_78,8,1,(char)local_5c == '\0');
          if (iVar8 != 0) {
            local_34 = local_34 + 8;
            iVar8 = FUN_001a3f2c(&local_60,local_34,&local_70,8,1,(char)local_5c == '\0');
            if (iVar8 != 0) {
              local_34 = local_34 + 8;
              iVar8 = FUN_001a3f2c(&local_60,local_34,&local_80,8,1,(char)local_5c == '\0');
              if (iVar8 != 0) {
                local_34 = local_34 + 8;
                iVar8 = FUN_001a3f2c(&local_60,local_34,&local_88,8,1,(char)local_5c == '\0');
                if (iVar8 != 0) {
                  local_34 = local_34 + 8;
                  if ((param_3 & 0xfffffffe) != 2) {
LAB_0028b060:
                    piVar2 = local_58;
                    piVar3 = piStack_54;
                    piVar4 = local_48;
                    if (param_3 == 3) {
                      iVar8 = FUN_001a3f2c(&local_60,local_34,&local_a8,8,1,(char)local_5c == '\0');
                      if (iVar8 == 0) goto LAB_0028b104;
                      local_34 = local_34 + 8;
                      piVar2 = local_58;
                      piVar3 = piStack_54;
                      piVar4 = local_48;
                    }
joined_r0x0028b08e:
                    for (; piVar7 = piStack_54, bVar1 = piVar2 != piStack_54, piStack_54 = piVar3,
                        local_48 = piVar4, piVar5 = local_3c, piVar6 = local_4c, bVar1;
                        piVar2 = piVar2 + 3) {
                      if (*piVar2 == 0) {
                        *(undefined4 *)piVar2[2] = 0xffffffff;
                      }
                      else {
                        uVar9 = FUN_0047d7d8(param_1);
                        *(undefined4 *)piVar2[2] = uVar9;
                        FUN_0047d6f0(param_1,*piVar2,0xffffffff);
                      }
                      piVar3 = piStack_54;
                      piVar4 = local_48;
                      piStack_54 = piVar7;
                    }
                    for (; local_3c = piVar5, piVar2 = local_40, piVar6 != piVar4;
                        piVar6 = piVar6 + 3) {
                      if (*piVar6 == 0) {
                        *(undefined4 *)piVar6[2] = 0;
                      }
                      else {
                        uVar9 = FUN_0047d99c(param_1);
                        *(undefined4 *)piVar6[2] = uVar9;
                        FUN_0047d8b4(param_1,*piVar6,0);
                      }
                      piVar5 = local_3c;
                    }
                    for (; piVar2 != piVar5; piVar2 = piVar2 + 3) {
                      if (*piVar2 == 0) {
                        *(undefined4 *)piVar2[2] = 0;
                      }
                      else {
                        uVar9 = FUN_0047db60(param_1);
                        *(undefined4 *)piVar2[2] = uVar9;
                        FUN_0047da78(param_1,*piVar2,0);
                      }
                    }
                    if (param_3 != 0) {
                      uVar11 = FUN_0047debc();
                      uVar12 = FUN_0047e064();
                      uVar13 = FUN_0047e0c8(param_7,param_8,param_9,param_10);
                      local_c0 = FUN_0047e0c8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),
                                              (int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
                      local_108 = local_70;
                      uStack_104 = uStack_6c;
                      local_d8 = local_90;
                      uStack_d4 = uStack_8c;
                      local_10c = param_6;
                      local_f8 = local_80;
                      uStack_f4 = uStack_7c;
                      local_100 = local_78;
                      uStack_fc = uStack_74;
                      local_110 = param_5;
                      local_d0 = local_98;
                      uStack_cc = uStack_94;
                      local_f0 = local_88;
                      uStack_ec = uStack_84;
                      local_b8 = param_11;
                      if (param_13 == '\0') {
                        param_12 = 0;
                        local_b8 = 0;
                      }
                      local_c8 = local_a0;
                      uStack_c4 = uStack_9c;
                      local_b0 = local_a8;
                      uStack_ac = uStack_a4;
                      local_120 = (uint)(param_3 == 3);
                      local_11c = param_1;
                      uStack_118 = param_4;
                      local_b4 = param_12;
                      local_e8 = uVar11;
                      local_e0 = uVar13;
                      FUN_0047e140(&local_120);
                    }
                    uVar9 = 0;
                    goto LAB_0028b106;
                  }
                  iVar8 = FUN_001a3f2c(&local_60,local_34,&local_90,8,1,(char)local_5c == '\0');
                  if (iVar8 != 0) {
                    local_34 = local_34 + 8;
                    iVar8 = FUN_001a3f2c(&local_60,local_34,&local_98,8,1,(char)local_5c == '\0');
                    if (iVar8 != 0) {
                      local_34 = local_34 + 8;
                      iVar8 = FUN_001a3f2c(&local_60,local_34,&local_a0,8,1,(char)local_5c == '\0');
                      if (iVar8 != 0) {
                        local_34 = local_34 + 8;
                        goto LAB_0028b060;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        DataMemoryBarrier(0x1b);
        if (((DAT_006cba8c & 1) == 0) &&
           (iVar8 = __wrap___cxa_guard_acquire(&DAT_006cba8c), iVar8 != 0)) {
          DAT_006cba88 = 1;
          DAT_006cba78 = &DAT_0058460c;
          DAT_006cba7c = "::RIPC_NS::InvalidResponse";
          DAT_006cba80 = 4;
          DAT_006cba84 = -0x71c892f;
          __wrap___cxa_guard_release(&DAT_006cba8c);
        }
        if (local_68 != DAT_006cba84) {
          uVar9 = 7;
          goto LAB_0028b106;
        }
        local_120 = 0;
        iVar8 = (**(code **)(DAT_006cba78 + 0x14))(&DAT_006cba78,&local_120,&local_60);
        if (iVar8 != 0) {
          if (local_120 == 0) {
            uVar9 = 8;
          }
          else {
            if (local_120 != 1) {
              __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                                  "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(530): \"CallServerRPC: Invalid Response with unknown error code\""
                                 );
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar9 = 9;
            local_e8 = CONCAT44(local_e8._4_4_,(undefined4)local_e8);
            local_e0 = CONCAT44(local_e0._4_4_,(undefined4)local_e0);
            local_c0 = CONCAT44(local_c0._4_4_,(undefined4)local_c0);
          }
          goto LAB_0028b106;
        }
      }
    }
  }
LAB_0028b104:
  uVar9 = 5;
  local_e8 = CONCAT44(local_e8._4_4_,(undefined4)local_e8);
  local_e0 = CONCAT44(local_e0._4_4_,(undefined4)local_e0);
  local_c0 = CONCAT44(local_c0._4_4_,(undefined4)local_c0);
LAB_0028b106:
  local_60 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_40 != (int *)0x0) {
    local_3c = local_40;
    __wrap__ZdlPv();
  }
  if (local_4c != (int *)0x0) {
    local_48 = local_4c;
    __wrap__ZdlPv();
  }
  if (local_58 != (int *)0x0) {
    piStack_54 = local_58;
    __wrap__ZdlPv();
  }
  return uVar9;
}


// ==== 0028b36c  FUN_0028b36c  size=512

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0028b36c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2621): \"Header checksum failed. This means you are incorrectly including Runtime IPC dependencies.\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar8 = FUN_0047debc();
  uVar9 = FUN_0047e064();
  if (param_1[2] != 0) {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc134 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc134), iVar4 != 0)
       ) {
      DAT_006cc130 = (char *)__wrap__Znwj(0x20);
      DAT_006cc12c = uVar3;
      _DAT_006cc128 = uVar7;
      builtin_strncpy(DAT_006cc130,"MrPassthroughRequestShader",0x1b);
      uVar2 = DAT_006cc12c;
      uVar1 = _DAT_006cc128;
      _DAT_006cc128 = 0x21;
      uVar7 = _DAT_006cc128;
      DAT_006cc12c = 0x1a;
      uVar3 = DAT_006cc12c;
      _DAT_006cc128 = uVar1;
      DAT_006cc12c = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cc128,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cc134);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc13c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc13c), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cc130;
      uVar7 = DAT_006cc12c;
      if ((_DAT_006cc128 & 1) == 0) {
        uVar7 = _DAT_006cc128 >> 1 & 0x7f;
        pcVar6 = &DAT_006cc129;
      }
      DAT_006cc138 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cc138 = DAT_006cc138 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cc13c);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc144 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc144), iVar4 != 0)
       ) {
      iVar4 = FUN_0034dfe0();
      uVar7 = *(uint *)(iVar4 + 0xc);
      iVar4 = FUN_0034e1a4();
      DAT_006cc140 = uVar7 ^ *(uint *)(iVar4 + 0xc) ^ 0x2b699c3c;
      __wrap___cxa_guard_release(&DAT_006cc144);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar5 = &DAT_006cc138;
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cc140;
    }
    iVar4 = FUN_0028b5c8(param_1[2],*puVar5,uVar7 & 0xffff,"MrPassthroughRequestShader",uVar8,uVar9,
                         param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 != 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrPassthroughRequestShader",iVar4);
      return iVar4;
    }
    return 0;
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","MrPassthroughRequestShader");
  return 1;
}


// ==== 0028b5c8  FUN_0028b5c8  size=958

void FUN_0028b5c8(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
                 ,uint param_6,uint param_7,uint param_8,undefined4 param_9,undefined4 param_10,
                 int param_11,undefined4 param_12,undefined4 param_13,uint param_14,
                 undefined4 param_15)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined **local_2070;
  undefined2 local_206c;
  int local_2068;
  int iStack_2064;
  int iStack_2060;
  int local_205c;
  int local_2058;
  int iStack_2054;
  int local_2050;
  int local_204c;
  undefined4 local_2048;
  undefined4 uStack_2044;
  int local_2040;
  int local_203c;
  undefined4 local_2038;
  undefined **local_2034;
  undefined1 auStack_2030 [8192];
  undefined1 *local_30;
  undefined4 uStack_2c;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  iVar1 = FUN_0034e1a4();
  if (iVar1 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cc14c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cc14c), iVar2 != 0))
  {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cba74 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba74), iVar2 != 0)
       ) {
      DAT_006cba60._0_4_ = &PTR_FUN_0019220e_1_00584638;
      DAT_006cba60._4_4_ = "NoResponse";
      DAT_006cba68._0_4_ = 0;
      DAT_006cba68._4_4_ = 0x1315f8f1;
      DAT_006cba70 = 0;
      __wrap___cxa_guard_release(&DAT_006cba74);
    }
    DAT_006cc148 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006cc14c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cc154 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cc154), iVar2 != 0))
  {
    DAT_006cc150 = *(int *)(iVar1 + 0xc) == *(int *)((int)DAT_006cc148 + 0xc);
    __wrap___cxa_guard_release(&DAT_006cc154);
  }
  if ((param_3 < 2) && (DAT_006cc150 != '\0')) goto LAB_0028b8a4;
  bVar3 = (byte)param_14;
  if (param_3 < 4) {
    iVar1 = FUN_0047de50(param_5,param_6);
    if (iVar1 == 0) {
      iVar1 = 0;
      uVar4 = CONCAT44(param_13,param_12);
    }
    else {
      iVar1 = 1;
      uVar4 = CONCAT44(param_13,param_12);
      if (2 < param_3) {
        iVar1 = 2;
        uVar4 = CONCAT44(param_13,param_12);
      }
    }
  }
  else if (param_11 == 0) {
LAB_0028b70a:
    if ((param_14 & 0xff) == 0) {
      uVar4 = FUN_0047e270(param_7 ^ param_5,param_8 ^ param_6);
      iVar1 = 3;
      bVar3 = 1;
    }
    else {
      iVar1 = 3;
      uVar4 = CONCAT44(param_13,param_12);
    }
  }
  else {
    if (param_11 != 1) {
      iVar1 = FUN_0047e20c();
      if (iVar1 != 0) {
        iVar1 = 0;
        uVar4 = CONCAT44(param_13,param_12);
        goto LAB_0028b738;
      }
      iVar1 = FUN_0047e1a8();
      if ((iVar1 != 0) || (iVar1 = FUN_0047de50(param_5,param_6), iVar1 != 0)) goto LAB_0028b70a;
    }
    iVar1 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_0028b738:
  iStack_2064 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_2060 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_205c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_2068 = 0;
  local_2058 = 0;
  local_206c = 0;
  local_2048 = 0;
  uStack_2044 = 0;
  local_2038 = 0;
  local_2040 = 0;
  local_203c = 0;
  local_2070 = &PTR_LAB_0027452c_1_00584664;
  iStack_2054 = iStack_2064;
  local_2050 = iStack_2060;
  local_204c = local_205c;
  iVar2 = FUN_0028ba28(param_1,param_2,param_3,DAT_006cc150,iVar1,param_9,&local_2070);
  if (iVar2 != 0) {
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006cc150 == '\0') {
      uStack_2c = 0;
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      local_30 = auStack_2030;
      iVar2 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040,&local_2034);
      if (iVar2 != 0) {
        FUN_0028bbf8(param_1,param_3,iVar1,param_4,param_5,param_6,param_7,param_8,uVar5,uVar4,
                     param_14 & 0xffffff00 | (uint)bVar3,param_15,&local_2034,param_10);
      }
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      if (local_30 != auStack_2030 && local_30 != (undefined1 *)0x0) {
        __wrap__ZdaPv();
      }
    }
    else {
      FUN_0047cf0c(param_1,local_2040,local_203c - local_2040);
    }
  }
  if (local_2040 != 0) {
    local_203c = local_2040;
    local_2070 = &PTR_LAB_0027452c_1_00584664;
    __wrap__ZdlPv();
  }
  local_2070 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_2050 != 0) {
    local_204c = local_2050;
    __wrap__ZdlPv();
  }
  if (local_205c != 0) {
    local_2058 = local_205c;
    __wrap__ZdlPv();
  }
  if (local_2068 != 0) {
    iStack_2064 = local_2068;
    __wrap__ZdlPv();
  }
LAB_0028b8a4:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 0028ba28  FUN_0028ba28  size=456

undefined4
FUN_0028ba28(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
            undefined4 param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ushort local_26;
  undefined4 local_24;
  undefined4 local_20;
  
  local_26 = param_3;
  local_24 = param_2;
  piVar1 = (int *)FUN_0034dfe0();
  if (piVar1 == (int *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_26,2,1,
                       *(char *)(param_7 + 4) == '\0');
  iVar4 = *(int *)(param_7 + 0x2c);
  if (iVar2 != 0) {
    iVar4 = iVar4 + 2;
    *(int *)(param_7 + 0x2c) = iVar4;
  }
  iVar4 = FUN_001a3f2c(param_7,iVar4,&local_24,4,1,*(char *)(param_7 + 4) == '\0');
  if (iVar4 != 0) {
    *(int *)(param_7 + 0x2c) = *(int *)(param_7 + 0x2c) + 4;
  }
  if (local_26 < 2) {
    iVar4 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),piVar1 + 3,4,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar4 == 0) goto LAB_0028bb04;
    iVar4 = *(int *)(param_7 + 0x2c) + 4;
  }
  else {
    local_20 = CONCAT31(local_20._1_3_,param_4);
    if (param_5 != 0) {
      cVar5 = '\x04';
      if ((param_5 & 0xfffffffe) == 2) {
        cVar5 = '\f';
      }
      local_20 = CONCAT31(local_20._1_3_,cVar5 + param_4);
      if (param_5 == 3) {
        local_20 = CONCAT31(local_20._1_3_,cVar5 + param_4 + '\x10');
      }
    }
    iVar4 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_20,1,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar4 == 0) goto LAB_0028bb04;
    iVar4 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar4;
LAB_0028bb04:
  (**(code **)(*piVar1 + 0x14))(piVar1,param_6,param_7);
  puVar7 = *(undefined4 **)(param_7 + 8);
  puVar8 = *(undefined4 **)(param_7 + 0xc);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == -1) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047d6f0(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  puVar7 = *(undefined4 **)(param_7 + 0x14);
  puVar8 = *(undefined4 **)(param_7 + 0x18);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == 0) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047d8b4(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  puVar7 = *(undefined4 **)(param_7 + 0x20);
  puVar8 = *(undefined4 **)(param_7 + 0x24);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == 0) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047da78(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  return 1;
}


