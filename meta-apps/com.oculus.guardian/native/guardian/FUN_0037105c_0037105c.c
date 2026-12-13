// libguardian.so  0037105c  depth=1
// calls FUN_003dec5c

void FUN_0037105c(long param_1)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  char *pcVar5;
  long *plVar6;
  
  uVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x120) + 0x2d0))();
  plVar6 = *(long **)(*(long *)(param_1 + 8) + 0x100);
  bVar1 = (**(code **)(*plVar6 + 0x48))(plVar6);
  plVar6 = *(long **)(*(long *)(param_1 + 8) + 0x100);
  uVar3 = (**(code **)(*plVar6 + 0x40))(plVar6);
  if (((uVar2 & 1) != 0) && ((uVar3 & 1) != 0)) {
    if (((uVar2 & 0x10) == 0 & bVar1) == 0) {
      uVar4 = *(undefined8 *)(param_1 + 8);
      pcVar5 = "roomscaleStart";
    }
    else if ((uVar2 >> 0x11 & 1) == 0) {
      if ((uVar2 >> 10 & 1) == 0) {
        uVar4 = *(undefined8 *)(param_1 + 8);
        if ((uVar2 >> 5 & 1) == 0) {
          pcVar5 = "defaultSetupStart";
        }
        else {
          pcVar5 = "stationaryStart";
        }
      }
      else {
        uVar4 = *(undefined8 *)(param_1 + 8);
        pcVar5 = "floorOnlyStart";
      }
    }
    else {
      uVar4 = *(undefined8 *)(param_1 + 8);
      pcVar5 = "setupAdjust";
    }
    FUN_003dec5c(uVar4,pcVar5);
    return;
  }
  return;
}

