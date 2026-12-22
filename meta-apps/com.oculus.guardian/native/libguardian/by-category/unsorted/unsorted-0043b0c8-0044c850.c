// unsorted part 13 of 17. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0043b0c8  GenerateSmoothedEdges  [symbol]
//   0043b32c  GetBilinearSample  [symbol]
//   0043b498  GetVoxelSample  [symbol]
//   0043b514  FinalizePoints  [symbol]
//   0043b640  FindEdgeIndex  [symbol]
//   0043b834  GeneratePointsFromEdgesUsingEdgeMap  [symbol]
//   0043cfe4  unordered_map  [symbol]
//   0043d058  unordered_map  [symbol]
//   0043f8a8  FUN_0043f8a8  [none]
//   0043f92c  ~lock_base  [symbol]
//   0043f94c  unlock<false,0>  [symbol]
//   0043f9e4  check_fail_<true>  [symbol]
//   0043fa14  FUN_0043fa14  [none]
//   0043fc08  asImpl<double>  [symbol]
//   0043fd84  to<double,long>  [symbol]
//   0043fdec  convertTo<double,long>  [symbol]
//   0043fedc  FUN_0043fedc  [none]
//   0043ffd0  throw_exception_<folly::BadExpectedAccess<void>>  [symbol]
//   00440008  throw_exception<folly::BadExpectedAccess<void>>  [symbol]
//   0044003c  FUN_0044003c  [none]
//   00440048  FUN_00440048  [none]
//   004438bc  ~WriteHolder  [symbol]
//   004438d4  unlock  [symbol]
//   00443960  unlock  [symbol]
//   004439d8  SharedMutexImpl  [symbol]
//   004439e0  ~SharedMutexImpl  [symbol]
//   00443a40  cleanupTokenlessSharedDeferred  [symbol]
//   00443ad0  annotateDestroy  [symbol]
//   00443ad4  eligible_for_lock_elision  [symbol]
//   00443ae8  eligible_for_lock_upgrade_elision  [symbol]
//   00443afc  eligible_for_lock_shared_elision  [symbol]
//   00443b0c  annotateAcquired  [symbol]
//   00443b10  try_lock  [symbol]
//   00443b60  FUN_00443b60  [none]
//   00443c14  annotateTryAcquired  [symbol]
//   00443c18  annotateReleased  [symbol]
//   00443c1c  wakeRegisteredWaiters  [symbol]
//   00443c30  lock_shared  [symbol]
//   00443c7c  FUN_00443c7c  [none]
//   00443d30  try_lock_shared  [symbol]
//   00443d80  FUN_00443d80  [none]
//   00443e34  try_lock_shared  [symbol]
//   00443e80  unlock_shared  [symbol]
//   00443ec4  tryUnlockTokenlessSharedDeferred  [symbol]
//   00443f80  unlockSharedInline  [symbol]
//   00443fec  tryUnlockSharedDeferred  [symbol]
//   00444028  unlock_and_lock_shared  [symbol]
//   004440b8  futexWakeAll  [symbol]
//   004440c4  try_lock_upgrade  [symbol]
//   00444138  unlock_upgrade_and_lock_shared  [symbol]
//   004441ac  canBlock  [symbol]
//   004441b4  canTimeOut  [symbol]
//   004441bc  shouldTimeOut  [symbol]
//   004441c4  doWait  [symbol]
//   004441f0  canBlock  [symbol]
//   004441f8  canTimeOut  [symbol]
//   00444200  shouldTimeOut  [symbol]
//   00444208  doWait  [symbol]
//   00444210  annotateLazyCreate  [symbol]
//   00444214  tls_lastTokenlessSlot  [symbol]
//   00444220  tls_lastDeferredReaderSlot  [symbol]
//   0044422c  wakeRegisteredWaitersImpl  [symbol]
//   004442d4  deferredReader  [symbol]
//   004442e8  tokenfulSlotValue  [symbol]
//   004442ec  tokenlessSlotValue  [symbol]
//   004442f4  slotValueIsThis  [symbol]
//   00444304  annotationGuard  [symbol]
//   00444310  getMaxDeferredReadersSlow  [symbol]
//   0044436c  FUN_0044436c  [none]
//   004444b8  FUN_004444b8  [none]
//   004444f4  FUN_004444f4  [none]
//   004445ac  FUN_004445ac  [none]
//   00444688  FUN_00444688  [none]
//   004447f0  FUN_004447f0  [none]
//   004449a8  FUN_004449a8  [none]
//   00444a60  FUN_00444a60  [none]
//   00444b68  lockSharedImpl<folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever>  [symbol]
//   00444dfc  FUN_00444dfc  [none]
//   00444e20  FUN_00444e20  [none]
//   00444e58  lockSharedImpl<folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever>  [symbol]
//   00445104  FUN_00445104  [none]
//   00445270  FUN_00445270  [none]
//   00445328  FUN_00445328  [none]
//   00445430  lockSharedImpl<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever>  [symbol]
//   004456d4  lockSharedImpl<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever>  [symbol]
//   0044598c  buildExtraAsciiToEscapeBitmap  [symbol]
//   00446cc0  FUN_00446cc0  [none]
//   00446d38  parseJsonWithMetadata  [symbol]
//   00446e0c  parseJsonWithMetadata  [symbol]
//   00446ef0  FUN_00446ef0  [none]
//   00447e74  FUN_00447e74  [none]
//   00447f34  FUN_00447f34  [none]
//   0044802c  parseJson  [symbol]
//   004480fc  parseJson  [symbol]
//   004481b8  toJson  [symbol]
//   00448288  toPrettyJson  [symbol]
//   00448350  print_as_pseudo_json  [symbol]
//   00448478  PrintTo  [symbol]
//   004485a4  FUN_004485a4  [none]
//   00448720  FUN_00448720  [none]
//   00448980  FUN_00448980  [none]
//   00448ab4  FUN_00448ab4  [none]
//   00448b20  asImpl<bool>  [symbol]
//   00448c68  FUN_00448c68  [none]
//   00448cf0  FUN_00448cf0  [none]
//   00448d34  FUN_00448d34  [none]
//   00448d78  FUN_00448d78  [none]
//   00448dc4  FUN_00448dc4  [none]
//   0044c774  firstEscapableInWord<true,unsigned_long>  [symbol]
//   0044c850  MakeCheckOpString<unsigned_char_const*,unsigned_char_const*>  [symbol]

// ==== 0043b0c8  GenerateSmoothedEdges  size=580

/* OVR::Guardian::MarchingSquares::GenerateSmoothedEdges(unsigned int, float const*) */

