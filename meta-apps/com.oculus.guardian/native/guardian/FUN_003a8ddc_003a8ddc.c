// libguardian.so  003a8ddc  depth=1
// calls FUN_0034abb0
// calls FUN_0034ad6c

void FUN_003a8ddc(long *param_1)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  mutex *pmVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  undefined4 uVar12;
  __useconds_t __useconds;
  
  plVar8 = param_1 + 0x1995;
  uVar5 = FUN_002cd194();
  FUN_002fea20(uVar5,"Wait For Frame And Allow SDK Processing");
  uVar5 = FUN_002cd194();
  FUN_002fea20(uVar5,"Wait For Frame - unlock update mutex");
  pmVar6 = (mutex *)(**(code **)(*param_1 + 0x1d0))(param_1);
  std::__ndk1::mutex::unlock(pmVar6);
  uVar5 = FUN_002cd194();
  FUN_002fea20(uVar5,"Wait For Frame - Wait for Render Thread Inactivity");
  if ((0 < *plVar8) && (param_1[0xc] != 0)) {
    FUN_0034abb0();
  }
  uVar5 = FUN_002cd194();
  FUN_002fea20(uVar5,"Wait For Frame - Wait for new frame");
  plVar7 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xa8))();
  bVar2 = (**(code **)(*plVar7 + 0x38))();
  if (((param_1[0xc] != 0) && ((*(byte *)(param_1[0xc] + 0x1a5da) & 1) == 0)) &&
     (plVar7 = (long *)(**(code **)(*(long *)param_1[0xd] + 0x50))(), *plVar7 != 0)) {
    plVar7 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
    iVar3 = (**(code **)(*plVar7 + 0xb0))();
    if ((iVar3 == 0) &&
       (((bVar2 & 1) != 0 ||
        (iVar3 = *(int *)((long)param_1 + 0xccd4), *(int *)((long)param_1 + 0xccd4) = iVar3 + -1,
        0 < iVar3)))) {
      (**(code **)(*(long *)param_1[0xd] + 0x60))((long *)param_1[0xd],plVar8,param_1 + 0x1996);
      plVar10 = (long *)(**(code **)(*(long *)param_1[0xd] + 0x50))();
      lVar1 = DAT_005305e8;
      plVar7 = (long *)(DAT_005305e8 + 0xc5c0);
      *(double *)(DAT_005305e8 + 0xc5c8) = (double)*(long *)(*plVar10 + 0x1a8) * DAT_0020f7e8;
      lVar11 = *plVar8;
      *(byte *)(lVar1 + 0xc5d0) = bVar2 & 1;
      *plVar7 = lVar11;
      plVar8 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x78))();
      uVar12 = (**(code **)(*plVar8 + 0x70))();
      *(undefined4 *)(DAT_005305e8 + 0xc624) = uVar12;
      uVar12 = (**(code **)(*param_1 + 0x2a0))(param_1);
      *(undefined4 *)(DAT_005305e8 + 0xc628) = uVar12;
      uVar5 = FUN_002cd194();
      FUN_002fea20(uVar5,"Wait For Frame - Active signal Next Frame");
      uVar9 = FUN_0034aba8(param_1[0xc],DAT_005305e8,1);
      goto LAB_003a8fa8;
    }
  }
  uVar5 = FUN_002cd194();
  FUN_002fea20(uVar5,"Wait For Frame - Inactive Signal Next Frame");
  plVar8 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
  uVar9 = (**(code **)(*plVar8 + 0xd0))();
  if ((uVar9 & 1) == 0) {
LAB_003a8f4c:
    FUN_0034aba8(param_1[0xc],DAT_005305e8,0);
  }
  else {
    plVar8 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
    iVar3 = (**(code **)(*plVar8 + 0xb0))();
    if (iVar3 != 3) goto LAB_003a8f4c;
    plVar8 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
    iVar3 = (**(code **)(*plVar8 + 0xc0))();
    if (iVar3 != 0) goto LAB_003a8f4c;
    FUN_0034ad6c(param_1[0xc]);
  }
  uVar5 = FUN_002cd194();
  FUN_002fea20(uVar5,"Wait For Frame - Inactive Sleep");
  plVar8 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
  iVar3 = (**(code **)(*plVar8 + 0xb0))();
  if (iVar3 == 3) {
    __useconds = 200000;
  }
  else {
    __useconds = 30000;
  }
  uVar4 = usleep(__useconds);
  uVar9 = (ulong)uVar4;
LAB_003a8fa8:
  uVar5 = FUN_002cd194(uVar9);
  FUN_002fea20(uVar5,"Wait For Frame - lock update mutex");
  pmVar6 = (mutex *)(**(code **)(*param_1 + 0x1d0))(param_1);
  std::__ndk1::mutex::lock(pmVar6);
  uVar5 = FUN_002cd194();
  FUN_002fea20(uVar5,"Wait For Frame - done lock update");
  return;
}

