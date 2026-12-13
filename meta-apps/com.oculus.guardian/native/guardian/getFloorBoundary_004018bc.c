// libguardian.so  004018bc  depth=0
// refs "xrGetSpaceBoundary2DFB first call: FAILED"
// refs "xrGetSpaceBoundary2DFB first call: SUCCEEDED"
// refs "xrGetSpaceBoundary2DFB second call: FAILED"
// refs "xrGetSpaceBoundary2DFB second call: SUCCEEDED"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::PlaneTracker::getFloorBoundary(XrSession_T*, XrPosef const&,
   std::__ndk1::vector<OVR::Vector3<float>, std::__ndk1::allocator<OVR::Vector3<float> > >&) */

bool __thiscall
OVR::Guardian::PlaneTracker::getFloorBoundary
          (PlaneTracker *this,XrSession_T *param_1,XrPosef *param_2,vector *param_3)

{
  float *pfVar1;
  long lVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  void *local_88;
  void *local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  void *local_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  querySpaces(this,param_1);
  uStack_68 = _UNK_0023a2b0;
  local_70 = _DAT_0023a2a8;
  local_58 = _UNK_0023a2c0;
  local_60 = _DAT_0023a2b8 & 0xffffffff00000000;
  iVar5 = xrGetSpaceBoundary2DFB(param_1,*(XrSpace_T **)(this + 0x18),(XrBoundary2DFB *)&local_70);
  puVar3 = PTR_channel_00523068;
  if (iVar5 == 0) {
    if (4 < (*(uint *)(PTR_channel_00523068 + 0x10) & 0xf)) {
      arvr::logging::log(5,*(char **)PTR_channel_00523068,*(ulong *)(PTR_channel_00523068 + 8),
                         "xrGetSpaceBoundary2DFB first call: SUCCEEDED",0x2c);
    }
    local_60 = CONCAT44(local_60._4_4_,local_60._4_4_);
    std::__ndk1::vector<XrVector2f,std::__ndk1::allocator<XrVector2f>>::vector
              ((vector<XrVector2f,std::__ndk1::allocator<XrVector2f>> *)&local_88,
               (ulong)local_60._4_4_);
    local_58 = local_88;
    iVar5 = xrGetSpaceBoundary2DFB(param_1,*(XrSpace_T **)(this + 0x18),(XrBoundary2DFB *)&local_70)
    ;
    bVar4 = iVar5 == 0;
    if (iVar5 == 0) {
      if (4 < (*(uint *)(puVar3 + 0x10) & 0xf)) {
        arvr::logging::log(5,*(char **)puVar3,*(ulong *)(puVar3 + 8),
                           "xrGetSpaceBoundary2DFB second call: SUCCEEDED",0x2d);
      }
      FUN_002db334(param_3,local_60._4_4_);
      lVar9 = *(long *)param_3;
      if (*(long *)(param_3 + 8) != lVar9) {
        lVar6 = 0;
        lVar7 = 0;
        uVar8 = 0;
        do {
          fVar11 = *(float *)param_2;
          fVar12 = *(float *)(param_2 + 4);
          fVar13 = *(float *)(param_2 + 8);
          fVar14 = *(float *)(param_2 + 0xc);
          fVar15 = *(float *)(param_2 + 0x14);
          fVar18 = *(float *)((long)local_88 + lVar6);
          fVar20 = ((float *)((long)local_88 + lVar6))[1];
          fVar17 = fVar12 * 0.0 + (fVar20 * fVar14 - fVar11 * 0.0) + fVar13 * fVar18;
          fVar19 = ((fVar14 * 0.0 - fVar11 * fVar18) - fVar12 * fVar20) - fVar13 * 0.0;
          fVar16 = *(float *)(param_2 + 0x18);
          fVar21 = (fVar12 * 0.0 + fVar11 * 0.0 + fVar14 * fVar18) - fVar13 * fVar20;
          fVar18 = fVar13 * 0.0 + ((fVar14 * 0.0 + fVar11 * fVar20) - fVar12 * fVar18);
          pfVar1 = (float *)(lVar9 + lVar7);
          *pfVar1 = *(float *)(param_2 + 0x10) +
                    ((fVar14 * fVar21 - fVar11 * fVar19) - fVar17 * fVar13) + fVar18 * fVar12;
          pfVar1[1] = fVar15 + (((fVar13 * fVar21 - fVar12 * fVar19) + fVar17 * fVar14) -
                               fVar18 * fVar11);
          pfVar1[2] = fVar16 + (-(fVar12 * fVar21) - fVar13 * fVar19) + fVar17 * fVar11 +
                               fVar18 * fVar14;
          lVar9 = *(long *)param_3;
          uVar8 = uVar8 + 1;
          lVar7 = lVar7 + 0xc;
          lVar6 = lVar6 + 8;
          uVar10 = (*(long *)(param_3 + 8) - lVar9 >> 2) * -0x5555555555555555;
        } while (uVar8 <= uVar10 && uVar10 - uVar8 != 0);
      }
    }
    else if ((*(uint *)(puVar3 + 0x10) & 0xf) != 0) {
      arvr::logging::log(1,*(char **)puVar3,*(ulong *)(puVar3 + 8),
                         "xrGetSpaceBoundary2DFB second call: FAILED",0x2a);
    }
    if (local_88 != (void *)0x0) {
      local_80 = local_88;
      operator_delete(local_88);
    }
  }
  else {
    if ((*(uint *)(PTR_channel_00523068 + 0x10) & 0xf) != 0) {
      arvr::logging::log(1,*(char **)PTR_channel_00523068,*(ulong *)(PTR_channel_00523068 + 8),
                         "xrGetSpaceBoundary2DFB first call: FAILED",0x29);
    }
    bVar4 = false;
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return bVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