void __thiscall
OVR::Guardian::MarchingSquares::GenerateSmoothedEdges
          (MarchingSquares *this,uint param_1,float *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  long *in_x8;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  long local_c0;
  long *plStack_b8;
  long *local_b0;
  long local_a0 [4];
  
                    /* try { // try from 0043b0d8 to 0053b0e3 has its CatchHandler @ 0043b278 */
                    /* try { // try from 0043b0f4 to 0053b0ff has its CatchHandler @ 0043b26c */
  lVar3 = tpidr_el0;
  local_a0[3] = *(long *)(lVar3 + 0x28);
  uVar4 = (uint)this;
                    /* try { // try from 0043b10c to 0053b117 has its CatchHandler @ 0043b260 */
  if ((uVar4 == 0xf) || (uVar4 == 0)) {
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
    iVar5 = 0;
    iVar6 = 0;
                    /* try { // try from 0043b174 to 0053b17f has its CatchHandler @ 0043b230 */
    do {
      uVar1 = (uint)(uVar4 == 5) + iVar6;
      uVar2 = uVar1 & 3;
      uVar1 = uVar1 + 1 & 3;
                    /* try { // try from 0043b190 to 0053b19b has its CatchHandler @ 0043b224 */
                    /* try { // try from 0043b1a0 to 0053b1b3 has its CatchHandler @ 0043b1fc */
      if ((uint)((uVar4 >> (ulong)uVar2 & 1) == 0) == (uVar4 >> (ulong)uVar1 & 1)) {
        fVar7 = *(float *)((ulong)param_1 + (ulong)uVar1 * 4);
        fVar8 = *(float *)((ulong)param_1 + (ulong)uVar2 * 4);
                    /* try { // try from 0043b1b4 to 0053b2e7 has its CatchHandler @ 0043afc4 */
        if (1e-05 <= ABS(fVar7 - fVar8)) {
          fVar7 = (float)NEON_fminnm((0.49 - fVar8) / (fVar7 - fVar8),0x3f733333);
          if (fVar7 <= 0.05) {
            fVar7 = 0.05;
          }
          fVar8 = (float)*(undefined8 *)(PredefinedCorners + (ulong)uVar2 * 8);
                    /* catch() { ... } // from try @ 0043b1a0 with catch @ 0043b1fc */
          fVar9 = (float)((ulong)*(undefined8 *)(PredefinedCorners + (ulong)uVar2 * 8) >> 0x20);
          local_a0[iVar5] =
               CONCAT44(fVar9 + ((float)((ulong)*(undefined8 *)
                                                 (PredefinedCorners + (ulong)uVar1 * 8) >> 0x20) -
                                fVar9) * fVar7,
                        fVar8 + ((float)*(undefined8 *)(PredefinedCorners + (ulong)uVar1 * 8) -
                                fVar8) * fVar7);
          if (iVar5 < 1) {
                    /* catch() { ... } // from try @ 0043b15c with catch @ 0043b23c */
            iVar5 = iVar5 + 1;
          }
          else if (plStack_b8 == local_b0) {
                    /* catch() { ... } // from try @ 0043b140 with catch @ 0043b248 */
            std::__ndk1::
            vector<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>>
            ::__push_back_slow_path<OVR::Guardian::MarchingSquares::Edge2d_const&>
                      ((vector<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>>
                        *)&local_c0,(Edge2d *)local_a0);
            iVar5 = 0;
          }
          else {
                    /* catch() { ... } // from try @ 0043b190 with catch @ 0043b224 */
            iVar5 = 0;
            plStack_b8[2] = local_a0[2];
                    /* catch() { ... } // from try @ 0043b174 with catch @ 0043b230 */
            plStack_b8[1] = local_a0[1];
            *plStack_b8 = local_a0[0];
            plStack_b8 = plStack_b8 + 3;
          }
        }
        else {
          fVar7 = (float)*(undefined8 *)(PredefinedCorners + (ulong)uVar2 * 8);
          fVar8 = (float)((ulong)*(undefined8 *)(PredefinedCorners + (ulong)uVar2 * 8) >> 0x20);
          local_a0[iVar5] =
               CONCAT44(fVar8 + ((float)((ulong)*(undefined8 *)
                                                 (PredefinedCorners + (ulong)uVar1 * 8) >> 0x20) -
                                fVar8) * 0.5,
                        fVar7 + ((float)*(undefined8 *)(PredefinedCorners + (ulong)uVar1 * 8) -
                                fVar7) * 0.5);
          iVar5 = iVar5 + 1;
        }
      }
                    /* catch() { ... } // from try @ 0043b128 with catch @ 0043b254 */
      iVar6 = iVar6 + 1;
    } while (iVar6 != 4);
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
    if (iVar5 != 0) {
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


// ==== 0043b32c  GetBilinearSample  size=364

/* OVR::Guardian::MarchingSquares::GetBilinearSample(unsigned char const*, float, float, int, int)
    */

float OVR::Guardian::MarchingSquares::GetBilinearSample
                (uchar *param_1,float param_2,float param_3,int param_4,int param_5)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  iVar6 = (int)((float)param_4 * param_2);
  iVar3 = param_4 + -1;
  iVar4 = (int)((float)param_5 * param_3);
  fVar7 = 0.0;
  fVar8 = 0.0;
                    /* catch() { ... } // from try @ 0043b3ac with catch @ 0043b36c
                       catch() { ... } // from try @ 0043b3fc with catch @ 0043b36c
                       catch() { ... } // from try @ 0043b40c with catch @ 0043b36c */
  if (((0 < iVar6 && iVar6 < iVar3) && (fVar8 = 0.0, 0 < iVar4)) &&
     (fVar8 = 0.0, iVar4 < param_5 + -1)) {
                    /* try { // try from 0043b398 to 0053b3ab has its CatchHandler @ 0043b3d4 */
    fVar8 = (float)NEON_ucvtf((uint)param_1[(long)(iVar4 * param_4) + (long)iVar6]);
    fVar8 = fVar8 / 255.0;
  }
                    /* try { // try from 0043b3ac to 0053b3eb has its CatchHandler @ 0043b36c */
  lVar2 = (long)iVar6 + 1;
  iVar5 = (int)lVar2;
                    /* catch(type#1 @ 00522490) { ... } // from try @ 0043b398 with catch @ 0043b3d4
                        */
  if (((-1 < iVar6 && iVar5 < iVar3) && (0 < iVar4)) && (iVar4 < param_5 + -1)) {
                    /* try { // try from 0043b3ec to 0053b3fb has its CatchHandler @ 0043b404 */
    fVar7 = (float)NEON_ucvtf((uint)param_1[lVar2 + iVar4 * param_4]);
    fVar7 = fVar7 / 255.0;
  }
                    /* try { // try from 0043b3fc to 0053b407 has its CatchHandler @ 0043b36c */
  iVar1 = iVar4 + 1;
                    /* catch() { ... } // from try @ 0043b3ec with catch @ 0043b404 */
  fVar10 = 0.0;
                    /* try { // try from 0043b408 to 0053b40b has its CatchHandler @ 0043b414 */
  fVar11 = 0.0;
                    /* try { // try from 0043b40c to 0053b417 has its CatchHandler @ 0043b36c */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 0043b408 with catch @ 0043b414
                        */
  if (((0 < iVar6 && iVar6 < iVar3) && (fVar11 = 0.0, -1 < iVar4)) &&
     (fVar11 = 0.0, iVar1 < param_5 + -1)) {
    fVar11 = (float)NEON_ucvtf((uint)param_1[(long)iVar6 + (long)(iVar1 * param_4)]);
    fVar11 = fVar11 / 255.0;
  }
  fVar9 = (float)param_4 * param_2 - (float)iVar6;
  if (((-1 < iVar6 && iVar5 < iVar3) && (-1 < iVar4)) && (iVar1 < param_5 + -1)) {
    fVar10 = (float)NEON_ucvtf((uint)param_1[iVar5 + iVar1 * param_4]);
    fVar10 = fVar10 / 255.0;
  }
                    /* try { // try from 0043b474 to 0053b4db has its CatchHandler @ 0043b474
                       catch() { ... } // from try @ 0043b474 with catch @ 0043b474
                       catch() { ... } // from try @ 0043b4e4 with catch @ 0043b474 */
  fVar8 = fVar8 + (fVar7 - fVar8) * fVar9;
  return fVar8 + ((fVar11 + (fVar10 - fVar11) * fVar9) - fVar8) *
                 ((float)param_5 * param_3 - (float)iVar4);
}


// ==== 0043b498  GetVoxelSample  size=124

/* OVR::Guardian::MarchingSquares::GetVoxelSample(unsigned char const*, int, int, int, int, int,
   int) */

undefined1  [16]
OVR::Guardian::MarchingSquares::GetVoxelSample
          (uchar *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  float fVar1;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar2 [16];
  
  if ((param_4 == param_6) && (param_5 == param_7)) {
    fVar1 = 0.0;
    if ((((0 < param_2) && (param_2 < param_4 + -1)) && (0 < param_3)) && (param_3 < param_5 + -1))
    {
                    /* try { // try from 0043b4dc to 0053b4e3 has its CatchHandler @ 0043b56c */
                    /* try { // try from 0043b4e4 to 0053b5a7 has its CatchHandler @ 0043b474 */
      fVar1 = (float)NEON_ucvtf((uint)param_1[param_2 + param_4 * param_3]);
      fVar1 = fVar1 / 255.0;
    }
    return ZEXT416((uint)fVar1);
  }
  GetBilinearSample(param_1,(float)param_2 / (float)param_4,(float)param_3 / (float)param_5,param_6,
                    param_7);
  auVar2._4_4_ = extraout_var;
  auVar2._0_4_ = extraout_s0;
  auVar2._8_8_ = extraout_var_00;
  return auVar2;
}


// ==== 0043b514  FinalizePoints  size=300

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
    if (0.0001 < SQRT(fVar5 * fVar5 + fVar7 * fVar7)) {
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


// ==== 0043b640  FindEdgeIndex  size=500

/* OVR::Guardian::MarchingSquares::FindEdgeIndex(std::__ndk1::vector<OVR::Guardian::MarchingSquares::Edge2d,
   std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d> > const&,
   std::__ndk1::unordered_map<unsigned long, unsigned int, std::__ndk1::hash<unsigned long>,
   std::__ndk1::equal_to<unsigned long>, std::__ndk1::allocator<std::__ndk1::pair<unsigned long
   const, unsigned int> > >&, unsigned long, std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > >&) */

int OVR::Guardian::MarchingSquares::FindEdgeIndex
              (vector *param_1,unordered_map *param_2,ulong param_3,vector *param_4)

{
  Vector2 *pVVar1;
  undefined8 *puVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  long lVar7;
  Vector2 *pVVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  ulong local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  local_60 = param_3;
  if (*(long *)(param_4 + 8) == *(long *)param_4) {
    lVar7 = *(long *)(param_2 + 0x10);
  }
  else {
    lVar7 = std::__ndk1::
            __hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
            ::find<unsigned_long>
                      ((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
                        *)param_2,&local_60);
  }
  if (lVar7 != 0) {
    puVar2 = *(undefined8 **)(param_4 + 8);
                    /* catch() { ... } // from try @ 0043b608 with catch @ 0043b6b0 */
    lVar11 = *(long *)param_1;
    uVar13 = 0;
    bVar6 = true;
    do {
      bVar5 = bVar6;
      uVar3 = ((&DAT_0020f7f0)[uVar13] & *(uint *)(lVar7 + 0x18)) >> (ulong)(uint)((int)uVar13 << 4)
      ;
      if (uVar3 != 0) {
        iVar12 = uVar3 - 1;
        pVVar8 = (Vector2 *)(lVar11 + (long)iVar12 * 0x18);
        pVVar1 = pVVar8 + 8;
        if (puVar2 == *(undefined8 **)param_4) {
          if (puVar2 == *(undefined8 **)(param_4 + 0x10)) {
            std::__ndk1::vector<OVR::Vector2<float>,std::__ndk1::allocator<OVR::Vector2<float>>>::
            __push_back_slow_path<OVR::Vector2<float>const&>
                      ((vector<OVR::Vector2<float>,std::__ndk1::allocator<OVR::Vector2<float>>> *)
                       param_4,pVVar8);
            puVar9 = *(undefined8 **)(param_4 + 8);
          }
          else {
            puVar9 = puVar2 + 1;
            *puVar2 = *(undefined8 *)pVVar8;
            *(undefined8 **)(param_4 + 8) = puVar9;
          }
LAB_0043b7ac:
          pVVar8 = pVVar1;
          if (puVar9 != *(undefined8 **)(param_4 + 0x10)) {
            uVar10 = *(undefined8 *)pVVar1;
            goto LAB_0043b7bc;
          }
LAB_0043b7d8:
          std::__ndk1::vector<OVR::Vector2<float>,std::__ndk1::allocator<OVR::Vector2<float>>>::
          __push_back_slow_path<OVR::Vector2<float>const&>
                    ((vector<OVR::Vector2<float>,std::__ndk1::allocator<OVR::Vector2<float>>> *)
                     param_4,pVVar8);
        }
        else {
          fVar15 = *(float *)(lVar11 + (long)iVar12 * 0x18 + 4) - *(float *)((long)puVar2 + -4);
          fVar14 = *(float *)pVVar8 - *(float *)(puVar2 + -1);
          puVar9 = puVar2;
          if (SQRT(fVar15 * fVar15 + fVar14 * fVar14) < 0.0001) goto LAB_0043b7ac;
                    /* try { // try from 0043b738 to 0053b78b has its CatchHandler @ 0043b738
                       catch() { ... } // from try @ 0043b738 with catch @ 0043b738
                       catch() { ... } // from try @ 0043b794 with catch @ 0043b738 */
          fVar15 = *(float *)(lVar11 + (long)iVar12 * 0x18 + 0xc) - *(float *)((long)puVar2 + -4);
          fVar14 = *(float *)pVVar1 - *(float *)(puVar2 + -1);
          if (0.0001 <= SQRT(fVar15 * fVar15 + fVar14 * fVar14)) goto LAB_0043b75c;
                    /* try { // try from 0043b78c to 0053b793 has its CatchHandler @ 0043b83c */
                    /* try { // try from 0043b794 to 0053b877 has its CatchHandler @ 0043b738 */
          if (puVar2 == *(undefined8 **)(param_4 + 0x10)) goto LAB_0043b7d8;
          uVar10 = *(undefined8 *)pVVar8;
LAB_0043b7bc:
          *puVar9 = uVar10;
          *(undefined8 **)(param_4 + 8) = puVar9 + 1;
        }
        uVar3 = (&DAT_0020f7f0)[uVar13 ^ 1] & *(uint *)(lVar7 + 0x18);
        *(uint *)(lVar7 + 0x18) = uVar3;
        if (uVar3 == 0) {
          std::__ndk1::
          __hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
          ::erase((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
                   *)param_2,lVar7);
        }
        goto LAB_0043b800;
      }
LAB_0043b75c:
      uVar13 = 1;
      bVar6 = false;
    } while (bVar5);
  }
  iVar12 = -1;
LAB_0043b800:
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return iVar12;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043b834  GeneratePointsFromEdgesUsingEdgeMap  size=676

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


// ==== 0043cfe4  unordered_map  size=92

/* std::__ndk1::unordered_map<gssdk::GuardianSurfaceType, OVR::Guardian::SurfaceTypeAttributes,
   std::__ndk1::hash<gssdk::GuardianSurfaceType>, std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,
   std::__ndk1::allocator<std::__ndk1::pair<gssdk::GuardianSurfaceType const,
   OVR::Guardian::SurfaceTypeAttributes> >
   >::unordered_map(std::initializer_list<std::__ndk1::pair<gssdk::GuardianSurfaceType const,
   OVR::Guardian::SurfaceTypeAttributes> >) */

void std::__ndk1::
     unordered_map<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::allocator<std::__ndk1::pair<gssdk::GuardianSurfaceType_const,OVR::Guardian::SurfaceTypeAttributes>>>
     ::unordered_map(__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>>>
                     *param_1,GuardianSurfaceType *param_2,long param_3)

{
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
  if (param_3 != 0) {
    param_3 = param_3 << 6;
    do {
      __hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>>>
      ::
      __emplace_unique_key_args<gssdk::GuardianSurfaceType,std::__ndk1::pair<gssdk::GuardianSurfaceType_const,OVR::Guardian::SurfaceTypeAttributes>const&>
                (param_1,param_2,param_2);
      param_3 = param_3 + -0x40;
      param_2 = param_2 + 0x40;
    } while (param_3 != 0);
  }
  return;
}


// ==== 0043d058  unordered_map  size=96

/* std::__ndk1::unordered_map<gssdk::GuardianSurfaceType, OVR::Guardian::SurfaceStrings,
   std::__ndk1::hash<gssdk::GuardianSurfaceType>, std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,
   std::__ndk1::allocator<std::__ndk1::pair<gssdk::GuardianSurfaceType const,
   OVR::Guardian::SurfaceStrings> >
   >::unordered_map(std::initializer_list<std::__ndk1::pair<gssdk::GuardianSurfaceType const,
   OVR::Guardian::SurfaceStrings> >) */

void std::__ndk1::
     unordered_map<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::allocator<std::__ndk1::pair<gssdk::GuardianSurfaceType_const,OVR::Guardian::SurfaceStrings>>>
     ::unordered_map(__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>>>
                     *param_1,GuardianSurfaceType *param_2,long param_3)

{
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
  if (param_3 != 0) {
    param_3 = param_3 * 0x18;
    do {
      __hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>>>
      ::
      __emplace_unique_key_args<gssdk::GuardianSurfaceType,std::__ndk1::pair<gssdk::GuardianSurfaceType_const,OVR::Guardian::SurfaceStrings>const&>
                (param_1,param_2,param_2);
      param_3 = param_3 + -0x18;
      param_2 = param_2 + 0x18;
    } while (param_3 != 0);
  }
  return;
}


// ==== 0043f8a8  FUN_0043f8a8  size=128

void FUN_0043f8a8(undefined8 *param_1)

{
  long lVar1;
  uint uVar2;
  SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this;
  uint local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (*(char *)(param_1 + 1) != '\0') {
    this = (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)
           *param_1;
    uVar2 = FUN_005061d0(400,this);
    local_2c = uVar2 & 0xfffffe6f;
    if ((uVar2 & 0xf) != 0) {
      folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
      wakeRegisteredWaitersImpl(this,&local_2c,0xf);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043f92c  ~lock_base  size=28

/* folly::detail::lock_base<folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>, folly::detail::lock_policy_upgrade>::~lock_base() */

void __thiscall
folly::detail::
lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
::~lock_base(lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
             *this)

{
  if (this[8] !=
      (lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
       )0x0) {
    unlock<false,0>(this);
  }
  return;
}


// ==== 0043f94c  unlock<false,0>  size=152

/* void folly::detail::lock_base<folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>, folly::detail::lock_policy_upgrade>::unlock<false, 0>() */

void __thiscall
folly::detail::
lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
::unlock<false,0>(lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
                  *this)

{
  long lVar1;
  uint uVar2;
  SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this_00;
  uint local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this_00 = *(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> **)
             this;
  if ((this_00 ==
       (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)0x0) ||
     (this[8] ==
      (lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
       )0x0)) {
    check_fail_<true>(this);
  }
  else {
    uVar2 = FUN_00506140(0xffffffe0,this_00);
    local_3c = uVar2 - 0x20;
    if ((uVar2 & 0xe) != 0) {
      SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
      wakeRegisteredWaitersImpl(this_00,&local_3c,0xe);
    }
    this[8] = (lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
               )0x0;
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043f9e4  check_fail_<true>  size=48

/* void folly::detail::lock_base<folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>, folly::detail::lock_policy_upgrade>::check_fail_<true>() */

void __thiscall
folly::detail::
lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
::check_fail_<true>(lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
                    *this)

{
  undefined4 uVar1;
  
  if (*(long *)this == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0x23;
    if (this[8] ==
        (lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
         )0x0) {
      uVar1 = 1;
    }
  }
  FUN_0043fa14(uVar1);
                    /* WARNING: Subroutine does not return */
  throw_exception_<std::__ndk1::system_error,std::__ndk1::error_code>();
}


// ==== 0043fa14  FUN_0043fa14  size=44

undefined4 FUN_0043fa14(undefined4 param_1)

{
  std::__ndk1::generic_category();
  return param_1;
}


// ==== 0043fc08  asImpl<double>  size=380

/* double folly::dynamic::asImpl<double>() const */

double __thiscall folly::dynamic::asImpl<double>(dynamic *this)

{
  long lVar1;
  uint uVar2;
  double *pdVar3;
  ulong uVar4;
  double extraout_x1;
  double dVar5;
  dynamic **local_80;
  undefined1 auStack_78 [8];
  dynamic *local_70;
  dynamic *pdStack_68;
  dynamic *local_60;
  dynamic *pdStack_58;
  dynamic *local_50;
  dynamic *pdStack_48;
  undefined1 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0043fc04 with catch @ 0043fc20
                        */
  local_38 = *(long *)(lVar1 + 0x28);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0043fb78 with catch @ 0043fc24
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0043fb84 with catch @ 0043fc28
                        */
                    /* try { // try from 0043fc30 to 0053fc33 has its CatchHandler @ 0043fc3c */
                    /* try { // try from 0043fc34 to 0053fc3f has its CatchHandler @ 0043fb20 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0043fc30 with catch @ 0043fc3c
                        */
                    /* try { // try from 0043fc40 to 0053fc9f has its CatchHandler @ 0043fc40
                       catch(type#1 @ 00000000) { ... } // from try @ 0043fc40 with catch @ 0043fc40
                       catch(type#1 @ 00000000) { ... } // from try @ 0043fcd8 with catch @ 0043fc40
                       catch(type#1 @ 00000000) { ... } // from try @ 0043fd38 with catch @ 0043fc40
                        */
  switch(*(undefined4 *)this) {
  case 2:
    local_60 = this + 8;
    local_50 = (dynamic *)0x1;
    pdStack_48 = (dynamic *)(double)(byte)*local_60;
    pdVar3 = (double *)FUN_00440048(&local_50,&DAT_00233a64,&local_60);
    dVar5 = *pdVar3;
    break;
  case 3:
                    /* try { // try from 0043fca0 to 0053fcd7 has its CatchHandler @ 0043fd2c */
    dVar5 = *(double *)(this + 8);
    break;
  case 4:
    dVar5 = (double)to<double,long>((long *)(this + 8));
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return dVar5;
    }
    goto LAB_0043fd80;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_002e4490("int/double/bool/string");
  case 6:
    uVar4 = (ulong)((byte)this[8] >> 1);
    local_70 = this + 9;
    if (((byte)this[8] & 1) != 0) {
      uVar4 = *(ulong *)(this + 0x10);
      local_70 = *(dynamic **)(this + 0x18);
    }
    pdStack_68 = local_70 + uVar4;
    local_60 = local_70;
    pdStack_58 = pdStack_68;
    uVar2 = detail::str_to_floating<double>((Range *)&local_60);
                    /* try { // try from 0043fcd8 to 0053fcef has its CatchHandler @ 0043fc40 */
    local_40 = (undefined1)uVar2;
    if ((uVar2 & 0xff) == 1) {
      pdStack_48 = pdStack_58;
      local_50 = local_60;
      dVar5 = extraout_x1;
    }
    else {
      local_40 = 2;
      dVar5 = 0.0;
      local_50 = (dynamic *)CONCAT71(local_50._1_7_,(char)(uVar2 >> 8));
    }
                    /* try { // try from 0043fcf0 to 0053fd03 has its CatchHandler @ 0043fd2c */
    local_60 = (dynamic *)&local_70;
                    /* try { // try from 0043fd08 to 0053fd0b has its CatchHandler @ 0043fd28 */
    uVar4 = FUN_0044036c(&local_50,auStack_78,&local_60);
    local_80 = &local_50;
    if (((uint)uVar4 & 0xff) != 1) {
      FUN_004404bc(&local_80,uVar4 >> 8 & 0xffffffff);
                    /* WARNING: Subroutine does not return */
      detail::
      throw_exception_<folly::BadExpectedAccess<folly::ConversionCode>,folly::ConversionCode>
                (uVar4 >> 8 & 0xffffffff);
    }
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0043fd08 with catch @ 0043fd28
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0043fca0 with catch @ 0043fd2c
                       catch(type#1 @ 00000000) { ... } // from try @ 0043fcf0 with catch @ 0043fd2c
                        */
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 0043fd34 to 0053fd37 has its CatchHandler @ 0043fd40 */
                    /* try { // try from 0043fd38 to 0053fd43 has its CatchHandler @ 0043fc40 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0043fd34 with catch @ 0043fd40
                        */
    return dVar5;
  }
LAB_0043fd80:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043fd84  to<double,long>  size=104

/* std::__ndk1::enable_if<detail::IsArithToArith<double, long>::value, double>::type
   folly::to<double, long>(long const&) */

void folly::to<double,long>(long *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long *local_40;
  undefined1 local_38 [16];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = detail::convertTo<double,long>(param_1);
  local_40 = param_1;
  puVar2 = (undefined8 *)FUN_0043fedc(local_38,&DAT_00233a64,&local_40);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(*puVar2);
}


// ==== 0043fdec  convertTo<double,long>  size=240

/* std::__ndk1::enable_if<((is_integral_v<long>)&&std::is_floating_point<double>::value)||(std::is_floating_point<long>::value&&(is_integral_v<double>)),
   folly::Expected<double, folly::ConversionCode> >::type folly::detail::convertTo<double,
   long>(long const&) */

undefined1  [16] folly::detail::convertTo<double,long>(long *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
  
  lVar3 = *param_1;
  dVar5 = (double)lVar3;
  if (9.223372036854776e+18 <= dVar5) {
    if ((dVar5 <= 9.223372036854776e+18) &&
       (dVar4 = nextafter(9.223372036854776e+18,0.0),
       (long)(dVar5 - dVar4) <= 0x7fffffffffffffff - (long)dVar4)) goto LAB_0043feb0;
  }
  else {
                    /* try { // try from 0043fe44 to 0053ff93 has its CatchHandler @ 0043fe44
                       catch() { ... } // from try @ 0043fe44 with catch @ 0043fe44
                       catch() { ... } // from try @ 0043ffa0 with catch @ 0043fe44
                       catch() { ... } // from try @ 0043ffdc with catch @ 0043fe44 */
    if ((-9.223372036854776e+18 < dVar5) ||
       ((-9.223372036854776e+18 <= dVar5 &&
        (dVar4 = nextafter(-9.223372036854776e+18,0.0),
        -0x8000000000000000 - (long)dVar4 <= (long)(dVar5 - dVar4))))) {
LAB_0043feb0:
      if (lVar3 == (long)dVar5) {
        uVar1 = 0;
        uVar2 = 1;
        goto LAB_0043fec4;
      }
    }
  }
  dVar5 = 0.0;
  uVar1 = 0xd00;
  uVar2 = 2;
LAB_0043fec4:
  auVar6._0_8_ = uVar1 | uVar2;
  auVar6._8_8_ = dVar5;
  return auVar6;
}


// ==== 0043fedc  FUN_0043fedc  size=200

char * FUN_0043fedc(char *param_1,undefined8 param_2,undefined8 *param_3)

{
  ulong uVar1;
  char cVar2;
  long lVar3;
  void *pvVar4;
  byte local_58 [8];
  ulong local_50;
  void *local_48;
  char *local_40 [3];
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  if (*param_1 == '\x01') {
    if (*(long *)(lVar3 + 0x28) == local_28) {
      return param_1 + 8;
    }
  }
  else {
    cVar2 = param_1[1];
    local_40[0] = "double";
    FUN_002e5bd4(local_58,"(",local_40,") ",*param_3);
    uVar1 = (ulong)(local_58[0] >> 1);
    pvVar4 = (void *)((ulong)local_58 | 1);
    if ((local_58[0] & 1) != 0) {
      uVar1 = local_50;
      pvVar4 = local_48;
    }
    folly::makeConversionError(local_40,cVar2,pvVar4,(long)pvVar4 + uVar1);
    if ((local_58[0] & 1) != 0) {
                    /* try { // try from 0043ff94 to 0053ff9f has its CatchHandler @ 004400c4 */
      operator_delete(local_48);
    }
    FUN_002e50fc(local_40);
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0043ffa0 to 0053ffcf has its CatchHandler @ 0043fe44 */
  __stack_chk_fail();
}


// ==== 0043ffd0  throw_exception_<folly::BadExpectedAccess<void>>  size=56

/* void folly::detail::throw_exception_<folly::BadExpectedAccess<void>>() */

void folly::detail::throw_exception_<folly::BadExpectedAccess<void>>(void)

{
  undefined8 extraout_x0;
  undefined **local_8;
  
                    /* try { // try from 0043ffd0 to 0053ffdb has its CatchHandler @ 004400c0 */
                    /* try { // try from 0043ffdc to 005400df has its CatchHandler @ 0043fe44 */
  local_8 = &PTR__bad_array_new_length_00518ef0;
  throw_exception<folly::BadExpectedAccess<void>>((BadExpectedAccess *)&local_8);
  std::bad_array_new_length::~bad_array_new_length((bad_array_new_length *)&local_8);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x0);
}


// ==== 00440008  throw_exception<folly::BadExpectedAccess<void>>  size=52

/* void folly::throw_exception<folly::BadExpectedAccess<void> >(folly::BadExpectedAccess<void>&&) */

void folly::throw_exception<folly::BadExpectedAccess<void>>(BadExpectedAccess *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)__cxa_allocate_exception(8);
  *puVar1 = &PTR__bad_array_new_length_00518ef0;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&BadExpectedAccess<void>::typeinfo,
              std::bad_array_new_length::~bad_array_new_length);
}


// ==== 0044003c  FUN_0044003c  size=12

char * FUN_0044003c(void)

{
  return "bad expected access";
}


// ==== 00440048  FUN_00440048  size=200

char * FUN_00440048(char *param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
                   bool *param_5)

{
  ulong uVar1;
  char cVar2;
  long lVar3;
  void *pvVar4;
  byte local_58 [8];
  ulong local_50;
  void *local_48;
  char *local_40 [3];
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  if (*param_1 == '\x01') {
    if (*(long *)(lVar3 + 0x28) == local_28) {
      return param_1 + 8;
    }
  }
  else {
    cVar2 = param_1[1];
    local_40[0] = "double";
                    /* catch() { ... } // from try @ 0043ffd0 with catch @ 004400c0 */
                    /* catch() { ... } // from try @ 0043ff94 with catch @ 004400c4 */
    folly::
    to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[2],char_const*,char[3],bool>
              ((folly *)0x22fb01,(char *)local_40,(char **)0x231666,(char *)*param_3,param_5);
    uVar1 = (ulong)(local_58[0] >> 1);
    pvVar4 = (void *)((ulong)local_58 | 1);
    if ((local_58[0] & 1) != 0) {
      uVar1 = local_50;
      pvVar4 = local_48;
    }
    folly::makeConversionError(local_40,cVar2,pvVar4,(long)pvVar4 + uVar1);
    if ((local_58[0] & 1) != 0) {
      operator_delete(local_48);
    }
    FUN_002e50fc(local_40);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004438bc  ~WriteHolder  size=20

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WriteHolder::~WriteHolder() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder
::~WriteHolder(WriteHolder *this)

{
  unlock(this);
  return;
}


// ==== 004438d4  unlock  size=140

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WriteHolder::unlock() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder
::unlock(WriteHolder *this)

{
  long lVar1;
  uint uVar2;
  SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this_00;
  uint local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this_00 = *(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> **)
             this;
  if (this_00 !=
      (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)0x0) {
    uVar2 = FUN_005061d0(400,this_00);
                    /* try { // try from 00443910 to 00543917 has its CatchHandler @ 00443ca0 */
    local_3c = uVar2 & 0xfffffe6f;
    if ((uVar2 & 0xf) != 0) {
                    /* try { // try from 0044394c to 00543957 has its CatchHandler @ 00443c8c */
      wakeRegisteredWaitersImpl(this_00,&local_3c,0xf);
    }
    *(undefined8 *)this = 0;
  }
                    /* try { // try from 0044392c to 00543947 has its CatchHandler @ 00443c90 */
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00443960  unlock  size=120

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  long lVar1;
  uint uVar2;
  uint local_2c;
  long local_28;
  
                    /* try { // try from 0044396c to 00543987 has its CatchHandler @ 00443c88 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_005061d0(400,this);
  local_2c = uVar2 & 0xfffffe6f;
  if ((uVar2 & 0xf) != 0) {
    wakeRegisteredWaitersImpl(this,&local_2c,0xf);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004439d8  SharedMutexImpl  size=8

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::SharedMutexImpl() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
SharedMutexImpl(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                *this)

{
  *(undefined4 *)this = 0;
  return;
}


// ==== 004439e0  ~SharedMutexImpl  size=92

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::~SharedMutexImpl() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
~SharedMutexImpl(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                 *this)

{
  long lVar1;
  uint local_2c;
  long local_28;
  
                    /* try { // try from 004439e8 to 005439fb has its CatchHandler @ 00443ce8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = *(uint *)this;
  if (0x7ff < local_2c) {
    cleanupTokenlessSharedDeferred(this,&local_2c);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00443a1c to 00543a2f has its CatchHandler @ 00443ca4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00443a40  cleanupTokenlessSharedDeferred  size=144

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::cleanupTokenlessSharedDeferred(unsigned int&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
cleanupTokenlessSharedDeferred
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          uint *param_1)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar1 = shared_mutex_detail::getMaxDeferredReaders()::cache;
                    /* try { // try from 00443ac4 to 00543b3b has its CatchHandler @ 00443d28 */
  if ((shared_mutex_detail::getMaxDeferredReaders()::cache != 0) ||
     (uVar1 = shared_mutex_detail::getMaxDeferredReadersSlow
                        ((relaxed_atomic *)&shared_mutex_detail::getMaxDeferredReaders()::cache),
     uVar1 != 0)) {
                    /* try { // try from 00443a68 to 00543a8f has its CatchHandler @ 00443ce0 */
    uVar3 = 0;
    uVar2 = (ulong)uVar1;
    do {
      if ((&deferredReaders)[uVar3 & 0xfffffffc] == ((ulong)this | 1)) {
        (&deferredReaders)[uVar3 & 0xfffffffc] = 0;
        uVar1 = *param_1;
        *param_1 = uVar1 + 0x800;
        if (0xfffff7ff < uVar1) {
          return;
        }
      }
      uVar2 = uVar2 - 1;
      uVar3 = uVar3 + 4;
    } while (uVar2 != 0);
  }
  return;
}


// ==== 00443ad0  annotateDestroy  size=4

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::annotateDestroy() */

void folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
     annotateDestroy(void)

{
  return;
}


// ==== 00443ad4  eligible_for_lock_elision  size=20

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::eligible_for_lock_elision() const */

bool __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
eligible_for_lock_elision
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  return (*(uint *)this & 0xfffffaa0) == 0;
}


// ==== 00443ae8  eligible_for_lock_upgrade_elision  size=20

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::eligible_for_lock_upgrade_elision() const */

bool __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
eligible_for_lock_upgrade_elision
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  return (*(uint *)this & 0xa0) == 0;
}


// ==== 00443afc  eligible_for_lock_shared_elision  size=16

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::eligible_for_lock_shared_elision() const */

bool __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
eligible_for_lock_shared_elision
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  return (*(uint *)this & 0x80) == 0;
}


// ==== 00443b0c  annotateAcquired  size=4

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::annotateAcquired(folly::annotate_rwlock_level) */

void folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
     annotateAcquired(void)

{
  return;
}


// ==== 00443b10  try_lock  size=80

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::try_lock() */

uint __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::try_lock
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  long lVar1;
  uint uVar2;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00443b60(this,0xe0,auStack_30);
                    /* try { // try from 00443b3c to 00543b53 has its CatchHandler @ 00443d08 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00443b58 to 00543bb3 has its CatchHandler @ 00443d14 */
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00443b60  FUN_00443b60  size=180

uint FUN_00443b60(uint *param_1,uint param_2,undefined8 param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = *param_1;
  uVar2 = uVar3;
                    /* try { // try from 00443bb8 to 00543bbb has its CatchHandler @ 00443cdc */
  if (((uVar3 & (param_2 | 0xfffffa00)) == 0) &&
     (local_4c = uVar3, uVar2 = FUN_00505ff0(uVar3,uVar3 & 0xffffffdf | 0x80,param_1),
     uVar2 == uVar3)) {
                    /* try { // try from 00443bc4 to 00543bdb has its CatchHandler @ 00443d10 */
    uVar3 = 1;
  }
  else {
    local_4c = uVar2;
    uVar3 = FUN_00445104(param_1,&local_4c,param_2,param_3);
  }
                    /* try { // try from 00443bec to 00543bf3 has its CatchHandler @ 00443cf4 */
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3 & 1;
}


// ==== 00443c14  annotateTryAcquired  size=4

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::annotateTryAcquired(bool, folly::annotate_rwlock_level) */

void folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
     annotateTryAcquired(void)

{
                    /* try { // try from 00443c14 to 00543c17 has its CatchHandler @ 00443cec */
  return;
}


// ==== 00443c18  annotateReleased  size=4

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::annotateReleased(folly::annotate_rwlock_level) */

void folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
     annotateReleased(void)

{
                    /* try { // try from 00443c18 to 00543c1f has its CatchHandler @ 00443d2c */
  return;
}


// ==== 00443c1c  wakeRegisteredWaiters  size=20

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::wakeRegisteredWaiters(unsigned int&, unsigned int) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
wakeRegisteredWaiters
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          uint *param_1,uint param_2)

{
  if ((*param_1 & param_2) == 0) {
    return;
  }
  wakeRegisteredWaitersImpl(this,param_1,param_2);
  return;
}


// ==== 00443c30  lock_shared  size=76

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::lock_shared() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock_shared
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  long lVar1;
  undefined1 auStack_30 [8];
  long local_28;
  
                    /* try { // try from 00443c30 to 00543c33 has its CatchHandler @ 00443d0c */
                    /* try { // try from 00443c34 to 00543c67 has its CatchHandler @ 004432ac */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00443c7c(this,0,auStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00443c68 to 00543c7f has its CatchHandler @ 00443cf4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00443c7c  FUN_00443c7c  size=180

bool FUN_00443c7c(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                  *param_1,SharedMutexToken *param_2,WaitForever *param_3)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  uint local_4c;
  long local_48;
  
                    /* try { // try from 00443c80 to 00543cfb has its CatchHandler @ 004432ac */
                    /* catch() { ... } // from try @ 0044396c with catch @ 00443c88 */
                    /* catch() { ... } // from try @ 0044394c with catch @ 00443c8c */
                    /* catch() { ... } // from try @ 0044392c with catch @ 00443c90 */
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 00443910 with catch @ 00443ca0 */
                    /* catch() { ... } // from try @ 00443a1c with catch @ 00443ca4 */
                    /* catch() { ... } // from try @ 004438a8 with catch @ 00443ca8 */
  uVar1 = *(uint *)param_1;
  uVar4 = uVar1;
                    /* catch() { ... } // from try @ 0044387c with catch @ 00443cc0 */
  if (((uVar1 & 0xfffffa80) == 0) &&
     (local_4c = uVar1, uVar4 = FUN_00505ff0(uVar1,uVar1 + 0x800,param_1), uVar4 == uVar1)) {
                    /* catch() { ... } // from try @ 0044386c with catch @ 00443cd8 */
    bVar3 = true;
                    /* catch() { ... } // from try @ 00443bb8 with catch @ 00443cdc */
    if (param_2 != (SharedMutexToken *)0x0) {
                    /* catch() { ... } // from try @ 00443a68 with catch @ 00443ce0 */
      *(undefined2 *)param_2 = 1;
                    /* catch() { ... } // from try @ 00443848 with catch @ 00443ce4 */
    }
  }
  else {
                    /* catch() { ... } // from try @ 00443c14 with catch @ 00443cec */
    local_4c = uVar4;
                    /* catch() { ... } // from try @ 00443834 with catch @ 00443cf0 */
                    /* catch() { ... } // from try @ 00443bec with catch @ 00443cf4
                       catch() { ... } // from try @ 00443c68 with catch @ 00443cf4 */
                    /* try { // try from 00443cfc to 00543cff has its CatchHandler @ 00443d04 */
    bVar3 = folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
            lockSharedImpl<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever>
                      (param_1,&local_4c,param_2,param_3);
  }
                    /* catch() { ... } // from try @ 00443cfc with catch @ 00443d04 */
                    /* catch() { ... } // from try @ 00443b3c with catch @ 00443d08 */
                    /* catch() { ... } // from try @ 00443c30 with catch @ 00443d0c */
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00443c18 with catch @ 00443d2c */
    __stack_chk_fail();
  }
                    /* catch() { ... } // from try @ 00443bc4 with catch @ 00443d10 */
                    /* catch() { ... } // from try @ 00443b58 with catch @ 00443d14 */
                    /* try { // try from 00443d1c to 00543d1f has its CatchHandler @ 00443d24 */
                    /* try { // try from 00443d20 to 00543d8b has its CatchHandler @ 004432ac */
                    /* catch() { ... } // from try @ 00443d1c with catch @ 00443d24 */
                    /* catch() { ... } // from try @ 00443ac4 with catch @ 00443d28 */
  return bVar3;
}


// ==== 00443d30  try_lock_shared  size=80

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::try_lock_shared() */

uint __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
try_lock_shared(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                *this)

{
  long lVar1;
  uint uVar2;
  undefined1 auStack_30 [8];
  long local_28;
  
                    /* catch() { ... } // from try @ 00443750 with catch @ 00443d30 */
                    /* catch() { ... } // from try @ 004436ec with catch @ 00443d34 */
                    /* catch() { ... } // from try @ 00443764 with catch @ 00443d38 */
                    /* catch() { ... } // from try @ 00443704 with catch @ 00443d40 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00443d80(this,0,auStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004436bc with catch @ 00443d78 */
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00443d80  FUN_00443d80  size=180

bool FUN_00443d80(uint *param_1,WaitNever *param_2)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  uint local_4c;
  long local_48;
  
                    /* catch() { ... } // from try @ 004437a8 with catch @ 00443d80 */
                    /* try { // try from 00443d8c to 00543d8f has its CatchHandler @ 00443db8 */
                    /* try { // try from 00443d90 to 00543dbb has its CatchHandler @ 004432ac */
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar1 = *param_1;
                    /* catch() { ... } // from try @ 00443d8c with catch @ 00443db8 */
  uVar4 = uVar1;
  if (((uVar1 & 0xfffffa80) == 0) &&
     (local_4c = uVar1, uVar4 = FUN_00505ff0(uVar1,uVar1 + 0x800,param_1), uVar4 == uVar1)) {
    bVar3 = true;
    if (param_2 != (WaitNever *)0x0) {
      *(undefined2 *)param_2 = 1;
    }
  }
  else {
    local_4c = uVar4;
                    /* try { // try from 00443dfc to 00544053 has its CatchHandler @ 00443dfc
                       catch() { ... } // from try @ 00443dfc with catch @ 00443dfc
                       catch() { ... } // from try @ 00444834 with catch @ 00443dfc
                       catch() { ... } // from try @ 004449d0 with catch @ 00443dfc
                       catch() { ... } // from try @ 00444afc with catch @ 00443dfc */
    bVar3 = folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
            lockSharedImpl<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever>
                      (param_1,(SharedMutexToken *)&local_4c,param_2);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar3;
}


// ==== 00443e34  try_lock_shared  size=76

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::try_lock_shared(folly::SharedMutexToken&) */

uint __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
try_lock_shared(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                *this,SharedMutexToken *param_1)

{
  long lVar1;
  uint uVar2;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00443d80(this,param_1,auStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00443e80  unlock_shared  size=68

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_shared() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlock_shared(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  ulong uVar1;
  
  if (((*(uint *)this & 0x300) != 0) &&
     (uVar1 = tryUnlockTokenlessSharedDeferred(this), (uVar1 & 1) != 0)) {
    return;
  }
  unlockSharedInline(this);
  return;
}


// ==== 00443ec4  tryUnlockTokenlessSharedDeferred  size=188

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::tryUnlockTokenlessSharedDeferred() */

undefined8 __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
tryUnlockTokenlessSharedDeferred
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  
  uVar1 = tls_lastTokenlessSlot()::non_tl;
  uVar5 = 0;
  uVar4 = (ulong)this | 1;
  do {
    uVar2 = (uVar5 ^ uVar1) << 2;
    if (((&deferredReaders)[uVar2] == uVar4) &&
       (uVar3 = FUN_00506050(uVar4,0,&deferredReaders + uVar2), uVar3 == uVar4)) {
      tls_lastTokenlessSlot()::non_tl = uVar5 ^ uVar1;
      return 1;
    }
    uVar2 = shared_mutex_detail::getMaxDeferredReaders()::cache;
    if (shared_mutex_detail::getMaxDeferredReaders()::cache == 0) {
      uVar2 = shared_mutex_detail::getMaxDeferredReadersSlow
                        ((relaxed_atomic *)&shared_mutex_detail::getMaxDeferredReaders()::cache);
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < uVar2);
  return 0;
}


// ==== 00443f80  unlockSharedInline  size=108

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlockSharedInline() */

uint __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlockSharedInline(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                   *this)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_00506140(0xfffff800,this);
  uVar2 = uVar1 - 0x800;
  if ((uVar2 < 0x800) && ((uVar1 >> 4 & 1) != 0)) {
    uVar2 = FUN_005061d0(0x10,this);
    if ((uVar2 >> 4 & 1) != 0) {
      detail::futexWakeImpl((atomic *)this,0x7fffffff,0x10);
    }
    uVar2 = uVar2 & 0xffffffef;
  }
  return uVar2;
}


// ==== 00443fec  tryUnlockSharedDeferred  size=60

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::tryUnlockSharedDeferred(unsigned int) */

bool __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
tryUnlockSharedDeferred
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          uint param_1)

{
  SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *pSVar1;
  
  pSVar1 = (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)
           FUN_00506050(this,0,&deferredReaders + (param_1 << 2));
  return pSVar1 == this;
}


// ==== 00444028  unlock_and_lock_shared  size=144

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_and_lock_shared() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlock_and_lock_shared
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = *(uint *)this;
                    /* try { // try from 00444054 to 0054405f has its CatchHandler @ 00444ac0 */
  uVar2 = FUN_00505ff0(uVar1,(uVar1 & 0xfffffe60) + 0x800,this);
  if ((uint)uVar2 != uVar1) {
    do {
      uVar1 = (uint)uVar2;
                    /* try { // try from 00444064 to 0054406f has its CatchHandler @ 00444aa0 */
                    /* try { // try from 00444070 to 005440b7 has its CatchHandler @ 00444acc */
      uVar2 = FUN_00505ff0(uVar2,(uVar1 & 0xfffffe60) + 0x800,this);
    } while ((uint)uVar2 != uVar1);
  }
  if ((uVar1 & 0xf) != 0) {
    detail::futexWakeImpl((atomic *)this,0x7fffffff,0xf);
    return;
  }
  return;
}


// ==== 004440b8  futexWakeAll  size=12

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::futexWakeAll(unsigned int) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::futexWakeAll
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          uint param_1)

{
  detail::futexWakeImpl((atomic *)this,0x7fffffff,param_1);
  return;
}


// ==== 004440c4  try_lock_upgrade  size=116

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::try_lock_upgrade() */

undefined8 __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
try_lock_upgrade(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                 *this)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  do {
    uVar3 = *(uint *)this;
    if ((uVar3 & 0xe0) != 0) {
      iVar2 = 1;
      do {
        Yield();
        uVar3 = *(uint *)this;
                    /* try { // try from 004440ec to 00544103 has its CatchHandler @ 00444ab8 */
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
      } while ((uVar3 & 0xe0) != 0);
      if ((uVar3 & 0xe0) != 0) {
        return 0;
      }
    }
    uVar1 = FUN_00505ff0(uVar3,uVar3 | 0x20,this);
    if (uVar1 == uVar3) {
      return 1;
    }
  } while( true );
}


// ==== 00444138  unlock_upgrade_and_lock_shared  size=116

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_upgrade_and_lock_shared() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlock_upgrade_and_lock_shared
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  long lVar1;
  uint uVar2;
  uint local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00506140(0x7e0,this);
  local_2c = uVar2 + 0x7e0;
  if ((uVar2 & 0xe) != 0) {
    wakeRegisteredWaitersImpl(this,&local_2c,0xe);
  }
                    /* try { // try from 00444180 to 005441a3 has its CatchHandler @ 00444abc */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004441ac  canBlock  size=8

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitForever::canBlock() */

undefined8
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever
::canBlock(void)

{
  return 1;
}


// ==== 004441b4  canTimeOut  size=8

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitForever::canTimeOut() */

undefined8
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever
::canTimeOut(void)

{
  return 0;
}


// ==== 004441bc  shouldTimeOut  size=8

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitForever::shouldTimeOut() */

undefined8
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever
::shouldTimeOut(void)

{
  return 0;
}


// ==== 004441c4  doWait  size=44

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitForever::doWait(std::__ndk1::atomic<unsigned int>&,
   unsigned int, unsigned int) */

undefined8 __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever
::doWait(WaitForever *this,atomic *param_1,uint param_2,uint param_3)

{
  detail::futexWaitImpl(param_1,param_2,(time_point *)0x0,(time_point *)0x0,param_3);
  return 1;
}


// ==== 004441f0  canBlock  size=8

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitNever::canBlock() */

undefined8
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::
canBlock(void)

{
  return 0;
}


// ==== 004441f8  canTimeOut  size=8

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitNever::canTimeOut() */

undefined8
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::
canTimeOut(void)

{
  return 1;
}


// ==== 00444200  shouldTimeOut  size=8

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitNever::shouldTimeOut() */

undefined8
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::
shouldTimeOut(void)

{
  return 1;
}


// ==== 00444208  doWait  size=8

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitNever::doWait(std::__ndk1::atomic<unsigned int>&, unsigned
   int, unsigned int) */

undefined1  [16]
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::
doWait(atomic *param_1,uint param_2,uint param_3)

{
  return ZEXT416(param_2) << 0x40;
}


// ==== 00444210  annotateLazyCreate  size=4

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::annotateLazyCreate() */

void folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
     annotateLazyCreate(void)

{
  return;
}


// ==== 00444214  tls_lastTokenlessSlot  size=12

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::tls_lastTokenlessSlot() */

undefined4 *
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
tls_lastTokenlessSlot(void)

{
  return &tls_lastTokenlessSlot()::non_tl;
}


// ==== 00444220  tls_lastDeferredReaderSlot  size=12

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::tls_lastDeferredReaderSlot() */

undefined4 *
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
tls_lastDeferredReaderSlot(void)

{
  return &tls_lastDeferredReaderSlot()::non_tl;
}


// ==== 0044422c  wakeRegisteredWaitersImpl  size=168

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::wakeRegisteredWaitersImpl(unsigned int&, unsigned int) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
wakeRegisteredWaitersImpl
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          uint *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  if (((((~param_2 & 0xc) != 0) || ((*param_1 & param_2) != 0xc)) ||
      (iVar1 = detail::futexWakeImpl((atomic *)this,1,0xc), iVar1 < 1)) &&
     ((*param_1 & param_2) != 0)) {
    uVar2 = FUN_005061d0(param_2,this);
    if ((uVar2 & param_2) != 0) {
      detail::futexWakeImpl((atomic *)this,0x7fffffff,param_2);
    }
    *param_1 = uVar2 & ~param_2;
  }
  return;
}


// ==== 004442d4  deferredReader  size=20

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::deferredReader(unsigned int) */

undefined8 * __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
deferredReader(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this
              ,uint param_1)

{
  return &deferredReaders + (param_1 << 2);
}


// ==== 004442e8  tokenfulSlotValue  size=4

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::tokenfulSlotValue() */

void folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
     tokenfulSlotValue(void)

{
  return;
}


// ==== 004442ec  tokenlessSlotValue  size=8

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::tokenlessSlotValue() */

ulong __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
tokenlessSlotValue(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                   *this)

{
  return (ulong)this | 1;
}


// ==== 004442f4  slotValueIsThis  size=16

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::slotValueIsThis(unsigned long) */

bool __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
slotValueIsThis(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                *this,ulong param_1)

{
  return (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)
         (param_1 & 0xfffffffffffffffe) == this;
}


// ==== 00444304  annotationGuard  size=12

/* folly::shared_mutex_detail::annotationGuard(void*) */

void folly::shared_mutex_detail::annotationGuard(void *param_1)

{
  undefined8 *in_x8;
  
  *in_x8 = 0;
  *(undefined1 *)(in_x8 + 1) = 0;
  return;
}


// ==== 00444310  getMaxDeferredReadersSlow  size=92

/* folly::shared_mutex_detail::getMaxDeferredReadersSlow(folly::relaxed_atomic<unsigned int>&) */

void folly::shared_mutex_detail::getMaxDeferredReadersSlow(relaxed_atomic *param_1)

{
  long lVar1;
  uint uVar2;
  CacheLocality *pCVar3;
  
  pCVar3 = CacheLocality::system<std::__ndk1::atomic>();
  if (*(long *)pCVar3 == 0) {
    uVar2 = 2;
  }
  else {
    lVar1 = *(long *)pCVar3 + -1;
    uVar2 = 2;
    if ((lVar1 != 0) && (uVar2 = (int)(2L << ((LZCOUNT(lVar1) ^ 0x3fU) & 0x3f)) << 1, 0x1ff < uVar2)
       ) {
      uVar2 = 0x200;
    }
  }
  *(uint *)param_1 = uVar2;
  return;
}


// ==== 0044436c  FUN_0044436c  size=332

undefined8 FUN_0044436c(undefined8 param_1,uint *param_2,uint param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *param_2;
  while( true ) {
    if ((uVar3 & param_3) != 0) {
      FUN_004444b8(param_1,param_2,param_3,0xc,param_4);
      uVar3 = *param_2;
    }
    uVar2 = uVar3 & 0xfffffd5f | 0x80;
    if ((uVar3 & 0xfffffa00) != 0) {
      uVar2 = uVar3 & 0xfffffd9f | 0x40;
    }
    uVar2 = uVar2 | uVar3 >> 1 & 0x100;
    uVar1 = FUN_00505ff0(uVar3,uVar2,param_1);
    if (uVar1 == uVar3) break;
    *param_2 = uVar1;
    uVar3 = uVar1;
  }
  uVar3 = *param_2;
  *param_2 = uVar2;
  if ((uVar3 >> 9 & 1) != 0) {
    FUN_004444f4(param_1,param_2,param_4);
    uVar2 = *param_2;
  }
  while( true ) {
    uVar3 = uVar2;
    if (0x7ff < uVar2) {
      FUN_004444b8(param_1,param_2,0xfffff800,0x10,param_4);
      uVar3 = *param_2;
    }
    if (((uVar3 >> 7 & 1) != 0) ||
       (uVar2 = FUN_00505ff0(uVar3,uVar3 & 0xffffff3f | 0x80,param_1), uVar2 == uVar3)) break;
    *param_2 = uVar2;
  }
  return 1;
}


// ==== 004444b8  FUN_004444b8  size=60

undefined8 FUN_004444b8(uint *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  
  uVar1 = *param_1;
  *param_2 = uVar1;
  if ((uVar1 & param_3) != 0) {
    iVar3 = 3;
    do {
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        uVar2 = FUN_004445ac();
        return uVar2;
      }
      Yield();
      uVar1 = *param_1;
      *param_2 = uVar1;
    } while ((uVar1 & param_3) != 0);
  }
  return 1;
}


// ==== 004444f4  FUN_004444f4  size=184

void FUN_004444f4(ulong param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = folly::shared_mutex_detail::getMaxDeferredReaders()::cache;
  if (folly::shared_mutex_detail::getMaxDeferredReaders()::cache == 0) {
    iVar1 = folly::shared_mutex_detail::getMaxDeferredReadersSlow
                      ((relaxed_atomic *)&folly::shared_mutex_detail::getMaxDeferredReaders()::cache
                      );
  }
  iVar3 = 0;
  iVar2 = 0;
  do {
    uVar4 = iVar2 << 2;
    while (((&folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
              ::deferredReaders)[uVar4] & 0xfffffffffffffffe) != param_1) {
      iVar2 = iVar2 + 1;
      uVar4 = uVar4 + 4;
      if (iVar1 == iVar2) {
                    /* try { // try from 00444590 to 0054459b has its CatchHandler @ 00444aa8 */
        return;
      }
    }
    iVar3 = iVar3 + 1;
    Yield();
    if (iVar3 == 2) {
      FUN_00444688(param_1,param_2,param_3);
      return;
    }
  } while( true );
}


// ==== 004445ac  FUN_004445ac  size=216

uint FUN_004445ac(uint *param_1,uint *param_2,uint param_3,undefined4 param_4,undefined8 param_5)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  rusage rStack_e8;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  memset(&rStack_e8,0,0x90);
  iVar3 = 3;
  while( true ) {
    if (iVar3 == 1) {
      getrusage(RUSAGE_THREAD,&rStack_e8);
    }
    else {
      sched_yield();
    }
    uVar2 = *param_1;
    *param_2 = uVar2;
    if ((uVar2 & param_3) == 0) break;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
                    /* try { // try from 00444638 to 00544643 has its CatchHandler @ 00444aa4 */
      uVar2 = FUN_00441048(param_1,param_2,param_3,param_4,param_5);
LAB_00444650:
      if (*(long *)(lVar1 + 0x28) == local_58) {
        return uVar2 & 1;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  uVar2 = 1;
  goto LAB_00444650;
}


// ==== 00444688  FUN_00444688  size=356

void FUN_00444688(ulong param_1,int *param_2,undefined8 param_3,uint param_4)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  rusage rStack_e8;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  memset(&rStack_e8,0,0x90);
  uVar3 = folly::shared_mutex_detail::getMaxDeferredReaders()::cache;
  if (folly::shared_mutex_detail::getMaxDeferredReaders()::cache == 0) {
    uVar3 = folly::shared_mutex_detail::getMaxDeferredReadersSlow
                      ((relaxed_atomic *)&folly::shared_mutex_detail::getMaxDeferredReaders()::cache
                      );
  }
  iVar7 = 0;
  do {
    if (iVar7 == 2) {
      uVar2 = getrusage(RUSAGE_THREAD,&rStack_e8);
    }
    else {
      uVar2 = sched_yield();
    }
    uVar4 = (ulong)uVar2;
    uVar2 = param_4 << 2;
    while (((&folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
              ::deferredReaders)[uVar2] & 0xfffffffffffffffe) != param_1) {
      param_4 = param_4 + 1;
      uVar2 = uVar2 + 4;
      if (uVar3 == param_4) goto LAB_004447a8;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 != 3);
  if (param_4 < uVar3) {
    iVar7 = 0;
    uVar6 = (ulong)param_4 << 2;
    lVar8 = (ulong)uVar3 - (ulong)param_4;
    do {
      uVar5 = (&folly::
                SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
                deferredReaders)[uVar6 & 0xfffffffc];
      if (((uVar5 & 0xfffffffffffffffe) == param_1) &&
         (uVar4 = FUN_00506050(uVar5,0), uVar4 == uVar5)) {
        iVar7 = iVar7 + 1;
      }
      lVar8 = lVar8 + -1;
      uVar6 = uVar6 + 4;
    } while (lVar8 != 0);
    if (iVar7 != 0) {
      uVar4 = FUN_00506140(iVar7 << 0xb,param_1);
      *param_2 = (int)uVar4 + iVar7 * 0x800;
    }
  }
LAB_004447a8:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}


// ==== 004447f0  FUN_004447f0  size=440

undefined8
FUN_004447f0(SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *param_1
            ,uint *param_2,uint param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
                    /* try { // try from 00444818 to 0054481f has its CatchHandler @ 00444a9c */
                    /* try { // try from 00444820 to 00544833 has its CatchHandler @ 00444ac8 */
  uVar3 = *param_2;
  do {
    if ((uVar3 & param_3) != 0) {
                    /* try { // try from 00444884 to 005448e7 has its CatchHandler @ 00444ad0 */
      uVar3 = *(uint *)param_1;
      *param_2 = uVar3;
      if ((uVar3 & param_3) != 0) {
        iVar4 = 1;
        do {
          Yield();
          uVar3 = *(uint *)param_1;
          *param_2 = uVar3;
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
        } while ((uVar3 & param_3) != 0);
        if ((uVar3 & param_3) != 0) {
          return 0;
        }
      }
    }
                    /* try { // try from 00444834 to 0054485b has its CatchHandler @ 00443dfc */
    uVar2 = uVar3 & 0xfffffd5f | 0x80;
    if ((uVar3 & 0xfffffa00) != 0) {
      uVar2 = uVar3 & 0xfffffd9f | 0x40;
    }
    uVar2 = uVar2 | uVar3 >> 1 & 0x100;
                    /* try { // try from 0044485c to 0054486f has its CatchHandler @ 00444ac8 */
    uVar1 = FUN_00505ff0(uVar3,uVar2,param_1);
    if (uVar1 == uVar3) {
      uVar3 = *param_2;
      *param_2 = uVar2;
      if ((uVar3 >> 9 & 1) != 0) {
        FUN_004449a8(param_1,param_2,param_4);
        uVar2 = *param_2;
      }
      do {
        uVar3 = uVar2;
        if (0x7ff < uVar2) {
                    /* try { // try from 004448fc to 00544913 has its CatchHandler @ 00444ab0 */
          uVar3 = *(uint *)param_1;
          *param_2 = uVar3;
          if (0x7ff < uVar3) {
            iVar4 = 1;
            do {
              Yield();
                    /* try { // try from 00444914 to 00544917 has its CatchHandler @ 00444a84 */
              uVar3 = *(uint *)param_1;
              *param_2 = uVar3;
                    /* try { // try from 0044491c to 0054491f has its CatchHandler @ 00444a6c */
              if (iVar4 == 0) break;
                    /* try { // try from 00444920 to 00544937 has its CatchHandler @ 00444aac */
              iVar4 = iVar4 + -1;
            } while (0x7ff < uVar3);
            if (0x7ff < uVar3) {
                    /* try { // try from 00444938 to 00544943 has its CatchHandler @ 00444a70 */
              uVar3 = FUN_005061d0(0x1d0,param_1);
                    /* try { // try from 00444948 to 0054494b has its CatchHandler @ 00444a68 */
              *param_2 = uVar3 & 0xfffffe2f;
              if ((uVar3 & 0xf) != 0) {
                folly::
                SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
                wakeRegisteredWaitersImpl(param_1,param_2,0xf);
              }
              return 0;
            }
          }
        }
        if (((uVar3 >> 7 & 1) != 0) ||
           (uVar2 = FUN_00505ff0(uVar3,uVar3 & 0xffffff3f | 0x80,param_1), uVar2 == uVar3)) {
                    /* try { // try from 00444970 to 0054498f has its CatchHandler @ 00444ab4 */
          return 1;
        }
        *param_2 = uVar2;
      } while( true );
    }
    *param_2 = uVar1;
    uVar3 = uVar1;
  } while( true );
}


// ==== 004449a8  FUN_004449a8  size=184

void FUN_004449a8(ulong param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
                    /* try { // try from 004449bc to 005449c3 has its CatchHandler @ 00444ac0 */
                    /* try { // try from 004449cc to 005449cf has its CatchHandler @ 00444a98 */
                    /* try { // try from 004449d0 to 00544a77 has its CatchHandler @ 00443dfc */
  iVar1 = folly::shared_mutex_detail::getMaxDeferredReaders()::cache;
  if (folly::shared_mutex_detail::getMaxDeferredReaders()::cache == 0) {
    iVar1 = folly::shared_mutex_detail::getMaxDeferredReadersSlow
                      ((relaxed_atomic *)&folly::shared_mutex_detail::getMaxDeferredReaders()::cache
                      );
  }
  iVar3 = 0;
  iVar2 = 0;
  do {
    uVar4 = iVar2 << 2;
    while (((&folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
              ::deferredReaders)[uVar4] & 0xfffffffffffffffe) != param_1) {
      iVar2 = iVar2 + 1;
      uVar4 = uVar4 + 4;
      if (iVar1 == iVar2) {
        return;
      }
    }
    iVar3 = iVar3 + 1;
    Yield();
    if (iVar3 == 2) {
      FUN_00444a60(param_1,param_2,param_3);
      return;
    }
  } while( true );
}


// ==== 00444a60  FUN_00444a60  size=260

ulong FUN_00444a60(ulong param_1,int *param_2,undefined8 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  
                    /* catch() { ... } // from try @ 00444948 with catch @ 00444a68 */
                    /* catch() { ... } // from try @ 0044491c with catch @ 00444a6c */
                    /* catch() { ... } // from try @ 00444938 with catch @ 00444a70 */
                    /* try { // try from 00444a78 to 00544a7b has its CatchHandler @ 00444a80 */
                    /* catch() { ... } // from try @ 00444a78 with catch @ 00444a80 */
                    /* catch() { ... } // from try @ 00444914 with catch @ 00444a84 */
                    /* try { // try from 00444a8c to 00544a8f has its CatchHandler @ 00444a94 */
  uVar2 = folly::shared_mutex_detail::getMaxDeferredReaders()::cache;
  if (folly::shared_mutex_detail::getMaxDeferredReaders()::cache == 0) {
    uVar2 = folly::shared_mutex_detail::getMaxDeferredReadersSlow
                      ((relaxed_atomic *)&folly::shared_mutex_detail::getMaxDeferredReaders()::cache
                      );
  }
                    /* catch() { ... } // from try @ 00444a8c with catch @ 00444a94 */
  uVar1 = sched_yield();
  uVar3 = (ulong)uVar1;
                    /* catch() { ... } // from try @ 004449cc with catch @ 00444a98 */
                    /* catch() { ... } // from try @ 00444818 with catch @ 00444a9c */
                    /* catch() { ... } // from try @ 00444064 with catch @ 00444aa0 */
  uVar1 = param_4 << 2;
                    /* catch() { ... } // from try @ 00444638 with catch @ 00444aa4 */
                    /* catch() { ... } // from try @ 00444590 with catch @ 00444aa8 */
                    /* catch() { ... } // from try @ 00444920 with catch @ 00444aac */
                    /* catch() { ... } // from try @ 004448fc with catch @ 00444ab0 */
                    /* catch() { ... } // from try @ 00444970 with catch @ 00444ab4 */
  while (((&folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
            deferredReaders)[uVar1] & 0xfffffffffffffffe) != param_1) {
                    /* catch() { ... } // from try @ 004440ec with catch @ 00444ab8 */
    param_4 = param_4 + 1;
                    /* catch() { ... } // from try @ 00444180 with catch @ 00444abc */
                    /* catch() { ... } // from try @ 00444054 with catch @ 00444ac0
                       catch() { ... } // from try @ 004449bc with catch @ 00444ac0 */
    uVar1 = uVar1 + 4;
    if (uVar2 == param_4) {
      return uVar3;
    }
  }
                    /* catch() { ... } // from try @ 00444070 with catch @ 00444acc */
                    /* catch() { ... } // from try @ 00444884 with catch @ 00444ad0 */
  if (uVar2 <= param_4) {
    return uVar3;
  }
  iVar6 = 0;
  uVar5 = (ulong)param_4 << 2;
  lVar7 = (ulong)uVar2 - (ulong)param_4;
  do {
    uVar4 = (&folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
              ::deferredReaders)[uVar5 & 0xfffffffc];
                    /* try { // try from 00444af8 to 00544afb has its CatchHandler @ 00444b04 */
                    /* try { // try from 00444afc to 00544b07 has its CatchHandler @ 00443dfc */
                    /* catch() { ... } // from try @ 00444af8 with catch @ 00444b04 */
                    /* try { // try from 00444b08 to 00544bc7 has its CatchHandler @ 00444b08
                       catch() { ... } // from try @ 00444b08 with catch @ 00444b08
                       catch() { ... } // from try @ 00444bd0 with catch @ 00444b08
                       catch() { ... } // from try @ 00444cd4 with catch @ 00444b08
                       catch() { ... } // from try @ 00444db0 with catch @ 00444b08
                       catch() { ... } // from try @ 00444e8c with catch @ 00444b08
                       catch() { ... } // from try @ 00444f68 with catch @ 00444b08 */
    if (((uVar4 & 0xfffffffffffffffe) == param_1) && (uVar3 = FUN_00506050(uVar4,0), uVar3 == uVar4)
       ) {
      iVar6 = iVar6 + 1;
    }
    lVar7 = lVar7 + -1;
    uVar5 = uVar5 + 4;
  } while (lVar7 != 0);
  if (iVar6 == 0) {
    return uVar3;
  }
  uVar3 = FUN_00506140(iVar6 << 0xb,param_1);
  *param_2 = (int)uVar3 + iVar6 * 0x800;
  return uVar3;
}


// ==== 00444b68  lockSharedImpl<folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever>  size=660

/* bool folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::lockSharedImpl<folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::WaitForever>(unsigned int&,
   folly::SharedMutexToken*, folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitForever&) */

bool __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
lockSharedImpl<folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever>
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          uint *param_1,SharedMutexToken *param_2,WaitForever *param_3)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *pSVar8;
  ulong uVar9;
  ulong uVar10;
  uint local_6c;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar6 = shared_mutex_detail::getMaxDeferredReaders()::cache;
  if (shared_mutex_detail::getMaxDeferredReaders()::cache == 0) {
    uVar6 = shared_mutex_detail::getMaxDeferredReadersSlow
                      ((relaxed_atomic *)&shared_mutex_detail::getMaxDeferredReaders()::cache);
  }
                    /* try { // try from 00444bc8 to 00544bcf has its CatchHandler @ 004450f0 */
  uVar9 = (ulong)uVar6;
                    /* try { // try from 00444bd0 to 00544c7f has its CatchHandler @ 00444b08 */
  if (0xf < uVar6) {
    uVar9 = 0x10;
  }
LAB_00444bf0:
  do {
    do {
      while( true ) {
        uVar6 = *param_1;
        if ((uVar6 >> 7 & 1) != 0) {
          FUN_004444b8(this,param_1,0x80,1,param_3);
          uVar6 = *param_1;
        }
        if (((uVar6 >> 9 & 1) != 0) || ((0x7ff < uVar6 && ((uVar6 >> 6 & 1) == 0)))) break;
LAB_00444c74:
                    /* try { // try from 00444c80 to 00544c8f has its CatchHandler @ 004450d4 */
        uVar4 = FUN_00505ff0(uVar6,uVar6 + 0x800,this);
        if (uVar4 == uVar6) {
                    /* try { // try from 00444d88 to 00544d93 has its CatchHandler @ 0044504c */
          if (param_2 != (SharedMutexToken *)0x0) {
            *(undefined2 *)param_2 = 1;
          }
LAB_00444da8:
                    /* try { // try from 00444db0 to 00544e47 has its CatchHandler @ 00444b08 */
          if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          return true;
        }
        *param_1 = uVar4;
      }
      if ((&deferredReaders)[tls_lastDeferredReaderSlot()::non_tl << 2] != 0) {
        if (AccessSpreader<std::__ndk1::atomic>::state()::state._272_8_ == 0) {
                    /* try { // try from 00444d6c to 00544d7b has its CatchHandler @ 00445050 */
          detail::AccessSpreaderBase::initialize
                    ((GlobalState *)AccessSpreader<std::__ndk1::atomic>::state()::state,FUN_00444dfc
                     ,CacheLocality::system<std::__ndk1::atomic>);
        }
        (*(code *)AccessSpreader<std::__ndk1::atomic>::state()::state._272_8_)(&local_6c,0,0);
        uVar10 = (ulong)local_6c;
        uVar4 = 0;
        local_6c = (uint)(uVar10 & 0xf);
        bVar3 = true;
        do {
          bVar2 = bVar3;
          if ((&deferredReaders)
              [(uVar4 ^ (byte)AccessSpreader<std::__ndk1::atomic>::state()::state
                              [(uVar10 & 0xf) + uVar9 * 0x10]) << 2] == 0) {
            uVar6 = *param_1;
            tls_lastDeferredReaderSlot()::non_tl =
                 uVar4 ^ (byte)AccessSpreader<std::__ndk1::atomic>::state()::state
                               [(uVar10 & 0xf) + uVar9 * 0x10];
            goto LAB_00444c9c;
          }
          uVar4 = 1;
          bVar3 = false;
        } while (bVar2);
        uVar6 = *param_1;
        goto LAB_00444c74;
      }
LAB_00444c9c:
      uVar4 = tls_lastDeferredReaderSlot()::non_tl;
                    /* try { // try from 00444c9c to 00544cb7 has its CatchHandler @ 004450bc */
    } while ((((uVar6 >> 9 & 1) == 0) &&
             (uVar5 = FUN_00505ff0(uVar6,uVar6 | 0x200,this), uVar5 != uVar6)) &&
            (*param_1 = uVar5, (uVar5 & 0x280) != 0x200
                    /* try { // try from 00444cc4 to 00544cd3 has its CatchHandler @ 00445054 */));
                    /* try { // try from 00444cd4 to 00544d6b has its CatchHandler @ 00444b08 */
    lVar7 = FUN_00506050(0,(ulong)this | (ulong)(param_2 == (SharedMutexToken *)0x0),
                         &deferredReaders + (uVar4 << 2));
    uVar6 = *(uint *)this;
    *param_1 = uVar6;
  } while (lVar7 != 0);
  if (param_2 == (SharedMutexToken *)0x0) {
    tls_lastTokenlessSlot()::non_tl = uVar4;
    if ((*(byte *)((long)param_1 + 1) >> 1 & 1) != 0) goto LAB_00444da8;
    uVar10 = tryUnlockTokenlessSharedDeferred(this);
    if ((uVar10 & 1) != 0) goto LAB_00444bf0;
  }
  else {
    if ((uVar6 >> 9 & 1) != 0) {
                    /* try { // try from 00444da0 to 00544daf has its CatchHandler @ 00445044 */
      *(undefined2 *)param_2 = 2;
      *(short *)(param_2 + 2) = (short)uVar4;
      goto LAB_00444da8;
    }
    pSVar8 = (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)
             FUN_00506050(this,0,&deferredReaders + (uVar4 << 2));
    if (pSVar8 == this) goto LAB_00444bf0;
  }
  unlockSharedInline(this);
  goto LAB_00444bf0;
}


