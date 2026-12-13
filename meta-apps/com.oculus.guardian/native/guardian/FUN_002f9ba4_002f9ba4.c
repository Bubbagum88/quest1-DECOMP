// libguardian.so  002f9ba4  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianDataInjectionMgr.cpp"
// refs "bool OVR::Guardian::GuardianDataInjectionMgr::ParseAndTransformSurfaceDataFromJson(const ksJson *, OVR::Guardian::SurfaceData &)"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_002f9ba4(undefined8 param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  double dVar7;
  long lVar8;
  long lVar9;
  double *pdVar10;
  long lVar11;
  double *pdVar12;
  long lVar13;
  long lVar14;
  undefined4 uVar15;
  void *pvVar16;
  ulong uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  void *pvVar21;
  undefined1 auVar22 [16];
  char *local_c0;
  undefined8 uStack_b8;
  double *local_b0;
  double *local_a8;
  double *local_a0;
  double local_98;
  double dStack_90;
  void *local_88;
  double dStack_80;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  lVar8 = FUN_002f9994(param_2,"dimensions");
  lVar9 = FUN_002f9994(param_2,"transform");
  if ((lVar8 == 0) || (lVar9 == 0)) {
    local_b0 = (double *)0x22f245;
    local_a8 = (double *)0x80;
    auVar22 = FUN_002e2f90(&local_b0);
    dVar18 = auVar22._8_8_;
    if (0xffffffffffffffef < (ulong)dVar18) {
LAB_002fa3ec:
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if ((ulong)dVar18 < 0x17) {
      pvVar16 = (void *)((ulong)&local_98 | 1);
      local_98 = (double)CONCAT71(local_98._1_7_,(char)(auVar22._8_4_ << 1));
      if (dVar18 != 0.0) goto LAB_002f9cd4;
    }
    else {
      uVar17 = (long)dVar18 + 0x10U & 0xfffffffffffffff0;
      pvVar16 = operator_new(uVar17);
      local_98 = (double)(uVar17 | 1);
      dStack_90 = dVar18;
      local_88 = pvVar16;
LAB_002f9cd4:
      memcpy(pvVar16,auVar22._0_8_,(size_t)dVar18);
    }
    *(undefined1 *)((long)pvVar16 + (long)dVar18) = 0;
    pvVar16 = (void *)((ulong)&local_98 | 1);
    if (((ulong)local_98 & 1) != 0) {
      pvVar16 = local_88;
    }
    FUN_002d140c(5,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianDataInjectionMgr.cpp"
                 ,"[%s] Dimensions and transform values are needed to create surfaces.",pvVar16);
LAB_002f9d80:
    if (((ulong)local_98 & 1) != 0) {
      operator_delete(local_88);
    }
    uVar15 = 0;
    pdVar12 = local_a8;
    goto LAB_002f9d94;
  }
  if ((*(int *)(lVar9 + 0x18) < 0x10) || (*(int *)(lVar8 + 0x18) < 3)) {
    local_b0 = (double *)0x22f245;
    local_a8 = (double *)0x80;
    auVar22 = FUN_002e2f90(&local_b0);
    dVar18 = auVar22._8_8_;
    if (0xffffffffffffffef < (ulong)dVar18) goto LAB_002fa3ec;
    if ((ulong)dVar18 < 0x17) {
      pvVar16 = (void *)((ulong)&local_98 | 1);
      local_98 = (double)CONCAT71(local_98._1_7_,(char)(auVar22._8_4_ << 1));
      if (dVar18 != 0.0) goto LAB_002f9d3c;
    }
    else {
      uVar17 = (long)dVar18 + 0x10U & 0xfffffffffffffff0;
      pvVar16 = operator_new(uVar17);
      local_98 = (double)(uVar17 | 1);
      dStack_90 = dVar18;
      local_88 = pvVar16;
LAB_002f9d3c:
      memcpy(pvVar16,auVar22._0_8_,(size_t)dVar18);
    }
    *(undefined1 *)((long)pvVar16 + (long)dVar18) = 0;
    pvVar16 = (void *)((ulong)&local_98 | 1);
    if (((ulong)local_98 & 1) != 0) {
      pvVar16 = local_88;
    }
    FUN_002d140c(5,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianDataInjectionMgr.cpp"
                 ,
                 "[%s] Transform should contain at least 16 values and dimensions should contain at least three values."
                 ,pvVar16);
    goto LAB_002f9d80;
  }
  dVar18 = 0.0;
  dVar19 = 0.0;
  dVar20 = 0.0;
  if (*(int *)(lVar8 + 0x10) - 7U < 2) {
    dVar18 = 0.0;
    dVar19 = 0.0;
    lVar11 = **(long **)(lVar8 + 8);
    if (lVar11 != 0) {
      iVar4 = *(int *)(lVar11 + 0x10);
      if (iVar4 == 3) {
        dVar19 = (double)*(long *)(lVar11 + 8);
      }
      else if (iVar4 == 4) {
        dVar19 = (double)NEON_ucvtf(*(undefined8 *)(lVar11 + 8));
      }
      else {
        dVar19 = 0.0;
        if (iVar4 == 5) {
          dVar19 = *(double *)(lVar11 + 8);
        }
      }
    }
    lVar11 = **(long **)(lVar8 + 8);
    iVar4 = *(int *)(lVar11 + 0x30);
    if (iVar4 == 3) {
      dVar18 = (double)*(long *)(lVar11 + 0x28);
    }
    else if (iVar4 == 4) {
      dVar18 = (double)NEON_ucvtf(*(undefined8 *)(lVar11 + 0x28));
    }
    else if (iVar4 == 5) {
      dVar18 = *(double *)(lVar11 + 0x28);
    }
    dVar19 = dVar19 * 0.5;
    dVar18 = dVar18 * 0.5;
    lVar8 = **(long **)(lVar8 + 8);
    iVar4 = *(int *)(lVar8 + 0x50);
    if (iVar4 == 3) {
      dVar20 = (double)*(long *)(lVar8 + 0x48);
    }
    else if (iVar4 == 4) {
      dVar20 = (double)NEON_ucvtf(*(undefined8 *)(lVar8 + 0x48));
    }
    else {
      dVar20 = 0.0;
      if (iVar4 == 5) {
        dVar20 = *(double *)(lVar8 + 0x48);
      }
    }
  }
  local_b0 = (double *)0x0;
  local_a8 = (double *)0x0;
  local_a0 = (double *)0x0;
  lVar8 = FUN_002fbff8(PTR_kSurfaceTypeAttributesMap_00522f00,param_3);
  dVar7 = _UNK_0020f3f8;
  pvVar16 = _DAT_0020f3f0;
  if (*(uint *)(lVar8 + 0x18) < 5) {
    pvVar21 = (void *)(dVar20 * 0.5);
    switch(*(uint *)(lVar8 + 0x18)) {
    case 0:
      local_98 = -dVar19;
      dVar20 = -dVar18;
      dStack_80 = _UNK_0020f3f8;
      local_88 = _DAT_0020f3f0;
      if (local_a8 < local_a0) {
        local_a8[1] = dVar20;
        *local_a8 = local_98;
        local_a8[3] = dVar7;
        local_a8[2] = (double)pvVar16;
        local_a8 = local_a8 + 4;
      }
      else {
        dStack_90 = dVar20;
        FUN_002fc0ac(&local_b0,&local_98);
      }
      dStack_80 = dVar7;
      local_88 = pvVar16;
      if (local_a8 < local_a0) {
        local_a8[1] = dVar20;
        *local_a8 = dVar19;
        local_a8[3] = dVar7;
        local_a8[2] = (double)pvVar16;
        local_a8 = local_a8 + 4;
        local_98 = dVar19;
        dStack_90 = dVar20;
      }
      else {
        local_98 = dVar19;
        dStack_90 = dVar20;
        FUN_002fc0ac(&local_b0,&local_98);
      }
      dVar18 = dVar18 + dVar18;
      goto LAB_002fa1f4;
    case 1:
      local_98 = -dVar19;
      dStack_90 = -dVar18;
      dStack_80 = _UNK_0020f3f8;
      local_88 = _DAT_0020f3f0;
      if (local_a8 < local_a0) {
        local_a8[1] = dStack_90;
        *local_a8 = local_98;
        local_a8[3] = dVar7;
        local_a8[2] = (double)pvVar16;
        local_a8 = local_a8 + 4;
      }
      else {
        FUN_002fc0ac(&local_b0,&local_98);
      }
      dStack_80 = dVar7;
      local_88 = pvVar16;
      if (local_a8 < local_a0) {
        local_a8[1] = dVar18;
        *local_a8 = dVar19;
        local_a8[3] = dVar7;
        local_a8[2] = (double)pvVar16;
        local_a8 = local_a8 + 4;
        local_98 = dVar19;
        dStack_90 = dVar18;
      }
      else {
        local_98 = dVar19;
        dStack_90 = dVar18;
        FUN_002fc0ac(&local_b0,&local_98);
      }
      goto LAB_002fa1fc;
    case 2:
      dVar20 = -dVar19;
      dStack_90 = -dVar18;
      dStack_80 = 1.0;
      if (local_a8 < local_a0) {
        local_a8[1] = dStack_90;
        *local_a8 = dVar20;
        local_a8[3] = 1.0;
        local_a8[2] = (double)pvVar21;
        local_a8 = local_a8 + 4;
      }
      else {
        local_98 = dVar20;
        local_88 = pvVar21;
        FUN_002fc0ac(&local_b0,&local_98);
      }
      dStack_80 = 1.0;
      if (local_a8 < local_a0) {
        local_a8[1] = dVar18;
        *local_a8 = dVar20;
        local_a8[3] = 1.0;
        local_a8[2] = (double)pvVar21;
        local_a8 = local_a8 + 4;
      }
      else {
        local_98 = dVar20;
        dStack_90 = dVar18;
        local_88 = pvVar21;
        FUN_002fc0ac(&local_b0,&local_98);
      }
      dStack_80 = 1.0;
      if (local_a8 < local_a0) {
        local_a8[1] = dVar18;
        *local_a8 = dVar19;
        local_a8[3] = 1.0;
        local_a8[2] = (double)pvVar21;
        local_a8 = local_a8 + 4;
      }
      else {
        local_98 = dVar19;
        dStack_90 = dVar18;
        local_88 = pvVar21;
        FUN_002fc0ac(&local_b0,&local_98);
      }
      local_88 = (void *)-(double)pvVar21;
      dStack_80 = 1.0;
      if (local_a8 < local_a0) {
LAB_002fa1cc:
        dStack_80 = 1.0;
        local_a8[1] = dVar18;
        *local_a8 = dVar19;
        local_a8[3] = 1.0;
        local_a8[2] = (double)local_88;
        local_a8 = local_a8 + 4;
        local_98 = dVar19;
        dStack_90 = dVar18;
      }
      else {
        local_98 = dVar19;
        dStack_90 = dVar18;
        FUN_002fc0ac(&local_b0,&local_98);
      }
      break;
    case 3:
      goto switchD_002f9f0c_caseD_3;
    case 4:
      local_98 = -dVar19;
      dStack_80 = 1.0;
      if (local_a8 < local_a0) {
        local_a8[1] = dVar18;
        *local_a8 = local_98;
        local_a8[3] = 1.0;
        local_a8[2] = (double)pvVar21;
        local_a8 = local_a8 + 4;
      }
      else {
        dStack_90 = dVar18;
        local_88 = pvVar21;
        FUN_002fc0ac(&local_b0,&local_98);
      }
      dStack_80 = 1.0;
      local_88 = pvVar21;
      if (local_a8 < local_a0) goto LAB_002fa1cc;
      local_98 = dVar19;
      dStack_90 = dVar18;
      FUN_002fc0ac(&local_b0,&local_98);
    }
    dVar18 = (double)pvVar21 + (double)pvVar21;
LAB_002fa1f4:
    *(float *)(param_3 + 0x38) = (float)dVar18;
LAB_002fa1fc:
    pdVar10 = local_a8;
    if (local_a8 != local_b0) {
      uVar17 = 0;
      do {
        lVar8 = 0;
        local_98 = 0.0;
        dStack_90 = (double)((ulong)dStack_90 & 0xffffffff00000000);
        do {
          lVar11 = 0;
          pdVar12 = local_b0 + uVar17 * 4;
          do {
            dVar18 = 0.0;
            if ((*(int *)(lVar9 + 0x10) - 7U < 2) && (lVar8 + lVar11 < (long)*(int *)(lVar9 + 0x18))
               ) {
              uVar1 = (int)lVar8 + (int)lVar11;
              uVar5 = uVar1 >> 4;
              uVar3 = 0;
              if (uVar5 != 0) {
                uVar3 = 0x20 - (int)LZCOUNT(uVar5);
              }
              lVar13 = *(long *)(*(long *)(lVar9 + 8) + (ulong)uVar3 * 8);
              iVar4 = 0;
              if (uVar3 != 0) {
                iVar4 = -0x10 << (ulong)(uVar3 - 1 & 0x1f);
              }
              if (lVar13 != 0) {
                lVar14 = (long)(int)(uVar1 + iVar4);
                lVar2 = lVar13 + lVar14 * 0x20;
                iVar4 = *(int *)(lVar2 + 0x10);
                if (iVar4 == 3) {
                  dVar18 = (double)*(long *)(lVar2 + 8);
                }
                else if (iVar4 == 4) {
                  dVar18 = (double)NEON_ucvtf(*(undefined8 *)(lVar13 + lVar14 * 0x20 + 8));
                }
                else if (iVar4 == 5) {
                  dVar18 = *(double *)(lVar13 + lVar14 * 0x20 + 8);
                }
              }
            }
            lVar11 = lVar11 + 4;
            *(float *)((long)&local_98 + lVar8 * 4) =
                 (float)((double)*(float *)((long)&local_98 + lVar8 * 4) + *pdVar12 * dVar18);
            pdVar12 = pdVar12 + 1;
          } while (lVar11 != 0x10);
          lVar8 = lVar8 + 1;
        } while (lVar8 != 3);
        pdVar12 = *(double **)(param_3 + 0x10);
        if (pdVar12 == *(double **)(param_3 + 0x18)) {
          FUN_002ce73c(param_3 + 8,&local_98);
        }
        else {
          *(undefined4 *)(pdVar12 + 1) = dStack_90._0_4_;
          *pdVar12 = local_98;
          *(long *)(param_3 + 0x10) = (long)pdVar12 + 0xc;
        }
        uVar17 = uVar17 + 1;
        pdVar10 = local_b0;
      } while (uVar17 < (ulong)((long)local_a8 - (long)local_b0 >> 5));
    }
    uVar15 = 1;
    pdVar12 = local_a8;
  }
  else {
switchD_002f9f0c_caseD_3:
    local_c0 = 
    "bool OVR::Guardian::GuardianDataInjectionMgr::ParseAndTransformSurfaceDataFromJson(const ksJson *, OVR::Guardian::SurfaceData &)"
    ;
    uStack_b8 = 0x80;
    auVar22 = FUN_002e2f90(&local_c0);
    dVar18 = auVar22._8_8_;
    if (0xffffffffffffffef < (ulong)dVar18) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if ((ulong)dVar18 < 0x17) {
      pvVar16 = (void *)((ulong)&local_98 | 1);
      local_98 = (double)CONCAT71(local_98._1_7_,(char)(auVar22._8_4_ << 1));
      if (dVar18 != 0.0) goto LAB_002fa380;
    }
    else {
      uVar17 = (long)dVar18 + 0x10U & 0xfffffffffffffff0;
      pvVar16 = operator_new(uVar17);
      local_98 = (double)(uVar17 | 1);
      dStack_90 = dVar18;
      local_88 = pvVar16;
LAB_002fa380:
      memcpy(pvVar16,auVar22._0_8_,(size_t)dVar18);
    }
    *(undefined1 *)((long)pvVar16 + (long)dVar18) = 0;
    pvVar16 = (void *)((ulong)&local_98 | 1);
    if (((ulong)local_98 & 1) != 0) {
      pvVar16 = local_88;
    }
    FUN_002d140c(5,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianDataInjectionMgr.cpp"
                 ,"[%s] No corresponding surface type to transform",pvVar16);
    if (((ulong)local_98 & 1) != 0) {
      operator_delete(local_88);
    }
    uVar15 = 0;
    pdVar10 = local_b0;
    pdVar12 = local_a8;
  }
  local_a8 = pdVar10;
  if (local_a8 != (double *)0x0) {
    operator_delete(local_a8);
    pdVar12 = local_a8;
  }
LAB_002f9d94:
  local_a8 = pdVar12;
  if (*(long *)(lVar6 + 0x28) == local_78) {
    return uVar15;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

