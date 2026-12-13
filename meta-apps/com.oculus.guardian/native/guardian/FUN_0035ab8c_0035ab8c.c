// libguardian.so  0035ab8c  depth=0
// calls FUN_0038701c
// refs "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation.ogg"
// refs "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation_Complete.ogg"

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
    uVar9 = DAT_0020f9c8;
    if ((uVar12 & 1) == 0) {
      if (uVar3 < 3) {
        puVar6 = (undefined8 *)(param_4[0x6b] + uVar4 * 0xc);
        *(undefined4 *)(puVar6 + 1) = 0;
        *puVar6 = uVar9;
        puVar6 = (undefined8 *)(param_4[0x6b] + (ulong)(uVar3 - 2) * 0xc);
        *puVar6 = uVar9;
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
      if (DAT_00233614 <= fVar15 * fVar15 + fVar21 * fVar21 + fVar16 * fVar16) {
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

