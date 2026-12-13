// libguardian.so  00305930  depth=0
// refs "GuardianFloor::BuildFloorPaintings"

void FUN_00305930(long param_1,undefined8 *param_2)

{
  byte *pbVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianFloor::BuildFloorPaintings");
  }
  pbVar1 = (byte *)(param_1 + 0x7e0);
  if ((*(int *)(param_1 + 0x818) != *(int *)(param_1 + 0xd80)) && ((*pbVar1 & 1) == 0)) {
    FUN_00305ad4((long *)(param_1 + 0x620),
                 (*(long *)(param_1 + 0x7f0) - *(long *)(param_1 + 0x7e8) >> 3) *
                 -0x5555555555555555);
    if (0 < (int)((ulong)(*(long *)(param_1 + 0x7f0) - *(long *)(param_1 + 0x7e8)) >> 3) *
            -0x55555555) {
      lVar4 = 0;
      lVar5 = 0;
      lVar3 = 0;
      do {
        FUN_00307fe8(*(long *)(param_1 + 0x620) + lVar5,param_1 + 0xb8c,param_1 + 0x880);
        FUN_00308020(*(long *)(param_1 + 0x620) + lVar5,*(long *)(param_1 + 0x7e8) + lVar4,
                     *(long *)(param_1 + 0x800) + lVar4);
        lVar3 = lVar3 + 1;
        lVar5 = lVar5 + 0x178;
        lVar4 = lVar4 + 0x18;
      } while (lVar3 < (int)((ulong)(*(long *)(param_1 + 0x7f0) - *(long *)(param_1 + 0x7e8)) >> 3)
                       * -0x55555555);
    }
    *(undefined4 *)(param_1 + 0xd80) = *(undefined4 *)(param_1 + 0x818);
  }
  if ((*(char *)(param_1 + 0xd7c) != '\0') && ((*pbVar1 & 1) == 0)) {
    if ((undefined8 *)(param_1 + 0x7e8) != param_2) {
      FUN_00307974((undefined8 *)(param_1 + 0x7e8),*param_2,param_2[1]);
    }
    FUN_00305b6c(pbVar1);
    *(undefined1 *)(param_1 + 0xd7c) = 0;
  }
  if ((uVar2 & 1) != 0) {
    ATrace_endSection();
  }
  return;
}

