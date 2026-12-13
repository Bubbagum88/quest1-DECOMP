// libguardian.so  0034667c  depth=2
// calls FUN_0030584c

void FUN_0034667c(long param_1)

{
  ulong uVar1;
  int *piVar2;
  undefined8 uVar3;
  
  FUN_00309e6c(param_1 + 0x1a708);
  FUN_00309e6c(param_1 + 0x1a758);
  FUN_0030584c(param_1 + 0x20);
  FUN_002cda10(param_1 + 0xda8);
  FUN_002cda10(param_1 + 0x11f0);
  (**(code **)(**(long **)(param_1 + 0x1900) + 0x20))();
  FUN_002cda10(param_1 + 0x1780);
  uVar1 = (**(code **)(**(long **)(param_1 + 0x18e8) + 0x58))(*(long **)(param_1 + 0x18e8),0);
  if ((uVar1 & 1) != 0) {
    FUN_002d7d64(param_1 + 0x1640);
  }
  piVar2 = (int *)(param_1 + 0x1a920);
  if (*piVar2 != 0) {
    glDeleteTextures(1,piVar2);
    *piVar2 = 0;
  }
  glDeleteBuffers(1,param_1 + 0x1a91c);
  uVar3 = NEON_fmov(0xbf800000,4);
  *(undefined8 *)(param_1 + 0x1a830) = uVar3;
  if (*(long **)(param_1 + 0x1918) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0034676c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(param_1 + 0x1918) + 0x10))();
    return;
  }
  return;
}

