// libguardian.so  0035a184  depth=0
// calls FUN_0038701c
// refs "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation.ogg"
// refs "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation_Complete.ogg"
// refs "oculus_guardian_room_capture_surface_start_setup"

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
        uVar10 = DAT_0020f9c8;
        if ((uVar15 & 1) == 0) {
          puVar8 = (undefined8 *)param_4[0x6b];
          *(undefined4 *)(puVar8 + 1) = 0;
          *puVar8 = uVar10;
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
          if (DAT_00233614 <= fVar23 * fVar23 + fVar21 * fVar21 + fVar20 * fVar20) {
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

