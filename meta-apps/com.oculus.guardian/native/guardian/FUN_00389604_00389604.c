// libguardian.so  00389604  depth=0
// calls FUN_00387300
// refs "[GuardianSurfaceHelper] Error : Wrong input vector size"
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp"

byte FUN_00389604(undefined8 *param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  byte bVar2;
  undefined8 *puVar3;
  float *pfVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 local_90;
  float local_88;
  undefined4 local_80;
  float fStack_7c;
  float local_78;
  undefined8 local_70;
  float local_68;
  float *local_60;
  float *local_58;
  float *local_50;
  undefined8 local_48;
  float local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2[1] - *param_2 == 0x30) {
    local_60 = (float *)0x0;
    local_58 = (float *)0x0;
    local_50 = (float *)0x0;
    FUN_002ce73c(&local_60,*param_2 + 0xc);
    if (local_58 == local_50) {
      FUN_002ce73c(&local_60);
    }
    else {
      uVar6 = *(undefined8 *)(*param_2 + 0x18);
      local_58[2] = *(float *)(*param_2 + 0x20);
      *(undefined8 *)local_58 = uVar6;
      local_58 = local_58 + 3;
    }
    bVar2 = FUN_00387300(param_3,&local_60);
    pfVar4 = local_60 + 3;
    pfVar7 = (float *)*param_2;
    fVar12 = (float)*(undefined8 *)(local_60 + 4) - (float)*(undefined8 *)(local_60 + 1);
    fVar13 = (float)((ulong)*(undefined8 *)(local_60 + 4) >> 0x20) -
             (float)((ulong)*(undefined8 *)(local_60 + 1) >> 0x20);
    fVar11 = *pfVar4 - *local_60;
    fVar14 = SQRT(fVar12 * fVar12 + fVar11 * fVar11 + fVar13 * fVar13);
    fVar9 = (float)*(undefined8 *)(pfVar7 + 9) - (float)*(undefined8 *)(pfVar7 + 6);
    fVar10 = (float)((ulong)*(undefined8 *)(pfVar7 + 9) >> 0x20) -
             (float)((ulong)*(undefined8 *)(pfVar7 + 6) >> 0x20);
    fVar8 = 1.0 / fVar14;
    if (fVar14 == 0.0) {
      fVar8 = fVar14;
    }
    fVar12 = fVar12 * fVar8 * 0.0;
    fVar14 = fVar12 - fVar13 * fVar8;
    fVar13 = fVar13 * fVar8 * 0.0 - fVar11 * fVar8 * 0.0;
    fVar12 = fVar11 * fVar8 - fVar12;
    fVar11 = SQRT(fVar14 * fVar14 + fVar13 * fVar13 + fVar12 * fVar12);
    fVar8 = 1.0 / fVar11;
    if (fVar11 == 0.0) {
      fVar8 = fVar11;
    }
    fVar11 = pfVar7[0xb] - pfVar7[8];
    if ((fVar9 * -fVar14 * fVar8 + fVar10 * -fVar13 * fVar8) - fVar8 * fVar12 * fVar11 < 0.0) {
      fVar8 = local_60[2];
      uVar6 = *(undefined8 *)local_60;
      bVar2 = 1;
      local_60[2] = local_60[5];
      *(undefined8 *)local_60 = *(undefined8 *)pfVar4;
      local_60[5] = fVar8;
      *(undefined8 *)pfVar4 = uVar6;
      pfVar7 = (float *)*param_2;
      fVar9 = (float)*(undefined8 *)(pfVar7 + 9) - (float)*(undefined8 *)(pfVar7 + 6);
      fVar10 = (float)((ulong)*(undefined8 *)(pfVar7 + 9) >> 0x20) -
               (float)((ulong)*(undefined8 *)(pfVar7 + 6) >> 0x20);
      fVar11 = pfVar7[0xb] - pfVar7[8];
    }
    fVar12 = pfVar7[1];
    fVar14 = pfVar7[4];
    uVar6 = *(undefined8 *)local_60;
    local_78 = local_60[2];
    fVar13 = fVar14 - fVar12;
    fVar15 = SQRT(fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11);
    local_70 = *(undefined8 *)(local_60 + 3);
    local_68 = local_60[5];
    local_48._0_4_ = (undefined4)uVar6;
    local_48._4_4_ = (float)((ulong)uVar6 >> 0x20);
    fVar8 = 1.0 / fVar15;
    if (fVar15 == 0.0) {
      fVar8 = fVar15;
    }
    fStack_7c = local_48._4_4_ -
                SQRT((pfVar7[3] - *pfVar7) * (pfVar7[3] - *pfVar7) + fVar13 * fVar13 +
                     (pfVar7[5] - pfVar7[2]) * (pfVar7[5] - pfVar7[2]));
    local_80 = (undefined4)local_48;
    local_90 = CONCAT44((float)((ulong)local_70 >> 0x20) + fVar10 * fVar8 * fVar15,
                        (float)local_70 + fVar9 * fVar8 * fVar15);
    local_88 = local_68 + fVar11 * fVar8 * fVar15;
    puVar5 = (undefined8 *)*param_1;
    param_1[1] = puVar5;
    local_48 = uVar6;
    local_40 = local_78;
    if (puVar5 == (undefined8 *)param_1[2]) {
      FUN_002ce73c(param_1,&local_80);
      puVar3 = (undefined8 *)param_1[1];
    }
    else {
      puVar3 = (undefined8 *)((long)puVar5 + 0xc);
      *(float *)(puVar5 + 1) = local_78;
      *puVar5 = CONCAT44(fStack_7c,(undefined4)local_48);
      param_1[1] = puVar3;
    }
    if (puVar3 == (undefined8 *)param_1[2]) {
      FUN_002ce73c(param_1,&local_48);
      puVar5 = (undefined8 *)param_1[1];
    }
    else {
      puVar5 = (undefined8 *)((long)puVar3 + 0xc);
      *(float *)(puVar3 + 1) = local_40;
      *puVar3 = local_48;
      param_1[1] = puVar5;
    }
    if (puVar5 == (undefined8 *)param_1[2]) {
      FUN_002ce73c(param_1,&local_70);
      puVar3 = (undefined8 *)param_1[1];
    }
    else {
      puVar3 = (undefined8 *)((long)puVar5 + 0xc);
      *(float *)(puVar5 + 1) = local_68;
      *puVar5 = local_70;
      param_1[1] = puVar3;
    }
    if (puVar3 == (undefined8 *)param_1[2]) {
      FUN_002ce73c(param_1,&local_90);
    }
    else {
      *(float *)(puVar3 + 1) = local_88;
      *puVar3 = local_90;
      param_1[1] = (long)puVar3 + 0xc;
    }
    bVar2 = bVar2 | fVar14 < fVar12;
    if (local_60 != (float *)0x0) {
      local_58 = local_60;
      operator_delete(local_60);
    }
  }
  else {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
                 "[GuardianSurfaceHelper] Error : Wrong input vector size");
    bVar2 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return bVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

