// libguardian.so  003432ac  depth=0
// calls FUN_00346820
// calls FUN_0034694c
// calls FUN_00348bc0
// calls FUN_00348fc8
// calls OXR_CheckErrors
// refs "GuardianRender:MixedRealityUpdateThread"
// refs "MrFreespaceSendGuardianEvent failed, error code: %d"
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp"

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_003432ac(long param_1)

{
  int *piVar1;
  pthread_mutex_t *__mutex;
  void *pvVar2;
  long lVar3;
  bool bVar4;
  double dVar5;
  long *plVar6;
  __shared_weak_count *p_Var7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  byte bVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  pthread_t __target_thread;
  ulong uVar16;
  undefined8 *puVar17;
  long lVar18;
  void *pvVar19;
  undefined8 uVar20;
  ulong uVar21;
  void *pvVar22;
  undefined8 uVar23;
  ulong local_c780;
  undefined8 uStack_c778;
  void *local_c770;
  undefined4 local_c768;
  long *local_c760;
  __shared_weak_count *p_Stack_c758;
  void *local_c750;
  ulong uStack_c748;
  undefined8 uStack_c740;
  void *local_c738;
  undefined8 local_c730;
  undefined8 local_c720;
  long *local_c718;
  __shared_weak_count *local_c710;
  undefined1 auStack_c6d0 [32];
  undefined4 local_c6b0 [2];
  undefined8 local_c6a8;
  undefined8 local_c6a0;
  char local_231;
  char local_22f;
  undefined1 auStack_220 [96];
  void *local_1c0;
  void *local_1b8;
  int local_140;
  int local_13c;
  int local_138;
  float local_12c;
  double local_e8;
  long local_80;
  
  lVar3 = tpidr_el0;
  local_80 = *(long *)(lVar3 + 0x28);
  piVar1 = (int *)(param_1 + 0x1a5c0);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "GuardianRender:MixedRealityUpdateThread");
  local_c720 = 0;
  (**(code **)(**(long **)(param_1 + 0x1a5c8) + 0x20))(*(long **)(param_1 + 0x1a5c8),&local_c720,0);
  __target_thread = pthread_self();
  pthread_setname_np(__target_thread,"MRServiceUpdate");
  __mutex = (pthread_mutex_t *)(param_1 + 0x1a678);
  iVar12 = pthread_mutex_lock(__mutex);
  uVar13 = gettid(iVar12);
  *(undefined4 *)(param_1 + 0x1a6fc) = uVar13;
  if (*(long *)(param_1 + 0x1a7b8) != 0) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Creating Passthrough feature");
    iVar12 = MrSessionCreatePassthrough(*(undefined8 *)(param_1 + 0x1a7b8),0,param_1 + 0x1a7c0);
    if (iVar12 < 0) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "Failed to create Passthrough feature: %d",iVar12);
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Creating composition layer for Passthrough feature");
    local_c6b0[0] = 0x15;
    local_c6a8 = 0;
    local_c6a0 = DAT_0020f788;
    iVar12 = MrSessionCreateCompositionLayer
                       (*(undefined8 *)(param_1 + 0x1a7b8),local_c6b0,param_1 + 0x1a7e8);
    if (iVar12 < 0) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "Failed to create Passthrough composition layer: %d",iVar12);
    }
    *(undefined8 *)(param_1 + 0x1a7f8) = 0;
    *(undefined4 *)(param_1 + 0x1a7f0) = 0xb;
    *(undefined4 *)(param_1 + 0x1a800) = 0x3f800000;
    *(undefined8 *)(param_1 + 0x1a80c) = 0;
    *(undefined8 *)(param_1 + 0x1a804) = 0;
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Creating Freespace feature");
    iVar12 = MrSessionCreateFreespace
                       (*(MrSession_T **)(param_1 + 0x1a7b8),(MrBaseInStructure *)0x0,
                        (MrFreespaceFeature_T **)(param_1 + 0x1a818));
    if (iVar12 < 0) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "Failed to create Freespace feature: %d",iVar12);
    }
  }
  pthread_cond_wait((pthread_cond_t *)(param_1 + 0x1a6a0),__mutex);
  dVar5 = DAT_0020f778;
  if ((*(byte *)(param_1 + 0x1a5d8) & 1) != 0) {
    pvVar22 = (void *)((ulong)&local_c760 | 1);
    uVar23 = NEON_fmov(0xbf800000,4);
    do {
      if ((*(byte *)(param_1 + 0x1a5da) & 1) == 0) {
        FUN_00345570(local_c6b0,param_1 + 0x1920);
        FUN_00327064(auStack_c6d0);
        uVar16 = ATrace_isEnabled();
        if ((uVar16 & 1) != 0) {
          ATrace_beginSection(auStack_c6d0);
        }
        *(undefined8 *)(param_1 + 0x1a888) = *(undefined8 *)(param_1 + 0x1a898);
        *(undefined8 *)(param_1 + 0x1a880) = *(undefined8 *)(param_1 + 0x1a890);
        (**(code **)(**(long **)(param_1 + 0x1908) + 0x18))(&local_c718);
        puVar17 = (undefined8 *)(**(code **)(*local_c718 + 0x28))();
        p_Var7 = local_c710;
        uVar20 = *puVar17;
        *(undefined8 *)(param_1 + 0x1a898) = puVar17[1];
        *(undefined8 *)(param_1 + 0x1a890) = uVar20;
        if ((local_c710 != (__shared_weak_count *)0x0) &&
           (lVar18 = FUN_005061a0(0xffffffffffffffff,local_c710 + 8), lVar18 == 0)) {
          (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
        }
        (**(code **)(**(long **)(param_1 + 0x1908) + 0x18))(&local_c760);
        pvVar19 = (void *)(**(code **)(*local_c760 + 0x68))();
        memcpy(&local_c718,pvVar19,0x44);
        p_Var7 = p_Stack_c758;
        if ((p_Stack_c758 != (__shared_weak_count *)0x0) &&
           (lVar18 = FUN_005061a0(0xffffffffffffffff,p_Stack_c758 + 8), lVar18 == 0)) {
          (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
        }
        FUN_0034694c(param_1);
        FUN_00346820(param_1);
        bVar9 = local_231 != '\0';
        bVar10 = local_22f == '\0';
        if (*(long *)(param_1 + 0x1a7b8) == 0) {
LAB_00343a30:
          lVar18 = *(long *)(param_1 + 0x1a818);
          if (lVar18 != 0) {
            if (*piVar1 == 1) {
              iVar12 = *(int *)(param_1 + 0x41a50);
              if ((*(byte *)(param_1 + 0x1a891) & 1) == 0) {
                if ((iVar12 != 7) && (iVar12 = MrFreespaceSendGuardianEvent(lVar18,7), -1 < iVar12))
                {
                  iVar12 = 7;
LAB_00343a98:
                  *(int *)(param_1 + 0x41a50) = iVar12;
                }
              }
              else if ((iVar12 != 6) &&
                      (iVar12 = MrFreespaceSendGuardianEvent(lVar18,6), -1 < iVar12)) {
                iVar12 = 6;
                goto LAB_00343a98;
              }
              iVar8 = local_138;
              iVar14 = local_13c;
              iVar12 = local_140;
              if (local_140 == *(int *)(param_1 + 0x1a8a0)) {
                iVar15 = 0;
              }
              else {
                iVar15 = MrFreespaceSendGuardianEvent(*(undefined8 *)(param_1 + 0x1a818),1);
                *(int *)(param_1 + 0x1a8a0) = iVar12;
              }
              if (iVar14 != *(int *)(param_1 + 0x1a8a4)) {
                iVar15 = MrFreespaceSendGuardianEvent(*(undefined8 *)(param_1 + 0x1a818),2);
                *(int *)(param_1 + 0x1a8a4) = iVar14;
                *(undefined1 *)(param_1 + 0x1a934) = 0;
              }
              if (iVar8 != *(int *)(param_1 + 0x1a8a8)) {
                iVar15 = MrFreespaceSendGuardianEvent(*(undefined8 *)(param_1 + 0x1a818),3);
                *(int *)(param_1 + 0x1a8a8) = iVar8;
              }
              if (iVar15 < 0) {
                FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                             "MrFreespaceSendGuardianEvent failed, error code: %d");
              }
              iVar12 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1a6d0));
              uVar21 = ATrace_isEnabled(iVar12);
              if ((uVar21 & 1) != 0) {
                ATrace_beginSection("MrFreespaceGetPlayspaceScanOutput");
              }
              iVar12 = MrFreespaceGetPlayspaceScanOutput
                                 (*(MrFreespaceFeature_T **)(param_1 + 0x1a818),
                                  (MrPlayspaceScanOutput *)(param_1 + 0x1a938));
              if (iVar12 < 0) {
                FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                             "MrFreespaceGetPlayspaceScanOutput failed, error code: %d");
              }
              else if (iVar12 == 0) {
                if (!bVar9 && !bVar10) {
                  bVar11 = FUN_0034543c(param_1);
                  *(byte *)(param_1 + 0x1a90c) = bVar11 & 1;
                }
                *(undefined4 *)(param_1 + 0x1a6f8) = 1;
              }
              iVar12 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1a6d0));
              if ((uVar21 & 1) != 0) {
                ATrace_endSection(iVar12);
              }
              if (*(long *)(param_1 + 0x1a818) == 0) goto LAB_00343c18;
            }
            uVar21 = ATrace_isEnabled();
            if ((uVar21 & 1) != 0) {
              ATrace_beginSection("MrFreespaceIsPlayspaceClear");
            }
            if (bVar9 || bVar10) {
              iVar12 = MrFreespaceIsPlayspaceClear
                                 (*(MrFreespaceFeature_T **)(param_1 + 0x1a818),(uint *)&local_c760)
              ;
              if (-1 < iVar12) {
                bVar11 = (int)local_c760 != 0;
                goto LAB_00343c08;
              }
              FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                           "MrFreespaceIsPlayspaceClear failed, error code: %d",iVar12);
            }
            else {
              bVar11 = *(byte *)(param_1 + 0x1a90c);
LAB_00343c08:
              *(uint *)(param_1 + 0x1a924) = (uint)bVar11;
            }
            if ((uVar21 & 1) != 0) {
              ATrace_endSection();
            }
          }
        }
        else if ((*(long *)(param_1 + 0x1a7c0) != 0) || (*(long *)(param_1 + 0x1a818) != 0)) {
          if ((*(byte *)(param_1 + 0x1a893) >> 5 & 1) == 0) {
            if (local_12c <= 0.0) {
              iVar12 = 0;
              bVar4 = false;
            }
            else {
              bVar4 = false;
              iVar12 = 1;
            }
          }
          else {
            iVar12 = 2;
            bVar4 = true;
          }
          if (iVar12 != *piVar1) {
            iVar14 = FUN_003467ac(param_1,1);
            if (iVar14 < 0) {
              FUN_00346780(&local_c760,*piVar1);
              pvVar19 = pvVar22;
              if (((ulong)local_c760 & 1) != 0) {
                pvVar19 = local_c750;
              }
              FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                           "Failed to pause %s: %d",pvVar19,iVar14);
LAB_00343988:
              if (((ulong)local_c760 & 1) != 0) {
                operator_delete(local_c750);
              }
            }
            else {
              iVar14 = FUN_003467ac(param_1,0,iVar12);
              if (iVar14 < 0) {
                FUN_00346780(&local_c760,iVar12);
                pvVar19 = pvVar22;
                if (((ulong)local_c760 & 1) != 0) {
                  pvVar19 = local_c750;
                }
                FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                             "Failed to start %s: %d",pvVar19,iVar14);
                goto LAB_00343988;
              }
              FUN_00346780(&local_c760,*piVar1);
              pvVar2 = local_c750;
              plVar6 = local_c760;
              FUN_00346780(&local_c780,iVar12);
              pvVar19 = pvVar22;
              if (((ulong)plVar6 & 1) != 0) {
                pvVar19 = pvVar2;
              }
              pvVar2 = (void *)((ulong)&local_c780 | 1);
              if ((local_c780 & 1) != 0) {
                pvVar2 = local_c770;
              }
              FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                           "Successfully changed mrSessionActiveMrRenderType_ from %s to %s",pvVar19
                           ,pvVar2);
              if ((local_c780 & 1) != 0) {
                operator_delete(local_c770);
              }
              if (((ulong)local_c760 & 1) != 0) {
                operator_delete(local_c750);
              }
              *piVar1 = iVar12;
              if (!bVar4) goto LAB_0034399c;
              *(undefined8 *)(param_1 + 0x1a820) = 0xffffffffbf800000;
              *(undefined8 *)(param_1 + 0x1a828) = uVar23;
            }
            iVar12 = *piVar1;
          }
