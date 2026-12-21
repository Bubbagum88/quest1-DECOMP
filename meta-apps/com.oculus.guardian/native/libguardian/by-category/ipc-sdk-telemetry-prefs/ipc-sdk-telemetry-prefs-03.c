// ipc-sdk-telemetry-prefs part 3 of 10. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003197a4  GuardianJSONHelper::ReadGuardianDataFromJson  [tag]
//   00326a74  GuardianLifecycleMgr::Init  [checklist]
//   00326d48  GuardianLifecycleMgr::Start  [checklist]
//   00326f54  GuardianLifecycleMgr::TickRunning  [checklist]
//   003270fc  GuardianLifecycleMgr::TransitionToRunning  [checklist]
//   00327270  GuardianLifecycleMgr::TransitionToSuspended  [checklist]
//   00327448  GuardianLifecycleMgr::TickSuspended  [checklist]
//   003417c8  GuardianPreferenceStoreListener__FUN_003417c8  [neighbor]
//   00341830  GuardianPreferenceStoreListener__FUN_00341830  [neighbor]
//   003415f4  GuardianPrefs::InitListener  [checklist]
//   00341b6c  GuardianPrefs::ReadBool  [checklist]
//   00341bd0  GuardianPrefs::ReadDouble  [checklist]
//   00341c30  GuardianPrefs::ReadInt  [checklist]
//   00341c94  GuardianPrefs::ReadFloat  [checklist]
//   00341d00  GuardianPrefs::WriteBool  [checklist]
//   00341d78  GuardianPrefs::WriteFloat  [checklist]
//   00341de4  GuardianPrefs::WriteString  [checklist]
//   00341f84  GuardianPrefs::LogConnectionLost  [checklist]
//   00341f9c  GuardianPrefs::LogConnectionReestablished  [checklist]
//   0034208c  GuardianPrefs::SetIntrusionDetectionEnabled  [checklist]
//   003420dc  GuardianPrefs::SetWorldFromImuYOffset  [checklist]
//   003420e8  GuardianPrefs::SetGuardianPaused  [checklist]
//   00342100  GuardianPrefs::SetSeenRoomCapturePrivacyDialog  [checklist]
//   00342118  GuardianPrefs::SetIntrusionDetectionHasSeenNux  [checklist]
//   0034215c  GuardianPrefs::SetDebugAutomationStatusOutput  [checklist]
//   00342224  GuardianPrefs::SetSeenRoomCapturePrivacyDialogThunk  [checklist]
//   003b2a44  GuardianRuntime::PushBoundaryPolygon  [checklist]
//   003ba6c4  GuardianRuntimeEvents::OnPackageChanged  [checklist]
//   003baae0  GuardianRuntimeEvents::OnSuspendResume  [checklist]
//   003baf20  GuardianRuntimeEvents::OnForceShowGuardian  [checklist]
//   003bb31c  GuardianRuntimeEvents::OnActiveClientDestroyed  [checklist]
//   003fb03c  GuardianSdkClient::ReceiveBroadcastInitEvent  [checklist]
//   003f0fe8  GuardianSdkRpc::BuildDescriptor  [checklist]
//   003f10b0  GuardianSdkRpc::SignatureHashSetConfigParam  [checklist]
//   003f1ba0  GuardianSdkRpc::BuildDescriptorNoWait  [checklist]
//   003f1c68  GuardianSdkRpc::SignatureHashSetConfigParamNoReply  [checklist]
//   003f570c  GuardianSdkRpc::SignatureHashGetSurfaceData  [checklist]
//   003f6a98  GuardianSdkRpc::BuildDescriptorSurfaceTransform  [checklist]
//   003f6b60  GuardianSdkRpc::SignatureHashSurfaceTransform  [checklist]
//   003fa9e8  GuardianSdkRpc::BuildDescriptorForceGuardianVisible  [checklist]
//   003faab0  GuardianSdkRpc::SignatureHashForceGuardianVisible  [checklist]
//   003ebd10  GuardianSdkServer::RegisterPublishedValue  [checklist]
//   003ec1f0  GuardianSdkServer::RegisterPublishedValue  [checklist]
//   003ec390  GuardianSdkServer::RegisterPublishedValue  [checklist]
//   003ec870  GuardianSdkServer::RegisterPublishedValue  [checklist]
//   003ecef0  GuardianSdkServer::RegisterPublishedValueDialogInfo  [checklist]
//   003f0ab8  GuardianSdkServer::OnClientConnected  [checklist]
//   003f0bf8  GuardianSdkServer::OnClientDisconnected  [checklist]
//   003f1e20  GuardianSdkServer::DispatchRpc  [checklist]
//   003f6d18  GuardianSdkServer::DispatchAddGuardianSurface  [checklist]
//   003fac68  GuardianSdkServer::DispatchRpc  [checklist]
//   003ac338  GuardianSettings::GetCachedId  [checklist]
//   003e8854  GuardianSettingsConfig::RegisterIpcType  [checklist]
//   002f1aa0  GuardianSettingsWatcher::Init  [checklist]
//   003a6f9c  GuardianStorage::InitOnce  [checklist]
//   002efa14  GuardianSystem::Ctor  [checklist]
//   002f21b8  GuardianSystem::Ctor  [checklist]
//   002f2e64  GuardianSystem::Start  [checklist]
//   002f33ac  GuardianSystem::UpdateComponents  [checklist]
//   003a39b8  GuardianSystem::SetHeadsetTypeFromProductName  [checklist]
//   003a3c70  GuardianSystem::InitResources  [checklist]
//   003a3ee8  GuardianSystem::UpdateOrTeardownHook  [checklist]
//   003a3f78  GuardianSystem::Resume  [checklist]
//   003a4344  GuardianSystem::ShutdownResources  [checklist]
//   003a45a0  GuardianSystem::InitGl  [checklist]
//   003a4b94  GuardianSystem::ShutdownGl  [checklist]
//   003a4db8  GuardianSystem__FUN_003a4db8  [neighbor]
//   003a4de4  GuardianSystem__FUN_003a4de4  [neighbor]
//   003a52d4  GuardianSystem::ThreadEntryWrapper  [checklist]
//   003a52ec  GuardianSystem::ThreadEntry  [checklist]
//   003a5464  GuardianSystem::ThreadMain  [checklist]
//   003a5740  GuardianSystem__FUN_003a5740  [neighbor]
//   003a5784  GuardianSystem::InitializeJni  [checklist]
//   003a5ef8  GuardianSystem__FUN_003a5ef8  [neighbor]
//   003a6048  GuardianSystem__FUN_003a6048  [neighbor]
//   003a6428  GuardianSystem__FUN_003a6428  [neighbor]
//   003a6570  GuardianSystem__FUN_003a6570  [neighbor]
//   003a66b8  GuardianSystem__FUN_003a66b8  [neighbor]
//   003a6800  GuardianSystem__FUN_003a6800  [neighbor]

// ==== 003197a4  FUN_003197a4  size=3076

void FUN_003197a4(long param_1,ksJson *param_2,long *param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  ulong *puVar14;
  undefined8 *puVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  long *plVar19;
  uint uVar20;
  long lVar21;
  long *plVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  float fVar25;
  undefined4 uVar26;
  double dVar27;
  float fVar28;
  undefined4 uVar29;
  float fVar30;
  uint local_c8;
  undefined4 uStack_c4;
  void *local_b8;
  ulong local_b0;
  void *pvStack_a8;
  undefined8 local_a0;
  void *pvStack_98;
  undefined8 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  lVar7 = FUN_002f9994(param_2,"version");
  uVar9 = 0;
  if (lVar7 == 0) goto LAB_0031a340;
  iVar11 = *(int *)(lVar7 + 0x10);
  if (iVar11 == 5) {
    dVar27 = *(double *)(lVar7 + 8);
    uVar9 = 0;
    if ((dVar27 < -2147483648.0) || (2147483647.0 < dVar27)) goto LAB_0031a340;
    uVar12 = (ulong)(uint)(int)dVar27;
LAB_0031985c:
    if ((int)uVar12 == 6) {
      local_b0 = 0;
      pvStack_a8 = (void *)0x0;
      lVar7 = FUN_002f9994(param_2,"ovrUuid");
      if ((lVar7 == 0) || (*(int *)(lVar7 + 0x10) != 6)) {
        puVar10 = &DAT_00232a58;
      }
      else {
        puVar10 = *(undefined1 **)(lVar7 + 8);
      }
      FUN_002ca5f0(&local_c8,puVar10);
      FUN_002ca240(&local_a0,&local_c8);
      pvStack_a8 = pvStack_98;
      local_b0 = (ulong)local_a0;
      if ((local_c8 & 1) != 0) {
        operator_delete(local_b8);
      }
      if ((local_b0 != 0) || (pvStack_a8 != (void *)0x0)) {
        uVar12 = param_3[1];
        if (uVar12 < (ulong)param_3[2]) {
          FUN_0031b744(uVar12);
          lVar7 = uVar12 + 0x140;
          param_3[1] = lVar7;
        }
        else {
          lVar7 = ((long)(uVar12 - *param_3) >> 6) * -0x3333333333333333;
          uVar12 = lVar7 + 1;
          if (0xcccccccccccccc < uVar12) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__vector_base_common<true>::__throw_length_error();
          }
          lVar8 = param_3[2] - *param_3 >> 6;
          uVar17 = lVar8 * -0x6666666666666666;
          if (uVar12 <= uVar17) {
            uVar12 = uVar17;
          }
          if (0x66666666666665 < (ulong)(lVar8 * -0x3333333333333333)) {
            uVar12 = 0xcccccccccccccc;
          }
          FUN_0031b7f0(&local_a0,uVar12,lVar7,param_3 + 2);
          FUN_0031b744(local_90);
          local_90 = local_90 + 0x28;
          FUN_0031b86c(param_3,&local_a0);
          FUN_0031b8d0(&local_a0);
          lVar7 = param_3[1];
        }
        *(void **)(lVar7 + -0x98) = pvStack_a8;
        *(ulong *)(lVar7 + -0xa0) = local_b0;
        lVar8 = FUN_002f9994(param_2,"guardianId");
        if (lVar8 == 0) {
LAB_00319a34:
          iVar11 = 0;
        }
        else {
          iVar11 = *(int *)(lVar8 + 0x10);
          if (iVar11 == 3) {
            lVar8 = *(long *)(lVar8 + 8);
            if (-1 < lVar8) {
              iVar11 = (int)lVar8;
              if (0xffffffff < lVar8) {
                iVar11 = -1;
              }
              goto LAB_00319a38;
            }
            goto LAB_00319a34;
          }
          if (iVar11 == 5) {
            dVar27 = *(double *)(lVar8 + 8);
            if (dVar27 < 0.0) goto LAB_00319a34;
            if (dVar27 <= 4294967295.0) {
              iVar11 = (int)dVar27;
            }
            else {
              iVar11 = -1;
            }
          }
          else {
            if (iVar11 != 4) goto LAB_00319a34;
            iVar11 = (int)*(ulong *)(lVar8 + 8);
            if (*(ulong *)(lVar8 + 8) >> 0x20 != 0) {
              iVar11 = -1;
            }
          }
        }
LAB_00319a38:
        *(int *)(lVar7 + -0x140) = iVar11;
        lVar8 = FUN_002f9994(param_2,"width");
        fVar28 = 20.0;
        if (lVar8 != 0) {
          iVar11 = *(int *)(lVar8 + 0x10);
          if (iVar11 == 3) {
            fVar28 = (float)*(long *)(lVar8 + 8);
          }
          else if (iVar11 == 4) {
            fVar28 = (float)*(ulong *)(lVar8 + 8);
          }
          else {
            fVar28 = 20.0;
            if (iVar11 == 5) {
              dVar27 = *(double *)(lVar8 + 8);
              if (-3.4028234663852886e+38 <= dVar27) {
                if (dVar27 <= 3.4028234663852886e+38) {
                  fVar28 = (float)dVar27;
                }
                else {
                  fVar28 = 3.4028235e+38;
                }
              }
              else {
                fVar28 = -3.4028235e+38;
              }
            }
          }
        }
        *(float *)(lVar7 + -0x138) = fVar28 * 0.3048;
        lVar8 = FUN_002f9994(param_2,"height");
        fVar28 = 0.0;
        if (lVar8 != 0) {
          iVar11 = *(int *)(lVar8 + 0x10);
          if (iVar11 == 3) {
            fVar28 = (float)*(long *)(lVar8 + 8);
          }
          else if (iVar11 == 4) {
            fVar28 = (float)*(ulong *)(lVar8 + 8);
          }
          else {
            fVar28 = 0.0;
            if (iVar11 == 5) {
              dVar27 = *(double *)(lVar8 + 8);
              if (-3.4028234663852886e+38 <= dVar27) {
                if (dVar27 <= 3.4028234663852886e+38) {
                  fVar28 = (float)dVar27;
                }
                else {
                  fVar28 = 3.4028235e+38;
                }
              }
              else {
                fVar28 = -3.4028235e+38;
              }
            }
          }
        }
        *(float *)(lVar7 + -0x134) = fVar28 * 0.3048;
        lVar8 = FUN_002f9994(param_2,"depth");
        fVar28 = 14.0;
        if (lVar8 != 0) {
          iVar11 = *(int *)(lVar8 + 0x10);
          if (iVar11 == 3) {
            fVar28 = (float)*(long *)(lVar8 + 8);
          }
          else if (iVar11 == 4) {
            fVar28 = (float)*(ulong *)(lVar8 + 8);
          }
          else {
            fVar28 = 14.0;
            if (iVar11 == 5) {
              dVar27 = *(double *)(lVar8 + 8);
              if (-3.4028234663852886e+38 <= dVar27) {
                if (dVar27 <= 3.4028234663852886e+38) {
                  fVar28 = (float)dVar27;
                }
                else {
                  fVar28 = 3.4028235e+38;
                }
              }
              else {
                fVar28 = -3.4028235e+38;
              }
            }
          }
        }
        *(float *)(lVar7 + -0x130) = fVar28 * 0.3048;
        lVar8 = FUN_002f9994(param_2,"stageActive");
        if ((lVar8 == 0) || (*(int *)(lVar8 + 0x10) != 2)) {
          bVar6 = true;
        }
        else {
          bVar6 = **(char **)(lVar8 + 8) == 't';
        }
        *(bool *)(lVar7 + -0xaf) = bVar6;
        lVar8 = FUN_002f9994(param_2,"meshData");
        if (((lVar8 != 0) && (*(int *)(lVar8 + 0x10) == 8)) &&
           (iVar11 = *(int *)(lVar8 + 0x18), 0 < iVar11)) {
          local_a0 = (void *)0x0;
          pvStack_98 = (void *)0x0;
          local_90 = (undefined8 *)0x0;
          FUN_0031a420(lVar7 + -0x50,&local_a0);
          if (local_a0 != (void *)0x0) {
            pvStack_98 = local_a0;
            operator_delete(local_a0);
          }
          local_a0 = (void *)0x0;
          pvStack_98 = (void *)0x0;
          local_90 = (undefined8 *)0x0;
          FUN_0031a420(lVar7 + -0x38,&local_a0);
          if (local_a0 != (void *)0x0) {
            pvStack_98 = local_a0;
            operator_delete(local_a0);
          }
          puVar24 = *(undefined8 **)(lVar7 + -0x18);
          if (puVar24 < *(undefined8 **)(lVar7 + -0x10)) {
            puVar23 = puVar24 + 3;
            *puVar24 = 0;
            puVar24[1] = 0;
            puVar24[2] = 0;
            *(undefined8 **)(lVar7 + -0x18) = puVar23;
          }
          else {
            lVar21 = *(long *)(lVar7 + -0x20);
            lVar18 = ((long)puVar24 - lVar21 >> 3) * -0x5555555555555555;
            uVar12 = lVar18 + 1;
            if (0xaaaaaaaaaaaaaaa < uVar12) {
                    /* WARNING: Subroutine does not return */
              std::__ndk1::__vector_base_common<true>::__throw_length_error();
            }
            lVar21 = (long)*(undefined8 **)(lVar7 + -0x10) - lVar21 >> 3;
            uVar17 = lVar21 * 0x5555555555555556;
            if (uVar12 <= uVar17) {
              uVar12 = uVar17;
            }
            if (0x555555555555554 < (ulong)(lVar21 * -0x5555555555555555)) {
              uVar12 = 0xaaaaaaaaaaaaaaa;
            }
            FUN_002d2468(&local_a0,uVar12,lVar18,lVar7 + -0x10);
            *local_90 = 0;
            local_90[1] = 0;
            local_90[2] = 0;
            local_90 = local_90 + 3;
            FUN_00306da0((long *)(lVar7 + -0x20),&local_a0);
            FUN_002fb9bc(&local_a0);
            puVar23 = *(undefined8 **)(lVar7 + -0x18);
          }
          lVar18 = *(long *)(lVar7 + -0x48);
          lVar21 = *(long *)(lVar7 + -0x30);
          uVar20 = 2;
          plVar19 = (long *)(lVar18 + -0x10);
          *plVar19 = *(long *)(lVar18 + -0x18);
          plVar22 = (long *)(lVar21 + -0x10);
          *plVar22 = *(long *)(lVar21 + -0x18);
          puVar24 = puVar23 + -2;
          *puVar24 = puVar23[-3];
          do {
            fVar25 = 0.0;
            fVar28 = 0.0;
            fVar30 = 0.0;
            if (*(int *)(lVar8 + 0x10) - 7U < 2) {
              fVar25 = 0.0;
              fVar28 = 0.0;
              if ((int)(uVar20 - 2) < *(int *)(lVar8 + 0x18)) {
                uVar4 = uVar20 - 2 >> 4;
                uVar2 = 0;
                if (uVar4 != 0) {
                  uVar2 = 0x20 - (int)LZCOUNT(uVar4);
                }
                lVar13 = *(long *)(*(long *)(lVar8 + 8) + (ulong)uVar2 * 8);
                iVar3 = 0;
                if (uVar2 != 0) {
                  iVar3 = -0x10 << (ulong)(uVar2 - 1 & 0x1f);
                }
                fVar28 = 0.0;
                if (lVar13 != 0) {
                  lVar16 = (long)(int)(iVar3 + uVar20 + -2);
                  lVar1 = lVar13 + lVar16 * 0x20;
                  iVar3 = *(int *)(lVar1 + 0x10);
                  if (iVar3 == 3) {
                    fVar28 = (float)*(long *)(lVar1 + 8);
                  }
                  else if (iVar3 == 4) {
                    fVar28 = (float)*(ulong *)(lVar13 + lVar16 * 0x20 + 8);
                  }
                  else {
                    fVar28 = 0.0;
                    if (iVar3 == 5) {
                      dVar27 = *(double *)(lVar13 + lVar16 * 0x20 + 8);
                      if (-3.4028234663852886e+38 <= dVar27) {
                        if (dVar27 <= 3.4028234663852886e+38) {
                          fVar28 = (float)dVar27;
                        }
                        else {
                          fVar28 = 3.4028235e+38;
                        }
                      }
                      else {
                        fVar28 = -3.4028235e+38;
                      }
                    }
                  }
                }
              }
              if ((int)(uVar20 - 1) < *(int *)(lVar8 + 0x18)) {
                uVar4 = uVar20 - 1 >> 4;
                uVar2 = 0;
                if (uVar4 != 0) {
                  uVar2 = 0x20 - (int)LZCOUNT(uVar4);
                }
                lVar13 = *(long *)(*(long *)(lVar8 + 8) + (ulong)uVar2 * 8);
                iVar3 = 0;
                if (uVar2 != 0) {
                  iVar3 = -0x10 << (ulong)(uVar2 - 1 & 0x1f);
                }
                if (lVar13 != 0) {
                  lVar16 = (long)(int)(iVar3 + uVar20 + -1);
                  lVar1 = lVar13 + lVar16 * 0x20;
                  iVar3 = *(int *)(lVar1 + 0x10);
                  if (iVar3 == 3) {
                    fVar25 = (float)*(long *)(lVar1 + 8);
                  }
                  else if (iVar3 == 4) {
                    fVar25 = (float)*(ulong *)(lVar13 + lVar16 * 0x20 + 8);
                  }
                  else if (iVar3 == 5) {
                    dVar27 = *(double *)(lVar13 + lVar16 * 0x20 + 8);
                    if (-3.4028234663852886e+38 <= dVar27) {
                      if (dVar27 <= 3.4028234663852886e+38) {
                        fVar25 = (float)dVar27;
                      }
                      else {
                        fVar25 = 3.4028235e+38;
                      }
                    }
                    else {
                      fVar25 = -3.4028235e+38;
                    }
                  }
                }
              }
              fVar30 = 0.0;
              if ((int)uVar20 < *(int *)(lVar8 + 0x18)) {
                uVar2 = 0;
                if (uVar20 >> 4 != 0) {
                  uVar2 = 0x20 - (int)LZCOUNT(uVar20 >> 4);
                }
                lVar13 = *(long *)(*(long *)(lVar8 + 8) + (ulong)uVar2 * 8);
                iVar3 = 0;
                if (uVar2 != 0) {
                  iVar3 = -0x10 << (ulong)(uVar2 - 1 & 0x1f);
                }
                if (lVar13 != 0) {
                  lVar16 = (long)(int)(iVar3 + uVar20);
                  lVar1 = lVar13 + lVar16 * 0x20;
                  iVar3 = *(int *)(lVar1 + 0x10);
                  if (iVar3 == 3) {
                    fVar30 = (float)*(long *)(lVar1 + 8);
                  }
                  else if (iVar3 == 4) {
                    fVar30 = (float)*(ulong *)(lVar13 + lVar16 * 0x20 + 8);
                  }
                  else if (iVar3 == 5) {
                    dVar27 = *(double *)(lVar13 + lVar16 * 0x20 + 8);
                    if (-3.4028234663852886e+38 <= dVar27) {
                      if (dVar27 <= 3.4028234663852886e+38) {
                        fVar30 = (float)dVar27;
                      }
                      else {
                        fVar30 = 3.4028235e+38;
                      }
                    }
                    else {
                      fVar30 = -3.4028235e+38;
                    }
                  }
                }
              }
            }
            local_a0 = (void *)CONCAT44(fVar25,fVar28);
            pvStack_98 = (void *)CONCAT44(pvStack_98._4_4_,fVar30);
            puVar14 = (ulong *)*plVar19;
            if (puVar14 == *(ulong **)(lVar18 + -8)) {
              FUN_002ce73c((long *)(lVar18 + -0x18),&local_a0);
            }
            else {
              *(float *)(puVar14 + 1) = fVar30;
              *puVar14 = (ulong)local_a0;
              *plVar19 = (long)puVar14 + 0xc;
            }
            puVar14 = (ulong *)*plVar22;
            if (puVar14 == *(ulong **)(lVar21 + -8)) {
              FUN_002ce73c((long *)(lVar21 + -0x18),&local_a0);
            }
            else {
              *(undefined4 *)(puVar14 + 1) = pvStack_98._0_4_;
              *puVar14 = (ulong)local_a0;
              *plVar22 = (long)puVar14 + 0xc;
            }
            local_c8 = (uint)local_a0;
            uStack_c4 = pvStack_98._0_4_;
            puVar15 = (undefined8 *)*puVar24;
            if (puVar15 < (undefined8 *)puVar23[-1]) {
              *puVar15 = CONCAT44(pvStack_98._0_4_,(uint)local_a0);
              *puVar24 = puVar15 + 1;
            }
            else {
              FUN_002d936c(puVar23 + -3,&local_c8);
            }
            iVar3 = uVar20 + 1;
            uVar20 = uVar20 + 3;
          } while (iVar3 < iVar11);
          *(undefined4 *)(lVar7 + -8) = 0;
        }
        OVR::Guardian::JSONUtils::ReadGuardianObbFromJson(param_2,"gobb");
        if (&local_a0 != (ulong *)(lVar7 + -0x120)) {
          *(void **)(lVar7 + -0x118) = pvStack_98;
          *(ulong *)(lVar7 + -0x120) = (ulong)local_a0;
          *(undefined4 *)(lVar7 + -0x108) = local_88;
          *(undefined8 **)(lVar7 + -0x110) = local_90;
        }
        *(undefined4 *)(lVar7 + -0xfc) = local_7c;
        *(ulong *)(lVar7 + -0x104) = CONCAT44(uStack_80,local_84);
        OVR::Guardian::JSONUtils::ReadOrientexBox2dFromJson(param_2,"guardianOBB");
        *(undefined1 *)(lVar7 + -0xd8) = (undefined1)uStack_80;
        *(ulong *)(lVar7 + -0xe0) = CONCAT44(local_84,local_88);
        *(undefined8 **)(lVar7 + -0xe8) = local_90;
        *(void **)(lVar7 + -0xf0) = pvStack_98;
        *(void **)(lVar7 + -0xf8) = local_a0;
        OVR::Guardian::JSONUtils::ReadOrientexBox2dFromJson(param_2,"guardianOBBLocal");
        *(undefined1 *)(lVar7 + -0xb4) = (undefined1)uStack_80;
        *(ulong *)(lVar7 + -0xbc) = CONCAT44(local_84,local_88);
        *(undefined8 **)(lVar7 + -0xc4) = local_90;
        *(void **)(lVar7 + -0xcc) = pvStack_98;
        *(void **)(lVar7 + -0xd4) = local_a0;
        plVar19 = *(long **)(param_1 + 8);
        FUN_003e1e78();
        (**(code **)(*plVar19 + 0xa0))(&local_a0,plVar19);
        uVar29 = *(undefined4 *)(lVar7 + -0x10c);
        uVar26 = OVR::Guardian::JSONUtils::ReadVector3fFromJson
                           ((ulong)local_90 & 0xffffffff,param_2,"stationaryLocationLocal");
        *(undefined4 *)(lVar7 + -300) = uVar26;
        *(undefined4 *)(lVar7 + -0x128) = uVar29;
        *(undefined4 *)(lVar7 + -0x124) = local_88;
        lVar8 = FUN_002f9994(param_2,"guardianTimestamp");
        if (lVar8 == 0) {
LAB_0031a28c:
          iVar11 = 0;
        }
        else {
          iVar11 = *(int *)(lVar8 + 0x10);
          if (iVar11 == 3) {
            lVar8 = *(long *)(lVar8 + 8);
            if (-1 < lVar8) {
              iVar11 = (int)lVar8;
              if (0xffffffff < lVar8) {
                iVar11 = -1;
              }
              goto LAB_0031a290;
            }
            goto LAB_0031a28c;
          }
          if (iVar11 == 5) {
            dVar27 = *(double *)(lVar8 + 8);
            if (dVar27 < 0.0) goto LAB_0031a28c;
            if (dVar27 <= 4294967295.0) {
              iVar11 = (int)dVar27;
            }
            else {
              iVar11 = -1;
            }
          }
          else {
            if (iVar11 != 4) goto LAB_0031a28c;
            iVar11 = (int)*(ulong *)(lVar8 + 8);
            if (*(ulong *)(lVar8 + 8) >> 0x20 != 0) {
              iVar11 = -1;
            }
          }
        }
LAB_0031a290:
        uVar9 = 1;
        *(int *)(lVar7 + -0x13c) = iVar11;
        *(undefined1 *)(lVar7 + -0xb0) = 1;
        goto LAB_0031a340;
      }
      lVar7 = FUN_002f9994(param_2,"guardianId");
      if (lVar7 == 0) {
LAB_0031a2e8:
        iVar11 = 0;
      }
      else {
        iVar11 = *(int *)(lVar7 + 0x10);
        if (iVar11 == 3) {
          lVar7 = *(long *)(lVar7 + 8);
          if (-1 < lVar7) {
            iVar11 = (int)lVar7;
            if (0xffffffff < lVar7) {
              iVar11 = -1;
            }
            goto LAB_0031a2ec;
          }
          goto LAB_0031a2e8;
        }
        if (iVar11 == 5) {
          dVar27 = *(double *)(lVar7 + 8);
          if (dVar27 < 0.0) goto LAB_0031a2e8;
          if (dVar27 <= 4294967295.0) {
            iVar11 = (int)dVar27;
          }
          else {
            iVar11 = -1;
          }
        }
        else {
          if (iVar11 != 4) goto LAB_0031a2e8;
          iVar11 = (int)*(ulong *)(lVar7 + 8);
          if (*(ulong *)(lVar7 + 8) >> 0x20 != 0) {
            iVar11 = -1;
          }
        }
      }
LAB_0031a2ec:
      FUN_002debcc(&local_a0,&local_b0);
      puVar24 = (undefined8 *)((ulong)&local_a0 | 1);
      if (((ulong)local_a0 & 1) != 0) {
        puVar24 = local_90;
      }
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
                   "GuardianJSONHelper::ReadGuardianDataFromJson skipping %d anchorUid invalid. %s",
                   iVar11,puVar24);
      if (((ulong)local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
    }
  }
  else if (iVar11 == 4) {
    uVar12 = *(ulong *)(lVar7 + 8);
    if (uVar12 >> 0x1f == 0) goto LAB_0031985c;
  }
  else if ((iVar11 == 3) && (uVar12 = *(ulong *)(lVar7 + 8), uVar12 == (long)(int)uVar12))
  goto LAB_0031985c;
  uVar9 = 0;
LAB_0031a340:
  if (*(long *)(lVar5 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar9);
}


// ==== 00326a74  FUN_00326a74  size=348

void FUN_00326a74(long param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  code *pcVar3;
  byte local_88 [16];
  void *local_78;
  undefined **local_70;
  code *pcStack_68;
  undefined8 local_60;
  long lStack_58;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(*param_2 + 0x20))(param_2);
  *(undefined8 *)(param_1 + 8) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x40))(param_2);
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0xc0))(param_2);
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x78))(param_2);
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x68))(param_2);
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x28))(param_2);
  *(undefined8 *)(param_1 + 0x30) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x178))(param_2);
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  uVar2 = FUN_002ebfe4();
  FUN_002ca5f0(local_88,"GuardianLifecycleMgr");
  local_60 = 0;
  local_70 = &PTR_FUN_0050cd68;
  pcStack_68 = FUN_00326c18;
  lStack_58 = param_1;
  local_50 = &local_70;
  FUN_002fdfcc(uVar2,local_88,&local_70);
  if (&local_70 == local_50) {
    pcVar3 = (code *)(*local_50)[4];
  }
  else {
    if (local_50 == (undefined ***)0x0) goto LAB_00326b98;
    pcVar3 = (code *)(*local_50)[5];
  }
  (*pcVar3)();
