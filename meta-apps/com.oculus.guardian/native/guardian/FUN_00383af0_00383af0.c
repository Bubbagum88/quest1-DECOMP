// libguardian.so  00383af0  depth=2
// calls FUN_003841f0

void FUN_00383af0(long param_1)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  long lVar4;
  long *plVar5;
  float fVar6;
  
  lVar4 = (**(code **)(**(long **)(param_1 + 8) + 0x1f8))();
  fVar2 = DAT_0023359c;
  fVar1 = DAT_00233550;
  for (plVar5 = *(long **)(lVar4 + 0x10); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
    bVar3 = (**(code **)(**(long **)(param_1 + 8) + 0x4a0))
                      (*(long **)(param_1 + 8),*(undefined4 *)(plVar5 + 9));
    *(byte *)((long)plVar5 + 0xda) = bVar3 & 1;
    FUN_003841f0(param_1,plVar5 + 3);
    fVar6 = (float)NEON_fminnm((*(float *)(plVar5 + 0x19) + fVar1) / fVar2,0x3f800000);
    if (fVar6 <= 0.0) {
      fVar6 = 0.0;
    }
    *(float *)((long)plVar5 + 0xd4) = fVar6;
  }
  return;
}

