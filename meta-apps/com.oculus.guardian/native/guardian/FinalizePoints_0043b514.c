// libguardian.so  0043b514  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/SystemUtils/MarchingSquares.cpp"

/* OVR::Guardian::MarchingSquares::FinalizePoints(int, int, std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > >&) */

void OVR::Guardian::MarchingSquares::FinalizePoints(int param_1,int param_2,vector *param_3)

{
  void *__dest;
  size_t __n;
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  float fVar5;
  float fVar7;
  undefined8 uVar6;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  puVar1 = *(undefined8 **)param_3;
  lVar2 = *(long *)(param_3 + 8);
  uVar4 = lVar2 - (long)puVar1;
  if (uVar4 != 0) {
    fVar5 = (float)*puVar1 - (float)puVar1[((long)uVar4 >> 3) + -1];
    fVar7 = (float)((ulong)*puVar1 >> 0x20) -
            (float)((ulong)puVar1[((long)uVar4 >> 3) + -1] >> 0x20);
                    /* catch() { ... } // from try @ 0043b4dc with catch @ 0043b56c */
    if (DAT_002334b4 < SQRT(fVar5 * fVar5 + fVar7 * fVar7)) {
      FUN_002d140c(4,
                   "arvr/apps/VrGuardianService/Src/GuardianSystem/SystemUtils/MarchingSquares.cpp",
                   "FinalizePoints: Polygon not closed: %i",uVar4 >> 3);
      puVar1 = *(undefined8 **)param_3;
      lVar2 = *(long *)(param_3 + 8);
      uVar4 = lVar2 - (long)puVar1;
    }
    __dest = (void *)((long)puVar1 + ((long)(uVar4 * 0x20000000 + -0x100000000) >> 0x1d));
    __n = lVar2 - ((long)__dest + 8);
                    /* try { // try from 0043b5a8 to 0053b607 has its CatchHandler @ 0043b5a8
                       catch() { ... } // from try @ 0043b5a8 with catch @ 0043b5a8
                       catch() { ... } // from try @ 0043b610 with catch @ 0043b5a8 */
    if (__n != 0) {
      memmove(__dest,(void *)((long)__dest + 8),__n);
    }
    lVar2 = *(long *)param_3;
    *(size_t *)(param_3 + 8) = (long)__dest + __n;
    if (0 < (int)(((long)__dest + __n) - lVar2 >> 3)) {
      uVar6 = NEON_scvtf(CONCAT44(param_2,param_1),4);
      uVar8 = NEON_fmov(0x3f800000,4);
      fVar5 = (float)((ulong)uVar6 >> 0x20);
      uVar9 = NEON_fmov(0x40a00000,4);
      lVar3 = 0;
      do {
                    /* try { // try from 0043b608 to 0053b60f has its CatchHandler @ 0043b6b0 */
        uVar10 = *(undefined8 *)(lVar2 + lVar3 * 8);
                    /* try { // try from 0043b610 to 0053b6eb has its CatchHandler @ 0043b5a8 */
        *(ulong *)(lVar2 + lVar3 * 8) =
             CONCAT44(((float)((ulong)uVar8 >> 0x20) / (fVar5 + fVar5)) *
                      (float)((ulong)uVar9 >> 0x20) * (float)((ulong)uVar10 >> 0x20),
                      ((float)uVar8 / ((float)uVar6 + (float)uVar6)) * (float)uVar9 * (float)uVar10)
        ;
        lVar2 = *(long *)param_3;
        lVar3 = lVar3 + 1;
      } while (lVar3 < (int)((ulong)(*(long *)(param_3 + 8) - lVar2) >> 3));
    }
  }
  return;
}

