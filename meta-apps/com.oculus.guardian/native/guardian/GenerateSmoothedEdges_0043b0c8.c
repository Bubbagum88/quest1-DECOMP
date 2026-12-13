// libguardian.so  0043b0c8  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/SystemUtils/MarchingSquares.cpp"

/* OVR::Guardian::MarchingSquares::GenerateSmoothedEdges(unsigned int, float const*) */

void __thiscall
OVR::Guardian::MarchingSquares::GenerateSmoothedEdges
          (MarchingSquares *this,uint param_1,float *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined *puVar8;
  uint uVar9;
  long *in_x8;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  long local_c0;
  long *plStack_b8;
  long *local_b0;
  long local_a0 [4];
  
  puVar8 = PTR_PredefinedCorners_005233b8;
  fVar7 = DAT_002335b4;
  fVar6 = DAT_0023357c;
  fVar5 = DAT_00233568;
  uVar4 = DAT_00233554;
                    /* try { // try from 0043b0d8 to 0053b0e3 has its CatchHandler @ 0043b278 */
                    /* try { // try from 0043b0f4 to 0053b0ff has its CatchHandler @ 0043b26c */
  lVar3 = tpidr_el0;
  local_a0[3] = *(long *)(lVar3 + 0x28);
  uVar9 = (uint)this;
                    /* try { // try from 0043b10c to 0053b117 has its CatchHandler @ 0043b260 */
  if ((uVar9 == 0xf) || (uVar9 == 0)) {
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
  }
  else {
                    /* try { // try from 0043b128 to 0053b133 has its CatchHandler @ 0043b254 */
    local_c0 = 0;
    plStack_b8 = (long *)0x0;
    local_b0 = (long *)0x0;
    local_a0[0] = 0;
    local_a0[1] = 0;
                    /* try { // try from 0043b140 to 0053b14b has its CatchHandler @ 0043b248 */
    local_a0[2] = -1;
                    /* try { // try from 0043b15c to 0053b167 has its CatchHandler @ 0043b23c */
    iVar10 = 0;
    iVar11 = 0;
                    /* try { // try from 0043b174 to 0053b17f has its CatchHandler @ 0043b230 */
    do {
      uVar1 = (uint)(uVar9 == 5) + iVar11;
      uVar2 = uVar1 & 3;
      uVar1 = uVar1 + 1 & 3;
                    /* try { // try from 0043b190 to 0053b19b has its CatchHandler @ 0043b224 */
                    /* try { // try from 0043b1a0 to 0053b1b3 has its CatchHandler @ 0043b1fc */
      if ((uint)((uVar9 >> (ulong)uVar2 & 1) == 0) == (uVar9 >> (ulong)uVar1 & 1)) {
        fVar12 = *(float *)((ulong)param_1 + (ulong)uVar1 * 4);
        fVar13 = *(float *)((ulong)param_1 + (ulong)uVar2 * 4);
                    /* try { // try from 0043b1b4 to 0053b2e7 has its CatchHandler @ 0043afc4 */
        if (fVar5 <= ABS(fVar12 - fVar13)) {
          fVar12 = (float)NEON_fminnm((fVar7 - fVar13) / (fVar12 - fVar13),uVar4);
          if (fVar12 <= fVar6) {
            fVar12 = fVar6;
          }
          fVar13 = (float)*(undefined8 *)(puVar8 + (ulong)uVar2 * 8);
                    /* catch() { ... } // from try @ 0043b1a0 with catch @ 0043b1fc */
          fVar14 = (float)((ulong)*(undefined8 *)(puVar8 + (ulong)uVar2 * 8) >> 0x20);
          local_a0[iVar10] =
               CONCAT44(fVar14 + ((float)((ulong)*(undefined8 *)(puVar8 + (ulong)uVar1 * 8) >> 0x20)
                                 - fVar14) * fVar12,
                        fVar13 + ((float)*(undefined8 *)(puVar8 + (ulong)uVar1 * 8) - fVar13) *
                                 fVar12);
          if (iVar10 < 1) {
                    /* catch() { ... } // from try @ 0043b15c with catch @ 0043b23c */
            iVar10 = iVar10 + 1;
          }
          else if (plStack_b8 == local_b0) {
                    /* catch() { ... } // from try @ 0043b140 with catch @ 0043b248 */
            std::__ndk1::
            vector<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>>
            ::__push_back_slow_path<OVR::Guardian::MarchingSquares::Edge2d_const&>
                      ((vector<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>>
                        *)&local_c0,(Edge2d *)local_a0);
            iVar10 = 0;
          }
          else {
                    /* catch() { ... } // from try @ 0043b190 with catch @ 0043b224 */
            iVar10 = 0;
            plStack_b8[2] = local_a0[2];
                    /* catch() { ... } // from try @ 0043b174 with catch @ 0043b230 */
            plStack_b8[1] = local_a0[1];
            *plStack_b8 = local_a0[0];
            plStack_b8 = plStack_b8 + 3;
          }
        }
        else {
          fVar12 = (float)*(undefined8 *)(puVar8 + (ulong)uVar2 * 8);
          fVar13 = (float)((ulong)*(undefined8 *)(puVar8 + (ulong)uVar2 * 8) >> 0x20);
          local_a0[iVar10] =
               CONCAT44(fVar13 + ((float)((ulong)*(undefined8 *)(puVar8 + (ulong)uVar1 * 8) >> 0x20)
                                 - fVar13) * 0.5,
                        fVar12 + ((float)*(undefined8 *)(puVar8 + (ulong)uVar1 * 8) - fVar12) * 0.5)
          ;
          iVar10 = iVar10 + 1;
        }
      }
                    /* catch() { ... } // from try @ 0043b128 with catch @ 0043b254 */
      iVar11 = iVar11 + 1;
    } while (iVar11 != 4);
                    /* catch() { ... } // from try @ 0043b10c with catch @ 0043b260 */
                    /* catch() { ... } // from try @ 0043b0f4 with catch @ 0043b26c */
                    /* catch() { ... } // from try @ 0043b0d8 with catch @ 0043b278 */
    if (2 < (ulong)(((long)plStack_b8 - local_c0 >> 3) * -0x5555555555555555)) {
                    /* catch() { ... } // from try @ 0043b0c0 with catch @ 0043b284 */
                    /* catch() { ... } // from try @ 0043b0a4 with catch @ 0043b290 */
      FUN_002d140c(4,
                   "arvr/apps/VrGuardianService/Src/GuardianSystem/SystemUtils/MarchingSquares.cpp",
                   "MarchingSquares::GenerateSmoothedEdges: Too many edges: %u, %i",
                   (ulong)this & 0xffffffff);
    }
                    /* catch() { ... } // from try @ 0043b08c with catch @ 0043b29c */
    if (iVar10 != 0) {
                    /* catch() { ... } // from try @ 0043b070 with catch @ 0043b2a8 */
                    /* catch() { ... } // from try @ 0043b058 with catch @ 0043b2b4 */
      FUN_002d140c(4,
                   "arvr/apps/VrGuardianService/Src/GuardianSystem/SystemUtils/MarchingSquares.cpp",
                   "MarchingSquares::GenerateSmoothedEdges: numEdgePoints != 0: %u",
                   (ulong)this & 0xffffffff);
    }
    in_x8[1] = (long)plStack_b8;
    *in_x8 = local_c0;
    in_x8[2] = (long)local_b0;
  }
  if (*(long *)(lVar3 + 0x28) == local_a0[3]) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

