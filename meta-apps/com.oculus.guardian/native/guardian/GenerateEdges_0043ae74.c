// libguardian.so  0043ae74  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/SystemUtils/MarchingSquares.cpp"

/* OVR::Guardian::MarchingSquares::GenerateEdges(unsigned int) */

void __thiscall OVR::Guardian::MarchingSquares::GenerateEdges(MarchingSquares *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined *puVar4;
  uint uVar5;
  long *in_x8;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  long local_a0;
  long *plStack_98;
  long *local_90;
  long local_80 [4];
  
  puVar4 = PTR_PredefinedCorners_005233b8;
  lVar3 = tpidr_el0;
  local_80[3] = *(long *)(lVar3 + 0x28);
  uVar5 = (uint)this;
  if ((uVar5 == 0xf) || (uVar5 == 0)) {
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
  }
  else {
    local_a0 = 0;
    plStack_98 = (long *)0x0;
    local_90 = (long *)0x0;
    local_80[0] = 0;
    local_80[1] = 0;
    uVar6 = 0;
    iVar7 = 0;
    local_80[2] = -1;
    do {
      uVar1 = (uint)(uVar5 == 5) + iVar7;
      uVar2 = uVar1 & 3;
      uVar1 = uVar1 + 1 & 3;
      if ((uint)((uVar5 >> (ulong)uVar2 & 1) == 0) == (uVar5 >> (ulong)uVar1 & 1)) {
        uVar8 = *(undefined8 *)(puVar4 + (ulong)uVar1 * 8);
        uVar10 = *(undefined8 *)(puVar4 + (ulong)uVar2 * 8);
        fVar9 = (float)uVar10;
        fVar11 = (float)((ulong)uVar10 >> 0x20);
        local_80[uVar6] =
             CONCAT44(fVar11 + ((float)((ulong)uVar8 >> 0x20) - fVar11) * 0.5,
                      fVar9 + ((float)uVar8 - fVar9) * 0.5);
        if (uVar6 == 0) {
          uVar6 = 1;
        }
        else if (plStack_98 == local_90) {
                    /* try { // try from 0043af74 to 0053af97 has its CatchHandler @ 0043af74
                       catch() { ... } // from try @ 0043af74 with catch @ 0043af74
                       catch() { ... } // from try @ 0043af9c with catch @ 0043af74 */
          std::__ndk1::
          vector<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>>
          ::__push_back_slow_path<OVR::Guardian::MarchingSquares::Edge2d_const&>
                    ((vector<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>>
                      *)&local_a0,(Edge2d *)local_80);
          uVar6 = 0;
        }
        else {
                    /* catch() { ... } // from try @ 0043ae1c with catch @ 0043af54 */
          uVar6 = 0;
                    /* catch() { ... } // from try @ 0043ade0 with catch @ 0043af58 */
          plStack_98[2] = local_80[2];
          plStack_98[1] = local_80[1];
          *plStack_98 = local_80[0];
          plStack_98 = plStack_98 + 3;
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != 4);
                    /* try { // try from 0043af98 to 0053af9b has its CatchHandler @ 0043afb0 */
                    /* try { // try from 0043af9c to 0053afc3 has its CatchHandler @ 0043af74 */
    if (2 < (ulong)(((long)plStack_98 - local_a0 >> 3) * -0x5555555555555555)) {
                    /* catch() { ... } // from try @ 0043af98 with catch @ 0043afb0 */
                    /* try { // try from 0043afc4 to 0053b057 has its CatchHandler @ 0043afc4
                       catch() { ... } // from try @ 0043afc4 with catch @ 0043afc4
                       catch() { ... } // from try @ 0043b1b4 with catch @ 0043afc4 */
      FUN_002d140c(4,
                   "arvr/apps/VrGuardianService/Src/GuardianSystem/SystemUtils/MarchingSquares.cpp",
                   "MarchingSquares::GenerateEdges: Too many edges: %u, %i",(ulong)this & 0xffffffff
                  );
    }
    if (uVar6 != 0) {
      FUN_002d140c(4,
                   "arvr/apps/VrGuardianService/Src/GuardianSystem/SystemUtils/MarchingSquares.cpp",
                   "MarchingSquares::GenerateEdges: numEdgePoints != 0: %u",(ulong)this & 0xffffffff
                  );
    }
    in_x8[1] = (long)plStack_98;
    *in_x8 = local_a0;
    in_x8[2] = (long)local_90;
  }
  if (*(long *)(lVar3 + 0x28) == local_80[3]) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