// ==== 00444dfc  FUN_00444dfc  size=36

code * FUN_00444dfc(void)

{
  code *pcVar1;
  code *pcVar2;
  
  pcVar2 = (code *)folly::Getcpu::resolveVdsoFunc();
  pcVar1 = FUN_00444e20;
  if (pcVar2 != (code *)0x0) {
    pcVar1 = pcVar2;
  }
  return pcVar1;
}


// ==== 00444e20  FUN_00444e20  size=56

undefined8 FUN_00444e20(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = folly::HashingThreadId::get();
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = uVar1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uVar1;
  }
                    /* try { // try from 00444e48 to 00544e57 has its CatchHandler @ 00445040 */
  return 0;
}


// ==== 00444e58  lockSharedImpl<folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever>  size=684

/* bool folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::lockSharedImpl<folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::WaitNever>(unsigned int&,
   folly::SharedMutexToken*, folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitNever&) */

bool folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
     lockSharedImpl<folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever>
               (uint *param_1,SharedMutexToken *param_2,WaitNever *param_3)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint *puVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  uint local_6c;
  long local_68;
  
                    /* try { // try from 00444e64 to 00544e6f has its CatchHandler @ 0044503c */
  lVar1 = tpidr_el0;
                    /* try { // try from 00444e7c to 00544e8b has its CatchHandler @ 00445034 */
  local_68 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00444e8c to 00544f23 has its CatchHandler @ 00444b08 */
  uVar6 = shared_mutex_detail::getMaxDeferredReaders()::cache;
  if (shared_mutex_detail::getMaxDeferredReaders()::cache == 0) {
    uVar6 = shared_mutex_detail::getMaxDeferredReadersSlow
                      ((relaxed_atomic *)&shared_mutex_detail::getMaxDeferredReaders()::cache);
                    /* catch() { ... } // from try @ 00444bc8 with catch @ 004450f0 */
  }
  uVar10 = (ulong)uVar6;
  if (0xf < uVar6) {
    uVar10 = 0x10;
  }
