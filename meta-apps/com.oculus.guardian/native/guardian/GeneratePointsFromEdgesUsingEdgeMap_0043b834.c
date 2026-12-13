// libguardian.so  0043b834  depth=0
// calls FinalizePoints
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/SystemUtils/MarchingSquares.cpp"

/* WARNING: Removing unreachable block (ram,0x0043b9e8) */
/* OVR::Guardian::MarchingSquares::GeneratePointsFromEdgesUsingEdgeMap(std::__ndk1::vector<OVR::Guardian::MarchingSquares::Edge2d,
   std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d> >&,
   std::__ndk1::unordered_map<unsigned long, unsigned int, std::__ndk1::hash<unsigned long>,
   std::__ndk1::equal_to<unsigned long>, std::__ndk1::allocator<std::__ndk1::pair<unsigned long
   const, unsigned int> > >&, int, int, std::__ndk1::vector<std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > >,
   std::__ndk1::allocator<std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > > > >&) */

void OVR::Guardian::MarchingSquares::GeneratePointsFromEdgesUsingEdgeMap
               (vector *param_1,unordered_map *param_2,int param_3,int param_4,vector *param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  vector *pvVar15;
  undefined8 *puVar16;
  int iVar17;
  undefined1 auStack_90 [16];
  undefined8 *local_80;
  long local_68;
  
                    /* catch() { ... } // from try @ 0043b78c with catch @ 0043b83c */
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  if (*(long *)(param_2 + 0x18) != 0) {
                    /* try { // try from 0043b878 to 0053b8df has its CatchHandler @ 0043b878
                       catch() { ... } // from try @ 0043b878 with catch @ 0043b878
                       catch() { ... } // from try @ 0043b8e8 with catch @ 0043b878 */
    pvVar15 = (vector *)0x0;
    iVar9 = -1;
    do {
      if (pvVar15 == (vector *)0x0) {
        puVar4 = *(undefined8 **)(param_5 + 8);
        if (puVar4 < *(undefined8 **)(param_5 + 0x10)) {
          puVar16 = puVar4 + 3;
          *puVar4 = 0;
          puVar4[1] = 0;
          puVar4[2] = 0;
          *(undefined8 **)(param_5 + 8) = puVar16;
        }
        else {
          lVar12 = ((long)puVar4 - *(long *)param_5 >> 3) * -0x5555555555555555;
                    /* try { // try from 0043b8e0 to 0053b8e7 has its CatchHandler @ 0043b980 */
          uVar14 = lVar12 + 1;
                    /* try { // try from 0043b8e8 to 0053b9bb has its CatchHandler @ 0043b878 */
          if (0xaaaaaaaaaaaaaaa < uVar14) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__vector_base_common<true>::__throw_length_error();
          }
          lVar11 = (long)*(undefined8 **)(param_5 + 0x10) - *(long *)param_5 >> 3;
          uVar13 = lVar11 * 0x5555555555555556;
          if (uVar14 <= uVar13) {
            uVar14 = uVar13;
          }
          if (0x555555555555554 < (ulong)(lVar11 * -0x5555555555555555)) {
            uVar14 = 0xaaaaaaaaaaaaaaa;
          }
          FUN_002d2468(auStack_90,uVar14,lVar12,param_5 + 0x10);
          *local_80 = 0;
          local_80[1] = 0;
          local_80[2] = 0;
          local_80 = local_80 + 3;
          FUN_00306da0(param_5,auStack_90);
          FUN_002fb9bc(auStack_90);
          puVar16 = *(undefined8 **)(param_5 + 8);
        }
        pvVar15 = (vector *)(puVar16 + -3);
        puVar16[-2] = *(undefined8 *)pvVar15;
        iVar9 = FindEdgeIndex(param_1,param_2,0,pvVar15);
      }
      if (iVar9 == -1) {
                    /* try { // try from 0043ba7c to 0053ba7f has its CatchHandler @ 0043c244 */
                    /* try { // try from 0043ba80 to 0053baf3 has its CatchHandler @ 0043b9bc */
        FUN_002d140c(4,
                     "arvr/apps/VrGuardianService/Src/GuardianSystem/SystemUtils/MarchingSquares.cpp"
                     ,"GenerateSmoothPolygonFromVoxelGrid: currentEdgeIndex == -1");
        goto LAB_0043ba8c;
      }
                    /* catch() { ... } // from try @ 0043b8e0 with catch @ 0043b980 */
      lVar12 = *(long *)param_1 + (long)iVar9 * 0x18;
      iVar3 = *(int *)(lVar12 + 0x10);
      iVar17 = *(int *)(lVar12 + 0x14);
      uVar5 = iVar3 - 1;
      if (iVar3 < 1) {
        uVar5 = 0;
      }
      iVar10 = iVar17 + -1;
      iVar2 = param_3 + -1;
      if (iVar3 + 1 < param_3) {
        iVar2 = iVar3 + 1;
      }
      if (iVar17 < 1) {
        iVar10 = 0;
      }
                    /* try { // try from 0043b9bc to 0053ba33 has its CatchHandler @ 0043b9bc
                       catch() { ... } // from try @ 0043b9bc with catch @ 0043b9bc
                       catch() { ... } // from try @ 0043ba4c with catch @ 0043b9bc
                       catch() { ... } // from try @ 0043ba80 with catch @ 0043b9bc
                       catch() { ... } // from try @ 0043bafc with catch @ 0043b9bc
                       catch() { ... } // from try @ 0043bb70 with catch @ 0043b9bc
                       catch() { ... } // from try @ 0043bbec with catch @ 0043b9bc
                       catch() { ... } // from try @ 0043bc54 with catch @ 0043b9bc
                       catch() { ... } // from try @ 0043bcbc with catch @ 0043b9bc
                       catch() { ... } // from try @ 0043bd24 with catch @ 0043b9bc
                       catch() { ... } // from try @ 0043bd9c with catch @ 0043b9bc
                       catch() { ... } // from try @ 0043bddc with catch @ 0043b9bc
                       catch() { ... } // from try @ 0043be34 with catch @ 0043b9bc
                       catch() { ... } // from try @ 0043be94 with catch @ 0043b9bc
                       catch() { ... } // from try @ 0043bed4 with catch @ 0043b9bc
                       catch() { ... } // from try @ 0043bf28 with catch @ 0043b9bc
                       catch() { ... } // from try @ 0043bfb4 with catch @ 0043b9bc
                       catch() { ... } // from try @ 0043c03c with catch @ 0043b9bc
                       catch() { ... } // from try @ 0043c0b0 with catch @ 0043b9bc */
      iVar3 = param_4 + -1;
      if (iVar17 + 1 < param_4) {
        iVar3 = iVar17 + 1;
      }
      if (iVar3 < iVar10) {
LAB_0043ba44:
                    /* try { // try from 0043ba4c to 0053ba7b has its CatchHandler @ 0043b9bc */
        FinalizePoints(param_3,param_4,pvVar15);
        pvVar15 = (vector *)0x0;
        iVar17 = -1;
      }
      else {
        uVar14 = (long)iVar10;
        do {
          uVar7 = uVar5;
          if (iVar2 < (int)uVar5) {
            bVar8 = false;
          }
          else {
            do {
              iVar10 = FindEdgeIndex(param_1,param_2,uVar14 | (ulong)uVar7 << 0x20,pvVar15);
              iVar17 = iVar10;
              if (iVar10 != -1) break;
              bVar8 = (int)uVar7 < iVar2;
              uVar7 = uVar7 + 1;
              iVar17 = iVar9;
            } while (bVar8);
            bVar8 = iVar10 != -1;
            iVar9 = iVar17;
            if (bVar8) break;
          }
                    /* try { // try from 0043ba34 to 0053ba4b has its CatchHandler @ 0043c27c */
          bVar1 = (long)uVar14 < (long)iVar3;
          uVar14 = uVar14 + 1;
          iVar17 = iVar9;
        } while (bVar1);
        if (!bVar8) goto LAB_0043ba44;
      }
      iVar9 = iVar17;
    } while (*(long *)(param_2 + 0x18) != 0);
    if (pvVar15 != (vector *)0x0) {
LAB_0043ba8c:
      FinalizePoints(param_3,param_4,pvVar15);
    }
  }
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

