// unsorted part 15 of 18. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0043a3c4  OVR::Guardian::PaintBuffers::FloodFillTiles  [symbol]
//   0043a8ac  OVR::Guardian::PaintBuffers::PaintCoordinate  [symbol]
//   0043ad30  OVR::Guardian::MarchingSquares::DistanceToEdge  [symbol]
//   0043ad9c  OVR::Guardian::MarchingSquares::Initialize  [symbol]
//   0043adbc  OVR::Guardian::MarchingSquares::GeneratePredefinedCorners  [symbol]
//   0043addc  OVR::Guardian::MarchingSquares::GeneratePreDefinedEdges  [symbol]
//   0043ae74  OVR::Guardian::MarchingSquares::GenerateEdges  [symbol]
//   0043b04c  OVR::Guardian::MarchingSquares::GenerateBitsForCorners  [symbol]
//   0043b080  OVR::Guardian::MarchingSquares::GetSample  [symbol]
//   0043b0c8  OVR::Guardian::MarchingSquares::GenerateSmoothedEdges  [symbol]
//   0043b32c  OVR::Guardian::MarchingSquares::GetBilinearSample  [symbol]
//   0043b498  OVR::Guardian::MarchingSquares::GetVoxelSample  [symbol]
//   0043b514  OVR::Guardian::MarchingSquares::FinalizePoints  [symbol]
//   0043b640  OVR::Guardian::MarchingSquares::FindEdgeIndex  [symbol]
//   0043b834  OVR::Guardian::MarchingSquares::GeneratePointsFromEdgesUsingEdgeMap  [symbol]
//   0043f8a8  FUN_0043f8a8  [none]
//   0043f92c  folly::detail::lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>::~lock_base  [symbol]
//   0043f94c  folly::detail::lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>::unlock<false,0>  [symbol]
//   0043f9e4  folly::detail::lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>::check_fail_<true>  [symbol]
//   0043fa14  FUN_0043fa14  [none]
//   0043faf4  folly::detail::numericOp<std::__ndk1::plus>  [symbol]
//   0043fc08  folly::dynamic::asImpl<double>  [symbol]
//   0043fd84  folly::to<double,long>  [symbol]
//   0043fdec  folly::detail::convertTo<double,long>  [symbol]
//   0043fedc  FUN_0043fedc  [none]
//   0043ffd0  folly::detail::throw_exception_<folly::BadExpectedAccess<void>>  [symbol]
//   00440008  folly::BadExpectedAccess<void>::~BadExpectedAccess<void>  [symbol]
//   0044003c  folly::BadExpectedAccess<void>::vfunction3  [class]
//   00440048  FUN_00440048  [none]
//   004438bc  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::~WriteHolder  [symbol]
//   004438d4  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::unlock  [symbol]
//   00443960  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock  [symbol]
//   004439d8  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::SharedMutexImpl  [symbol]
//   004439e0  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::~SharedMutexImpl  [symbol]
//   00443a40  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::cleanupTokenlessSharedDeferred  [symbol]
//   00443ad0  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::annotateDestroy  [symbol]
//   00443ad4  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::eligible_for_lock_elision  [symbol]
//   00443ae8  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::eligible_for_lock_upgrade_elision  [symbol]
//   00443afc  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::eligible_for_lock_shared_elision  [symbol]
//   00443b0c  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::annotateAcquired  [symbol]
//   00443b10  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::try_lock  [symbol]
//   00443b60  FUN_00443b60  [none]
//   00443c14  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::annotateTryAcquired  [symbol]
//   00443c18  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::annotateReleased  [symbol]
//   00443c1c  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::wakeRegisteredWaiters  [symbol]
//   00443c30  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock_shared  [symbol]
//   00443c7c  FUN_00443c7c  [none]
//   00443d30  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::try_lock_shared  [symbol]
//   00443d80  FUN_00443d80  [none]
//   00443e34  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::try_lock_shared  [symbol]
//   00443e80  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_shared  [symbol]
//   00443ec4  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::tryUnlockTokenlessSharedDeferred  [symbol]
//   00443f80  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlockSharedInline  [symbol]
//   00443fec  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::tryUnlockSharedDeferred  [symbol]
//   00444028  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_and_lock_shared  [symbol]
//   004440b8  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::futexWakeAll  [symbol]
//   004440c4  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::try_lock_upgrade  [symbol]
//   00444138  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_upgrade_and_lock_shared  [symbol]
//   004441ac  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever::canBlock  [symbol]
//   004441b4  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever::canTimeOut  [symbol]
//   004441bc  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever::shouldTimeOut  [symbol]
//   004441c4  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever::doWait  [symbol]
//   004441f0  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::canBlock  [symbol]
//   004441f8  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::canTimeOut  [symbol]
//   00444200  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::shouldTimeOut  [symbol]
//   00444208  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::doWait  [symbol]
//   00444210  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::annotateLazyCreate  [symbol]
//   00444214  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::tls_lastTokenlessSlot  [symbol]
//   00444220  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::tls_lastDeferredReaderSlot  [symbol]
//   0044422c  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::wakeRegisteredWaitersImpl  [symbol]
//   004442d4  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::deferredReader  [symbol]
//   004442e8  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::tokenfulSlotValue  [symbol]
//   004442ec  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::tokenlessSlotValue  [symbol]
//   004442f4  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::slotValueIsThis  [symbol]
//   00444304  folly::shared_mutex_detail::annotationGuard  [symbol]
//   00444310  folly::shared_mutex_detail::getMaxDeferredReadersSlow  [symbol]
//   0044436c  FUN_0044436c  [none]
//   004444b8  FUN_004444b8  [none]
//   004444f4  FUN_004444f4  [none]
//   004445ac  FUN_004445ac  [none]
//   00444688  FUN_00444688  [none]
//   004447f0  FUN_004447f0  [none]
//   004449a8  FUN_004449a8  [none]
//   00444a60  FUN_00444a60  [none]
//   00444b68  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lockSharedImpl<folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever>  [symbol]
//   00444dfc  FUN_00444dfc  [none]
//   00444e20  FUN_00444e20  [none]
//   00444e58  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lockSharedImpl<folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever>  [symbol]
//   00445104  FUN_00445104  [none]
//   00445270  FUN_00445270  [none]
//   00445328  FUN_00445328  [none]
//   00445430  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lockSharedImpl<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever>  [symbol]
//   004456d4  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lockSharedImpl<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever>  [symbol]
//   0044598c  folly::json::buildExtraAsciiToEscapeBitmap  [symbol]
//   00446cc0  FUN_00446cc0  [none]
//   00446d38  folly::parseJsonWithMetadata  [symbol]
//   00446e0c  folly::parseJsonWithMetadata  [symbol]

// ==== 0043a3c4  OVR::Guardian::PaintBuffers::FloodFillTiles  size=1252

/* OVR::Guardian::PaintBuffers::FloodFillTiles() */

void __thiscall OVR::Guardian::PaintBuffers::FloodFillTiles(PaintBuffers *this)

{
  bool bVar1;
  ulong uVar2;
  PaintBuffers *pPVar3;
  PaintBuffers *pPVar4;
  PaintBuffers PVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  
  pPVar3 = this + 0xa0000;
  uVar10 = ATrace_isEnabled();
  if ((uVar10 & 1) != 0) {
    ATrace_beginSection("GuardianSystem::FloodFillTiles");
  }
  iVar15 = *(int *)(this + 0xa0008);
  iVar14 = *(int *)(this + 0xa000c);
  if (iVar15 + -1 <= iVar14) {
    uVar17 = (ulong)*(uint *)(this + 0xa0004);
    iVar13 = iVar15 * 0x100 + -0x100;
    lVar12 = (long)(iVar15 + -1);
    do {
      if (*(int *)pPVar3 + -1 <= (int)uVar17) {
        lVar18 = (long)(*(int *)pPVar3 + -1);
        do {
          this[lVar18 + (long)iVar13 + 0x10000] = (PaintBuffers)0x0;
          uVar17 = (ulong)*(int *)(this + 0xa0004);
          bVar1 = lVar18 < (long)uVar17;
          lVar18 = lVar18 + 1;
        } while (bVar1);
        iVar14 = *(int *)(this + 0xa000c);
      }
      iVar13 = iVar13 + 0x100;
      bVar1 = lVar12 < iVar14;
      lVar12 = lVar12 + 1;
    } while (bVar1);
    iVar15 = *(int *)(this + 0xa0008);
  }
  iVar15 = iVar15 + iVar14;
  if (iVar15 < 0) {
    iVar15 = iVar15 + 1;
  }
  uVar16 = 1;
  *(ulong *)(this + 0x20000) = CONCAT44(iVar15 >> 1,*(int *)pPVar3 + -1);
  do {
    uVar17 = (long)(int)uVar16 - 1;
    iVar15 = *(int *)(this + uVar17 * 8 + 0x20000);
    iVar14 = *(int *)(this + uVar17 * 8 + 0x20004);
    lVar12 = (long)iVar14 * 0x100;
    pPVar4 = this + (long)(int)lVar12 + (long)iVar15 + 0x10000;
    if ((byte)this[(long)(int)lVar12 + (long)iVar15] < 0x21) {
      if (*pPVar4 == (PaintBuffers)0x0) {
        uVar6 = iVar14 - 1;
        *pPVar4 = (PaintBuffers)0xff;
        if (uVar6 < 0x100) {
          pPVar4 = this + (-(ulong)(uVar6 >> 0x1f) & 0xffffff0000000000 | (ulong)uVar6 << 8) +
                          (long)iVar15;
          PVar5 = pPVar4[0x10000];
          if (0x20 < (byte)*pPVar4) {
            if (PVar5 == (PaintBuffers)0x0) {
              pPVar4[0x10000] = (PaintBuffers)0xff;
            }
            goto LAB_0043a524;
          }
          if (PVar5 != (PaintBuffers)0x0) goto LAB_0043a524;
          bVar7 = 0;
          *(ulong *)(this + uVar17 * 8 + 0x20000) = CONCAT44(uVar6,iVar15);
          uVar17 = (ulong)uVar16;
        }
        else {
LAB_0043a524:
          bVar7 = 1;
        }
        uVar16 = iVar14 + 1;
        if (uVar16 < 0x100) {
          pPVar4 = this + (-(ulong)(uVar16 >> 0x1f) & 0xffffff0000000000 | (ulong)uVar16 << 8) +
                          (long)iVar15;
          PVar5 = pPVar4[0x10000];
          if (0x20 < (byte)*pPVar4) {
            if (PVar5 == (PaintBuffers)0x0) {
              pPVar4[0x10000] = (PaintBuffers)0xff;
            }
            goto LAB_0043a564;
          }
          if (PVar5 != (PaintBuffers)0x0) goto LAB_0043a564;
          bVar8 = 0;
          uVar11 = uVar17 & 0xffffffff;
          uVar17 = (ulong)((int)uVar17 + 1);
          *(ulong *)(this + uVar11 * 8 + 0x20000) = CONCAT44(uVar16,iVar15);
        }
        else {
LAB_0043a564:
          bVar8 = 1;
        }
        if (*(int *)pPVar3 < iVar15) {
          uVar11 = (long)iVar15;
          do {
            uVar11 = uVar11 - 1;
            pPVar4 = this + uVar11 + lVar12;
            PVar5 = pPVar4[0x10000];
            if (0x20 < (byte)*pPVar4) {
              if (PVar5 == (PaintBuffers)0x0) {
                this[uVar11 + lVar12 + 0x10000] = (PaintBuffers)0xff;
              }
              break;
            }
            if (PVar5 != (PaintBuffers)0x0) break;
            pPVar4[0x10000] = (PaintBuffers)0xff;
            if (uVar6 < 0x100) {
              pPVar4 = this + uVar11 + (long)(int)uVar6 * 0x100;
              PVar5 = pPVar4[0x10000];
              if ((byte)*pPVar4 < 0x21) {
                if (!(bool)(PVar5 != (PaintBuffers)0x0 | bVar7 ^ 1)) {
                  bVar7 = 0;
                  iVar14 = (int)uVar17;
                  uVar17 = (ulong)(iVar14 + 1);
                  *(ulong *)(this + (long)iVar14 * 8 + 0x20000) =
                       (ulong)uVar6 << 0x20 | uVar11 & 0xffffffff;
                  goto LAB_0043a61c;
                }
              }
              else if (PVar5 == (PaintBuffers)0x0) {
                pPVar4[0x10000] = (PaintBuffers)0xff;
              }
              bVar7 = 1;
            }
LAB_0043a61c:
            if (uVar16 < 0x100) {
              pPVar4 = this + uVar11 + (long)(int)uVar16 * 0x100;
              PVar5 = pPVar4[0x10000];
              if ((byte)*pPVar4 < 0x21) {
                if (!(bool)(PVar5 != (PaintBuffers)0x0 | bVar8 ^ 1)) {
                  bVar8 = 0;
                  iVar14 = (int)uVar17;
                  uVar17 = (ulong)(iVar14 + 1);
                  *(ulong *)(this + (long)iVar14 * 8 + 0x20000) =
                       (ulong)uVar16 << 0x20 | uVar11 & 0xffffffff;
                  goto LAB_0043a678;
                }
              }
              else if (PVar5 == (PaintBuffers)0x0) {
                pPVar4[0x10000] = (PaintBuffers)0xff;
              }
              bVar8 = 1;
            }
LAB_0043a678:
          } while ((long)*(int *)pPVar3 < (long)uVar11);
        }
        if (iVar15 < *(int *)(this + 0xa0004)) {
          bVar8 = 1;
          lVar18 = (long)(int)uVar6 * 0x100 + 0x10001;
          lVar9 = (long)(int)uVar16 * 0x100 + 0x10001;
          bVar7 = 1;
          uVar11 = (long)iVar15;
          do {
            if (0x20 < (byte)this[uVar11 + lVar12 + 1]) {
              if (this[uVar11 + lVar12 + 0x10001] == (PaintBuffers)0x0) {
                this[uVar11 + lVar12 + 0x10001] = (PaintBuffers)0xff;
              }
              break;
            }
            if (this[uVar11 + lVar12 + 0x10001] != (PaintBuffers)0x0) break;
            uVar2 = uVar11 + 1;
            this[uVar11 + lVar12 + 0x10001] = (PaintBuffers)0xff;
            if (uVar6 < 0x100) {
              if ((byte)this[uVar11 + (long)(int)uVar6 * 0x100 + 1] < 0x21) {
                if (!(bool)(this[uVar11 + lVar18] != (PaintBuffers)0x0 | bVar7 ^ 1)) {
                  bVar7 = 0;
                  iVar15 = (int)uVar17;
                  uVar17 = (ulong)(iVar15 + 1);
                  *(ulong *)(this + (long)iVar15 * 8 + 0x20000) =
                       (ulong)uVar6 << 0x20 | uVar2 & 0xffffffff;
                  goto LAB_0043a75c;
                }
              }
              else if (this[uVar11 + lVar18] == (PaintBuffers)0x0) {
                this[uVar11 + lVar18] = (PaintBuffers)0xff;
              }
              bVar7 = 1;
            }
LAB_0043a75c:
            if (uVar16 < 0x100) {
              if ((byte)this[uVar11 + (long)(int)uVar16 * 0x100 + 1] < 0x21) {
                if (!(bool)(this[uVar11 + lVar9] != (PaintBuffers)0x0 | bVar8 ^ 1)) {
                  bVar8 = 0;
                  iVar15 = (int)uVar17;
                  uVar17 = (ulong)(iVar15 + 1);
                  *(ulong *)(this + (long)iVar15 * 8 + 0x20000) =
                       (ulong)uVar16 << 0x20 | uVar2 & 0xffffffff;
                  goto LAB_0043a7b4;
                }
              }
              else if (this[uVar11 + lVar9] == (PaintBuffers)0x0) {
                this[uVar11 + lVar9] = (PaintBuffers)0xff;
              }
              bVar8 = 1;
            }
LAB_0043a7b4:
            uVar11 = uVar2;
          } while ((long)uVar2 < (long)*(int *)(this + 0xa0004));
        }
      }
    }
    else if (*pPVar4 == (PaintBuffers)0x0) {
      *pPVar4 = (PaintBuffers)0xff;
    }
    uVar16 = (uint)uVar17;
    if ((int)uVar16 < 1) {
      iVar15 = *(int *)(this + 0xa0008);
      iVar14 = *(int *)(this + 0xa000c);
      lVar12 = (long)iVar15;
      if (iVar15 < iVar14) {
        iVar13 = *(int *)(this + 0xa0004);
        iVar15 = iVar15 << 8;
        do {
          lVar18 = (long)*(int *)pPVar3;
          if (*(int *)pPVar3 < iVar13) {
            do {
              if (this[lVar18 + iVar15 + 0x10000] != (PaintBuffers)0xff) {
                this[lVar18 + iVar15] = (PaintBuffers)0xff;
                iVar13 = *(int *)(this + 0xa0004);
              }
              lVar18 = lVar18 + 1;
            } while (lVar18 < iVar13);
            iVar14 = *(int *)(this + 0xa000c);
          }
          lVar12 = lVar12 + 1;
          iVar15 = iVar15 + 0x100;
        } while (lVar12 < iVar14);
      }
      if ((uVar10 & 1) != 0) {
                    /* try { // try from 0043a890 to 0043a893 has its CatchHandler @ 0043a8a8 */
        ATrace_endSection();
      }
      return;
    }
  } while( true );
}