LAB_00444ee0:
  do {
    uVar6 = *(uint *)param_2;
    if ((uVar6 >> 7 & 1) != 0) {
                    /* catch() { ... } // from try @ 00444e64 with catch @ 0044503c */
      uVar6 = *param_1;
                    /* catch() { ... } // from try @ 00444e48 with catch @ 00445040 */
      *(uint *)param_2 = uVar6;
                    /* catch() { ... } // from try @ 00444da0 with catch @ 00445044 */
      if ((uVar6 >> 7 & 1) != 0) {
        iVar9 = 1;
        do {
                    /* catch() { ... } // from try @ 00444d88 with catch @ 0044504c */
          Yield();
                    /* catch() { ... } // from try @ 00444d6c with catch @ 00445050 */
          uVar6 = *param_1;
                    /* catch() { ... } // from try @ 00444cc4 with catch @ 00445054 */
          *(uint *)param_2 = uVar6;
          if (iVar9 == 0) break;
          iVar9 = iVar9 + -1;
        } while ((uVar6 >> 7 & 1) != 0);
        if ((uVar6 >> 7 & 1) != 0) {
          bVar3 = false;
          goto LAB_004450ac;
        }
      }
    }
    if (((uVar6 >> 9 & 1) != 0) || ((0x7ff < uVar6 && ((uVar6 >> 6 & 1) == 0)))) {
      if ((&deferredReaders)[tls_lastDeferredReaderSlot()::non_tl << 2] == 0) {
LAB_00444f8c:
        uVar4 = tls_lastDeferredReaderSlot()::non_tl;
        if ((((uVar6 >> 9 & 1) != 0) ||
            (uVar5 = FUN_00505ff0(uVar6,uVar6 | 0x200,param_1), uVar5 == uVar6)) ||
           (*(uint *)param_2 = uVar5, (uVar5 & 0x280) == 0x200)) {
          lVar7 = FUN_00506050(0,(ulong)param_1 | (ulong)(param_3 == (WaitNever *)0x0),
                               &deferredReaders + (uVar4 << 2));
          uVar6 = *param_1;
          *(uint *)param_2 = uVar6;
          if (lVar7 == 0) {
            if (param_3 == (WaitNever *)0x0) {
              tls_lastTokenlessSlot()::non_tl = uVar4;
              if (((byte)param_2[1] >> 1 & 1) != 0) goto LAB_004450a8;
                    /* catch() { ... } // from try @ 00444f58 with catch @ 00445024 */
              uVar11 = tryUnlockTokenlessSharedDeferred
                                 ((SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                                   *)param_1);
                    /* catch() { ... } // from try @ 00444f40 with catch @ 0044502c */
              if ((uVar11 & 1) != 0) goto LAB_00444ee0;
            }
            else {
              if ((uVar6 >> 9 & 1) != 0) {
                *(short *)(param_3 + 2) = (short)uVar4;
                *(undefined2 *)param_3 = 2;
LAB_004450a8:
                bVar3 = true;
                goto LAB_004450ac;
              }
              puVar8 = (uint *)FUN_00506050(param_1,0,&deferredReaders + (uVar4 << 2));
              if (puVar8 == param_1) goto LAB_00444ee0;
            }
                    /* catch() { ... } // from try @ 00444f24 with catch @ 00445030 */
                    /* catch() { ... } // from try @ 00444e7c with catch @ 00445034 */
            unlockSharedInline((SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                                *)param_1);
          }
        }
        goto LAB_00444ee0;
      }
      if (AccessSpreader<std::__ndk1::atomic>::state()::state._272_8_ == 0) {
        detail::AccessSpreaderBase::initialize
                  ((GlobalState *)AccessSpreader<std::__ndk1::atomic>::state()::state,FUN_00444dfc,
                   CacheLocality::system<std::__ndk1::atomic>);
      }
      (*(code *)AccessSpreader<std::__ndk1::atomic>::state()::state._272_8_)(&local_6c,0,0);
                    /* try { // try from 00444f24 to 00544f33 has its CatchHandler @ 00445030 */
      uVar11 = (ulong)local_6c;
      uVar4 = 0;
      local_6c = (uint)(uVar11 & 0xf);
      bVar3 = true;
      do {
        bVar2 = bVar3;
                    /* try { // try from 00444f40 to 00544f4b has its CatchHandler @ 0044502c */
        if ((&deferredReaders)
            [(uVar4 ^ (byte)AccessSpreader<std::__ndk1::atomic>::state()::state
                            [(uVar11 & 0xf) + uVar10 * 0x10]) << 2] == 0) {
          uVar6 = *(uint *)param_2;
          tls_lastDeferredReaderSlot()::non_tl =
               uVar4 ^ (byte)AccessSpreader<std::__ndk1::atomic>::state()::state
                             [(uVar11 & 0xf) + uVar10 * 0x10];
          goto LAB_00444f8c;
        }
                    /* try { // try from 00444f58 to 00544f67 has its CatchHandler @ 00445024 */
        uVar4 = 1;
        bVar3 = false;
      } while (bVar2);
      uVar6 = *(uint *)param_2;
    }
                    /* try { // try from 00444f68 to 005450fb has its CatchHandler @ 00444b08 */
    uVar4 = FUN_00505ff0(uVar6,uVar6 + 0x800,param_1);
    if (uVar4 == uVar6) {
      bVar3 = true;
      if (param_3 != (WaitNever *)0x0) {
        *(undefined2 *)param_3 = 1;
      }
LAB_004450ac:
                    /* catch() { ... } // from try @ 00444c9c with catch @ 004450bc */
      if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
                    /* catch() { ... } // from try @ 00444c80 with catch @ 004450d4 */
      return bVar3;
    }
    *(uint *)param_2 = uVar4;
  } while( true );
}


// ==== 00445104  FUN_00445104  size=364

