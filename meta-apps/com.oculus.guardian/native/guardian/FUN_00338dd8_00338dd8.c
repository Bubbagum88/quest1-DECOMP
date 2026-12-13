// libguardian.so  00338dd8  depth=0
// calls FUN_0038701c
// calls FUN_00389604
// calls FUN_003899c0
// calls GetSurfaceTypeAttributes
// refs "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_ObjectCreation.ogg"
// refs "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_ObjectCreation_Complete.ogg"

void FUN_00338dd8(undefined1 param_1 [16],float param_2,float param_3,long *param_4,long param_5)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  void *local_248;
  void *local_240;
  undefined8 local_238;
  void *local_230;
  void *local_228;
  undefined8 local_220;
  undefined8 local_218;
  float local_210;
  void *local_208;
  void *local_200;
  undefined2 local_1f0;
  undefined1 local_1ee;
  undefined8 local_1ec;
  undefined8 uStack_1e4;
  undefined8 local_1dc;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined8 *local_1c0;
  undefined8 *puStack_1b8;
  undefined8 *local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined4 local_18c;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined1 local_fd;
  undefined1 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  long local_98;
  
  lVar2 = tpidr_el0;
  local_98 = *(long *)(lVar2 + 0x28);
  local_1f0 = 0;
  local_1ee = 0;
  uStack_1e4 = 0;
  local_1ec = 0;
  uStack_1d4 = 0;
  uStack_1d0 = 0;
  local_1dc = 0;
  uStack_1cc = 0;
  uStack_1c8 = 0;
  uVar21 = *(undefined4 *)(param_5 + 0x80);
  uVar20 = *(undefined4 *)(param_5 + 0x84);
  uVar19 = *(undefined4 *)(param_5 + 0x88);
  local_1c0 = (undefined8 *)0x0;
  puStack_1b8 = (undefined8 *)CONCAT44(puStack_1b8._4_4_,0xbf800000);
  fVar11 = (float)FUN_002d1ec8(param_5 + 0x1c,&local_1c0);
  *(undefined1 *)(param_4 + 0xae) = 1;
  uVar13 = *(undefined4 *)(param_4[0x95] + -4);
  *(undefined8 *)((long)param_4 + 0x564) = *(undefined8 *)(param_4[0x95] + -0xc);
  *(undefined4 *)((long)param_4 + 0x56c) = uVar13;
  fVar12 = SQRT(param_2 * param_2 + fVar11 * fVar11 + param_3 * param_3);
  fVar14 = 1.0 / fVar12;
  if (fVar12 == 0.0) {
    fVar14 = fVar12;
  }
  plVar1 = param_4 + 0x94;
  if (((*(char *)(param_5 + 0xdf) != '\0') || (*(char *)(param_5 + 0xe0) != '\0')) &&
     (uVar4 = (**(code **)(*(long *)param_4[1] + 0x78))(), (uVar4 & 1) == 0)) {
    iVar3 = (**(code **)(*param_4 + 0x50))(param_4);
    if ((iVar3 == 4) && (DAT_00233634 < *(float *)(param_4 + 0x8d))) {
      plVar10 = (long *)param_4[5];
      FUN_002ca5f0(&local_1c0,
                   "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_ObjectCreation_Complete.ogg"
                  );
      (**(code **)(*plVar10 + 0x30))(0x40000000,plVar10,&local_1c0);
      if (((ulong)local_1c0 & 1) != 0) {
        operator_delete(local_1b0);
      }
      FUN_002ce240(&local_208,plVar1);
      FUN_00389604(param_4 + 0x86,&local_208,param_5);
      if (local_208 != (void *)0x0) {
        local_200 = local_208;
        operator_delete(local_208);
      }
      uVar5 = 2;
      goto LAB_00339488;
    }
    iVar3 = (**(code **)(*param_4 + 0x50))(param_4);
    if (((iVar3 == 1) &&
        (uVar4 = (**(code **)(*(long *)param_4[6] + 0x20))((long *)param_4[6],&local_1f0,param_5),
        (uVar4 & 1) != 0)) ||
       ((iVar3 = (**(code **)(*param_4 + 0x50))(param_4), iVar3 == 2 &&
        (DAT_00233520 < *(float *)(*plVar1 + 0x10) - *(float *)(*plVar1 + 4))))) {
LAB_00339030:
      plVar10 = (long *)param_4[5];
      FUN_002ca5f0(&local_1c0,
                   "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_ObjectCreation.ogg"
                  );
      (**(code **)(*plVar10 + 0x30))(0x40000000,plVar10,&local_1c0);
      if (((ulong)local_1c0 & 1) != 0) {
        operator_delete(local_1b0);
      }
      (**(code **)(*param_4 + 0x68))(param_4);
      plVar10 = (long *)param_4[2];
      uVar5 = 1;
    }
    else {
      iVar3 = (**(code **)(*param_4 + 0x50))(param_4);
      if (iVar3 == 3) {
        lVar6 = param_4[0x94];
        fVar12 = *(float *)(lVar6 + 0x18) - *(float *)(lVar6 + 0xc);
        fVar15 = (float)*(undefined8 *)(lVar6 + 0x1c) - (float)*(undefined8 *)(lVar6 + 0x10);
        fVar17 = (float)((ulong)*(undefined8 *)(lVar6 + 0x1c) >> 0x20) -
                 (float)((ulong)*(undefined8 *)(lVar6 + 0x10) >> 0x20);
        OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_1c0,(int)param_4[0x8c]);
        if (uStack_1a8._4_4_ < SQRT(fVar15 * fVar15 + fVar12 * fVar12 + fVar17 * fVar17))
        goto LAB_00339030;
      }
      if ((*(char *)(param_5 + 0xdd) == '\0') && (*(char *)(param_5 + 0xdc) == '\0'))
      goto LAB_003390ac;
      plVar10 = (long *)param_4[2];
      uVar5 = 0;
    }
    (**(code **)(*plVar10 + 0x400))(plVar10,uVar5);
  }