// ==== 0043a8ac  OVR::Guardian::PaintBuffers::PaintCoordinate  size=320

/* OVR::Guardian::PaintBuffers::PaintCoordinate(OVR::Vector2<float> const&) */

byte __thiscall OVR::Guardian::PaintBuffers::PaintCoordinate(PaintBuffers *this,float *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  PaintBuffers PVar4;
  bool bVar5;
  bool bVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  PaintBuffers *pPVar13;
  ulong uVar14;
  float fVar15;
  float fVar16;
  
  bVar5 = false;
  uVar11 = (uint)*param_1;
  if (0xfb < (int)uVar11) {
    uVar11 = 0xfc;
  }
  uVar12 = (uint)param_1[1];
  if ((int)uVar11 < 4) {
    uVar11 = 3;
  }
  if (0xfb < (int)uVar12) {
    uVar12 = 0xfc;
  }
  if ((int)uVar12 < 4) {
    uVar12 = 3;
  }
  uVar14 = (ulong)uVar12 - 2;
  pPVar13 = this + (ulong)uVar12 * 0x100;
  do {
    uVar7 = (ulong)uVar11;
    do {
      PVar4 = pPVar13[uVar7 - 0x202];
      uVar9 = (uint)(byte)PVar4;
      if (uVar9 != 0xff) {
        fVar16 = (float)(int)uVar14 - param_1[1];
        fVar15 = (float)((int)uVar7 + -2) - *param_1;
        fVar15 = fVar15 + fVar15 * fVar16 * fVar16;
        fVar16 = 1.0;
        if ((1.0 < fVar15) &&
           (fVar16 = (float)NEON_fminnm(1.0 - (SQRT(fVar15) + -1.0),0x3f800000), fVar16 <= 0.0)) {
          fVar16 = 0.0;
        }
        uVar10 = (uint)(fVar16 * 255.0);
        uVar1 = (uint)(byte)PVar4;
        if (uVar9 < uVar10 || (byte)PVar4 == uVar10) {
          uVar1 = uVar10;
        }
        bVar5 = (bool)(bVar5 | uVar9 < uVar10);
        pPVar13[uVar7 - 0x202] = SUB41(uVar1,0);
      }
      uVar8 = uVar7 - 2;
      uVar7 = uVar7 + 1;
    } while (uVar8 < uVar11 + 2);
    bVar6 = uVar14 < uVar12 + 2;
    uVar14 = uVar14 + 1;
    pPVar13 = pPVar13 + 0x100;
  } while (bVar6);
  if (bVar5) {
    iVar3 = *(int *)(this + 0xa0000);
    iVar2 = uVar11 - 2;
    if (iVar3 <= (int)(uVar11 - 2)) {
      iVar2 = iVar3;
    }
    iVar3 = uVar11 + 3;
    if ((int)(uVar11 + 3) <= *(int *)(this + 0xa0004)) {
      iVar3 = *(int *)(this + 0xa0004);
    }
    *(int *)(this + 0xa0000) = iVar2;
    *(int *)(this + 0xa0004) = iVar3;
    iVar2 = uVar12 - 2;
    if (*(int *)(this + 0xa0008) <= (int)(uVar12 - 2)) {
      iVar2 = *(int *)(this + 0xa0008);
    }
    iVar3 = uVar12 + 3;
    if ((int)(uVar12 + 3) <= *(int *)(this + 0xa000c)) {
      iVar3 = *(int *)(this + 0xa000c);
    }
    *(int *)(this + 0xa0008) = iVar2;
    *(int *)(this + 0xa000c) = iVar3;
  }
  return bVar5;
}


// ==== 0043ad30  OVR::Guardian::MarchingSquares::DistanceToEdge  size=108

/* OVR::Guardian::MarchingSquares::DistanceToEdge(OVR::Vector2<float>,
   OVR::Guardian::MarchingSquares::Edge2d) */

float __thiscall
OVR::Guardian::MarchingSquares::DistanceToEdge(float param_1,float param_2,MarchingSquares *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar3 = (float)*(undefined8 *)(this + 8);
  fVar1 = (float)*(undefined8 *)this;
  fVar6 = fVar3 - fVar1;
  fVar4 = (float)((ulong)*(undefined8 *)(this + 8) >> 0x20);
  fVar2 = (float)((ulong)*(undefined8 *)this >> 0x20);
  fVar8 = fVar4 - fVar2;
  fVar9 = SQRT(fVar6 * fVar6 + fVar8 * fVar8);
  fVar5 = 1.0 / fVar9;
  if (fVar9 == 0.0) {
    fVar5 = fVar9;
  }
  fVar7 = param_2 * fVar8 * fVar5 + param_1 * fVar6 * fVar5;
  if ((fVar7 < 0.0) || (fVar1 = fVar3, fVar2 = fVar4, fVar9 < fVar7)) {
    fVar1 = (param_1 - fVar1) * (param_1 - fVar1);
    fVar2 = (param_2 - fVar2) * (param_2 - fVar2);
  }
  else {
    fVar1 = param_1 - fVar6 * fVar5 * fVar7;
    fVar2 = param_2 - fVar8 * fVar5 * fVar7;
    fVar1 = fVar1 * fVar1;
    fVar2 = fVar2 * fVar2;
  }
  return SQRT(fVar1 + fVar2);
}


// ==== 0043ad9c  OVR::Guardian::MarchingSquares::Initialize  size=32

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::MarchingSquares::Initialize() */

