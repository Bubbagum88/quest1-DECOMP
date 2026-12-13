// libguardian.so  00388998  depth=1
// calls FUN_0038923c

ulong FUN_00388998(undefined1 param_1 [16],float param_2,float param_3,long param_4,long *param_5,
                  long *param_6)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar5 = (**(code **)(*param_6 + 0x28))(param_6);
  if (((uVar5 & 0xff00000000) == 0) || ((int)uVar5 != 1)) {
    uVar5 = (**(code **)(*param_6 + 0x28))(param_6);
    if (((uVar5 & 0xff00000000) == 0) ||
       ((uVar4 = (uint)uVar5, (uVar4 >> 3 & 1) == 0 || ((uVar4 & 8) != uVar4)))) {
      fVar7 = (float)FUN_00389128(param_4);
      fVar9 = param_2;
      fVar10 = param_3;
      fVar8 = (float)FUN_00389128(param_4 + 0x1c);
      bVar2 = DAT_00233538 < (fVar8 * 0.0 - fVar9) + fVar10 * 0.0;
      if (DAT_00233538 < (fVar7 * 0.0 - param_2) + param_3 * 0.0) goto LAB_00388b14;
    }
    else {
      FUN_0033426c(param_4 + 0x1c,0,0,&fStack_5c);
      FUN_0033426c(param_4,0,0,&local_60);
      bVar2 = DAT_0023356c < ABS(fStack_5c);
      if (DAT_0023356c < ABS(local_60)) {
LAB_00388b14:
        uVar5 = FUN_0038923c(param_4,param_5);
        if (((uVar5 & 1) != 0) && (*(char *)(param_4 + 0x3c) != '\0')) {
          fVar9 = *(float *)(param_4 + 0x38);
          fVar10 = *(float *)(*param_5 + 4);
          bVar3 = false;
          if ((fVar10 - fVar9 <= DAT_00233588) && (bVar3 = false, !NAN(fVar9) && !NAN(fVar10))) {
            bVar3 = fVar9 < fVar10;
          }
          uVar5 = 0x100;
          if (!bVar3) {
            uVar5 = 0;
          }
          goto joined_r0x00388b58;
        }
      }
    }
  }
  else {
    FUN_0033426c(param_4 + 0x1c,0,&fStack_64,&fStack_5c);
    FUN_0033426c(param_4,0,&local_68,&local_60);
    bVar2 = ABS(fStack_64) + ABS(fStack_5c) < DAT_00233628;
    if (ABS(local_68) + ABS(local_60) < DAT_00233628) goto LAB_00388b14;
  }
  uVar5 = 0;
joined_r0x00388b58:
  uVar6 = 0;
  if (bVar2) {
    uVar6 = FUN_0038923c(param_4 + 0x1c,param_5);
    if (((uVar6 & 1) == 0) || (*(char *)(param_4 + 0x44) == '\0')) {
      uVar6 = 0;
    }
    else {
      uVar6 = (ulong)(*(float *)(param_4 + 0x40) < *(float *)(*param_5 + 4) &&
                     *(float *)(*param_5 + 4) - *(float *)(param_4 + 0x40) <= DAT_00233588);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6 | uVar5;
}