LAB_003390ac:
  fVar11 = fVar11 * fVar14;
  param_2 = param_2 * fVar14;
  param_3 = param_3 * fVar14;
  iVar3 = (**(code **)(*param_4 + 0x50))(param_4);
  if (iVar3 == 1) {
    local_218 = 0;
    local_210 = 0.0;
    uStack_1a8 = 0;
    local_1b0 = (undefined8 *)0x0;
    uStack_198 = 0;
    uStack_1a0 = 0;
    puStack_1b8 = (undefined8 *)0x0;
    local_1c0 = (undefined8 *)0x0;
    local_18c = 0xffffffff;
    local_fd = 0;
    uStack_180 = 0;
    local_188 = 0;
    uStack_170 = 0;
    local_178 = 0;
    uStack_160 = 0;
    local_168 = 0;
    uStack_150 = 0;
    local_158 = 0;
    uStack_140 = 0;
    local_148 = 0;
    uStack_130 = 0;
    local_138 = 0;
    uStack_120 = 0;
    local_128 = 0;
    local_f8 = 1;
    local_e8 = 0;
    uStack_e0 = 0;
    local_f0 = 0;
    uVar4 = (**(code **)(*(long *)param_4[2] + 0x298))
                      (uVar21,uVar20,uVar19,fVar11,param_2,param_3,(long *)param_4[2],param_4[0x94],
                       &local_218,&local_1c0,1);
    if ((uVar4 & 1) == 0) {
      uVar4 = (**(code **)(*(long *)param_4[6] + 0x20))((long *)param_4[6],&local_1f0,param_5);
      uVar5 = DAT_0020f9c8;
      if ((uVar4 & 1) == 0) {
        puVar9 = (undefined8 *)*plVar1;
        *(undefined4 *)(puVar9 + 1) = 0;
        *puVar9 = uVar5;
      }
      else {
        puVar9 = (undefined8 *)*plVar1;
        *(undefined4 *)(puVar9 + 1) = uStack_1c8;
        *puVar9 = CONCAT44(uStack_1cc,uStack_1d0);
      }
    }
    else {
      OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_d8,local_18c);
      if (local_d8._4_4_ == 2) {
        if (ABS(local_218._4_4_ + (float)local_218 * 0.0 + local_210 * 0.0) < 0.5) {
          uVar13 = (**(code **)(*(long *)param_4[2] + 0x170))();
          *(undefined4 *)(*plVar1 + 4) = uVar13;
        }
      }
    }
    FUN_00337bc8(&local_1c0);
  }
  else {
    iVar3 = (**(code **)(*param_4 + 0x50))(param_4);
    if (iVar3 == 2) {
      puVar7 = (undefined4 *)param_4[0x94];
      uVar16 = puVar7[1];
      uVar18 = puVar7[2];
      uVar13 = FUN_0038b230(*puVar7,uVar16,uVar18,uVar21,uVar20,uVar19);
      lVar6 = param_4[0x94];
      *(undefined4 *)(lVar6 + 0xc) = uVar13;
      *(undefined4 *)(lVar6 + 0x10) = uVar16;
      *(undefined4 *)(lVar6 + 0x14) = uVar18;
      local_1c0 = (undefined8 *)((ulong)local_1c0 & 0xffffffff00000000);
      (**(code **)(*(long *)param_4[2] + 0x3e0))((long *)param_4[2],&local_1c0);
      lVar6 = param_4[0x94];
      fVar14 = *(float *)(lVar6 + 0x10);
      if (local_1c0._0_4_ < fVar14) {
        *(float *)(lVar6 + 0x10) = local_1c0._0_4_;
        lVar6 = *plVar1;
        fVar14 = *(float *)(lVar6 + 0x10);
      }
      if (DAT_00233520 < fVar14 - *(float *)(lVar6 + 4)) {
LAB_00339344:
        (**(code **)(*(long *)param_4[2] + 0x400))((long *)param_4[2],1);
      }
    }
    else {
      iVar3 = (**(code **)(*param_4 + 0x50))(param_4);
      if (iVar3 == 3) {
        local_230 = (void *)0x0;
        local_228 = (void *)0x0;
        local_220 = 0;
        uVar4 = FUN_003894c8(*(undefined4 *)(*plVar1 + 0x10),uVar21,uVar20,uVar19,fVar11,param_2,
                             param_3,*plVar1 + 0x18,&local_230,0);
        if (local_230 != (void *)0x0) {
          local_228 = local_230;
          operator_delete(local_230);
        }
        if ((uVar4 & 1) == 0) {
          lVar6 = *plVar1;
          *(undefined8 *)(lVar6 + 0x18) = *(undefined8 *)(lVar6 + 0xc);
          *(undefined4 *)(lVar6 + 0x20) = *(undefined4 *)(lVar6 + 0x14);
        }
        lVar8 = param_4[0x94];
        lVar6 = param_4[0x8c];
        uStack_d0 = *(undefined4 *)(lVar8 + 0x14);
        local_d8 = *(undefined8 *)(lVar8 + 0xc);
        uStack_c4 = *(undefined4 *)(lVar8 + 0x20);
        uStack_cc = (undefined4)*(undefined8 *)(lVar8 + 0x18);
        uStack_c8 = (undefined4)((ulong)*(undefined8 *)(lVar8 + 0x18) >> 0x20);
        local_1c0 = operator_new(0x18);
        puStack_1b8 = local_1c0 + 3;
        local_1c0[1] = CONCAT44(uStack_cc,uStack_d0);
        *local_1c0 = local_d8;
        local_1c0[2] = CONCAT44(uStack_c4,uStack_c8);
        local_1b0 = puStack_1b8;
        uVar4 = FUN_0038701c((int)lVar6,&local_1c0);
        if (local_1c0 != (undefined8 *)0x0) {
          puStack_1b8 = local_1c0;
          operator_delete(local_1c0);
        }
        if ((uVar4 & 1) != 0) goto LAB_00339344;
      }
      else {
        iVar3 = (**(code **)(*param_4 + 0x50))(param_4);
        if (iVar3 == 4) {
          local_248 = (void *)0x0;
          local_240 = (void *)0x0;
          local_238 = 0;
          uVar4 = FUN_003894c8(*(undefined4 *)(*plVar1 + 0x10),uVar21,uVar20,uVar19,fVar11,param_2,
                               param_3,*plVar1 + 0x24,&local_248,0);
          if (local_248 != (void *)0x0) {
            local_240 = local_248;
            operator_delete(local_248);
          }
          if ((uVar4 & 1) == 0) {
            lVar6 = *plVar1;
            *(undefined8 *)(lVar6 + 0x24) = *(undefined8 *)(lVar6 + 0x18);
            *(undefined4 *)(lVar6 + 0x2c) = *(undefined4 *)(lVar6 + 0x20);
          }
          uVar13 = FUN_003899c0(plVar1);
          *(undefined4 *)(param_4 + 0x8d) = uVar13;
        }
      }
    }
  }
  if (*(char *)(param_5 + 0xe1) != '\0') {
    iVar3 = (**(code **)(*param_4 + 0x50))(param_4);
    if (iVar3 != 0) {
      param_4[0x95] = param_4[0x95] + -0xc;
    }
    iVar3 = (**(code **)(*param_4 + 0x50))(param_4);
    if (iVar3 == 0) {
      uVar5 = 1;
      goto LAB_00339488;
    }
  }
  uVar5 = 0;
LAB_00339488:
  if (*(long *)(lVar2 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}