undefined8
FUN_00445104(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
             *param_1,uint *param_2,uint param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
                    /* try { // try from 00445104 to 00545157 has its CatchHandler @ 00445104
                       catch() { ... } // from try @ 00445104 with catch @ 00445104
                       catch() { ... } // from try @ 00445160 with catch @ 00445104 */
  uVar2 = *param_2;
  do {
    if ((uVar2 & param_3) != 0) {
      uVar2 = *(uint *)param_1;
      *param_2 = uVar2;
      if ((uVar2 & param_3) != 0) {
        iVar3 = 1;
        do {
          Yield();
          uVar2 = *(uint *)param_1;
          *param_2 = uVar2;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
        } while ((uVar2 & param_3) != 0);
        if ((uVar2 & param_3) != 0) {
          return 0;
        }
      }
    }
    uVar4 = uVar2 & 0xfffffd5f | uVar2 >> 1 & 0x100 | 0x80;
                    /* try { // try from 00445158 to 0054515f has its CatchHandler @ 004451b0 */
    uVar1 = FUN_00505ff0(uVar2,uVar4,param_1);
                    /* try { // try from 00445160 to 005451c3 has its CatchHandler @ 00445104 */
    if (uVar1 == uVar2) break;
    *param_2 = uVar1;
    uVar2 = uVar1;
  } while( true );
  uVar2 = *param_2;
  *param_2 = uVar4;
  if ((uVar2 >> 9 & 1) != 0) {
    FUN_00445270(param_1,param_2,param_4);
    uVar4 = *param_2;
  }
  if ((0x7ff < uVar4) && (uVar2 = *(uint *)param_1, *param_2 = uVar2, 0x7ff < uVar2)) {
    iVar3 = 1;
    do {
      Yield();
      uVar2 = *(uint *)param_1;
      *param_2 = uVar2;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
    } while (0x7ff < uVar2);
    if (0x7ff < uVar2) {
      uVar2 = FUN_005061d0(0x1d0,param_1);
      *param_2 = uVar2 & 0xfffffe2f;
      if ((uVar2 & 0xf) != 0) {
        folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
        wakeRegisteredWaitersImpl(param_1,param_2,0xf);
      }
      return 0;
    }
  }
  return 1;
}


// ==== 00445270  FUN_00445270  size=184

void FUN_00445270(ulong param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = folly::shared_mutex_detail::getMaxDeferredReaders()::cache;
  if (folly::shared_mutex_detail::getMaxDeferredReaders()::cache == 0) {
    iVar1 = folly::shared_mutex_detail::getMaxDeferredReadersSlow
                      ((relaxed_atomic *)&folly::shared_mutex_detail::getMaxDeferredReaders()::cache
                      );
  }
  iVar3 = 0;
  iVar2 = 0;
  do {
    uVar4 = iVar2 << 2;
    while (((&folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
              ::deferredReaders)[uVar4] & 0xfffffffffffffffe) != param_1) {
      iVar2 = iVar2 + 1;
      uVar4 = uVar4 + 4;
      if (iVar1 == iVar2) {
        return;
      }
    }
    iVar3 = iVar3 + 1;
    Yield();
    if (iVar3 == 2) {
      FUN_00445328(param_1,param_2,param_3);
      return;
    }
  } while( true );
}


// ==== 00445328  FUN_00445328  size=260

ulong FUN_00445328(ulong param_1,int *param_2,undefined8 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  
  uVar2 = folly::shared_mutex_detail::getMaxDeferredReaders()::cache;
  if (folly::shared_mutex_detail::getMaxDeferredReaders()::cache == 0) {
    uVar2 = folly::shared_mutex_detail::getMaxDeferredReadersSlow
                      ((relaxed_atomic *)&folly::shared_mutex_detail::getMaxDeferredReaders()::cache
                      );
  }
  uVar1 = sched_yield();
  uVar3 = (ulong)uVar1;
  uVar1 = param_4 << 2;
  while (((&folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
            deferredReaders)[uVar1] & 0xfffffffffffffffe) != param_1) {
    param_4 = param_4 + 1;
    uVar1 = uVar1 + 4;
    if (uVar2 == param_4) {
      return uVar3;
    }
  }
  if (uVar2 <= param_4) {
    return uVar3;
  }
  iVar6 = 0;
  uVar5 = (ulong)param_4 << 2;
  lVar7 = (ulong)uVar2 - (ulong)param_4;
  do {
    uVar4 = (&folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
              ::deferredReaders)[uVar5 & 0xfffffffc];
    if (((uVar4 & 0xfffffffffffffffe) == param_1) && (uVar3 = FUN_00506050(uVar4,0), uVar3 == uVar4)
       ) {
      iVar6 = iVar6 + 1;
    }
    lVar7 = lVar7 + -1;
    uVar5 = uVar5 + 4;
  } while (lVar7 != 0);
  if (iVar6 == 0) {
    return uVar3;
  }
  uVar3 = FUN_00506140(iVar6 << 0xb,param_1);
  *param_2 = (int)uVar3 + iVar6 * 0x800;
  return uVar3;
}


// ==== 00445430  lockSharedImpl<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever>  size=676

/* bool folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::lockSharedImpl<folly::SharedMutexImpl<false, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::WaitForever>(unsigned int&,
   folly::SharedMutexToken*, folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitForever&) */

bool __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
lockSharedImpl<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever>
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          uint *param_1,SharedMutexToken *param_2,WaitForever *param_3)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *pSVar8;
  ulong uVar9;
  ulong uVar10;
  uint local_6c;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar6 = shared_mutex_detail::getMaxDeferredReaders()::cache;
  if (shared_mutex_detail::getMaxDeferredReaders()::cache == 0) {
    uVar6 = shared_mutex_detail::getMaxDeferredReadersSlow
                      ((relaxed_atomic *)&shared_mutex_detail::getMaxDeferredReaders()::cache);
  }
  uVar9 = (ulong)uVar6;
  if (0xf < uVar6) {
    uVar9 = 0x10;
  }
LAB_004454c0:
  do {
    do {
      while( true ) {
        uVar6 = *param_1;
        if ((uVar6 >> 7 & 1) != 0) {
          FUN_00440f30(this,param_1,0x80,1,param_3);
          uVar6 = *param_1;
        }
        if ((uVar6 & 0xfffffa00) != 0) break;
LAB_00445544:
        uVar4 = FUN_00505ff0(uVar6,uVar6 + 0x800,this);
        if (uVar4 == uVar6) {
          if (param_2 != (SharedMutexToken *)0x0) {
            *(undefined2 *)param_2 = 1;
                    /* try { // try from 00445670 to 0054567b has its CatchHandler @ 0044568c */
          }
LAB_00445684:
                    /* catch() { ... } // from try @ 00445670 with catch @ 0044568c */
          if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          return true;
        }
        *param_1 = uVar4;
      }
      if ((&deferredReaders)[tls_lastDeferredReaderSlot()::non_tl << 2] != 0) {
        if (AccessSpreader<std::__ndk1::atomic>::state()::state._272_8_ == 0) {
          detail::AccessSpreaderBase::initialize
                    ((GlobalState *)AccessSpreader<std::__ndk1::atomic>::state()::state,FUN_00444dfc
                     ,CacheLocality::system<std::__ndk1::atomic>);
        }
        (*(code *)AccessSpreader<std::__ndk1::atomic>::state()::state._272_8_)(&local_6c,0,0);
        uVar10 = (ulong)local_6c;
        uVar4 = 0;
        local_6c = (uint)(uVar10 & 0xf);
        bVar3 = true;
        do {
          bVar2 = bVar3;
          if ((&deferredReaders)
              [(uVar4 ^ (byte)AccessSpreader<std::__ndk1::atomic>::state()::state
                              [(uVar10 & 0xf) + uVar9 * 0x10]) << 2] == 0) {
            uVar6 = *param_1;
            tls_lastDeferredReaderSlot()::non_tl =
                 uVar4 ^ (byte)AccessSpreader<std::__ndk1::atomic>::state()::state
                               [(uVar10 & 0xf) + uVar9 * 0x10];
            goto LAB_0044556c;
          }
          uVar4 = 1;
          bVar3 = false;
        } while (bVar2);
        uVar6 = *param_1;
        goto LAB_00445544;
      }
LAB_0044556c:
      uVar4 = tls_lastDeferredReaderSlot()::non_tl;
    } while ((((uVar6 >> 9 & 1) == 0) &&
             (uVar5 = FUN_00505ff0(uVar6,uVar6 | 0x200,this), uVar5 != uVar6
                    /* try { // try from 00445570 to 0054566f has its CatchHandler @ 00445570
                       catch() { ... } // from try @ 00445570 with catch @ 00445570
                       catch() { ... } // from try @ 0044567c with catch @ 00445570 */)) &&
            (*param_1 = uVar5, (uVar5 & 0x280) != 0x200));
    lVar7 = FUN_00506050(0,(ulong)this | (ulong)(param_2 == (SharedMutexToken *)0x0),
                         &deferredReaders + (uVar4 << 2));
    uVar6 = *(uint *)this;
    *param_1 = uVar6;
  } while (lVar7 != 0);
  if (param_2 == (SharedMutexToken *)0x0) {
    tls_lastTokenlessSlot()::non_tl = uVar4;
    if ((*(byte *)((long)param_1 + 1) >> 1 & 1) != 0) goto LAB_00445684;
    uVar10 = tryUnlockTokenlessSharedDeferred(this);
    if ((uVar10 & 1) != 0) goto LAB_004454c0;
  }
  else {
    if ((uVar6 >> 9 & 1) != 0) {
                    /* try { // try from 0044567c to 005456b7 has its CatchHandler @ 00445570 */
      *(undefined2 *)param_2 = 2;
      *(short *)(param_2 + 2) = (short)uVar4;
      goto LAB_00445684;
    }
    pSVar8 = (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)
             FUN_00506050(this,0,&deferredReaders + (uVar4 << 2));
    if (pSVar8 == this) goto LAB_004454c0;
  }
  unlockSharedInline(this);
  goto LAB_004454c0;
}


// ==== 004456d4  lockSharedImpl<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever>  size=696

/* bool folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::lockSharedImpl<folly::SharedMutexImpl<false, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::WaitNever>(unsigned int&,
   folly::SharedMutexToken*, folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitNever&) */

bool folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
     lockSharedImpl<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever>
               (uint *param_1,SharedMutexToken *param_2,WaitNever *param_3)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint *puVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  uint local_6c;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar6 = shared_mutex_detail::getMaxDeferredReaders()::cache;
  if (shared_mutex_detail::getMaxDeferredReaders()::cache == 0) {
    uVar6 = shared_mutex_detail::getMaxDeferredReadersSlow
                      ((relaxed_atomic *)&shared_mutex_detail::getMaxDeferredReaders()::cache);
  }
  uVar10 = (ulong)uVar6;
  if (0xf < uVar6) {
    uVar10 = 0x10;
  }
LAB_00445764:
  do {
    do {
      uVar6 = *(uint *)param_2;
      if ((uVar6 >> 7 & 1) != 0) {
        uVar6 = *param_1;
        *(uint *)param_2 = uVar6;
        if ((uVar6 >> 7 & 1) != 0) {
          iVar9 = 1;
          do {
            Yield();
            uVar6 = *param_1;
            *(uint *)param_2 = uVar6;
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
          } while ((uVar6 >> 7 & 1) != 0);
          if ((uVar6 >> 7 & 1) != 0) {
            bVar3 = false;
            goto LAB_00445938;
          }
        }
      }
      if ((uVar6 & 0xfffffa00) == 0) {
LAB_004457e8:
        uVar4 = FUN_00505ff0(uVar6,uVar6 + 0x800,param_1);
        if (uVar4 == uVar6) {
          bVar3 = true;
          if (param_3 != (WaitNever *)0x0) {
            *(undefined2 *)param_3 = 1;
          }
          goto LAB_00445938;
        }
        *(uint *)param_2 = uVar4;
        goto LAB_00445764;
      }
      if ((&deferredReaders)[tls_lastDeferredReaderSlot()::non_tl << 2] != 0) {
        if (AccessSpreader<std::__ndk1::atomic>::state()::state._272_8_ == 0) {
          detail::AccessSpreaderBase::initialize
                    ((GlobalState *)AccessSpreader<std::__ndk1::atomic>::state()::state,FUN_00444dfc
                     ,CacheLocality::system<std::__ndk1::atomic>);
        }
        (*(code *)AccessSpreader<std::__ndk1::atomic>::state()::state._272_8_)(&local_6c,0,0);
        uVar11 = (ulong)local_6c;
        uVar4 = 0;
        local_6c = (uint)(uVar11 & 0xf);
        bVar3 = true;
        do {
          bVar2 = bVar3;
          if ((&deferredReaders)
              [(uVar4 ^ (byte)AccessSpreader<std::__ndk1::atomic>::state()::state
                              [(uVar11 & 0xf) + uVar10 * 0x10]) << 2] == 0) {
            uVar6 = *(uint *)param_2;
            tls_lastDeferredReaderSlot()::non_tl =
                 uVar4 ^ (byte)AccessSpreader<std::__ndk1::atomic>::state()::state
                               [(uVar11 & 0xf) + uVar10 * 0x10];
            goto LAB_00445810;
          }
          uVar4 = 1;
          bVar3 = false;
        } while (bVar2);
        uVar6 = *(uint *)param_2;
        goto LAB_004457e8;
      }
LAB_00445810:
      uVar4 = tls_lastDeferredReaderSlot()::non_tl;
    } while ((((uVar6 >> 9 & 1) == 0) &&
             (uVar5 = FUN_00505ff0(uVar6,uVar6 | 0x200,param_1), uVar5 != uVar6)) &&
            (*(uint *)param_2 = uVar5, (uVar5 & 0x280) != 0x200));
    lVar7 = FUN_00506050(0,(ulong)param_1 | (ulong)(param_3 == (WaitNever *)0x0),
                         &deferredReaders + (uVar4 << 2));
    uVar6 = *param_1;
    *(uint *)param_2 = uVar6;
  } while (lVar7 != 0);
  if (param_3 == (WaitNever *)0x0) {
    tls_lastTokenlessSlot()::non_tl = uVar4;
    if (((byte)param_2[1] >> 1 & 1) != 0) goto LAB_00445934;
    uVar11 = tryUnlockTokenlessSharedDeferred
                       ((SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                         *)param_1);
    if ((uVar11 & 1) != 0) goto LAB_00445764;
  }
  else {
    if ((uVar6 >> 9 & 1) != 0) {
      *(short *)(param_3 + 2) = (short)uVar4;
      *(undefined2 *)param_3 = 2;
LAB_00445934:
      bVar3 = true;
LAB_00445938:
      if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return bVar3;
    }
    puVar8 = (uint *)FUN_00506050(param_1,0,&deferredReaders + (uVar4 << 2));
    if (puVar8 == param_1) goto LAB_00445764;
  }
  unlockSharedInline((SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                      *)param_1);
  goto LAB_00445764;
}


// ==== 0044598c  buildExtraAsciiToEscapeBitmap  size=144

/* folly::json::buildExtraAsciiToEscapeBitmap(folly::Range<char const*>) */

void __thiscall folly::json::buildExtraAsciiToEscapeBitmap(json *this,json *param_2)

{
  json jVar1;
  long lVar2;
  ulong uVar3;
  ulong local_28 [3];
  
  lVar2 = tpidr_el0;
  local_28[2] = *(long *)(lVar2 + 0x28);
  local_28[0] = 0;
  local_28[1] = 0;
  for (; this != param_2; this = this + 1) {
    jVar1 = *this;
    if ((0x1f < (byte)jVar1) && (-1 < (char)jVar1)) {
      uVar3 = (ulong)((byte)jVar1 >> 3) & 0x18;
      *(ulong *)((long)local_28 + uVar3) =
           *(ulong *)((long)local_28 + uVar3) | 1L << ((ulong)(byte)jVar1 & 0x3f);
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_28[2]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_28[0],local_28[1]);
  }
  return;
}


// ==== 00446cc0  FUN_00446cc0  size=120

void FUN_00446cc0(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  long local_38;
  long lStack_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  lVar1 = *param_1;
  if ((ulong)(param_1[1] - lVar1) < (ulong)(param_2[1] - *param_2)) {
    bVar3 = false;
  }
  else {
    lStack_30 = lVar1 + (param_2[1] - *param_2);
    local_38 = lVar1;
    iVar4 = FUN_002e47ac(&local_38);
    bVar3 = iVar4 == 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar3);
}


// ==== 00446d38  parseJsonWithMetadata  size=172

/* folly::parseJsonWithMetadata(folly::Range<char const*>, std::__ndk1::unordered_map<folly::dynamic
   const*, folly::json::parse_metadata, std::__ndk1::hash<folly::dynamic const*>,
   std::__ndk1::equal_to<folly::dynamic const*>,
   std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic const* const,
   folly::json::parse_metadata> > >*) */

void __thiscall folly::parseJsonWithMetadata(folly *this,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  code *local_70;
  code *pcStack_68;
  undefined2 local_60;
  undefined2 uStack_5e;
  undefined4 local_5c;
  undefined2 uStack_58;
  undefined2 uStack_56;
  undefined4 uStack_54;
  undefined2 local_50;
  undefined2 uStack_4e;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_ac = 2;
  uStack_a8 = 0;
  uStack_5e = 0;
  uStack_4e = 0;
  uStack_38 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_a4 = 0;
  local_70 = FUN_00440cf0;
  pcStack_68 = (code *)0x0;
  local_60 = 0;
  local_5c = 0;
  uStack_58 = 0;
  uStack_56 = 0;
  uStack_54 = 0;
  local_50 = 0;
  uStack_4c = 100;
  uStack_48 = 0;
  uStack_40 = 0;
  parseJsonWithMetadata(this,param_2,&local_b0,param_3);
  if (pcStack_68 != (code *)0x0) {
    (*pcStack_68)(1,&uStack_a0,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00446e0c  parseJsonWithMetadata  size=204

/* folly::parseJsonWithMetadata(folly::Range<char const*>, folly::json::serialization_opts const&,
   std::__ndk1::unordered_map<folly::dynamic const*, folly::json::parse_metadata,
   std::__ndk1::hash<folly::dynamic const*>, std::__ndk1::equal_to<folly::dynamic const*>,
   std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic const* const,
   folly::json::parse_metadata> > >*) */

void folly::parseJsonWithMetadata
               (undefined8 param_1,char *param_2,char *param_3,undefined8 param_4,dynamic **param_5)

{
  long lVar1;
  undefined8 uStack_68;
  char *local_60;
  char *pcStack_58;
  undefined8 local_50;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_48 = 0;
  local_40 = 0;
  if (param_2 == param_3) {
    local_44 = -1;
  }
  else {
    local_44 = (int)*param_2;
  }
  local_60 = param_2;
  pcStack_58 = param_3;
  local_50 = param_4;
  FUN_00446ef0(param_1,&local_60,param_5);
  if (param_5 != (dynamic **)0x0) {
    uStack_68 = param_1;
    std::__ndk1::
    __hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
    ::__emplace_unique_impl<folly::dynamic*,folly::json::parse_metadata>
              (param_5,(parse_metadata *)&uStack_68);
  }
  FUN_00447e74(&local_60);
  if ((pcStack_58 != local_60) && (local_44 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00447f34(&local_60,"parsing didn\'t consume all input");
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00446ef0  FUN_00446ef0  size=3724

void FUN_00446ef0(dynamic *param_1,dynamic *param_2,dynamic **param_3,undefined8 param_4,
                 char *param_5)

{
  dynamic dVar1;
  dynamic dVar2;
  long lVar3;
  byte bVar4;
  undefined8 uVar5;
  uint uVar6;
  wchar32 wVar7;
  int iVar8;
  ulong uVar9;
  dynamic *pdVar10;
  dynamic *extraout_x1;
  dynamic *extraout_x1_00;
  undefined8 extraout_x1_01;
  dynamic *extraout_x1_02;
  undefined8 extraout_x1_03;
  ulong uVar11;
  undefined1 uVar12;
  int iVar13;
  dynamic *pdVar14;
  dynamic *extraout_x8;
  char *pcVar15;
  uint uVar16;
  ulong uVar17;
  undefined8 uVar18;
  long lVar19;
  ulong uVar20;
  ulong extraout_x10;
  dynamic *__src;
  dynamic *pdVar21;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined1 auStack_108 [8];
  dynamic **local_100;
  dynamic *local_f8;
  dynamic *pdStack_f0;
  dynamic *local_e8;
  dynamic *local_e0;
  dynamic *pdStack_d8;
  dynamic *local_d0;
  dynamic *local_c8;
  dynamic *local_b0;
  dynamic *pdStack_a8;
  ulong local_a0;
  long local_80;
  
  lVar3 = tpidr_el0;
  local_80 = *(long *)(lVar3 + 0x28);
  if (*(uint *)(*(dynamic **)(param_2 + 0x10) + 100) < *(uint *)(param_2 + 0x20)) {
                    /* WARNING: Subroutine does not return */
    FUN_00447f34(param_2,"recursion limit exceeded");
  }
  *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) + 1;
  FUN_00447e74(param_2);
  pdVar21 = param_2 + 0x1c;
  iVar8 = *(int *)pdVar21;
  if (iVar8 == 0x22) {
    pdVar14 = *(dynamic **)(param_2 + 8);
    pdVar10 = *(dynamic **)param_2 + 1;
    *(dynamic **)param_2 = pdVar10;
    if (pdVar10 == pdVar14) {
      iVar8 = -1;
    }
    else {
      iVar8 = (int)(char)*pdVar10;
    }
                    /* try { // try from 004471f0 to 005471ff has its CatchHandler @ 0044730c */
    *(int *)(param_2 + 0x1c) = iVar8;
    local_120 = 0;
    uStack_118 = 0;
    local_110 = 0;
LAB_004471fc:
    do {
      uVar9 = 0;
                    /* try { // try from 00447200 to 0054720f has its CatchHandler @ 00447308 */
      uVar11 = (long)pdVar14 - (long)pdVar10;
      uVar20 = uVar9;
      if (uVar11 != 0) {
        do {
          dVar2 = pdVar10[uVar9];
          if (dVar2 == (dynamic)0xa) {
                    /* try { // try from 0044722c to 00547233 has its CatchHandler @ 00447304 */
            *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 1;
          }
          else if ((dVar2 == (dynamic)0x22) || (dVar2 == (dynamic)0x5c)) {
            uVar20 = uVar9;
                    /* try { // try from 0044724c to 00547257 has its CatchHandler @ 00447300 */
            if (uVar11 < uVar9) {
                    /* WARNING: Subroutine does not return */
              folly::detail::throw_exception_<std::out_of_range,char_const*>("index out of range");
            }
            break;
          }
          uVar9 = uVar9 + 1;
          uVar20 = uVar11;
        } while (uVar11 != uVar9);
      }
      pdVar10 = pdVar10 + uVar20;
      *(dynamic **)param_2 = pdVar10;
      if (pdVar10 == pdVar14) {
        iVar8 = -1;
      }
      else {
        iVar8 = (int)(char)*pdVar10;
      }
      *(int *)pdVar21 = iVar8;
      FUN_0044bc68(&local_120);
      uVar5 = local_110;
      uVar18 = uStack_118;
      iVar8 = *(int *)pdVar21;
      if (iVar8 < 0x5c) {
        if (iVar8 != 0x22) {
          if (iVar8 == -1) {
                    /* WARNING: Subroutine does not return */
            FUN_00447f34(param_2,"unterminated string");
          }
                    /* catch() { ... } // from try @ 00447298 with catch @ 004472e8 */
          if (iVar8 != 0) {
LAB_004472ec:
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            push_back((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_120,(char)iVar8);
            goto LAB_004472f4;
          }
          goto LAB_00447b78;
        }
        pdVar10 = *(dynamic **)param_2 + 1;
        *(dynamic **)param_2 = pdVar10;
        if (pdVar10 == *(dynamic **)(param_2 + 8)) {
          iVar8 = -1;
        }
        else {
          iVar8 = (int)(char)*pdVar10;
        }
        *(int *)pdVar21 = iVar8;
        *(undefined4 *)param_1 = 6;
        uStack_118 = 0;
        local_110 = 0;
        *(undefined8 *)(param_1 + 0x18) = uVar5;
        *(undefined8 *)(param_1 + 0x10) = uVar18;
        *(undefined8 *)(param_1 + 8) = local_120;
        local_120 = 0;
        goto LAB_00447a58;
      }
                    /* try { // try from 00447288 to 00547297 has its CatchHandler @ 004472fc */
      if (iVar8 != 0x5c) goto LAB_004472ec;
      pdVar14 = *(dynamic **)param_2;
      pdVar10 = pdVar14 + 1;
                    /* try { // try from 00447298 to 005472a3 has its CatchHandler @ 004472e8 */
      *(dynamic **)param_2 = pdVar10;
      if (pdVar10 == *(dynamic **)(param_2 + 8)) {
        iVar8 = -1;
        *(int *)pdVar21 = -1;
switchD_00447334_caseD_6f:
        local_e0 = (dynamic *)CONCAT44(local_e0._4_4_,iVar8);
                    /* try { // try from 00447ba4 to 00547bb7 has its CatchHandler @ 004480f8 */
                    /* try { // try from 00447bc0 to 00547bf3 has its CatchHandler @ 0044815c */
        folly::
        to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[16],int,char[11]>
                  ((folly *)"unknown escape ",(char *)&local_e0,(int *)0x21e86a,param_5);
        uVar9 = (ulong)&local_b0 | 1;
        if (((ulong)local_b0 & 1) != 0) {
          uVar9 = local_a0;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00447f34(param_2,uVar9);
      }
      dVar2 = *pdVar10;
      iVar8 = (int)(char)dVar2;
      iVar13 = (int)(char)dVar2;
                    /* try { // try from 004472a4 to 0054737b has its CatchHandler @ 00447070 */
      *(int *)pdVar21 = iVar13;
      if ((char)dVar2 < 'b') {
        if (dVar2 == (dynamic)0x22) {
                    /* catch() { ... } // from try @ 004470d0 with catch @ 00447350 */
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back
                    ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)&local_120,'\"');
        }
        else if (dVar2 == (dynamic)0x2f) {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back
                    ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)&local_120,'/');
        }
        else {
          if (dVar2 != (dynamic)0x5c) goto switchD_00447334_caseD_6f;
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back
                    ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)&local_120,'\\');
        }
        goto LAB_004472f4;
      }
                    /* catch() { ... } // from try @ 00447158 with catch @ 0044731c */
                    /* catch() { ... } // from try @ 0044711c with catch @ 00447320 */
      switch(iVar13) {
      case 0x6e:
                    /* catch() { ... } // from try @ 004470fc with catch @ 00447338 */
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::push_back((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)&local_120,'\n');
        break;
      case 0x6f:
      case 0x70:
      case 0x71:
      case 0x73:
        goto switchD_00447334_caseD_6f;
      case 0x72:
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::push_back((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)&local_120,'\r');
        break;
      case 0x74:
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::push_back((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)&local_120,'\t');
        break;
      case 0x75:
        goto switchD_00447334_caseD_75;
      default:
                    /* catch() { ... } // from try @ 004470c0 with catch @ 00447368 */
        if (iVar13 == 0x62) {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back
                    ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)&local_120,'\b');
        }
        else {
          if (iVar13 != 0x66) goto switchD_00447334_caseD_6f;
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back
                    ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)&local_120,'\f');
        }
      }
