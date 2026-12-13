// libguardian.so  0036667c  depth=0
// refs "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation.ogg"
// refs "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation_Complete.ogg"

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
          uVar3 = DAT_0020f9c8;
          if ((uVar4 & 1) == 0) {
            puVar8 = (undefined8 *)param_4[0x6b];
            *(undefined4 *)(puVar8 + 1) = 0;
            *puVar8 = uVar3;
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