void OVR::Guardian::MarchingSquares::Initialize
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  
  puVar6 = PTR_PredefinedCorners_005233b8;
  uVar5 = _UNK_0020f668;
  uVar4 = _DAT_0020f660;
  uVar3 = _DAT_0020f5b0;
  auVar1._8_8_ = _UNK_0020f5b8;
  auVar1._0_8_ = _DAT_0020f5b0;
  auVar2._8_8_ = _UNK_0020f668;
  auVar2._0_8_ = _DAT_0020f660;
  *(undefined8 *)(PTR_PredefinedCorners_005233b8 + 8) = _UNK_0020f5b8;
  *(undefined8 *)puVar6 = uVar3;
  *(undefined8 *)(puVar6 + 0x18) = uVar5;
  *(undefined8 *)(puVar6 + 0x10) = uVar4;
  GeneratePreDefinedEdges
            (auVar1,auVar2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11
             ,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 0043adbc  OVR::Guardian::MarchingSquares::GeneratePredefinedCorners  size=32

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::MarchingSquares::GeneratePredefinedCorners() */

void OVR::Guardian::MarchingSquares::GeneratePredefinedCorners(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  
  puVar4 = PTR_PredefinedCorners_005233b8;
  uVar3 = _UNK_0020f668;
  uVar2 = _DAT_0020f660;
  uVar1 = _DAT_0020f5b0;
  *(undefined8 *)(PTR_PredefinedCorners_005233b8 + 8) = _UNK_0020f5b8;
  *(undefined8 *)puVar4 = uVar1;
  *(undefined8 *)(puVar4 + 0x18) = uVar3;
  *(undefined8 *)(puVar4 + 0x10) = uVar2;
  return;
}


// ==== 0043addc  OVR::Guardian::MarchingSquares::GeneratePreDefinedEdges  size=152

/* OVR::Guardian::MarchingSquares::GeneratePreDefinedEdges() */

void OVR::Guardian::MarchingSquares::GeneratePreDefinedEdges
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  void *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long local_50;
  long lStack_48;
  long local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar3 = 0;
  plVar4 = (long *)PTR_PreDefinedEdges_005233b0;
  lVar5 = param_1._0_8_;
  lVar6 = param_1._8_8_;
  do {
    auVar2._8_8_ = lVar6;
    auVar2._0_8_ = lVar5;
    GenerateEdges(&local_50,auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                  (uint)lVar3,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    this = (void *)*plVar4;
    param_10 = extraout_x1;
    if (this != (void *)0x0) {
      plVar4[1] = (long)this;
      operator_delete(this);
      *plVar4 = 0;
      plVar4[1] = 0;
      plVar4[2] = 0;
      param_10 = extraout_x1_00;
    }
    lVar3 = lVar3 + 1;
    plVar4[1] = lStack_48;
    *plVar4 = local_50;
    plVar4[2] = local_40;
    plVar4 = plVar4 + 3;
    lVar5 = local_50;
    lVar6 = lStack_48;
  } while (lVar3 != 0x10);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043ae74  OVR::Guardian::MarchingSquares::GenerateEdges  size=440

/* OVR::Guardian::MarchingSquares::GenerateEdges(unsigned int) */

void __thiscall
OVR::Guardian::MarchingSquares::GenerateEdges
          (long *param_1,undefined1 param_2 [16],undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,uint param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *puVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  long local_a0;
  long *plStack_98;
  long *local_90;
  long local_80 [4];
  
  puVar7 = PTR_PredefinedCorners_005233b8;
  lVar3 = tpidr_el0;
  local_80[3] = *(long *)(lVar3 + 0x28);
  if ((param_10 == 0xf) || (param_10 == 0)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    local_a0 = 0;
    plStack_98 = (long *)0x0;
    local_90 = (long *)0x0;
    local_80[0] = 0;
    local_80[1] = 0;
    uVar9 = 0;
    iVar10 = 0;
    local_80[2] = -1;
    do {
      uVar1 = (uint)(param_10 == 5) + iVar10;
      uVar2 = uVar1 & 3;
      uVar1 = uVar1 + 1 & 3;
      if ((uint)((param_10 >> (ulong)uVar2 & 1) == 0) == (param_10 >> (ulong)uVar1 & 1)) {
        uVar5 = *(undefined8 *)(puVar7 + (ulong)uVar1 * 8);
        uVar6 = *(undefined8 *)(puVar7 + (ulong)uVar2 * 8);
        fVar13 = (float)uVar6;
        fVar14 = (float)((ulong)uVar6 >> 0x20);
        fVar11 = (float)uVar5 - fVar13;
        fVar12 = (float)((ulong)uVar5 >> 0x20) - fVar14;
        fVar13 = fVar13 + fVar11 * 0.5;
        fVar14 = fVar14 + fVar12 * 0.5;
        local_80[uVar9] = CONCAT44(fVar14,fVar13);
        if (uVar9 == 0) {
          uVar9 = 1;
        }
        else if (plStack_98 == local_90) {
                    /* try { // try from 0043af70 to 0043af7b has its CatchHandler @ 0043b030 */
          auVar4._4_4_ = fVar12;
          auVar4._0_4_ = fVar11;
          auVar4._8_8_ = 0;
          std::__ndk1::
          vector<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>>
          ::__push_back_slow_path<OVR::Guardian::MarchingSquares::Edge2d_const&>
                    (auVar4,CONCAT44(fVar14,fVar13),param_4,param_5,param_6,param_7,param_8,param_9,
                     (vector<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>>
                      *)&local_a0,local_80,param_12,param_13,param_14,param_15,param_16,param_17);
          uVar9 = 0;
        }
        else {
          uVar9 = 0;
          plStack_98[2] = local_80[2];
          plStack_98[1] = local_80[1];
          *plStack_98 = local_80[0];
          plStack_98 = plStack_98 + 3;
        }
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 != 4);
    uVar8 = ((long)plStack_98 - local_a0 >> 3) * -0x5555555555555555;
    if (2 < uVar8) {
                    /* try { // try from 0043afac to 0043afe7 has its CatchHandler @ 0043b02c */
      FUN_002d140c(4,
                   "arvr/apps/VrGuardianService/Src/GuardianSystem/SystemUtils/MarchingSquares.cpp",
                   "MarchingSquares::GenerateEdges: Too many edges: %u, %i",(ulong)param_10,uVar8,
                   param_15,param_16,param_17);
    }
    if (uVar9 != 0) {
      FUN_002d140c(4,
                   "arvr/apps/VrGuardianService/Src/GuardianSystem/SystemUtils/MarchingSquares.cpp",
                   "MarchingSquares::GenerateEdges: numEdgePoints != 0: %u",(ulong)param_10,uVar8,
                   param_15,param_16,param_17);
    }
    param_2._0_4_ = (undefined4)local_a0;
    param_1[1] = (long)plStack_98;
    *param_1 = local_a0;
    param_1[2] = (long)local_90;
  }
  if (*(long *)(lVar3 + 0x28) == local_80[3]) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_2._0_4_);
}


// ==== 0043b04c  OVR::Guardian::MarchingSquares::GenerateBitsForCorners  size=52

/* OVR::Guardian::MarchingSquares::GenerateBitsForCorners(bool, bool, bool, bool) */

uint OVR::Guardian::MarchingSquares::GenerateBitsForCorners
               (uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = 2;
  if ((param_2 & 1) == 0) {
    uVar1 = 0;
  }
  uVar2 = 4;
  if ((param_3 & 1) == 0) {
    uVar2 = 0;
  }
  uVar3 = 8;
  if ((param_4 & 1) == 0) {
    uVar3 = 0;
  }
  return uVar1 | param_1 & 1 | uVar2 | uVar3;
}


// ==== 0043b080  OVR::Guardian::MarchingSquares::GetSample  size=72

/* OVR::Guardian::MarchingSquares::GetSample(unsigned char const*, int, int, int, int) */

float OVR::Guardian::MarchingSquares::GetSample
                (long param_1,int param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  
  fVar1 = 0.0;
  if ((((0 < param_2) && (param_2 < param_4 + -1)) && (0 < param_3)) && (param_3 < param_5 + -1)) {
    fVar1 = (float)NEON_ucvtf((uint)*(byte *)(param_1 + (param_2 + param_4 * param_3)));
    fVar1 = fVar1 / 255.0;
  }
  return fVar1;
}


// ==== 0043b0c8  OVR::Guardian::MarchingSquares::GenerateSmoothedEdges  size=580

/* OVR::Guardian::MarchingSquares::GenerateSmoothedEdges(unsigned int, float const*) */

void __thiscall
OVR::Guardian::MarchingSquares::GenerateSmoothedEdges
          (long *param_1,uint param_2_00,long param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined *puVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar18;
  long lVar17;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  long local_c0;
  long *plStack_b8;
  long *local_b0;
  long local_a0 [4];
  
  puVar8 = PTR_PredefinedCorners_005233b8;
  fVar7 = DAT_002335b4;
  fVar6 = DAT_0023357c;
  fVar5 = DAT_00233568;
  uVar4 = DAT_00233554;
  lVar3 = tpidr_el0;
  local_a0[3] = *(long *)(lVar3 + 0x28);
  if ((param_2_00 == 0xf) || (param_2_00 == 0)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    local_c0 = 0;
    plStack_b8 = (long *)0x0;
    local_b0 = (long *)0x0;
    local_a0[0] = 0;
    local_a0[1] = 0;
    local_a0[2] = -1;
    iVar10 = 0;
    iVar11 = 0;
    do {
      uVar1 = (uint)(param_2_00 == 5) + iVar11;
      uVar2 = uVar1 & 3;
      uVar1 = uVar1 + 1 & 3;
      if ((uint)((param_2_00 >> (ulong)uVar2 & 1) == 0) == (param_2_00 >> (ulong)uVar1 & 1)) {
        fVar12 = *(float *)(param_3 + (ulong)uVar1 * 4);
        fVar13 = *(float *)(param_3 + (ulong)uVar2 * 4);
        if (fVar5 <= ABS(fVar12 - fVar13)) {
          uVar15 = *(undefined8 *)(puVar8 + (ulong)uVar1 * 8);
          fVar12 = (float)NEON_fminnm((fVar7 - fVar13) / (fVar12 - fVar13),uVar4);
          if (fVar12 <= fVar6) {
            fVar12 = fVar6;
          }
          fVar16 = (float)*(undefined8 *)(puVar8 + (ulong)uVar2 * 8);
          fVar13 = (float)uVar15 - fVar16;
          fVar18 = (float)((ulong)*(undefined8 *)(puVar8 + (ulong)uVar2 * 8) >> 0x20);
          fVar14 = (float)((ulong)uVar15 >> 0x20) - fVar18;
          lVar17 = CONCAT44(fVar18 + fVar14 * fVar12,fVar16 + fVar13 * fVar12);
          local_a0[iVar10] = lVar17;
          if (iVar10 < 1) {
            iVar10 = iVar10 + 1;
          }
          else if (plStack_b8 == local_b0) {
                    /* try { // try from 0043b244 to 0043b24f has its CatchHandler @ 0043b310 */
            std::__ndk1::
            vector<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>>
            ::__push_back_slow_path<OVR::Guardian::MarchingSquares::Edge2d_const&>
                      (ZEXT416((uint)fVar12),CONCAT44(fVar14,fVar13),uVar15,lVar17,in_d4,in_d5,in_d6
                       ,in_d7,(vector<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>>
                               *)&local_c0,local_a0,param_4,param_5,param_6,param_7,param_8,param_9)
            ;
            iVar10 = 0;
          }
          else {
            iVar10 = 0;
            plStack_b8[2] = local_a0[2];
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
      iVar11 = iVar11 + 1;
    } while (iVar11 != 4);
    uVar9 = ((long)plStack_b8 - local_c0 >> 3) * -0x5555555555555555;
    if (2 < uVar9) {
                    /* try { // try from 0043b280 to 0043b2bb has its CatchHandler @ 0043b30c */
      FUN_002d140c(4,
                   "arvr/apps/VrGuardianService/Src/GuardianSystem/SystemUtils/MarchingSquares.cpp",
                   "MarchingSquares::GenerateSmoothedEdges: Too many edges: %u, %i",
                   (ulong)param_2_00,uVar9,param_7,param_8,param_9);
    }
    if (iVar10 != 0) {
      FUN_002d140c(4,
                   "arvr/apps/VrGuardianService/Src/GuardianSystem/SystemUtils/MarchingSquares.cpp",
                   "MarchingSquares::GenerateSmoothedEdges: numEdgePoints != 0: %u",
                   (ulong)param_2_00,uVar9,param_7,param_8,param_9);
    }
    param_1[1] = (long)plStack_b8;
    *param_1 = local_c0;
    param_1[2] = (long)local_b0;
  }
  if (*(long *)(lVar3 + 0x28) == local_a0[3]) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043b32c  OVR::Guardian::MarchingSquares::GetBilinearSample  size=364

/* OVR::Guardian::MarchingSquares::GetBilinearSample(unsigned char const*, float, float, int, int)
    */

float OVR::Guardian::MarchingSquares::GetBilinearSample
                (float param_1,float param_2,long param_3,int param_4,int param_5)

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
  
  iVar6 = (int)((float)param_4 * param_1);
  iVar3 = param_4 + -1;
  iVar4 = (int)((float)param_5 * param_2);
  fVar7 = 0.0;
  fVar8 = 0.0;
  if (((0 < iVar6 && iVar6 < iVar3) && (fVar8 = 0.0, 0 < iVar4)) &&
     (fVar8 = 0.0, iVar4 < param_5 + -1)) {
    fVar8 = (float)NEON_ucvtf((uint)*(byte *)(param_3 + (long)(iVar4 * param_4) + (long)iVar6));
    fVar8 = fVar8 / 255.0;
  }
  lVar2 = (long)iVar6 + 1;
  iVar5 = (int)lVar2;
  if (((-1 < iVar6 && iVar5 < iVar3) && (0 < iVar4)) && (iVar4 < param_5 + -1)) {
    fVar7 = (float)NEON_ucvtf((uint)*(byte *)(param_3 + lVar2 + iVar4 * param_4));
    fVar7 = fVar7 / 255.0;
  }
  iVar1 = iVar4 + 1;
  fVar10 = 0.0;
  fVar11 = 0.0;
  if (((0 < iVar6 && iVar6 < iVar3) && (fVar11 = 0.0, -1 < iVar4)) &&
     (fVar11 = 0.0, iVar1 < param_5 + -1)) {
    fVar11 = (float)NEON_ucvtf((uint)*(byte *)(param_3 + (long)iVar6 + (long)(iVar1 * param_4)));
    fVar11 = fVar11 / 255.0;
  }
  fVar9 = (float)param_4 * param_1 - (float)iVar6;
  if (((-1 < iVar6 && iVar5 < iVar3) && (-1 < iVar4)) && (iVar1 < param_5 + -1)) {
    fVar10 = (float)NEON_ucvtf((uint)*(byte *)(param_3 + (iVar5 + iVar1 * param_4)));
    fVar10 = fVar10 / 255.0;
  }
  fVar7 = fVar9 + (fVar7 - fVar8) * fVar8;
  return ((float)param_5 * param_2 - (float)iVar4) +
         ((fVar9 + (fVar10 - fVar11) * fVar11) - fVar7) * fVar7;
}


// ==== 0043b498  OVR::Guardian::MarchingSquares::GetVoxelSample  size=124

/* OVR::Guardian::MarchingSquares::GetVoxelSample(unsigned char const*, int, int, int, int, int,
   int) */

undefined1  [16]
OVR::Guardian::MarchingSquares::GetVoxelSample
          (long param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  undefined1 auVar1 [16];
  float fVar2;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  
  if ((param_4 == param_6) && (param_5 == param_7)) {
    fVar2 = 0.0;
    if ((((0 < param_2) && (param_2 < param_4 + -1)) && (0 < param_3)) && (param_3 < param_5 + -1))
    {
      fVar2 = (float)NEON_ucvtf((uint)*(byte *)(param_1 + (param_2 + param_4 * param_3)));
      fVar2 = fVar2 / 255.0;
    }
    return ZEXT416((uint)fVar2);
  }
  fVar2 = GetBilinearSample((float)param_2 / (float)param_4,(float)param_3 / (float)param_5,param_1,
                            param_6,param_7);
  auVar1._4_4_ = extraout_var;
  auVar1._0_4_ = fVar2;
  auVar1._8_8_ = extraout_var_00;
  return auVar1;
}


// ==== 0043b514  OVR::Guardian::MarchingSquares::FinalizePoints  size=300

/* OVR::Guardian::MarchingSquares::FinalizePoints(int, int, std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > >&) */

void OVR::Guardian::MarchingSquares::FinalizePoints
               (undefined4 param_1,undefined4 param_2,long *param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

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
  
  puVar1 = (undefined8 *)*param_3;
  lVar2 = param_3[1];
  uVar4 = lVar2 - (long)puVar1;
  if (uVar4 != 0) {
    fVar5 = (float)*puVar1 - (float)puVar1[((long)uVar4 >> 3) + -1];
    fVar7 = (float)((ulong)*puVar1 >> 0x20) -
            (float)((ulong)puVar1[((long)uVar4 >> 3) + -1] >> 0x20);
    if (DAT_002334b4 < SQRT(fVar5 * fVar5 + fVar7 * fVar7)) {
      FUN_002d140c(4,
                   "arvr/apps/VrGuardianService/Src/GuardianSystem/SystemUtils/MarchingSquares.cpp",
                   "FinalizePoints: Polygon not closed: %i",uVar4 >> 3,param_5,param_6,param_7,
                   param_8);
      puVar1 = (undefined8 *)*param_3;
      lVar2 = param_3[1];
      uVar4 = lVar2 - (long)puVar1;
    }
    __dest = (void *)((long)puVar1 + ((long)(uVar4 * 0x20000000 + -0x100000000) >> 0x1d));
    __n = lVar2 - ((long)__dest + 8);
    if (__n != 0) {
      memmove(__dest,(void *)((long)__dest + 8),__n);
    }
    lVar2 = *param_3;
    param_3[1] = (long)__dest + __n;
    if (0 < (int)(((long)__dest + __n) - lVar2 >> 3)) {
      uVar6 = NEON_scvtf(CONCAT44(param_2,param_1),4);
      uVar8 = NEON_fmov(0x3f800000,4);
      fVar5 = (float)((ulong)uVar6 >> 0x20);
      uVar9 = NEON_fmov(0x40a00000,4);
      lVar3 = 0;
      do {
        uVar10 = *(undefined8 *)(lVar2 + lVar3 * 8);
        *(ulong *)(lVar2 + lVar3 * 8) =
             CONCAT44(((float)((ulong)uVar8 >> 0x20) / (fVar5 + fVar5)) *
                      (float)((ulong)uVar9 >> 0x20) * (float)((ulong)uVar10 >> 0x20),
                      ((float)uVar8 / ((float)uVar6 + (float)uVar6)) * (float)uVar9 * (float)uVar10)
        ;
        lVar2 = *param_3;
        lVar3 = lVar3 + 1;
      } while (lVar3 < (int)((ulong)(param_3[1] - lVar2) >> 3));
    }
  }
  return;
}


// ==== 0043b640  OVR::Guardian::MarchingSquares::FindEdgeIndex  size=500

/* OVR::Guardian::MarchingSquares::FindEdgeIndex(std::__ndk1::vector<OVR::Guardian::MarchingSquares::Edge2d,
   std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d> > const&,
   std::__ndk1::unordered_map<unsigned long, unsigned int, std::__ndk1::hash<unsigned long>,
   std::__ndk1::equal_to<unsigned long>, std::__ndk1::allocator<std::__ndk1::pair<unsigned long
   const, unsigned int> > >&, unsigned long, std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > >&) */

int OVR::Guardian::MarchingSquares::FindEdgeIndex
              (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
              undefined1 param_4_00 [16],undefined1 param_5 [16],undefined8 param_6,
              undefined8 param_7,undefined8 param_8,long *param_9,
              __hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
              *param_10,ulong param_11,
              vector<OVR::Vector2<float>,std::__ndk1::allocator<OVR::Vector2<float>>> *param_12,
              undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  float *pfVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  bool bVar7;
  bool bVar8;
  long *plVar9;
  float *pfVar10;
  vector<OVR::Vector2<float>,std::__ndk1::allocator<OVR::Vector2<float>>> *pvVar11;
  undefined8 *puVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  float extraout_s0;
  float fVar16;
  undefined4 uVar17;
  undefined4 extraout_var;
  undefined8 uVar18;
  undefined8 extraout_var_00;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  undefined4 uVar22;
  float fVar23;
  undefined4 uVar24;
  float fVar25;
  undefined4 uVar26;
  ulong local_60;
  long local_58;
  
  uVar26 = param_5._4_4_;
  fVar25 = param_5._0_4_;
  uVar24 = param_4_00._4_4_;
  fVar23 = param_4_00._0_4_;
  uVar22 = param_3_00._4_4_;
  fVar21 = param_3_00._0_4_;
  uVar20 = param_2_00._4_4_;
  fVar19 = param_2_00._0_4_;
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  pvVar11 = param_12;
  local_60 = param_11;
  if (*(long *)(param_12 + 8) == *(long *)param_12) {
    plVar9 = *(long **)(param_10 + 0x10);
    fVar16 = DAT_002334b4;
  }
  else {
    plVar9 = std::__ndk1::
             __hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
             ::find<unsigned_long>(param_10,&local_60);
    fVar16 = DAT_002334b4;
  }
  DAT_002334b4 = fVar16;
  if (plVar9 != (long *)0x0) {
    puVar2 = *(undefined8 **)(param_12 + 8);
    lVar13 = *param_9;
    uVar17 = 0;
    uVar18 = 0;
    uVar15 = 0;
    bVar8 = true;
    do {
      bVar7 = bVar8;
      uVar4 = ((&DAT_0020f7f0)[uVar15] & *(uint *)(plVar9 + 3)) >> (ulong)(uint)((int)uVar15 << 4);
      if (uVar4 != 0) {
        iVar14 = uVar4 - 1;
        pfVar10 = (float *)(lVar13 + (long)iVar14 * 0x18);
        pfVar1 = pfVar10 + 2;
        if (puVar2 == *(undefined8 **)param_12) {
          if (puVar2 == *(undefined8 **)(param_12 + 0x10)) {
            std::__ndk1::vector<OVR::Vector2<float>,std::__ndk1::allocator<OVR::Vector2<float>>>::
            __push_back_slow_path<OVR::Vector2<float>const&>
                      (ZEXT416((uint)fVar16),CONCAT44(uVar20,fVar19),CONCAT44(uVar22,fVar21),
                       CONCAT44(uVar24,fVar23),CONCAT44(uVar26,fVar25),param_6,param_7,param_8,
                       param_12,(undefined8 *)pfVar10,param_11,pvVar11,param_13,param_14,param_15,
                       param_16);
            puVar12 = *(undefined8 **)(param_12 + 8);
            fVar16 = extraout_s0;
            uVar17 = extraout_var;
            uVar18 = extraout_var_00;
          }
          else {
            puVar12 = puVar2 + 1;
            *puVar2 = *(undefined8 *)pfVar10;
            *(undefined8 **)(param_12 + 8) = puVar12;
          }
LAB_0043b7ac:
          pfVar10 = pfVar1;
          if (puVar12 != *(undefined8 **)(param_12 + 0x10)) {
            uVar18 = *(undefined8 *)pfVar1;
            goto LAB_0043b7bc;
          }
LAB_0043b7d8:
          auVar6._4_4_ = uVar17;
          auVar6._0_4_ = fVar16;
          auVar6._8_8_ = uVar18;
          std::__ndk1::vector<OVR::Vector2<float>,std::__ndk1::allocator<OVR::Vector2<float>>>::
          __push_back_slow_path<OVR::Vector2<float>const&>
                    (auVar6,CONCAT44(uVar20,fVar19),CONCAT44(uVar22,fVar21),CONCAT44(uVar24,fVar23),
                     CONCAT44(uVar26,fVar25),param_6,param_7,param_8,param_12,(undefined8 *)pfVar10,
                     param_11,pvVar11,param_13,param_14,param_15,param_16);
        }
        else {
          fVar21 = *(float *)((long)puVar2 + -4);
          uVar22 = 0;
          fVar19 = *(float *)(puVar2 + -1);
          uVar20 = 0;
          fVar25 = *(float *)(lVar13 + (long)iVar14 * 0x18 + 4) - fVar21;
          fVar25 = fVar25 * fVar25;
          uVar26 = 0;
          fVar23 = SQRT((*pfVar10 - fVar19) + (*pfVar10 - fVar19) * fVar25);
          uVar24 = 0;
          puVar12 = puVar2;
          if (fVar23 < fVar16) goto LAB_0043b7ac;
          fVar25 = *(float *)(lVar13 + (long)iVar14 * 0x18 + 0xc);
          uVar26 = 0;
          fVar23 = *pfVar1;
          uVar24 = 0;
          fVar21 = (fVar25 - fVar21) * (fVar25 - fVar21);
          uVar22 = 0;
          fVar19 = SQRT((fVar23 - fVar19) + (fVar23 - fVar19) * fVar21);
          uVar20 = 0;
          if (fVar16 <= fVar19) goto LAB_0043b75c;
          if (puVar2 == *(undefined8 **)(param_12 + 0x10)) goto LAB_0043b7d8;
          uVar18 = *(undefined8 *)pfVar10;
LAB_0043b7bc:
          *puVar12 = uVar18;
          *(undefined8 **)(param_12 + 8) = puVar12 + 1;
        }
        uVar4 = *(uint *)(plVar9 + 3);
        uVar3 = (&DAT_0020f7f0)[uVar15 ^ 1];
        *(uint *)(plVar9 + 3) = uVar3 & uVar4;
        if ((uVar3 & uVar4) == 0) {
          std::__ndk1::
          __hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
          ::erase(param_10,plVar9);
        }
        goto LAB_0043b800;
      }
LAB_0043b75c:
      uVar15 = 1;
      bVar8 = false;
    } while (bVar7);
  }
  iVar14 = -1;
LAB_0043b800:
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return iVar14;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043b834  OVR::Guardian::MarchingSquares::GeneratePointsFromEdgesUsingEdgeMap  size=676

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
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
               undefined1 param_4 [16],undefined1 param_5_00 [16],undefined8 param_6,
               undefined8 param_7,undefined8 param_8,long *param_9,
               __hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
               *param_10,int param_11,
               vector<OVR::Vector2<float>,std::__ndk1::allocator<OVR::Vector2<float>>> *param_12,
               long *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  uint uVar15;
  int iVar16;
  bool bVar17;
  int iVar18;
  int iVar19;
  __hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
  *extraout_x1;
  __hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
  *extraout_x1_00;
  __hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
  *p_Var20;
  __hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
  *extraout_x1_01;
  long *plVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  vector<OVR::Vector2<float>,std::__ndk1::allocator<OVR::Vector2<float>>> *pvVar26;
  undefined8 *puVar27;
  int iVar28;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 auStack_90 [2];
  undefined8 *local_80;
  long local_68;
  
  uVar36 = param_5_00._8_8_;
  uVar35 = param_5_00._0_8_;
  uVar34 = param_4._8_8_;
  uVar33 = param_4._0_8_;
  uVar32 = param_3_00._8_8_;
  uVar31 = param_3_00._0_8_;
  uVar30 = param_2_00._8_8_;
  uVar29 = param_2_00._0_8_;
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  if (*(long *)(param_10 + 0x18) != 0) {
    iVar16 = (int)param_12;
    pvVar26 = (vector<OVR::Vector2<float>,std::__ndk1::allocator<OVR::Vector2<float>>> *)0x0;
    p_Var20 = param_10;
    plVar21 = param_13;
    iVar18 = -1;
    do {
      if (pvVar26 == (vector<OVR::Vector2<float>,std::__ndk1::allocator<OVR::Vector2<float>>> *)0x0)
      {
        puVar4 = (undefined8 *)param_13[1];
        if (puVar4 < (undefined8 *)param_13[2]) {
          puVar27 = puVar4 + 3;
          *puVar4 = 0;
          puVar4[1] = 0;
          puVar4[2] = 0;
          param_13[1] = (long)puVar27;
        }
        else {
          lVar23 = ((long)puVar4 - *param_13 >> 3) * -0x5555555555555555;
          uVar25 = lVar23 + 1;
          if (0xaaaaaaaaaaaaaaa < uVar25) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__vector_base_common<true>::__throw_length_error
                      (param_1_00,uVar29,uVar31,uVar33,uVar35,param_6,param_7,param_8,param_13,
                       p_Var20,lVar23,param_12,plVar21,param_14,param_15,param_16);
          }
          lVar22 = param_13[2] - *param_13 >> 3;
          uVar24 = lVar22 * 0x5555555555555556;
          if (uVar25 <= uVar24) {
            uVar25 = uVar24;
          }
          if (0x555555555555554 < (ulong)(lVar22 * -0x5555555555555555)) {
            uVar25 = 0xaaaaaaaaaaaaaaa;
          }
          FUN_002d2468(param_1_00,uVar29,uVar31,uVar33,uVar35,param_6,param_7,param_8,auStack_90,
                       uVar25,lVar23,param_13 + 2,plVar21,param_14,param_15,param_16);
          *local_80 = 0;
          local_80[1] = 0;
          local_80[2] = 0;
          local_80 = local_80 + 3;
                    /* try { // try from 0043b93c to 0043b947 has its CatchHandler @ 0043bad8 */
          FUN_00306da0(param_13,auStack_90);
          param_1_00 = FUN_002fb9bc(auStack_90);
          puVar27 = (undefined8 *)param_13[1];
        }
        pvVar26 = (vector<OVR::Vector2<float>,std::__ndk1::allocator<OVR::Vector2<float>>> *)
                  (puVar27 + -3);
        puVar27[-2] = *(undefined8 *)pvVar26;
        auVar7._8_8_ = uVar30;
        auVar7._0_8_ = uVar29;
        param_12 = pvVar26;
        auVar9._8_8_ = uVar32;
        auVar9._0_8_ = uVar31;
        auVar11._8_8_ = uVar34;
        auVar11._0_8_ = uVar33;
        auVar13._8_8_ = uVar36;
        auVar13._0_8_ = uVar35;
        iVar18 = FindEdgeIndex(param_1_00,auVar7,auVar9,auVar11,auVar13,param_6,param_7,param_8,
                               param_9,param_10,0,pvVar26,plVar21,param_14,param_15,param_16);
        p_Var20 = extraout_x1;
        param_1_00 = extraout_q0;
      }
      if (iVar18 == -1) {
        FUN_002d140c(4,
                     "arvr/apps/VrGuardianService/Src/GuardianSystem/SystemUtils/MarchingSquares.cpp"
                     ,"GenerateSmoothPolygonFromVoxelGrid: currentEdgeIndex == -1",param_12,plVar21,
                     param_14,param_15,param_16);
        goto LAB_0043ba8c;
      }
      lVar23 = *param_9 + (long)iVar18 * 0x18;
      iVar3 = *(int *)(lVar23 + 0x10);
      iVar28 = *(int *)(lVar23 + 0x14);
      uVar5 = iVar3 - 1;
      if (iVar3 < 1) {
        uVar5 = 0;
      }
      iVar19 = iVar28 + -1;
      iVar2 = param_11 + -1;
      if (iVar3 + 1 < param_11) {
        iVar2 = iVar3 + 1;
      }
      if (iVar28 < 1) {
        iVar19 = 0;
      }
      iVar3 = iVar16 + -1;
      if (iVar28 + 1 < iVar16) {
        iVar3 = iVar28 + 1;
      }
      if (iVar3 < iVar19) {
LAB_0043ba44:
        param_1_00 = FinalizePoints(param_11,iVar16,(long *)pvVar26,param_12,plVar21,param_14,
                                    param_15,param_16);
        pvVar26 = (vector<OVR::Vector2<float>,std::__ndk1::allocator<OVR::Vector2<float>>> *)0x0;
        iVar28 = -1;
        p_Var20 = extraout_x1_01;
      }
      else {
        uVar25 = (long)iVar19;
        do {
          uVar15 = uVar5;
          if (iVar2 < (int)uVar5) {
            bVar17 = false;
          }
          else {
            do {
              auVar8._8_8_ = uVar30;
              auVar8._0_8_ = uVar29;
              param_12 = pvVar26;
              auVar10._8_8_ = uVar32;
              auVar10._0_8_ = uVar31;
              auVar12._8_8_ = uVar34;
              auVar12._0_8_ = uVar33;
              auVar14._8_8_ = uVar36;
              auVar14._0_8_ = uVar35;
              iVar19 = FindEdgeIndex(param_1_00,auVar8,auVar10,auVar12,auVar14,param_6,param_7,
                                     param_8,param_9,param_10,uVar25 | (ulong)uVar15 << 0x20,pvVar26
                                     ,plVar21,param_14,param_15,param_16);
              iVar28 = iVar19;
              param_1_00 = extraout_q0_00;
              if (iVar19 != -1) break;
              bVar17 = (int)uVar15 < iVar2;
              uVar15 = uVar15 + 1;
              iVar28 = iVar18;
            } while (bVar17);
            bVar17 = iVar19 != -1;
            p_Var20 = extraout_x1_00;
            iVar18 = iVar28;
            if (bVar17) break;
          }
          bVar1 = (long)uVar25 < (long)iVar3;
          uVar25 = uVar25 + 1;
          iVar28 = iVar18;
        } while (bVar1);
        if (!bVar17) goto LAB_0043ba44;
      }
      iVar18 = iVar28;
    } while (*(long *)(param_10 + 0x18) != 0);
    if (pvVar26 != (vector<OVR::Vector2<float>,std::__ndk1::allocator<OVR::Vector2<float>>> *)0x0) {
LAB_0043ba8c:
      FinalizePoints(param_11,iVar16,(long *)pvVar26,param_12,plVar21,param_14,param_15,param_16);
    }
  }
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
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
    uVar2 = FUN_005061d0(400,(uint *)this);
    local_2c = uVar2 & 0xfffffe6f;
    if ((uVar2 & 0xf) != 0) {
                    /* try { // try from 0043f910 to 0043f91f has its CatchHandler @ 0043f928 */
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


// ==== 0043f92c  folly::detail::lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>::~lock_base  size=28

/* folly::detail::lock_base<folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>, folly::detail::lock_policy_upgrade>::~lock_base() */

void __thiscall
folly::detail::
lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
::~lock_base(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
            *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
            undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  if (this[8] !=
      (lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
       )0x0) {
                    /* try { // try from 0043f93c to 0043f93f has its CatchHandler @ 0043f948 */
    unlock<false,0>(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
                    param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}


// ==== 0043f94c  folly::detail::lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>::unlock<false,0>  size=152

/* void folly::detail::lock_base<folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>, folly::detail::lock_policy_upgrade>::unlock<false, 0>() */

void __thiscall
folly::detail::
lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
::unlock<false,0>(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
                 *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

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
    check_fail_<true>(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
                      param_11,param_12,param_13,param_14,param_15,param_16);
  }
  else {
    uVar2 = FUN_00506140(-0x20,(int *)this_00);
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


// ==== 0043f9e4  folly::detail::lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>::check_fail_<true>  size=48

/* void folly::detail::lock_base<folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>, folly::detail::lock_policy_upgrade>::check_fail_<true>() */

void __thiscall
folly::detail::
lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
::check_fail_<true>(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
                   *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                   undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  uint uVar2;
  undefined1 extraout_q0 [16];
  undefined1 auVar3 [16];
  
  if (*(long *)this == 0) {
    uVar1 = 1;
  }
  else {
    uVar2 = 0x23;
    if (this[8] ==
        (lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
         )0x0) {
      uVar2 = 1;
    }
    uVar1 = (ulong)uVar2;
  }
  auVar3 = FUN_0043fa14(uVar1,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* WARNING: Subroutine does not return */
  throw_exception_<std::__ndk1::system_error,std::__ndk1::error_code>
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auVar3._0_8_,
             auVar3._8_8_,param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 0043fa14  FUN_0043fa14  size=44

undefined1  [16]
FUN_0043fa14(ulong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  __generic_error_category *p_Var1;
  undefined1 auVar2 [16];
  
  p_Var1 = std::__ndk1::__generic_error_category::__generic_error_category
                     ((__generic_error_category *)param_1,param_2,param_3,param_4,param_5,param_6,
                      param_7,param_8);
  auVar2._8_8_ = p_Var1;
  auVar2._0_8_ = param_1 & 0xffffffff;
  return auVar2;
}


// ==== 0043faf4  folly::detail::numericOp<std::__ndk1::plus>  size=168

/* folly::dynamic folly::detail::numericOp<std::__ndk1::plus>(folly::dynamic const&, folly::dynamic
   const&) */

void __thiscall
folly::detail::numericOp<std::__ndk1::plus>
          (undefined4 *param_1_00,undefined1 param_2 [16],undefined1 param_3 [16],undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,detail *this,dynamic *param_11,undefined8 param_12,long param_13,
          long param_14,ulong param_15,undefined8 param_16,undefined8 param_17)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulong uVar5;
  undefined4 uVar6;
  undefined1 extraout_q0 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar9 = param_3._0_8_;
  uVar10 = param_3._8_8_;
  uVar1 = *(uint *)this;
  uVar2 = *(uint *)param_11;
  uVar5 = (ulong)uVar2;
  if ((uVar1 - 3 | uVar2 - 3) < 2) {
    if ((uVar1 == 3) || (uVar2 == 3)) {
      auVar7 = dynamic::asImpl<double>
                         (param_2,uVar9,param_4,param_5,param_6,param_7,param_8,param_9,
                          (dynamic *)this,(ulong)uVar1,uVar5,param_13,param_14,param_15,param_16,
                          param_17);
      auVar8 = dynamic::asImpl<double>
                         (auVar7,uVar9,param_4,param_5,param_6,param_7,param_8,param_9,param_11,
                          extraout_x1_00,uVar5,param_13,param_14,param_15,param_16,param_17);
      *(double *)(param_1_00 + 2) = auVar7._0_8_ + auVar8._0_8_;
      uVar6 = 3;
    }
    else {
      lVar3 = dynamic::asImpl<long>
                        (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         (dynamic *)this,(ulong)uVar1,uVar5,param_13,param_14,param_15,param_16,
                         param_17);
      auVar7._8_8_ = uVar10;
      auVar7._0_8_ = uVar9;
      lVar4 = dynamic::asImpl<long>
                        (extraout_q0,auVar7,param_4,param_5,param_6,param_7,param_8,param_9,param_11
                         ,extraout_x1,uVar5,param_13,param_14,param_15,param_16,param_17);
      *(long *)(param_1_00 + 2) = lVar4 + lVar3;
      uVar6 = 4;
    }
    *param_1_00 = uVar6;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_exception_<folly::TypeError,char_const*,folly::dynamic::Type,folly::dynamic::Type>
            (param_2,uVar9,param_4,param_5,param_6,param_7,param_8,param_9,"numeric",uVar1,uVar5,
             param_13,param_14,param_15,param_16,param_17);
}


// ==== 0043fc08  folly::dynamic::asImpl<double>  size=380

/* double folly::dynamic::asImpl<double>() const */

undefined1  [16] __thiscall
folly::dynamic::asImpl<double>
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,dynamic *this,
          undefined8 param_10,undefined8 param_11,long param_12,long param_13,ulong param_14,
          undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  char *pcVar6;
  ulong uVar7;
  undefined8 extraout_x1;
  undefined8 *puVar8;
  long lVar9;
  dynamic *extraout_d0;
  dynamic *pdVar10;
  undefined8 extraout_d0_00;
  dynamic *extraout_var;
  dynamic *pdVar11;
  undefined8 extraout_var_00;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 *puVar16;
  undefined8 in_stack_ffffffffffffff88;
  undefined1 uVar17;
  dynamic *pdVar18;
  undefined1 *puVar19;
  dynamic *pdVar20;
  undefined8 in_stack_ffffffffffffffb0;
  dynamic *pdVar21;
  dynamic *in_stack_ffffffffffffffb8;
  dynamic *pdVar22;
  undefined1 uVar23;
  undefined7 in_stack_ffffffffffffffc1;
  
  lVar2 = tpidr_el0;
  lVar9 = *(long *)(lVar2 + 0x28);
  uVar1 = *(uint *)this;
  switch(uVar1) {
  case 2:
    auVar4._8_8_ = 0;
    auVar4._0_8_ = (double)(byte)this[8];
    pcVar6 = FUN_00440048(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          &stack0xffffffffffffffb0,PTR_DAT_00523408,
                          (undefined8 *)&stack0xffffffffffffffa0,param_12,param_13,param_14,param_15
                          ,param_16);
    uVar12 = *(undefined8 *)pcVar6;
    uVar13 = 0;
    break;
  case 3:
    uVar12 = *(undefined8 *)(this + 8);
    uVar13 = 0;
    break;
  case 4:
    auVar15 = to<double,long>(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              (long *)(this + 8),(ulong)uVar1,param_11,param_12,param_13,param_14,
                              param_15,param_16);
    if (*(long *)(lVar2 + 0x28) == lVar9) {
      return auVar15;
    }
    goto LAB_0043fd80;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_002e4490(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 "int/double/bool/string",uVar1,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  case 6:
    uVar7 = (ulong)((byte)this[8] >> 1);
    pdVar11 = this + 9;
    if (((byte)this[8] & 1) != 0) {
      uVar7 = *(ulong *)(this + 0x10);
      pdVar11 = *(dynamic **)(this + 0x18);
    }
    pdVar18 = pdVar11 + uVar7;
    pdVar10 = pdVar11;
    pdVar20 = pdVar18;
    auVar15 = detail::str_to_floating<double>
                        (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (long *)&stack0xffffffffffffffa0,(ulong)uVar1,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    uVar17 = SUB81(pdVar11,0);
    uVar12 = auVar15._8_8_;
    uVar23 = auVar15[0];
    pdVar11 = pdVar20;
    pdVar21 = pdVar10;
    pdVar22 = pdVar20;
    if ((auVar15._0_4_ & 0xff) != 1) {
      uVar23 = 2;
      uVar12 = 0;
      pdVar10 = extraout_d0;
      pdVar11 = extraout_var;
      pdVar21 = (dynamic *)CONCAT71((int7)((ulong)in_stack_ffffffffffffffb0 >> 8),auVar15[1]);
      pdVar22 = in_stack_ffffffffffffffb8;
    }
    uVar13 = 0;
    puVar19 = &stack0xffffffffffffff90;
    puVar8 = (undefined8 *)&stack0xffffffffffffffa0;
    puVar16 = &stack0xffffffffffffffb0;
    auVar15._8_8_ = pdVar11;
    auVar15._0_8_ = pdVar10;
    uVar7 = FUN_0044036c(auVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (runtime_error *)&stack0xffffffffffffffb0,&stack0xffffffffffffff88,puVar8,
                         param_12,param_13,param_14,param_15,param_16);
    if (((uint)uVar7 & 0xff) != 1) {
      auVar3._8_8_ = extraout_var_00;
      auVar3._0_8_ = extraout_d0_00;
      FUN_004404bc(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (undefined8 *)&stack0xffffffffffffff80,uVar7 >> 8 & 0xffffffff,puVar8,param_12,
                   param_13,param_14,param_15,param_16);
      auVar14._8_8_ = puVar8;
      auVar14._0_8_ = extraout_x1;
                    /* WARNING: Subroutine does not return */
      detail::
      throw_exception_<folly::BadExpectedAccess<folly::ConversionCode>,folly::ConversionCode>
                ((detail *)(uVar7 >> 8 & 0xffffffff),auVar14,param_12,param_13,param_14,param_15,
                 param_16,puVar16,in_stack_ffffffffffffff88,uVar17,pdVar18,puVar19,pdVar20,pdVar21,
                 pdVar22,CONCAT71(in_stack_ffffffffffffffc1,uVar23),lVar9);
    }
  }
  auVar5._8_8_ = uVar13;
  auVar5._0_8_ = uVar12;
  if (*(long *)(lVar2 + 0x28) == lVar9) {
    return auVar5;
  }
LAB_0043fd80:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043fd84  folly::to<double,long>  size=104

/* std::__ndk1::enable_if<detail::IsArithToArith<double, long>::value, double>::type
   folly::to<double, long>(long const&) */

void folly::to<double,long>
               (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  char *pcVar3;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  long *local_40;
  undefined1 local_38 [16];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = detail::convertTo<double,long>(param_9);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  local_40 = param_9;
  pcVar3 = FUN_0043fedc(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_38,
                        PTR_DAT_00523408,&local_40,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(*(undefined8 *)pcVar3);
}


// ==== 0043fdec  folly::detail::convertTo<double,long>  size=240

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
  else if ((-9.223372036854776e+18 < dVar5) ||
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
  dVar5 = 0.0;
  uVar1 = 0xd00;
  uVar2 = 2;
LAB_0043fec4:
  auVar6._0_8_ = uVar1 | uVar2;
  auVar6._8_8_ = dVar5;
  return auVar6;
}


// ==== 0043fedc  FUN_0043fedc  size=200

char * FUN_0043fedc(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   char *param_9,undefined8 param_10,undefined8 *param_11,undefined8 param_12,
                   undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  runtime_error rVar2;
  long lVar3;
  void *pvVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  void *pvVar6;
  ulong *puVar7;
  undefined1 auVar8 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  byte local_58 [8];
  ulong local_50;
  void *local_48;
  ConversionError local_40;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  if (*param_9 == '\x01') {
    if (*(long *)(lVar3 + 0x28) == local_28) {
      return param_9 + 8;
    }
  }
  else {
    rVar2 = *(runtime_error *)(param_9 + 1);
    puVar7 = (ulong *)*param_11;
    local_40.vftablePtr = (ConversionError_vftable *)PTR_zarray_00523410;
    auVar8 = FUN_002e5bd4((undefined8 *)local_58,param_1,param_2,param_3,param_4,param_5,param_6,
                          param_7,param_8,"(",&local_40.vftablePtr,") ",puVar7,param_13,param_14,
                          param_15,param_16);
    uVar1 = (ulong)(local_58[0] >> 1);
    pvVar4 = (void *)((ulong)local_58 | 1);
    if ((local_58[0] & 1) != 0) {
      uVar1 = local_50;
      pvVar4 = local_48;
    }
    pvVar6 = (void *)((long)pvVar4 + uVar1);
                    /* try { // try from 0043ff7c to 0043ff87 has its CatchHandler @ 0043ffb4 */
    folly::ConversionError::ConversionError
              (&local_40,auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,rVar2,pvVar4
               ,pvVar6,puVar7,param_13,param_14,param_15,param_16);
    uVar5 = extraout_x1;
    auVar8 = extraout_q0;
    if ((local_58[0] & 1) != 0) {
      operator_delete(local_48);
      uVar5 = extraout_x1_00;
      auVar8 = extraout_q0_00;
    }
                    /* try { // try from 0043ff98 to 0043ff9f has its CatchHandler @ 0043ffa4 */
    FUN_002e50fc(auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)&local_40,
                 uVar5,pvVar6,puVar7,param_13,param_14,param_15,param_16);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043ffd0  folly::detail::throw_exception_<folly::BadExpectedAccess<void>>  size=56

/* void folly::detail::throw_exception_<folly::BadExpectedAccess<void>>() */

void __thiscall
folly::detail::throw_exception_<folly::BadExpectedAccess<void>>
          (detail *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined8 *extraout_x0;
  undefined8 extraout_x1;
  undefined8 uVar1;
  undefined8 extraout_x8;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
                    /* try { // try from 0043ffec to 0043fff3 has its CatchHandler @ 0043fff4 */
  uVar1 = param_1._8_8_;
  BadExpectedAccess<void>::~BadExpectedAccess<void>
            ((BadExpectedAccess<void> *)&stack0xfffffffffffffff8,param_1,param_2,param_3,param_4,
             param_5,param_6,unaff_x29,unaff_x30,unaff_x19,PTR_vtable_00523418 + 0x10,param_7,
             param_8,param_9,param_10,param_11,param_12);
                    /* catch() { ... } // from try @ 0043ffec with catch @ 0043fff4 */
  BadExpectedAccess<folly::json_pointer::parse_error>::
  ~BadExpectedAccess<folly::json_pointer::parse_error>();
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x8,extraout_d0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,extraout_x0,
                 extraout_x1,uVar1,param_2,param_3,param_4,param_5,param_6);
}


// ==== 00440008  folly::BadExpectedAccess<void>::~BadExpectedAccess<void>  size=52

/* void folly::throw_exception<folly::BadExpectedAccess<void> >(folly::BadExpectedAccess<void>&&) */

void __thiscall
folly::BadExpectedAccess<void>::~BadExpectedAccess<void>
          (BadExpectedAccess<void> *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  plVar1 = (long *)__cxa_allocate_exception
                             (8,param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6)
  ;
  *plVar1 = (long)(PTR_vtable_00523418 + 0x10);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)plVar1,
              PTR_typeinfo_00523420,
              PTR__BadExpectedAccess<folly::json_pointer::parse_error>_00522ed8,param_2,param_3,
              param_4,param_5,param_6);
}


// ==== 0044003c  folly::BadExpectedAccess<void>::vfunction3  size=12

/* folly::BadExpectedAccess<void> member function inherited by
   folly::BadExpectedAccess<folly::ConversionCode>
   folly::BadExpectedAccess<void> member function inherited by
   folly::BadExpectedAccess<folly::dynamic::json_pointer_resolution_error<folly::dynamic_const>>
   folly::BadExpectedAccess<void> member function inherited by
   folly::BadExpectedAccess<folly::json_pointer::parse_error> */

char * __thiscall folly::BadExpectedAccess<void>::vfunction3(BadExpectedAccess<void> *this)

{
  return "bad expected access";
}


// ==== 00440048  FUN_00440048  size=200

char * FUN_00440048(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   char *param_9,undefined8 param_10,undefined8 *param_11,undefined8 param_12,
                   undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  runtime_error rVar2;
  long lVar3;
  void *pvVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  void *pvVar6;
  byte *pbVar7;
  undefined1 auVar8 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  byte local_58 [8];
  ulong local_50;
  void *local_48;
  ConversionError local_40;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  if (*param_9 == '\x01') {
    if (*(long *)(lVar3 + 0x28) == local_28) {
      return param_9 + 8;
    }
  }
  else {
    rVar2 = *(runtime_error *)(param_9 + 1);
    pbVar7 = (byte *)*param_11;
    local_40.vftablePtr = (ConversionError_vftable *)PTR_zarray_00523410;
    auVar8 = folly::
             to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[2],char_const*,char[3],bool>
                       ((undefined8 *)local_58,param_1,param_2,param_3,param_4,param_5,param_6,
                        param_7,param_8,(folly *)0x22fb01,&local_40.vftablePtr,") ",pbVar7,param_13,
                        param_14,param_15,param_16);
    uVar1 = (ulong)(local_58[0] >> 1);
    pvVar4 = (void *)((ulong)local_58 | 1);
    if ((local_58[0] & 1) != 0) {
      uVar1 = local_50;
      pvVar4 = local_48;
    }
    pvVar6 = (void *)((long)pvVar4 + uVar1);
                    /* try { // try from 004400e8 to 004400f3 has its CatchHandler @ 00440120 */
    folly::ConversionError::ConversionError
              (&local_40,auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,rVar2,pvVar4
               ,pvVar6,pbVar7,param_13,param_14,param_15,param_16);
    uVar5 = extraout_x1;
    auVar8 = extraout_q0;
    if ((local_58[0] & 1) != 0) {
      operator_delete(local_48);
      uVar5 = extraout_x1_00;
      auVar8 = extraout_q0_00;
    }
                    /* try { // try from 00440104 to 0044010b has its CatchHandler @ 00440110 */
    FUN_002e50fc(auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)&local_40,
                 uVar5,pvVar6,pbVar7,param_13,param_14,param_15,param_16);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004438bc  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::~WriteHolder  size=20

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WriteHolder::~WriteHolder() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder
::~WriteHolder(WriteHolder *this)

{
                    /* try { // try from 004438c4 to 004438c7 has its CatchHandler @ 004438d0 */
  unlock(this);
  return;
}


// ==== 004438d4  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::unlock  size=140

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
    uVar2 = FUN_005061d0(400,(uint *)this_00);
    local_3c = uVar2 & 0xfffffe6f;
    if ((uVar2 & 0xf) != 0) {
      wakeRegisteredWaitersImpl(this_00,&local_3c,0xf);
    }
    *(undefined8 *)this = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00443960  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock  size=120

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
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_005061d0(400,(uint *)this);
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


// ==== 004439d8  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::SharedMutexImpl  size=8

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


// ==== 004439e0  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::~SharedMutexImpl  size=92

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::~SharedMutexImpl() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
~SharedMutexImpl(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = *(uint *)this;
  if (0x7ff < local_2c) {
                    /* try { // try from 00443a2c to 00443a33 has its CatchHandler @ 00443a3c */
    cleanupTokenlessSharedDeferred
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,&local_2c,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00443a40  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::cleanupTokenlessSharedDeferred  size=144

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::cleanupTokenlessSharedDeferred(unsigned int&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
cleanupTokenlessSharedDeferred
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          uint *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar2 = *(uint *)PTR_cache_00523440;
  if ((uVar2 != 0) ||
     (uVar2 = shared_mutex_detail::getMaxDeferredReadersSlow
                        (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (uint *)PTR_cache_00523440,param_10,param_11,param_12,param_13,param_14,
                         param_15,param_16), uVar2 != 0)) {
    puVar1 = PTR_deferredReaders_00523448;
    uVar4 = 0;
    uVar3 = (ulong)uVar2;
    do {
      if (*(ulong *)(puVar1 + (uVar4 & 0xfffffffc) * 8) == ((ulong)this | 1)) {
        *(undefined8 *)(puVar1 + (uVar4 & 0xfffffffc) * 8) = 0;
        uVar2 = *param_10;
        *param_10 = uVar2 + 0x800;
        if (0xfffff7ff < uVar2) {
          return;
        }
      }
      uVar3 = uVar3 - 1;
      uVar4 = uVar4 + 4;
    } while (uVar3 != 0);
  }
  return;
}


// ==== 00443ad0  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::annotateDestroy  size=4

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::annotateDestroy() */

void folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
     annotateDestroy(void)

{
  return;
}


// ==== 00443ad4  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::eligible_for_lock_elision  size=20

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::eligible_for_lock_elision() const */

bool __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
eligible_for_lock_elision
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  return (*(uint *)this & 0xfffffaa0) == 0;
}


// ==== 00443ae8  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::eligible_for_lock_upgrade_elision  size=20

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::eligible_for_lock_upgrade_elision() const */

bool __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
eligible_for_lock_upgrade_elision
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  return (*(uint *)this & 0xa0) == 0;
}


// ==== 00443afc  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::eligible_for_lock_shared_elision  size=16

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::eligible_for_lock_shared_elision() const */

bool __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
eligible_for_lock_shared_elision
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  return (*(uint *)this & 0x80) == 0;
}


// ==== 00443b0c  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::annotateAcquired  size=4

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::annotateAcquired(folly::annotate_rwlock_level) */

void folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
     annotateAcquired(void)

{
  return;
}


// ==== 00443b10  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::try_lock  size=80

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::try_lock() */

uint __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::try_lock
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00443b60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,0xe0,
                       auStack_30,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00443b60  FUN_00443b60  size=180

uint FUN_00443b60(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                 *param_9,uint param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined1 extraout_q0 [16];
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar4 = (uint)*(undefined8 *)param_9;
  uVar2 = uVar4;
  if (((uVar4 & (param_10 | 0xfffffa00)) == 0) &&
     (local_4c = uVar4, uVar2 = FUN_00505ff0(uVar4,uVar4 & 0xffffffdf | 0x80,(int *)param_9),
     param_1 = extraout_q0, uVar2 == uVar4)) {
    uVar2 = 1;
  }
  else {
    local_4c = uVar2;
    uVar3 = FUN_00445104(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         &local_4c,param_10,param_11,param_13,param_14,param_15,param_16);
    uVar2 = (uint)uVar3;
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2 & 1;
}


// ==== 00443c14  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::annotateTryAcquired  size=4

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::annotateTryAcquired(bool, folly::annotate_rwlock_level) */

void folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
     annotateTryAcquired(void)

{
  return;
}


// ==== 00443c18  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::annotateReleased  size=4

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::annotateReleased(folly::annotate_rwlock_level) */

void folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
     annotateReleased(void)

{
  return;
}


// ==== 00443c1c  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::wakeRegisteredWaiters  size=20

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


// ==== 00443c30  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock_shared  size=76

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::lock_shared() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock_shared
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00443c7c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                       (undefined2 *)0x0,auStack_30,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 00443c7c  FUN_00443c7c  size=180

uint FUN_00443c7c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                 *param_9,undefined2 *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined1 extraout_q0 [16];
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = *(uint *)param_9;
  uVar2 = uVar3;
  if (((uVar3 & 0xfffffa80) == 0) &&
     (local_4c = uVar3, uVar2 = FUN_00505ff0(uVar3,uVar3 + 0x800,(int *)param_9),
     param_1 = extraout_q0, uVar2 == uVar3)) {
    uVar3 = 1;
    if (param_10 != (undefined2 *)0x0) {
      *param_10 = 1;
    }
  }
  else {
    local_4c = uVar2;
    uVar4 = folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
            lockSharedImpl<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever>
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       &local_4c,param_10,param_11,param_13,param_14,param_15,param_16);
    uVar3 = (uint)uVar4;
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3 & 1;
}


// ==== 00443d30  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::try_lock_shared  size=80

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::try_lock_shared() */

bool __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
try_lock_shared(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this
               ,undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
               undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  bool bVar2;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  bVar2 = FUN_00443d80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                       (undefined2 *)0x0,auStack_30,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00443d80  FUN_00443d80  size=180

bool FUN_00443d80(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                 *param_9,undefined2 *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  undefined1 extraout_q0 [16];
  uint local_4c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar1 = *(uint *)param_9;
  uVar4 = uVar1;
  if (((uVar1 & 0xfffffa80) == 0) &&
     (local_4c = uVar1, uVar4 = FUN_00505ff0(uVar1,uVar1 + 0x800,(int *)param_9),
     param_1 = extraout_q0, uVar4 == uVar1)) {
    bVar3 = true;
    if (param_10 != (undefined2 *)0x0) {
      *param_10 = 1;
    }
  }
  else {
    local_4c = uVar4;
    bVar3 = folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
            lockSharedImpl<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever>
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       &local_4c,param_10,param_11,param_13,param_14,param_15,param_16);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar3;
}


// ==== 00443e34  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::try_lock_shared  size=76

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::try_lock_shared(folly::SharedMutexToken&) */

bool __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
try_lock_shared(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this
               ,undefined2 *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
               undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  bool bVar2;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  bVar2 = FUN_00443d80(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                       param_10,auStack_30,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00443e80  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_shared  size=68

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_shared() */

ulong __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlock_shared(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
             undefined8 param_10,long *param_11,undefined8 param_12,undefined8 param_13,
             undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  ulong uVar2;
  
  if (((*(ulong *)this & 0x300) != 0) &&
     (uVar2 = tryUnlockTokenlessSharedDeferred
                        (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                         param_10,param_11,param_12,param_13,param_14,param_15,param_16),
     (uVar2 & 1) != 0)) {
    return uVar2;
  }
  uVar1 = unlockSharedInline(this);
  return (ulong)uVar1;
}


// ==== 00443ec4  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::tryUnlockTokenlessSharedDeferred  size=188

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::tryUnlockTokenlessSharedDeferred() */

undefined8 __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
tryUnlockTokenlessSharedDeferred
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          undefined8 param_10,long *param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  puVar4 = PTR_non_tl_00523468;
  puVar3 = PTR_deferredReaders_00523448;
  puVar2 = PTR_cache_00523440;
  uVar8 = 0;
  uVar1 = *(uint *)PTR_non_tl_00523468;
  uVar7 = (ulong)this | 1;
  do {
    uVar6 = (ulong)((uVar8 ^ uVar1) << 2);
    if (*(ulong *)(puVar3 + uVar6 * 8) == uVar7) {
      param_11 = (long *)(puVar3 + uVar6 * 8);
      uVar6 = FUN_00506050(uVar7,0,param_11);
      param_10 = extraout_x1;
      param_1 = extraout_q0;
      if (uVar6 == uVar7) {
        *(uint *)puVar4 = uVar8 ^ uVar1;
        return 1;
      }
    }
    uVar5 = *(uint *)puVar2;
    if (uVar5 == 0) {
      uVar5 = shared_mutex_detail::getMaxDeferredReadersSlow
                        (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (uint *)puVar2,param_10,param_11,param_12,param_13,param_14,param_15,
                         param_16);
      param_10 = extraout_x1_00;
      param_1 = extraout_q0_00;
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < uVar5);
  return 0;
}


// ==== 00443f80  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlockSharedInline  size=108

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlockSharedInline() */

uint __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlockSharedInline(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                   *this)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_00506140(-0x800,(int *)this);
  uVar2 = uVar1 - 0x800;
  if ((uVar2 < 0x800) && ((uVar1 >> 4 & 1) != 0)) {
    uVar2 = FUN_005061d0(0x10,(uint *)this);
    if ((uVar2 >> 4 & 1) != 0) {
      detail::futexWakeImpl(this,0x7fffffff,0x10);
    }
    uVar2 = uVar2 & 0xffffffef;
  }
  return uVar2;
}


// ==== 00443fec  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::tryUnlockSharedDeferred  size=60

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::tryUnlockSharedDeferred(unsigned int) */

bool __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
tryUnlockSharedDeferred
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          int param_1)

{
  SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *pSVar1;
  
  pSVar1 = (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)
           FUN_00506050((long)this,0,
                        (long *)(PTR_deferredReaders_00523448 + (ulong)(uint)(param_1 << 2) * 8));
  return pSVar1 == this;
}


// ==== 00444028  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_and_lock_shared  size=144

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_and_lock_shared() */

ulong __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlock_and_lock_shared
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  uint uVar1;
  uint uVar2;
  ulong uVar4;
  ulong uVar3;
  
  uVar4 = *(ulong *)this;
  uVar2 = (uint)uVar4;
  uVar1 = FUN_00505ff0(uVar2,(uVar2 & 0xfffffe60) + 0x800,(int *)this);
  uVar3 = (ulong)uVar1;
  if (uVar1 != uVar2) {
    do {
      uVar4 = uVar3;
      uVar1 = (uint)uVar4;
      uVar2 = FUN_00505ff0(uVar1,(uVar1 & 0xfffffe60) + 0x800,(int *)this);
      uVar3 = (ulong)uVar2;
    } while (uVar2 != uVar1);
  }
  if ((uVar4 & 0xf) != 0) {
    uVar1 = detail::futexWakeImpl(this,0x7fffffff,0xf);
    return (ulong)uVar1;
  }
  return uVar3;
}


// ==== 004440b8  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::futexWakeAll  size=12

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::futexWakeAll(unsigned int) */

uint __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::futexWakeAll
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          ulong param_1)

{
  uint uVar1;
  
  uVar1 = detail::futexWakeImpl(this,0x7fffffff,param_1 & 0xffffffff);
  return uVar1;
}


// ==== 004440c4  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::try_lock_upgrade  size=116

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
  ulong uVar4;
  
  do {
    uVar3 = (uint)*(ulong *)this;
    if ((*(ulong *)this & 0xe0) != 0) {
      iVar2 = 1;
      do {
        Yield();
        uVar4 = *(ulong *)this;
        uVar3 = (uint)uVar4;
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
      } while ((uVar4 & 0xe0) != 0);
      if ((uVar4 & 0xe0) != 0) {
        return 0;
      }
    }
    uVar1 = FUN_00505ff0(uVar3,uVar3 | 0x20,(int *)this);
    if (uVar1 == uVar3) {
      return 1;
    }
  } while( true );
}


// ==== 00444138  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_upgrade_and_lock_shared  size=116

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
  uVar2 = FUN_00506140(0x7e0,(int *)this);
  local_2c = uVar2 + 0x7e0;
  if ((uVar2 & 0xe) != 0) {
    wakeRegisteredWaitersImpl(this,&local_2c,0xe);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004441ac  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever::canBlock  size=8

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitForever::canBlock() */

undefined8
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever
::canBlock(void)

{
  return 1;
}


// ==== 004441b4  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever::canTimeOut  size=8

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitForever::canTimeOut() */

undefined8
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever
::canTimeOut(void)

{
  return 0;
}


// ==== 004441bc  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever::shouldTimeOut  size=8

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitForever::shouldTimeOut() */

undefined8
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever
::shouldTimeOut(void)

{
  return 0;
}


// ==== 004441c4  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever::doWait  size=44

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitForever::doWait(std::__ndk1::atomic<unsigned int>&,
   unsigned int, unsigned int) */

undefined8 __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever
::doWait(undefined8 param_1_00,undefined8 param_2,ulong param_3,ulong param_4)

{
  detail::futexWaitImpl(param_2,param_3 & 0xffffffff,(ulong *)0x0,(ulong *)0x0,param_4 & 0xffffffff)
  ;
  return 1;
}


// ==== 004441f0  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::canBlock  size=8

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitNever::canBlock() */

undefined8
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::
canBlock(void)

{
  return 0;
}


// ==== 004441f8  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::canTimeOut  size=8

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitNever::canTimeOut() */

undefined8
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::
canTimeOut(void)

{
  return 1;
}


// ==== 00444200  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::shouldTimeOut  size=8

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitNever::shouldTimeOut() */

undefined8
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::
shouldTimeOut(void)

{
  return 1;
}


// ==== 00444208  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::doWait  size=8

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitNever::doWait(std::__ndk1::atomic<unsigned int>&, unsigned
   int, unsigned int) */

undefined8
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::
doWait(void)

{
  return 0;
}


// ==== 00444210  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::annotateLazyCreate  size=4

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::annotateLazyCreate() */

void folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
     annotateLazyCreate(void)

{
  return;
}


// ==== 00444214  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::tls_lastTokenlessSlot  size=12

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::tls_lastTokenlessSlot() */

undefined4 *
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
tls_lastTokenlessSlot(void)

{
  return (undefined4 *)PTR_non_tl_00523468;
}


// ==== 00444220  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::tls_lastDeferredReaderSlot  size=12

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::tls_lastDeferredReaderSlot() */

undefined4 *
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
tls_lastDeferredReaderSlot(void)

{
  return (undefined4 *)PTR_non_tl_00523470;
}


// ==== 0044422c  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::wakeRegisteredWaitersImpl  size=168

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::wakeRegisteredWaitersImpl(unsigned int&, unsigned int) */

SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> * __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
wakeRegisteredWaitersImpl
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *pSVar3;
  
  pSVar3 = this;
  if (((~param_2 & 0xc) == 0) && ((*param_1 & param_2) == 0xc)) {
    uVar1 = detail::futexWakeImpl(this,1,0xc);
    pSVar3 = (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)
             (ulong)uVar1;
    if (0 < (int)uVar1) {
      return pSVar3;
    }
  }
  if ((*param_1 & param_2) != 0) {
    uVar2 = FUN_005061d0(param_2,(uint *)this);
    uVar1 = uVar2;
    if ((uVar2 & param_2) != 0) {
      uVar1 = detail::futexWakeImpl(this,0x7fffffff,(ulong)param_2);
    }
    pSVar3 = (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)
             (ulong)uVar1;
    *param_1 = uVar2 & ~param_2;
  }
  return pSVar3;
}


// ==== 004442d4  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::deferredReader  size=20

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::deferredReader(unsigned int) */

undefined8 * __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
deferredReader(undefined8 param_1_00,int param_2)

{
  return (undefined8 *)(PTR_deferredReaders_00523448 + (ulong)(uint)(param_2 << 2) * 8);
}


// ==== 004442e8  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::tokenfulSlotValue  size=4

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::tokenfulSlotValue() */

void folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
     tokenfulSlotValue(void)

{
  return;
}


// ==== 004442ec  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::tokenlessSlotValue  size=8

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::tokenlessSlotValue() */

ulong __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
tokenlessSlotValue(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                   *this)

{
  return (ulong)this | 1;
}


// ==== 004442f4  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::slotValueIsThis  size=16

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


// ==== 00444304  folly::shared_mutex_detail::annotationGuard  size=12

/* folly::shared_mutex_detail::annotationGuard(void*) */

void folly::shared_mutex_detail::annotationGuard(undefined8 *param_1)

{
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}


// ==== 00444310  folly::shared_mutex_detail::getMaxDeferredReadersSlow  size=92

/* folly::shared_mutex_detail::getMaxDeferredReadersSlow(folly::relaxed_atomic<unsigned int>&) */

void folly::shared_mutex_detail::getMaxDeferredReadersSlow
               (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               uint *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  
  plVar3 = CacheLocality::system<std::__ndk1::atomic>
                     (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                      param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  if (*plVar3 == 0) {
    uVar2 = 2;
  }
  else {
    lVar1 = *plVar3 + -1;
    uVar2 = 2;
    if ((lVar1 != 0) && (uVar2 = (int)(2L << ((LZCOUNT(lVar1) ^ 0x3fU) & 0x3f)) << 1, 0x1ff < uVar2)
       ) {
      uVar2 = 0x200;
    }
  }
  *param_9 = uVar2;
  return;
}


// ==== 0044436c  FUN_0044436c  size=332

undefined8
FUN_0044436c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            ulong *param_9,uint *param_10,uint param_11,undefined8 param_12,undefined8 param_13,
            undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined1 extraout_q0 [16];
  
  uVar3 = param_12;
  uVar4 = *param_10;
  while( true ) {
    if ((uVar4 & param_11) != 0) {
      uVar3 = 0xc;
      param_13 = param_12;
      FUN_004444b8(param_9,param_10,param_11,0xc);
      uVar4 = *param_10;
    }
    uVar2 = uVar4 & 0xfffffd5f | 0x80;
    if ((uVar4 & 0xfffffa00) != 0) {
      uVar2 = uVar4 & 0xfffffd9f | 0x40;
    }
    uVar2 = uVar2 | uVar4 >> 1 & 0x100;
    uVar1 = FUN_00505ff0(uVar4,uVar2,(int *)param_9);
    if (uVar1 == uVar4) break;
    *param_10 = uVar1;
    uVar4 = uVar1;
  }
  uVar4 = *param_10;
  *param_10 = uVar2;
  if ((uVar4 >> 9 & 1) != 0) {
    FUN_004444f4(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)param_9,
                 (int *)param_10,param_12,uVar3,param_13,param_14,param_15,param_16);
    uVar2 = *param_10;
  }
  while( true ) {
    uVar4 = uVar2;
    if (0x7ff < uVar2) {
      FUN_004444b8(param_9,param_10,0xfffff800,0x10);
      uVar4 = *param_10;
    }
    if (((uVar4 >> 7 & 1) != 0) ||
       (uVar2 = FUN_00505ff0(uVar4,uVar4 & 0xffffff3f | 0x80,(int *)param_9), uVar2 == uVar4))
    break;
    *param_10 = uVar2;
  }
  return 1;
}


// ==== 004444b8  FUN_004444b8  size=60

uint FUN_004444b8(ulong *param_1,uint *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  
  uVar3 = *param_1;
  *param_2 = (uint)uVar3;
  if (((uint)uVar3 & param_3) != 0) {
    iVar2 = 3;
    do {
      iVar2 = iVar2 + -1;
      if (iVar2 == 0) {
        uVar1 = FUN_004445ac(param_1,param_2,param_3,param_4);
        return uVar1;
      }
      Yield();
      uVar3 = *param_1;
      *param_2 = (uint)uVar3;
    } while (((uint)uVar3 & param_3) != 0);
  }
  return 1;
}


// ==== 004444f4  FUN_004444f4  size=184

void FUN_004444f4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  undefined1 extraout_q0 [16];
  
  uVar2 = *(uint *)PTR_cache_00523440;
  if (uVar2 == 0) {
    uVar2 = folly::shared_mutex_detail::getMaxDeferredReadersSlow
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (uint *)PTR_cache_00523440,param_10,param_11,param_12,param_13,param_14,
                       param_15,param_16);
    param_1 = extraout_q0;
  }
  iVar4 = 0;
  uVar3 = 0;
  do {
    uVar5 = (int)uVar3 << 2;
    while ((int *)(*(ulong *)(PTR_deferredReaders_00523450 + (ulong)uVar5 * 8) & 0xfffffffffffffffe)
           != param_9) {
      uVar1 = (int)uVar3 + 1;
      uVar3 = (ulong)uVar1;
      uVar5 = uVar5 + 4;
      if (uVar2 == uVar1) {
        return;
      }
    }
    iVar4 = iVar4 + 1;
    Yield();
    if (iVar4 == 2) {
      FUN_00444688(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                   param_11,uVar3,param_13,param_14,param_15,param_16);
      return;
    }
  } while( true );
}


// ==== 004445ac  FUN_004445ac  size=216

uint FUN_004445ac(ulong *param_1,uint *param_2,uint param_3,uint param_4)

{
  long lVar1;
  uint uVar2;
  ulong uVar4;
  int iVar5;
  rusage rStack_e8;
  long local_58;
  undefined8 uVar3;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  memset(&rStack_e8,0,0x90);
  iVar5 = 3;
  while( true ) {
    if (iVar5 == 1) {
      getrusage(RUSAGE_THREAD,&rStack_e8);
    }
    else {
                    /* try { // try from 00444614 to 00444617 has its CatchHandler @ 00444684 */
      sched_yield();
    }
    uVar4 = *param_1;
    *param_2 = (uint)uVar4;
    if (((uint)uVar4 & param_3) == 0) break;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      uVar3 = FUN_00441048(param_1,param_2,param_3,param_4);
      uVar2 = (uint)uVar3;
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

void FUN_00444688(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int *param_10,undefined8 param_11,ulong param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  ulong *puVar2;
  long lVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 extraout_x1;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  long lVar12;
  undefined1 extraout_q0 [16];
  rusage rStack_e8;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar8 = 0x90;
  uVar9 = param_12 & 0xffffffff;
  memset(&rStack_e8,0,0x90);
  uVar6 = *(uint *)PTR_cache_00523440;
  if (uVar6 == 0) {
    uVar6 = folly::shared_mutex_detail::getMaxDeferredReadersSlow
                      (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (uint *)PTR_cache_00523440,extraout_x1,uVar8,param_12,param_13,param_14,
                       param_15,param_16);
  }
  puVar4 = PTR_deferredReaders_00523450;
  iVar11 = 0;
  do {
    if (iVar11 == 2) {
      uVar5 = getrusage(RUSAGE_THREAD,&rStack_e8);
    }
    else {
                    /* try { // try from 00444700 to 00444703 has its CatchHandler @ 004447ec */
      uVar5 = sched_yield();
    }
    uVar7 = (ulong)uVar5;
    uVar5 = (int)uVar9 << 2;
    while ((int *)(*(ulong *)(puVar4 + (ulong)uVar5 * 8) & 0xfffffffffffffffe) != param_9) {
      uVar1 = (uint)uVar9 + 1;
      uVar9 = (ulong)uVar1;
      uVar5 = uVar5 + 4;
      if (uVar6 == uVar1) goto LAB_004447a8;
    }
    iVar11 = iVar11 + 1;
  } while (iVar11 != 3);
  if ((uint)uVar9 < uVar6) {
    iVar11 = 0;
    uVar10 = uVar9 << 2;
    lVar12 = uVar6 - uVar9;
    do {
      puVar2 = (ulong *)(puVar4 + (uVar10 & 0xfffffffc) * 8);
      uVar9 = *puVar2;
      if (((int *)(uVar9 & 0xfffffffffffffffe) == param_9) &&
         (uVar7 = FUN_00506050(uVar9,0,(long *)puVar2), uVar7 == uVar9)) {
        iVar11 = iVar11 + 1;
      }
      lVar12 = lVar12 + -1;
      uVar10 = uVar10 + 4;
    } while (lVar12 != 0);
    if (iVar11 != 0) {
      uVar6 = FUN_00506140(iVar11 << 0xb,param_9);
      uVar7 = (ulong)uVar6;
      *param_10 = uVar6 + iVar11 * 0x800;
    }
  }
LAB_004447a8:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}


// ==== 004447f0  FUN_004447f0  size=440

undefined8
FUN_004447f0(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *param_9,
            uint *param_10,uint param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14
            ,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 extraout_q0 [16];
  
  uVar1 = *param_10;
  uVar2 = param_12;
  do {
    uVar5 = uVar1;
    if ((uVar1 & param_11) != 0) {
      uVar5 = (uint)*(undefined8 *)param_9;
      *param_10 = uVar5;
      if ((uVar5 & param_11) != 0) {
        iVar3 = 1;
        do {
          Yield();
          uVar5 = (uint)*(undefined8 *)param_9;
          *param_10 = uVar5;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
        } while ((uVar5 & param_11) != 0);
        if ((uVar5 & param_11) != 0) {
          return 0;
        }
      }
    }
    uVar4 = uVar5 & 0xfffffd5f | 0x80;
    if ((uVar5 & 0xfffffa00) != 0) {
      uVar4 = uVar5 & 0xfffffd9f | 0x40;
    }
    uVar4 = uVar4 | uVar5 >> 1 & 0x100;
    uVar1 = FUN_00505ff0(uVar5,uVar4,(int *)param_9);
    if (uVar1 == uVar5) {
      uVar1 = *param_10;
      *param_10 = uVar4;
      if ((uVar1 >> 9 & 1) != 0) {
        FUN_004449a8(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (int *)param_9,(int *)param_10,param_12,uVar2,param_13,param_14,param_15,
                     param_16);
        uVar4 = *param_10;
      }
      do {
        if (0x7ff < uVar4) {
          uVar4 = (uint)*(undefined8 *)param_9;
          *param_10 = uVar4;
          if (0x7ff < uVar4) {
            iVar3 = 1;
            do {
              Yield();
              uVar4 = (uint)*(undefined8 *)param_9;
              *param_10 = uVar4;
              if (iVar3 == 0) break;
              iVar3 = iVar3 + -1;
            } while (0x7ff < uVar4);
            if (0x7ff < uVar4) {
              uVar1 = FUN_005061d0(0x1d0,(uint *)param_9);
              *param_10 = uVar1 & 0xfffffe2f;
              if ((uVar1 & 0xf) != 0) {
                folly::
                SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
                wakeRegisteredWaitersImpl(param_9,param_10,0xf);
              }
              return 0;
            }
          }
        }
        if (((uVar4 >> 7 & 1) != 0) ||
           (uVar1 = FUN_00505ff0(uVar4,uVar4 & 0xffffff3f | 0x80,(int *)param_9), uVar1 == uVar4)) {
          return 1;
        }
        *param_10 = uVar1;
        uVar4 = uVar1;
      } while( true );
    }
    *param_10 = uVar1;
  } while( true );
}


// ==== 004449a8  FUN_004449a8  size=184

void FUN_004449a8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  undefined1 extraout_q0 [16];
  
  uVar2 = *(uint *)PTR_cache_00523440;
  if (uVar2 == 0) {
    uVar2 = folly::shared_mutex_detail::getMaxDeferredReadersSlow
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (uint *)PTR_cache_00523440,param_10,param_11,param_12,param_13,param_14,
                       param_15,param_16);
    param_1 = extraout_q0;
  }
  iVar4 = 0;
  uVar3 = 0;
  do {
    uVar5 = (int)uVar3 << 2;
    while ((int *)(*(ulong *)(PTR_deferredReaders_00523450 + (ulong)uVar5 * 8) & 0xfffffffffffffffe)
           != param_9) {
      uVar1 = (int)uVar3 + 1;
      uVar3 = (ulong)uVar1;
      uVar5 = uVar5 + 4;
      if (uVar2 == uVar1) {
        return;
      }
    }
    iVar4 = iVar4 + 1;
    Yield();
    if (iVar4 == 2) {
      FUN_00444a60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                   param_11,uVar3,param_13,param_14,param_15,param_16);
      return;
    }
  } while( true );
}


// ==== 00444a60  FUN_00444a60  size=260

ulong FUN_00444a60(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int *param_9,int *param_10,undefined8 param_11,ulong param_12,undefined8 param_13,
                  undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  
  uVar6 = param_12 & 0xffffffff;
  uVar4 = *(uint *)PTR_cache_00523440;
  if (uVar4 == 0) {
    uVar4 = folly::shared_mutex_detail::getMaxDeferredReadersSlow
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (uint *)PTR_cache_00523440,param_10,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  }
                    /* try { // try from 00444a94 to 00444a97 has its CatchHandler @ 00444b64 */
  uVar3 = sched_yield();
  puVar2 = PTR_deferredReaders_00523450;
  uVar5 = (ulong)uVar3;
  uVar3 = (int)param_12 << 2;
  while ((int *)(*(ulong *)(PTR_deferredReaders_00523450 + (ulong)uVar3 * 8) & 0xfffffffffffffffe)
         != param_9) {
    uVar1 = (uint)uVar6 + 1;
    uVar6 = (ulong)uVar1;
    uVar3 = uVar3 + 4;
    if (uVar4 == uVar1) {
      return uVar5;
    }
  }
  if (uVar4 <= (uint)uVar6) {
    return uVar5;
  }
  iVar8 = 0;
  uVar7 = uVar6 << 2;
  lVar9 = uVar4 - uVar6;
  do {
    uVar6 = *(ulong *)(puVar2 + (uVar7 & 0xfffffffc) * 8);
    if (((int *)(uVar6 & 0xfffffffffffffffe) == param_9) &&
       (uVar5 = FUN_00506050(uVar6,0,(long *)(puVar2 + (uVar7 & 0xfffffffc) * 8)), uVar5 == uVar6))
    {
      iVar8 = iVar8 + 1;
    }
    lVar9 = lVar9 + -1;
    uVar7 = uVar7 + 4;
  } while (lVar9 != 0);
  if (iVar8 == 0) {
    return uVar5;
  }
  uVar4 = FUN_00506140(iVar8 << 0xb,param_9);
  *param_10 = uVar4 + iVar8 * 0x800;
  return (ulong)uVar4;
}


// ==== 00444b68  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lockSharedImpl<folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever>  size=660

/* bool folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::lockSharedImpl<folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::WaitForever>(unsigned int&,
   folly::SharedMutexToken*, folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitForever&) */

undefined8 __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
lockSharedImpl<folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever>
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          uint *param_10,undefined2 *param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  long lVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *pSVar12;
  undefined8 extraout_x1;
  long *plVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined1 extraout_q0 [16];
  uint local_6c;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar10 = *(uint *)PTR_cache_00523440;
  uVar14 = param_12;
  if (uVar10 == 0) {
    uVar10 = shared_mutex_detail::getMaxDeferredReadersSlow
                       (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                        (uint *)PTR_cache_00523440,param_10,param_11,param_12,param_13,param_14,
                        param_15,param_16);
  }
  puVar6 = PTR_state_00523478;
  puVar5 = PTR_non_tl_00523460;
  puVar4 = PTR_deferredReaders_00523450;
  uVar16 = (ulong)uVar10;
  if (0xf < uVar10) {
    uVar16 = 0x10;
  }
  plVar1 = (long *)(PTR_state_00523478 + 0x110);
LAB_00444bf0:
  do {
    do {
      while( true ) {
        uVar10 = *param_10;
        if ((uVar10 >> 7 & 1) != 0) {
          uVar14 = 1;
          param_13 = param_12;
          FUN_004444b8((ulong *)this,param_10,0x80,1);
          uVar10 = *param_10;
        }
        uVar8 = *(uint *)puVar5;
        if (((uVar10 >> 9 & 1) != 0) || ((0x7ff < uVar10 && ((uVar10 >> 6 & 1) == 0)))) break;
LAB_00444c74:
        uVar8 = FUN_00505ff0(uVar10,uVar10 + 0x800,(int *)this);
        if (uVar8 == uVar10) {
          if (param_11 != (undefined2 *)0x0) {
            *param_11 = 1;
          }
LAB_00444da8:
          if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          return 1;
        }
        *param_10 = uVar8;
      }
      if (*(long *)(puVar4 + (ulong)(uVar8 << 2) * 8) != 0) {
        if (*plVar1 == 0) {
          detail::AccessSpreaderBase::initialize
                    ((long)puVar6,FUN_00444dfc,PTR_system<std::__ndk1::atomic>_00523480);
        }
        (**(code **)(puVar6 + 0x110))(&local_6c,0,0);
        uVar17 = (ulong)local_6c;
        uVar8 = 0;
        local_6c = (uint)(uVar17 & 0xf);
        bVar7 = true;
        do {
          bVar3 = bVar7;
          uVar8 = uVar8 ^ (byte)puVar6[(uVar17 & 0xf) + uVar16 * 0x10];
          if (*(long *)(puVar4 + (ulong)(uVar8 << 2) * 8) == 0) {
            *(uint *)puVar5 = uVar8;
            uVar10 = *param_10;
            goto LAB_00444c9c;
          }
          uVar8 = 1;
          bVar7 = false;
        } while (bVar3);
        uVar10 = *param_10;
        goto LAB_00444c74;
      }
LAB_00444c9c:
    } while ((((uVar10 >> 9 & 1) == 0) &&
             (uVar9 = FUN_00505ff0(uVar10,uVar10 | 0x200,(int *)this), uVar9 != uVar10)) &&
            (*param_10 = uVar9, (uVar9 & 0x280) != 0x200));
    plVar13 = (long *)(puVar4 + (ulong)(uVar8 << 2) * 8);
    lVar11 = FUN_00506050(0,(ulong)this | (ulong)(param_11 == (undefined2 *)0x0),plVar13);
    uVar15 = *(undefined8 *)this;
    *param_10 = (uint)uVar15;
  } while (lVar11 != 0);
  if (param_11 == (undefined2 *)0x0) {
    *(uint *)PTR_non_tl_00523458 = uVar8;
    if ((*(byte *)((long)param_10 + 1) >> 1 & 1) != 0) goto LAB_00444da8;
    uVar17 = tryUnlockTokenlessSharedDeferred
                       (extraout_q0,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                        this,extraout_x1,plVar13,uVar14,param_13,param_14,param_15,param_16);
    if ((uVar17 & 1) != 0) goto LAB_00444bf0;
  }
  else {
    if (((uint)uVar15 >> 9 & 1) != 0) {
      *param_11 = 2;
      param_11[1] = (short)uVar8;
      goto LAB_00444da8;
    }
    pSVar12 = (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)
              FUN_00506050((long)this,0,(long *)(puVar4 + (ulong)(uVar8 << 2) * 8));
    if (pSVar12 == this) goto LAB_00444bf0;
  }
  unlockSharedInline(this);
  goto LAB_00444bf0;
}


// ==== 00444dfc  FUN_00444dfc  size=36

undefined * FUN_00444dfc(void)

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

undefined8 FUN_00444e20(uint *param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = folly::HashingThreadId::get();
  if (param_1 != (uint *)0x0) {
    *param_1 = uVar1;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar1;
  }
  return 0;
}


// ==== 00444e58  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lockSharedImpl<folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever>  size=684

/* bool folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::lockSharedImpl<folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::WaitNever>(unsigned int&,
   folly::SharedMutexToken*, folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitNever&) */

bool folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
     lockSharedImpl<folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever>
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,
               SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
               *param_9,uint *param_10,undefined2 *param_11,undefined8 param_12,undefined8 param_13,
               undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  long lVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *pSVar12;
  undefined8 extraout_x1;
  long *plVar13;
  int iVar14;
  undefined8 uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined1 extraout_q0 [16];
  uint local_6c;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar10 = *(uint *)PTR_cache_00523440;
  if (uVar10 == 0) {
    uVar10 = shared_mutex_detail::getMaxDeferredReadersSlow
                       (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                        (uint *)PTR_cache_00523440,param_10,param_11,param_12,param_13,param_14,
                        param_15,param_16);
  }
  puVar6 = PTR_state_00523478;
  puVar5 = PTR_non_tl_00523460;
  puVar4 = PTR_deferredReaders_00523450;
  uVar16 = (ulong)uVar10;
  if (0xf < uVar10) {
    uVar16 = 0x10;
  }
  plVar1 = (long *)(PTR_state_00523478 + 0x110);
LAB_00444ee0:
  do {
    uVar10 = *param_10;
    if ((uVar10 >> 7 & 1) != 0) {
      uVar10 = (uint)*(undefined8 *)param_9;
      *param_10 = uVar10;
      if ((uVar10 >> 7 & 1) != 0) {
        iVar14 = 1;
        do {
          Yield();
          uVar10 = (uint)*(undefined8 *)param_9;
          *param_10 = uVar10;
          if (iVar14 == 0) break;
          iVar14 = iVar14 + -1;
        } while ((uVar10 >> 7 & 1) != 0);
        if ((uVar10 >> 7 & 1) != 0) {
          bVar7 = false;
          goto LAB_004450ac;
        }
      }
    }
    uVar8 = *(uint *)puVar5;
    if (((uVar10 >> 9 & 1) != 0) || ((0x7ff < uVar10 && ((uVar10 >> 6 & 1) == 0)))) {
      if (*(long *)(puVar4 + (ulong)(uVar8 << 2) * 8) == 0) {
LAB_00444f8c:
        if ((((uVar10 >> 9 & 1) != 0) ||
            (uVar9 = FUN_00505ff0(uVar10,uVar10 | 0x200,(int *)param_9), uVar9 == uVar10)) ||
           (*param_10 = uVar9, (uVar9 & 0x280) == 0x200)) {
          plVar13 = (long *)(puVar4 + (ulong)(uVar8 << 2) * 8);
          lVar11 = FUN_00506050(0,(ulong)param_9 | (ulong)(param_11 == (undefined2 *)0x0),plVar13);
          uVar15 = *(undefined8 *)param_9;
          *param_10 = (uint)uVar15;
          if (lVar11 == 0) {
            if (param_11 == (undefined2 *)0x0) {
              *(uint *)PTR_non_tl_00523458 = uVar8;
              if ((*(byte *)((long)param_10 + 1) >> 1 & 1) != 0) goto LAB_004450a8;
              uVar17 = tryUnlockTokenlessSharedDeferred
                                 (extraout_q0,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                                  param_8,param_9,extraout_x1,plVar13,param_12,param_13,param_14,
                                  param_15,param_16);
              if ((uVar17 & 1) != 0) goto LAB_00444ee0;
            }
            else {
              if (((uint)uVar15 >> 9 & 1) != 0) {
                param_11[1] = (short)uVar8;
                *param_11 = 2;
LAB_004450a8:
                bVar7 = true;
                goto LAB_004450ac;
              }
              pSVar12 = (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                         *)FUN_00506050((long)param_9,0,(long *)(puVar4 + (ulong)(uVar8 << 2) * 8));
              if (pSVar12 == param_9) goto LAB_00444ee0;
            }
            unlockSharedInline(param_9);
          }
        }
        goto LAB_00444ee0;
      }
      if (*plVar1 == 0) {
        detail::AccessSpreaderBase::initialize
                  ((long)puVar6,FUN_00444dfc,PTR_system<std::__ndk1::atomic>_00523480);
      }
      (**(code **)(puVar6 + 0x110))(&local_6c,0,0);
      uVar17 = (ulong)local_6c;
      uVar8 = 0;
      local_6c = (uint)(uVar17 & 0xf);
      bVar7 = true;
      do {
        bVar3 = bVar7;
        uVar8 = uVar8 ^ (byte)puVar6[(uVar17 & 0xf) + uVar16 * 0x10];
        if (*(long *)(puVar4 + (ulong)(uVar8 << 2) * 8) == 0) {
          *(uint *)puVar5 = uVar8;
          uVar10 = *param_10;
          goto LAB_00444f8c;
        }
        uVar8 = 1;
        bVar7 = false;
      } while (bVar3);
      uVar10 = *param_10;
    }
    uVar8 = FUN_00505ff0(uVar10,uVar10 + 0x800,(int *)param_9);
    if (uVar8 == uVar10) {
      bVar7 = true;
      if (param_11 != (undefined2 *)0x0) {
        *param_11 = 1;
      }
LAB_004450ac:
      if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return bVar7;
    }
    *param_10 = uVar8;
  } while( true );
}


// ==== 00445104  FUN_00445104  size=364

undefined8
FUN_00445104(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *param_9
            ,uint *param_10,uint param_11,undefined8 param_12,undefined8 param_13,
            undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  undefined1 extraout_q0 [16];
  
  uVar1 = *param_10;
  uVar3 = param_12;
  do {
    uVar5 = (ulong)uVar1;
    if ((uVar1 & param_11) != 0) {
      uVar5 = *(ulong *)param_9;
      *param_10 = (uint)uVar5;
      if (((uint)uVar5 & param_11) != 0) {
        iVar2 = 1;
        do {
          Yield();
          uVar5 = *(ulong *)param_9;
          uVar1 = (uint)uVar5 & param_11;
          *param_10 = (uint)uVar5;
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
        } while (uVar1 != 0);
        if (uVar1 != 0) {
          return 0;
        }
      }
    }
    uVar4 = (uint)uVar5;
    uVar6 = uVar4 & 0xfffffd5f | (uint)(uVar5 >> 1) & 0x100 | 0x80;
    uVar1 = FUN_00505ff0(uVar4,uVar6,(int *)param_9);
    if (uVar1 == uVar4) break;
    *param_10 = uVar1;
  } while( true );
  uVar1 = *param_10;
  *param_10 = uVar6;
  if ((uVar1 >> 9 & 1) != 0) {
    FUN_00445270(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)param_9,
                 (int *)param_10,param_12,uVar3,param_13,param_14,param_15,param_16);
    uVar6 = *param_10;
  }
  if ((0x7ff < uVar6) &&
     (uVar3 = *(undefined8 *)param_9, *param_10 = (uint)uVar3, 0x7ff < (uint)uVar3)) {
    iVar2 = 1;
    do {
      Yield();
      uVar1 = (uint)*(undefined8 *)param_9;
      *param_10 = uVar1;
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
    } while (0x7ff < uVar1);
    if (0x7ff < uVar1) {
      uVar1 = FUN_005061d0(0x1d0,(uint *)param_9);
      *param_10 = uVar1 & 0xfffffe2f;
      if ((uVar1 & 0xf) != 0) {
        folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
        wakeRegisteredWaitersImpl(param_9,param_10,0xf);
      }
      return 0;
    }
  }
  return 1;
}


// ==== 00445270  FUN_00445270  size=184

void FUN_00445270(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  undefined1 extraout_q0 [16];
  
  uVar2 = *(uint *)PTR_cache_00523440;
  if (uVar2 == 0) {
    uVar2 = folly::shared_mutex_detail::getMaxDeferredReadersSlow
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (uint *)PTR_cache_00523440,param_10,param_11,param_12,param_13,param_14,
                       param_15,param_16);
    param_1 = extraout_q0;
  }
  iVar4 = 0;
  uVar3 = 0;
  do {
    uVar5 = (int)uVar3 << 2;
    while ((int *)(*(ulong *)(PTR_deferredReaders_00523448 + (ulong)uVar5 * 8) & 0xfffffffffffffffe)
           != param_9) {
      uVar1 = (int)uVar3 + 1;
      uVar3 = (ulong)uVar1;
      uVar5 = uVar5 + 4;
      if (uVar2 == uVar1) {
        return;
      }
    }
    iVar4 = iVar4 + 1;
    Yield();
    if (iVar4 == 2) {
      FUN_00445328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                   param_11,uVar3,param_13,param_14,param_15,param_16);
      return;
    }
  } while( true );
}


// ==== 00445328  FUN_00445328  size=260

ulong FUN_00445328(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int *param_9,int *param_10,undefined8 param_11,ulong param_12,undefined8 param_13,
                  undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  
  uVar6 = param_12 & 0xffffffff;
  uVar4 = *(uint *)PTR_cache_00523440;
  if (uVar4 == 0) {
    uVar4 = folly::shared_mutex_detail::getMaxDeferredReadersSlow
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (uint *)PTR_cache_00523440,param_10,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  }
                    /* try { // try from 0044535c to 0044535f has its CatchHandler @ 0044542c */
  uVar3 = sched_yield();
  puVar2 = PTR_deferredReaders_00523448;
  uVar5 = (ulong)uVar3;
  uVar3 = (int)param_12 << 2;
  while ((int *)(*(ulong *)(PTR_deferredReaders_00523448 + (ulong)uVar3 * 8) & 0xfffffffffffffffe)
         != param_9) {
    uVar1 = (uint)uVar6 + 1;
    uVar6 = (ulong)uVar1;
    uVar3 = uVar3 + 4;
    if (uVar4 == uVar1) {
      return uVar5;
    }
  }
  if (uVar4 <= (uint)uVar6) {
    return uVar5;
  }
  iVar8 = 0;
  uVar7 = uVar6 << 2;
  lVar9 = uVar4 - uVar6;
  do {
    uVar6 = *(ulong *)(puVar2 + (uVar7 & 0xfffffffc) * 8);
    if (((int *)(uVar6 & 0xfffffffffffffffe) == param_9) &&
       (uVar5 = FUN_00506050(uVar6,0,(long *)(puVar2 + (uVar7 & 0xfffffffc) * 8)), uVar5 == uVar6))
    {
      iVar8 = iVar8 + 1;
    }
    lVar9 = lVar9 + -1;
    uVar7 = uVar7 + 4;
  } while (lVar9 != 0);
  if (iVar8 == 0) {
    return uVar5;
  }
  uVar4 = FUN_00506140(iVar8 << 0xb,param_9);
  *param_10 = uVar4 + iVar8 * 0x800;
  return (ulong)uVar4;
}


// ==== 00445430  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lockSharedImpl<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever>  size=676

/* bool folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::lockSharedImpl<folly::SharedMutexImpl<false, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::WaitForever>(unsigned int&,
   folly::SharedMutexToken*, folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitForever&) */

undefined8 __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
lockSharedImpl<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever>
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          uint *param_10,undefined2 *param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  long lVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *pSVar12;
  undefined8 extraout_x1;
  long *plVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined1 extraout_q0 [16];
  uint local_6c;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar10 = *(uint *)PTR_cache_00523440;
  uVar14 = param_12;
  if (uVar10 == 0) {
    uVar10 = shared_mutex_detail::getMaxDeferredReadersSlow
                       (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                        (uint *)PTR_cache_00523440,param_10,param_11,param_12,param_13,param_14,
                        param_15,param_16);
  }
  puVar6 = PTR_state_00523478;
  puVar5 = PTR_non_tl_00523470;
  puVar4 = PTR_deferredReaders_00523448;
  uVar16 = (ulong)uVar10;
  if (0xf < uVar10) {
    uVar16 = 0x10;
  }
  plVar1 = (long *)(PTR_state_00523478 + 0x110);
LAB_004454c0:
  do {
    do {
      while( true ) {
        uVar10 = *param_10;
        if ((uVar10 >> 7 & 1) != 0) {
          uVar14 = 1;
          param_13 = param_12;
          FUN_00440f30((ulong *)this,param_10,0x80,1);
          uVar10 = *param_10;
        }
        uVar8 = *(uint *)puVar5;
        if ((uVar10 & 0xfffffa00) != 0) break;
LAB_00445544:
        uVar8 = FUN_00505ff0(uVar10,uVar10 + 0x800,(int *)this);
        if (uVar8 == uVar10) {
          if (param_11 != (undefined2 *)0x0) {
            *param_11 = 1;
          }
LAB_00445684:
          if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          return 1;
        }
        *param_10 = uVar8;
      }
      if (*(long *)(puVar4 + (ulong)(uVar8 << 2) * 8) != 0) {
        if (*plVar1 == 0) {
          detail::AccessSpreaderBase::initialize
                    ((long)PTR_state_00523478,FUN_00444dfc,PTR_system<std::__ndk1::atomic>_00523480)
          ;
        }
        (**(code **)(PTR_state_00523478 + 0x110))(&local_6c,0,0);
        uVar17 = (ulong)local_6c;
        uVar8 = 0;
        local_6c = (uint)(uVar17 & 0xf);
        bVar7 = true;
        do {
          bVar3 = bVar7;
          uVar8 = uVar8 ^ (byte)puVar6[(uVar17 & 0xf) + uVar16 * 0x10];
          if (*(long *)(puVar4 + (ulong)(uVar8 << 2) * 8) == 0) {
            *(uint *)puVar5 = uVar8;
            uVar10 = *param_10;
            goto LAB_0044556c;
          }
          uVar8 = 1;
          bVar7 = false;
        } while (bVar3);
        uVar10 = *param_10;
        goto LAB_00445544;
      }
LAB_0044556c:
    } while ((((uVar10 >> 9 & 1) == 0) &&
             (uVar9 = FUN_00505ff0(uVar10,uVar10 | 0x200,(int *)this), uVar9 != uVar10)) &&
            (*param_10 = uVar9, (uVar9 & 0x280) != 0x200));
    plVar13 = (long *)(puVar4 + (ulong)(uVar8 << 2) * 8);
    lVar11 = FUN_00506050(0,(ulong)this | (ulong)(param_11 == (undefined2 *)0x0),plVar13);
    uVar15 = *(undefined8 *)this;
    *param_10 = (uint)uVar15;
  } while (lVar11 != 0);
  if (param_11 == (undefined2 *)0x0) {
    *(uint *)PTR_non_tl_00523468 = uVar8;
    if ((*(byte *)((long)param_10 + 1) >> 1 & 1) != 0) goto LAB_00445684;
    uVar17 = tryUnlockTokenlessSharedDeferred
                       (extraout_q0,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                        this,extraout_x1,plVar13,uVar14,param_13,param_14,param_15,param_16);
    if ((uVar17 & 1) != 0) goto LAB_004454c0;
  }
  else {
    if (((uint)uVar15 >> 9 & 1) != 0) {
      *param_11 = 2;
      param_11[1] = (short)uVar8;
      goto LAB_00445684;
    }
    pSVar12 = (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)
              FUN_00506050((long)this,0,(long *)(puVar4 + (ulong)(uVar8 << 2) * 8));
    if (pSVar12 == this) goto LAB_004454c0;
  }
  unlockSharedInline(this);
  goto LAB_004454c0;
}


