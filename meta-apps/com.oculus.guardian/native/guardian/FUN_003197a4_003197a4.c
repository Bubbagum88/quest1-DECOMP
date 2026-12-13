// libguardian.so  003197a4  depth=0
// refs "GuardianJSONHelper::ReadGuardianDataFromJson skipping %d anchorUid invalid. %s"
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp"
// refs "guardianId"
// refs "guardianOBB"
// refs "guardianOBBLocal"
// refs "guardianTimestamp"

void FUN_003197a4(long param_1,ksJson *param_2,long *param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  double dVar6;
  bool bVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  ulong *puVar15;
  undefined8 *puVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long *plVar20;
  uint uVar21;
  long lVar22;
  long *plVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  float fVar26;
  undefined4 uVar27;
  double dVar28;
  float fVar29;
  undefined4 uVar30;
  double dVar31;
  float fVar32;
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
  lVar8 = FUN_002f9994(param_2,"version");
  uVar10 = 0;
  if (lVar8 == 0) goto LAB_0031a340;
  iVar12 = *(int *)(lVar8 + 0x10);
  if (iVar12 == 5) {
    dVar28 = *(double *)(lVar8 + 8);
    uVar10 = 0;
    if ((dVar28 < -2147483648.0) || (DAT_0020f840 < dVar28)) goto LAB_0031a340;
    uVar13 = (ulong)(uint)(int)dVar28;
LAB_0031985c:
    if ((int)uVar13 == 6) {
      local_b0 = 0;
      pvStack_a8 = (void *)0x0;
      lVar8 = FUN_002f9994(param_2,"ovrUuid");
      if ((lVar8 == 0) || (*(int *)(lVar8 + 0x10) != 6)) {
        puVar11 = &DAT_00232a58;
      }
      else {
        puVar11 = *(undefined1 **)(lVar8 + 8);
      }
      FUN_002ca5f0(&local_c8,puVar11);
      FUN_002ca240(&local_a0,&local_c8);
      pvStack_a8 = pvStack_98;
      local_b0 = (ulong)local_a0;
      if ((local_c8 & 1) != 0) {
        operator_delete(local_b8);
      }
      if ((local_b0 != 0) || (pvStack_a8 != (void *)0x0)) {
        uVar13 = param_3[1];
        if (uVar13 < (ulong)param_3[2]) {
          FUN_0031b744(uVar13);
          lVar8 = uVar13 + 0x140;
          param_3[1] = lVar8;
        }
        else {
          lVar8 = ((long)(uVar13 - *param_3) >> 6) * -0x3333333333333333;
          uVar13 = lVar8 + 1;
          if (0xcccccccccccccc < uVar13) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__vector_base_common<true>::__throw_length_error();
          }
          lVar9 = param_3[2] - *param_3 >> 6;
          uVar18 = lVar9 * -0x6666666666666666;
          if (uVar13 <= uVar18) {
            uVar13 = uVar18;
          }
          if (0x66666666666665 < (ulong)(lVar9 * -0x3333333333333333)) {
            uVar13 = 0xcccccccccccccc;
          }
          FUN_0031b7f0(&local_a0,uVar13,lVar8,param_3 + 2);
          FUN_0031b744(local_90);
          local_90 = local_90 + 0x28;
          FUN_0031b86c(param_3,&local_a0);
          FUN_0031b8d0(&local_a0);
          lVar8 = param_3[1];
        }
        *(void **)(lVar8 + -0x98) = pvStack_a8;
        *(ulong *)(lVar8 + -0xa0) = local_b0;
        lVar9 = FUN_002f9994(param_2,"guardianId");
        if (lVar9 == 0) {
LAB_00319a34:
          iVar12 = 0;
        }
        else {
          iVar12 = *(int *)(lVar9 + 0x10);
          if (iVar12 == 3) {
            lVar9 = *(long *)(lVar9 + 8);
            if (-1 < lVar9) {
              iVar12 = (int)lVar9;
              if (0xffffffff < lVar9) {
                iVar12 = -1;
              }
              goto LAB_00319a38;
            }
            goto LAB_00319a34;
          }
          if (iVar12 == 5) {
            dVar28 = *(double *)(lVar9 + 8);
            if (dVar28 < 0.0) goto LAB_00319a34;
            if (dVar28 <= DAT_0020f798) {
              iVar12 = (int)dVar28;
            }
            else {
              iVar12 = -1;
            }
          }
          else {
            if (iVar12 != 4) goto LAB_00319a34;
            iVar12 = (int)*(ulong *)(lVar9 + 8);
            if (*(ulong *)(lVar9 + 8) >> 0x20 != 0) {
              iVar12 = -1;
            }
          }
        }
LAB_00319a38:
        *(int *)(lVar8 + -0x140) = iVar12;
        lVar9 = FUN_002f9994(param_2,"width");
        fVar29 = DAT_00233574;
        fVar26 = 20.0;
        if (lVar9 != 0) {
          iVar12 = *(int *)(lVar9 + 0x10);
          if (iVar12 == 3) {
            fVar26 = (float)*(long *)(lVar9 + 8);
          }
          else if (iVar12 == 4) {
            fVar26 = (float)*(ulong *)(lVar9 + 8);
          }
          else {
            fVar26 = 20.0;
            if (iVar12 == 5) {
              dVar28 = *(double *)(lVar9 + 8);
              if (DAT_0020f8c0 <= dVar28) {
                if (dVar28 <= DAT_0020f780) {
                  fVar26 = (float)dVar28;
                }
                else {
                  fVar26 = 3.4028235e+38;
                }
              }
              else {
                fVar26 = -3.4028235e+38;
              }
            }
          }
        }
        *(float *)(lVar8 + -0x138) = fVar26 * DAT_00233574;
        lVar9 = FUN_002f9994(param_2,"height");
        fVar26 = 0.0;
        if (lVar9 != 0) {
          iVar12 = *(int *)(lVar9 + 0x10);
          if (iVar12 == 3) {
            fVar26 = (float)*(long *)(lVar9 + 8);
          }
          else if (iVar12 == 4) {
            fVar26 = (float)*(ulong *)(lVar9 + 8);
          }
          else {
            fVar26 = 0.0;
            if (iVar12 == 5) {
              dVar28 = *(double *)(lVar9 + 8);
              if (DAT_0020f8c0 <= dVar28) {
                if (dVar28 <= DAT_0020f780) {
                  fVar26 = (float)dVar28;
                }
                else {
                  fVar26 = 3.4028235e+38;
                }
              }
              else {
                fVar26 = -3.4028235e+38;
              }
            }
          }
        }
        *(float *)(lVar8 + -0x134) = fVar26 * fVar29;
        lVar9 = FUN_002f9994(param_2,"depth");
        fVar26 = 14.0;
        if (lVar9 != 0) {
          iVar12 = *(int *)(lVar9 + 0x10);
          if (iVar12 == 3) {
            fVar26 = (float)*(long *)(lVar9 + 8);
          }
          else if (iVar12 == 4) {
            fVar26 = (float)*(ulong *)(lVar9 + 8);
          }
          else {
            fVar26 = 14.0;
            if (iVar12 == 5) {
              dVar28 = *(double *)(lVar9 + 8);
              if (DAT_0020f8c0 <= dVar28) {
                if (dVar28 <= DAT_0020f780) {
                  fVar26 = (float)dVar28;
                }
                else {
                  fVar26 = 3.4028235e+38;
                }
              }
              else {
                fVar26 = -3.4028235e+38;
              }
            }
          }
        }
        *(float *)(lVar8 + -0x130) = fVar26 * fVar29;
        lVar9 = FUN_002f9994(param_2,"stageActive");
        if ((lVar9 == 0) || (*(int *)(lVar9 + 0x10) != 2)) {
          bVar7 = true;
        }
        else {
          bVar7 = **(char **)(lVar9 + 8) == 't';
        }
        *(bool *)(lVar8 + -0xaf) = bVar7;
        lVar9 = FUN_002f9994(param_2,"meshData");
        if (((lVar9 != 0) && (*(int *)(lVar9 + 0x10) == 8)) &&
           (iVar12 = *(int *)(lVar9 + 0x18), 0 < iVar12)) {
          local_a0 = (void *)0x0;
          pvStack_98 = (void *)0x0;
          local_90 = (undefined8 *)0x0;
          FUN_0031a420(lVar8 + -0x50,&local_a0);
          if (local_a0 != (void *)0x0) {
            pvStack_98 = local_a0;
            operator_delete(local_a0);
          }
          local_a0 = (void *)0x0;
          pvStack_98 = (void *)0x0;
          local_90 = (undefined8 *)0x0;
          FUN_0031a420(lVar8 + -0x38,&local_a0);
          if (local_a0 != (void *)0x0) {
            pvStack_98 = local_a0;
            operator_delete(local_a0);
          }
          puVar25 = *(undefined8 **)(lVar8 + -0x18);
          if (puVar25 < *(undefined8 **)(lVar8 + -0x10)) {
            puVar24 = puVar25 + 3;
            *puVar25 = 0;
            puVar25[1] = 0;
            puVar25[2] = 0;
            *(undefined8 **)(lVar8 + -0x18) = puVar24;
          }
          else {
            lVar22 = *(long *)(lVar8 + -0x20);
            lVar19 = ((long)puVar25 - lVar22 >> 3) * -0x5555555555555555;
            uVar13 = lVar19 + 1;
            if (0xaaaaaaaaaaaaaaa < uVar13) {
                    /* WARNING: Subroutine does not return */
              std::__ndk1::__vector_base_common<true>::__throw_length_error();
            }
            lVar22 = (long)*(undefined8 **)(lVar8 + -0x10) - lVar22 >> 3;
            uVar18 = lVar22 * 0x5555555555555556;
            if (uVar13 <= uVar18) {
              uVar13 = uVar18;
            }
            if (0x555555555555554 < (ulong)(lVar22 * -0x5555555555555555)) {
              uVar13 = 0xaaaaaaaaaaaaaaa;
            }
            FUN_002d2468(&local_a0,uVar13,lVar19,lVar8 + -0x10);
            *local_90 = 0;
            local_90[1] = 0;
            local_90[2] = 0;
            local_90 = local_90 + 3;
            FUN_00306da0((long *)(lVar8 + -0x20),&local_a0);
            FUN_002fb9bc(&local_a0);
            puVar24 = *(undefined8 **)(lVar8 + -0x18);
          }
          dVar28 = DAT_0020f780;
          lVar19 = *(long *)(lVar8 + -0x48);
          lVar22 = *(long *)(lVar8 + -0x30);
          uVar21 = 2;
          plVar20 = (long *)(lVar19 + -0x10);
          *plVar20 = *(long *)(lVar19 + -0x18);
          plVar23 = (long *)(lVar22 + -0x10);
          *plVar23 = *(long *)(lVar22 + -0x18);
          dVar6 = DAT_0020f8c0;
          puVar25 = puVar24 + -2;
          *puVar25 = puVar24[-3];
          do {
            fVar26 = 0.0;
            fVar29 = 0.0;
            fVar32 = 0.0;
            if (*(int *)(lVar9 + 0x10) - 7U < 2) {
              fVar26 = 0.0;
              fVar29 = 0.0;
              if ((int)(uVar21 - 2) < *(int *)(lVar9 + 0x18)) {
                uVar4 = uVar21 - 2 >> 4;
                uVar2 = 0;
                if (uVar4 != 0) {
                  uVar2 = 0x20 - (int)LZCOUNT(uVar4);
                }
                lVar14 = *(long *)(*(long *)(lVar9 + 8) + (ulong)uVar2 * 8);
                iVar3 = 0;
                if (uVar2 != 0) {
                  iVar3 = -0x10 << (ulong)(uVar2 - 1 & 0x1f);
                }
                fVar29 = 0.0;
                if (lVar14 != 0) {
                  lVar17 = (long)(int)(iVar3 + uVar21 + -2);
                  lVar1 = lVar14 + lVar17 * 0x20;
                  iVar3 = *(int *)(lVar1 + 0x10);
                  if (iVar3 == 3) {
                    fVar29 = (float)*(long *)(lVar1 + 8);
                  }
                  else if (iVar3 == 4) {
                    fVar29 = (float)*(ulong *)(lVar14 + lVar17 * 0x20 + 8);
                  }
                  else {
                    fVar29 = 0.0;
                    if (iVar3 == 5) {
                      dVar31 = *(double *)(lVar14 + lVar17 * 0x20 + 8);
                      if (dVar6 <= dVar31) {
                        if (dVar31 <= dVar28) {
                          fVar29 = (float)dVar31;
                        }
                        else {
                          fVar29 = 3.4028235e+38;
                        }
                      }
                      else {
                        fVar29 = -3.4028235e+38;
                      }
                    }
                  }
                }
              }
              if ((int)(uVar21 - 1) < *(int *)(lVar9 + 0x18)) {
                uVar4 = uVar21 - 1 >> 4;
                uVar2 = 0;
                if (uVar4 != 0) {
                  uVar2 = 0x20 - (int)LZCOUNT(uVar4);
                }
                lVar14 = *(long *)(*(long *)(lVar9 + 8) + (ulong)uVar2 * 8);
                iVar3 = 0;
                if (uVar2 != 0) {
                  iVar3 = -0x10 << (ulong)(uVar2 - 1 & 0x1f);
                }
                if (lVar14 != 0) {
                  lVar17 = (long)(int)(iVar3 + uVar21 + -1);
                  lVar1 = lVar14 + lVar17 * 0x20;
                  iVar3 = *(int *)(lVar1 + 0x10);
                  if (iVar3 == 3) {
                    fVar26 = (float)*(long *)(lVar1 + 8);
                  }
                  else if (iVar3 == 4) {
                    fVar26 = (float)*(ulong *)(lVar14 + lVar17 * 0x20 + 8);
                  }
                  else if (iVar3 == 5) {
                    dVar31 = *(double *)(lVar14 + lVar17 * 0x20 + 8);
                    if (dVar6 <= dVar31) {
                      if (dVar31 <= dVar28) {
                        fVar26 = (float)dVar31;
                      }
                      else {
                        fVar26 = 3.4028235e+38;
                      }
                    }
                    else {
                      fVar26 = -3.4028235e+38;
                    }
                  }
                }
              }
              fVar32 = 0.0;
              if ((int)uVar21 < *(int *)(lVar9 + 0x18)) {
                uVar2 = 0;
                if (uVar21 >> 4 != 0) {
                  uVar2 = 0x20 - (int)LZCOUNT(uVar21 >> 4);
                }
                lVar14 = *(long *)(*(long *)(lVar9 + 8) + (ulong)uVar2 * 8);
                iVar3 = 0;
                if (uVar2 != 0) {
                  iVar3 = -0x10 << (ulong)(uVar2 - 1 & 0x1f);
                }
                if (lVar14 != 0) {
                  lVar17 = (long)(int)(iVar3 + uVar21);
                  lVar1 = lVar14 + lVar17 * 0x20;
                  iVar3 = *(int *)(lVar1 + 0x10);
                  if (iVar3 == 3) {
                    fVar32 = (float)*(long *)(lVar1 + 8);
                  }
                  else if (iVar3 == 4) {
                    fVar32 = (float)*(ulong *)(lVar14 + lVar17 * 0x20 + 8);
                  }
                  else if (iVar3 == 5) {
                    dVar31 = *(double *)(lVar14 + lVar17 * 0x20 + 8);
                    if (dVar6 <= dVar31) {
                      if (dVar31 <= dVar28) {
                        fVar32 = (float)dVar31;
                      }
                      else {
                        fVar32 = 3.4028235e+38;
                      }
                    }
                    else {
                      fVar32 = -3.4028235e+38;
                    }
                  }
                }
              }
            }
            local_a0 = (void *)CONCAT44(fVar26,fVar29);
            pvStack_98 = (void *)CONCAT44(pvStack_98._4_4_,fVar32);
            puVar15 = (ulong *)*plVar20;
            if (puVar15 == *(ulong **)(lVar19 + -8)) {
              FUN_002ce73c((long *)(lVar19 + -0x18),&local_a0);
            }
            else {
              *(float *)(puVar15 + 1) = fVar32;
              *puVar15 = (ulong)local_a0;
              *plVar20 = (long)puVar15 + 0xc;
            }
            puVar15 = (ulong *)*plVar23;
            if (puVar15 == *(ulong **)(lVar22 + -8)) {
              FUN_002ce73c((long *)(lVar22 + -0x18),&local_a0);
            }
            else {
              *(undefined4 *)(puVar15 + 1) = pvStack_98._0_4_;
              *puVar15 = (ulong)local_a0;
              *plVar23 = (long)puVar15 + 0xc;
            }
            local_c8 = (uint)local_a0;
            uStack_c4 = pvStack_98._0_4_;
            puVar16 = (undefined8 *)*puVar25;
            if (puVar16 < (undefined8 *)puVar24[-1]) {
              *puVar16 = CONCAT44(pvStack_98._0_4_,(uint)local_a0);
              *puVar25 = puVar16 + 1;
            }
            else {
              FUN_002d936c(puVar24 + -3,&local_c8);
            }
            iVar3 = uVar21 + 1;
            uVar21 = uVar21 + 3;
          } while (iVar3 < iVar12);
          *(undefined4 *)(lVar8 + -8) = 0;
        }
        OVR::Guardian::JSONUtils::ReadGuardianObbFromJson(param_2,"gobb");
        if (&local_a0 != (ulong *)(lVar8 + -0x120)) {
          *(void **)(lVar8 + -0x118) = pvStack_98;
          *(ulong *)(lVar8 + -0x120) = (ulong)local_a0;
          *(undefined4 *)(lVar8 + -0x108) = local_88;
          *(undefined8 **)(lVar8 + -0x110) = local_90;
        }
        *(undefined4 *)(lVar8 + -0xfc) = local_7c;
        *(ulong *)(lVar8 + -0x104) = CONCAT44(uStack_80,local_84);
        OVR::Guardian::JSONUtils::ReadOrientexBox2dFromJson(param_2,"guardianOBB");
        *(undefined1 *)(lVar8 + -0xd8) = (undefined1)uStack_80;
        *(ulong *)(lVar8 + -0xe0) = CONCAT44(local_84,local_88);
        *(undefined8 **)(lVar8 + -0xe8) = local_90;
        *(void **)(lVar8 + -0xf0) = pvStack_98;
        *(void **)(lVar8 + -0xf8) = local_a0;
        OVR::Guardian::JSONUtils::ReadOrientexBox2dFromJson(param_2,"guardianOBBLocal");
        *(undefined1 *)(lVar8 + -0xb4) = (undefined1)uStack_80;
        *(ulong *)(lVar8 + -0xbc) = CONCAT44(local_84,local_88);
        *(undefined8 **)(lVar8 + -0xc4) = local_90;
        *(void **)(lVar8 + -0xcc) = pvStack_98;
        *(void **)(lVar8 + -0xd4) = local_a0;
        plVar20 = *(long **)(param_1 + 8);
        FUN_003e1e78();
        (**(code **)(*plVar20 + 0xa0))(&local_a0,plVar20);
        uVar30 = *(undefined4 *)(lVar8 + -0x10c);
        uVar27 = OVR::Guardian::JSONUtils::ReadVector3fFromJson
                           ((ulong)local_90 & 0xffffffff,param_2,"stationaryLocationLocal");
        *(undefined4 *)(lVar8 + -300) = uVar27;
        *(undefined4 *)(lVar8 + -0x128) = uVar30;
        *(undefined4 *)(lVar8 + -0x124) = local_88;
        lVar9 = FUN_002f9994(param_2,"guardianTimestamp");
        if (lVar9 == 0) {
LAB_0031a28c:
          iVar12 = 0;
        }
        else {
          iVar12 = *(int *)(lVar9 + 0x10);
          if (iVar12 == 3) {
            lVar9 = *(long *)(lVar9 + 8);
            if (-1 < lVar9) {
              iVar12 = (int)lVar9;
              if (0xffffffff < lVar9) {
                iVar12 = -1;
              }
              goto LAB_0031a290;
            }
            goto LAB_0031a28c;
          }
          if (iVar12 == 5) {
            dVar28 = *(double *)(lVar9 + 8);
            if (dVar28 < 0.0) goto LAB_0031a28c;
            if (dVar28 <= DAT_0020f798) {
              iVar12 = (int)dVar28;
            }
            else {
              iVar12 = -1;
            }
          }
          else {
            if (iVar12 != 4) goto LAB_0031a28c;
            iVar12 = (int)*(ulong *)(lVar9 + 8);
            if (*(ulong *)(lVar9 + 8) >> 0x20 != 0) {
              iVar12 = -1;
            }
          }
        }
LAB_0031a290:
        uVar10 = 1;
        *(int *)(lVar8 + -0x13c) = iVar12;
        *(undefined1 *)(lVar8 + -0xb0) = 1;
        goto LAB_0031a340;
      }
      lVar8 = FUN_002f9994(param_2,"guardianId");
      if (lVar8 == 0) {
LAB_0031a2e8:
        iVar12 = 0;
      }
      else {
        iVar12 = *(int *)(lVar8 + 0x10);
        if (iVar12 == 3) {
          lVar8 = *(long *)(lVar8 + 8);
          if (-1 < lVar8) {
            iVar12 = (int)lVar8;
            if (0xffffffff < lVar8) {
              iVar12 = -1;
            }
            goto LAB_0031a2ec;
          }
          goto LAB_0031a2e8;
        }
        if (iVar12 == 5) {
          dVar28 = *(double *)(lVar8 + 8);
          if (dVar28 < 0.0) goto LAB_0031a2e8;
          if (dVar28 <= DAT_0020f798) {
            iVar12 = (int)dVar28;
          }
          else {
            iVar12 = -1;
          }
        }
        else {
          if (iVar12 != 4) goto LAB_0031a2e8;
          iVar12 = (int)*(ulong *)(lVar8 + 8);
          if (*(ulong *)(lVar8 + 8) >> 0x20 != 0) {
            iVar12 = -1;
          }
        }
      }
LAB_0031a2ec:
      FUN_002debcc(&local_a0,&local_b0);
      puVar25 = (undefined8 *)((ulong)&local_a0 | 1);
      if (((ulong)local_a0 & 1) != 0) {
        puVar25 = local_90;
      }
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
                   "GuardianJSONHelper::ReadGuardianDataFromJson skipping %d anchorUid invalid. %s",
                   iVar12,puVar25);
      if (((ulong)local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
    }
  }
  else if (iVar12 == 4) {
    uVar13 = *(ulong *)(lVar8 + 8);
    if (uVar13 >> 0x1f == 0) goto LAB_0031985c;
  }
  else if ((iVar12 == 3) && (uVar13 = *(ulong *)(lVar8 + 8), uVar13 == (long)(int)uVar13))
  goto LAB_0031985c;
  uVar10 = 0;
LAB_0031a340:
  if (*(long *)(lVar5 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar10);
}