LAB_004472f4:
      pdVar14 = *(dynamic **)(param_2 + 8);
      pdVar10 = *(dynamic **)param_2 + 1;
                    /* catch() { ... } // from try @ 00447288 with catch @ 004472fc */
                    /* catch() { ... } // from try @ 0044724c with catch @ 00447300 */
      *(dynamic **)param_2 = pdVar10;
                    /* catch() { ... } // from try @ 0044722c with catch @ 00447304 */
      if (pdVar10 == pdVar14) {
                    /* catch() { ... } // from try @ 004471b4 with catch @ 00447310 */
        iVar8 = -1;
      }
      else {
                    /* catch() { ... } // from try @ 00447200 with catch @ 00447308 */
        iVar8 = (int)(char)*pdVar10;
                    /* catch() { ... } // from try @ 004471f0 with catch @ 0044730c */
      }
                    /* catch() { ... } // from try @ 00447194 with catch @ 00447314 */
      *(int *)pdVar21 = iVar8;
                    /* catch() { ... } // from try @ 00447168 with catch @ 00447318 */
    } while( true );
  }
  if (iVar8 == 0x7b) {
    pdVar10 = *(dynamic **)param_2 + 1;
    *(dynamic **)param_2 = pdVar10;
    if (pdVar10 == *(dynamic **)(param_2 + 8)) {
      iVar8 = -1;
    }
    else {
      iVar8 = (int)(char)*pdVar10;
    }
    *(int *)(param_2 + 0x1c) = iVar8;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined4 *)param_1 = 5;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
    FUN_00447e74(param_2);
    if (*(int *)pdVar21 == 0x7d) {
LAB_0044749c:
      pdVar10 = *(dynamic **)param_2 + 1;
      *(dynamic **)param_2 = pdVar10;
      if (pdVar10 == *(dynamic **)(param_2 + 8)) {
        iVar8 = -1;
      }
      else {
        iVar8 = (int)(char)*pdVar10;
      }
      *(int *)pdVar21 = iVar8;
    }
    else {
      pdVar10 = *(dynamic **)(param_2 + 0x10);
                    /* try { // try from 004470c0 to 005470cf has its CatchHandler @ 00447368 */
      dVar2 = pdVar10[10];
                    /* try { // try from 004470d0 to 005470df has its CatchHandler @ 00447350 */
      dVar1 = pdVar10[1];
      do {
        FUN_00446ef0(&local_b0,param_2,param_3);
        if ((pdVar10[1] == (dynamic)0x0) || ((int)local_b0 != 4)) {
                    /* try { // try from 00447158 to 00547167 has its CatchHandler @ 0044731c */
          if ((*pdVar10 == (dynamic)0x0) && ((int)local_b0 != 6)) {
            pcVar15 = "expected string for object key";
            if (pdVar10[1] != (dynamic)0x0) {
              pcVar15 = "expected string or integer for object key";
            }
                    /* try { // try from 00447cc4 to 00547cf7 has its CatchHandler @ 00448080 */
                    /* WARNING: Subroutine does not return */
            FUN_00447f34(param_2,pcVar15);
          }
        }
        else {
                    /* try { // try from 004470fc to 00547103 has its CatchHandler @ 00447338 */
          FUN_002e4b2c(&local_f8,&local_b0);
          local_c8 = local_e8;
          local_d0 = pdStack_f0;
          local_e0 = (dynamic *)CONCAT44(local_e0._4_4_,6);
                    /* try { // try from 0044711c to 00547127 has its CatchHandler @ 00447320 */
          pdStack_f0 = (dynamic *)0x0;
          local_e8 = (dynamic *)0x0;
          pdStack_d8 = local_f8;
          local_f8 = (dynamic *)0x0;
          folly::dynamic::operator=((dynamic *)&local_b0,(dynamic *)&local_e0);
          folly::dynamic::destroy((dynamic *)&local_e0);
          if (((ulong)local_f8 & 1) != 0) {
            operator_delete(local_e8);
          }
        }
                    /* try { // try from 00447168 to 00547177 has its CatchHandler @ 00447318 */
        FUN_0044b754(param_2,param_1,&local_b0,param_3,
                     dVar1 != (dynamic)0x0 || dVar2 != (dynamic)0x0);
        FUN_00447e74(param_2);
        if (*(int *)pdVar21 != 0x2c) {
          folly::dynamic::destroy((dynamic *)&local_b0);
          break;
        }
        pdVar14 = *(dynamic **)param_2 + 1;
                    /* try { // try from 00447194 to 0054719b has its CatchHandler @ 00447314 */
        *(dynamic **)param_2 = pdVar14;
        if (pdVar14 == *(dynamic **)(param_2 + 8)) {
          iVar8 = -1;
        }
        else {
          iVar8 = (int)(char)*pdVar14;
        }
        *(int *)(param_2 + 0x1c) = iVar8;
                    /* try { // try from 004471b4 to 005471bf has its CatchHandler @ 00447310 */
        FUN_00447e74(param_2);
        folly::dynamic::destroy((dynamic *)&local_b0);
      } while ((pdVar10[0xb] == (dynamic)0x0) || (*(int *)pdVar21 != 0x7d));
      FUN_0044ab40(param_2,0x7d);
    }
  }
  else if (iVar8 == 0x5b) {
    pdVar10 = *(dynamic **)param_2 + 1;
    *(dynamic **)param_2 = pdVar10;
    if (pdVar10 == *(dynamic **)(param_2 + 8)) {
                    /* try { // try from 00447470 to 005474c3 has its CatchHandler @ 00447470
                       catch(type#1 @ 00000000) { ... } // from try @ 00447470 with catch @ 00447470
                       catch(type#1 @ 00000000) { ... } // from try @ 004475b8 with catch @ 00447470
                       catch(type#1 @ 00000000) { ... } // from try @ 00447600 with catch @ 00447470
                        */
      iVar8 = -1;
    }
    else {
      iVar8 = (int)(char)*pdVar10;
    }
    *(int *)(param_2 + 0x1c) = iVar8;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined4 *)param_1 = 1;
    *(undefined8 *)(param_1 + 8) = 0;
    FUN_00447e74(param_2);
    if (*(int *)pdVar21 == 0x5d) goto LAB_0044749c;
                    /* try { // try from 004474c4 to 005474fb has its CatchHandler @ 004475f4 */
    local_f8 = (dynamic *)0x0;
    pdStack_f0 = (dynamic *)0x0;
    local_e8 = (dynamic *)0x0;
    do {
      FUN_00446ef0(&local_b0,param_2,param_3);
      if (*(int *)param_1 != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00447ca8 to 00547cbf has its CatchHandler @ 004480b0 */
        FUN_002e4490("array");
      }
      pdVar10 = *(dynamic **)(param_1 + 0x10);
      if (pdVar10 < *(dynamic **)(param_1 + 0x18)) {
        folly::dynamic::dynamic(pdVar10,(dynamic *)&local_b0);
        *(dynamic **)(param_1 + 0x10) = pdVar10 + 0x30;
      }
      else {
        lVar19 = *(long *)(param_1 + 8);
        uVar11 = ((long)pdVar10 - lVar19 >> 4) * -0x5555555555555555;
        uVar9 = uVar11 + 1;
        if (0x555555555555555 < uVar9) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
                    /* try { // try from 00447540 to 005475ab has its CatchHandler @ 004475f0 */
        lVar19 = (long)*(dynamic **)(param_1 + 0x18) - lVar19 >> 4;
        uVar20 = lVar19 * 0x5555555555555556;
        if (uVar9 <= uVar20) {
          uVar9 = uVar20;
        }
        if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar19 * -0x5555555555555555)) {
          uVar9 = 0x555555555555555;
        }
        std::__ndk1::__split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&>::
        __split_buffer((__split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&> *)
                       &local_e0,uVar9,uVar11,param_1 + 0x18);
        folly::dynamic::dynamic(local_d0,(dynamic *)&local_b0);
        local_d0 = local_d0 + 0x30;
        std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::
        __swap_out_circular_buffer
                  ((vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *)(param_1 + 8),
                   (__split_buffer *)&local_e0);
        std::__ndk1::__split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&>::
        ~__split_buffer((__split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&> *)
                        &local_e0);
      }
      folly::dynamic::destroy((dynamic *)&local_b0);
      if (param_3 != (dynamic **)0x0) {
        local_b0 = (dynamic *)CONCAT44(local_b0._4_4_,*(undefined4 *)(param_2 + 0x18));
                    /* try { // try from 004475b4 to 005475b7 has its CatchHandler @ 004475ec */
        if (pdStack_f0 < local_e8) {
                    /* try { // try from 004475b8 to 005475fb has its CatchHandler @ 00447470 */
          *(undefined4 *)pdStack_f0 = *(undefined4 *)(param_2 + 0x18);
          pdStack_f0 = pdStack_f0 + 4;
        }
        else {
          FUN_002e6ba4(&local_f8,&local_b0);
        }
      }
      FUN_00447e74(param_2);
      if (*(int *)pdVar21 != 0x2c) break;
      pdVar10 = *(dynamic **)param_2 + 1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004475b4 with catch @ 004475ec
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00447540 with catch @ 004475f0
                        */
      *(dynamic **)param_2 = pdVar10;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004474c4 with catch @ 004475f4
                        */
      if (pdVar10 == *(dynamic **)(param_2 + 8)) {
                    /* try { // try from 00447600 to 0054760b has its CatchHandler @ 00447470 */
        iVar8 = -1;
      }
      else {
        iVar8 = (int)(char)*pdVar10;
                    /* try { // try from 004475fc to 005475ff has its CatchHandler @ 00447608 */
      }
      *(int *)(param_2 + 0x1c) = iVar8;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004475fc with catch @ 00447608
                        */
      FUN_00447e74(param_2);
    } while (((*(dynamic **)(param_2 + 0x10))[0xb] == (dynamic)0x0) ||
            (*(int *)(param_2 + 0x1c) != 0x5d));
    if (param_3 != (dynamic **)0x0) {
      pdVar21 = (dynamic *)0x0;
      while (local_b0 = pdVar21, pdVar10 = (dynamic *)folly::dynamic::size(param_1),
            pdVar21 < pdVar10) {
        local_e0 = (dynamic *)folly::dynamic::operator[]<unsigned_long&>(param_1,(ulong *)&local_b0)
        ;
        local_100 = (dynamic **)((ulong)*(uint *)(local_f8 + (long)local_b0 * 4) << 0x20);
        std::__ndk1::
        __hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
        ::__emplace_unique_impl<folly::dynamic*,folly::json::parse_metadata>
                  (param_3,(parse_metadata *)&local_e0);
        pdVar21 = local_b0 + 1;
      }
    }
    FUN_0044ab40(param_2,0x5d);
    if (local_f8 != (dynamic *)0x0) {
      pdStack_f0 = local_f8;
      operator_delete(local_f8);
    }
  }
  else {
    if (iVar8 == 0x2d) {
      uVar9 = FUN_0044a9e8(param_2,"-Infinity","");
      if ((uVar9 & 1) != 0) {
        if ((*(dynamic **)(param_2 + 0x10))[0x61] == (dynamic)0x0) {
          uVar18 = 0xfff0000000000000;
          goto LAB_00447800;
        }
        *(undefined4 *)param_1 = 6;
        *(undefined8 *)(param_1 + 8) = 0;
        FUN_002ca5f0(param_1 + 8,"-Infinity");
        goto LAB_00447a58;
      }
    }
    else if (9 < iVar8 - 0x30U) {
      uVar9 = FUN_0044a9e8(param_2,"true","");
      if ((uVar9 & 1) == 0) {
        uVar9 = FUN_0044a9e8(param_2,"false","");
        if ((uVar9 & 1) == 0) {
          uVar9 = FUN_0044a9e8(param_2,"null","");
          if ((uVar9 & 1) == 0) {
                    /* try { // try from 00447a98 to 00547a9b has its CatchHandler @ 004480e4 */
            uVar9 = FUN_0044a9e8(param_2,"Infinity","");
                    /* try { // try from 00447aac to 00547b2f has its CatchHandler @ 00448184 */
            if ((uVar9 & 1) == 0) {
              uVar9 = FUN_0044a9e8(param_2,&DAT_00226795,&DAT_00226798);
              if ((uVar9 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00447f34(param_2,"expected json value");
              }
              if ((*(dynamic **)(param_2 + 0x10))[0x61] == (dynamic)0x0) {
                uVar18 = 0x7ff8000000000000;
                goto LAB_00447800;
              }
              *(undefined4 *)param_1 = 6;
              *(undefined8 *)(param_1 + 8) = 0;
              FUN_002ca5f0(param_1 + 8,&DAT_00226795);
            }
            else if ((*(dynamic **)(param_2 + 0x10))[0x61] == (dynamic)0x0) {
              uVar18 = 0x7ff0000000000000;
LAB_00447800:
              *(undefined4 *)param_1 = 3;
              *(undefined8 *)(param_1 + 8) = uVar18;
            }
            else {
              *(undefined4 *)param_1 = 6;
              *(undefined8 *)(param_1 + 8) = 0;
              FUN_002ca5f0(param_1 + 8,"Infinity");
            }
          }
          else {
            *(undefined4 *)param_1 = 0;
            *(undefined8 *)(param_1 + 8) = 0;
                    /* try { // try from 0044782c to 0054784b has its CatchHandler @ 00448184 */
          }
        }
        else {
          *(undefined8 *)(param_1 + 8) = 0;
          *(undefined4 *)param_1 = 2;
          param_1[8] = (dynamic)0x0;
        }
      }
      else {
                    /* try { // try from 00447718 to 0054782b has its CatchHandler @ 00447718
                       catch() { ... } // from try @ 00447718 with catch @ 00447718
                       catch() { ... } // from try @ 00448038 with catch @ 00447718
                       catch() { ... } // from try @ 004481cc with catch @ 00447718 */
        *(undefined8 *)(param_1 + 8) = 0;
        *(undefined4 *)param_1 = 2;
        param_1[8] = (dynamic)0x1;
      }
      goto LAB_00447a58;
    }
    pdVar10 = *(dynamic **)param_2;
    pdVar14 = *(dynamic **)(param_2 + 8);
    uVar11 = 0;
    uVar9 = (long)pdVar14 - (long)pdVar10;
    __src = pdVar14;
    if (uVar9 != 0) {
      uVar20 = uVar9;
      if (uVar9 < 2) {
        uVar20 = 1;
      }
      bVar4 = 1;
      uVar17 = uVar11;
      do {
        if ((9 < (byte)pdVar10[uVar17] - 0x30) &&
           (uVar11 = uVar17, !(bool)(bVar4 & (byte)pdVar10[uVar17] == 0x2d))) break;
        uVar17 = uVar17 + 1;
        bVar4 = 0;
        uVar11 = uVar20;
      } while (uVar20 != uVar17);
      __src = pdVar10;
                    /* try { // try from 00447070 to 005470bf has its CatchHandler @ 00447070
                       catch() { ... } // from try @ 00447070 with catch @ 00447070
                       catch() { ... } // from try @ 004472a4 with catch @ 00447070 */
      if (uVar9 < uVar11) {
                    /* WARNING: Subroutine does not return */
        folly::detail::throw_exception_<std::out_of_range,char_const*>("index out of range");
      }
    }
    pdVar10 = __src + uVar11;
    *(dynamic **)param_2 = pdVar10;
    if (pdVar10 == pdVar14) {
      uVar16 = 0xffffffff;
    }
    else {
      uVar16 = (uint)(char)*pdVar10;
    }
    uVar9 = (long)pdVar10 - (long)__src;
    *(uint *)pdVar21 = uVar16;
    if ((iVar8 == 0x2d) && (uVar9 < 2)) {
                    /* WARNING: Subroutine does not return */
      FUN_00447f34(param_2,"expected digits after `-\'");
    }
    if (uVar16 == 0x2e) {
      pdVar10 = pdVar10 + 1;
      *(dynamic **)param_2 = pdVar10;
      if (pdVar10 == pdVar14) {
        iVar8 = -1;
      }
      else {
        iVar8 = (int)(char)*pdVar10;
      }
      *(int *)(param_2 + 0x1c) = iVar8;
      FUN_0044c1ec(param_2);
      uVar16 = *(uint *)pdVar21;
      pdVar10 = extraout_x1;
LAB_00447848:
      if ((uVar16 | 0x20) == 0x65) {
        pdVar14 = *(dynamic **)param_2;
        pdVar10 = pdVar14 + 1;
        *(dynamic **)param_2 = pdVar10;
                    /* try { // try from 00447864 to 0054787f has its CatchHandler @ 00448104 */
        if (pdVar10 == *(dynamic **)(param_2 + 8)) {
LAB_00447898:
          iVar8 = -1;
LAB_0044789c:
          *(int *)pdVar21 = iVar8;
        }
        else {
          dVar2 = *pdVar10;
          *(int *)pdVar21 = (int)(char)dVar2;
          if (((char)dVar2 == 0x2d) || (dVar2 == (dynamic)0x2b)) {
            pdVar14 = pdVar14 + 2;
            *(dynamic **)param_2 = pdVar14;
            if (pdVar14 == *(dynamic **)(param_2 + 8)) goto LAB_00447898;
            iVar8 = (int)(char)*pdVar14;
            goto LAB_0044789c;
          }
        }
        FUN_0044c1ec(param_2);
        pdVar10 = extraout_x1_00;
      }
      if ((*(dynamic **)(param_2 + 0x10))[0x61] != (dynamic)0x0) {
        uVar9 = (long)pdVar10 - (long)__src;
        *(undefined4 *)param_1 = 6;
        *(undefined8 *)(param_1 + 8) = 0;
        if (0xffffffffffffffef < uVar9) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__basic_string_common<true>::__throw_length_error();
        }
                    /* try { // try from 004478d4 to 005478df has its CatchHandler @ 00448100 */
        if (uVar9 < 0x17) {
          pdVar21 = param_1 + 9;
          param_1[8] = SUB41((int)uVar9 << 1,0);
          if (uVar9 != 0) goto LAB_00447970;
        }
        else {
          uVar11 = uVar9 + 0x10 & 0xfffffffffffffff0;
          pdVar21 = operator_new(uVar11);
          *(ulong *)(param_1 + 0x10) = uVar9;
          *(dynamic **)(param_1 + 0x18) = pdVar21;
          *(ulong *)(param_1 + 8) = uVar11 | 1;
LAB_00447970:
          memcpy(pdVar21,__src,uVar9);
        }
        pdVar21[uVar9] = (dynamic)0x0;
        goto LAB_00447a58;
      }
      local_f8 = __src;
      pdStack_f0 = pdVar10;
      local_b0 = __src;
      pdStack_a8 = pdVar10;
      uVar16 = folly::detail::str_to_floating<double>((Range *)&local_b0);
      uVar12 = (undefined1)uVar16;
      if ((uVar16 & 0xff) == 1) {
                    /* try { // try from 00447908 to 00547913 has its CatchHandler @ 00448190 */
        pdStack_d8 = pdStack_a8;
        local_e0 = local_b0;
        uVar18 = extraout_x1_01;
      }
      else {
        uVar12 = 2;
        uVar18 = 0;
        local_e0 = (dynamic *)CONCAT71(local_e0._1_7_,(char)(uVar16 >> 8));
      }
      local_d0 = (dynamic *)CONCAT71(local_d0._1_7_,uVar12);
      local_100 = &local_f8;
                    /* try { // try from 0044792c to 00547937 has its CatchHandler @ 0044818c */
      uVar9 = FUN_0044036c(&local_e0,auStack_108,&local_100);
      if (((uint)uVar9 & 0xff) != 1) {
        FUN_00440508(&local_e0);
                    /* try { // try from 00447b68 to 00547b6b has its CatchHandler @ 004480fc */
        folly::makeConversionError(&local_b0,uVar9 >> 8,local_e0,pdStack_d8);
        FUN_002e50fc(&local_b0);
LAB_00447b78:
                    /* try { // try from 00447b78 to 00547b9b has its CatchHandler @ 00448174 */
                    /* WARNING: Subroutine does not return */
        FUN_00447f34(param_2,"null byte in string");
      }
    }
    else {
      if ((uVar16 == 0x45) || (uVar16 == 0x65)) goto LAB_00447848;
      if ((*(dynamic **)(param_2 + 0x10))[0x61] != (dynamic)0x0) {
        *(undefined4 *)param_1 = 6;
        *(undefined8 *)(param_1 + 8) = 0;
        if (0xffffffffffffffef < uVar9) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__basic_string_common<true>::__throw_length_error();
        }
        if (uVar9 < 0x17) {
          pdVar21 = param_1 + 9;
          param_1[8] = SUB41((int)uVar9 << 1,0);
          if (uVar9 != 0) goto LAB_00447a44;
        }
        else {
          uVar11 = uVar9 + 0x10 & 0xfffffffffffffff0;
          pdVar21 = operator_new(uVar11);
          *(ulong *)(param_1 + 0x10) = uVar9;
          *(dynamic **)(param_1 + 0x18) = pdVar21;
          *(ulong *)(param_1 + 8) = uVar11 | 1;
LAB_00447a44:
          memcpy(pdVar21,__src,uVar9);
        }
        pdVar21[uVar9] = (dynamic)0x0;
        goto LAB_00447a58;
      }
      pcVar15 = "9223372036854775807";
      uVar11 = 0x13;
      if (iVar8 == 0x2d) {
        uVar11 = 0x14;
        pcVar15 = (char *)&UNK_0022888f;
      }
      if ((uVar11 <= uVar9) && ((*(dynamic **)(param_2 + 0x10))[0x60] != (dynamic)0x0))
      goto LAB_00447c14;
      do {
        local_f8 = __src;
        pdStack_f0 = pdVar10;
        local_b0 = __src;
        pdStack_a8 = pdVar10;
        uVar16 = folly::detail::str_to_integral<long>((Range *)&local_b0);
        uVar12 = (undefined1)uVar16;
        if ((uVar16 & 0xff) == 1) {
          pdStack_d8 = pdStack_a8;
          local_e0 = local_b0;
          __src = extraout_x1_02;
        }
        else {
          __src = (dynamic *)0x0;
          local_e0 = (dynamic *)CONCAT71(local_e0._1_7_,(char)(uVar16 >> 8));
          uVar12 = 2;
        }
        local_d0 = (dynamic *)CONCAT71(local_d0._1_7_,uVar12);
        local_100 = &local_f8;
        pdVar10 = (dynamic *)FUN_00440bb4(&local_e0,auStack_108,&local_100);
                    /* try { // try from 00447a04 to 00547a0f has its CatchHandler @ 004481ac */
        if (((uint)pdVar10 & 0xff) == 1) {
                    /* try { // try from 00447a10 to 00547a5b has its CatchHandler @ 004481b0 */
          FUN_00447e74(param_2);
          *(undefined4 *)param_1 = 4;
          *(dynamic **)(param_1 + 8) = __src;
          goto LAB_00447a58;
        }
        FUN_00440508(&local_e0);
        folly::makeConversionError(&local_b0,(ulong)pdVar10 >> 8,local_e0,pdStack_d8);
        FUN_002e50fc(&local_b0);
        pcVar15 = (char *)extraout_x8;
        uVar11 = extraout_x10;
LAB_00447c14:
                    /* try { // try from 00447c18 to 00547c1b has its CatchHandler @ 00448174 */
        if (uVar9 != uVar11) break;
        pdStack_d8 = (dynamic *)(pcVar15 + uVar9);
                    /* try { // try from 00447c20 to 00547c27 has its CatchHandler @ 004480f4 */
        local_e0 = (dynamic *)pcVar15;
        local_b0 = __src;
        pdStack_a8 = pdVar10;
        iVar8 = FUN_002e47ac(&local_b0,&local_e0);
                    /* try { // try from 00447c34 to 00547c3b has its CatchHandler @ 004480bc */
      } while (iVar8 < 1);
      local_f8 = __src;
      pdStack_f0 = pdVar10;
      local_b0 = __src;
      pdStack_a8 = pdVar10;
      uVar16 = folly::detail::str_to_floating<double>((Range *)&local_b0);
      uVar12 = (undefined1)uVar16;
      if ((uVar16 & 0xff) == 1) {
        pdStack_d8 = pdStack_a8;
        local_e0 = local_b0;
        uVar18 = extraout_x1_03;
      }
      else {
        uVar12 = 2;
        uVar18 = 0;
        local_e0 = (dynamic *)CONCAT71(local_e0._1_7_,(char)(uVar16 >> 8));
      }
      local_d0 = (dynamic *)CONCAT71(local_d0._1_7_,uVar12);
      local_100 = &local_f8;
      uVar9 = FUN_0044036c(&local_e0,auStack_108,&local_100);
      if (((uint)uVar9 & 0xff) != 1) {
        FUN_00440508(&local_e0);
                    /* try { // try from 00447d60 to 00547d67 has its CatchHandler @ 004480b8 */
        folly::makeConversionError(&local_b0,uVar9 >> 8,local_e0,pdStack_d8);
        FUN_002e50fc(&local_b0);
        goto LAB_00447d78;
      }
      FUN_00447e74(param_2);
                    /* try { // try from 00447c98 to 00547c9b has its CatchHandler @ 00448184 */
    }
    *(undefined4 *)param_1 = 3;
    *(undefined8 *)(param_1 + 8) = uVar18;
  }
