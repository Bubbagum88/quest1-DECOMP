// libguardian.so  003cdebc  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianWall.cpp"

void FUN_003cdebc(float param_1,float param_2,undefined8 param_3,long *param_4)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  
                    /* catch() { ... } // from try @ 003cddb0 with catch @ 003cdec4 */
  lVar1 = *param_4;
                    /* catch() { ... } // from try @ 003cdda0 with catch @ 003cdedc */
  iVar5 = (int)((ulong)(param_4[1] - lVar1) >> 2);
  uVar4 = 0;
  fVar6 = param_2;
                    /* catch() { ... } // from try @ 003cdf40 with catch @ 003cdef8 */
  if (param_2 < 0.0) {
    fVar6 = param_1 + param_2;
  }
  do {
    do {
      if ((iVar5 - 1U & ((int)(iVar5 - 1U) >> 0x1f ^ 0xffffffffU)) == uVar4) {
        FUN_002d140c((double)param_2,5,
                     "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianWall.cpp"
                     ,"GetWorldFromTexU: Invalid U: %2.2f");
        return;
      }
      iVar3 = 0;
      if (iVar5 != 0) {
        iVar3 = (int)uVar4 / iVar5;
      }
      uVar2 = uVar4 - iVar3 * iVar5;
      uVar4 = uVar4 + 1;
    } while (fVar6 < *(float *)(lVar1 + (ulong)uVar2 * 4));
    iVar3 = 0;
    if (iVar5 != 0) {
      iVar3 = (int)uVar4 / iVar5;
    }
                    /* try { // try from 003cdf38 to 004cdf3f has its CatchHandler @ 003cdf94 */
  } while (*(float *)(lVar1 + (ulong)(uVar4 - iVar3 * iVar5) * 4) < fVar6);
  return;
}

