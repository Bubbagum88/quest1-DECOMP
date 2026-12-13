// libguardian.so  00391ed4  depth=0
// refs "GuardianSurfaceMgr: surfaceMap size [%i], is not synced with guardianMapDataMgr surfaceExists: [%i]"
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"

void FUN_00391ed4(long *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  ulong uVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*(byte *)(param_1 + 0x6b) & 1) == 0) {
    return;
  }
  iVar2 = (**(code **)(*param_1 + 0x488))();
  if ((iVar2 < 1) || (uVar5 = (**(code **)(*(long *)param_1[2] + 0x1f8))(), (uVar5 & 1) != 0)) {
    iVar2 = (**(code **)(*param_1 + 0x488))(param_1);
    bVar1 = (**(code **)(*(long *)param_1[3] + 0xe0))((long *)param_1[3]);
    if (((iVar2 < 1 ^ bVar1) & 1) != 0) {
      return;
    }
    uVar5 = (**(code **)(*(long *)param_1[2] + 0x1f8))();
    if ((uVar5 & 1) == 0) {
      return;
    }
    if (*(char *)((long)param_1 + 0x359) == '\0') {
      return;
    }
    uVar3 = (**(code **)(*param_1 + 0x488))(param_1);
    uVar4 = (**(code **)(*(long *)param_1[3] + 0xe0))((long *)param_1[3]);
    FUN_002d140c(5,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                 ,
                 "GuardianSurfaceMgr: surfaceMap size [%i], is not synced with guardianMapDataMgr surfaceExists: [%i]"
                 ,uVar3,uVar4 & 1);
    UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x38);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x40);
  }
                    /* WARNING: Could not recover jumptable at 0x00391fdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1);
  return;
}

