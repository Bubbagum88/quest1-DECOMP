// libguardian.so  0043a3c4  depth=0
// refs "GuardianSystem::FloodFillTiles"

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
                    /* catch() { ... } // from try @ 0043a30c with catch @ 0043a3e0 */
  uVar10 = ATrace_isEnabled();
                    /* catch() { ... } // from try @ 0043a390 with catch @ 0043a3e4 */
  if ((uVar10 & 1) != 0) {
    ATrace_beginSection("GuardianSystem::FloodFillTiles");
  }
  iVar15 = *(int *)(this + 0xa0008);
  iVar14 = *(int *)(this + 0xa000c);
                    /* catch() { ... } // from try @ 0043a0ec with catch @ 0043a3fc */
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
                    /* catch() { ... } // from try @ 0043a668 with catch @ 0043a628 */
              PVar5 = pPVar4[0x10000];
              if ((byte)*pPVar4 < 0x21) {
                if (!(bool)(PVar5 != (PaintBuffers)0x0 | bVar8 ^ 1)) {
                  bVar8 = 0;
                  iVar14 = (int)uVar17;
                    /* try { // try from 0043a660 to 0053a667 has its CatchHandler @ 0043a684 */
                  uVar17 = (ulong)(iVar14 + 1);
                    /* try { // try from 0043a668 to 0053a6a3 has its CatchHandler @ 0043a628 */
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
                    /* catch() { ... } // from try @ 0043a660 with catch @ 0043a684 */
          } while ((long)*(int *)pPVar3 < (long)uVar11);
        }
                    /* catch() { ... } // from try @ 0043a6ec with catch @ 0043a6a4 */
        if (iVar15 < *(int *)(this + 0xa0004)) {
          bVar8 = 1;
          lVar18 = (long)(int)uVar6 * 0x100 + 0x10001;
          lVar9 = (long)(int)uVar16 * 0x100 + 0x10001;
          bVar7 = 1;
          uVar11 = (long)iVar15;
          do {
                    /* try { // try from 0043a6e4 to 0053a6eb has its CatchHandler @ 0043a740 */
                    /* try { // try from 0043a6ec to 0053a75f has its CatchHandler @ 0043a6a4 */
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
                    /* catch() { ... } // from try @ 0043a6e4 with catch @ 0043a740 */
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
        ATrace_endSection();
      }
      return;
    }
  } while( true );
}