LAB_00326b98:
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00326d48  FUN_00326d48  size=168

void FUN_00326d48(long *param_1)

{
  byte bVar1;
  undefined8 uVar2;
  long lVar3;
  
  (**(code **)(*(long *)param_1[6] + 0x40))();
  (**(code **)(*(long *)param_1[1] + 0x68))();
  (**(code **)(*(long *)param_1[1] + 0x58))();
  FUN_00326ce4(param_1);
  uVar2 = FUN_002cd194();
  FUN_002fea20(uVar2,"Wait For Frame And Allow SDK Processing");
  (**(code **)(*(long *)param_1[1] + 0x350))();
  bVar1 = (**(code **)(*param_1 + 0x78))(param_1);
  *(byte *)(param_1 + 0x10) = bVar1 & 1;
  FUN_00326c24(param_1,1);
  lVar3 = FUN_002eb988();
  uVar2 = FUN_003e1e78();
  *(undefined8 *)(lVar3 + 0x50) = uVar2;
  return;
}


// ==== 00326f54  FUN_00326f54  size=240

void FUN_00326f54(long param_1,undefined4 param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auStack_68 [32];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*(int *)(param_1 + 0x88) == 0) {
    uVar2 = FUN_002cd194();
    FUN_002fea20(uVar2,"Guardian Running");
    FUN_00327064(auStack_68);
    uVar3 = ATrace_isEnabled();
    if ((uVar3 & 1) != 0) {
      ATrace_beginSection(auStack_68);
    }
    uVar4 = FUN_00326ef4(param_1,param_2);
    if ((uVar4 & 1) != 0) {
      uVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x210))();
      (**(code **)(**(long **)(param_1 + 8) + 0x80))(*(long **)(param_1 + 8),uVar2);
    }
    FUN_00326c24(param_1,3);
    *param_4 = 0xbff0000000000000;
    if ((uVar3 & 1) != 0) {
      ATrace_endSection();
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003270fc  FUN_003270fc  size=344

void FUN_003270fc(long param_1)

{
  long lVar1;
  ulong __n;
  void *pvVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((*(int *)(param_1 + 0x88) != 0) || (*(int *)(param_1 + 0x8c) != 3)) goto LAB_00327220;
  local_70 = 
  "virtual void OVR::Guardian::GuardianLifecycleMgr::OnSystemLifecycleSuspendedToRunning()";
  uStack_68 = 0x57;
  auVar4 = FUN_002e2f90(&local_70);
  __n = auVar4._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar2 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar4._8_4_ << 1));
    if (__n != 0) goto LAB_003271a0;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar2 = operator_new(uVar3);
    local_60 = uVar3 | 1;
    local_58 = __n;
    local_50 = pvVar2;
LAB_003271a0:
    memcpy(pvVar2,auVar4._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar2 + __n) = 0;
  pvVar2 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    pvVar2 = local_50;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianLifecycleMgr.cpp",
               "[%s] Starting running state",pvVar2);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  FUN_00326c24(param_1,6);
  (**(code **)(**(long **)(param_1 + 8) + 0x238))();
  (**(code **)(**(long **)(param_1 + 8) + 0x198))();
LAB_00327220:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00327270  FUN_00327270  size=420

void FUN_00327270(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  void *pvVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  char *local_88;
  undefined8 uStack_80;
  ulong local_78;
  ulong local_70;
  void *local_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((*(int *)(param_1 + 0x88) != 3) || (*(int *)(param_1 + 0x8c) != 0)) goto LAB_003273dc;
  local_88 = 
  "virtual void OVR::Guardian::GuardianLifecycleMgr::OnSystemLifecycleRunningToSuspended(const long long)"
  ;
  uStack_80 = 0x66;
  auVar6 = FUN_002e2f90(&local_88);
  uVar3 = auVar6._8_8_;
  if (0xffffffffffffffef < uVar3) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar3 < 0x17) {
    pvVar4 = (void *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)(auVar6._8_4_ << 1));
    if (uVar3 != 0) goto LAB_0032731c;
  }
  else {
    uVar5 = uVar3 + 0x10 & 0xfffffffffffffff0;
    pvVar4 = operator_new(uVar5);
    local_78 = uVar5 | 1;
    local_70 = uVar3;
    local_68 = pvVar4;
LAB_0032731c:
    memcpy(pvVar4,auVar6._0_8_,uVar3);
  }
  *(undefined1 *)((long)pvVar4 + uVar3) = 0;
  pvVar4 = (void *)((ulong)&local_78 | 1);
  if ((local_78 & 1) != 0) {
    pvVar4 = local_68;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianLifecycleMgr.cpp",
               "[%s] Starting suspension",pvVar4);
  if ((local_78 & 1) != 0) {
    operator_delete(local_68);
  }
  uVar2 = FUN_002cd194();
  FUN_002fea20(uVar2,"Guardian Running to Suspended");
  FUN_00327064(&local_78);
  uVar3 = ATrace_isEnabled();
  if ((uVar3 & 1) != 0) {
    ATrace_beginSection(&local_78);
  }
  FUN_00326c24(param_1,5);
  (**(code **)(**(long **)(param_1 + 8) + 0x238))();
  (**(code **)(**(long **)(param_1 + 8) + 400))();
  if ((uVar3 & 1) != 0) {
    ATrace_endSection();
  }
LAB_003273dc:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00327448  FUN_00327448  size=76

void FUN_00327448(long param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 0x88) == 3) {
    uVar1 = FUN_002cd194();
    FUN_002fea20(uVar1,"Guardian Suspended");
    FUN_00326c24(param_1,4);
    return;
  }
  return;
}


// ==== 003417c8  FUN_003417c8  size=104

void FUN_003417c8(long param_1)

{
  long lVar1;
  __shared_weak_count *this;
  
  if (*(long **)(param_1 + 0x68) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x68) + 0x70))();
    this = *(__shared_weak_count **)(param_1 + 0x70);
    *(undefined8 *)(param_1 + 0x68) = 0;
    *(undefined8 *)(param_1 + 0x70) = 0;
    if ((this != (__shared_weak_count *)0x0) &&
       (lVar1 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar1 == 0)) {
      (**(code **)(*(long *)this + 0x10))(this);
      std::__ndk1::__shared_weak_count::__release_weak(this);
    }
  }
  *(undefined8 *)(param_1 + 0xa0) = 0;
  return;
}


// ==== 00341830  FUN_00341830  size=828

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


// ==== 003415f4  FUN_003415f4  size=400

void FUN_003415f4(long *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  __shared_weak_count *this;
  long local_80;
  long lStack_78;
  undefined8 local_70;
  code *local_68;
  long local_60;
  ulong local_58;
  ulong local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar5 = (long *)*param_2;
  lVar4 = param_2[1];
  if (lVar4 != 0) {
    FUN_00506170(1,lVar4 + 8);
  }
  this = (__shared_weak_count *)param_1[0xe];
  param_1[0xd] = (long)plVar5;
  param_1[0xe] = lVar4;
  if (this != (__shared_weak_count *)0x0) {
    lVar4 = FUN_005061a0(0xffffffffffffffff,this + 8);
    if (lVar4 == 0) {
      (**(code **)(*(long *)this + 0x10))(this);
      std::__ndk1::__shared_weak_count::__release_weak(this);
    }
    plVar5 = (long *)param_1[0xd];
  }
  param_1[0x14] = param_3;
  if (plVar5 == (long *)0x0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.cpp",
                 "GuardianPreferenceStoreListener: Failed to initialize PreferencesManager");
  }
  else {
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    puVar6 = (undefined8 *)param_1[10];
    puVar1 = (undefined8 *)param_1[0xb];
    if (puVar6 != puVar1) {
      while( true ) {
        uVar3 = local_58;
        if (local_58 < local_50) {
          FUN_00342498(local_58,*puVar6);
          local_58 = uVar3 + 0x20;
        }
        else {
          FUN_0034237c(&local_60,puVar6);
        }
        if (puVar1 + -1 == puVar6) break;
        puVar6 = puVar6 + 1;
      }
      plVar5 = (long *)param_1[0xd];
    }
    lStack_78 = (long)(local_58 - local_60) >> 5;
    local_70 = 0;
    local_68 = (code *)0x0;
    local_80 = local_60;
    (**(code **)(*plVar5 + 0x68))(plVar5,param_1,&local_80);
    (**(code **)(*param_1 + 0x80))(param_1);
    if (local_68 != (code *)0x0) {
      (*local_68)(local_80,lStack_78,local_70);
    }
    FUN_003422e4(&local_60);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00341b6c  FUN_00341b6c  size=100

void FUN_00341b6c(long param_1,undefined8 param_2,byte *param_3)

{
  undefined8 uVar1;
  
  if (*(long **)(param_1 + 0x68) != (long *)0x0) {
    uVar1 = (**(code **)(**(long **)(param_1 + 0x68) + 0x148))();
    if ((int)uVar1 != 0) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.cpp",
                   "GuardianPreferenceStoreListener: Failed to get boolean value for key %s",param_2
                  );
      return;
    }
    *param_3 = (byte)((ulong)uVar1 >> 0x20) & 1;
  }
  return;
}


// ==== 00341bd0  FUN_00341bd0  size=96

void FUN_00341bd0(long param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (*(long **)(param_1 + 0x68) != (long *)0x0) {
    iVar1 = (**(code **)(**(long **)(param_1 + 0x68) + 0x130))();
    if (iVar1 != 0) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.cpp",
                   "GuardianPreferenceStoreListener: Failed to get double value for key %s",param_2)
      ;
      return;
    }
    *param_3 = extraout_x1;
  }
  return;
}


// ==== 00341c30  FUN_00341c30  size=100

void FUN_00341c30(long param_1,undefined8 param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  
  if (*(long **)(param_1 + 0x68) != (long *)0x0) {
    uVar1 = (**(code **)(**(long **)(param_1 + 0x68) + 0x128))();
    if ((int)uVar1 != 0) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.cpp",
                   "GuardianPreferenceStoreListener: Failed to get integer value for key %s",param_2
                  );
      return;
    }
    *param_3 = (int)((ulong)uVar1 >> 0x20);
  }
  return;
}


// ==== 00341c94  FUN_00341c94  size=100

void FUN_00341c94(long param_1,undefined8 param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  
  if (*(long **)(param_1 + 0x68) != (long *)0x0) {
    uVar1 = (**(code **)(**(long **)(param_1 + 0x68) + 0x150))();
    if ((int)uVar1 != 0) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.cpp",
                   "GuardianPreferenceStoreListener: Failed to get float value for key %s",param_2);
      return;
    }
    *param_3 = (int)((ulong)uVar1 >> 0x20);
  }
  return;
}


// ==== 00341d00  FUN_00341d00  size=120

void FUN_00341d00(long param_1,undefined8 param_2,uint param_3)

{
  char *pcVar1;
  int iVar2;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0x68);
  if ((plVar3 != (long *)0x0) &&
     (iVar2 = (**(code **)(*plVar3 + 0x118))(plVar3,param_2,param_3 & 1), iVar2 != 0)) {
    pcVar1 = "True";
    if ((param_3 & 1) == 0) {
      pcVar1 = "False";
    }
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.cpp",
                 "GuardianPreferenceStoreListener: Failed to set boolean value %s for key %s",pcVar1
                 ,param_2);
    return;
  }
  return;
}


// ==== 00341d78  FUN_00341d78  size=108

void FUN_00341d78(float param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  
  if ((*(long **)(param_2 + 0x68) != (long *)0x0) &&
     (iVar1 = (**(code **)(**(long **)(param_2 + 0x68) + 0x120))(), iVar1 != 0)) {
    FUN_002d140c((double)param_1,5,
                 "arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.cpp",
                 "GuardianPreferenceStoreListener: Failed to set float value %f for key %s",param_3)
    ;
    return;
  }
  return;
}


// ==== 00341de4  FUN_00341de4  size=128

void FUN_00341de4(long param_1,undefined8 param_2,byte *param_3)

{
  int iVar1;
  long *plVar2;
  byte *pbVar3;
  
  plVar2 = *(long **)(param_1 + 0x68);
  if (plVar2 != (long *)0x0) {
    pbVar3 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      pbVar3 = param_3 + 1;
    }
    iVar1 = (**(code **)(*plVar2 + 0x108))(plVar2,param_2,pbVar3);
    if (iVar1 != 0) {
      pbVar3 = param_3 + 1;
      if ((*param_3 & 1) != 0) {
        pbVar3 = *(byte **)(param_3 + 0x10);
      }
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.cpp",
                   "GuardianPreferenceStoreListener: Failed to set float value %s for key %s",pbVar3
                   ,param_2);
      return;
    }
  }
  return;
}


// ==== 00341f84  FUN_00341f84  size=24

void FUN_00341f84(void)

{
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.h",
               "Connection to PreferenceStore LOST");
  return;
}


// ==== 00341f9c  FUN_00341f9c  size=24

void FUN_00341f9c(void)

{
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.h",
               "Connection to PreferenceStore RE-ESTABLISHED");
  return;
}


// ==== 0034208c  FUN_0034208c  size=16

void FUN_0034208c(undefined8 param_1,uint param_2)

{
  FUN_00341d00(param_1,"intrusion_detection_enabled",param_2 & 1);
  return;
}


// ==== 003420dc  FUN_003420dc  size=12

void FUN_003420dc(undefined8 param_1)

{
  FUN_00341d78(param_1,"world_from_imu_y_offset");
  return;
}


// ==== 003420e8  FUN_003420e8  size=16

void FUN_003420e8(undefined8 param_1,uint param_2)

{
  FUN_00341d00(param_1,"guardian_paused",param_2 & 1);
  return;
}


// ==== 00342100  FUN_00342100  size=16

void FUN_00342100(undefined8 param_1,uint param_2)

{
  FUN_00341d00(param_1,"seen_room_capture_privacy_dialog",param_2 & 1);
  return;
}


// ==== 00342118  FUN_00342118  size=52

void FUN_00342118(long param_1,byte param_2)

{
  FUN_00341d00(param_1,"intrusion_detection_has_seen_nux",param_2 & 1);
  *(byte *)(param_1 + 0x35) = param_2 & 1;
  return;
}


// ==== 0034215c  FUN_0034215c  size=56

void FUN_0034215c(long param_1,basic_string *param_2)

{
  FUN_00341de4(param_1,"debug_automation_guardian_status_output",param_2);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 0x38),param_2);
  return;
}


// ==== 00342224  FUN_00342224  size=20

void FUN_00342224(long param_1,uint param_2)

{
  FUN_00341d00(param_1 + -8,"seen_room_capture_privacy_dialog",param_2 & 1);
  return;
}


// ==== 003b2a44  FUN_003b2a44  size=892

void FUN_003b2a44(undefined1 param_1 [16],float param_2,float param_3,long param_4)

{
  int iVar1;
  long lVar2;
  __shared_weak_count *p_Var3;
  __shared_weak_count *p_Var4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  float fVar11;
  undefined8 uVar12;
  __shared_weak_count *local_80;
  __shared_weak_count *p_Stack_78;
  undefined8 local_70;
  char local_64 [4];
  __shared_weak_count *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar5 = (long *)(**(code **)(**(long **)(param_4 + 0x58) + 0x58))();
  (**(code **)(*plVar5 + 0x150))(&local_60);
  p_Var4 = uStack_58;
  p_Var3 = local_60;
  if ((uStack_58 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,uStack_58 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  if (p_Var3 != (__shared_weak_count *)0x0) {
    iVar1 = *(int *)(param_4 + 0xc5e0);
    if (-1 < iVar1) {
      plVar5 = (long *)(**(code **)(**(long **)(param_4 + 0x58) + 0x58))();
      (**(code **)(*plVar5 + 0x150))(&local_60);
      p_Var3 = uStack_58;
      lVar6 = *(long *)(local_60 + 0xf0);
      lVar8 = *(long *)(local_60 + 0xf8);
      if ((uStack_58 != (__shared_weak_count *)0x0) &&
         (lVar7 = FUN_005061a0(0xffffffffffffffff,uStack_58 + 8), lVar7 == 0)) {
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
      if (iVar1 < (int)((ulong)(lVar8 - lVar6) >> 3) * -0x55555555) {
        plVar5 = (long *)(**(code **)(**(long **)(param_4 + 0x58) + 0x58))();
        (**(code **)(*plVar5 + 0x150))(&local_60);
        iVar1 = *(int *)(param_4 + 0xc5e0);
        lVar6 = *(long *)(local_60 + 0xf0);
        if ((uStack_58 != (__shared_weak_count *)0x0) &&
           (lVar8 = FUN_005061a0(0xffffffffffffffff,uStack_58 + 8), lVar8 == 0)) {
          (**(code **)(*(long *)uStack_58 + 0x10))(uStack_58);
          std::__ndk1::__shared_weak_count::__release_weak(uStack_58);
        }
        local_60 = (__shared_weak_count *)0x0;
        uStack_58 = (__shared_weak_count *)0x0;
        local_50 = 0;
        local_64[0] = '\0';
        puVar10 = (undefined8 *)(lVar6 + (long)iVar1 * 0x18);
        FUN_003b2e20(&local_80,*puVar10,puVar10[1]);
        uStack_58 = p_Stack_78;
        local_60 = local_80;
        local_50 = local_70;
        uVar9 = FUN_003b7b34(param_4 + 0xc640,&local_60,local_64,2,0,0);
        if ((uVar9 & 1) == 0) {
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                       "runtimeServiceSDKClient_.SetGuardianPolygon call FAILED");
        }
        else if (local_64[0] == '\0') {
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                       "runtimeServiceSDKClient_.SetGuardianPolygon response FAILED");
        }
        if (local_60 != (__shared_weak_count *)0x0) {
          uStack_58 = local_60;
          operator_delete(local_60);
        }
      }
    }
    local_64[0] = '\0';
    plVar5 = (long *)(**(code **)(**(long **)(param_4 + 0x58) + 0x58))();
    (**(code **)(*plVar5 + 0x150))(&local_80);
    p_Var3 = local_80;
    fVar11 = (float)FUN_002d1ec8(local_80 + 0xcc,local_80 + 0x14);
    p_Var4 = p_Stack_78;
    uVar12 = *(undefined8 *)(p_Var3 + 0xdc);
    local_60 = (__shared_weak_count *)
               CONCAT44(param_2 + (float)((ulong)uVar12 >> 0x20),fVar11 + (float)uVar12);
    uStack_58 = (__shared_weak_count *)CONCAT44(uStack_58._4_4_,param_3 + *(float *)(p_Var3 + 0xe4))
    ;
    if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    plVar5 = (long *)(**(code **)(**(long **)(param_4 + 0x58) + 0x58))();
    (**(code **)(*plVar5 + 0x150))(&local_80);
    p_Var3 = p_Stack_78;
    uStack_58 = (__shared_weak_count *)CONCAT44(*(undefined4 *)(local_80 + 8),(undefined4)uStack_58)
    ;
    if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
    }
    plVar5 = (long *)(**(code **)(**(long **)(param_4 + 0x58) + 0x58))();
    (**(code **)(*plVar5 + 0x150))(&local_80);
    local_50 = CONCAT44(local_50._4_4_,*(undefined4 *)(local_80 + 0x10));
    if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Stack_78 + 0x10))(p_Stack_78);
      std::__ndk1::__shared_weak_count::__release_weak(p_Stack_78);
    }
    FUN_003b841c(param_4 + 0xc640,&local_60,local_64,2,0,0);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003ba6c4  FUN_003ba6c4  size=352