// ==== 004456d4  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lockSharedImpl<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever>  size=696

/* bool folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::lockSharedImpl<folly::SharedMutexImpl<false, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::WaitNever>(unsigned int&,
   folly::SharedMutexToken*, folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitNever&) */

bool folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
     lockSharedImpl<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever>
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,
               SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
               *param_9,uint *param_10,undefined2 *param_11,undefined8 param_12,undefined8 param_13,
               undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  long lVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *pSVar12;
  undefined8 extraout_x1;
  long *plVar13;
  int iVar14;
  undefined8 uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined1 extraout_q0 [16];
  uint local_6c;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar10 = *(uint *)PTR_cache_00523440;
  if (uVar10 == 0) {
    uVar10 = shared_mutex_detail::getMaxDeferredReadersSlow
                       (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                        (uint *)PTR_cache_00523440,param_10,param_11,param_12,param_13,param_14,
                        param_15,param_16);
  }
  puVar6 = PTR_state_00523478;
  puVar5 = PTR_non_tl_00523470;
  puVar4 = PTR_deferredReaders_00523448;
  uVar16 = (ulong)uVar10;
  if (0xf < uVar10) {
    uVar16 = 0x10;
  }
  plVar1 = (long *)(PTR_state_00523478 + 0x110);
