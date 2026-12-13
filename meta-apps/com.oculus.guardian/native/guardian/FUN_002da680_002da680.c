// libguardian.so  002da680  depth=1
// calls FUN_003dec5c

void FUN_002da680(long param_1)

{
  long *plVar1;
  long lVar2;
  float fVar3;
  double dVar4;
  
  lVar2 = *(long *)(param_1 + 8);
  dVar4 = *(double *)(*(long *)(lVar2 + 0xe8) + 0xc5d8);
  fVar3 = (float)NEON_fminnm((float)((*(double *)(lVar2 + 0x108) - dVar4) /
                                    (*(double *)(lVar2 + 0x108) - *(double *)(lVar2 + 0x100))),
                             0x3f800000);
  if (fVar3 <= 0.0) {
    fVar3 = 0.0;
  }
  (**(code **)(**(long **)(lVar2 + 0xf8) + 0x10))(fVar3,*(long **)(lVar2 + 0xf8),7,0,0);
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  (**(code **)(*plVar1 + 0x10))(fVar3,plVar1,7,1,0);
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  (**(code **)(*plVar1 + 0x10))(DAT_002334b0,plVar1,7,3,0);
  if (*(double *)(*(long *)(param_1 + 8) + 0x108) < dVar4) {
    FUN_003dec5c(*(long *)(param_1 + 8),"stopForceShow");
    return;
  }
  return;
}

