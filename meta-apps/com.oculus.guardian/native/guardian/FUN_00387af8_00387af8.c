// libguardian.so  00387af8  depth=0
// calls FUN_00387f94
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp"
// refs "static void OVR::Guardian::GuardianSurfaceHelper::GenerateFloorAndCeilingPoints(const std::vector<std::vector<Vector3f>> &, const float &, std::vector<Vector3f> &, std::vector<Vector3f> &)"

void FUN_00387af8(long *param_1,float *param_2,ulong *param_3,ulong *param_4)

{
  long *plVar1;
  long lVar2;
  float fVar3;
  undefined8 *puVar4;
  float *pfVar5;
  undefined8 uVar6;
  long lVar7;
  void *pvVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
  undefined8 *local_98;
  undefined8 *local_90;
  void *pvStack_88;
  ulong local_80;
  char *local_78;
  undefined8 local_70;
  long local_68;
  
  fVar3 = DAT_00233568;
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar7 = *param_1;
  if (lVar7 != param_1[1]) {
    do {
      FUN_002ce240(&local_98,lVar7);
      if ((ulong)(((long)local_90 - (long)local_98 >> 2) * -0x5555555555555555) < 2) {
LAB_00387ce0:
        if (local_98 != (undefined8 *)0x0) goto LAB_00387ce4;
      }
      else {
        puVar4 = (undefined8 *)param_3[1];
        if (puVar4 == (undefined8 *)param_3[2]) {
          FUN_002ce73c(param_3);
        }
        else {
          uVar6 = *local_98;
          *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(local_98 + 1);
          *puVar4 = uVar6;
          param_3[1] = (long)puVar4 + 0xc;
        }
        local_78 = (char *)CONCAT44((float)((ulong)*local_98 >> 0x20) + *param_2,
                                    (float)*local_98 + 0.0);
        local_70 = CONCAT44(local_70._4_4_,*(float *)(local_98 + 1) + 0.0);
        puVar4 = (undefined8 *)param_4[1];
        if (puVar4 < (undefined8 *)param_4[2]) {
          *(float *)(puVar4 + 1) = *(float *)(local_98 + 1) + 0.0;
          *puVar4 = local_78;
          param_4[1] = (long)puVar4 + 0xc;
        }
        else {
          FUN_002d9200(param_4,&local_78);
        }
        plVar1 = (long *)*param_1;
        if ((long *)(lVar7 + 0x18) != (long *)param_1[1]) {
          plVar1 = (long *)(lVar7 + 0x18);
        }
        pfVar5 = (float *)((long)local_98 + 0xc);
        uVar6 = *(undefined8 *)((float *)*plVar1 + 1);
        fVar10 = (float)local_98[2] - (float)uVar6;
        fVar11 = (float)((ulong)local_98[2] >> 0x20) - (float)((ulong)uVar6 >> 0x20);
        fVar9 = *pfVar5 - *(float *)*plVar1;
        if (fVar3 < SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11)) {
          puVar4 = (undefined8 *)param_3[1];
          if (puVar4 == (undefined8 *)param_3[2]) {
            FUN_002ce73c(param_3,pfVar5);
          }
          else {
            uVar6 = *(undefined8 *)pfVar5;
            *(undefined4 *)(puVar4 + 1) = *(undefined4 *)((long)local_98 + 0x14);
            *puVar4 = uVar6;
            param_3[1] = (long)puVar4 + 0xc;
          }
          local_78 = (char *)CONCAT44((float)((ulong)*(undefined8 *)((long)local_98 + 0xc) >> 0x20)
                                      + *param_2,(float)*(undefined8 *)((long)local_98 + 0xc) + 0.0)
          ;
          fVar9 = *(float *)((long)local_98 + 0x14) + 0.0;
          local_70 = CONCAT44(local_70._4_4_,fVar9);
          puVar4 = (undefined8 *)param_4[1];
          if (puVar4 < (undefined8 *)param_4[2]) {
            *(float *)(puVar4 + 1) = fVar9;
            *puVar4 = local_78;
            param_4[1] = (long)puVar4 + 0xc;
          }
          else {
            FUN_002d9200(param_4,&local_78);
          }
          goto LAB_00387ce0;
        }
LAB_00387ce4:
        local_90 = local_98;
        operator_delete(local_98);
      }
      lVar7 = lVar7 + 0x18;
    } while (lVar7 != param_1[1]);
  }
  if (2 < (ulong)(((long)(param_3[1] - *param_3) >> 2) * -0x5555555555555555)) {
    local_78 = 
    "static void OVR::Guardian::GuardianSurfaceHelper::GenerateFloorAndCeilingPoints(const std::vector<std::vector<Vector3f>> &, const float &, std::vector<Vector3f> &, std::vector<Vector3f> &)"
    ;
    local_70 = 0xbc;
    auVar12 = FUN_002e2f90(&local_78);
    puVar4 = auVar12._8_8_;
    if ((undefined8 *)0xffffffffffffffef < puVar4) goto LAB_00387f48;
    if (puVar4 < (undefined8 *)0x17) {
      pvVar8 = (void *)((ulong)&local_98 | 1);
      local_98 = (undefined8 *)CONCAT71(local_98._1_7_,(char)(auVar12._8_4_ << 1));
      if (puVar4 != (undefined8 *)0x0) goto LAB_00387d88;
    }
    else {
      pvVar8 = operator_new((ulong)(puVar4 + 2) & 0xfffffffffffffff0);
      local_98 = (undefined8 *)((ulong)(puVar4 + 2) & 0xfffffffffffffff0 | 1);
      local_90 = puVar4;
      pvStack_88 = pvVar8;
LAB_00387d88:
      memcpy(pvVar8,auVar12._0_8_,(size_t)puVar4);
    }
    *(undefined1 *)((long)pvVar8 + (long)puVar4) = 0;
    pvVar8 = (void *)((ulong)&local_98 | 1);
    if (((ulong)local_98 & 1) != 0) {
      pvVar8 = pvStack_88;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
                 "[%s] Generate floor points",pvVar8);
    if (((ulong)local_98 & 1) != 0) {
      operator_delete(pvStack_88);
    }
    FUN_00387f94(&local_98,param_3);
    pvVar8 = (void *)*param_3;
    if (pvVar8 != (void *)0x0) {
      param_3[1] = (ulong)pvVar8;
      operator_delete(pvVar8);
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
    }
    param_3[1] = (ulong)pvStack_88;
    *param_3 = (ulong)local_90;
    param_3[2] = local_80;
  }
  if ((ulong)(((long)(param_4[1] - *param_4) >> 2) * -0x5555555555555555) < 3) goto LAB_00387f18;
  local_78 = 
  "static void OVR::Guardian::GuardianSurfaceHelper::GenerateFloorAndCeilingPoints(const std::vector<std::vector<Vector3f>> &, const float &, std::vector<Vector3f> &, std::vector<Vector3f> &)"
  ;
  local_70 = 0xbc;
  auVar12 = FUN_002e2f90(&local_78);
  puVar4 = auVar12._8_8_;
  if ((undefined8 *)0xffffffffffffffef < puVar4) {
LAB_00387f48:
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (puVar4 < (undefined8 *)0x17) {
    pvVar8 = (void *)((ulong)&local_98 | 1);
    local_98 = (undefined8 *)CONCAT71(local_98._1_7_,(char)(auVar12._8_4_ << 1));
    if (puVar4 != (undefined8 *)0x0) goto LAB_00387e90;
  }
  else {
    pvVar8 = operator_new((ulong)(puVar4 + 2) & 0xfffffffffffffff0);
    local_98 = (undefined8 *)((ulong)(puVar4 + 2) & 0xfffffffffffffff0 | 1);
    local_90 = puVar4;
    pvStack_88 = pvVar8;
LAB_00387e90:
    memcpy(pvVar8,auVar12._0_8_,(size_t)puVar4);
  }
  *(undefined1 *)((long)pvVar8 + (long)puVar4) = 0;
  pvVar8 = (void *)((ulong)&local_98 | 1);
  if (((ulong)local_98 & 1) != 0) {
    pvVar8 = pvStack_88;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
               "[%s] Generate ceiling points",pvVar8);
  if (((ulong)local_98 & 1) != 0) {
    operator_delete(pvStack_88);
  }
  FUN_00387f94(&local_98,param_4);
  pvVar8 = (void *)*param_4;
  if (pvVar8 != (void *)0x0) {
    param_4[1] = (ulong)pvVar8;
    operator_delete(pvVar8);
    *param_4 = 0;
    param_4[1] = 0;
    param_4[2] = 0;
  }
  param_4[1] = (ulong)pvStack_88;
  *param_4 = (ulong)local_90;
  param_4[2] = local_80;
LAB_00387f18:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

