// libguardian.so  0043baec  depth=1
// calls GeneratePointsFromEdgesUsingEdgeMap
// calls GenerateSmoothedEdges

/* OVR::Guardian::MarchingSquares::GenerateSmoothPolygonFromVoxelGrid(unsigned char const*, int,
   int, int, int, int, int, std::__ndk1::vector<std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > >,
   std::__ndk1::allocator<std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > > > >&) */

void OVR::Guardian::MarchingSquares::GenerateSmoothPolygonFromVoxelGrid
               (uchar *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
               int param_7,vector *param_8)

{
  float fVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  uint uVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  bool bVar12;
  bool bVar13;
  long lVar14;
  float *pfVar15;
  float fVar16;
  ulong uVar17;
  long lVar18;
  float fVar19;
  float *pfVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  ulong local_138;
  float *local_130;
  long lStack_128;
  undefined8 *local_118;
  undefined8 *local_110;
  undefined8 *local_108;
  ulong *local_f8;
  ulong local_f0 [4];
  undefined4 local_d0;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  long local_b0;
  
                    /* try { // try from 0043baf4 to 0053bafb has its CatchHandler @ 0043c240 */
                    /* try { // try from 0043bafc to 0053bb67 has its CatchHandler @ 0043b9bc */
  lVar7 = tpidr_el0;
  local_b0 = *(long *)(lVar7 + 0x28);
  FUN_002e53c8(param_8);
  fVar9 = DAT_0023364c;
  fVar8 = DAT_002335b4;
  fVar5 = (float)(param_6 - 1);
  if (param_2 < 2) {
    param_2 = 1;
  }
                    /* try { // try from 0043bb68 to 0053bb6f has its CatchHandler @ 0043c23c */
  if (param_4 < 2) {
    param_4 = 1;
  }
                    /* try { // try from 0043bb70 to 0053bbe3 has its CatchHandler @ 0043b9bc */
  if (param_3 + 1 < (int)fVar5) {
    fVar5 = (float)(param_3 + 1);
  }
  uVar6 = param_7 - 1;
  if (param_5 + 1 < (int)uVar6) {
    uVar6 = param_5 + 1;
  }
  local_118 = (undefined8 *)0x0;
  local_110 = (undefined8 *)0x0;
  local_108 = (undefined8 *)0x0;
  local_f0[1] = 0;
  local_f0[0] = 0;
  local_f0[3] = 0;
  local_f0[2] = 0;
  local_d0 = 0x3f800000;
  if (param_4 <= (int)uVar6) {
                    /* try { // try from 0043bbe4 to 0053bbeb has its CatchHandler @ 0043c214 */
                    /* try { // try from 0043bbec to 0053bc4b has its CatchHandler @ 0043b9bc */
    uVar17 = (ulong)(uint)param_4 - 1;
    do {
      uVar2 = uVar17 + 1;
      if (param_2 <= (int)fVar5) {
        fVar16 = (float)uVar17;
        fVar21 = (float)(int)fVar16 - (float)param_7 * 0.5;
        fVar21 = fVar21 + fVar21;
        fVar19 = (float)(param_2 - 1);
        do {
          fVar22 = (float)GetVoxelSample(param_1,(int)fVar19,(int)fVar16,param_6,param_7,param_6,
                                         param_7);
                    /* try { // try from 0043bc4c to 0053bc53 has its CatchHandler @ 0043c210 */
          fVar1 = (float)((int)fVar19 + 1);
          local_c0 = fVar22;
                    /* try { // try from 0043bc54 to 0053bcb3 has its CatchHandler @ 0043b9bc */
          local_bc = (float)GetVoxelSample(param_1,(int)fVar1,(int)fVar16,param_6,param_7,param_6,
                                           param_7);
          bVar12 = fVar8 <= local_bc;
          local_b8 = (float)GetVoxelSample(param_1,(int)fVar1,(int)uVar2,param_6,param_7,param_6,
                                           param_7);
          bVar13 = fVar8 <= local_b8;
                    /* try { // try from 0043bcb4 to 0053bcbb has its CatchHandler @ 0043c20c */
          pfVar15 = (float *)(uVar2 & 0xffffffff);
                    /* try { // try from 0043bcbc to 0053bd1b has its CatchHandler @ 0043b9bc */
          local_b4 = (float)GetVoxelSample(param_1,(int)fVar19,(int)uVar2,param_6,param_7,param_6,
                                           param_7);
          GenerateSmoothedEdges
                    ((MarchingSquares *)
                     (ulong)((uint)(fVar8 <= fVar22) | (uint)bVar12 << 1 | (uint)bVar13 << 2 |
                            (uint)(fVar8 <= local_b4) << 3),(int)&stack0xffffffffffffffa0 - 0x60,
                     pfVar15);
          pfVar15 = local_130;
          uVar4 = (int)((ulong)(lStack_128 - (long)local_130) >> 3) * -0x55555555;
                    /* try { // try from 0043bd1c to 0053bd23 has its CatchHandler @ 0043c208 */
          uVar3 = uVar4;
          if (1 < (int)uVar4) {
            uVar3 = 2;
          }
                    /* try { // try from 0043bd24 to 0053bd93 has its CatchHandler @ 0043b9bc */
          if ((int)uVar4 < 1) {
            if (local_130 != (float *)0x0) goto LAB_0043be60;
          }
          else {
            fVar22 = (float)(int)fVar19 - (float)param_6 * 0.5;
            if ((int)uVar3 < 2) {
              uVar3 = 1;
            }
            lVar18 = 0;
            fVar22 = fVar22 + fVar22;
            pfVar20 = local_130;
            do {
              fVar26 = pfVar20[1] - pfVar20[3];
              fVar25 = *pfVar20 - pfVar20[2];
              if (fVar9 <= SQRT(fVar26 * fVar26 + fVar25 * fVar25)) {
                    /* try { // try from 0043bd94 to 0053bd9b has its CatchHandler @ 0043c238 */
                pfVar20[4] = fVar19;
                pfVar20[5] = fVar16;
                    /* try { // try from 0043bd9c to 0053bdd3 has its CatchHandler @ 0043b9bc */
                *pfVar20 = fVar22 + *pfVar20 + 1.5;
                pfVar20[1] = fVar21 + pfVar20[1] + 1.5;
                pfVar20[2] = fVar22 + pfVar20[2] + 1.5;
                pfVar20[3] = fVar21 + pfVar20[3] + 1.5;
                if (local_110 == local_108) {
                    /* try { // try from 0043bdd4 to 0053bddb has its CatchHandler @ 0043c234 */
                  std::__ndk1::
                  vector<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>>
                  ::__push_back_slow_path<OVR::Guardian::MarchingSquares::Edge2d_const&>
                            ((vector<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>>
                              *)&local_118,(Edge2d *)pfVar20);
                }
                else {
                  uVar24 = *(undefined8 *)(pfVar20 + 2);
                  uVar23 = *(undefined8 *)pfVar20;
                  local_110[2] = *(undefined8 *)(pfVar20 + 4);
                  local_110[1] = uVar24;
                  *local_110 = uVar23;
                  local_110 = local_110 + 3;
                }
                    /* try { // try from 0043bddc to 0053be2b has its CatchHandler @ 0043b9bc */
                puVar11 = local_110;
                puVar10 = local_118;
                local_138 = uVar17 | (ulong)(uint)fVar19 << 0x20;
                lVar14 = std::__ndk1::
                         __hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
                         ::find<unsigned_long>
                                   ((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
                                     *)local_f0,&local_138);
                uVar4 = (int)((ulong)((long)puVar11 - (long)puVar10) >> 3) * -0x55555555 <<
                        (ulong)((uint)lVar18 & 0x1f);
                if (lVar14 == 0) {
                  local_f8 = &local_138;
                    /* try { // try from 0043be2c to 0053be33 has its CatchHandler @ 0043c230 */
                    /* try { // try from 0043be34 to 0053be8b has its CatchHandler @ 0043b9bc */
                  lVar14 = std::__ndk1::
                           __hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
                           ::
                           __emplace_unique_key_args<unsigned_long,std::__ndk1::piecewise_construct_t_const&,std::__ndk1::tuple<unsigned_long_const&>,std::__ndk1::tuple<>>
                                     (local_f0,(piecewise_construct_t *)&local_138,&DAT_0025323a,
                                      (tuple *)&local_f8);
                  *(uint *)(lVar14 + 0x18) = uVar4;
                }
                else {
                  *(uint *)(lVar14 + 0x18) = *(uint *)(lVar14 + 0x18) | uVar4;
                }
              }
              lVar18 = lVar18 + 0x10;
              pfVar20 = pfVar20 + 6;
            } while ((ulong)uVar3 * 0x10 - lVar18 != 0);
LAB_0043be60:
            operator_delete(pfVar15);
          }
          fVar19 = fVar1;
        } while (fVar1 != fVar5);
      }
      uVar17 = uVar2;
    } while (uVar2 != uVar6);
  }
                    /* try { // try from 0043be8c to 0053be93 has its CatchHandler @ 0043c22c */
                    /* try { // try from 0043be94 to 0053becb has its CatchHandler @ 0043b9bc */
  GeneratePointsFromEdgesUsingEdgeMap
            ((vector *)&local_118,(unordered_map *)local_f0,param_6,param_7,param_8);
  std::__ndk1::
  __hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
  ::~__hash_table((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
                   *)local_f0);
  if (local_118 != (undefined8 *)0x0) {
    local_110 = local_118;
    operator_delete(local_118);
  }
  if (*(long *)(lVar7 + 0x28) == local_b0) {
                    /* try { // try from 0043becc to 0053bed3 has its CatchHandler @ 0043c228 */
                    /* try { // try from 0043bed4 to 0053bf1f has its CatchHandler @ 0043b9bc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

