// libguardian.so  003ca40c  depth=0
// refs "GuardianVisibilityMgr::CalculateGuardianVisibility"

void FUN_003ca40c(long param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  
  uVar4 = ATrace_isEnabled();
  if ((uVar4 & 1) != 0) {
    ATrace_beginSection("GuardianVisibilityMgr::CalculateGuardianVisibility");
  }
  *(undefined2 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  uVar5 = FUN_003cb510(param_1);
  if ((uVar5 & 1) != 0) {
    lVar6 = *(long *)(param_1 + 0xa8);
    *(bool *)(param_1 + 0x60) = *(float *)(lVar6 + 0xc580) != 0.0;
    *(bool *)(param_1 + 0x61) = *(float *)(lVar6 + 0xc5b0) != 0.0;
    *(bool *)(param_1 + 0x62) = *(float *)(lVar6 + 0xc584) != 0.0;
    *(bool *)(param_1 + 99) = *(float *)(lVar6 + 0xc5b8) != 0.0;
    *(bool *)(param_1 + 100) = *(float *)(lVar6 + 0xc5ac) != 0.0;
    *(bool *)(param_1 + 0x65) = *(float *)(lVar6 + 0xc5b4) != 0.0;
    uVar5 = (**(code **)(**(long **)(param_1 + 0x88) + 0x58))(*(long **)(param_1 + 0x88),0);
    if ((uVar5 & 1) == 0) {
      bVar2 = 0;
    }
    else {
      bVar2 = (**(code **)(**(long **)(param_1 + 0xa0) + 0x50))();
    }
    *(byte *)(param_1 + 0x66) = bVar2 & 1;
    uVar5 = (**(code **)(**(long **)(param_1 + 0x78) + 0x20))(*(long **)(param_1 + 0x78));
    if ((uVar5 & 1) == 0) {
      bVar1 = false;
    }
    else {
      iVar3 = (**(code **)(**(long **)(param_1 + 0x78) + 0x10))();
      bVar1 = iVar3 == 3;
    }
    *(bool *)(param_1 + 0x67) = bVar1;
    lVar6 = FUN_002cd194();
    *(bool *)(param_1 + 0x69) = *(long *)(lVar6 + 0x40) != 0;
  }
  if ((uVar4 & 1) != 0) {
    ATrace_endSection();
  }
  return;
}

