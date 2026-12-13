// libguardian.so  00388648  depth=0
// calls FUN_00387940
// refs "[GuardianSurfaceHelper::%s] Invalid surface points"
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp"

void FUN_00388648(undefined8 *param_1,undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined4 param_4,long param_5,undefined8 *param_6,long *param_7,long *param_8)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  float fVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  puVar1 = (undefined8 *)*param_7;
  if ((ulong)((param_7[1] - (long)puVar1 >> 2) * -0x5555555555555555) < 2) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
                 "[GuardianSurfaceHelper::%s] Invalid surface points","DrawSurfaceWithDualInputs");
    goto LAB_003887d8;
  }
  puVar2 = (undefined8 *)*param_8;
  puVar4 = (undefined8 *)((long)puVar1 + 0xc);
  if (*(char *)(param_5 + 0xdc) == '\0') {
    if (*(char *)(param_5 + 0xdd) == '\0') goto LAB_003887d8;
    uVar3 = *(undefined8 *)((long)puVar2 + 0xc);
    *(undefined4 *)(puVar1 + 1) = *(undefined4 *)((long)puVar2 + 0x14);
    *puVar1 = uVar3;
    uVar6 = *(undefined4 *)(param_5 + 0x94);
    *(undefined4 *)((long)puVar1 + 0xc) = *(undefined4 *)(param_5 + 0x8c);
    uVar9 = DAT_00233518;
    *(undefined4 *)((long)puVar1 + 0x14) = uVar6;
    uVar9 = FUN_00387940(uVar9,param_7);
    *(undefined4 *)((long)puVar1 + 0xc) = uVar9;
    *(undefined4 *)(puVar1 + 2) = uVar6;
    *(undefined4 *)((long)puVar1 + 0x14) = param_4;
    uVar3 = *(undefined8 *)(param_5 + 0x74);
    uVar9 = *(undefined4 *)(param_5 + 0x7c);
LAB_003887c0:
    *(undefined8 *)((long)param_6 + 4) = uVar3;
    *(undefined4 *)((long)param_6 + 0xc) = uVar9;
  }
  else {
    if (*(char *)(param_5 + 0xdd) == '\0') {
      uVar3 = *puVar2;
      *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar2 + 1);
      *puVar1 = uVar3;
      uVar6 = *(undefined4 *)((long)puVar1 + 4);
      uVar10 = *(undefined4 *)(param_5 + 0x7c);
      *(undefined4 *)((long)puVar1 + 0xc) = *(undefined4 *)(param_5 + 0x74);
      *(undefined4 *)(puVar1 + 2) = uVar6;
      uVar9 = DAT_00233518;
      *(undefined4 *)((long)puVar1 + 0x14) = uVar10;
      uVar9 = FUN_00387940(uVar9,param_7);
      *(undefined4 *)((long)puVar1 + 0xc) = uVar9;
      *(undefined4 *)(puVar1 + 2) = uVar6;
      *(undefined4 *)((long)puVar1 + 0x14) = uVar10;
      uVar3 = *puVar4;
      uVar9 = *(undefined4 *)((long)puVar1 + 0x14);
      puVar4 = (undefined8 *)(param_5 + 0x8c);
      goto LAB_003887c0;
    }
    uVar9 = *(undefined4 *)(param_5 + 0x94);
    fVar5 = (*(float *)(param_5 + 0x78) + *(float *)(param_5 + 0x90)) * 0.5;
    *(undefined4 *)puVar1 = *(undefined4 *)(param_5 + 0x8c);
    *(float *)((long)puVar1 + 4) = fVar5;
    *(undefined4 *)(puVar1 + 1) = uVar9;
    uVar9 = *(undefined4 *)(param_5 + 0x7c);
    uVar3 = *puVar1;
    *(undefined4 *)((long)puVar1 + 0xc) = *(undefined4 *)(param_5 + 0x74);
    *(float *)(puVar1 + 2) = fVar5;
    *(undefined4 *)((long)puVar1 + 0x14) = uVar9;
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
    *puVar2 = uVar3;
    uVar3 = *puVar4;
    *(undefined4 *)((long)puVar2 + 0x14) = *(undefined4 *)((long)puVar1 + 0x14);
    *(undefined8 *)((long)puVar2 + 0xc) = uVar3;
    uVar3 = *puVar4;
    *(undefined4 *)((long)param_6 + 0xc) = *(undefined4 *)((long)puVar1 + 0x14);
    *(undefined8 *)((long)param_6 + 4) = uVar3;
    puVar4 = puVar1;
  }
  uVar3 = *puVar4;
  *(undefined4 *)(param_6 + 3) = *(undefined4 *)(puVar4 + 1);
  param_6[2] = uVar3;
LAB_003887d8:
  uVar3 = *(undefined8 *)((long)param_6 + 0xc);
  uVar8 = param_6[1];
  uVar7 = *param_6;
  *(undefined8 *)((long)param_1 + 0x14) = *(undefined8 *)((long)param_6 + 0x14);
  *(undefined8 *)((long)param_1 + 0xc) = uVar3;
  param_1[1] = uVar8;
  *param_1 = uVar7;
  return;
}