LAB_00447a58:
  *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + -1;
  if (*(long *)(lVar3 + 0x28) == local_80) {
    return;
  }
LAB_00447d78:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
switchD_00447334_caseD_75:
  pdVar14 = pdVar14 + 2;
  *(dynamic **)param_2 = pdVar14;
  if (pdVar14 == *(dynamic **)(param_2 + 8)) {
    iVar8 = -1;
  }
  else {
    iVar8 = (int)(char)*pdVar14;
  }
  *(int *)(param_2 + 0x1c) = iVar8;
  local_e0 = param_2;
  local_b0 = param_2;
  pdStack_a8 = (dynamic *)&local_e0;
  uVar16 = FUN_0044be58(&local_b0);
  if ((uVar16 >> 10 & 0x3f) == 0x36) {
    uVar9 = FUN_0044a9e8(param_2,&DAT_00212bd0,&DAT_00212bd2);
    if ((uVar9 & 1) == 0) {
                    /* try { // try from 00447cfc to 00547cff has its CatchHandler @ 00448074 */
                    /* WARNING: Subroutine does not return */
      FUN_00447f34(param_2,"expected another unicode escape for second half of surrogate pair");
    }
    uVar6 = FUN_0044be58(&local_b0);
    if ((uVar6 >> 10 & 0x3f) != 0x37) {
                    /* WARNING: Subroutine does not return */
      FUN_00447f34(param_2,"second character in surrogate pair is invalid");
    }
    wVar7 = (uVar6 & 0x3ff | (uVar16 & 0x3ff) << 10) + L'𐀀';
  }
  else {
    if ((uVar16 >> 0xb & 0x1f) == 0x1b) {
                    /* WARNING: Subroutine does not return */
      FUN_00447f34(param_2,"invalid unicode code point (in range [0xdc00,0xdfff])");
    }
    wVar7 = uVar16 & 0xffff;
  }
  folly::appendCodePointToUtf8(wVar7,(basic_string *)&local_120);
  pdVar10 = *(dynamic **)param_2;
  pdVar14 = *(dynamic **)(param_2 + 8);
  goto LAB_004471fc;
}


// ==== 00447e74  FUN_00447e74  size=192

void FUN_00447e74(long *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  
  pcVar1 = (char *)*param_1;
  pcVar2 = (char *)param_1[1];
  uVar6 = 0;
  uVar4 = (long)pcVar2 - (long)pcVar1;
  if (pcVar2 != pcVar1) {
    uVar6 = 0;
    do {
      uVar7 = (uint)uVar6;
      cVar3 = pcVar1[uVar6];
                    /* try { // try from 00447e94 to 00547e9b has its CatchHandler @ 004480b4 */
      while (cVar3 == ' ') {
        uVar7 = (int)uVar6 + 1;
        uVar6 = (ulong)uVar7;
        if (uVar4 <= uVar6) goto LAB_00447ef8;
        cVar3 = pcVar1[uVar6];
      }
      if ((cVar3 != '\t') && (cVar3 != '\r')) {
        if (cVar3 != '\n') break;
        *(int *)(param_1 + 3) = (int)param_1[3] + 1;
      }
      uVar6 = (ulong)(uVar7 + 1);
                    /* try { // try from 00447ee4 to 00547eef has its CatchHandler @ 00448110 */
    } while (uVar6 < uVar4);
LAB_00447ef8:
    if (uVar4 < uVar6) {
                    /* WARNING: Subroutine does not return */
      folly::detail::throw_exception_<std::out_of_range,char_const*>("index out of range");
    }
  }
  pcVar1 = pcVar1 + uVar6;
  *param_1 = (long)pcVar1;
  if (pcVar1 == pcVar2) {
    iVar5 = -1;
  }
  else {
    iVar5 = (int)*pcVar1;
  }
  *(int *)((long)param_1 + 0x1c) = iVar5;
  return;
}


// ==== 00447f34  FUN_00447f34  size=172

void FUN_00447f34(long *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined1 auStack_60 [24];
  undefined1 local_48;
  undefined1 auStack_47 [23];
  
                    /* try { // try from 00447f38 to 00547f4f has its CatchHandler @ 004480a8 */
  uVar2 = __cxa_allocate_exception(0x10);
  lVar1 = param_1[3];
  uVar3 = param_1[1] - *param_1;
                    /* try { // try from 00447f70 to 00547fd3 has its CatchHandler @ 004480c0 */
  if (0xf < uVar3) {
    uVar3 = 0x10;
  }
  local_48 = (undefined1)((int)uVar3 << 1);
  if (uVar3 != 0) {
    __memcpy_chk((ulong)&local_48 | 1,*param_1,uVar3,0x17);
  }
  auStack_47[uVar3] = 0;
  FUN_002ca5f0(auStack_60,param_2);
  FUN_0044b0d8(uVar2,(int)lVar1,&local_48,auStack_60);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar2,&folly::json::parse_error::typeinfo,std::runtime_error::~runtime_error);
}


// ==== 0044802c  parseJson  size=168

/* folly::parseJson(folly::Range<char const*>) */

void __thiscall folly::parseJson(folly *this,undefined8 param_2)

