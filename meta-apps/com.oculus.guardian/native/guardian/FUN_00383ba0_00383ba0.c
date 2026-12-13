// libguardian.so  00383ba0  depth=0
// refs "[%s] GuardianSurfaceDistanceCalculationMgr::SetSpaceMode - [%s]"
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"

void FUN_00383ba0(long param_1)

{
  char *pcVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  uVar5 = (**(code **)(**(long **)(param_1 + 0x28) + 0x288))();
  uVar6 = (**(code **)(**(long **)(param_1 + 0x28) + 0x290))(*(long **)(param_1 + 0x28));
  puVar3 = PTR_kWorkroomPackageNames_00523000;
  lVar7 = FUN_002d70e4(PTR_kWorkroomPackageNames_00523000,uVar5);
  puVar4 = PTR_kSystemPackageNames_00523008;
  lVar8 = FUN_002d70e4(PTR_kSystemPackageNames_00523008,uVar5);
  lVar9 = FUN_002d70e4(puVar3,uVar6);
  lVar10 = FUN_002d70e4(puVar4,uVar6);
  uVar2 = (uint)(lVar8 == 0 && lVar7 == 0 || lVar10 == 0 && lVar9 == 0);
  *(uint *)(param_1 + 0x44) = uVar2;
  if (*PTR_DAT_00522f70 != '\0') {
    pcVar1 = "SINGLE_SPACE";
    if (uVar2 == 0) {
      pcVar1 = "MULTI_SPACE";
    }
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"
                 ,"[%s] GuardianSurfaceDistanceCalculationMgr::SetSpaceMode - [%s]","mr_surface_key"
                 ,pcVar1);
    return;
  }
  return;
}