LAB_00445764:
  do {
    uVar10 = *param_10;
    if ((uVar10 >> 7 & 1) != 0) {
      uVar10 = (uint)*(undefined8 *)param_9;
      *param_10 = uVar10;
      if ((uVar10 >> 7 & 1) != 0) {
        iVar14 = 1;
        do {
          Yield();
          uVar10 = (uint)*(undefined8 *)param_9;
          *param_10 = uVar10;
          if (iVar14 == 0) break;
          iVar14 = iVar14 + -1;
        } while ((uVar10 >> 7 & 1) != 0);
        if ((uVar10 >> 7 & 1) != 0) {
          bVar7 = false;
          goto LAB_00445938;
        }
      }
    }
    uVar8 = *(uint *)puVar5;
    if ((uVar10 & 0xfffffa00) != 0) {
      if (*(long *)(puVar4 + (ulong)(uVar8 << 2) * 8) == 0) {
LAB_00445810:
        if ((((uVar10 >> 9 & 1) != 0) ||
            (uVar9 = FUN_00505ff0(uVar10,uVar10 | 0x200,(int *)param_9), uVar9 == uVar10)) ||
           (*param_10 = uVar9, (uVar9 & 0x280) == 0x200)) {
          plVar13 = (long *)(puVar4 + (ulong)(uVar8 << 2) * 8);
          lVar11 = FUN_00506050(0,(ulong)param_9 | (ulong)(param_11 == (undefined2 *)0x0),plVar13);
          uVar15 = *(undefined8 *)param_9;
          *param_10 = (uint)uVar15;
          if (lVar11 == 0) {
            if (param_11 == (undefined2 *)0x0) {
              *(uint *)PTR_non_tl_00523468 = uVar8;
              if ((*(byte *)((long)param_10 + 1) >> 1 & 1) != 0) goto LAB_00445934;
              uVar17 = tryUnlockTokenlessSharedDeferred
                                 (extraout_q0,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                                  param_8,param_9,extraout_x1,plVar13,param_12,param_13,param_14,
                                  param_15,param_16);
              if ((uVar17 & 1) != 0) goto LAB_00445764;
            }
            else {
              if (((uint)uVar15 >> 9 & 1) != 0) {
                param_11[1] = (short)uVar8;
                *param_11 = 2;
LAB_00445934:
                bVar7 = true;
                goto LAB_00445938;
              }
              pSVar12 = (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                         *)FUN_00506050((long)param_9,0,(long *)(puVar4 + (ulong)(uVar8 << 2) * 8));
              if (pSVar12 == param_9) goto LAB_00445764;
            }
            unlockSharedInline(param_9);
          }
        }
        goto LAB_00445764;
      }
      if (*plVar1 == 0) {
        detail::AccessSpreaderBase::initialize
                  ((long)PTR_state_00523478,FUN_00444dfc,PTR_system<std::__ndk1::atomic>_00523480);
      }
      (**(code **)(PTR_state_00523478 + 0x110))(&local_6c,0,0);
      uVar17 = (ulong)local_6c;
      uVar8 = 0;
      local_6c = (uint)(uVar17 & 0xf);
      bVar7 = true;
      do {
        bVar3 = bVar7;
        uVar8 = uVar8 ^ (byte)puVar6[(uVar17 & 0xf) + uVar16 * 0x10];
        if (*(long *)(puVar4 + (ulong)(uVar8 << 2) * 8) == 0) {
          *(uint *)puVar5 = uVar8;
          uVar10 = *param_10;
          goto LAB_00445810;
        }
        uVar8 = 1;
        bVar7 = false;
      } while (bVar3);
      uVar10 = *param_10;
    }
    uVar8 = FUN_00505ff0(uVar10,uVar10 + 0x800,(int *)param_9);
    if (uVar8 == uVar10) {
      bVar7 = true;
      if (param_11 != (undefined2 *)0x0) {
        *param_11 = 1;
      }
LAB_00445938:
      if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return bVar7;
    }
    *param_10 = uVar8;
  } while( true );
}


