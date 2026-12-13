// libguardian.so  00394be8  depth=0
// refs "GuardianSurfaceMgr::CheckAndMarkSurfacesValid: surface %u changed from [%s] to [%s] for AnchorUuid [%s]"
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"

void FUN_00394be8(long *param_1)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  long *plVar6;
  
  if ((*(byte *)(param_1 + 0x6b) & 1) != 0) {
    lVar5 = (**(code **)(*param_1 + 0x1f8))();
    plVar6 = *(long **)(lVar5 + 0x10);
    if (plVar6 != (long *)0x0) {
      do {
        bVar3 = *(byte *)(plVar6 + 0x1b);
        bVar4 = (**(code **)(*(long *)param_1[3] + 0xf8))((long *)param_1[3],(int)plVar6[9]);
        *(byte *)(plVar6 + 0x1b) = bVar4 & 1;
        if (bVar3 != (bVar4 & 1)) {
          pcVar1 = "INVALID";
          if (bVar3 != 0) {
            pcVar1 = "VALID";
          }
          pcVar2 = "VALID";
          if ((bVar4 & 1) == 0) {
            pcVar2 = "INVALID";
          }
          if ((*(byte *)(plVar6 + 6) & 1) == 0) {
            lVar5 = (long)plVar6 + 0x31;
          }
          else {
            lVar5 = plVar6[8];
          }
          FUN_002d140c(5,
                       "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                       ,
                       "GuardianSurfaceMgr::CheckAndMarkSurfacesValid: surface %u changed from [%s] to [%s] for AnchorUuid [%s]"
                       ,(int)plVar6[9],pcVar1,pcVar2,lVar5);
        }
        plVar6 = (long *)*plVar6;
      } while (plVar6 != (long *)0x0);
    }
  }
  return;
}

