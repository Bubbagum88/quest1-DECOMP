// libguardian.so  00347718  depth=0
// calls FUN_002cda18
// calls FUN_002d7dd8
// calls FUN_00305930
// calls FUN_00305bb4
// calls FUN_003490bc
// calls FUN_0034938c
// calls FUN_003cd278
// refs "GuardianRender::UpdateGuardianPolygons"
// refs "GuardianRender::UpdateRenderState"
// refs "MrFreespaceSetGuardianBoundary failed, error code: %d"
// refs "MrFreespaceSetGuardianBoundary"
// refs "MrFreespaceSetGuardianBoundary(nullptr) failed, error code: %d"
// refs "MrFreespaceSetGuardianBoundary: only %d out of %d points accepted"
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp"

void FUN_00347718(long param_1,int *param_2)

{
  long *plVar1;
  ulong *puVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  char cVar6;
  long lVar7;
  bool bVar8;
  bool bVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  undefined8 uVar13;
  ulong uVar14;
  void *pvVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  undefined4 *puVar20;
  long lVar21;
  long lVar22;
  int iVar23;
  int *piVar24;
  long lVar25;
  undefined4 *puVar26;
  long *plVar27;
  long lVar28;
  float fVar29;
  double dVar30;
  float fVar31;
  undefined8 *puVar32;
  undefined8 *puVar33;
  undefined4 uVar34;
  float *local_170;
  float *local_168;
  float *pfStack_160;
  float local_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  float local_148;
  undefined8 local_140;
  undefined8 *puStack_138;
  undefined8 *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined4 *puStack_f8;
  undefined8 local_f0;
  undefined8 *puStack_e8;
  undefined8 *local_e0;
  undefined8 uStack_d8;
  undefined8 *local_c0;
  undefined8 uStack_b8;
  undefined8 *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long local_80;
  
  lVar7 = tpidr_el0;
  local_80 = *(long *)(lVar7 + 0x28);
  plVar27 = (long *)(param_1 + 0x1a8b0);
  uVar12 = ATrace_isEnabled();
  if ((uVar12 & 1) != 0) {
    ATrace_beginSection("GuardianRender::UpdateRenderState");
  }
  iVar11 = *param_2;
  cVar5 = *(char *)((long)param_2 + 0xc47f);
  cVar6 = *(char *)((long)param_2 + 0xc481);
  if ((iVar11 == *(int *)(param_1 + 0x1a878)) && ((*(byte *)(param_1 + 0x1a6f9) & 1) == 0)) {
    bVar9 = false;
    bVar8 = false;
  }
  else {
    bVar9 = false;
    *(undefined4 *)(param_1 + 0x1a6f9) = 0;
    if (cVar5 == '\0' && cVar6 != '\0') {
      fVar29 = (float)param_2[0x3105] - *(float *)(param_1 + 0x1a8f8);
      fVar31 = (float)param_2[0x3107] - *(float *)(param_1 + 0x1a900);
      if ((3.0 - *(float *)(param_1 + 0x1a904) <= SQRT(fVar29 * fVar29 + 0.0 + fVar31 * fVar31)) ||
         (dVar30 = (double)FUN_003e1e78(), 1.0 < dVar30 - (double)*(float *)(param_1 + 0x1a908))) {
        dVar30 = (double)FUN_003e1e78();
        *(float *)(param_1 + 0x1a908) = (float)dVar30;
        bVar9 = true;
      }
      else {
        bVar9 = false;
      }
    }
    uVar10 = ATrace_isEnabled();
    if ((uVar10 & 1) != 0) {
      ATrace_beginSection("GuardianRender::UpdateGuardianPolygons");
    }
    FUN_002e53c8(plVar27);
    FUN_002e53c8();
    FUN_002cec8c(&local_c0,param_2 + 0x3108);
    uStack_b8 = (undefined8 *)CONCAT44(param_2[0x310c],(undefined4)uStack_b8);
    uStack_a8 = CONCAT44(param_2[0x310d],(undefined4)uStack_a8);
    uStack_98 = CONCAT44(param_2[0x310e],(undefined4)uStack_98);
    puStack_138 = uStack_b8;
    local_140 = local_c0;
    uStack_128 = uStack_a8;
    local_130 = local_b0;
    uStack_118 = uStack_98;
    local_120 = local_a0;
    uStack_108 = uStack_88;
    uStack_110 = uStack_90;
    puVar32 = local_c0;
    puVar33 = local_b0;
    FUN_003493f4(&local_100,&local_140);
    if (0 < param_2[4]) {
      lVar25 = 0;
      iVar23 = 0;
      do {
        local_c0 = (undefined8 *)0x0;
        uStack_b8 = (undefined8 *)0x0;
        local_b0 = (undefined8 *)0x0;
        FUN_0031a420(plVar27,&local_c0);
        if (local_c0 != (undefined8 *)0x0) {
          uStack_b8 = local_c0;
          operator_delete(local_c0);
        }
        local_c0 = (undefined8 *)0x0;
        uStack_b8 = (undefined8 *)0x0;
        local_b0 = (undefined8 *)0x0;
        FUN_0031a420(param_1 + 0x1a8c8,&local_c0);
        if (local_c0 != (undefined8 *)0x0) {
          uStack_b8 = local_c0;
          operator_delete(local_c0);
        }
        iVar16 = param_2[lVar25 + 0x85];
        if (0 < iVar16) {
          lVar3 = *plVar27;
          lVar4 = *(long *)(param_1 + 0x1a8c8);
          lVar28 = 0;
          lVar17 = (*(long *)(param_1 + 0x1a8b8) - lVar3 >> 3) * -0x5555555555555555 + -1;
          lVar18 = lVar3 + lVar17 * 0x18;
          plVar1 = (long *)(lVar18 + 8);
          lVar21 = (*(long *)(param_1 + 0x1a8d0) - lVar4 >> 3) * -0x5555555555555555 + -1;
          lVar22 = lVar4 + lVar21 * 0x18;
          puVar2 = (ulong *)(lVar22 + 8);
          piVar24 = param_2 + (long)iVar23 * 3 + 0x105;
          do {
            local_c0 = *(undefined8 **)piVar24;
            uStack_b8 = (undefined8 *)CONCAT44(uStack_b8._4_4_,piVar24[2]);
            puVar19 = (undefined8 *)*plVar1;
            if (puVar19 == *(undefined8 **)(lVar18 + 0x10)) {
              FUN_002ce73c(lVar3 + lVar17 * 0x18,&local_c0);
            }
            else {
              *(int *)(puVar19 + 1) = piVar24[2];
              *puVar19 = local_c0;
              *plVar1 = (long)puVar19 + 0xc;
            }
            uVar34 = FUN_002e4894(&local_100,&local_c0);
            local_140 = (undefined8 *)CONCAT44((int)puVar32,uVar34);
            puStack_138 = (undefined8 *)CONCAT44(puStack_138._4_4_,(int)puVar33);
            puVar19 = (undefined8 *)*puVar2;
            if (puVar19 < *(undefined8 **)(lVar22 + 0x10)) {
              *(int *)(puVar19 + 1) = (int)puVar33;
              *puVar19 = local_140;
              *puVar2 = (long)puVar19 + 0xc;
            }
            else {
              FUN_002d9200(lVar4 + lVar21 * 0x18,&local_140);
            }
            iVar16 = param_2[lVar25 + 0x85];
            lVar28 = lVar28 + 1;
            piVar24 = piVar24 + 3;
          } while (lVar28 < iVar16);
        }
        lVar25 = lVar25 + 1;
        iVar23 = iVar16 + iVar23;
      } while (lVar25 < param_2[4]);
    }
    if ((uVar10 & 1) != 0) {
      ATrace_endSection();
    }
    FUN_003490bc(param_2[1],param_2[3],(float)bVar9,param_1);
    FUN_0034938c(param_1);
    FUN_00305bb4(param_1 + 0x20,param_2 + 1,param_1 + 0x1a8c8);
    FUN_002da95c(param_1 + 0xdd8);
    if (*(char *)((long)param_2 + 0xc482) == '\0') {
      uVar10 = param_2[0x3122];
      if ((-1 < (int)uVar10) &&
         ((int)uVar10 <
          (int)((ulong)(*(long *)(param_1 + 0x1a8d0) - *(long *)(param_1 + 0x1a8c8)) >> 3) *
          -0x55555555)) {
        FUN_003cd278(param_1 + 0xda8,*(long *)(param_1 + 0x1a8c8) + (ulong)uVar10 * 0x18);
      }
    }
    uVar14 = (**(code **)(**(long **)(param_1 + 0x1900) + 600))();
    if ((uVar14 & 1) != 0) {
      (**(code **)(**(long **)(param_1 + 0x1900) + 0x88))(*(long **)(param_1 + 0x1900),0x14,0x14);
    }
    (**(code **)(**(long **)(param_1 + 0x1900) + 0x80))();
    bVar8 = true;
    *(int *)(param_1 + 0x1a878) = iVar11;
  }
  iVar11 = param_2[0x3123];
  if (iVar11 != *(int *)(param_1 + 0x1a87c)) {
    (**(code **)**(undefined8 **)(param_1 + 0x1918))
              (*(undefined8 **)(param_1 + 0x1918),param_2 + 0x3124);
    *(int *)(param_1 + 0x1a87c) = iVar11;
  }
  local_140 = (undefined8 *)0x0;
  puStack_138 = (undefined8 *)0x0;
  local_130 = (undefined8 *)0x0;
  uVar13 = FUN_002cd194();
  FUN_003494a0(uVar13,&local_140);
  FUN_002cda18(param_1 + 0x1780,&local_140);
  uVar14 = FUN_002fcfc0();
  if ((uVar14 & 1) != 0) {
    FUN_00317c04(&local_c0,*(undefined8 *)(param_1 + 0x1a5c8),
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",0x6af);
    local_100 = (undefined4 *)0x0;
    puStack_f8 = (undefined4 *)0x0;
    local_f0 = 0;
    uVar13 = FUN_002d4c9c();
    FUN_002d6d04(uVar13,&local_100);
    uVar13 = FUN_002cf1fc();
    FUN_002d0428(uVar13,&local_100);
    FUN_002d7dd8(param_1 + 0x1640,uStack_b8,*(undefined8 *)(param_1 + 0x1a5d0),&local_100);
    FUN_0034d90c(&local_100);
    FUN_00317c80(&local_c0);
  }
  FUN_00305930(param_1 + 0x20,param_1 + 0x1a8c8);
  if (!bVar8) goto LAB_00348024;
  uVar10 = FUN_0034536c(param_1);
  if (bVar9 || (uVar10 & 1) != 0) {
    uVar14 = FUN_0034536c(param_1);
    if ((uVar14 & 1) == 0) {
      plVar27 = (long *)(param_1 + 0x1a8e0);
    }
    else {
      plVar27 = (long *)(*plVar27 + (long)param_2[0x3122] * 0x18);
    }
    uStack_a8 = 0;
    local_b0 = (undefined8 *)0x0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_b8 = (undefined8 *)0x0;
    local_c0 = (undefined8 *)0x0;
    local_154 = *(float *)(param_1 + 0x1a930) / 3.0;
    if (*(float *)(param_1 + 0x1a930) <= 0.0) {
      local_154 = DAT_002335b8;
    }
    FUN_0034bb44(&local_c0,(plVar27[1] - *plVar27 >> 2) * -0x5555555555555555 + 1);
    puVar20 = (undefined4 *)plVar27[1];
    if (puVar20 != (undefined4 *)*plVar27) {
      lVar25 = 0;
      uVar14 = 0;
      puVar20 = (undefined4 *)*plVar27;
      do {
        local_100 = (undefined4 *)
                    CONCAT44(((undefined4 *)((long)puVar20 + lVar25))[2],
                             *(undefined4 *)((long)puVar20 + lVar25));
        if (uStack_b8 == local_b0) {
          FUN_0034bd68(&local_c0,&local_100);
        }
        else {
          *uStack_b8 = local_100;
          uStack_b8 = uStack_b8 + 1;
        }
        puVar20 = (undefined4 *)*plVar27;
        uVar14 = uVar14 + 1;
        lVar25 = lVar25 + 0xc;
      } while (uVar14 < (ulong)((plVar27[1] - (long)puVar20 >> 2) * -0x5555555555555555));
    }
    local_100 = (undefined4 *)CONCAT44(puVar20[2],*puVar20);
    if (uStack_b8 == local_b0) {
      FUN_0034bd68(&local_c0,&local_100);
    }
    else {
      *uStack_b8 = local_100;
      uStack_b8 = uStack_b8 + 1;
    }
    puStack_e8 = (undefined8 *)0x0;
    local_f0 = 0;
    uStack_d8 = 0;
    local_e0 = (undefined8 *)0x0;
    puStack_f8 = (undefined4 *)0x0;
    local_100 = (undefined4 *)0x0;
    FUN_0034bebc(&local_c0,&local_100,&local_154,&local_150);
    puVar32 = puStack_e8;
    puVar33 = local_e0;
    while (puVar19 = puVar33, puVar19 != puVar32) {
      puVar33 = puVar19 + -3;
      pvVar15 = (void *)*puVar33;
      if (pvVar15 != (void *)0x0) {
        puVar19[-2] = pvVar15;
        operator_delete(pvVar15);
      }
    }
    local_e0 = puVar32;
    FUN_0034cbb8(uStack_a8,local_a0,&puStack_e8,&local_154,&local_150);
    local_168 = (float *)0x0;
    pfStack_160 = (float *)0x0;
    local_170 = (float *)0x0;
    FUN_0034bc54(&local_170,(long)puStack_f8 - (long)local_100 >> 3);
    puVar20 = puStack_f8;
    if (local_100 != puStack_f8) {
      uVar34 = *(undefined4 *)(*plVar27 + 4);
      puVar26 = local_100;
      do {
        local_150 = *puVar26;
        local_148 = (float)puVar26[1];
        uStack_14c = uVar34;
        if (local_168 < pfStack_160) {
          local_168[2] = local_148;
          *(ulong *)local_168 = CONCAT44(uVar34,local_150);
          local_168 = local_168 + 3;
        }
        else {
          FUN_002d9200(&local_170,&local_150);
        }
        puVar26 = puVar26 + 2;
      } while (puVar26 != puVar20);
    }
    FUN_002e5390(&puStack_e8);
    if (local_100 != (undefined4 *)0x0) {
      puStack_f8 = local_100;
      operator_delete(local_100);
    }
    FUN_002e5390(&uStack_a8);
    if (local_c0 != (undefined8 *)0x0) {
      uStack_b8 = local_c0;
      operator_delete(local_c0);
    }
    if (*(long *)(param_1 + 0x1a818) == 0) {
      uVar10 = 0;
    }
    else {
      uVar14 = ATrace_isEnabled();
      if ((uVar14 & 1) != 0) {
        ATrace_beginSection("MrFreespaceSetGuardianBoundary");
      }
      local_c0 = (undefined8 *)((ulong)local_c0 & 0xffffffff00000000);
      iVar11 = (int)((ulong)((long)local_168 - (long)local_170) >> 2) * -0x55555555;
      uVar10 = MrFreespaceSetGuardianBoundary
                         (*(MrFreespaceFeature_T **)(param_1 + 0x1a818),iVar11,local_170,
                          (int *)&local_c0);
      if ((int)uVar10 < 0) {
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "MrFreespaceSetGuardianBoundary failed, error code: %d",uVar10);
      }
      else if ((int)local_c0 != iVar11) {
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "MrFreespaceSetGuardianBoundary: only %d out of %d points accepted",
                     (ulong)local_c0 & 0xffffffff,iVar11);
      }
      uVar10 = ~uVar10 >> 0x1f;
      if ((uVar14 & 1) != 0) {
        ATrace_endSection();
      }
    }
    if (local_170 != (float *)0x0) {
      local_168 = local_170;
      operator_delete(local_170);
    }
    if (uVar10 == 0) goto LAB_00348024;
  }
  else {
    if (*(long *)(param_1 + 0x1a818) == 0) goto LAB_00348024;
    uVar14 = ATrace_isEnabled();
    if ((uVar14 & 1) != 0) {
      ATrace_beginSection("MrFreespaceSetGuardianBoundary");
    }
    iVar11 = MrFreespaceSetGuardianBoundary
                       (*(MrFreespaceFeature_T **)(param_1 + 0x1a818),0,(float *)0x0,(int *)0x0);
    if (iVar11 < 0) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "MrFreespaceSetGuardianBoundary(nullptr) failed, error code: %d",iVar11);
    }
    if ((uVar14 & 1) != 0) {
      ATrace_endSection();
    }
    if (iVar11 < 0) goto LAB_00348024;
  }
  uVar14 = ATrace_isEnabled();
  if ((uVar14 & 1) != 0) {
    ATrace_beginSection("SendPlayspaceScanRenderingTelemetry");
  }
  FUN_0033fb0c(*(undefined8 *)(param_1 + 0x1638));
  if ((uVar14 & 1) != 0) {
    ATrace_endSection();
  }
LAB_00348024:
  FUN_0034d898(&local_140);
  if ((uVar12 & 1) != 0) {
    ATrace_endSection();
  }
  if (*(long *)(lVar7 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