void FUN_003ba6c4(long param_1,byte *param_2)

{
  byte *pbVar1;
  long lVar2;
  ulong __n;
  byte *pbVar3;
  long *plVar4;
  void *pvVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  char *local_80;
  undefined8 uStack_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  plVar4 = *(long **)(param_1 + 8);
  local_80 = 
  "auto OVR::Guardian::GuardianSystem::InitializeRuntimeEventHandlers()::(anonymous class)::operator()(const rssdk::PackageChangeEventData &) const"
  ;
  uStack_78 = 0x90;
  auVar7 = FUN_002e2f90(&local_80);
  __n = auVar7._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar5 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar7._8_4_ << 1));
    if (__n == 0) goto LAB_003ba76c;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar5 = operator_new(uVar6);
    local_70 = uVar6 | 1;
    local_68 = __n;
    local_60 = pvVar5;
  }
  memcpy(pvVar5,auVar7._0_8_,__n);
LAB_003ba76c:
  *(undefined1 *)((long)pvVar5 + __n) = 0;
  pbVar3 = *(byte **)(param_2 + 0x10);
  pvVar5 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pvVar5 = local_60;
  }
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
  }
  pbVar1 = param_2 + 0x19;
  if ((param_2[0x18] & 1) != 0) {
    pbVar1 = *(byte **)(param_2 + 0x28);
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] runtimeServiceSDKClient_.PackageChangeEvent: package=[%s], process=[%s]",pvVar5
               ,pbVar3,pbVar1);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  (**(code **)(*plVar4 + 0x98))(plVar4,param_2 + 0x18);
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003baae0  FUN_003baae0  size=372

void FUN_003baae0(long param_1,char *param_2)

{
  long lVar1;
  ulong __n;
  long *plVar2;
  void *pvVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  char *local_80;
  undefined8 uStack_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  plVar2 = *(long **)(param_1 + 8);
  local_80 = 
  "auto OVR::Guardian::GuardianSystem::InitializeRuntimeEventHandlers()::(anonymous class)::operator()(const rssdk::SuspendResumeEventData &) const"
  ;
  uStack_78 = 0x90;
  auVar5 = FUN_002e2f90(&local_80);
  __n = auVar5._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar3 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar5._8_4_ << 1));
    if (__n == 0) goto LAB_003bab88;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(uVar4);
    local_70 = uVar4 | 1;
    local_68 = __n;
    local_60 = pvVar3;
  }
  memcpy(pvVar3,auVar5._0_8_,__n);
LAB_003bab88:
  *(undefined1 *)((long)pvVar3 + __n) = 0;
  pvVar3 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pvVar3 = local_60;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] runtimeServiceSDKClient_.SuspendResumeEvent: %i",pvVar3,*param_2);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  FUN_00317c04(&local_70,plVar2[0x1e],
               "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",500);
  if (*param_2 == '\0') {
    (**(code **)(*plVar2 + 0x30))(plVar2,local_68);
  }
  else {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  FUN_00317c80(&local_70);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003baf20  FUN_003baf20  size=320

void FUN_003baf20(long param_1,undefined1 *param_2)

{
  long lVar1;
  ulong __n;
  long *plVar2;
  void *pvVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  char *local_80;
  undefined8 uStack_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  plVar2 = *(long **)(param_1 + 8);
  local_80 = 
  "auto OVR::Guardian::GuardianSystem::InitializeRuntimeEventHandlers()::(anonymous class)::operator()(const rssdk::ForceShowGuardianEventData &) const"
  ;
  uStack_78 = 0x94;
  auVar5 = FUN_002e2f90(&local_80);
  __n = auVar5._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar3 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar5._8_4_ << 1));
    if (__n == 0) goto LAB_003bafc8;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(uVar4);
    local_70 = uVar4 | 1;
    local_68 = __n;
    local_60 = pvVar3;
  }
  memcpy(pvVar3,auVar5._0_8_,__n);
LAB_003bafc8:
  *(undefined1 *)((long)pvVar3 + __n) = 0;
  pvVar3 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pvVar3 = local_60;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] runtimeServiceSDKClient_.ForceShowGuardianEvent",pvVar3);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  (**(code **)(*plVar2 + 0xc0))(*(undefined8 *)(param_2 + 8),plVar2,*param_2,param_2[0x10]);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003bb31c  FUN_003bb31c  size=352

void FUN_003bb31c(long param_1,byte *param_2)

{
  byte *pbVar1;
  long lVar2;
  ulong __n;
  byte *pbVar3;
  long *plVar4;
  void *pvVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  char *local_80;
  undefined8 uStack_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  plVar4 = *(long **)(param_1 + 8);
  local_80 = 
  "auto OVR::Guardian::GuardianSystem::InitializeRuntimeEventHandlers()::(anonymous class)::operator()(const rssdk::ActiveClientDestroyedEventData &) const"
  ;
  uStack_78 = 0x98;
  auVar7 = FUN_002e2f90(&local_80);
  __n = auVar7._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar5 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar7._8_4_ << 1));
    if (__n == 0) goto LAB_003bb3c4;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar5 = operator_new(uVar6);
    local_70 = uVar6 | 1;
    local_68 = __n;
    local_60 = pvVar5;
  }
  memcpy(pvVar5,auVar7._0_8_,__n);
LAB_003bb3c4:
  *(undefined1 *)((long)pvVar5 + __n) = 0;
  pbVar3 = *(byte **)(param_2 + 0x10);
  pvVar5 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pvVar5 = local_60;
  }
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
  }
  pbVar1 = param_2 + 0x19;
  if ((param_2[0x18] & 1) != 0) {
    pbVar1 = *(byte **)(param_2 + 0x28);
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] runtimeServiceSDKClient_.ActiveClientDestroyedEventData: package=[%s], process=[%s]"
               ,pvVar5,pbVar3,pbVar1);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  (**(code **)(*plVar4 + 0x150))(plVar4,param_2 + 0x18);
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003fb03c  FUN_003fb03c  size=224

uint FUN_003fb03c(long param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  undefined1 local_50 [4];
  int local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)FUN_003e7a48();
  if (plVar3 != (long *)0x0) {
    local_4c = 0;
    uVar4 = FUN_002f5ff8(param_2,&local_4c,4);
    uVar2 = 0;
    if ((uVar4 & 1) == 0) goto LAB_003fb0e8;
    if ((int)plVar3[3] == local_4c) {
      local_50[0] = 1;
      uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,local_50,param_2);
      if ((uVar2 & 1) != 0) {
        plVar3 = *(long **)(param_1 + 0x40);
        if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_002f6178();
        }
        (**(code **)(*plVar3 + 0x30))(plVar3,local_50);
      }
      goto LAB_003fb0e8;
    }
  }
  uVar2 = 0;
LAB_003fb0e8:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f0fe8  FUN_003f0fe8  size=136

void FUN_003f0fe8(undefined8 *param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  size_t sVar2;
  int iVar3;
  
                    /* try { // try from 003f1000 to 004f100b has its CatchHandler @ 003f1920 */
  uVar1 = FUN_003f10b0(param_2);
  *param_1 = &PTR_FUN_00515690;
  param_1[1] = param_2;
                    /* try { // try from 003f1020 to 004f102b has its CatchHandler @ 003f191c */
  sVar2 = strlen(param_2);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    iVar3 = iVar3 * 0x21 + (int)*param_2;
                    /* try { // try from 003f103c to 004f1047 has its CatchHandler @ 003f1918 */
    param_2 = param_2 + 1;
  }
  *(int *)(param_1 + 2) = iVar3;
  *(undefined4 *)((long)param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 3) = param_3;
  param_1[8] = 0;
  param_1[0xe] = 0;
  *param_1 = &PTR_FUN_00515640;
                    /* try { // try from 003f105c to 004f1067 has its CatchHandler @ 003f1914 */
  param_1[0x14] = 0;
  return;
}


// ==== 003f10b0  FUN_003f10b0  size=84

uint FUN_003f10b0(char *param_1)

{
  uint uVar1;
  size_t sVar2;
  long lVar3;
  uint uVar4;
  
                    /* try { // try from 003f10b4 to 004f10bf has its CatchHandler @ 003f1908 */
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
                    /* try { // try from 003f10d4 to 004f10df has its CatchHandler @ 003f1904 */
  }
  lVar3 = FUN_003e7cd8();
  uVar1 = *(uint *)(lVar3 + 0x18);
  lVar3 = FUN_003627dc();
                    /* try { // try from 003f10f0 to 004f10fb has its CatchHandler @ 003f1900 */
  return uVar1 ^ uVar4 ^ *(uint *)(lVar3 + 0x18);
}


// ==== 003f1ba0  FUN_003f1ba0  size=136

void FUN_003f1ba0(undefined8 *param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  size_t sVar2;
  int iVar3;
  
                    /* try { // try from 003f1bac to 004f1bb7 has its CatchHandler @ 003f1c04 */
                    /* try { // try from 003f1bb8 to 004f1c57 has its CatchHandler @ 003f1aa0 */
  uVar1 = FUN_003f1c68(param_2);
  *param_1 = &PTR_FUN_00515690;
  param_1[1] = param_2;
  sVar2 = strlen(param_2);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    iVar3 = iVar3 * 0x21 + (int)*param_2;
    param_2 = param_2 + 1;
  }
  *(int *)(param_1 + 2) = iVar3;
  *(undefined4 *)((long)param_1 + 0x14) = uVar1;
                    /* catch() { ... } // from try @ 003f1bac with catch @ 003f1c04 */
  *(undefined4 *)(param_1 + 3) = param_3;
  param_1[8] = 0;
  param_1[0xe] = 0;
  *param_1 = &PTR_FUN_00515708;
                    /* catch() { ... } // from try @ 003f1b80 with catch @ 003f1c14 */
  param_1[0x14] = 0;
  return;
}


// ==== 003f1c68  FUN_003f1c68  size=84

uint FUN_003f1c68(char *param_1)

{
  uint uVar1;
  size_t sVar2;
  long lVar3;
  uint uVar4;
  
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  lVar3 = FUN_003e7cd8();
  uVar1 = *(uint *)(lVar3 + 0x18);
  lVar3 = FUN_003b6068();
                    /* try { // try from 003f1cb0 to 004f1cb7 has its CatchHandler @ 003f20b0 */
  return uVar1 ^ uVar4 ^ *(uint *)(lVar3 + 0x18);
}


// ==== 003f570c  FUN_003f570c  size=84

uint FUN_003f570c(char *param_1)

{
  uint uVar1;
  size_t sVar2;
  long lVar3;
  uint uVar4;
  
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  lVar3 = FUN_003627dc();
  uVar1 = *(uint *)(lVar3 + 0x18);
  lVar3 = FUN_003e74d4();
                    /* try { // try from 003f5748 to 004f5777 has its CatchHandler @ 003f58ec */
  return uVar1 ^ uVar4 ^ *(uint *)(lVar3 + 0x18);
}


// ==== 003f6a98  FUN_003f6a98  size=136

void FUN_003f6a98(undefined8 *param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  size_t sVar2;
  int iVar3;
  
  uVar1 = FUN_003f6b60(param_2);
  *param_1 = &PTR_FUN_00515690;
  param_1[1] = param_2;
  sVar2 = strlen(param_2);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
                    /* try { // try from 003f6ae0 to 004f6b57 has its CatchHandler @ 003f6b5c */
    iVar3 = iVar3 * 0x21 + (int)*param_2;
    param_2 = param_2 + 1;
  }
  *(int *)(param_1 + 2) = iVar3;
  *(undefined4 *)((long)param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 3) = param_3;
  param_1[8] = 0;
  param_1[0xe] = 0;
  *param_1 = &PTR_FUN_00515d90;
  param_1[0x14] = 0;
  return;
}


// ==== 003f6b60  FUN_003f6b60  size=84

uint FUN_003f6b60(char *param_1)

{
  uint uVar1;
  size_t sVar2;
  long lVar3;
  uint uVar4;
  
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  lVar3 = FUN_003e70b8();
  uVar1 = *(uint *)(lVar3 + 0x18);
  lVar3 = FUN_00362cd4();
  return uVar1 ^ uVar4 ^ *(uint *)(lVar3 + 0x18);
}


// ==== 003fa9e8  FUN_003fa9e8  size=136

void FUN_003fa9e8(undefined8 *param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  size_t sVar2;
  int iVar3;
  
  uVar1 = FUN_003faab0(param_2);
  *param_1 = &PTR_FUN_00515690;
  param_1[1] = param_2;
  sVar2 = strlen(param_2);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
                    /* catch() { ... } // from try @ 003fa8ec with catch @ 003faa38 */
    iVar3 = iVar3 * 0x21 + (int)*param_2;
    param_2 = param_2 + 1;
                    /* catch() { ... } // from try @ 003fa994 with catch @ 003faa34 */
  }
  *(int *)(param_1 + 2) = iVar3;
  *(undefined4 *)((long)param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 3) = param_3;
  param_1[8] = 0;
  param_1[0xe] = 0;
  *param_1 = &PTR_FUN_00516330;
  param_1[0x14] = 0;
  return;
}


// ==== 003faab0  FUN_003faab0  size=84

uint FUN_003faab0(char *param_1)

{
  uint uVar1;
  size_t sVar2;
  long lVar3;
  uint uVar4;
  
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  lVar3 = FUN_003e7e54();
  uVar1 = *(uint *)(lVar3 + 0x18);
  lVar3 = FUN_00361954();
  return uVar1 ^ uVar4 ^ *(uint *)(lVar3 + 0x18);
}


// ==== 003ebd10  FUN_003ebd10  size=376

undefined4 FUN_003ebd10(undefined8 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined **local_c0;
  undefined2 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  void *local_60;
  void *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *(int *)(param_1 + 0x23) = param_3 + 6;
  local_b8 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  local_70 = 0;
  local_c0 = &PTR_FUN_0050f218;
  local_58 = (void *)0x0;
  uStack_50 = 0;
  local_60 = (void *)0x0;
                    /* catch() { ... } // from try @ 003ebce0 with catch @ 003ebd7c */
  uVar3 = FUN_00363c78(&local_c0,(long)param_1 + 0xc);
                    /* catch() { ... } // from try @ 003ebc70 with catch @ 003ebd80 */
                    /* catch() { ... } // from try @ 003ebca8 with catch @ 003ebd84 */
  if ((uVar3 & 1) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: FillWriterWithValue FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,param_3);
  }
  else {
    iVar2 = ipc_RegisterServerStateWithHistory
                      (param_2,*param_1,*(undefined4 *)(param_1 + 1),local_60,
                       (int)local_58 - (int)local_60,*(undefined4 *)(param_1 + 0x23),param_4);
    *(int *)((long)param_1 + 0x10c) = iVar2;
    if (iVar2 != 0) {
      pvVar4 = operator_new__((long)*(int *)(param_1 + 0x23));
                    /* catch() { ... } // from try @ 003ebc38 with catch @ 003ebdbc */
                    /* catch() { ... } // from try @ 003ebc24 with catch @ 003ebdc0 */
      pvVar5 = (void *)param_1[0x24];
      param_1[0x24] = pvVar4;
      if (pvVar5 != (void *)0x0) {
        operator_delete__(pvVar5);
      }
      *(undefined4 *)((long)param_1 + 0x114) = param_2;
      uVar6 = 1;
      goto LAB_003ebe3c;
    }
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: ipc_RegisterServerState FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,*(undefined4 *)(param_1 + 0x23));
  }
  uVar6 = 0;
LAB_003ebe3c:
  local_c0 = &PTR_FUN_0050f218;
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
                    /* try { // try from 003ebe54 to 004ebe83 has its CatchHandler @ 003ebe54
                       catch() { ... } // from try @ 003ebe54 with catch @ 003ebe54
                       catch() { ... } // from try @ 003ebe8c with catch @ 003ebe54 */
  FUN_002f7440(&local_c0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003ebe84 to 004ebe8b has its CatchHandler @ 003ebec8 */
  __stack_chk_fail();
}


// ==== 003ec1f0  FUN_003ec1f0  size=376

undefined4 FUN_003ec1f0(undefined8 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined **local_c0;
  undefined2 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  void *local_60;
  void *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003ec210 to 004ec223 has its CatchHandler @ 003ec5b8 */
  *(int *)((long)param_1 + 0x5c) = param_3 + 6;
  local_b8 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  local_70 = 0;
  local_c0 = &PTR_FUN_0050f218;
  local_58 = (void *)0x0;
  uStack_50 = 0;
  local_60 = (void *)0x0;
                    /* try { // try from 003ec25c to 004ec267 has its CatchHandler @ 003ec608 */
  uVar3 = FUN_00364350(&local_c0,(long)param_1 + 0xc);
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 003ec2c4 to 004ec2cb has its CatchHandler @ 003ec5d4 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: FillWriterWithValue FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,param_3);
  }
  else {
                    /* try { // try from 003ec26c to 004ec273 has its CatchHandler @ 003ec604 */
                    /* try { // try from 003ec274 to 004ec287 has its CatchHandler @ 003ec600 */
                    /* try { // try from 003ec288 to 004ec293 has its CatchHandler @ 003ec5ec */
    iVar2 = ipc_RegisterServerStateWithHistory
                      (param_2,*param_1,*(undefined4 *)(param_1 + 1),local_60,
                       (int)local_58 - (int)local_60,*(undefined4 *)((long)param_1 + 0x5c),param_4);
    *(int *)(param_1 + 10) = iVar2;
    if (iVar2 != 0) {
      pvVar4 = operator_new__((long)*(int *)((long)param_1 + 0x5c));
      pvVar5 = (void *)param_1[0xd];
      param_1[0xd] = pvVar4;
      if (pvVar5 != (void *)0x0) {
        operator_delete__(pvVar5);
      }
      *(undefined4 *)(param_1 + 0xb) = param_2;
      uVar6 = 1;
      goto LAB_003ec31c;
    }
                    /* try { // try from 003ec314 to 004ec32f has its CatchHandler @ 003ec5c0 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: ipc_RegisterServerState FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,*(undefined4 *)((long)param_1 + 0x5c));
  }
  uVar6 = 0;
LAB_003ec31c:
  local_c0 = &PTR_FUN_0050f218;
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
  FUN_002f7440(&local_c0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 003ec348 to 004ec34f has its CatchHandler @ 003ec5c4 */
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ec390  FUN_003ec390  size=376

undefined4 FUN_003ec390(undefined8 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined **local_c0;
  undefined2 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  void *local_60;
  void *local_58;
  undefined8 uStack_50;
  long local_48;
  
                    /* try { // try from 003ec390 to 004ec39f has its CatchHandler @ 003ec610 */
  lVar1 = tpidr_el0;
                    /* try { // try from 003ec3ac to 004ec3b7 has its CatchHandler @ 003ec638 */
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003ec3c0 to 004ec3d7 has its CatchHandler @ 003ec614 */
  *(int *)((long)param_1 + 0x44) = param_3 + 6;
  local_b8 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  local_70 = 0;
  local_c0 = &PTR_FUN_0050f218;
                    /* try { // try from 003ec3f0 to 004ec3f7 has its CatchHandler @ 003ec618 */
  local_58 = (void *)0x0;
  uStack_50 = 0;
  local_60 = (void *)0x0;
  uVar3 = FUN_0035eeec(&local_c0,(long)param_1 + 0xc);
  if ((uVar3 & 1) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: FillWriterWithValue FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,param_3);
  }
  else {
                    /* try { // try from 003ec428 to 004ec43f has its CatchHandler @ 003ec61c */
    iVar2 = ipc_RegisterServerStateWithHistory
                      (param_2,*param_1,*(undefined4 *)(param_1 + 1),local_60,
                       (int)local_58 - (int)local_60,*(undefined4 *)((long)param_1 + 0x44),param_4);
    *(int *)(param_1 + 7) = iVar2;
    if (iVar2 != 0) {
      pvVar4 = operator_new__((long)*(int *)((long)param_1 + 0x44));
      pvVar5 = (void *)param_1[10];
      param_1[10] = pvVar4;
      if (pvVar5 != (void *)0x0) {
        operator_delete__(pvVar5);
      }
      *(undefined4 *)(param_1 + 8) = param_2;
      uVar6 = 1;
                    /* try { // try from 003ec458 to 004ec45f has its CatchHandler @ 003ec620 */
      goto LAB_003ec4bc;
    }
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: ipc_RegisterServerState FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,*(undefined4 *)((long)param_1 + 0x44));
  }
  uVar6 = 0;
LAB_003ec4bc:
  local_c0 = &PTR_FUN_0050f218;
  if (local_60 != (void *)0x0) {
                    /* try { // try from 003ec4c8 to 004ec4db has its CatchHandler @ 003ec5d0 */
    local_58 = local_60;
    operator_delete(local_60);
  }
  FUN_002f7440(&local_c0);
                    /* try { // try from 003ec4dc to 004ec4e7 has its CatchHandler @ 003ec5cc */
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ec870  FUN_003ec870  size=376

undefined4 FUN_003ec870(undefined8 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined **local_c0;
  undefined2 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  void *local_60;
  void *local_58;
  undefined8 uStack_50;
  long local_48;
  
                    /* try { // try from 003ec870 to 004ec88b has its CatchHandler @ 003ec870
                       catch() { ... } // from try @ 003ec870 with catch @ 003ec870
                       catch() { ... } // from try @ 003ec894 with catch @ 003ec870 */
  lVar1 = tpidr_el0;
                    /* try { // try from 003ec88c to 004ec893 has its CatchHandler @ 003ec8a0 */
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003ec894 to 004ec8bb has its CatchHandler @ 003ec870 */
                    /* catch() { ... } // from try @ 003ec88c with catch @ 003ec8a0 */
  *(int *)(param_1 + 0xf) = param_3 + 6;
                    /* try { // try from 003ec8bc to 004ec987 has its CatchHandler @ 003ec8bc
                       catch() { ... } // from try @ 003ec8bc with catch @ 003ec8bc
                       catch() { ... } // from try @ 003ec9cc with catch @ 003ec8bc */
  local_b8 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  local_70 = 0;
  local_c0 = &PTR_FUN_0050f218;
  local_58 = (void *)0x0;
  uStack_50 = 0;
  local_60 = (void *)0x0;
  uVar3 = FUN_00364a28(&local_c0,(long)param_1 + 0xc);
  if ((uVar3 & 1) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: FillWriterWithValue FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,param_3);
  }
  else {
    iVar2 = ipc_RegisterServerStateWithHistory
                      (param_2,*param_1,*(undefined4 *)(param_1 + 1),local_60,
                       (int)local_58 - (int)local_60,*(undefined4 *)(param_1 + 0xf),param_4);
    *(int *)((long)param_1 + 0x6c) = iVar2;
    if (iVar2 != 0) {
      pvVar4 = operator_new__((long)*(int *)(param_1 + 0xf));
      pvVar5 = (void *)param_1[0x10];
      param_1[0x10] = pvVar4;
      if (pvVar5 != (void *)0x0) {
        operator_delete__(pvVar5);
      }
      *(undefined4 *)((long)param_1 + 0x74) = param_2;
      uVar6 = 1;
      goto LAB_003ec99c;
    }
                    /* try { // try from 003ec988 to 004ec98f has its CatchHandler @ 003eca80 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: ipc_RegisterServerState FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,*(undefined4 *)(param_1 + 0xf));
  }
                    /* try { // try from 003ec998 to 004ec9a3 has its CatchHandler @ 003eca70 */
  uVar6 = 0;
LAB_003ec99c:
  local_c0 = &PTR_FUN_0050f218;
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
  FUN_002f7440(&local_c0);
                    /* try { // try from 003ec9c0 to 004ec9cb has its CatchHandler @ 003eca84 */
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 003ec9cc to 004ecabb has its CatchHandler @ 003ec8bc */
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ecef0  FUN_003ecef0  size=376

undefined4 FUN_003ecef0(undefined8 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined **local_c0;
  undefined2 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  void *local_60;
  void *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *(int *)(param_1 + 5) = param_3 + 6;
  local_b8 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  local_70 = 0;
  local_c0 = &PTR_FUN_0050f218;
  local_58 = (void *)0x0;
  uStack_50 = 0;
  local_60 = (void *)0x0;
  uVar3 = FUN_00365348(&local_c0,(long)param_1 + 0xc);
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 003ecfdc to 004ed0a7 has its CatchHandler @ 003ecfdc
                       catch() { ... } // from try @ 003ecfdc with catch @ 003ecfdc
                       catch() { ... } // from try @ 003ed0ec with catch @ 003ecfdc */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: FillWriterWithValue FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,param_3);
  }
  else {
    iVar2 = ipc_RegisterServerStateWithHistory
                      (param_2,*param_1,*(undefined4 *)(param_1 + 1),local_60,
                       (int)local_58 - (int)local_60,*(undefined4 *)(param_1 + 5),param_4);
    *(int *)((long)param_1 + 0x1c) = iVar2;
    if (iVar2 != 0) {
      pvVar4 = operator_new__((long)*(int *)(param_1 + 5));
      pvVar5 = (void *)param_1[6];
      param_1[6] = pvVar4;
      if (pvVar5 != (void *)0x0) {
        operator_delete__(pvVar5);
      }
      *(undefined4 *)((long)param_1 + 0x24) = param_2;
      uVar6 = 1;
      goto LAB_003ed01c;
    }
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: ipc_RegisterServerState FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,*(undefined4 *)(param_1 + 5));
  }
  uVar6 = 0;