LAB_0034399c:
          if (((iVar12 == 1) && (*(long *)(param_1 + 0x1a7c0) != 0)) &&
             (*(long *)(param_1 + 0x1a7e8) != 0)) {
            local_c730 = 0;
            uStack_c748 = 0;
            local_c750 = (void *)0x0;
            local_c738 = (void *)0x0;
            uStack_c740 = 0;
            p_Stack_c758 = (__shared_weak_count *)0x0;
            local_c760 = (long *)0x2a;
            uVar20 = xrLocateSpace(*(undefined8 *)(**(long **)(param_1 + 0x18e0) + 0x10),
                                   *(undefined8 *)(**(long **)(param_1 + 0x18e0) + 8),
                                   (long)(local_e8 * dVar5),&local_c760);
            OXR_CheckErrors(uVar20,
                            "xrLocateSpace(sessionState->headSpace, sessionState->trackingSpace, time, &loc)"
                           );
            uStack_c778 = uStack_c740;
            local_c780 = uStack_c748;
            local_c768 = (undefined4)local_c730;
            local_c770 = local_c738;
            FUN_00348bc0(param_1,local_c6b0,&local_c718,&local_c780);
          }
          goto LAB_00343a30;
        }
LAB_00343c18:
        FUN_00348fc8(param_1);
        if ((uVar16 & 1) != 0) {
          ATrace_endSection();
        }
        if (local_1c0 != (void *)0x0) {
          local_1b8 = local_1c0;
          operator_delete(local_1c0);
        }
        FUN_0034b364(auStack_220);
      }
      pthread_cond_wait((pthread_cond_t *)(param_1 + 0x1a6a0),__mutex);
    } while ((*(byte *)(param_1 + 0x1a5d8) & 1) != 0);
  }
  if (*(long *)(param_1 + 0x1a7b8) != 0) {
    if (*(long *)(param_1 + 0x1a7c0) != 0) {
      if (*(long *)(param_1 + 0x1a7c8) != 0) {
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "Destroying Directional Passthrough shader");
        MrReleaseShaderProgram(*(MrShaderProgram_T **)(param_1 + 0x1a7c8));
        *(undefined8 *)(param_1 + 0x1a7c8) = 0;
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "Destroying Passthrough feature");
      iVar12 = MrSessionDestroyPassthrough
                         (*(undefined8 *)(param_1 + 0x1a7b8),*(undefined8 *)(param_1 + 0x1a7c0));
      if (iVar12 < 0) {
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "Failed to destroy Passthrough feature: %d",iVar12);
      }
      *(undefined8 *)(param_1 + 0x1a7c0) = 0;
    }
    if (*(long *)(param_1 + 0x1a818) != 0) {
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "Destroying Freespace feature");
      iVar12 = MrSessionDestroyFreespace(*(MrFreespaceFeature_T **)(param_1 + 0x1a818));
      if (iVar12 < 0) {
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "Failed to destroy Freespace feature: %d",iVar12);
      }
      *(undefined8 *)(param_1 + 0x1a818) = 0;
    }
  }
  iVar12 = pthread_mutex_unlock(__mutex);
  if (*(long *)(lVar3 + 0x28) == local_80) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar12);
}