{
  long lVar1;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  code *local_70;
  code *pcStack_68;
  undefined2 local_60;
  undefined2 uStack_5e;
  undefined4 local_5c;
  undefined2 uStack_58;
  undefined2 uStack_56;
  undefined4 uStack_54;
  undefined2 local_50;
  undefined2 uStack_4e;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_28;
  
                    /* try { // try from 00448034 to 00548037 has its CatchHandler @ 004480f0 */
                    /* try { // try from 00448038 to 00548087 has its CatchHandler @ 00447718 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_ac = 2;
  uStack_a8 = 0;
  uStack_5e = 0;
  uStack_4e = 0;
  uStack_38 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
                    /* catch() { ... } // from try @ 00447fe0 with catch @ 00448070 */
  uStack_a4 = 0;
                    /* catch() { ... } // from try @ 00447cfc with catch @ 00448074 */
  local_70 = FUN_00440cf0;
  pcStack_68 = (code *)0x0;
                    /* catch() { ... } // from try @ 00447e08 with catch @ 00448078 */
  local_60 = 0;
                    /* catch() { ... } // from try @ 00448020 with catch @ 0044807c */
  local_5c = 0;
  uStack_58 = 0;
                    /* catch() { ... } // from try @ 00447cc4 with catch @ 00448080 */
  uStack_56 = 0;
  uStack_54 = 0;
  local_50 = 0;
  uStack_4c = 100;
                    /* try { // try from 00448088 to 0054808b has its CatchHandler @ 00448090 */
  uStack_48 = 0;
  uStack_40 = 0;
                    /* catch() { ... } // from try @ 00448088 with catch @ 00448090 */
  parseJson(this,param_2,&local_b0);
                    /* catch() { ... } // from try @ 00448018 with catch @ 00448094 */
  if (pcStack_68 != (code *)0x0) {
                    /* try { // try from 0044809c to 0054809f has its CatchHandler @ 004480a4 */
                    /* catch() { ... } // from try @ 0044809c with catch @ 004480a4 */
                    /* catch() { ... } // from try @ 00447f38 with catch @ 004480a8 */
    (*pcStack_68)(1,&uStack_a0,0);
  }
                    /* catch() { ... } // from try @ 00447ca8 with catch @ 004480b0 */
                    /* catch() { ... } // from try @ 00447e94 with catch @ 004480b4 */
                    /* catch() { ... } // from try @ 00447d60 with catch @ 004480b8 */
                    /* catch() { ... } // from try @ 00447c34 with catch @ 004480bc */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00447f70 with catch @ 004480c0 */
                    /* try { // try from 004480c8 to 005480cb has its CatchHandler @ 004480dc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004480fc  parseJson  size=168

/* folly::parseJson(folly::Range<char const*>, folly::json::serialization_opts const&) */

void folly::parseJson(undefined8 param_1,char *param_2,char *param_3,undefined8 param_4)

{
  long lVar1;
  char *local_50;
  char *pcStack_48;
  undefined8 local_40;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 00447b68 with catch @ 004480fc */
                    /* catch() { ... } // from try @ 004478d4 with catch @ 00448100 */
                    /* catch() { ... } // from try @ 00447864 with catch @ 00448104 */
                    /* catch() { ... } // from try @ 00447db4 with catch @ 00448108 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 00447ee4 with catch @ 00448110 */
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = 0;
  local_30 = 0;
  if (param_2 == param_3) {
    local_34 = -1;
  }
  else {
    local_34 = (int)*param_2;
  }
  local_50 = param_2;
  pcStack_48 = param_3;
  local_40 = param_4;
  FUN_00446ef0(param_1,&local_50,0);
  FUN_00447e74(&local_50);
                    /* catch() { ... } // from try @ 00447bc0 with catch @ 0044815c */
  if ((pcStack_48 != local_50) && (local_34 != 0)) {
                    /* catch() { ... } // from try @ 00447908 with catch @ 00448190 */
                    /* WARNING: Subroutine does not return */
    FUN_00447f34(&local_50,"parsing didn\'t consume all input");
  }
                    /* catch() { ... } // from try @ 00447b78 with catch @ 00448174
                       catch() { ... } // from try @ 00447c18 with catch @ 00448174 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0044782c with catch @ 00448184
                       catch() { ... } // from try @ 00447aac with catch @ 00448184
                       catch() { ... } // from try @ 00447c98 with catch @ 00448184 */
                    /* catch() { ... } // from try @ 0044792c with catch @ 0044818c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004481b8  toJson  size=168

/* folly::toJson(folly::dynamic const&) */

void folly::toJson(dynamic *param_1)

{
  long lVar1;
  serialization_opts *in_x2;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  code *local_70;
  code *pcStack_68;
  undefined2 local_60;
  undefined2 uStack_5e;
  undefined4 local_5c;
  undefined2 uStack_58;
  undefined2 uStack_56;
  undefined4 uStack_54;
  undefined2 local_50;
  undefined2 uStack_4e;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_28;
  
                    /* try { // try from 004481bc to 005481bf has its CatchHandler @ 004481d8 */
                    /* try { // try from 004481c8 to 005481cb has its CatchHandler @ 004481d4 */
  lVar1 = tpidr_el0;
                    /* try { // try from 004481cc to 005481db has its CatchHandler @ 00447718 */
  local_28 = *(long *)(lVar1 + 0x28);
  local_b0 = 0;
                    /* catch() { ... } // from try @ 004481c8 with catch @ 004481d4 */
                    /* catch() { ... } // from try @ 004481bc with catch @ 004481d8 */
                    /* try { // try from 004481dc to 00548207 has its CatchHandler @ 004481dc
                       catch(type#1 @ 00000000) { ... } // from try @ 004481dc with catch @ 004481dc
                       catch(type#1 @ 00000000) { ... } // from try @ 004482f8 with catch @ 004481dc
                        */
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_ac = 2;
  uStack_a8 = 0;
  uStack_5e = 0;
  uStack_4e = 0;
  uStack_38 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_a4 = 0;
  local_70 = FUN_00440cf0;
  pcStack_68 = (code *)0x0;
  local_60 = 0;
                    /* try { // try from 00448208 to 005482cf has its CatchHandler @ 004482ec */
  local_5c = 0;
  uStack_58 = 0;
  uStack_56 = 0;
  uStack_54 = 0;
  local_50 = 0;
  uStack_4c = 100;
  uStack_48 = 0;
  uStack_40 = 0;
  json::serialize((json *)param_1,(dynamic *)&local_b0,in_x2);
  if (pcStack_68 != (code *)0x0) {
    (*pcStack_68)(1,&uStack_a0,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00448288  toPrettyJson  size=160

/* folly::toPrettyJson(folly::dynamic const&) */

void folly::toPrettyJson(dynamic *param_1)

{
  long lVar1;
  serialization_opts *in_x2;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined1 local_a4;
  undefined1 auStack_a0 [48];
  code *local_70;
  code *local_68;
  undefined2 local_60;
  undefined6 local_5c;
  undefined2 uStack_56;
  undefined6 uStack_54;
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_4c = 100;
  local_b0 = 0x201000000;
  local_a8 = 0;
  local_70 = FUN_00440cf0;
  local_68 = (code *)0x0;
  local_60 = 0;
  local_5c = 0;
                    /* try { // try from 004482d4 to 005482d7 has its CatchHandler @ 004482e8 */
  uStack_56 = 0;
  uStack_54 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_a4 = 1;
  json::serialize((json *)param_1,(dynamic *)&local_b0,in_x2);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004482d4 with catch @ 004482e8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00448208 with catch @ 004482ec
                        */
  if (local_68 != (code *)0x0) {
                    /* try { // try from 004482f4 to 005482f7 has its CatchHandler @ 00448300 */
                    /* try { // try from 004482f8 to 00548303 has its CatchHandler @ 004481dc */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004482f4 with catch @ 00448300
                        */
    (*local_68)(1,auStack_a0,0);
  }
                    /* try { // try from 00448304 to 0054835f has its CatchHandler @ 00448304
                       catch() { ... } // from try @ 00448304 with catch @ 00448304
                       catch() { ... } // from try @ 004484c8 with catch @ 00448304
                       catch() { ... } // from try @ 00448740 with catch @ 00448304
                       catch() { ... } // from try @ 00448804 with catch @ 00448304 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00448350  print_as_pseudo_json  size=232

/* folly::dynamic::print_as_pseudo_json(std::__ndk1::basic_ostream<char,
   std::__ndk1::char_traits<char> >&) const */

void folly::dynamic::print_as_pseudo_json(basic_ostream *param_1)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  basic_ostream *in_x1;
  serialization_opts *in_x2;
  byte local_d8 [8];
  ulong local_d0;
  char *local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined1 local_b4;
  undefined1 auStack_b0 [48];
  code *local_80;
  code *local_78;
  undefined2 local_70;
  undefined6 local_6c;
  undefined2 uStack_66;
  undefined6 uStack_64;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_38;
  
                    /* try { // try from 00448360 to 00548373 has its CatchHandler @ 004487f4 */
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_70 = 0x100;
  local_c0 = 0x200000001;
  local_b8 = 0;
  local_b4 = 0;
  local_80 = FUN_00440cf0;
  local_78 = (code *)0x0;
  local_6c = 0;
  uStack_66 = 0;
  uStack_64 = 0;
  local_5c = 100;
  local_58 = 0;
  uStack_50 = 0;
  json::serialize((json *)param_1,(dynamic *)&local_c0,in_x2);
  uVar1 = (ulong)(local_d8[0] >> 1);
  pcVar3 = (char *)((ulong)local_d8 | 1);
                    /* try { // try from 004483d4 to 005483e7 has its CatchHandler @ 004487e4 */
  if ((local_d8[0] & 1) != 0) {
    uVar1 = local_d0;
    pcVar3 = local_c8;
  }
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>(in_x1,pcVar3,uVar1);
  if ((local_d8[0] & 1) != 0) {
    operator_delete(local_c8);
  }
  if (local_78 != (code *)0x0) {
    (*local_78)(1,auStack_b0,0);
  }
                    /* try { // try from 00448414 to 0054841b has its CatchHandler @ 004487c4 */
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 00448428 to 0054842f has its CatchHandler @ 0044878c */
  return;
}


// ==== 00448478  PrintTo  size=236

/* folly::PrintTo(folly::dynamic const&, std::__ndk1::basic_ostream<char,
   std::__ndk1::char_traits<char> >*) */

void __thiscall folly::PrintTo(folly *this,dynamic *param_1,basic_ostream *param_2)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  byte local_d8 [8];
  ulong local_d0;
  char *local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined1 local_b4;
  undefined1 auStack_b0 [48];
  code *local_80;
  code *local_78;
  undefined2 local_70;
  undefined6 local_6c;
  undefined2 uStack_66;
  undefined6 uStack_64;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_38;
  
                    /* try { // try from 00448480 to 00548487 has its CatchHandler @ 00448784 */
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 00448494 to 0054849b has its CatchHandler @ 00448780 */
  local_70 = 0x100;
                    /* try { // try from 004484b4 to 005484c7 has its CatchHandler @ 0044877c */
  local_5c = 100;
  local_c0 = 0x201000001;
  local_b8 = 0;
                    /* try { // try from 004484c8 to 005484ff has its CatchHandler @ 00448304 */
  local_80 = FUN_00440cf0;
  local_78 = (code *)0x0;
  local_6c = 0;
  uStack_66 = 0;
  uStack_64 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_b4 = 1;
  json::serialize((json *)this,(dynamic *)&local_c0,(serialization_opts *)param_2);
  uVar1 = (ulong)(local_d8[0] >> 1);
  pcVar3 = (char *)((ulong)local_d8 | 1);
                    /* try { // try from 00448500 to 00548513 has its CatchHandler @ 004487e0 */
  if ((local_d8[0] & 1) != 0) {
    uVar1 = local_d0;
    pcVar3 = local_c8;
  }
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            ((basic_ostream *)param_1,pcVar3,uVar1);
  if ((local_d8[0] & 1) != 0) {
    operator_delete(local_c8);
  }
  if (local_78 != (code *)0x0) {
                    /* try { // try from 00448538 to 0054854b has its CatchHandler @ 004487f8 */
    (*local_78)(1,auStack_b0,0);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004485a4  FUN_004485a4  size=304

void FUN_004485a4(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte local_80 [8];
  ulong local_78;
  char *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
                    /* try { // try from 004485c4 to 005485d7 has its CatchHandler @ 004487cc */
  if (param_2 == 0) {
    FUN_002ca5f0(param_1,"<undefined location>");
  }
  else {
    pcVar1 = "value";
    if (*(char *)(param_2 + 0x10) != '\0') {
      pcVar1 = "key";
    }
    FUN_002ca5f0(local_68,pcVar1);
                    /* try { // try from 004485f8 to 0054860b has its CatchHandler @ 004487c8 */
    puVar4 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append(local_68," at ");
    local_40 = (void *)puVar4[2];
    uStack_48 = puVar4[1];
    local_50 = *puVar4;
                    /* try { // try from 0044860c to 00548613 has its CatchHandler @ 004487f8 */
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
    FUN_00448720(local_80,param_2);
                    /* try { // try from 00448634 to 0054863f has its CatchHandler @ 004487dc */
    uVar2 = (ulong)(local_80[0] >> 1);
    pcVar1 = (char *)((ulong)local_80 | 1);
    if ((local_80[0] & 1) != 0) {
      uVar2 = local_78;
      pcVar1 = local_70;
    }
    puVar5 = (undefined8 *)
             std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_50,pcVar1,uVar2);
    uVar7 = puVar5[1];
    uVar6 = *puVar5;
    param_1[2] = puVar5[2];
    param_1[1] = uVar7;
    *param_1 = uVar6;
    puVar5[1] = 0;
    puVar5[2] = 0;
                    /* try { // try from 00448664 to 00548677 has its CatchHandler @ 004487f0 */
    *puVar5 = 0;
    if ((local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
    if ((local_50 & 1) != 0) {
                    /* try { // try from 00448684 to 00548687 has its CatchHandler @ 004487f8 */
      operator_delete(local_40);
    }
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
  }
                    /* try { // try from 004486ac to 005486bf has its CatchHandler @ 004487d8 */
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 004486c0 to 005486cf has its CatchHandler @ 004487f8 */
  return;
}


// ==== 00448720  FUN_00448720  size=444

void FUN_00448720(long *param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  char *pcVar4;
  long lVar5;
  long *plVar6;
  long local_178;
  long local_170;
  undefined8 local_168;
  undefined ***local_160;
  char *pcStack_158;
  undefined **local_150;
  undefined **local_148;
  void *local_140;
  byte local_108;
  void *local_f8;
  undefined **appuStack_e0 [19];
  long local_48;
  
                    /* try { // try from 00448724 to 00548737 has its CatchHandler @ 004487ec */
  lVar3 = tpidr_el0;
                    /* try { // try from 0044873c to 0054873f has its CatchHandler @ 004487d0 */
  local_48 = *(long *)(lVar3 + 0x28);
                    /* try { // try from 00448740 to 005487ff has its CatchHandler @ 00448304 */
  local_178 = 0;
  local_170 = 0;
  local_168 = 0;
  for (plVar6 = (long *)*param_1; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
    FUN_00448980(&local_150,plVar6[1],"<unprintable>");
                    /* catch() { ... } // from try @ 004484b4 with catch @ 0044877c */
    FUN_002cfaa0(&local_178,&local_150);
                    /* catch() { ... } // from try @ 00448494 with catch @ 00448780 */
                    /* catch() { ... } // from try @ 00448480 with catch @ 00448784 */
    if (((ulong)local_150 & 1) != 0) {
                    /* catch() { ... } // from try @ 0044845c with catch @ 00448788 */
                    /* catch() { ... } // from try @ 00448428 with catch @ 0044878c */
      operator_delete(local_140);
    }
  }
  FUN_00448980(&local_150,param_1[1],"<unprintable>");
  FUN_002cfaa0(&local_178,&local_150);
  if (((byte)local_150._0_1_ & 1) != 0) {
                    /* catch() { ... } // from try @ 00448414 with catch @ 004487c4 */
    operator_delete(local_140);
  }
                    /* catch() { ... } // from try @ 004485f8 with catch @ 004487c8 */
                    /* catch() { ... } // from try @ 004485c4 with catch @ 004487cc */
                    /* catch() { ... } // from try @ 0044873c with catch @ 004487d0 */
                    /* catch() { ... } // from try @ 004486ec with catch @ 004487d4 */
  FUN_002fd910(&local_150,0x10);
                    /* catch() { ... } // from try @ 004486ac with catch @ 004487d8 */
                    /* catch() { ... } // from try @ 00448634 with catch @ 004487dc */
                    /* catch() { ... } // from try @ 00448500 with catch @ 004487e0 */
                    /* catch() { ... } // from try @ 004483d4 with catch @ 004487e4 */
  pcStack_158 = "->";
                    /* catch() { ... } // from try @ 00448574 with catch @ 004487e8 */
                    /* catch() { ... } // from try @ 00448724 with catch @ 004487ec */
  local_160 = &local_150;
                    /* catch() { ... } // from try @ 00448664 with catch @ 004487f0 */
  if (local_170 + -0x18 != local_178) {
                    /* catch() { ... } // from try @ 00448360 with catch @ 004487f4 */
    lVar1 = local_178 + 0x18;
    lVar5 = local_170;
    do {
                    /* catch() { ... } // from try @ 00448538 with catch @ 004487f8
                       catch() { ... } // from try @ 00448590 with catch @ 004487f8
                       catch() { ... } // from try @ 0044860c with catch @ 004487f8
                       catch() { ... } // from try @ 00448684 with catch @ 004487f8
                       catch() { ... } // from try @ 004486c0 with catch @ 004487f8
                       catch() { ... } // from try @ 00448700 with catch @ 004487f8 */
                    /* try { // try from 00448800 to 00548803 has its CatchHandler @ 0044880c */
      FUN_00448ab4(&local_160,lVar5 + -0x30);
                    /* try { // try from 00448804 to 0054880f has its CatchHandler @ 00448304 */
      lVar5 = lVar5 + -0x18;
                    /* catch() { ... } // from try @ 00448800 with catch @ 0044880c */
    } while (lVar1 != lVar5);
  }
  uVar2 = (ulong)(*(byte *)(local_170 + -0x18) >> 1);
  pcVar4 = (char *)(local_170 + -0x17);
  if ((*(byte *)(local_170 + -0x18) & 1) != 0) {
    uVar2 = *(ulong *)(local_170 + -0x10);
    pcVar4 = *(char **)(local_170 + -8);
  }
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            ((basic_ostream *)&local_150,pcVar4,uVar2);
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  str();
  local_150 = &PTR_FUN_0051c730;
  appuStack_e0[0] = &PTR_FUN_0051c758;
  local_148 = &PTR_FUN_0051c210;
  if ((local_108 & 1) != 0) {
    operator_delete(local_f8);
  }
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)&local_148);
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_150);
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
            ((basic_ios<char,std::__ndk1::char_traits<char>> *)appuStack_e0);
  FUN_002d23dc(&local_178);
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00448980  FUN_00448980  size=212

void FUN_00448980(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 *local_e0;
  undefined4 *puStack_d8;
  undefined8 *local_d0;
  undefined4 local_c4;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined1 local_b4;
  undefined1 auStack_b0 [48];
  code *local_80;
  code *local_78;
  undefined2 local_70;
  undefined6 local_6c;
  undefined2 uStack_66;
  undefined6 uStack_64;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_70 = 0x100;
  local_5c = 100;
  puStack_d8 = &local_c4;
  local_d0 = &local_c0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_c4 = 0;
  local_c0 = 0x200000001;
  local_b8 = 0;
  local_b4 = 0;
  local_80 = FUN_00440cf0;
  local_78 = (code *)0x0;
  local_6c = 0;
  uStack_66 = 0;
  uStack_64 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_e0 = param_1;
  FUN_00445ab4(&local_e0,param_2,0);
  if (local_78 != (code *)0x0) {
                    /* try { // try from 00448a24 to 00548a27 has its CatchHandler @ 00448ba4 */
    (*local_78)(1,auStack_b0,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00448ab4  FUN_00448ab4  size=108

undefined8 * FUN_00448ab4(undefined8 *param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  size_t sVar3;
  char *__s;
  basic_ostream *pbVar4;
  
  uVar1 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar1 = (ulong)(*param_2 >> 1);
  }
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            ((basic_ostream *)*param_1,(char *)pbVar2,uVar1);
                    /* try { // try from 00448ae8 to 00548b23 has its CatchHandler @ 00448ba0 */
  __s = (char *)param_1[1];
  if (__s != (char *)0x0) {
    pbVar4 = (basic_ostream *)*param_1;
    sVar3 = strlen(__s);
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>(pbVar4,__s,sVar3);
  }
  return param_1;
}


// ==== 00448b20  asImpl<bool>  size=328

/* bool folly::dynamic::asImpl<bool>() const */

bool __thiscall folly::dynamic::asImpl<bool>(dynamic *this)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  undefined8 uVar6;
  dynamic **local_80;
  undefined1 *puStack_78;
  undefined1 auStack_70 [8];
  undefined2 local_68;
  undefined1 local_66;
  undefined1 local_64 [4];
  dynamic *local_60;
  dynamic *pdStack_58;
  dynamic *local_50;
  dynamic *pdStack_48;
  dynamic *local_40;
  dynamic *pdStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 00448b3c to 00548b3f has its CatchHandler @ 00448b9c */
                    /* try { // try from 00448b40 to 00548baf has its CatchHandler @ 00448810 */
  switch(*(undefined4 *)this) {
  case 2:
    bVar3 = this[8] == (dynamic)0x0;
    break;
  case 3:
    bVar3 = false;
    if (!NAN(*(double *)(this + 8))) {
      bVar3 = *(double *)(this + 8) == 0.0;
    }
    break;
  case 4:
    bVar3 = *(long *)(this + 8) == 0;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_002e4490("int/double/bool/string");
  case 6:
    uVar1 = (ulong)((byte)this[8] >> 1);
    local_60 = this + 9;
    if (((byte)this[8] & 1) != 0) {
      uVar1 = *(ulong *)(this + 0x10);
      local_60 = *(dynamic **)(this + 0x18);
    }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00448b3c with catch @ 00448b9c
                        */
    pdStack_58 = local_60 + uVar1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00448ae8 with catch @ 00448ba0
                        */
    local_64[0] = 0;
    local_50 = local_60;
    pdStack_48 = pdStack_58;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00448a24 with catch @ 00448ba4
                        */
    uVar5 = detail::str_to_bool((Range *)&local_50);
                    /* try { // try from 00448bb0 to 00548bb3 has its CatchHandler @ 00448bbc */
                    /* try { // try from 00448bb4 to 00548bbf has its CatchHandler @ 00448810 */
    if ((uVar5 & 0xff) == 1) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00448bb0 with catch @ 00448bbc
                        */
      local_64[0] = (undefined1)(uVar5 >> 0x10);
      local_30 = 1;
      pdStack_38 = pdStack_48;
      local_40 = local_50;
    }
    else {
      local_40 = (dynamic *)CONCAT71(local_40._1_7_,(char)(uVar5 >> 8));
      local_30 = 2;
    }
    local_50 = (dynamic *)&local_60;
    uVar6 = FUN_00448c68(&local_40,auStack_70,&local_50);
    local_68 = (undefined2)uVar6;
    local_66 = (undefined1)((ulong)uVar6 >> 0x10);
    puStack_78 = local_64;
    local_80 = &local_40;
    bVar4 = FUN_00448d34(&local_68,&puStack_78,&local_80);
    goto LAB_00448c24;
  }
  bVar4 = !bVar3;
LAB_00448c24:
  if (*(long *)(lVar2 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (bool)(bVar4 & 1);
}


// ==== 00448c68  FUN_00448c68  size=136

ulong FUN_00448c68(long *param_1,undefined8 param_2,undefined8 param_3)

{
  char *pcVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  char *pcVar5;
  char *pcVar6;
  
  if ((char)param_1[2] != '\x01') {
    FUN_00448cf0(param_3,(char)*param_1);
                    /* WARNING: Subroutine does not return */
    folly::detail::
    throw_exception_<folly::BadExpectedAccess<folly::ConversionCode>,folly::ConversionCode>
              ((char)*param_1);
  }
  pcVar1 = (char *)param_1[1];
  if ((char *)*param_1 == pcVar1) {
    uVar3 = 0;
    uVar4 = 1;
  }
  else {
    uVar3 = 0xa00;
    uVar4 = 1;
    pcVar6 = (char *)*param_1;
    do {
      pcVar5 = pcVar6 + 1;
      iVar2 = isspace((int)*pcVar6);
      if (iVar2 == 0) {
        uVar4 = 2;
        goto LAB_00448cc8;
      }
      pcVar6 = pcVar5;
    } while (pcVar1 != pcVar5);
    uVar3 = 0;
  }
LAB_00448cc8:
  return uVar3 | uVar4;
}


// ==== 00448cf0  FUN_00448cf0  size=68

void FUN_00448cf0(undefined8 *param_1,undefined4 param_2)

{
  undefined8 uVar1;
  runtime_error arStack_38 [24];
  
  folly::makeConversionError(arStack_38,param_2,*(undefined8 *)*param_1,((undefined8 *)*param_1)[1])
  ;
  uVar1 = FUN_002e50fc(arStack_38);
  std::runtime_error::~runtime_error(arStack_38);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar1);
}


// ==== 00448d34  FUN_00448d34  size=68

undefined1 FUN_00448d34(char *param_1,undefined8 *param_2,undefined8 param_3)

{
  if (*param_1 == '\x01') {
    return *(undefined1 *)*param_2;
  }
  FUN_00448d78(param_3,param_1[1]);
                    /* WARNING: Subroutine does not return */
  folly::detail::
  throw_exception_<folly::BadExpectedAccess<folly::ConversionCode>,folly::ConversionCode>
            (param_1[1]);
}


// ==== 00448d78  FUN_00448d78  size=76

void FUN_00448d78(undefined8 *param_1,undefined4 param_2)

{
  undefined8 uVar1;
  runtime_error arStack_38 [24];
  
  param_1 = (undefined8 *)*param_1;
  FUN_00440508(param_1);
  folly::makeConversionError(arStack_38,param_2,*param_1,param_1[1]);
  uVar1 = FUN_002e50fc(arStack_38);
  std::runtime_error::~runtime_error(arStack_38);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar1);
}


// ==== 00448dc4  FUN_00448dc4  size=288

void FUN_00448dc4(undefined8 *param_1,undefined8 param_2,basic_string *param_3)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  char *pcVar4;
  basic_string *__n;
  void *__s;
  ulong local_80;
  basic_string *local_78;
  void *local_70;
  folly local_64 [4];
  byte local_60 [8];
  ulong local_58;
  char *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if ((int *)param_1[1] == (int *)0x0) goto LAB_00448eb8;
  uVar2 = *(int *)(param_1[2] + 4) * *(int *)param_1[1];
  __n = (basic_string *)(ulong)uVar2;
  local_64[0] = (folly)0xa;
  if (uVar2 < 0x17) {
    __s = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)uVar2 * '\x02');
    if (uVar2 != 0) goto LAB_00448e4c;
  }
  else {
    __s = operator_new((ulong)(__n + 0x10) & 0x1fffffff0);
    local_80 = (ulong)(__n + 0x10) & 0x1fffffff0 | 1;
    local_78 = __n;
    local_70 = __s;
LAB_00448e4c:
    param_3 = __n;
    memset(__s,0x20,(size_t)__n);
  }
  *(basic_string *)((long)__s + (long)__n) = (basic_string)0x0;
  folly::
  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>
            (local_64,(char *)&local_80,param_3);
  uVar1 = (ulong)(local_60[0] >> 1);
  pcVar4 = (char *)((ulong)local_60 | 1);
  if ((local_60[0] & 1) != 0) {
    uVar1 = local_58;
    pcVar4 = local_50;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_1,
         pcVar4,uVar1);
  if ((local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
LAB_00448eb8:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044c774  firstEscapableInWord<true,unsigned_long>  size=220

/* unsigned long folly::json::firstEscapableInWord<true, unsigned long>(unsigned long,
   folly::json::serialization_opts const&) */

ulong folly::json::firstEscapableInWord<true,unsigned_long>
                (ulong param_1,serialization_opts *param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar2 = param_1 & 0x8080808080808080 ^ 0x8080808080808080;
                    /* try { // try from 0044c7a0 to 0054c7a7 has its CatchHandler @ 0044c7fc */
                    /* try { // try from 0044c7a8 to 0054c817 has its CatchHandler @ 0044c6fc */
  lVar1 = 0;
  uVar2 = uVar2 & param_1 + 0xdfdfdfdfdfdfdfe0 | param_1 & 0x8080808080808080 |
          uVar2 & (param_1 ^ 0x5c5c5c5c5c5c5c5c) + 0xfefefefefefefeff |
          uVar2 & (param_1 ^ 0x2222222222222222) + 0xfefefefefefefeff;
  do {
    uVar3 = 0xffffffff00000000;
    if (lVar1 != 0) {
      uVar3 = 0xffffffffffffffff;
    }
    uVar3 = *(ulong *)(param_2 + lVar1 * 8 + 0x68) & uVar3;
    if (uVar3 != 0) {
      do {
        uVar4 = (uVar3 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar3 & 0x5555555555555555) << 1;
        uVar4 = (uVar4 & 0xcccccccccccccccc) >> 2 | (uVar4 & 0x3333333333333333) << 2;
        uVar4 = (uVar4 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
        uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
                    /* catch() { ... } // from try @ 0044c758 with catch @ 0044c7f8 */
                    /* catch() { ... } // from try @ 0044c7a0 with catch @ 0044c7fc */
        uVar4 = (lVar1 << 6 | LZCOUNT(uVar4 >> 0x20 | uVar4 << 0x20)) * 0x101010101010101 ^ param_1;
        uVar3 = uVar3 - 1 & uVar3;
                    /* catch() { ... } // from try @ 0044c84c with catch @ 0044c818 */
        uVar2 = uVar4 + 0xfefefefefefefeff & (uVar4 ^ 0xffffffffffffffff) & 0x8080808080808080 |
                uVar2;
      } while (uVar3 != 0);
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 != 2);
  uVar3 = (uVar2 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar2 >> 7 & 0xff00ff00ff00ff) << 8;
  uVar4 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
                    /* try { // try from 0044c848 to 0054c84b has its CatchHandler @ 0044c884 */
  uVar3 = 8;
  if (uVar2 != 0) {
    uVar3 = (ulong)(((int)LZCOUNT(uVar4 >> 0x20 | uVar4 << 0x20) + 1U >> 3) - 1);
  }
                    /* try { // try from 0044c84c to 0054c8a3 has its CatchHandler @ 0044c818 */
  return uVar3;
}


// ==== 0044c850  MakeCheckOpString<unsigned_char_const*,unsigned_char_const*>  size=188

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*
   google::MakeCheckOpString<unsigned char const*, unsigned char const*>(unsigned char const*
   const&, unsigned char const* const&, char const*) */

basic_string *
google::MakeCheckOpString<unsigned_char_const*,unsigned_char_const*>
          (uchar **param_1,uchar **param_2,char *param_3)

{
  long lVar1;
  size_t sVar2;
  basic_ostream *pbVar3;
  basic_string *pbVar4;
  uchar *puVar5;
  basic_ostream *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  base::CheckOpMessageBuilder::CheckOpMessageBuilder((CheckOpMessageBuilder *)&local_40,param_3);
                    /* catch() { ... } // from try @ 0044c848 with catch @ 0044c884 */
  puVar5 = *param_1;
  sVar2 = strlen((char *)puVar5);
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (local_40,(char *)puVar5,sVar2);
  pbVar3 = (basic_ostream *)base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)&local_40)
  ;
  puVar5 = *param_2;
  sVar2 = strlen((char *)puVar5);
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (pbVar3,(char *)puVar5,sVar2);
  pbVar4 = (basic_string *)
           base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)&local_40);
  base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)&local_40);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return pbVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