LAB_003ed01c:
  local_c0 = &PTR_FUN_0050f218;
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
  FUN_002f7440(&local_c0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f0ab8  FUN_003f0ab8  size=260

void FUN_003f0ab8(long param_1,undefined4 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  __shared_weak_count *this;
  long lVar4;
  undefined8 local_50;
  __shared_weak_count *local_48;
  undefined1 local_40 [8];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  lVar4 = (long)param_2 + 9;
  if ((*(byte *)(param_2 + 2) & 1) != 0) {
    lVar4 = *(long *)(param_2 + 6);
  }
  lVar1 = (long)param_2 + 0x21;
  if ((*(byte *)(param_2 + 8) & 1) != 0) {
    lVar1 = *(long *)(param_2 + 0xc);
  }
  __android_log_print(4,"REFLECT [RUNTIMEIPC]","GuardianSDKServer Client Connected %i, %s, %s",
                      *param_2,lVar4,lVar1);
  local_40[0] = 1;
  local_50 = *(undefined8 *)(param_1 + 0x1650);
  uVar2 = *param_2;
  local_48 = *(__shared_weak_count **)(param_1 + 0x1658);
  if (local_48 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_48 + 8);
  }
  FUN_003fb3e0(param_1,uVar2,&local_50,local_40,1);
  this = local_48;
  if ((local_48 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_48 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
                    /* catch() { ... } // from try @ 003efc30 with catch @ 003f0bac */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f0bf8  FUN_003f0bf8  size=68

void FUN_003f0bf8(undefined8 param_1,undefined4 *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = (long)param_2 + 9;
  if ((*(byte *)(param_2 + 2) & 1) != 0) {
    lVar1 = *(long *)(param_2 + 6);
  }
  lVar2 = (long)param_2 + 0x21;
  if ((*(byte *)(param_2 + 8) & 1) != 0) {
    lVar2 = *(long *)(param_2 + 0xc);
  }
  __android_log_print(4,"REFLECT [RUNTIMEIPC]","GuardianSDKServer Client Disconnected %i, %s, %s",
                      *param_2,lVar1,lVar2);
  return;
}


// ==== 003f1e20  FUN_003f1e20  size=620

uint FUN_003f1e20(long param_1,undefined4 param_2,undefined4 param_3,uint param_4,ulong param_5,
                 int param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 local_a8;
  undefined8 local_98;
  undefined8 local_90;
  undefined1 auStack_80 [8];
  ulong local_78;
  undefined4 local_6c;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  lVar3 = FUN_003e7cd8();
  if (lVar3 == 0) {
LAB_003f1ecc:
    if ((param_5 & 1) == 0) {
                    /* try { // try from 003f1eec to 004f1eff has its CatchHandler @ 003f1fd4 */
      local_78 = local_78 & 0xffffffff00000000;
                    /* try { // try from 003f1f00 to 004f20c3 has its CatchHandler @ 003f1c58 */
      FUN_003f0170(param_2,param_3,param_4,param_6,0,0,0,0,0,0,0,&local_78,param_8,param_9);
    }
  }
  else {
    if ((param_4 & 0xffff) == 1) {
      local_78 = local_78 & 0xffffffff00000000;
      uVar4 = FUN_002f5ff8(param_7,&local_78,4);
      if (((uVar4 & 1) == 0) || (*(int *)(lVar3 + 0x18) != (int)local_78)) goto LAB_003f1ecc;
    }
    local_78 = 0;
    if (param_6 == 0) {
      local_98 = 0;
      local_90 = 0;
    }
    else {
      local_90 = ipc_GetTimestamp();
      local_98 = ipc_GetCpuTimestamp();
    }
    uVar4 = FUN_003f14e8(param_2,param_3,param_7,&local_78,lVar3);
    if ((uVar4 & 1) != 0) {
      if (param_6 == 0) {
        uVar4 = 0;
        uVar5 = 0;
      }
      else {
        uVar4 = ipc_GetTimestamp();
        uVar5 = ipc_GetCpuTimestamp();
      }
      uVar6 = ipc_PushRpcTracingContext(param_6 == 3,uVar5 ^ uVar4);
      plVar9 = *(long **)(param_1 + 0xa0);
      if (plVar9 == (long *)0x0) {
        plVar9 = *(long **)(param_1 + 0x70);
        if (plVar9 == (long *)0x0) {
          plVar9 = *(long **)(param_1 + 0x40);
          uVar2 = 0;
          if (plVar9 == (long *)0x0) goto LAB_003f1fdc;
          uVar7 = (**(code **)(*plVar9 + 0x30))(plVar9,&local_78,auStack_80);
        }
        else {
          local_6c = param_3;
          uVar7 = (**(code **)(*plVar9 + 0x30))(plVar9,&local_6c,&local_78,auStack_80);
                    /* catch() { ... } // from try @ 003f1eec with catch @ 003f1fd4 */
        }
      }
      else {
        local_6c = param_3;
        uVar7 = (**(code **)(*plVar9 + 0x30))(plVar9,&local_6c,&local_78,auStack_80);
      }
      if ((uVar7 & 1) != 0) {
        if (param_6 == 0) {
          local_a8 = 0;
          uVar8 = 0;
        }
        else {
          local_a8 = ipc_GetTimestamp();
          uVar8 = ipc_GetCpuTimestamp();
        }
        ipc_PopRpcTracingContext();
        if ((param_5 & 1) == 0) {
          uVar2 = FUN_003f208c(param_2,param_3,param_4,param_6,local_90,uVar4,local_a8,local_98,
                               uVar5,uVar8,uVar6,auStack_80,param_8,param_9);
        }
        else {
          uVar2 = 1;
        }
        goto LAB_003f1fdc;
      }
    }
  }
  uVar2 = 0;
LAB_003f1fdc:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f6d18  FUN_003f6d18  size=704

uint FUN_003f6d18(long param_1,undefined4 param_2,undefined4 param_3,uint param_4,ulong param_5,
                 int param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 local_120;
  undefined8 local_110;
  undefined8 local_108;
  undefined1 auStack_f8 [4];
  undefined4 local_f4;
  ulong local_f0 [2];
  void *local_e0;
  ulong uStack_d8;
  undefined8 uStack_d0;
  void *local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  byte local_90 [16];
  void *local_80;
  undefined1 local_77;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  lVar3 = FUN_003e70b8();
  if (lVar3 == 0) {
LAB_003f6df0:
    if ((param_5 & 1) == 0) {
                    /* try { // try from 003f6e20 to 004f6e9b has its CatchHandler @ 003f6e20
                       catch() { ... } // from try @ 003f6e20 with catch @ 003f6e20
                       catch() { ... } // from try @ 003f6f24 with catch @ 003f6e20 */
      local_f0[0] = local_f0[0] & 0xffffffff00000000;
      FUN_003f0170(param_2,param_3,param_4,param_6,0,0,0,0,0,0,0,local_f0,param_8,param_9);
    }
    uVar2 = 0;
    goto LAB_003f6f48;
  }
  if ((param_4 & 0xffff) == 1) {
    local_f0[0] = local_f0[0] & 0xffffffff00000000;
    uVar4 = FUN_002f5ff8(param_7,local_f0,4);
    if (((uVar4 & 1) == 0) || (*(int *)(lVar3 + 0x18) != (int)local_f0[0])) goto LAB_003f6df0;
  }
  local_a0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_d8 = 0;
  local_e0 = (void *)0x0;
  local_c8 = (void *)0x0;
  uStack_d0 = 0;
  local_f0[1] = 0;
  local_f0[0] = 0;
  FUN_002ca5f0(local_90,"-1");
  local_77 = 1;
  if (param_6 == 0) {
    local_110 = 0;
    local_108 = 0;
  }
  else {
    local_108 = ipc_GetTimestamp();
    local_110 = ipc_GetCpuTimestamp();
  }
  uVar4 = FUN_003f14e8(param_2,param_3,param_7,local_f0,lVar3);
  if ((uVar4 & 1) == 0) {
LAB_003f6f14:
    uVar2 = 0;
  }
  else {
    if (param_6 == 0) {
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = ipc_GetTimestamp();
      uVar5 = ipc_GetCpuTimestamp();
    }
    uVar6 = ipc_PushRpcTracingContext(param_6 == 3,uVar5 ^ uVar4);
    plVar7 = *(long **)(param_1 + 0xa0);
    if (plVar7 == (long *)0x0) {
      plVar7 = *(long **)(param_1 + 0x70);
      if (plVar7 == (long *)0x0) {
        plVar7 = *(long **)(param_1 + 0x40);
        if (plVar7 == (long *)0x0) goto LAB_003f6f14;
        uVar8 = (**(code **)(*plVar7 + 0x30))(plVar7,local_f0,auStack_f8);
      }
      else {
        local_f4 = param_3;
        uVar8 = (**(code **)(*plVar7 + 0x30))(plVar7,&local_f4,local_f0,auStack_f8);
      }
    }
    else {
                    /* try { // try from 003f6e9c to 004f6f23 has its CatchHandler @ 003f6f28 */
      local_f4 = param_3;
      uVar8 = (**(code **)(*plVar7 + 0x30))(plVar7,&local_f4,local_f0,auStack_f8);
    }
    if ((uVar8 & 1) == 0) goto LAB_003f6f14;
    if (param_6 == 0) {
      local_120 = 0;
      uVar9 = 0;
    }
    else {
      local_120 = ipc_GetTimestamp();
      uVar9 = ipc_GetCpuTimestamp();
    }
    ipc_PopRpcTracingContext();
    if ((param_5 & 1) == 0) {
      uVar2 = FUN_003f7030(param_2,param_3,param_4,param_6,local_108,uVar4,local_120,local_110,uVar5
                           ,uVar9,uVar6,auStack_f8,param_8,param_9);
    }
    else {
      uVar2 = 1;
    }
  }
  if ((local_90[0] & 1) != 0) {
                    /* try { // try from 003f6f24 to 004f6f53 has its CatchHandler @ 003f6e20 */
    operator_delete(local_80);
  }
                    /* catch() { ... } // from try @ 003f6e9c with catch @ 003f6f28 */
  if ((uStack_d8 & 1) != 0) {
    operator_delete(local_c8);
  }
  if ((local_f0[0] & 1) != 0) {
    operator_delete(local_e0);
  }
LAB_003f6f48:
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003fac68  FUN_003fac68  size=656

uint FUN_003fac68(long param_1,undefined4 param_2,undefined4 param_3,uint param_4,ulong param_5,
                 int param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 auStack_88 [4];
  undefined4 local_84;
  uint local_80 [2];
  undefined8 local_78;
  undefined1 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  lVar3 = FUN_003e7e54();
  if (lVar3 == 0) {
LAB_003fad48:
    if ((param_5 & 1) == 0) {
      local_80[0] = 0;
      FUN_003f0170(param_2,param_3,param_4,param_6,0,0,0,0,0,0,0,local_80,param_8,param_9);
    }
  }
  else {
    if ((param_4 & 0xffff) == 1) {
      local_80[0] = 0;
      uVar4 = FUN_002f5ff8(param_7,local_80,4);
      if (((uVar4 & 1) == 0) || (*(uint *)(lVar3 + 0x18) != local_80[0])) goto LAB_003fad48;
    }
    local_80[0] = local_80[0] & 0xffffff00;
    local_78 = 0;
    local_70 = 0;
    if (param_6 == 0) {
      uVar4 = FUN_003f14e8(param_2,param_3,param_7,local_80,lVar3);
      if ((uVar4 & 1) != 0) {
        local_98 = 0;
        local_a0 = 0;
        uVar4 = 0;
        uVar5 = 0;
        goto LAB_003fadbc;
      }
    }
    else {
      local_98 = ipc_GetTimestamp();
      local_a0 = ipc_GetCpuTimestamp();
      uVar4 = FUN_003f14e8(param_2,param_3,param_7,local_80,lVar3);
      if ((uVar4 & 1) != 0) {
        uVar4 = ipc_GetTimestamp();
        uVar5 = ipc_GetCpuTimestamp();
LAB_003fadbc:
        uVar6 = ipc_PushRpcTracingContext(param_6 == 3,uVar5 ^ uVar4);
        plVar9 = *(long **)(param_1 + 0xa0);
        if (plVar9 == (long *)0x0) {
          plVar9 = *(long **)(param_1 + 0x70);
          if (plVar9 == (long *)0x0) {
            plVar9 = *(long **)(param_1 + 0x40);
            uVar2 = 0;
            if (plVar9 == (long *)0x0) goto LAB_003fae44;
            uVar7 = (**(code **)(*plVar9 + 0x30))(plVar9,local_80,auStack_88);
          }
          else {
            local_84 = param_3;
            uVar7 = (**(code **)(*plVar9 + 0x30))(plVar9,&local_84,local_80,auStack_88);
          }
        }
        else {
          local_84 = param_3;
          uVar7 = (**(code **)(*plVar9 + 0x30))(plVar9,&local_84,local_80,auStack_88);
        }
        if ((uVar7 & 1) != 0) {
          if (param_6 == 0) {
            local_b0 = 0;
            uVar8 = 0;
          }
          else {
            local_b0 = ipc_GetTimestamp();
            uVar8 = ipc_GetCpuTimestamp();
          }
          ipc_PopRpcTracingContext();
          if ((param_5 & 1) == 0) {
            uVar2 = FUN_003f65c0(param_2,param_3,param_4,param_6,local_98,uVar4,local_b0,local_a0,
                                 uVar5,uVar8,uVar6,auStack_88,param_8,param_9);
          }
          else {
            uVar2 = 1;
          }
          goto LAB_003fae44;
        }
      }
    }
  }
  uVar2 = 0;
LAB_003fae44:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ac338  FUN_003ac338  size=932

undefined4 FUN_003ac338(long param_1)

{
  __shared_weak_count *p_Var1;
  basic_string *pbVar2;
  void *pvVar3;
  char cVar4;
  long lVar5;
  long *plVar6;
  char *pcVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined1 local_c4 [4];
  long *local_c0;
  __shared_weak_count *local_b8;
  undefined4 local_ac;
  undefined1 auStack_a8 [8];
  undefined8 local_a0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_98;
  undefined7 uStack_97;
  __shared_weak_count *local_90;
  void *local_88;
  basic_string local_80;
  undefined7 uStack_7f;
  __shared_weak_count *local_78;
  void *local_70;
  basic_string local_68;
  undefined7 uStack_67;
  __shared_weak_count *local_60;
  void *local_58;
  undefined1 auStack_50 [8];
  undefined8 local_48;
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  if (*(long *)(param_1 + 0x118) == 0) {
    uVar11 = 0xffffffff;
  }
  else {
    plVar6 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
    (**(code **)(*plVar6 + 0x18))(&local_68);
    pcVar7 = (char *)(**(code **)(*(long *)CONCAT71(uStack_67,local_68) + 0xe0))();
    p_Var1 = local_60;
    cVar4 = *pcVar7;
    if ((local_60 != (__shared_weak_count *)0x0) &&
       (lVar8 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar8 == 0)) {
      (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
    }
    if (cVar4 == '\0') {
      plVar6 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
      (**(code **)(*plVar6 + 0x18))(&local_80);
      uVar10 = (**(code **)(*(long *)CONCAT71(uStack_7f,local_80) + 0x40))();
      FUN_002ca5f0(&local_68,uVar10);
      p_Var1 = local_78;
      if ((local_78 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
      }
      plVar6 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
      (**(code **)(*plVar6 + 0x18))(&local_98);
      uVar10 = (**(code **)(*(long *)CONCAT71(uStack_97,local_98) + 0x38))();
      FUN_002ca5f0(&local_80,uVar10);
      if ((local_90 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_90 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)local_90 + 0x10))(local_90);
        std::__ndk1::__shared_weak_count::__release_weak(local_90);
      }
      p_Var1 = (__shared_weak_count *)(ulong)((byte)local_80 >> 1);
      if (((byte)local_80 & 1) != 0) {
        p_Var1 = local_78;
      }
      pbVar2 = &local_68;
      if (p_Var1 != (__shared_weak_count *)0x0) {
        pbVar2 = &local_80;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(&local_98,pbVar2);
      FUN_00317c04(auStack_50,*(undefined8 *)(param_1 + 0xf0),
                   "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",0x672);
      pvVar3 = (void *)((ulong)&local_98 | 1);
      if (((byte)local_98 & 1) != 0) {
        pvVar3 = local_88;
      }
      FUN_00318b04(auStack_a8,local_48,pvVar3);
      local_ac = FUN_003ac808(local_48,*(undefined8 *)(param_1 + 0x108),
                              *(undefined8 *)(param_1 + 0x118),*(undefined8 *)(param_1 + 0xf8),
                              local_a0);
      plVar6 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
      (**(code **)(*plVar6 + 0x18))(&local_c0);
      local_c4[0] = 1;
      (**(code **)(*local_c0 + 0x1a8))(local_c0,local_c4);
      p_Var1 = local_b8;
      if ((local_b8 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
      }
      plVar6 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
      (**(code **)(*plVar6 + 0x18))(&local_c0);
      (**(code **)(*local_c0 + 0x1b0))(local_c0,&local_ac);
      if ((local_b8 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)local_b8 + 0x10))(local_b8);
        std::__ndk1::__shared_weak_count::__release_weak(local_b8);
      }
      uVar11 = local_ac;
      FUN_00318d18(auStack_a8);
      FUN_00317c80(auStack_50);
      if (((byte)local_98 & 1) != 0) {
        operator_delete(local_88);
      }
      if (((byte)local_80 & 1) != 0) {
        operator_delete(local_70);
      }
      if (((byte)local_68 & 1) != 0) {
        operator_delete(local_58);
      }
    }
    else {
      plVar6 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
      (**(code **)(*plVar6 + 0x18))(&local_68);
      puVar9 = (undefined4 *)(**(code **)(*(long *)CONCAT71(uStack_67,local_68) + 0xe8))();
      uVar11 = *puVar9;
      if ((local_60 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)local_60 + 0x10))(local_60);
        std::__ndk1::__shared_weak_count::__release_weak(local_60);
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_38) {
    return uVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e8854  FUN_003e8854  size=604

void FUN_003e8854(undefined8 param_1)

{
  long lVar1;
  char *local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined4 local_260;
  char *local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined4 local_240;
  char *local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined4 local_220;
  char *local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined4 local_200;
  char *local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined4 local_1e0;
  char *local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined4 local_1c0;
  char *local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined4 local_1a0;
  char *local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined4 local_180;
  char *local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined4 local_160;
  char *local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined4 local_140;
  char *local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined4 local_120;
  char *local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined4 local_100;
  char *local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined4 local_80;
  char *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  char *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
                    /* try { // try from 003e8860 to 004e8863 has its CatchHandler @ 003e887c */
                    /* try { // try from 003e8864 to 004e887f has its CatchHandler @ 003e8034 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 003e8200 with catch @ 003e886c */
  local_38 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 003e8110 with catch @ 003e8874 */
                    /* catch() { ... } // from try @ 003e8860 with catch @ 003e887c */
                    /* catch() { ... } // from try @ 003e8924 with catch @ 003e8880 */
  local_278 = "IsPaused";
  uStack_270 = 0;
  local_268 = FUN_00362520();
  local_260 = 0;
  local_258 = "GuardianSettingsConfig";
  uStack_250 = 4;
  local_248 = FUN_00362520();
  local_240 = 0;
  local_238 = "StationaryHmdTriggerDist";
  uStack_230 = 8;
  local_228 = FUN_00362520();
  local_220 = 0;
  local_218 = "StationaryHandTriggerDist";
  uStack_210 = 0xc;
  local_208 = FUN_00362520();
                    /* try { // try from 003e88e8 to 004e8923 has its CatchHandler @ 003e8a10 */
  local_200 = 0;
  local_1f8 = "HmdTriggerDist";
  uStack_1f0 = 0x10;
  local_1e8 = FUN_00362520();
  local_1e0 = 0;
  local_1d8 = "HandTriggerDist";
  uStack_1d0 = 0x14;
  local_1c8 = FUN_00362520();
                    /* try { // try from 003e8924 to 004e8a2f has its CatchHandler @ 003e8880 */
  local_1c0 = 0;
  local_1b8 = "HmdTriggerVelocity";
  uStack_1b0 = 0x18;
  local_1a8 = FUN_00362520();
  local_1a0 = 0;
  local_198 = "HandTriggerVelocity";
  uStack_190 = 0x1c;
  local_188 = FUN_00362520();
  local_180 = 0;
  local_178 = "Is3dofActive";
  uStack_170 = 0x20;
  local_168 = FUN_00361954();
  local_160 = 0;
  local_158 = "Was3dofForcedOn";
  uStack_150 = 0x21;
  local_148 = FUN_00361954();
  local_140 = 0;
  local_138 = "SimpleSetting";
  uStack_130 = 0x24;
  local_128 = FUN_00362520();
  local_120 = 0;
  local_118 = "IsGlanceableBoundariesOn";
  uStack_110 = 0x28;
  local_108 = FUN_00361954();
  local_100 = 0;
  local_f8 = "CustomizationBoundaryColor";
  uStack_f0 = 0x2c;
  local_e8 = FUN_00362520();
  local_e0 = 0;
  local_d8 = "RealityTunerValue";
  uStack_d0 = 0x34;
  local_c8 = FUN_003627dc();
  local_c0 = 0;
  local_b8 = "IsIntrusionDetectionEnabled";
  uStack_b0 = 0x30;
  local_a8 = FUN_00361954();
                    /* catch() { ... } // from try @ 003e88e8 with catch @ 003e8a10 */
  local_a0 = 0;
  local_98 = "BlockDeskCreation";
  uStack_90 = 0x38;
  local_88 = FUN_00361954();
                    /* try { // try from 003e8a30 to 004e8bc3 has its CatchHandler @ 003e8a30
                       catch(type#1 @ 00000000) { ... } // from try @ 003e8a30 with catch @ 003e8a30
                       catch(type#1 @ 00000000) { ... } // from try @ 003e8c88 with catch @ 003e8a30
                       catch(type#1 @ 00000000) { ... } // from try @ 003e8cac with catch @ 003e8a30
                       catch(type#1 @ 00000000) { ... } // from try @ 003e8d00 with catch @ 003e8a30
                        */
  local_80 = 0;
  local_78 = "ActiveBoundType";
  local_70 = 0x3c;
  local_68 = FUN_003627dc();
  local_60 = 0;
  local_58 = "IsDebugUIEnabled";
  local_50 = 0x40;
  local_48 = FUN_00361954();
  local_40 = 0;
  FUN_003b8d04(param_1,&local_278,&local_38);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002f1aa0  FUN_002f1aa0  size=356

void FUN_002f1aa0(undefined8 *param_1)

{
  long lVar1;
  char *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined8 uStack_7c;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  *param_1 = &PTR_FUN_0050bf00;
  param_1[1] = "(Landroid/content/Context;)Z";
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 6) = 0x3f800000;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0x3f800000;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0x12] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  *(undefined8 *)((long)param_1 + 0x83) = 0;
  *(undefined8 *)((long)param_1 + 0x7b) = 0;
  local_90 = "oculus_enable_guardian_on_screen_capture";
  uStack_88 = 0x21c680;
  uStack_84 = 0;
  FUN_002cb528(param_1 + 0x13,&local_90,2);
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0x21) = 0x3f800000;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  local_90 = (char *)0x1d0000001c;
  FUN_002f3fb0(param_1 + 0x22,&local_90,2);
  uStack_88 = 7;
  local_90 = (char *)0x100000004;
  uStack_7c = 0x200000000c;
  uStack_84 = 10;
  uStack_80 = 0xd;
  FUN_002f3fb0(param_1 + 0x27,&local_90,7);
  param_1[0x30] = 0;
  *(undefined4 *)(param_1 + 0x32) = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x31] = 0xffffffffffffffff;
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a6f9c  FUN_003a6f9c  size=632

void FUN_003a6f9c(long *param_1,long *param_2)

{
  long lVar1;
  __shared_weak_count *this;
  bool bVar2;
  char cVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  void *__src;
  long *local_90;
  __shared_weak_count *local_88;
  undefined1 auStack_80 [44];
  float local_54;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(char *)((long)param_1 + 0x14c) == '\0') {
    if ((param_2 == (long *)0x0) || ((int)param_1[0x29] == -1)) {
      bVar2 = false;
    }
    else {
      lVar4 = (**(code **)(*param_2 + 0x108))
                        (param_2,param_1[0x21],"createSubdirStructure",&DAT_00225d47);
      if (lVar4 == 0) {
        FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                     "couldn\'t get %s, %s","createSubdirStructure",&DAT_00225d47);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      cVar3 = FUN_00318f94(param_2,param_1[0x20],lVar4,(int)param_1[0x29]);
      if (cVar3 != '\0') {
        plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
        plVar5 = (long *)(**(code **)(*plVar5 + 0x140))();
        uVar6 = (**(code **)(*(long *)param_1[0xd] + 0x20))((long *)param_1[0xd]);
        (**(code **)(*plVar5 + 0x18))
                  (plVar5,uVar6,(long)(*(double *)(DAT_005305e8 + 0xc5d8) * 1000000000.0));
        plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
        (**(code **)(*plVar5 + 0x18))(&local_90);
        __src = (void *)(**(code **)(*local_90 + 0x68))();
        memcpy(auStack_80,__src,0x44);
        this = local_88;
        if ((local_88 != (__shared_weak_count *)0x0) &&
           (lVar4 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar4 == 0)) {
          (**(code **)(*(long *)this + 0x10))(this);
          std::__ndk1::__shared_weak_count::__release_weak(this);
        }
        plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x50))();
        (**(code **)(*plVar5 + 8))(plVar5,auStack_80);
        plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
        (**(code **)(*plVar5 + 0x18))(&local_90);
        (**(code **)(*local_90 + 0x130))(local_90,auStack_80);
        if ((local_88 != (__shared_weak_count *)0x0) &&
           (lVar4 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar4 == 0)) {
          (**(code **)(*(long *)local_88 + 0x10))(local_88);
          std::__ndk1::__shared_weak_count::__release_weak(local_88);
        }
        (**(code **)(*param_1 + 0x2e8))(param_1,(int)local_54);
        FUN_003a7254(param_1);
        *(undefined1 *)((long)param_1 + 0x14c) = 1;
      }
      bVar2 = cVar3 != '\0';
    }
  }
  else {
    bVar2 = true;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}


// ==== 002efa14  FUN_002efa14  size=3132

void FUN_002efa14(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  __shared_weak_count *p_Var3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined1 auVar9 [16];
  undefined8 local_1e8;
  __shared_weak_count *local_1e0;
  undefined8 local_1d8;
  __shared_weak_count *local_1d0;
  undefined8 *local_1c8;
  undefined8 local_1c0;
  __shared_weak_count *local_1b8;
  undefined8 local_1b0;
  __shared_weak_count *local_1a8;
  undefined8 *local_1a0;
  undefined1 auStack_198 [8];
  __shared_weak_count *local_190;
  undefined8 local_188;
  __shared_weak_count *local_180;
  undefined8 local_178;
  __shared_weak_count *local_170;
  undefined8 *local_168;
  undefined8 local_160;
  __shared_weak_count *local_158;
  undefined8 local_150;
  __shared_weak_count *local_148;
  __shared_weak_count *local_140;
  __shared_weak_count *local_138;
  long local_130;
  __shared_weak_count *local_128;
  long local_120;
  __shared_weak_count *local_118;
  undefined8 local_110;
  __shared_weak_count *local_108;
  undefined8 local_100;
  __shared_weak_count *local_f8;
  long local_f0;
  __shared_weak_count *local_e8;
  long local_e0;
  __shared_weak_count *local_d8;
  long local_d0;
  __shared_weak_count *local_c8;
  long local_c0;
  __shared_weak_count *local_b8;
  __shared_weak_count *local_b0;
  __shared_weak_count *local_a8;
  long local_a0;
  __shared_weak_count *local_98;
  __shared_weak_count *local_90;
  __shared_weak_count *local_88;
  long local_80;
  __shared_weak_count *local_78;
  long local_70;
  __shared_weak_count *local_68;
  undefined1 auStack_60 [8];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  *param_1 = &PTR_FUN_0050a180;
  pvVar4 = operator_new(0x1a8);
  FUN_002f0bd0();
  param_1[1] = pvVar4;
  puVar5 = operator_new(0x28);
  puVar5[1] = 0;
  puVar5[2] = 0;
  *(undefined1 *)(puVar5 + 3) = 0;
  *puVar5 = &PTR_FUN_00509d30;
  param_1[2] = puVar5;
  puVar5 = operator_new(0x188);
  memset(puVar5,0,0x188);
  *puVar5 = &PTR_FUN_00509de8;
  lVar7 = 0;
  do {
    lVar1 = lVar7 + 0x40;
    *(undefined8 *)((long)puVar5 + lVar7 + 0x70) = 0;
    *(undefined8 *)((long)puVar5 + lVar7 + 0x78) = 0;
    *(undefined8 *)((long)puVar5 + lVar7 + 0x80) = 0;
    *(undefined8 *)((long)puVar5 + lVar7 + 0x58) = 0;
    *(undefined8 *)((long)puVar5 + lVar7 + 0x60) = 0;
    lVar7 = lVar1;
  } while (lVar1 != 0xc0);
  puVar5[0x22] = 0;
  *(undefined4 *)(puVar5 + 0x24) = 0;
  *(undefined4 *)((long)puVar5 + 0x11c) = 0;
  *(undefined4 *)(puVar5 + 0x23) = 1;
  puVar5[0x26] = 0;
  puVar5[0x25] = 0;
  puVar5[0x28] = 0;
  puVar5[0x27] = 0;
  puVar5[0x2a] = 0;
  puVar5[0x29] = 0;
  puVar5[0x2c] = 0;
  puVar5[0x2b] = 0;
  puVar5[0x2e] = 0;
  puVar5[0x2d] = 0;
  puVar5[0x30] = 0;
  puVar5[0x2f] = 0;
  param_1[3] = puVar5;
  pvVar4 = operator_new(0xa0);
  memset(pvVar4,0,0xa0);
  param_1[4] = pvVar4;
  puVar5 = operator_new(0x10);
  *puVar5 = &PTR_FUN_0050b4e8;
  param_1[5] = puVar5;
  uVar6 = FUN_002fc68c();
  param_1[6] = uVar6;
  pvVar4 = operator_new(0x170);
  memset(pvVar4,0,0x170);
  FUN_002f0cd0(pvVar4);
  param_1[7] = pvVar4;
  puVar5 = operator_new(0x10);
  *puVar5 = &PTR_FUN_0050bea8;
  puVar5[1] = 0;
  param_1[8] = puVar5;
  pvVar4 = operator_new(0x1a0);
  FUN_002f1aa0();
  param_1[9] = pvVar4;
  puVar5 = operator_new(0x50);
  puVar5[8] = 0;
  puVar5[9] = 0;
  *(undefined4 *)(puVar5 + 7) = 0xffffffff;
  *puVar5 = &PTR_FUN_0050cb20;
  param_1[10] = puVar5;
  pvVar4 = operator_new(0x12c0);
  FUN_002f1c58(pvVar4,puVar5);
  param_1[0xb] = pvVar4;
  puVar5 = operator_new(0x90);
  memset(puVar5,0,0x90);
  puVar5[10] = 0;
  *puVar5 = &PTR_FUN_0050cc40;
  puVar5[9] = 0;
  puVar5[0x11] = 0;
  *(undefined4 *)((long)puVar5 + 0x84) = 0;
  puVar5[0xc] = 0;
  puVar5[0xb] = 0;
  puVar5[0xe] = 0;
  puVar5[0xd] = 0;
  *(undefined8 *)((long)puVar5 + 0x7b) = 0;
  *(undefined8 *)((long)puVar5 + 0x73) = 0;
  puVar5[8] = puVar5 + 9;
  param_1[0xc] = puVar5;
  pvVar4 = operator_new(0x220);
  puVar5 = operator_new(0x48);
  puVar5[1] = 0;
  *puVar5 = 0;
  puVar5[3] = 0;
  puVar5[2] = 0;
  puVar5[8] = 0;
  puVar5[5] = 0;
  puVar5[4] = 0;
  puVar5[7] = 0;
  puVar5[6] = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *(undefined1 *)(puVar5 + 6) = 0;
  *(undefined4 *)((long)puVar5 + 0x34) = 0;
  *(undefined1 *)(puVar5 + 7) = 0;
  *(undefined4 *)((long)puVar5 + 0x3c) = 0;
  *puVar5 = &PTR_FUN_0050d528;
  *(undefined1 *)(puVar5 + 8) = 0;
  FUN_00328e44(pvVar4);
  param_1[0xd] = pvVar4;
  puVar5 = operator_new(0x30);
  puVar5[2] = 0xffffffffffffffff;
  *(undefined4 *)(puVar5 + 3) = 0xffffffff;
  *puVar5 = &PTR_FUN_0050d748;
  puVar5[1] = 0xbff0000000000000;
  param_1[0xe] = puVar5;
  uVar6 = FUN_0033af74();
  param_1[0xf] = uVar6;
  pvVar4 = operator_new(0x2c8);
  local_88 = operator_new(0x28);
  *(undefined8 *)(local_88 + 0x10) = 0;
  *(undefined ***)local_88 = &PTR_FUN_0050b138;
  *(undefined8 *)(local_88 + 8) = 0;
  local_90 = local_88 + 0x18;
  *(undefined ***)local_90 = &PTR_FUN_0050b828;
  *(undefined8 *)(local_88 + 0x20) = 0;
  FUN_002f7ff0(&local_80,&local_d0,&local_90);
  local_68 = local_78;
  local_70 = local_80;
  local_80 = 0;
  local_78 = (__shared_weak_count *)0x0;
  FUN_0033c940(pvVar4,&local_70);
  p_Var3 = local_68;
  if ((local_68 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_88;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  param_1[0x11] = 0;
  param_1[0x10] = pvVar4;
  param_1[0x12] = 0;
  puVar5 = operator_new(0xa8);
  auVar9 = NEON_fmov(0x4016000000000000,8);
  puVar5[4] = auVar9._8_8_;
  puVar5[3] = auVar9._0_8_;
  *(undefined4 *)(puVar5 + 5) = 1;
  *(undefined1 *)(puVar5 + 2) = 0;
  *(undefined8 *)((long)puVar5 + 0x34) = 0;
  *(undefined8 *)((long)puVar5 + 0x2c) = 0;
  *(undefined8 *)((long)puVar5 + 0x44) = 0;
  *(undefined8 *)((long)puVar5 + 0x3c) = 0;
  *(undefined8 *)((long)puVar5 + 0x54) = 0;
  *(undefined8 *)((long)puVar5 + 0x4c) = 0;
  *puVar5 = &PTR_FUN_0050dd58;
  puVar5[1] = &DAT_0050de30;
  puVar5[0xc] = 0;
  puVar5[0xb] = 0;
  pvVar4 = operator_new(0x78);
  puVar5[10] = pvVar4;
  puVar5[0xc] = (long)pvVar4 + 0x78;
  memcpy(pvVar4,&PTR_s_intrusion_detection_enabled_0050a558,0x78);
  puVar5[0xb] = (long)pvVar4 + 0x78;
  puVar5[0xe] = 0;
  puVar5[0xd] = 0;
  puVar5[0x10] = 0;
  puVar5[0xf] = 0;
  puVar5[0x12] = 0;
  puVar5[0x11] = 0;
  puVar5[0x13] = 0;
  param_1[0x13] = puVar5;
  puVar5 = operator_new(0x80);
  puVar5[9] = 0;
  puVar5[8] = 0;
  puVar5[0xb] = 0;
  puVar5[10] = 0;
  puVar5[0xd] = 0;
  puVar5[0xc] = 0;
  puVar5[0xf] = 0;
  puVar5[0xe] = 0;
  puVar5[5] = 0;
  puVar5[4] = 0;
  puVar5[7] = 0;
  puVar5[6] = 0;
  puVar5[1] = 0;
  *puVar5 = 0;
  puVar5[3] = 0;
  puVar5[2] = 0;
  puVar5[6] = 0;
  *(undefined8 *)((long)puVar5 + 0x3c) = 0;
  *(undefined8 *)((long)puVar5 + 0x44) = 0;
  *(undefined8 *)((long)puVar5 + 0x4c) = 0;
  *(undefined4 *)((long)puVar5 + 0x54) = 0;
  *puVar5 = &PTR_FUN_0050df60;
  puVar5[1] = &PTR_FUN_0050dfa8;
  param_1[0x14] = puVar5;
  pvVar4 = operator_new(0x38);
  FUN_0035d780();
  param_1[0x15] = pvVar4;
  puVar5 = operator_new(0x50);
  puVar5[5] = 0;
  puVar5[4] = 0;
  puVar5[7] = 0;
  puVar5[6] = 0;
  puVar5[6] = 0xbf800000;
  puVar5[5] = 0;
  puVar5[9] = 0;
  puVar5[8] = 0;
  puVar5[8] = 0x3f800000;
  puVar5[7] = 0;
  puVar5[1] = 0;
  *puVar5 = 0;
  puVar5[3] = 0;
  puVar5[2] = 0;
  *(undefined2 *)((long)puVar5 + 0x1c) = 0;
  *(undefined4 *)(puVar5 + 4) = 0;
  *(undefined1 *)((long)puVar5 + 0x24) = 0;
  *puVar5 = &PTR_FUN_005103d0;
  puVar5[9] = 0xbfd66666;
  param_1[0x16] = puVar5;
  puVar5 = operator_new(0x78);
  puVar5[1] = 0;
  *puVar5 = 0;
  puVar5[3] = 0;
  puVar5[2] = 0;
  puVar5[5] = 0;
  puVar5[4] = 0;
  puVar5[7] = 0;
  puVar5[6] = 0;
  puVar5[9] = 0;
  puVar5[8] = 0;
  puVar5[0xb] = 0;
  puVar5[10] = 0;
  puVar5[0xd] = 0;
  puVar5[0xc] = 0;
  puVar5[0xe] = 0;
  puVar5[4] = 0;
  *puVar5 = &PTR_FUN_00510498;
  puVar5[1] = &PTR_FUN_00510510;
  puVar5[3] = 0;
  puVar5[8] = 0;
  puVar5[7] = 0;
  puVar5[10] = 0;
  puVar5[9] = 0;
  puVar5[0xc] = 0;
  puVar5[0xb] = 0;
  puVar5[0xe] = 0;
  puVar5[0xd] = 0;
  puVar5[2] = puVar5 + 3;
  param_1[0x17] = puVar5;
  pvVar4 = operator_new(0x4d8);
  FUN_002f20c4();
  param_1[0x18] = pvVar4;
  pvVar4 = operator_new(0x638);
  FUN_002f8180(&local_80,&local_90);
  local_98 = local_78;
  lVar7 = local_80;
  local_80 = 0;
  local_78 = (__shared_weak_count *)0x0;
  local_a0 = 0;
  if (lVar7 != 0) {
    local_a0 = lVar7 + 0x160;
  }
  FUN_002f8180(&local_90,&local_d0);
  local_a8 = local_88;
  p_Var3 = local_90;
  local_90 = (__shared_weak_count *)0x0;
  local_88 = (__shared_weak_count *)0x0;
  local_b0 = (__shared_weak_count *)0x0;
  if (p_Var3 != (__shared_weak_count *)0x0) {
    local_b0 = p_Var3 + 0x160;
  }
  FUN_002f8180(&local_d0,&local_f0);
  local_b8 = local_c8;
  lVar7 = local_d0;
  local_d0 = 0;
  local_c8 = (__shared_weak_count *)0x0;
  local_c0 = 0;
  if (lVar7 != 0) {
    local_c0 = lVar7 + 0x160;
  }
  FUN_002f8180(&local_f0,&local_110);
  local_d8 = local_e8;
  lVar7 = local_f0;
  local_f0 = 0;
  local_e8 = (__shared_weak_count *)0x0;
  local_e0 = 0;
  if (lVar7 != 0) {
    local_e0 = lVar7 + 0x160;
  }
  FUN_002f8318(&local_110,&local_130);
  local_f8 = local_108;
  local_100 = local_110;
  local_110 = 0;
  local_108 = (__shared_weak_count *)0x0;
  FUN_002f83f0(&local_130,&local_160);
  local_118 = local_128;
  lVar7 = local_130;
  local_130 = 0;
  local_128 = (__shared_weak_count *)0x0;
  local_120 = 0;
  if (lVar7 != 0) {
    local_120 = lVar7 + 0x160;
  }
  local_138 = operator_new(0x20);
  *(undefined8 *)(local_138 + 0x10) = 0;
  *(undefined ***)local_138 = &PTR_FUN_0050b2c8;
  *(undefined8 *)(local_138 + 8) = 0;
  local_140 = local_138 + 0x18;
  *(undefined ***)local_140 = &PTR_FUN_00511b00;
  local_168 = operator_new(8);
  *local_168 = &PTR_FUN_00511b00;
  FUN_002f8550(&local_160,&local_188,&local_168);
  local_148 = local_158;
  local_150 = local_160;
  local_160 = 0;
  local_158 = (__shared_weak_count *)0x0;
  FUN_002f8630(auStack_198,&local_1c0);
  local_1a0 = operator_new(8);
  *local_1a0 = &PTR_FUN_00511b00;
  FUN_002f89f0(&local_188,&local_1c0,auStack_198,&local_1a0);
  local_170 = local_180;
  local_178 = local_188;
  local_188 = 0;
  local_180 = (__shared_weak_count *)0x0;
  local_1c8 = operator_new(8);
  *local_1c8 = &PTR_FUN_00511b00;
  FUN_002f8b8c(&local_1c0,&local_1e8,&local_1c8,&DAT_00234498);
  local_1a8 = local_1b8;
  local_1b0 = local_1c0;
  local_1c0 = 0;
  local_1b8 = (__shared_weak_count *)0x0;
  FUN_002f8c78(&local_1e8,auStack_60);
  local_1d0 = local_1e0;
  local_1d8 = local_1e8;
  local_1e8 = 0;
  local_1e0 = (__shared_weak_count *)0x0;
  FUN_0038f234(pvVar4,&local_a0,&local_b0,&local_c0,&local_e0,&local_100,&local_120,&local_140,
               &local_150,&local_178,&local_1b0,&local_1d8);
  p_Var3 = local_1d0;
  if ((local_1d0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_1d0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_1e0;
  if ((local_1e0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_1e0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_1a8;
  if ((local_1a8 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_1a8 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_1b8;
  if ((local_1b8 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_1b8 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_170;
  if ((local_170 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_170 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_180;
  if ((local_180 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_180 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  if ((local_190 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_190 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)local_190 + 0x10))(local_190);
    std::__ndk1::__shared_weak_count::__release_weak(local_190);
  }
  p_Var3 = local_148;
  if ((local_148 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_148 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_158;
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_158 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_138;
  if ((local_138 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_138 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_118;
  if ((local_118 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_118 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_128;
  if ((local_128 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_128 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_f8;
  if ((local_f8 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_f8 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_108;
  if ((local_108 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_108 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_d8;
  if ((local_d8 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_e8;
  if ((local_e8 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_e8 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_b8;
  if ((local_b8 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_c8;
  if ((local_c8 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_c8 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_a8;
  if ((local_a8 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a8 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_88;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_98;
  if ((local_98 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_98 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  param_1[0x19] = pvVar4;
  pvVar4 = operator_new(0xcd10);
  FUN_002f21b8(pvVar4,param_1);
  param_1[0x1a] = pvVar4;
  puVar5 = operator_new(0x40);
  puVar8 = puVar5 + 6;
  puVar5[7] = 0;
  *puVar8 = 0;
  puVar5[1] = 0;
  *puVar5 = 0;
  puVar5[3] = 0;
  puVar5[2] = 0;
  puVar5[5] = 0;
  puVar5[4] = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[7] = 0;
  *puVar5 = &PTR_FUN_00512800;
  *puVar8 = 0;
  puVar5[5] = puVar8;
  param_1[0x1b] = puVar5;
  puVar5 = operator_new(0x48);
  puVar5[2] = 0;
  puVar5[3] = 0;
  *(undefined1 *)(puVar5 + 4) = 0;
  *puVar5 = &PTR_FUN_00512c58;
  puVar5[1] = 0;
  param_1[0x1c] = puVar5;
  pvVar4 = operator_new(0xf0);
  FUN_002f2988();
  param_1[0x1d] = pvVar4;
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002f21b8  FUN_002f21b8  size=1384

void FUN_002f21b8(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  byte abStack_308 [16];
  undefined8 uStack_2f8;
  undefined4 local_2f0 [2];
  undefined1 auStack_2e8 [24];
  undefined4 local_2d0;
  undefined1 auStack_2c8 [24];
  undefined4 local_2b0;
  undefined1 auStack_2a8 [24];
  undefined4 local_290;
  undefined1 auStack_288 [24];
  undefined4 local_270;
  undefined1 auStack_268 [24];
  undefined4 local_250;
  undefined1 auStack_248 [24];
  undefined4 local_230;
  undefined1 auStack_228 [24];
  undefined4 local_210;
  undefined1 auStack_208 [24];
  undefined4 local_1f0;
  undefined1 auStack_1e8 [24];
  undefined4 local_1d0;
  undefined1 local_1c8 [24];
  undefined4 local_1b0;
  undefined1 auStack_1a8 [24];
  undefined4 local_190;
  undefined1 auStack_188 [24];
  undefined4 local_170;
  undefined1 auStack_168 [24];
  undefined4 local_150;
  undefined1 auStack_148 [24];
  undefined4 local_130;
  undefined1 auStack_128 [24];
  undefined4 local_110;
  undefined1 auStack_108 [24];
  undefined4 local_f0;
  undefined1 auStack_e8 [24];
  undefined4 local_d0;
  undefined1 auStack_c8 [24];
  undefined4 local_b0;
  undefined1 auStack_a8 [24];
  undefined4 local_90;
  undefined1 local_88 [24];
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  *param_1 = &PTR_FUN_00511c30;
  param_1[0xb] = param_2;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  *(undefined8 *)((long)param_1 + 0xa1) = 0;
  *(undefined8 *)((long)param_1 + 0x99) = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  *(undefined8 *)((long)param_1 + 0xe2) = 0;
  *(undefined8 *)((long)param_1 + 0xda) = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x28] = 0;
  *(undefined4 *)(param_1 + 0x29) = 0xffffffff;
  *(undefined1 *)((long)param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x2a) = 0xffffffff;
  memset((void *)((long)param_1 + 0x56c),0,0xc018);
  *(undefined8 *)((long)param_1 + 0x154) = 0;
  *(undefined8 *)((long)param_1 + 0x164) = 0;
  *(undefined8 *)((long)param_1 + 0x15c) = 0;
  *(undefined4 *)((long)param_1 + 0xc584) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x18b6) = 0;
  *(undefined1 *)((long)param_1 + 0xc5b4) = 0;
  *(undefined1 *)(param_1 + 0x18ba) = 0;
  *(undefined8 *)((long)param_1 + 0xc5dc) = 0xffffffff00000000;
  param_1[0x18b1] = 0;
  *(undefined8 *)((long)param_1 + 0xc58d) = 0;
  *(undefined4 *)((long)param_1 + 0xc5d4) = 0;
  *(undefined4 *)((long)param_1 + 0xc5d7) = 0;
  *(undefined8 *)((long)param_1 + 0xc5ec) = 0;
  *(undefined8 *)((long)param_1 + 0xc5e4) = 0;
  *(undefined8 *)((long)param_1 + 0xc5f1) = 0;
  *(undefined8 *)((long)param_1 + 0xc5fc) = 0;
  *(undefined2 *)((long)param_1 + 0xc604) = 0;
  param_1[0x18c2] = 0xbff0000000000000;
  *(undefined4 *)(param_1 + 0x18c6) = 0;
  param_1[0x18c4] = 0;
  param_1[0x18c3] = 0;
  param_1[0x18c5] = 0;
  FUN_002f4e94(param_1 + 0x18c8);
  param_1[0x18c8] = &PTR_FUN_0050a888;
  *(undefined4 *)(param_1 + 0x1994) = 0;
  *(undefined1 *)((long)param_1 + 0xcca4) = 0;
  param_1[0x1997] = 0;
  param_1[0x1996] = 0;
  param_1[0x1995] = 0;
  *(undefined4 *)(param_1 + 0x1998) = 1;
  *(undefined8 *)((long)param_1 + 0xccc9) = 0;
  *(undefined8 *)((long)param_1 + 0xccc4) = 0;
  *(undefined4 *)((long)param_1 + 0xccd4) = 4;
  local_2f0[0] = 1;
  FUN_002ca5f0(auStack_2e8,"SYSTEM_SETUP_ACTIVE");
  local_2d0 = 4;
  FUN_002ca5f0(auStack_2c8,"SYSTEM_EXITED_BOUNDS");
  local_2b0 = 8;
  FUN_002ca5f0(auStack_2a8,"SYSTEM_ROOM_SCALE_ACTIVE");
  local_290 = 0x10;
  FUN_002ca5f0(auStack_288,"SYSTEM_SETUP_ROOMSCALE_START");
  local_270 = 0x20;
  FUN_002ca5f0(auStack_268,"SYSTEM_SETUP_STATIONARY_START");
  local_250 = 0x40;
  FUN_002ca5f0(auStack_248,"SYSTEM_EXITED_BOUNDS_IN_BLACK");
  local_230 = 0x80;
  FUN_002ca5f0(auStack_228,"SYSTEM_PT_WARNING");
  local_210 = 0x100;
  FUN_002ca5f0(auStack_208,"SYSTEM_SETUP_NEEDS_VERIFY");
  local_1f0 = 0x400;
  FUN_002ca5f0(auStack_1e8,"SYSTEM_SETUP_FLOOR_ONLY");
  local_1d0 = 0x2000;
  FUN_002ca5f0(local_1c8,"SYSTEM_GUARDIAN_VISIBLE");
  local_1b0 = 0x4000;
  FUN_002ca5f0(auStack_1a8,"SYSTEM_TRACKING_LOST");
  local_190 = 0x8000;
  FUN_002ca5f0(auStack_188,"SYSTEM_PT_ONDEMAND");
  local_170 = 0x20000;
  FUN_002ca5f0(auStack_168,"SYSTEM_SETUP_ADJUST_START");
  local_150 = 0x40000;
  FUN_002ca5f0(auStack_148,"SYSTEM_SYSTEM_PT_VISIBLE");
  local_130 = 0x80000;
  FUN_002ca5f0(auStack_128,"SYSTEM_GUARDIAN_VALID");
  local_110 = 0x100000;
  FUN_002ca5f0(auStack_108,"SYSTEM_PLAYSPACE_SCAN_WARNING");
  local_f0 = 0x200000;
  FUN_002ca5f0(auStack_e8,"SYSTEM_SHOULD_USE_GUARDIAN_RAY");
  local_d0 = 0x400000;
  FUN_002ca5f0(auStack_c8,"SYSTEM_SURFACE_SETUP_ACTIVE");
  local_b0 = 0x8000000;
  FUN_002ca5f0(auStack_a8,"SYSTEM_SURFACE_BOUNDS_ACTIVE");
  local_90 = 0x20000000;
  FUN_002ca5f0(local_88,"SYSTEM_INTRUSION_DETECTION_ENABLED");
  FUN_002f4c88(param_1 + 0x199b,local_2f0,0x14,&uStack_2f8);
  lVar2 = 0x280;
  do {
    if ((abStack_308[lVar2] & 1) != 0) {
      operator_delete(*(void **)((long)local_2f0 + lVar2 + -8));
    }
    lVar2 = lVar2 + -0x20;
  } while (lVar2 != 0);
  local_2f0[0] = 1;
  FUN_002ca5f0(auStack_2e8,"SYSTEM_2_DIRECTIONAL_PASSTHROUGH_ENABLED");
  local_2d0 = 4;
  FUN_002ca5f0(auStack_2c8,"SYSTEM_2_SHOW_SWITCH_SPACE_DIALOG");
  local_2b0 = 0x10;
  FUN_002ca5f0(auStack_2a8,"SYSTEM_2_LOADING_DOTS");
  local_290 = 0x20;
  FUN_002ca5f0(auStack_288,"SYSTEM_2_SHOULD_PUSH_BLACK");
  local_270 = 0x100;
  FUN_002ca5f0(auStack_268,"SYSTEM_2_ENABLE_GUARDIAN_ON_CAPTURE");
  local_250 = 0x200;
  FUN_002ca5f0(auStack_248,"SYSTEM_2_ROOMBOX_WALLS_VALID");
  local_230 = 0x2000;
  FUN_002ca5f0(auStack_228,"SYSTEM_2_REALITY_TUNER_PASSTHROUGH_ENABLED");
  local_210 = 0x4000;
  FUN_002ca5f0(auStack_208,"SYSTEM_2_SURFACE_REFINEMENT_ENABLED");
  local_1f0 = 0x8000;
  FUN_002ca5f0(auStack_1e8,"SYSTEM_2_UPSELL_ACTIVE");
  local_1d0 = 0x10000;
  FUN_002ca5f0(local_1c8,"DEBUG_ERROR_DISPLAYED");
  FUN_002f4d00(param_1 + 0x199e,local_2f0,10,&uStack_2f8);
  lVar2 = 0x140;
  do {
    if ((abStack_308[lVar2] & 1) != 0) {
      operator_delete(*(void **)((long)local_2f0 + lVar2 + -8));
    }
    lVar2 = lVar2 + -0x20;
  } while (lVar2 != 0);
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined2 *)((long)param_1 + 0xc604) = 0x100;
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002f2e64  FUN_002f2e64  size=920

void FUN_002f2e64(long param_1,undefined8 param_2)

{
  code *pcVar1;
  long lVar2;
  __shared_weak_count *p_Var3;
  code *pcVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 uVar10;
  __shared_weak_count *this;
  undefined8 local_78;
  __shared_weak_count *local_70;
  undefined8 local_68;
  __shared_weak_count *local_60;
  long local_58;
  code *pcStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar5 = (**(code **)**(undefined8 **)(param_1 + 0x48))();
  FUN_002f7bf0(&local_58);
  pcVar4 = pcStack_50;
  lVar6 = local_58;
  local_58 = 0;
  pcStack_50 = (code *)0x0;
  if (pcVar4 == (code *)0x0 && lVar6 == 0) {
    local_68 = 0;
    local_60 = (__shared_weak_count *)0x0;
  }
  else {
    pcVar1 = FUN_002f7f34;
    if (pcVar4 != (code *)0x0) {
      pcVar1 = pcVar4;
    }
    FUN_002f7ec0(&local_68,lVar6,pcVar1,0);
    pcVar4 = pcStack_50;
    lVar6 = local_58;
    local_58 = 0;
    pcStack_50 = (code *)0x0;
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(lVar6);
    }
  }
  p_Var3 = local_60;
  uVar7 = local_68;
  local_68 = 0;
  local_60 = (__shared_weak_count *)0x0;
  this = *(__shared_weak_count **)(param_1 + 0x90);
  *(undefined8 *)(param_1 + 0x88) = uVar7;
  *(__shared_weak_count **)(param_1 + 0x90) = p_Var3;
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar6 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  p_Var3 = local_60;
  if ((local_60 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  local_78 = *(undefined8 *)(param_1 + 0x88);
  local_70 = *(__shared_weak_count **)(param_1 + 0x90);
  uVar7 = *(undefined8 *)(param_1 + 0x98);
  if (local_70 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_70 + 8);
  }
  FUN_003415f4(uVar7,&local_78,param_1);
  p_Var3 = local_70;
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  uVar10 = *(undefined8 *)(param_1 + 0x50);
  uVar7 = (**(code **)(**(long **)(param_1 + 0xd0) + 0x218))();
  uVar8 = (**(code **)(**(long **)(param_1 + 0xd0) + 0x220))(*(long **)(param_1 + 0xd0));
  FUN_0031790c(uVar10,param_1,param_2,uVar7,uVar8);
  FUN_00328ed0(*(undefined8 *)(param_1 + 0x68),param_1);
  (**(code **)(**(long **)(param_1 + 200) + 0x10))(*(long **)(param_1 + 200),param_1);
  (**(code **)(**(long **)(param_1 + 0xb8) + 0x10))(*(long **)(param_1 + 0xb8),param_1);
  FUN_002ddea4(*(undefined8 *)(param_1 + 8),param_1);
  uVar5 = (uVar5 ^ 1) & 1;
  FUN_00377d5c(*(undefined8 *)(param_1 + 0xc0),uVar5);
  (**(code **)(**(long **)(param_1 + 0xc0) + 0x80))(*(long **)(param_1 + 0xc0),uVar5);
  (**(code **)(**(long **)(param_1 + 0xe8) + 0x28))(*(long **)(param_1 + 0xe8),param_1);
  (**(code **)(**(long **)(param_1 + 0x30) + 0x10))(*(long **)(param_1 + 0x30),param_1);
  (**(code **)(**(long **)(param_1 + 0xe0) + 0x10))(*(long **)(param_1 + 0xe0),param_1);
  (**(code **)**(undefined8 **)(param_1 + 0x38))(*(undefined8 **)(param_1 + 0x38),param_1);
  (**(code **)(**(long **)(param_1 + 0xb0) + 0x10))(*(long **)(param_1 + 0xb0),param_1);
  (**(code **)**(undefined8 **)(param_1 + 0x70))(*(undefined8 **)(param_1 + 0x70),param_1);
  FUN_002edb7c(*(undefined8 *)(param_1 + 0x20),param_1);
  FUN_0033c9d0(*(undefined8 *)(param_1 + 0x80),param_1);
  FUN_00342a78(*(undefined8 *)(param_1 + 0xa0),param_1);
  (**(code **)**(undefined8 **)(param_1 + 0x10))(*(undefined8 **)(param_1 + 0x10),param_1);
  (**(code **)(**(long **)(param_1 + 0xd8) + 0x10))(*(long **)(param_1 + 0xd8),param_1);
  (**(code **)(**(long **)(param_1 + 0x18) + 0x10))(*(long **)(param_1 + 0x18),param_1);
  (**(code **)(**(long **)(param_1 + 0x78) + 0x10))(*(long **)(param_1 + 0x78),param_1);
  (**(code **)(**(long **)(param_1 + 0x28) + 0x10))(*(long **)(param_1 + 0x28),param_1);
  (**(code **)(**(long **)(param_1 + 0xa8) + 0x10))(*(long **)(param_1 + 0xa8),param_1);
  (**(code **)**(undefined8 **)(param_1 + 0x60))(*(undefined8 **)(param_1 + 0x60),param_1);
  plVar9 = *(long **)(param_1 + 0x58);
  uVar7 = *(undefined8 *)(param_1 + 0xd8);
  uVar5 = (**(code **)(**(long **)(param_1 + 0x48) + 0x58))(*(long **)(param_1 + 0x48),0x10);
  (**(code **)(*plVar9 + 0x38))(plVar9,uVar7,uVar5 & 1);
  (**(code **)(**(long **)(param_1 + 0x30) + 0x18))();
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002f33ac  FUN_002f33ac  size=144

void FUN_002f33ac(long param_1,undefined8 param_2)

{
  long *plVar1;
  
  FUN_00317b70(*(undefined8 *)(param_1 + 0x50));
  FUN_00329ea8(*(undefined8 *)(param_1 + 0x68));
  (**(code **)(**(long **)(param_1 + 200) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0x80) + 0x10))();
  FUN_003417c8(*(undefined8 *)(param_1 + 0x98));
  plVar1 = (long *)(**(code **)(**(long **)(param_1 + 0xc0) + 0x270))();
  (**(code **)(*plVar1 + 0x18))(plVar1,param_2);
  plVar1 = (long *)(**(code **)(**(long **)(param_1 + 0xc0) + 0x270))();
                    /* WARNING: Could not recover jumptable at 0x002f3438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 8))();
  return;
}


// ==== 003a39b8  FUN_003a39b8  size=648

void FUN_003a39b8(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined4 uVar5;
  ulong uVar6;
  ulong uVar7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  void *pvVar8;
  undefined1 auVar9 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (param_1 + 0x40);
  bVar1 = *this;
  *(undefined4 *)(param_1 + 0xcca0) = 0;
  uVar6 = *(ulong *)(param_1 + 0x48);
  uVar7 = (ulong)((byte)bVar1 >> 1);
  uVar4 = uVar7;
  if (((byte)bVar1 & 1) != 0) {
    uVar4 = uVar6;
  }
  if (uVar4 == 0xc) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"Oculus Quest",0xc);
    if (iVar3 != 0) {
      bVar1 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (param_1 + 0x40);
      uVar6 = *(ulong *)(param_1 + 0x48);
      uVar7 = (ulong)((byte)bVar1 >> 1);
      goto LAB_003a3a3c;
    }
    uVar5 = 1;
  }
  else {
LAB_003a3a3c:
    uVar4 = uVar7;
    if (((byte)bVar1 & 1) != 0) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0xd) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"Oculus Quest2",0xd);
      if (iVar3 == 0) {
        uVar5 = 2;
        goto LAB_003a3c08;
      }
      bVar1 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (param_1 + 0x40);
      uVar6 = *(ulong *)(param_1 + 0x48);
      uVar7 = (ulong)((byte)bVar1 >> 1);
    }
    uVar4 = uVar7;
    if (((byte)bVar1 & 1) != 0) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0xc) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"Oculus Sekiu",0xc);
      if (iVar3 == 0) {
        uVar5 = 3;
        goto LAB_003a3c08;
      }
      bVar1 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (param_1 + 0x40);
      uVar6 = *(ulong *)(param_1 + 0x48);
      uVar7 = (ulong)((byte)bVar1 >> 1);
    }
    uVar4 = uVar7;
    if (((byte)bVar1 & 1) != 0) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0xf) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"Oculus Headset1",0xf);
      if (iVar3 != 0) {
        bVar1 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 (param_1 + 0x40);
        uVar6 = *(ulong *)(param_1 + 0x48);
        uVar7 = (ulong)((byte)bVar1 >> 1);
        goto LAB_003a3afc;
      }
    }
    else {
LAB_003a3afc:
      if (((byte)bVar1 & 1) != 0) {
        uVar7 = uVar6;
      }
      if ((uVar7 != 0xe) ||
         (iVar3 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare(this,0,0xffffffffffffffff,"Meta Quest Pro",0xe), iVar3 != 0)) {
        local_70 = "void OVR::Guardian::GuardianSystem::SetCurrentHMDType()";
        uStack_68 = 0x37;
        auVar9 = FUN_002e2f90(&local_70);
        uVar4 = auVar9._8_8_;
        if (0xffffffffffffffef < uVar4) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__basic_string_common<true>::__throw_length_error();
        }
        if (uVar4 < 0x17) {
          pvVar8 = (void *)((ulong)&local_60 | 1);
          local_60 = CONCAT71(local_60._1_7_,(char)(auVar9._8_4_ << 1));
          if (uVar4 != 0) goto LAB_003a3ba4;
        }
        else {
          uVar7 = uVar4 + 0x10 & 0xfffffffffffffff0;
          pvVar8 = operator_new(uVar7);
          local_60 = uVar7 | 1;
          local_58 = uVar4;
          local_50 = pvVar8;
LAB_003a3ba4:
          memcpy(pvVar8,auVar9._0_8_,uVar4);
        }
        *(undefined1 *)((long)pvVar8 + uVar4) = 0;
        pvVar8 = (void *)((ulong)&local_60 | 1);
        if ((local_60 & 1) != 0) {
          pvVar8 = local_50;
        }
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                     "[%s] Unknown System Product",pvVar8);
        if ((local_60 & 1) != 0) {
          operator_delete(local_50);
        }
        goto LAB_003a3c0c;
      }
    }
    uVar5 = 4;
  }
LAB_003a3c08:
  *(undefined4 *)(param_1 + 0xcca0) = uVar5;
LAB_003a3c0c:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003a3c70  FUN_003a3c70  size=576

void FUN_003a3c70(long *param_1,long param_2,long param_3,uint param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  void *pvVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  char *local_88;
  undefined8 uStack_80;
  ulong local_78;
  ulong local_70;
  void *local_68;
  undefined1 auStack_60 [8];
  long local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_00317c04(auStack_60,param_2,
               "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",0x86);
  param_1[4] = param_3;
  param_1[2] = param_2;
  param_1[3] = local_58;
  (**(code **)(*param_1 + 0x1a8))(param_1);
  FUN_003a3978(param_1,param_2,param_3,param_4 & 1);
  if (((long *)param_1[0xd] == (long *)0x0) ||
     (lVar2 = (**(code **)(*(long *)param_1[0xd] + 0x18))(), lVar2 == 0)) {
    local_88 = "void OVR::Guardian::GuardianSystem::InitResources(JavaVM *, jobject, const bool)";
    uStack_80 = 0x50;
    auVar6 = FUN_002e2f90(&local_88);
    uVar3 = auVar6._8_8_;
    if (0xffffffffffffffef < uVar3) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar3 < 0x17) {
      pvVar4 = (void *)((ulong)&local_78 | 1);
      local_78 = CONCAT71(local_78._1_7_,(char)(auVar6._8_4_ << 1));
      if (uVar3 != 0) goto LAB_003a3db0;
    }
    else {
      uVar5 = uVar3 + 0x10 & 0xfffffffffffffff0;
      pvVar4 = operator_new(uVar5);
      local_78 = uVar5 | 1;
      local_70 = uVar3;
      local_68 = pvVar4;
LAB_003a3db0:
      memcpy(pvVar4,auVar6._0_8_,uVar3);
    }
    *(undefined1 *)((long)pvVar4 + uVar3) = 0;
    pvVar4 = (void *)((ulong)&local_78 | 1);
    if ((local_78 & 1) != 0) {
      pvVar4 = local_68;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "[%s] OpenXR initialization FAILED",pvVar4);
    goto LAB_003a3e5c;
  }
  local_88 = "void OVR::Guardian::GuardianSystem::InitResources(JavaVM *, jobject, const bool)";
  uStack_80 = 0x50;
  auVar6 = FUN_002e2f90(&local_88);
  uVar3 = auVar6._8_8_;
  if (0xffffffffffffffef < uVar3) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar3 < 0x17) {
    pvVar4 = (void *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)(auVar6._8_4_ << 1));
    if (uVar3 != 0) goto LAB_003a3e18;
  }
  else {
    uVar5 = uVar3 + 0x10 & 0xfffffffffffffff0;
    pvVar4 = operator_new(uVar5);
    local_78 = uVar5 | 1;
    local_70 = uVar3;
    local_68 = pvVar4;
LAB_003a3e18:
    memcpy(pvVar4,auVar6._0_8_,uVar3);
  }
  *(undefined1 *)((long)pvVar4 + uVar3) = 0;
  pvVar4 = (void *)((ulong)&local_78 | 1);
  if ((local_78 & 1) != 0) {
    pvVar4 = local_68;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp","[%s] SUCCESS",
               pvVar4);
LAB_003a3e5c:
  if ((local_78 & 1) != 0) {
    operator_delete(local_68);
  }
  FUN_00317c80(auStack_60);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003a3ee8  FUN_003a3ee8  size=144

void FUN_003a3ee8(long param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  
  lVar1 = (**(code **)(**(long **)(param_1 + 0x58) + 0x98))();
  if (lVar1 != 0) {
    plVar2 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x98))();
    (**(code **)(*plVar2 + 0x18))();
  }
  plVar2 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x118))();
  uVar3 = (**(code **)(*plVar2 + 0xd0))();
  if ((uVar3 & 1) != 0) {
    return;
  }
  if (*(long *)(param_1 + 0x60) != 0) {
    FUN_0034acb8();
  }
                    /* WARNING: Could not recover jumptable at 0x003a3f74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x68) + 0x10))();
  return;
}


// ==== 003a3f78  FUN_003a3f78  size=912

void FUN_003a3f78(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  code *pcVar15;
  undefined8 uVar16;
  void *pvVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined1 auVar20 [16];
  char *local_a8;
  undefined8 uStack_a0;
  ulong local_98;
  ulong local_90;
  void *local_88;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x68) + 0x50))();
  if (*plVar3 != 0) {
    plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x118))();
    uVar4 = (**(code **)(*plVar3 + 0xd0))();
    if ((uVar4 & 1) == 0) {
      plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x98))();
      puVar14 = (undefined8 *)
                (**(code **)(**(long **)(param_1 + 0x68) + 0x50))(*(long **)(param_1 + 0x68));
      (**(code **)(*plVar3 + 0x10))(plVar3,*puVar14);
      plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x98))();
      uVar1 = *(undefined4 *)(param_1 + 0xcca0);
      pcVar15 = *(code **)(*plVar3 + 0x140);
      goto LAB_003a42c8;
    }
  }
  (**(code **)(**(long **)(param_1 + 0x68) + 8))();
  lVar5 = *(long *)(param_1 + 0x60);
  if (lVar5 == 0) {
    FUN_00317c04(auStack_80,*(undefined8 *)(param_1 + 0x10),
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",199);
    local_a8 = "virtual void OVR::Guardian::GuardianSystem::Resume()";
    uStack_a0 = 0x34;
    auVar20 = FUN_002e2f90(&local_a8);
    uVar4 = auVar20._8_8_;
    if (0xffffffffffffffef < uVar4) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar4 < 0x17) {
      pvVar17 = (void *)((ulong)&local_98 | 1);
      local_98 = CONCAT71(local_98._1_7_,(char)(auVar20._8_4_ << 1));
      if (uVar4 != 0) goto LAB_003a40d8;
    }
    else {
      uVar18 = uVar4 + 0x10 & 0xfffffffffffffff0;
      pvVar17 = operator_new(uVar18);
      local_98 = uVar18 | 1;
      local_90 = uVar4;
      local_88 = pvVar17;
LAB_003a40d8:
      memcpy(pvVar17,auVar20._0_8_,uVar4);
    }
    *(undefined1 *)((long)pvVar17 + uVar4) = 0;
    pvVar17 = (void *)((ulong)&local_98 | 1);
    if ((local_98 & 1) != 0) {
      pvVar17 = local_88;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "[%s] Enabling rendering in Guardian service",pvVar17);
    if ((local_98 & 1) != 0) {
      operator_delete(local_88);
    }
    pvVar17 = operator_new(0x41a58);
    uVar6 = (**(code **)(**(long **)(param_1 + 0x68) + 0x18))();
    uVar7 = (**(code **)(**(long **)(param_1 + 0x68) + 0x20))();
    uVar1 = *(undefined4 *)(param_1 + 0xcca0);
    uVar19 = *(undefined8 *)(param_1 + 0x38);
    uVar16 = *(undefined8 *)(param_1 + 0xf8);
    uVar8 = (**(code **)(**(long **)(param_1 + 0x68) + 0x50))();
    uVar9 = (**(code **)(**(long **)(param_1 + 0x58) + 0x28))();
    uVar10 = (**(code **)(**(long **)(param_1 + 0x58) + 0x78))();
    uVar11 = (**(code **)(**(long **)(param_1 + 0x58) + 0x40))();
    uVar12 = (**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
    uVar13 = (**(code **)(**(long **)(param_1 + 0x58) + 0x128))();
    FUN_003495d0(pvVar17,uVar6,uVar7,uVar1,uVar19,local_78,uVar16,uVar8,uVar9,uVar10,uVar11,uVar12,
                 uVar13);
    *(void **)(param_1 + 0x60) = pvVar17;
    FUN_00317c80(auStack_80);
    lVar5 = *(long *)(param_1 + 0x60);
  }
  FUN_0034ae94(lVar5);
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x118))();
  uVar4 = (**(code **)(*plVar3 + 0xd0))();
  if ((uVar4 & 1) == 0) {
    plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x98))();
    puVar14 = (undefined8 *)
              (**(code **)(**(long **)(param_1 + 0x68) + 0x50))(*(long **)(param_1 + 0x68));
    (**(code **)(*plVar3 + 0x10))(plVar3,*puVar14);
    plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x98))();
    (**(code **)(*plVar3 + 0x140))(plVar3,*(undefined4 *)(param_1 + 0xcca0));
  }
  plVar3 = *(long **)(param_1 + 0x68);
  uVar1 = *(undefined4 *)(*(long *)(param_1 + 0x60) + 0x1a700);
  pcVar15 = *(code **)(*plVar3 + 0x58);
LAB_003a42c8:
  (*pcVar15)(plVar3,uVar1);
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003a4344  FUN_003a4344  size=560

void FUN_003a4344(long *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong __n;
  void *pvVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  char *local_88;
  undefined8 uStack_80;
  ulong local_78;
  ulong local_70;
  void *local_68;
  undefined1 auStack_60 [24];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((long *)param_1[0xc] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xc] + 8))();
    param_1[0xc] = 0;
  }
  lVar3 = (**(code **)(*(long *)param_1[0xb] + 0x98))();
  if (lVar3 != 0) {
    plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x98))();
    (**(code **)(*plVar4 + 8))();
  }
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
  plVar4 = (long *)(**(code **)(*plVar4 + 0x140))();
  iVar2 = (**(code **)(*plVar4 + 0x10))();
  if (iVar2 != 1) {
    plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
    plVar4 = (long *)(**(code **)(*plVar4 + 0x140))();
    uVar5 = (**(code **)(*(long *)param_1[0xd] + 0x20))((long *)param_1[0xd]);
    (**(code **)(*plVar4 + 0x20))(plVar4,uVar5);
    *(undefined1 *)((long)param_1 + 0x14c) = 0;
  }
  if ((long *)param_1[0xd] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xd] + 0x10))();
    (*(code *)**(undefined8 **)param_1[0xd])();
  }
  (**(code **)(*param_1 + 0x1b0))(param_1);
  FUN_00317c04(auStack_60,param_1[2],
               "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",0xfe);
  local_88 = "virtual void OVR::Guardian::GuardianSystem::ShutdownResources()";
  uStack_80 = 0x3f;
  auVar8 = FUN_002e2f90(&local_88);
  __n = auVar8._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar6 = (void *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)(auVar8._8_4_ << 1));
    if (__n == 0) goto LAB_003a44f4;
  }
  else {
    uVar7 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar6 = operator_new(uVar7);
    local_78 = uVar7 | 1;
    local_70 = __n;
    local_68 = pvVar6;
  }
  memcpy(pvVar6,auVar8._0_8_,__n);
LAB_003a44f4:
  *(undefined1 *)((long)pvVar6 + __n) = 0;
  pvVar6 = (void *)((ulong)&local_78 | 1);
  if ((local_78 & 1) != 0) {
    pvVar6 = local_68;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp","[%s] SUCCESS",
               pvVar6);
  if ((local_78 & 1) != 0) {
    operator_delete(local_68);
  }
  FUN_00317c80(auStack_60);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003a45a0  FUN_003a45a0  size=1460

void FUN_003a45a0(long param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  void *pvVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  char *local_20d8;
  undefined8 uStack_20d0;
  ulong local_20c8;
  ulong local_20c0;
  void *local_20b8;
  int local_20ac;
  undefined1 auStack_20a8 [4];
  undefined1 auStack_20a4 [4];
  char *local_20a0;
  undefined8 uStack_2098;
  ulong local_2090 [2];
  void *local_2080;
  char *local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = eglGetDisplay(0);
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  iVar2 = eglInitialize(uVar3,auStack_20a4,auStack_20a8);
  if (iVar2 != 0) {
    local_20ac = 0;
    uStack_88 = 0x400003023;
    local_90 = (char *)0x400003024;
    uStack_78 = 0x400003021;
    uStack_80 = 0x400003022;
    uStack_68 = 0x3026;
    local_70 = 0x3025;
    uStack_58 = 0x303800003038;
    uStack_60 = 0x3031;
    iVar2 = eglChooseConfig(*(undefined8 *)(param_1 + 0x28),&local_90,local_2090,0x400,&local_20ac);
    if (iVar2 != 0) {
      if (0 < local_20ac) {
        lVar5 = 0;
        *(undefined8 *)(param_1 + 0x30) = 0;
        do {
          local_20c8 = local_20c8 & 0xffffffff00000000;
          eglGetConfigAttrib(*(undefined8 *)(param_1 + 0x28),local_2090[lVar5],0x3033,&local_20c8);
          if (((byte)local_20c8._0_1_ >> 2 & 1) != 0) {
            uVar4 = local_2090[lVar5];
            *(ulong *)(param_1 + 0x30) = uVar4;
            goto LAB_003a4680;
          }
          lVar5 = lVar5 + 1;
        } while (lVar5 < local_20ac);
        uVar4 = *(ulong *)(param_1 + 0x30);
LAB_003a4680:
        if (uVar4 != 0) {
          uStack_2098 = 0x303800003038;
          local_20a0 = (char *)0x300003098;
          lVar5 = eglCreateContext(*(undefined8 *)(param_1 + 0x28),uVar4,0,&local_20a0);
          *(long *)(param_1 + 0x38) = lVar5;
          if (lVar5 == 0) {
            local_20d8 = "virtual void OVR::Guardian::GuardianSystem::InitGlResources()";
            uStack_20d0 = 0x3d;
            auVar8 = FUN_002e2f90(&local_20d8);
            uVar4 = auVar8._8_8_;
            if (0xffffffffffffffef < uVar4) goto LAB_003a4858;
            if (uVar4 < 0x17) {
              pvVar6 = (void *)((ulong)&local_20c8 | 1);
              local_20c8 = CONCAT71(local_20c8._1_7_,(char)(auVar8._8_4_ << 1));
              if (uVar4 == 0) goto LAB_003a4a30;
            }
            else {
              uVar7 = uVar4 + 0x10 & 0xfffffffffffffff0;
              pvVar6 = operator_new(uVar7);
              local_20c8 = uVar7 | 1;
              local_20c0 = uVar4;
              local_20b8 = pvVar6;
            }
            memcpy(pvVar6,auVar8._0_8_,uVar4);
LAB_003a4a30:
            *(undefined1 *)((long)pvVar6 + uVar4) = 0;
            pvVar6 = (void *)((ulong)&local_20c8 | 1);
            if ((local_20c8 & 1) != 0) {
              pvVar6 = local_20b8;
            }
            FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                         "[%s] gl.eglContext_ == EGL_NO_CONTEXT",pvVar6);
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)&local_20c8);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          iVar2 = eglMakeCurrent(*(undefined8 *)(param_1 + 0x28),0,0,lVar5);
          if (iVar2 != 0) {
            if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
            return;
          }
          local_20d8 = "virtual void OVR::Guardian::GuardianSystem::InitGlResources()";
          uStack_20d0 = 0x3d;
          auVar8 = FUN_002e2f90(&local_20d8);
          uVar4 = auVar8._8_8_;
          if (0xffffffffffffffef < uVar4) {
LAB_003a4858:
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__basic_string_common<true>::__throw_length_error();
          }
          if (uVar4 < 0x17) {
            pvVar6 = (void *)((ulong)&local_20c8 | 1);
            local_20c8 = CONCAT71(local_20c8._1_7_,(char)(auVar8._8_4_ << 1));
            if (uVar4 == 0) goto LAB_003a4b10;
          }
          else {
            uVar7 = uVar4 + 0x10 & 0xfffffffffffffff0;
            pvVar6 = operator_new(uVar7);
            local_20c8 = uVar7 | 1;
            local_20c0 = uVar4;
            local_20b8 = pvVar6;
          }
          memcpy(pvVar6,auVar8._0_8_,uVar4);
LAB_003a4b10:
          *(undefined1 *)((long)pvVar6 + uVar4) = 0;
          pvVar6 = (void *)((ulong)&local_20c8 | 1);
          if ((local_20c8 & 1) != 0) {
            pvVar6 = local_20b8;
          }
          FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                       "[%s] eglMakeCurrent FAILED",pvVar6);
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_20c8);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        local_20a0 = "virtual void OVR::Guardian::GuardianSystem::InitGlResources()";
        uStack_2098 = 0x3d;
        auVar8 = FUN_002e2f90(&local_20a0);
        uVar4 = auVar8._8_8_;
        if (0xffffffffffffffef < uVar4) goto LAB_003a4858;
        if (uVar4 < 0x17) {
          pvVar6 = (void *)((ulong)&local_20c8 | 1);
          local_20c8 = CONCAT71(local_20c8._1_7_,(char)(auVar8._8_4_ << 1));
          if (uVar4 == 0) goto LAB_003a49c0;
        }
        else {
          uVar7 = uVar4 + 0x10 & 0xfffffffffffffff0;
          pvVar6 = operator_new(uVar7);
          local_20c8 = uVar7 | 1;
          local_20c0 = uVar4;
          local_20b8 = pvVar6;
        }
        memcpy(pvVar6,auVar8._0_8_,uVar4);
LAB_003a49c0:
        *(undefined1 *)((long)pvVar6 + uVar4) = 0;
        pvVar6 = (void *)((ulong)&local_20c8 | 1);
        if ((local_20c8 & 1) != 0) {
          pvVar6 = local_20b8;
        }
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                     "[%s] !eglConfig",pvVar6);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_20c8);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_20a0 = "virtual void OVR::Guardian::GuardianSystem::InitGlResources()";
      uStack_2098 = 0x3d;
      auVar8 = FUN_002e2f90(&local_20a0);
      uVar4 = auVar8._8_8_;
      if (0xffffffffffffffef < uVar4) goto LAB_003a4858;
      if (uVar4 < 0x17) {
        pvVar6 = (void *)((ulong)&local_20c8 | 1);
        local_20c8 = CONCAT71(local_20c8._1_7_,(char)(auVar8._8_4_ << 1));
        if (uVar4 == 0) goto LAB_003a4950;
      }
      else {
        uVar7 = uVar4 + 0x10 & 0xfffffffffffffff0;
        pvVar6 = operator_new(uVar7);
        local_20c8 = uVar7 | 1;
        local_20c0 = uVar4;
        local_20b8 = pvVar6;
      }
      memcpy(pvVar6,auVar8._0_8_,uVar4);
LAB_003a4950:
      *(undefined1 *)((long)pvVar6 + uVar4) = 0;
      pvVar6 = (void *)((ulong)&local_20c8 | 1);
      if ((local_20c8 & 1) != 0) {
        pvVar6 = local_20b8;
      }
      FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                   "[%s] numConfigs <= 0",pvVar6);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)&local_20c8);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_20a0 = "virtual void OVR::Guardian::GuardianSystem::InitGlResources()";
    uStack_2098 = 0x3d;
    auVar8 = FUN_002e2f90(&local_20a0);
    uVar4 = auVar8._8_8_;
    if (0xffffffffffffffef < uVar4) goto LAB_003a4858;
    if (uVar4 < 0x17) {
      pvVar6 = (void *)((ulong)&local_20c8 | 1);
      local_20c8 = CONCAT71(local_20c8._1_7_,(char)(auVar8._8_4_ << 1));
      if (uVar4 == 0) goto LAB_003a48e0;
    }
    else {
      uVar7 = uVar4 + 0x10 & 0xfffffffffffffff0;
      pvVar6 = operator_new(uVar7);
      local_20c8 = uVar7 | 1;
      local_20c0 = uVar4;
      local_20b8 = pvVar6;
    }
    memcpy(pvVar6,auVar8._0_8_,uVar4);
LAB_003a48e0:
    *(undefined1 *)((long)pvVar6 + uVar4) = 0;
    pvVar6 = (void *)((ulong)&local_20c8 | 1);
    if ((local_20c8 & 1) != 0) {
      pvVar6 = local_20b8;
    }
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "[%s] eglChooseConfig FAILED",pvVar6);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                  &local_20c8);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_90 = "virtual void OVR::Guardian::GuardianSystem::InitGlResources()";
  uStack_88 = 0x3d;
  auVar8 = FUN_002e2f90(&local_90);
  uVar4 = auVar8._8_8_;
  if (0xffffffffffffffef < uVar4) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar4 < 0x17) {
    pvVar6 = (void *)((ulong)local_2090 | 1);
    local_2090[0] = CONCAT71(local_2090[0]._1_7_,(char)(auVar8._8_4_ << 1));
    if (uVar4 == 0) goto LAB_003a4aa0;
  }
  else {
    uVar7 = uVar4 + 0x10 & 0xfffffffffffffff0;
    pvVar6 = operator_new(uVar7);
    local_2090[0] = uVar7 | 1;
    local_2090[1] = uVar4;
    local_2080 = pvVar6;
  }
  memcpy(pvVar6,auVar8._0_8_,uVar4);
LAB_003a4aa0:
  *(undefined1 *)((long)pvVar6 + uVar4) = 0;
  pvVar6 = (void *)((ulong)local_2090 | 1);
  if ((local_2090[0] & 1) != 0) {
    pvVar6 = local_2080;
  }
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] eglInitialize FAILED",pvVar6);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                local_2090);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 003a4b94  FUN_003a4b94  size=516

void FUN_003a4b94(long param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  void *pvVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  char *local_60;
  undefined8 uStack_58;
  ulong local_50;
  ulong local_48;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(long *)(param_1 + 0x28) == 0) {
LAB_003a4bf8:
    if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  iVar2 = eglMakeCurrent(*(long *)(param_1 + 0x28),0,0,0);
  if (iVar2 != 0) {
    if (*(long *)(param_1 + 0x38) != 0) {
      iVar2 = eglDestroyContext(*(undefined8 *)(param_1 + 0x28));
      if (iVar2 == 0) {
        local_60 = "virtual void OVR::Guardian::GuardianSystem::ShutdownGlResources()";
        uStack_58 = 0x41;
        auVar6 = FUN_002e2f90(&local_60);
        uVar3 = auVar6._8_8_;
        if (0xffffffffffffffef < uVar3) goto LAB_003a4c84;
        if (uVar3 < 0x17) {
          pvVar4 = (void *)((ulong)&local_50 | 1);
          local_50 = CONCAT71(local_50._1_7_,(char)(auVar6._8_4_ << 1));
          if (uVar3 == 0) goto LAB_003a4d54;
        }
        else {
          uVar5 = uVar3 + 0x10 & 0xfffffffffffffff0;
          pvVar4 = operator_new(uVar5);
          local_50 = uVar5 | 1;
          local_48 = uVar3;
          local_40 = pvVar4;
        }
        memcpy(pvVar4,auVar6._0_8_,uVar3);
LAB_003a4d54:
        *(undefined1 *)((long)pvVar4 + uVar3) = 0;
        pvVar4 = (void *)((ulong)&local_50 | 1);
        if ((local_50 & 1) != 0) {
          pvVar4 = local_40;
        }
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                     "[%s] eglDestroyContext FAILED (shutdown)",pvVar4);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_50);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      *(undefined8 *)(param_1 + 0x38) = 0;
    }
    eglTerminate(*(undefined8 *)(param_1 + 0x28));
    *(undefined8 *)(param_1 + 0x28) = 0;
    goto LAB_003a4bf8;
  }
  local_60 = "virtual void OVR::Guardian::GuardianSystem::ShutdownGlResources()";
  uStack_58 = 0x41;
  auVar6 = FUN_002e2f90(&local_60);
  uVar3 = auVar6._8_8_;
  if (0xffffffffffffffef < uVar3) {
LAB_003a4c84:
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar3 < 0x17) {
    pvVar4 = (void *)((ulong)&local_50 | 1);
    local_50 = CONCAT71(local_50._1_7_,(char)(auVar6._8_4_ << 1));
    if (uVar3 == 0) goto LAB_003a4ce4;
  }
  else {
    uVar5 = uVar3 + 0x10 & 0xfffffffffffffff0;
    pvVar4 = operator_new(uVar5);
    local_50 = uVar5 | 1;
    local_48 = uVar3;
    local_40 = pvVar4;
  }
  memcpy(pvVar4,auVar6._0_8_,uVar3);
LAB_003a4ce4:
  *(undefined1 *)((long)pvVar4 + uVar3) = 0;
  pvVar4 = (void *)((ulong)&local_50 | 1);
  if ((local_50 & 1) != 0) {
    pvVar4 = local_40;
  }
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] eglMakeCurrent FAILED (shutdown)",pvVar4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                &local_50);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 003a4db8  FUN_003a4db8  size=44

void FUN_003a4db8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  uVar1 = FUN_002ebfe4();
  FUN_003a4de4(param_1,uVar1,param_3);
  return;
}


// ==== 003a4de4  FUN_003a4de4  size=1048

void FUN_003a4de4(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,long param_2,undefined8 *param_3)

{
  basic_string *pbVar1;
  byte *__s1;
  byte bVar2;
  long lVar3;
  char *pcVar4;
  byte *pbVar5;
  int iVar6;
  long *plVar7;
  ulong *puVar8;
  basic_string *pbVar9;
  long lVar10;
  byte *pbVar11;
  basic_string *pbVar12;
  ulong uVar13;
  long lVar14;
  byte *pbVar15;
  char *pcVar16;
  long *plVar17;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_e8 [16];
  void *local_d8;
  ulong local_d0;
  basic_string *pbStack_c8;
  char *local_c0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_b0 [8];
  ulong local_a8;
  void *local_a0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_98 [8];
  basic_string *local_90;
  byte *local_88;
  byte local_80 [16];
  void *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  std::__ndk1::mutex::lock((mutex *)(param_2 + 0x30));
  FUN_002ca5f0(param_1,&DAT_00232a58);
  FUN_002ca5f0(local_80,&DAT_00232a58);
  FUN_002ca5f0(local_98,&DAT_00232a58);
  if ((basic_string *)param_3[1] != (basic_string *)*param_3) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=(local_98,(basic_string *)*param_3);
  }
  uVar13 = *(ulong *)(param_2 + 0x20);
  lVar10 = *(long *)(param_2 + 8);
  lVar14 = *(long *)(param_2 + 0x10);
  plVar17 = (long *)(lVar10 + (uVar13 / 0x33) * 8);
  if (lVar14 == lVar10) {
    pbVar15 = (byte *)0x0;
  }
  else {
    pbVar15 = (byte *)(*plVar17 + (uVar13 % 0x33) * 0x50);
  }
  pcVar16 = (char *)((ulong)&local_d0 | 1);
  do {
    if (lVar14 == lVar10) {
      pbVar11 = (byte *)0x0;
    }
    else {
      uVar13 = uVar13 + *(long *)(param_2 + 0x28);
      pbVar11 = (byte *)(*(long *)(lVar10 + (uVar13 / 0x33) * 8) + (uVar13 % 0x33) * 0x50);
    }
    if (pbVar15 == pbVar11) {
      if (((byte)local_98[0] & 1) != 0) {
        operator_delete(local_88);
      }
      if ((local_80[0] & 1) != 0) {
        operator_delete(local_70);
      }
      std::__ndk1::mutex::unlock((mutex *)(param_2 + 0x30));
      if (*(long *)(lVar3 + 0x28) == local_68) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    pbVar12 = (basic_string *)(ulong)((byte)local_98[0] >> 1);
    pbVar9 = pbVar12;
    if (((byte)local_98[0] & 1) != 0) {
      pbVar9 = local_90;
    }
    if (pbVar9 == (basic_string *)0x0) {
      pbVar9 = (basic_string *)0xffffffffffffffff;
      iVar6 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(local_98,0,0xffffffffffffffff,"",0);
      if (iVar6 != 0) {
        pbVar12 = (basic_string *)(ulong)((byte)local_98[0] >> 1);
        goto LAB_003a4f68;
      }
LAB_003a4fe0:
      plVar7 = *(long **)(pbVar15 + 0x40);
      if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_002f6178();
      }
      (**(code **)(*plVar7 + 0x30))(local_b0,plVar7,param_3);
      uVar13 = (ulong)((byte)local_b0[0] >> 1);
      if (((byte)local_b0[0] & 1) != 0) {
        uVar13 = local_a8;
      }
      if (uVar13 == 0) {
        pbVar9 = (basic_string *)0xffffffffffffffff;
        iVar6 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(local_b0,0,0xffffffffffffffff,"",0);
        if (iVar6 != 0) goto LAB_003a5034;
      }
      else {
LAB_003a5034:
        std::__ndk1::operator+((__ndk1 *)&DAT_00230d0e,(char *)pbVar15,pbVar9);
        puVar8 = (ulong *)std::__ndk1::
                          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          ::append(local_e8,"*\n");
        local_c0 = (char *)puVar8[2];
        pbStack_c8 = (basic_string *)puVar8[1];
        local_d0 = *puVar8;
        puVar8[1] = 0;
        puVar8[2] = 0;
        *puVar8 = 0;
        pbVar9 = (basic_string *)(local_d0 >> 1 & 0x7f);
        pcVar4 = pcVar16;
        if ((local_d0 & 1) != 0) {
          pbVar9 = pbStack_c8;
          pcVar4 = local_c0;
        }
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(param_1,pcVar4,(ulong)pbVar9);
        if ((local_d0 & 1) != 0) {
          operator_delete(local_c0);
        }
        if (((byte)local_e8[0] & 1) != 0) {
          operator_delete(local_d8);
        }
        FUN_002d1014(&local_d0,local_b0,"\n");
        pbVar9 = (basic_string *)(local_d0 >> 1 & 0x7f);
        pcVar4 = pcVar16;
        if ((local_d0 & 1) != 0) {
          pbVar9 = pbStack_c8;
          pcVar4 = local_c0;
        }
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(param_1,pcVar4,(ulong)pbVar9);
        if ((local_d0 & 1) != 0) {
          operator_delete(local_c0);
        }
        std::__ndk1::operator+((__ndk1 *)"*End ",(char *)pbVar15,pbVar9);
        puVar8 = (ulong *)std::__ndk1::
                          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          ::append(local_e8,"*\n");
        local_c0 = (char *)puVar8[2];
        pbStack_c8 = (basic_string *)puVar8[1];
        local_d0 = *puVar8;
        puVar8[1] = 0;
        puVar8[2] = 0;
        *puVar8 = 0;
        uVar13 = local_d0 >> 1 & 0x7f;
        pcVar4 = pcVar16;
        if ((local_d0 & 1) != 0) {
          uVar13 = (ulong)pbStack_c8;
          pcVar4 = local_c0;
        }
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(param_1,pcVar4,uVar13);
        if ((local_d0 & 1) != 0) {
          operator_delete(local_c0);
        }
        if (((byte)local_e8[0] & 1) != 0) {
          operator_delete(local_d8);
        }
      }
      if (((byte)local_b0[0] & 1) != 0) {
        operator_delete(local_a0);
      }
    }
    else {
LAB_003a4f68:
      bVar2 = *pbVar15;
      pbVar9 = pbVar12;
      if (((byte)local_98[0] & 1) != 0) {
        pbVar9 = local_90;
      }
      pbVar1 = (basic_string *)(ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        pbVar1 = *(basic_string **)(pbVar15 + 8);
      }
      if (pbVar9 == pbVar1) {
        pbVar11 = *(byte **)(pbVar15 + 0x10);
        __s1 = (byte *)((ulong)local_98 | 1);
        if (((byte)local_98[0] & 1) != 0) {
          __s1 = local_88;
        }
        if ((bVar2 & 1) == 0) {
          pbVar11 = pbVar15 + 1;
        }
        pbVar5 = (byte *)((ulong)local_98 | 1);
        pbVar1 = pbVar9;
        if (((byte)local_98[0] & 1) == 0) {
          while (pbVar1 != (basic_string *)0x0) {
            if (*pbVar5 != *pbVar11) goto LAB_003a5178;
            pbVar11 = pbVar11 + 1;
            pbVar12 = pbVar12 + -1;
            pbVar5 = pbVar5 + 1;
            pbVar1 = pbVar12;
          }
        }
        else if ((pbVar9 != (basic_string *)0x0) &&
                (iVar6 = memcmp(__s1,pbVar11,(size_t)pbVar9), iVar6 != 0)) goto LAB_003a5178;
        goto LAB_003a4fe0;
      }
    }
LAB_003a5178:
    pbVar15 = pbVar15 + 0x50;
    if ((long)pbVar15 - *plVar17 == 0xff0) {
      plVar17 = plVar17 + 1;
      pbVar15 = (byte *)*plVar17;
    }
    uVar13 = *(ulong *)(param_2 + 0x20);
    lVar10 = *(long *)(param_2 + 8);
    lVar14 = *(long *)(param_2 + 0x10);
  } while( true );
}


// ==== 003a52d4  FUN_003a52d4  size=24

undefined8 FUN_003a52d4(void)

{
  FUN_003a52ec();
  return 0;
}


// ==== 003a52ec  FUN_003a52ec  size=348

void FUN_003a52ec(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  pthread_t __target_thread;
  ulong __n;
  void *pvVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  char *local_68;
  undefined8 uStack_60;
  ulong local_58;
  ulong local_50;
  void *local_48;
  long local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = 0;
  (**(code **)(**(long **)(param_1 + 0xf0) + 0x20))(*(long **)(param_1 + 0xf0),&local_40,0);
  if (local_40 != 0) {
    uVar2 = FUN_002cd194();
    FUN_002fea20(uVar2,"SystemThread attached");
    __target_thread = pthread_self();
    pthread_setname_np(__target_thread,"GuardianSystem");
    FUN_003a5464(param_1,local_40);
    if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  local_68 = "void OVR::Guardian::GuardianSystem::GuardianSystemThreadEntry()";
  uStack_60 = 0x3f;
  auVar5 = FUN_002e2f90(&local_68);
  __n = auVar5._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar3 = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)(auVar5._8_4_ << 1));
    if (__n == 0) goto LAB_003a5404;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(uVar4);
    local_58 = uVar4 | 1;
    local_50 = __n;
    local_48 = pvVar3;
  }
  memcpy(pvVar3,auVar5._0_8_,__n);
LAB_003a5404:
  *(undefined1 *)((long)pvVar3 + __n) = 0;
  pvVar3 = (void *)((ulong)&local_58 | 1);
  if ((local_58 & 1) != 0) {
    pvVar3 = local_48;
  }
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] AttachCurrentThread FAILED",pvVar3);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                &local_58);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 003a5464  FUN_003a5464  size=704

void FUN_003a5464(long *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  long *plVar4;
  int iVar5;
  void *pvVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  char *local_80;
  undefined8 uStack_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_80 = "void OVR::Guardian::GuardianSystem::GuardianSystemThread(JNIEnv *)";
  uStack_78 = 0x42;
  auVar8 = FUN_002e2f90(&local_80);
  uVar3 = auVar8._8_8_;
  if (0xffffffffffffffef < uVar3) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar3 < 0x17) {
    pvVar6 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar8._8_4_ << 1));
    if (uVar3 != 0) goto LAB_003a54fc;
  }
  else {
    uVar7 = uVar3 + 0x10 & 0xfffffffffffffff0;
    pvVar6 = operator_new(uVar7);
    local_70 = uVar7 | 1;
    local_68 = uVar3;
    local_60 = pvVar6;
LAB_003a54fc:
    memcpy(pvVar6,auVar8._0_8_,uVar3);
  }
  *(undefined1 *)((long)pvVar6 + uVar3) = 0;
  pvVar6 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pvVar6 = local_60;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp","[%s] Starting"
               ,pvVar6);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  uVar2 = FUN_002cd194();
  FUN_002fea20(uVar2,"GuardianSystemThread Starting");
  uVar3 = FUN_003a90d8(param_1,param_2);
  if ((uVar3 & 1) != 0) {
    iVar5 = 3;
    if ((*(byte *)(param_1 + 0xe) & 1) != 0) {
      iVar5 = 0;
    }
    local_70 = CONCAT44(local_70._4_4_,iVar5);
    uVar2 = FUN_002cd194();
    FUN_002fea20(uVar2,"Guardian Running");
    do {
      if (iVar5 == 1) {
        if ((*(byte *)(param_1 + 0xe) & 1) == 0) {
          local_70 = CONCAT44(local_70._4_4_,2);
          (**(code **)(*(long *)param_1[0xd] + 0x20))();
          uVar2 = xrRequestExitSession();
          OXR_CheckErrors(uVar2,"xrRequestExitSession(guardianOpenXrMgr_->GetSession())");
        }
      }
      else if (iVar5 == 3) goto LAB_003a56bc;
      plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
      (**(code **)(*plVar4 + 0x10))();
      plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
      (**(code **)(*plVar4 + 0x28))();
      plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
      (**(code **)(*plVar4 + 0x20))(plVar4,local_70 & 0xffffffff,param_1[0x1995],param_1 + 0x18c2);
      plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
      (**(code **)(*plVar4 + 0x30))(plVar4,param_1[0x1995]);
      plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
      (**(code **)(*plVar4 + 0x38))();
      plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
      (**(code **)(*plVar4 + 0x18))(plVar4,&local_70,param_2);
      iVar5 = (int)local_70;
    } while( true );
  }
LAB_003a56ec:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_003a56bc:
  uVar2 = FUN_002cd194();
  FUN_002fea20(uVar2,"Guardian Exiting");
  (**(code **)(*param_1 + 0x1a0))(param_1);
  (**(code **)(*param_1 + 0x40))(param_1);
  goto LAB_003a56ec;
}


// ==== 003a5740  FUN_003a5740  size=68

void FUN_003a5740(long param_1)

{
  if (*(pthread_t *)(param_1 + 0x78) != 0) {
    pthread_join(*(pthread_t *)(param_1 + 0x78),(void **)0x0);
    *(undefined8 *)(param_1 + 0x78) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x003a5780. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0xf0) + 0x28))();
  return;
}


// ==== 003a5784  FUN_003a5784  size=1796

void FUN_003a5784(long *param_1,long *param_2,undefined8 param_3,undefined8 param_4,long param_5,
                 long param_6)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  __shared_weak_count *p_Var7;
  void *pvVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  char *local_70;
  undefined8 uStack_68;
  long *local_60;
  __shared_weak_count *local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_5 != 0) {
    DAT_005305e8 = param_5;
  }
  if (param_6 != 0) {
    DAT_005305f0 = param_6;
  }
  uVar9 = FUN_003e1e78();
  *(undefined8 *)(DAT_005305e8 + 0xc5d8) = uVar9;
  lVar2 = (**(code **)(*param_2 + 0xa8))(param_2,param_3);
  param_1[0x1f] = lVar2;
  if (lVar2 != 0) {
    local_58 = (__shared_weak_count *)(**(code **)(*param_2 + 0xf8))(param_2,lVar2);
    local_60 = param_2;
    uVar9 = (**(code **)(*param_2 + 0x108))
                      (param_2,local_58,"getClassLoader","()Ljava/lang/ClassLoader;");
    lVar2 = FUN_00318b84(param_2,lVar2,uVar9);
    if (lVar2 == 0) {
      FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                   "getClassLoaderFailed failed");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_00318d18(&local_60);
    local_58 = (__shared_weak_count *)
               FUN_0031b268(param_2,lVar2,"com/oculus/vrguardianservice/VrGuardianService",1,1);
    local_60 = param_2;
    lVar2 = (**(code **)(*param_2 + 0xa8))(param_2,local_58);
    FUN_00318d18(&local_60);
    param_1[0x21] = lVar2;
  }
  lVar2 = (**(code **)(*param_2 + 0xa8))(param_2,param_4);
  param_1[0x20] = lVar2;
  puVar3 = operator_new(0x80);
  puVar3[5] = 0;
  puVar3[4] = 0;
  *(undefined4 *)(puVar3 + 5) = 0x2d;
  puVar3[1] = 0;
  *puVar3 = 0;
  puVar3[3] = 0;
  puVar3[2] = 0;
  puVar3[0xd] = 0;
  puVar3[0xc] = 0;
  puVar3[0xf] = 0;
  puVar3[0xe] = 0;
  puVar3[7] = 0;
  puVar3[6] = 0;
  puVar3[9] = 0;
  puVar3[8] = 0;
  puVar3[0xb] = 0;
  puVar3[10] = 0;
  puVar3[4] = 0;
  puVar3[3] = 0;
  puVar3[2] = 0;
  puVar3[1] = 0;
  *puVar3 = &PTR_Shutdown_005187f0;
  *(undefined8 *)((long)puVar3 + 0x72) = 0;
  *(undefined8 *)((long)puVar3 + 0x6a) = 0;
  plVar4 = (long *)param_1[0xd];
  param_1[0xd] = (long)puVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x78))();
  }
  *(undefined4 *)((long)param_1 + 0x154) = 0;
  *(undefined4 *)((long)param_1 + 0xc5e4) = 0;
  *(undefined4 *)(DAT_005305e8 + 0xc580) = 0x3f800000;
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
  (**(code **)(*plVar4 + 0x18))(&local_60);
  lVar2 = (**(code **)(*local_60 + 0x68))();
  p_Var7 = local_58;
  if ((local_58 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  (**(code **)(*param_1 + 0x2e8))(param_1,(int)*(float *)(lVar2 + 0x2c));
  (**(code **)(*param_2 + 0x6d8))(param_2,param_1 + 0x1e);
  uVar9 = (**(code **)(*param_1 + 0x228))(param_1);
  lVar2 = (**(code **)(*param_2 + 0x108))
                    (param_2,uVar9,"sendBroadcastIntent",
                     "(Landroid/content/Context;ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ILjava/lang/String;)V"
                    );
  if (lVar2 == 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "couldn\'t get %s, %s","sendBroadcastIntent",
                 "(Landroid/content/Context;ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ILjava/lang/String;)V"
                );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  param_1[0x22] = lVar2;
  uVar9 = (**(code **)(*param_1 + 0x228))(param_1);
  lVar2 = (**(code **)(*param_2 + 0x388))
                    (param_2,uVar9,"getSupportedVrFeatures",
                     "(Landroid/content/Context;Ljava/lang/String;)I");
  if (lVar2 == 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "couldn\'t get %s, %s","getSupportedVrFeatures",
                 "(Landroid/content/Context;Ljava/lang/String;)I");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  param_1[0x23] = lVar2;
  uVar9 = (**(code **)(*param_1 + 0x228))(param_1);
  lVar2 = (**(code **)(*param_2 + 0x108))
                    (param_2,uVar9,"sendGuardianNotification",
                     "(Landroid/content/Context;ILjava/lang/String;I)I");
  if (lVar2 == 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "couldn\'t get %s, %s","sendGuardianNotification",
                 "(Landroid/content/Context;ILjava/lang/String;I)I");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  param_1[0x24] = lVar2;
  uVar9 = (**(code **)(*param_1 + 0x228))(param_1);
  lVar2 = (**(code **)(*param_2 + 0x108))
                    (param_2,uVar9,"cancelGuardianNotification","(Landroid/content/Context;II)V");
  if (lVar2 == 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "couldn\'t get %s, %s","cancelGuardianNotification",
                 "(Landroid/content/Context;II)V");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  param_1[0x25] = lVar2;
  uVar9 = (**(code **)(*param_1 + 0x228))(param_1);
  lVar2 = (**(code **)(*param_2 + 0x108))
                    (param_2,uVar9,"getGuardianDialogDefinition",
                     "(Landroid/content/Context;Ljava/lang/String;)Ljava/lang/String;");
  if (lVar2 == 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "couldn\'t get %s, %s","getGuardianDialogDefinition",
                 "(Landroid/content/Context;Ljava/lang/String;)Ljava/lang/String;");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  param_1[0x26] = lVar2;
  uVar9 = (**(code **)(*param_1 + 0x228))(param_1);
  lVar2 = (**(code **)(*param_2 + 0x108))
                    (param_2,uVar9,"queryParamValue",
                     "(Landroid/content/Context;ILjava/lang/String;)V");
  if (lVar2 == 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "couldn\'t get %s, %s","queryParamValue",
                 "(Landroid/content/Context;ILjava/lang/String;)V");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  param_1[0x27] = lVar2;
  uVar9 = (**(code **)(*param_1 + 0x228))(param_1);
  lVar2 = (**(code **)(*param_2 + 0x108))
                    (param_2,uVar9,"restartHeadset","(Landroid/content/Context;)V");
  if (lVar2 == 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "couldn\'t get %s, %s","restartHeadset","(Landroid/content/Context;)V");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  param_1[0x28] = lVar2;
  uVar6 = FUN_003a5ef8(0x4024000000000000,param_1 + 0x18c8,param_1[0x1e],param_2,param_1[0x1f]);
  if ((uVar6 & 1) == 0) {
    local_70 = 
    "virtual void OVR::Guardian::GuardianSystem::Initialize(JNIEnv *, jobject, jobject, OVR::Guardian::GuardianSharedState *, std::mutex *)"
    ;
    uStack_68 = 0x86;
    auVar10 = FUN_002e2f90(&local_70);
    p_Var7 = auVar10._8_8_;
    if ((__shared_weak_count *)0xffffffffffffffef < p_Var7) goto LAB_003a5e60;
    if (p_Var7 < (__shared_weak_count *)0x17) {
      pvVar8 = (void *)((ulong)&local_60 | 1);
      local_60 = (long *)CONCAT71(local_60._1_7_,(char)(auVar10._8_4_ << 1));
      if (p_Var7 != (__shared_weak_count *)0x0) goto LAB_003a5c90;
    }
    else {
      pvVar8 = operator_new((ulong)(p_Var7 + 0x10) & 0xfffffffffffffff0);
      local_60 = (long *)((ulong)(p_Var7 + 0x10) & 0xfffffffffffffff0 | 1);
      local_58 = p_Var7;
      local_50 = pvVar8;
LAB_003a5c90:
      memcpy(pvVar8,auVar10._0_8_,(size_t)p_Var7);
    }
    *(__shared_weak_count *)((long)pvVar8 + (long)p_Var7) = (__shared_weak_count)0x0;
    pvVar8 = (void *)((ulong)&local_60 | 1);
    if (((ulong)local_60 & 1) != 0) {
      pvVar8 = local_50;
    }
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "[%s] runtimeServiceSDKClient_.InitClient FAILED",pvVar8);
    goto LAB_003a5cd4;
  }
  local_70 = 
  "virtual void OVR::Guardian::GuardianSystem::Initialize(JNIEnv *, jobject, jobject, OVR::Guardian::GuardianSharedState *, std::mutex *)"
  ;
  uStack_68 = 0x86;
  auVar10 = FUN_002e2f90(&local_70);
  p_Var7 = auVar10._8_8_;
  if ((__shared_weak_count *)0xffffffffffffffef < p_Var7) {
LAB_003a5e60:
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (p_Var7 < (__shared_weak_count *)0x17) {
    pvVar8 = (void *)((ulong)&local_60 | 1);
    local_60 = (long *)CONCAT71(local_60._1_7_,(char)(auVar10._8_4_ << 1));
    if (p_Var7 != (__shared_weak_count *)0x0) goto LAB_003a5c28;
  }
  else {
    pvVar8 = operator_new((ulong)(p_Var7 + 0x10) & 0xfffffffffffffff0);
    local_60 = (long *)((ulong)(p_Var7 + 0x10) & 0xfffffffffffffff0 | 1);
    local_58 = p_Var7;
    local_50 = pvVar8;
LAB_003a5c28:
    memcpy(pvVar8,auVar10._0_8_,(size_t)p_Var7);
  }
  *(__shared_weak_count *)((long)pvVar8 + (long)p_Var7) = (__shared_weak_count)0x0;
  pvVar8 = (void *)((ulong)&local_60 | 1);
  if (((ulong)local_60 & 1) != 0) {
    pvVar8 = local_50;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] runtimeServiceSDKClient_.InitClient SUCCESS",pvVar8);
LAB_003a5cd4:
  if (((ulong)local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  (**(code **)(*param_1 + 0x18))(param_1);
  (**(code **)(*param_1 + 0x38))(param_1);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003a5ef8  FUN_003a5ef8  size=336

void FUN_003a5ef8(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined4 local_78 [2];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (*(char *)(param_2 + 0x10) == '\0') {
    local_78[0] = 0x26;
    local_70 = param_3;
    uStack_68 = param_4;
    local_60 = param_5;
    iVar2 = ipc_Initialize(local_78);
    *(bool *)(param_2 + 0x10) = iVar2 == 0;
    if (iVar2 != 0) {
      uVar4 = 0;
      goto LAB_003a6018;
    }
  }
  ipc_EnsureServiceStarted("com.oculus.systemdriver","com.oculus.vrruntimeservice.VrRuntimeService")
  ;
  uVar3 = FUN_003b4f9c(param_1,param_2,param_3,param_4,param_5,"com.oculus.systemdriver",
                       "com.oculus.vrruntimeservice","RuntimeServiceServer",0);
  uVar4 = 0;
  if ((uVar3 & 1) != 0) {
    FUN_003b50b4(param_2 + 0xe8,*(undefined4 *)(param_2 + 0xc));
    FUN_003b5164(param_2 + 0x178,*(undefined4 *)(param_2 + 0xc));
    FUN_003b5214(param_2 + 0x1e0,*(undefined4 *)(param_2 + 0xc));
    FUN_003b52c4(param_2 + 0x238,*(undefined4 *)(param_2 + 0xc));
    FUN_003b5374(param_2 + 0x538,*(undefined4 *)(param_2 + 0xc));
    FUN_003b5424(param_2 + 0x580,*(undefined4 *)(param_2 + 0xc));
    FUN_003b5424(param_2 + 0x5a0,*(undefined4 *)(param_2 + 0xc));
    uVar4 = 1;
  }
LAB_003a6018:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 003a6048  FUN_003a6048  size=708

void FUN_003a6048(long param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  undefined8 local_150;
  __shared_weak_count *local_148;
  undefined8 local_140;
  __shared_weak_count *local_138;
  undefined8 local_130;
  __shared_weak_count *local_128;
  undefined8 local_120;
  __shared_weak_count *local_118;
  undefined **local_110;
  long lStack_108;
  undefined ***local_f0;
  undefined **local_e0;
  long lStack_d8;
  undefined ***local_c0;
  undefined **local_b0;
  long lStack_a8;
  undefined ***local_90;
  undefined *local_80;
  long lStack_78;
  undefined **local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_120 = *(undefined8 *)(param_1 + 0xcc00);
  local_118 = *(__shared_weak_count **)(param_1 + 0xcc08);
  lVar4 = param_1 + 0xc640;
  if (local_118 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_118 + 8);
  }
  local_80 = &DAT_00512218;
  lStack_78 = param_1;
  local_60 = &local_80;
  FUN_003a6428(lVar4,&local_120,&local_80);
  if (&local_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_003a60e4:
    (*pcVar5)();
  }
  else if (local_60 != (undefined **)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_003a60e4;
  }
  p_Var2 = local_118;
  if ((local_118 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_118 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_130 = *(undefined8 *)(param_1 + 0xcc10);
  local_128 = *(__shared_weak_count **)(param_1 + 0xcc18);
  if (local_128 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_128 + 8);
  }
  local_b0 = &PTR_FUN_005122a8;
  lStack_a8 = param_1;
  local_90 = &local_b0;
  FUN_003a6570(lVar4,&local_130,&local_b0);
  if (&local_b0 == local_90) {
    pcVar5 = (code *)(*local_90)[4];
LAB_003a617c:
    (*pcVar5)();
  }
  else if (local_90 != (undefined ***)0x0) {
    pcVar5 = (code *)(*local_90)[5];
    goto LAB_003a617c;
  }
  p_Var2 = local_128;
  if ((local_128 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_128 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_140 = *(undefined8 *)(param_1 + 0xcc20);
  local_138 = *(__shared_weak_count **)(param_1 + 0xcc28);
  if (local_138 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_138 + 8);
  }
  local_e0 = &PTR_FUN_00512338;
  lStack_d8 = param_1;
  local_c0 = &local_e0;
  FUN_003a66b8(lVar4,&local_140,&local_e0);
  if (&local_e0 == local_c0) {
    pcVar5 = (code *)(*local_c0)[4];
LAB_003a6214:
    (*pcVar5)();
  }
  else if (local_c0 != (undefined ***)0x0) {
    pcVar5 = (code *)(*local_c0)[5];
    goto LAB_003a6214;
  }
  p_Var2 = local_138;
  if ((local_138 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_138 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_150 = *(undefined8 *)(param_1 + 0xcc30);
  local_148 = *(__shared_weak_count **)(param_1 + 0xcc38);
  if (local_148 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_148 + 8);
  }
  local_110 = &PTR_FUN_005123c8;
  lStack_108 = param_1;
  local_f0 = &local_110;
  FUN_003a6800(lVar4,&local_150,&local_110);
  if (&local_110 == local_f0) {
    pcVar5 = (code *)(*local_f0)[4];
  }
  else {
    if (local_f0 == (undefined ***)0x0) goto LAB_003a62b0;
    pcVar5 = (code *)(*local_f0)[5];
  }
  (*pcVar5)();
LAB_003a62b0:
  p_Var2 = local_148;
  if ((local_148 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_148 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a6428  FUN_003a6428  size=272

void FUN_003a6428(long param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  __shared_weak_count *this;
  long lVar5;
  undefined1 auStack_90 [8];
  long local_88;
  long alStack_80 [4];
  long *local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar5 = *param_2;
  FUN_002ecb10(alStack_80,param_3);
  FUN_003ba204(lVar5 + 0x20,alStack_80);
  if (alStack_80 == local_60) {
    pcVar4 = *(code **)(*local_60 + 0x20);
  }
  else {
    if (local_60 == (long *)0x0) goto LAB_003a649c;
    pcVar4 = *(code **)(*local_60 + 0x28);
  }
  (*pcVar4)();
LAB_003a649c:
  local_88 = *param_2 + 0x10;
  lVar3 = FUN_003ba3fc(param_1 + 0xc0,local_88,&DAT_0024aa9b,&local_88,auStack_90);
  lVar5 = *param_2;
  lVar1 = param_2[1];
  if (lVar1 != 0) {
    FUN_00506170(1,lVar1 + 8);
  }
  this = *(__shared_weak_count **)(lVar3 + 0x20);
  *(long *)(lVar3 + 0x18) = lVar5;
  *(long *)(lVar3 + 0x20) = lVar1;
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar5 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a6570  FUN_003a6570  size=272

void FUN_003a6570(long param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  __shared_weak_count *this;
  long lVar5;
  undefined1 auStack_90 [8];
  long local_88;
  long alStack_80 [4];
  long *local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar5 = *param_2;
  FUN_002ecb10(alStack_80,param_3);
  FUN_003ba89c(lVar5 + 0x20,alStack_80);
  if (alStack_80 == local_60) {
    pcVar4 = *(code **)(*local_60 + 0x20);
  }
  else {
    if (local_60 == (long *)0x0) goto LAB_003a65e4;
    pcVar4 = *(code **)(*local_60 + 0x28);
  }
  (*pcVar4)();
LAB_003a65e4:
  local_88 = *param_2 + 0x10;
  lVar3 = FUN_003ba3fc(param_1 + 0xc0,local_88,&DAT_0024aa9b,&local_88,auStack_90);
  lVar5 = *param_2;
  lVar1 = param_2[1];
  if (lVar1 != 0) {
    FUN_00506170(1,lVar1 + 8);
  }
  this = *(__shared_weak_count **)(lVar3 + 0x20);
  *(long *)(lVar3 + 0x18) = lVar5;
  *(long *)(lVar3 + 0x20) = lVar1;
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar5 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a66b8  FUN_003a66b8  size=272

void FUN_003a66b8(long param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  __shared_weak_count *this;
  long lVar5;
  undefined1 auStack_90 [8];
  long local_88;
  long alStack_80 [4];
  long *local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar5 = *param_2;
  FUN_002ecb10(alStack_80,param_3);
  FUN_003bacdc(lVar5 + 0x20,alStack_80);
  if (alStack_80 == local_60) {
    pcVar4 = *(code **)(*local_60 + 0x20);
  }
  else {
    if (local_60 == (long *)0x0) goto LAB_003a672c;
    pcVar4 = *(code **)(*local_60 + 0x28);
  }
  (*pcVar4)();
LAB_003a672c:
  local_88 = *param_2 + 0x10;
  lVar3 = FUN_003ba3fc(param_1 + 0xc0,local_88,&DAT_0024aa9b,&local_88,auStack_90);
  lVar5 = *param_2;
  lVar1 = param_2[1];
  if (lVar1 != 0) {
    FUN_00506170(1,lVar1 + 8);
  }
  this = *(__shared_weak_count **)(lVar3 + 0x20);
  *(long *)(lVar3 + 0x18) = lVar5;
  *(long *)(lVar3 + 0x20) = lVar1;
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar5 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a6800  FUN_003a6800  size=272

void FUN_003a6800(long param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  __shared_weak_count *this;
  long lVar5;
  undefined1 auStack_90 [8];
  long local_88;
  long alStack_80 [4];
  long *local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar5 = *param_2;
  FUN_002ecb10(alStack_80,param_3);
  FUN_003bb0d8(lVar5 + 0x20,alStack_80);
  if (alStack_80 == local_60) {
    pcVar4 = *(code **)(*local_60 + 0x20);
  }
  else {
    if (local_60 == (long *)0x0) goto LAB_003a6874;
    pcVar4 = *(code **)(*local_60 + 0x28);
  }
  (*pcVar4)();
LAB_003a6874:
  local_88 = *param_2 + 0x10;
  lVar3 = FUN_003ba3fc(param_1 + 0xc0,local_88,&DAT_0024aa9b,&local_88,auStack_90);
  lVar5 = *param_2;
  lVar1 = param_2[1];
  if (lVar1 != 0) {
    FUN_00506170(1,lVar1 + 8);
  }
  this = *(__shared_weak_count **)(lVar3 + 0x20);
  *(long *)(lVar3 + 0x18) = lVar5;
  *(long *)(lVar3 + 0x20) = lVar1;
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar5 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


