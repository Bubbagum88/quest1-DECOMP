// libguardian.so  00429cb8  depth=0
// calls GetSurfaceTypeAttributes
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/SpatialAnchor/SpatialAnchorSceneApiHelpers.cpp"

/* OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrPlanePoints(OVR::Guardian::SurfaceData const&)
    */

void __thiscall
OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrPlanePoints
          (SpatialAnchorSceneApiHelpers *this,SurfaceData *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  char *pcVar3;
  vector<float,std::__ndk1::allocator<float>> *in_x8;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 *puVar8;
  long lVar9;
  undefined4 *puVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  GetSurfaceTypeAttributes((Guardian *)&local_90,*(undefined4 *)this);
  switch(local_90._4_4_) {
  case 0:
    pfVar4 = *(float **)(this + 8);
                    /* try { // try from 00429d18 to 00529d37 has its CatchHandler @ 00429e04 */
    fVar12 = *(float *)(this + 0x38);
    fVar15 = pfVar4[4];
    local_70 = pfVar4[5];
    local_80 = *(undefined8 *)(pfVar4 + 4);
    fStack_6c = *pfVar4;
    fStack_68 = pfVar4[1];
    local_90 = *(undefined8 *)pfVar4;
    fStack_64 = pfVar4[2];
    fVar13 = pfVar4[3];
    uStack_88 = *(undefined8 *)(pfVar4 + 2);
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    local_70 = local_70 + 0.0;
                    /* try { // try from 00429d38 to 00529ea7 has its CatchHandler @ 00429c4c */
    fStack_6c = fStack_6c + 0.0;
    fStack_68 = fVar12 + fStack_68;
    fStack_64 = fStack_64 + 0.0;
    local_78 = CONCAT44(fVar12 + fVar15,fVar13 + 0.0);
    goto LAB_00429f5c;
  case 1:
    pfVar4 = *(float **)(this + 8);
    uStack_88 = *(undefined8 *)(pfVar4 + 2);
    local_70 = pfVar4[5];
    local_80 = *(undefined8 *)(pfVar4 + 4);
    local_90 = CONCAT44(pfVar4[4],*pfVar4);
    local_78 = CONCAT44(pfVar4[1],pfVar4[3]);
                    /* try { // try from 00429f44 to 00529f4b has its CatchHandler @ 0042a0ec */
    break;
  case 2:
                    /* catch() { ... } // from try @ 00429d18 with catch @ 00429e04 */
    pfVar4 = *(float **)(this + 8);
    uStack_88 = *(undefined8 *)(pfVar4 + 5);
    local_90 = *(undefined8 *)(pfVar4 + 3);
    local_78 = *(undefined8 *)(pfVar4 + 9);
    local_80 = *(undefined8 *)(pfVar4 + 7);
    local_70 = pfVar4[0xb];
    break;
  case 3:
    if (*(int *)this == 6) {
      *(undefined8 *)in_x8 = 0;
      *(undefined8 *)(in_x8 + 8) = 0;
      *(undefined8 *)(in_x8 + 0x10) = 0;
      std::__ndk1::vector<float,std::__ndk1::allocator<float>>::reserve
                (in_x8,*(long *)(this + 0x10) - *(long *)(this + 8) >> 2);
                    /* try { // try from 00429fbc to 00529fc3 has its CatchHandler @ 0042a0e8 */
      if (*(long *)(this + 0x10) != *(long *)(this + 8)) {
        puVar5 = (undefined4 *)(*(long *)(this + 0x10) + -4);
        do {
          puVar8 = *(undefined4 **)(in_x8 + 8);
          puVar10 = puVar5 + -2;
                    /* try { // try from 00429fd4 to 0052a027 has its CatchHandler @ 0042a0f0 */
          if (puVar8 == *(undefined4 **)(in_x8 + 0x10)) {
            FUN_00381bb8();
            puVar6 = *(undefined4 **)(in_x8 + 8);
          }
          else {
            puVar6 = puVar8 + 1;
            *puVar8 = *puVar10;
            *(undefined4 **)(in_x8 + 8) = puVar6;
          }
          if (puVar6 == *(undefined4 **)(in_x8 + 0x10)) {
            FUN_00381bb8();
            puVar8 = *(undefined4 **)(in_x8 + 8);
          }
          else {
            puVar8 = puVar6 + 1;
            *puVar6 = puVar5[-1];
            *(undefined4 **)(in_x8 + 8) = puVar8;
          }
                    /* try { // try from 0042a028 to 0052a04f has its CatchHandler @ 00429ef4 */
          if (puVar8 == *(undefined4 **)(in_x8 + 0x10)) {
            FUN_00381bb8();
          }
          else {
            *puVar8 = *puVar5;
            *(undefined4 **)(in_x8 + 8) = puVar8 + 1;
          }
                    /* try { // try from 0042a050 to 0052a05b has its CatchHandler @ 0042a0b4 */
          puVar5 = puVar5 + -3;
        } while (puVar10 != *(undefined4 **)(this + 8));
      }
      goto LAB_0042a080;
    }
    if (*(int *)this == 7) {
      *(undefined8 *)in_x8 = 0;
      *(undefined8 *)(in_x8 + 8) = 0;
      *(undefined8 *)(in_x8 + 0x10) = 0;
      lVar7 = *(long *)(this + 8);
      if (0 < (int)((ulong)(*(long *)(this + 0x10) - lVar7) >> 2) * -0x55555555) {
        lVar9 = 0;
        puVar8 = (undefined4 *)0x0;
        puVar5 = (undefined4 *)0x0;
        lVar11 = 1;
        while( true ) {
          if (puVar5 == puVar8) {
            FUN_00381bb8();
            puVar8 = *(undefined4 **)(in_x8 + 8);
          }
          else {
            puVar8 = puVar5 + 1;
            *puVar5 = *(undefined4 *)(lVar7 + lVar9);
            *(undefined4 **)(in_x8 + 8) = puVar8;
          }
          if (puVar8 == *(undefined4 **)(in_x8 + 0x10)) {
            FUN_00381bb8();
            puVar5 = *(undefined4 **)(in_x8 + 8);
          }
          else {
            puVar5 = puVar8 + 1;
            *puVar8 = *(undefined4 *)(*(long *)(this + 8) + lVar9 + 4);
            *(undefined4 **)(in_x8 + 8) = puVar5;
          }
          if (puVar5 == *(undefined4 **)(in_x8 + 0x10)) {
                    /* try { // try from 00429ef4 to 00529f43 has its CatchHandler @ 00429ef4
                       catch() { ... } // from try @ 00429ef4 with catch @ 00429ef4
                       catch() { ... } // from try @ 0042a028 with catch @ 00429ef4
                       catch() { ... } // from try @ 0042a05c with catch @ 00429ef4 */
            FUN_00381bb8();
          }
          else {
            *puVar5 = *(undefined4 *)(*(long *)(this + 8) + lVar9 + 8);
            *(undefined4 **)(in_x8 + 8) = puVar5 + 1;
          }
          lVar7 = *(long *)(this + 8);
          if ((int)((ulong)(*(long *)(this + 0x10) - lVar7) >> 2) * -0x55555555 <= lVar11) break;
          puVar5 = *(undefined4 **)(in_x8 + 8);
          puVar8 = *(undefined4 **)(in_x8 + 0x10);
          lVar9 = lVar9 + 0xc;
          lVar11 = lVar11 + 1;
        }
      }
      goto LAB_0042a080;
    }
    pcVar3 = "SpatialAnchorSceneApiHelpers::toXrPlanePoints: Invalid surface type.";
    goto LAB_0042a070;
  case 4:
    pfVar4 = *(float **)(this + 8);
    fVar15 = *(float *)(this + 0x38);
    fVar13 = pfVar4[3];
    local_90 = *(undefined8 *)(pfVar4 + 3);
    fVar14 = pfVar4[5];
    fVar17 = pfVar4[4] - pfVar4[1];
    fVar16 = fVar13 - *pfVar4;
    fVar19 = fVar14 - pfVar4[2];
    fVar20 = SQRT(fVar17 * fVar17 + fVar16 * fVar16 + fVar19 * fVar19);
    fVar12 = 1.0 / fVar20;
    if (fVar20 == 0.0) {
      fVar12 = fVar20;
    }
    fVar18 = fVar17 * fVar12 * 0.0;
    fVar20 = fVar15 * (fVar19 * fVar12 + fVar18);
    fVar17 = fVar15 * (fVar19 * fVar12 * 0.0 - fVar16 * fVar12 * 0.0);
    fVar15 = fVar15 * (-(fVar16 * fVar12) - fVar18);
    local_70 = pfVar4[2] + fVar15;
    uStack_88 = CONCAT44(fVar13 + fVar20,fVar14);
    local_80 = CONCAT44(fVar14 + fVar15,pfVar4[4] + fVar17);
    local_78 = CONCAT44(pfVar4[1] + fVar17,*pfVar4 + fVar20);
    break;
  default:
    pcVar3 = "SpatialAnchorSceneApiHelpers::toXrPlanePoints: Invalid surface mesh type.";
LAB_0042a070:
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/SpatialAnchor/SpatialAnchorSceneApiHelpers.cpp"
                 ,pcVar3);
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined8 *)(in_x8 + 0x10) = 0;
    goto LAB_0042a080;
  }
  fStack_6c = (float)*(undefined8 *)pfVar4;
  fStack_68 = (float)((ulong)*(undefined8 *)pfVar4 >> 0x20);
  fStack_64 = pfVar4[2];
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
LAB_00429f5c:
                    /* try { // try from 00429f5c to 00529faf has its CatchHandler @ 0042a0f4 */
  *(undefined8 *)(in_x8 + 0x10) = 0;
  puVar2 = operator_new(0x30);
  *(undefined8 **)(in_x8 + 8) = puVar2 + 6;
  *(undefined8 **)(in_x8 + 0x10) = puVar2 + 6;
  puVar2[1] = uStack_88;
  *puVar2 = local_90;
  puVar2[3] = local_78;
  puVar2[2] = local_80;
  puVar2[5] = CONCAT44(fStack_64,fStack_68);
  puVar2[4] = CONCAT44(fStack_6c,local_70);
  *(undefined8 **)in_x8 = puVar2;
LAB_0042a080:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