// ==== 0044598c  folly::json::buildExtraAsciiToEscapeBitmap  size=144

/* folly::json::buildExtraAsciiToEscapeBitmap(folly::Range<char const*>) */

void __thiscall folly::json::buildExtraAsciiToEscapeBitmap(json *this,json *param_1)

{
  json jVar1;
  long lVar2;
  ulong uVar3;
  ulong local_28 [3];
  
  lVar2 = tpidr_el0;
  local_28[2] = *(long *)(lVar2 + 0x28);
  local_28[0] = 0;
  local_28[1] = 0;
  if (this != param_1) {
    do {
      jVar1 = *this;
      if ((0x1f < (byte)jVar1) && (-1 < (char)jVar1)) {
        uVar3 = (ulong)((byte)jVar1 >> 3) & 0x18;
        *(ulong *)((long)local_28 + uVar3) =
             *(ulong *)((long)local_28 + uVar3) | 1L << ((ulong)(byte)jVar1 & 0x3f);
      }
      this = this + 1;
    } while (param_1 != this);
  }
  if (*(long *)(lVar2 + 0x28) == local_28[2]) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28[0],local_28[1]);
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
    iVar4 = FUN_002e47ac(&local_38,param_2);
    bVar3 = iVar4 == 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar3);
}


// ==== 00446d38  folly::parseJsonWithMetadata  size=172

/* folly::parseJsonWithMetadata(folly::Range<char const*>, std::__ndk1::unordered_map<folly::dynamic
   const*, folly::json::parse_metadata, std::__ndk1::hash<folly::dynamic const*>,
   std::__ndk1::equal_to<folly::dynamic const*>,
   std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic const* const,
   folly::json::parse_metadata> > >*) */

void __thiscall
folly::parseJsonWithMetadata
          (dynamic *param_1,undefined1 param_2 [16],undefined1 param_3 [16],undefined1 param_4 [16],
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,folly *this,char *param_11,
          __hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
          *param_12,undefined8 param_13,ulong param_14,ulong param_15,undefined8 param_16,
          undefined8 param_17)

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
                    /* try { // try from 00446d9c to 00446da3 has its CatchHandler @ 00446de4 */
  parseJsonWithMetadata
            (param_1,ZEXT816(0),param_3,param_4,param_5,param_6,param_7,param_8,param_9,(char *)this
             ,param_11,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_b0,param_12,param_14,param_15,param_16,param_17);
  if (pcStack_68 != (code *)0x0) {
    (*pcStack_68)(1,&uStack_a0,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00446e0c  folly::parseJsonWithMetadata  size=204

/* folly::parseJsonWithMetadata(folly::Range<char const*>, folly::json::serialization_opts const&,
   std::__ndk1::unordered_map<folly::dynamic const*, folly::json::parse_metadata,
   std::__ndk1::hash<folly::dynamic const*>, std::__ndk1::equal_to<folly::dynamic const*>,
   std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic const* const,
   folly::json::parse_metadata> > >*) */

void folly::parseJsonWithMetadata
               (dynamic *param_1,undefined1 param_2 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined8 param_9,char *param_10,char *param_11,
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
               *param_12,
               __hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
               *param_13,ulong param_14,ulong param_15,undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 extraout_x1;
  undefined8 uVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar6;
  __hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
  *p_Var7;
  undefined1 auVar8 [16];
  undefined1 extraout_q0 [16];
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 local_70;
  dynamic *pdStack_68;
  char *local_60;
  char *pcStack_58;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_50;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  long local_38;
  
  uVar11 = param_4._0_8_;
  uVar12 = param_4._8_8_;
  uVar9 = param_3._0_8_;
  uVar10 = param_3._8_8_;
  pbVar6 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_70;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_48 = 0;
  local_40 = 0;
  if (param_10 == param_11) {
    local_44 = -1;
  }
  else {
    local_44 = (int)*param_10;
  }
  p_Var7 = param_13;
  local_60 = param_10;
  pcStack_58 = param_11;
  local_50 = param_12;
  auVar8 = FUN_00446ef0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_60,param_13,param_12,param_13,param_14,param_15,param_16,param_17)
  ;
  uVar5 = extraout_x1;
  if (param_13 !=
      (__hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
       *)0x0) {
    local_70 = 0;
                    /* try { // try from 00446e74 to 00446e83 has its CatchHandler @ 00446ed8 */
    auVar2._8_8_ = uVar10;
    auVar2._0_8_ = uVar9;
    auVar4._8_8_ = uVar12;
    auVar4._0_8_ = uVar11;
    pdStack_68 = param_1;
    auVar8 = std::__ndk1::
             __hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
             ::__emplace_unique_impl<folly::dynamic*,folly::json::parse_metadata>
                       (auVar8,auVar2,auVar4,param_5,param_6,param_7,param_8,param_9,param_13,
                        (ulong *)&pdStack_68,&local_70,p_Var7,param_14,param_15,param_16,param_17);
    uVar5 = auVar8._8_8_;
    param_12 = pbVar6;
    auVar8 = extraout_q0;
  }
                    /* try { // try from 00446e84 to 00446ed3 has its CatchHandler @ 00446edc */
  auVar8 = FUN_00447e74(auVar8,uVar9,uVar11,param_5,param_6,param_7,param_8,param_9,
                        (long *)&local_60,uVar5,param_12,p_Var7,param_14,param_15,param_16,param_17)
  ;
  if ((pcStack_58 != local_60) && (local_44 != 0)) {
    auVar3._8_8_ = uVar10;
    auVar3._0_8_ = uVar9;
                    /* WARNING: Subroutine does not return */
    FUN_00447f34(auVar8,auVar3,uVar11,param_5,param_6,param_7,param_8,param_9,(long *)&local_60,
                 "parsing didn\'t consume all input",(ulong)param_12,p_Var7,param_14,param_15,
                 param_16,param_17);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


