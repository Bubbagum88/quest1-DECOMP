// cxx-runtime-and-libs part 34 of 35. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   005011f0  FUN_005011f0  [none]
//   00502da0  FUN_00502da0  [none]
//   00502e80  FUN_00502e80  [none]
//   00502f00  FUN_00502f00  [none]
//   00503058  FUN_00503058  [none]
//   0050339c  FUN_0050339c  [none]
//   00503f7c  FUN_00503f7c  [none]
//   00503ff4  FUN_00503ff4  [none]
//   00504134  FUN_00504134  [none]
//   005041c4  FUN_005041c4  [none]
//   00504280  FUN_00504280  [none]
//   005043c4  FUN_005043c4  [none]
//   00504488  FUN_00504488  [none]
//   005046e4  FUN_005046e4  [none]
//   00504814  FUN_00504814  [none]
//   00504c88  FUN_00504c88  [none]
//   00504d3c  FUN_00504d3c  [none]
//   00504dc0  FUN_00504dc0  [none]
//   00504e78  FUN_00504e78  [none]
//   00504ea4  FUN_00504ea4  [none]
//   00504f30  FUN_00504f30  [none]
//   005053fc  FUN_005053fc  [none]
//   005054e0  FUN_005054e0  [none]
//   00505528  FUN_00505528  [none]
//   005055d0  FUN_005055d0  [none]
//   00505684  FUN_00505684  [none]
//   00505810  FUN_00505810  [none]
//   005059cc  FUN_005059cc  [none]
//   005059d4  FUN_005059d4  [none]
//   00505de8  FUN_00505de8  [none]
//   00505e14  FUN_00505e14  [none]
//   00505e48  FUN_00505e48  [none]
//   00505ec4  FUN_00505ec4  [none]
//   00505ef0  FUN_00505ef0  [none]
//   00505f10  FUN_00505f10  [none]
//   0043e35c  ~DumpsysEvent  [symbol]
//   0043e360  ~DumpsysEvent  [symbol]
//   00497db8  ~ErrnoLogMessage  [symbol]
//   0048fd48  ~FileLogger  [symbol]
//   0048fd84  ~FileLogger  [symbol]
//   00487aec  ~JSON  [symbol]
//   00497190  ~LogMessage  [symbol]
//   004983c0  ~LogSink  [symbol]
//   004983c4  ~LogSink  [symbol]
//   0049bf54  ~LogStream  [symbol]
//   0049bfa8  ~LogStream  [symbol]
//   0049c008  ~LogStream  [symbol]
//   0049c064  ~LogStream  [symbol]
//   0049c0cc  ~LogStreamBuf  [symbol]
//   00497164  ~MutexLock  [symbol]
//   00441f44  ~ReadHolder  [symbol]
//   00443340  ~ReadHolder  [symbol]
//   0049c124  ~ReaderMutexLock  [symbol]
//   004080b0  ~RoomRealignmentEstimator  [symbol]
//   004080ac  ~RoomRealignmentEstimatorInterface  [symbol]
//   004425e4  ~SharedMutexImpl  [symbol]
//   0044e14c  ~SimpleAllocator  [symbol]
//   0047f2c8  ~TypeInfo_CArray  [symbol]
//   0047f790  ~TypeInfo_CArray  [symbol]
//   0047ffc8  ~TypeInfo_CArray  [symbol]
//   00478038  ~TypeInfo_ChainedStructBase  [symbol]
//   0047c13c  ~TypeInfo_ChainedStructBase  [symbol]
//   00478f88  ~TypeInfo_ChainedStructDerived  [symbol]
//   0047c5ac  ~TypeInfo_ChainedStructDerived  [symbol]
//   0047ee6c  ~TypeInfo_Pointer  [symbol]
//   0047e610  ~TypeInfo_SpanConst  [symbol]
//   00481198  ~TypeInfo_SpanConst  [symbol]
//   004812ac  ~TypeInfo_SpanConst  [symbol]
//   0047e878  ~TypeInfo_StdArray  [symbol]
//   0047eb1c  ~TypeInfo_StdArray  [symbol]
//   0047df84  ~TypeInfo_StdVector  [symbol]
//   00480494  ~TypeInfo_StdVector  [symbol]
//   004808b0  ~TypeInfo_StdVector  [symbol]
//   004421d8  ~UpgradeHolder  [symbol]
//   004435d4  ~UpgradeHolder  [symbol]
//   004424c0  ~WriteHolder  [symbol]
//   0046a894  ~__func  [symbol]
//   0042a940  ~__hash_table  [symbol]
//   0042adf0  ~__hash_table  [symbol]
//   0043c3d4  ~__hash_table  [symbol]
//   0043d60c  ~__hash_table  [symbol]
//   0043dac4  ~__hash_table  [symbol]
//   0043f7b8  ~__hash_table  [symbol]
//   004532a8  ~__hash_table  [symbol]
//   0047c824  ~__hash_table  [symbol]
//   0047d5f0  ~__hash_table  [symbol]
//   00483058  ~__hash_table  [symbol]
//   004830d0  ~__hash_table  [symbol]
//   004e0cf4  ~__narrow_to_utf8  [symbol]
//   004e0d0c  ~__narrow_to_utf8  [symbol]
//   004e7c24  ~__shared_count  [symbol]
//   004069b8  ~__shared_ptr_emplace  [symbol]
//   004069cc  ~__shared_ptr_emplace  [symbol]
//   00406a4c  ~__shared_ptr_emplace  [symbol]
//   00406a60  ~__shared_ptr_emplace  [symbol]
//   0041ffb8  ~__shared_ptr_emplace  [symbol]

// ==== 005011f0  FUN_005011f0  size=7088

void FUN_005011f0(undefined8 param_1,long *param_2,long *param_3,long param_4,int param_5,
                 undefined4 *param_6)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  char *__ptr;
  size_t __size;
  undefined4 uVar6;
  ulong uVar7;
  uint uVar8;
  undefined4 *puVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  byte *pbVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  byte *pbVar21;
  byte *pbVar22;
  undefined1 auStack_6f0 [8];
  byte **local_6e8;
  undefined8 *puStack_6e0;
  long local_6d8;
  undefined8 local_6d0;
  int local_6c4;
  byte *apbStack_6a8 [193];
  ulong local_a0 [6];
  long local_70;
  
  puVar4 = (undefined8 *)auStack_6f0;
                    /* try { // try from 0050121c to 0060125f has its CatchHandler @ 0050107c */
  lVar18 = 0;
  puVar19 = (undefined8 *)0x0;
  local_6c4 = param_5;
  local_6d8 = tpidr_el0;
  local_6d0 = param_1;
  local_70 = *(long *)(local_6d8 + 0x28);
  local_a0[0] = param_3[2];
  local_a0[1] = param_3[1] + *param_3;
                    /* try { // try from 00501260 to 00601283 has its CatchHandler @ 00501534 */
  local_a0[2] = 0xffffffffffffffff;
  local_a0[3] = param_2[2];
  local_6e8 = apbStack_6a8 + 0x44;
  puStack_6e0 = (undefined8 *)(param_6 + 0x8e);
  local_a0[4] = param_2[1] + *param_2;
  local_a0[5] = param_4 - param_2[3];
  do {
    apbStack_6a8[0xc0] = (byte *)local_a0[lVar18 * 3];
    pbVar1 = (byte *)local_a0[lVar18 * 3 + 1];
    uVar17 = local_a0[lVar18 * 3 + 2];
    if (apbStack_6a8[0xc0] < pbVar1 && uVar17 != 0) {
      uVar16 = 0;
      pbVar21 = apbStack_6a8[0xc0];
      do {
                    /* try { // try from 005012b8 to 006012bf has its CatchHandler @ 00501530 */
        pbVar15 = pbVar21 + 1;
        bVar2 = *pbVar21;
        apbStack_6a8[0xc0] = pbVar15;
        pbVar22 = pbVar15;
                    /* try { // try from 005012c0 to 00601317 has its CatchHandler @ 0050107c */
        switch((ulong)bVar2) {
        case 0:
          break;
        case 1:
          uVar16 = FUN_00503058(local_6d0,apbStack_6a8 + 0xc0,pbVar1,(char)param_3[3],0);
          pbVar15 = apbStack_6a8[0xc0];
          break;
        case 2:
          uVar8 = (uint)pbVar21[1];
          apbStack_6a8[0xc0] = pbVar21 + 2;
          goto LAB_0050192c;
        case 3:
          uVar8 = (uint)*(ushort *)(pbVar21 + 1);
          apbStack_6a8[0xc0] = pbVar21 + 3;
          goto LAB_0050192c;
        case 4:
          uVar8 = *(uint *)(pbVar21 + 1);
          apbStack_6a8[0xc0] = pbVar21 + 5;
LAB_0050192c:
          uVar16 = uVar16 + (int)param_3[5] * uVar8;
LAB_00501f14:
          pbVar15 = apbStack_6a8[0xc0];
          break;
        case 5:
          uVar10 = 0;
          uVar11 = 0;
          pbVar21 = pbVar15;
          do {
            if (pbVar15 == pbVar1) {
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "truncated uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar10) {
LAB_00502204:
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "malformed uleb128 expression");
                    /* try { // try from 00502234 to 0060228f has its CatchHandler @ 00502234
                       catch() { ... } // from try @ 00502234 with catch @ 00502234
                       catch() { ... } // from try @ 00502304 with catch @ 00502234 */
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar2 = *pbVar15;
            uVar13 = (ulong)bVar2 & 0x7f;
            uVar7 = uVar13 << (uVar10 & 0x3f);
            if (uVar7 >> (uVar10 & 0x3f) != uVar13) goto LAB_00502204;
            uVar11 = uVar7 | uVar11;
            uVar10 = uVar10 + 7;
            pbVar15 = pbVar15 + 1;
            pbVar21 = pbVar21 + 1;
          } while ((char)bVar2 < '\0');
          lVar12 = 0;
          uVar10 = 0;
          uVar7 = 0;
          do {
            apbStack_6a8[0xc0] = pbVar21;
            if (pbVar15 + lVar12 == pbVar1) {
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "truncated uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar10) {
LAB_005025bc:
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "malformed uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pbVar22 = pbVar15 + lVar12;
            uVar14 = (ulong)*pbVar22 & 0x7f;
            uVar13 = uVar14 << (uVar10 & 0x3f);
            if (uVar13 >> (uVar10 & 0x3f) != uVar14) goto LAB_005025bc;
            uVar7 = uVar13 | uVar7;
            uVar10 = uVar10 + 7;
                    /* try { // try from 005018bc to 0060198b has its CatchHandler @ 005018bc
                       catch() { ... } // from try @ 005018bc with catch @ 005018bc
                       catch() { ... } // from try @ 005019f8 with catch @ 005018bc */
            lVar12 = lVar12 + 1;
          } while ((char)*pbVar22 < '\0');
          pbVar15 = pbVar21 + lVar12;
          apbStack_6a8[0xc0] = pbVar15;
          if (0x5f < uVar11) {
            __ptr = "libunwind: malformed DW_CFA_offset_extended DWARF unwind, reg too big\n";
            __size = 0x46;
            goto LAB_0050218c;
          }
          puVar9 = param_6 + uVar11 * 4;
          iVar3 = *(int *)((long)param_3 + 0x2c);
          if (*(char *)(puVar9 + 7) == '\0') {
            pbVar21 = *(byte **)(puVar9 + 6);
            apbStack_6a8[uVar11 * 2 + 1] = *(byte **)(puVar9 + 8);
            apbStack_6a8[uVar11 * 2] = pbVar21;
            *(char *)(puVar9 + 7) = '\x01';
          }
          lVar12 = uVar7 * (long)iVar3;
LAB_00501e2c:
          uVar6 = 2;
LAB_00501e30:
          puVar9[6] = uVar6;
          *(long *)(puVar9 + 8) = lVar12;
          break;
        case 6:
          uVar10 = 0;
          uVar11 = 0;
          pbVar21 = pbVar15;
          do {
            if (pbVar15 == pbVar1) {
                    /* catch() { ... } // from try @ 0050295c with catch @ 00502848
                       catch() { ... } // from try @ 00502a88 with catch @ 00502848
                       catch() { ... } // from try @ 00502cac with catch @ 00502848
                       catch() { ... } // from try @ 00502dd8 with catch @ 00502848 */
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "truncated uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar10) {
LAB_005022ac:
                    /* try { // try from 005022bc to 006022c7 has its CatchHandler @ 00502368 */
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "malformed uleb128 expression");
                    /* try { // try from 005022dc to 00602303 has its CatchHandler @ 00502364 */
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar2 = *pbVar15;
            uVar13 = (ulong)bVar2 & 0x7f;
                    /* try { // try from 005019b4 to 006019c7 has its CatchHandler @ 00501b28 */
            uVar7 = uVar13 << (uVar10 & 0x3f);
            if (uVar7 >> (uVar10 & 0x3f) != uVar13) goto LAB_005022ac;
            uVar11 = uVar7 | uVar11;
            uVar10 = uVar10 + 7;
            pbVar15 = pbVar15 + 1;
            pbVar21 = pbVar21 + 1;
          } while ((char)bVar2 < '\0');
                    /* try { // try from 005019d8 to 006019eb has its CatchHandler @ 00501b24 */
          apbStack_6a8[0xc0] = pbVar21;
          if (0x5f < uVar11) {
            __ptr = "libunwind: malformed DW_CFA_restore_extended DWARF unwind, reg too big\n";
LAB_0050207c:
            __size = 0x47;
            goto LAB_0050218c;
          }
          pbVar15 = pbVar21;
          if (*(char *)(param_6 + uVar11 * 4 + 7) != '\0') {
                    /* try { // try from 005019f0 to 006019f7 has its CatchHandler @ 00501b2c */
                    /* try { // try from 005019f8 to 00601b47 has its CatchHandler @ 005018bc */
            pbVar21 = apbStack_6a8[uVar11 * 2];
            *(byte **)(param_6 + uVar11 * 4 + 8) = apbStack_6a8[uVar11 * 2 + 1];
            *(byte **)(param_6 + uVar11 * 4 + 6) = pbVar21;
          }
          break;
        case 7:
          uVar10 = 0;
          uVar11 = 0;
          pbVar21 = pbVar15;
          do {
            if (pbVar15 == pbVar1) {
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "truncated uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar10) {
LAB_005024a4:
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "malformed uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar2 = *pbVar15;
            uVar13 = (ulong)bVar2 & 0x7f;
            uVar7 = uVar13 << (uVar10 & 0x3f);
            if (uVar7 >> (uVar10 & 0x3f) != uVar13) goto LAB_005024a4;
            uVar11 = uVar7 | uVar11;
            uVar10 = uVar10 + 7;
            pbVar15 = pbVar15 + 1;
            pbVar21 = pbVar21 + 1;
          } while ((char)bVar2 < '\0');
          apbStack_6a8[0xc0] = pbVar21;
          if (0x5f < uVar11) {
            __ptr = "libunwind: malformed DW_CFA_undefined DWARF unwind, reg too big\n";
LAB_00502180:
            __size = 0x40;
            goto LAB_0050218c;
          }
          puVar9 = param_6 + uVar11 * 4;
          if (*(char *)(puVar9 + 7) == '\0') {
            pbVar22 = *(byte **)(puVar9 + 6);
            apbStack_6a8[uVar11 * 2 + 1] = *(byte **)(puVar9 + 8);
            apbStack_6a8[uVar11 * 2] = pbVar22;
            *(char *)(puVar9 + 7) = '\x01';
          }
          uVar6 = 1;
LAB_00501c10:
          puVar9[6] = uVar6;
          pbVar15 = pbVar21;
          break;
        case 8:
          uVar10 = 0;
          uVar11 = 0;
          pbVar21 = pbVar15;
          do {
            if (pbVar15 == pbVar1) {
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "truncated uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar10) {
LAB_00502274:
                    /* try { // try from 00502290 to 006022b7 has its CatchHandler @ 00502360 */
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "malformed uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar2 = *pbVar15;
            uVar13 = (ulong)bVar2 & 0x7f;
            uVar7 = uVar13 << (uVar10 & 0x3f);
            if (uVar7 >> (uVar10 & 0x3f) != uVar13) goto LAB_00502274;
            uVar11 = uVar7 | uVar11;
            uVar10 = uVar10 + 7;
            pbVar15 = pbVar15 + 1;
            pbVar21 = pbVar21 + 1;
          } while ((char)bVar2 < '\0');
          apbStack_6a8[0xc0] = pbVar21;
          if (0x5f < uVar11) {
            __ptr = "libunwind: malformed DW_CFA_same_value DWARF unwind, reg too big\n";
LAB_00502120:
            __size = 0x41;
            goto LAB_0050218c;
          }
          if (*(char *)(param_6 + uVar11 * 4 + 7) == '\0') {
            pbVar22 = *(byte **)(param_6 + uVar11 * 4 + 6);
            apbStack_6a8[uVar11 * 2 + 1] = *(byte **)(param_6 + uVar11 * 4 + 8);
            apbStack_6a8[uVar11 * 2] = pbVar22;
            *(char *)(param_6 + uVar11 * 4 + 7) = '\x01';
          }
          param_6[uVar11 * 4 + 6] = 0;
          pbVar15 = pbVar21;
          break;
        case 9:
          uVar10 = 0;
          uVar11 = 0;
          pbVar21 = pbVar15;
          do {
            if (pbVar15 == pbVar1) {
                    /* try { // try from 00502944 to 0060294f has its CatchHandler @ 00502f50 */
                    /* try { // try from 00502958 to 0060295b has its CatchHandler @ 00502f58 */
                    /* try { // try from 0050295c to 006029c3 has its CatchHandler @ 00502848 */
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "truncated uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
                    /* catch() { ... } // from try @ 00501b6c with catch @ 00501b48 */
            if (0x3f < uVar10) {
LAB_0050223c:
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "malformed uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar2 = *pbVar15;
            uVar13 = (ulong)bVar2 & 0x7f;
            uVar7 = uVar13 << (uVar10 & 0x3f);
            if (uVar7 >> (uVar10 & 0x3f) != uVar13) goto LAB_0050223c;
                    /* try { // try from 00501b68 to 00601b6b has its CatchHandler @ 00501b90 */
            uVar11 = uVar7 | uVar11;
                    /* try { // try from 00501b6c to 00601baf has its CatchHandler @ 00501b48 */
            uVar10 = uVar10 + 7;
            pbVar15 = pbVar15 + 1;
            pbVar21 = pbVar21 + 1;
          } while ((char)bVar2 < '\0');
          lVar12 = 0;
          uVar10 = 0;
          uVar7 = 0;
          do {
                    /* catch() { ... } // from try @ 00501b68 with catch @ 00501b90 */
            apbStack_6a8[0xc0] = pbVar21;
            if (pbVar15 + lVar12 == pbVar1) {
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "truncated uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar10) {
LAB_005025f4:
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "malformed uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pbVar22 = pbVar15 + lVar12;
            uVar14 = (ulong)*pbVar22 & 0x7f;
            uVar13 = uVar14 << (uVar10 & 0x3f);
            if (uVar13 >> (uVar10 & 0x3f) != uVar14) goto LAB_005025f4;
                    /* catch() { ... } // from try @ 00501c70 with catch @ 00501bb8 */
            uVar7 = uVar13 | uVar7;
            uVar10 = uVar10 + 7;
            lVar12 = lVar12 + 1;
          } while ((char)*pbVar22 < '\0');
          pbVar21 = pbVar21 + lVar12;
          apbStack_6a8[0xc0] = pbVar21;
          if (uVar11 < 0x60) {
            if (0x5f < uVar7) {
              __ptr = "libunwind: malformed DW_CFA_register DWARF unwind, reg2 too big\n";
              goto LAB_00502180;
            }
            puVar9 = param_6 + uVar11 * 4;
            if (*(char *)(puVar9 + 7) == '\0') {
              pbVar22 = *(byte **)(puVar9 + 6);
              apbStack_6a8[uVar11 * 2 + 1] = *(byte **)(puVar9 + 8);
              apbStack_6a8[uVar11 * 2] = pbVar22;
              *(char *)(puVar9 + 7) = '\x01';
            }
            uVar6 = 4;
            *(ulong *)(puVar9 + 8) = uVar7;
            goto LAB_00501c10;
          }
          __ptr = "libunwind: malformed DW_CFA_register DWARF unwind, reg too big\n";
          __size = 0x3f;
          goto LAB_0050218c;
        case 10:
          puVar20 = (undefined8 *)((long)puVar4 + -0x620);
          *puVar20 = puVar19;
          memcpy((undefined1 *)((long)puVar4 + -0x618),param_6,0x618);
          puVar4 = puVar20;
          puVar19 = puVar20;
          break;
        case 0xb:
          if (puVar19 != (undefined8 *)0x0) {
            memcpy(param_6,puVar19 + 1,0x618);
            puVar19 = (undefined8 *)*puVar19;
            break;
          }
          goto LAB_00502194;
        case 0xc:
          uVar10 = 0;
          uVar11 = 0;
          pbVar21 = pbVar15;
          do {
            if (pbVar15 == pbVar1) {
                    /* try { // try from 005029e8 to 006029fb has its CatchHandler @ 00502f20 */
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "truncated uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00502a18 to 00602a23 has its CatchHandler @ 00502f1c */
              abort();
            }
            if (0x3f < uVar10) {
LAB_0050246c:
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "malformed uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar2 = *pbVar15;
                    /* try { // try from 00501740 to 00601743 has its CatchHandler @ 0050176c */
            uVar13 = (ulong)bVar2 & 0x7f;
                    /* try { // try from 00501744 to 0060178b has its CatchHandler @ 0050171c */
            uVar7 = uVar13 << (uVar10 & 0x3f);
            if (uVar7 >> (uVar10 & 0x3f) != uVar13) goto LAB_0050246c;
            uVar11 = uVar7 | uVar11;
            uVar10 = uVar10 + 7;
            pbVar15 = pbVar15 + 1;
            pbVar21 = pbVar21 + 1;
          } while ((char)bVar2 < '\0');
          lVar12 = 0;
                    /* catch() { ... } // from try @ 00501740 with catch @ 0050176c */
          uVar10 = 0;
          uVar7 = 0;
          do {
            apbStack_6a8[0xc0] = pbVar21;
            if (pbVar15 + lVar12 == pbVar1) {
                    /* try { // try from 00502b70 to 00602b87 has its CatchHandler @ 00502f38 */
                    /* try { // try from 00502b8c to 00602b93 has its CatchHandler @ 00502f14 */
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "truncated uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00502ba0 to 00602bbb has its CatchHandler @ 00502f0c */
              abort();
            }
            if (0x3f < uVar10) {
LAB_00502584:
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "malformed uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pbVar22 = pbVar15 + lVar12;
            uVar14 = (ulong)*pbVar22 & 0x7f;
            uVar13 = uVar14 << (uVar10 & 0x3f);
            if (uVar13 >> (uVar10 & 0x3f) != uVar14) goto LAB_00502584;
            uVar7 = uVar13 | uVar7;
            uVar10 = uVar10 + 7;
            lVar12 = lVar12 + 1;
          } while ((char)*pbVar22 < '\0');
          apbStack_6a8[0xc0] = pbVar21 + lVar12;
          if (0x5f < uVar11) {
            __ptr = "libunwind: malformed DW_CFA_def_cfa DWARF unwind, reg too big\n";
            __size = 0x3e;
            goto LAB_0050218c;
          }
          *param_6 = (int)uVar11;
          param_6[1] = (int)uVar7;
          pbVar15 = pbVar21 + lVar12;
          break;
        case 0xd:
          uVar10 = 0;
          uVar11 = 0;
          pbVar21 = pbVar15;
          do {
            if (pbVar15 == pbVar1) {
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "truncated uleb128 expression");
                    /* try { // try from 005028fc to 00602917 has its CatchHandler @ 00502f54 */
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar10) {
LAB_00502354:
                    /* catch() { ... } // from try @ 00502290 with catch @ 00502360 */
                    /* catch() { ... } // from try @ 005022dc with catch @ 00502364 */
                    /* catch() { ... } // from try @ 005022bc with catch @ 00502368 */
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "malformed uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar2 = *pbVar15;
            uVar13 = (ulong)bVar2 & 0x7f;
            uVar7 = uVar13 << (uVar10 & 0x3f);
            if (uVar7 >> (uVar10 & 0x3f) != uVar13) goto LAB_00502354;
            uVar11 = uVar7 | uVar11;
            uVar10 = uVar10 + 7;
            pbVar15 = pbVar15 + 1;
            pbVar21 = pbVar21 + 1;
          } while ((char)bVar2 < '\0');
          apbStack_6a8[0xc0] = pbVar21;
          if (0x5f < uVar11) {
                    /* try { // try from 00502068 to 00602103 has its CatchHandler @ 00501f04 */
            __ptr = "libunwind: malformed DW_CFA_def_cfa_register DWARF unwind, reg too big\n";
            goto LAB_0050207c;
          }
          *param_6 = (int)uVar11;
          pbVar15 = pbVar21;
          break;
        case 0xe:
          uVar10 = 0;
          uVar11 = 0;
          pbVar21 = pbVar15;
          do {
            if (pbVar15 == pbVar1) {
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "truncated uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar10) {
LAB_005022e4:
                    /* try { // try from 00502304 to 006023a3 has its CatchHandler @ 00502234 */
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "malformed uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar2 = *pbVar15;
            uVar13 = (ulong)bVar2 & 0x7f;
            uVar7 = uVar13 << (uVar10 & 0x3f);
            if (uVar7 >> (uVar10 & 0x3f) != uVar13) goto LAB_005022e4;
            uVar11 = uVar7 | uVar11;
            uVar10 = uVar10 + 7;
            pbVar15 = pbVar15 + 1;
            pbVar21 = pbVar21 + 1;
          } while ((char)bVar2 < '\0');
          apbStack_6a8[0xc0] = pbVar21;
          param_6[1] = (int)uVar11;
          pbVar15 = pbVar21;
          break;
        case 0xf:
          uVar10 = 0;
          uVar11 = 0;
          lVar12 = -(long)pbVar15;
          *param_6 = 0;
          *(byte **)(param_6 + 2) = pbVar15;
          do {
            if (pbVar15 == pbVar1) {
                    /* try { // try from 00502a3c to 00602a4f has its CatchHandler @ 00502f18 */
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "truncated uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar10) {
LAB_0050254c:
                    /* try { // try from 00502558 to 006026a3 has its CatchHandler @ 005023a4 */
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "malformed uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar2 = *pbVar15;
            uVar13 = (ulong)bVar2 & 0x7f;
            uVar7 = uVar13 << (uVar10 & 0x3f);
            if (uVar7 >> (uVar10 & 0x3f) != uVar13) goto LAB_0050254c;
            uVar11 = uVar7 | uVar11;
            uVar10 = uVar10 + 7;
            pbVar15 = pbVar15 + 1;
                    /* catch() { ... } // from try @ 005019d8 with catch @ 00501b24 */
            lVar12 = lVar12 + -1;
                    /* catch() { ... } // from try @ 005019b4 with catch @ 00501b28 */
          } while ((char)bVar2 < '\0');
                    /* catch() { ... } // from try @ 0050198c with catch @ 00501b2c
                       catch() { ... } // from try @ 005019f0 with catch @ 00501b2c */
          apbStack_6a8[0xc0] = (byte *)(uVar11 - lVar12);
          goto LAB_00501f14;
        case 0x10:
          uVar10 = 0;
          uVar11 = 0;
          do {
            if (pbVar15 == pbVar1) {
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "truncated uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 005026a4 with catch @ 005027b0 */
              abort();
            }
            if (0x3f < uVar10) {
LAB_005021cc:
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "malformed uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar2 = *pbVar15;
            uVar13 = (ulong)bVar2 & 0x7f;
            uVar7 = uVar13 << (uVar10 & 0x3f);
            if (uVar7 >> (uVar10 & 0x3f) != uVar13) goto LAB_005021cc;
            uVar11 = uVar7 | uVar11;
            uVar10 = uVar10 + 7;
            pbVar15 = pbVar15 + 1;
            pbVar22 = pbVar22 + 1;
          } while ((char)bVar2 < '\0');
          apbStack_6a8[0xc0] = pbVar22;
          if (0x5f < uVar11) {
                    /* catch() { ... } // from try @ 00501fa8 with catch @ 005020b4 */
            __ptr = "libunwind: malformed DW_CFA_expression DWARF unwind, reg too big\n";
                    /* catch() { ... } // from try @ 00501f94 with catch @ 005020bc */
            goto LAB_00502120;
          }
          if (*(char *)(param_6 + uVar11 * 4 + 7) == '\0') {
            pbVar21 = *(byte **)(param_6 + uVar11 * 4 + 6);
            apbStack_6a8[uVar11 * 2 + 1] = *(byte **)(param_6 + uVar11 * 4 + 8);
            apbStack_6a8[uVar11 * 2] = pbVar21;
            *(char *)(param_6 + uVar11 * 4 + 7) = '\x01';
          }
          lVar12 = 0;
          uVar10 = 0;
          uVar7 = 0;
          *(byte **)(param_6 + uVar11 * 4 + 8) = pbVar22;
          param_6[uVar11 * 4 + 6] = 5;
          do {
                    /* try { // try from 00501ed4 to 00601f03 has its CatchHandler @ 00501d94 */
            if (pbVar15 + lVar12 == pbVar1) {
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "truncated uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
                    /* catch() { ... } // from try @ 00501dec with catch @ 00501edc */
                    /* catch() { ... } // from try @ 00501e24 with catch @ 00501ee0 */
            if (0x3f < uVar10) {
LAB_00502664:
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "malformed uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pbVar21 = pbVar15 + lVar12;
            uVar13 = (ulong)*pbVar21 & 0x7f;
            uVar11 = uVar13 << (uVar10 & 0x3f);
            if (uVar11 >> (uVar10 & 0x3f) != uVar13) goto LAB_00502664;
            uVar7 = uVar11 | uVar7;
            uVar10 = uVar10 + 7;
                    /* try { // try from 00501f04 to 00601f6f has its CatchHandler @ 00501f04
                       catch() { ... } // from try @ 00501f04 with catch @ 00501f04
                       catch() { ... } // from try @ 00502068 with catch @ 00501f04 */
            lVar12 = lVar12 + 1;
          } while ((char)*pbVar21 < '\0');
LAB_00501f0c:
          apbStack_6a8[0xc0] = pbVar22 + lVar12 + uVar7;
          goto LAB_00501f14;
        case 0x11:
          uVar10 = 0;
          uVar11 = 0;
          pbVar21 = pbVar15;
          do {
            if (pbVar15 == pbVar1) {
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "truncated uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar10) {
LAB_0050231c:
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "malformed uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar2 = *pbVar15;
            uVar13 = (ulong)bVar2 & 0x7f;
            uVar7 = uVar13 << (uVar10 & 0x3f);
            if (uVar7 >> (uVar10 & 0x3f) != uVar13) goto LAB_0050231c;
            uVar11 = uVar7 | uVar11;
            uVar10 = uVar10 + 7;
            pbVar15 = pbVar15 + 1;
            pbVar21 = pbVar21 + 1;
          } while ((char)bVar2 < '\0');
                    /* catch() { ... } // from try @ 00501ed4 with catch @ 00501d94 */
          apbStack_6a8[0xc0] = pbVar21;
          if (uVar11 < 0x60) {
            lVar12 = 0;
            uVar10 = 0;
            uVar7 = 0;
            do {
              if (pbVar15 + lVar12 == pbVar1) {
                    /* try { // try from 00502bf8 to 00602c0b has its CatchHandler @ 00502ee8 */
                fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getSLEB128",
                        "truncated sleb128 expression");
                fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              bVar2 = pbVar15[lVar12];
              lVar12 = lVar12 + 1;
              uVar13 = uVar10 & 0x3f;
              uVar10 = uVar10 + 7;
              uVar7 = ((ulong)bVar2 & 0x7f) << uVar13 | uVar7;
            } while ((char)bVar2 < '\0');
            puVar9 = param_6 + uVar11 * 4;
                    /* try { // try from 00501dec to 00601df3 has its CatchHandler @ 00501edc */
            uVar13 = -1L << (uVar10 & 0x3f);
            pbVar15 = pbVar21 + lVar12;
            if (((int)uVar10 - 7U < 0x39 & bVar2 >> 6) == 0) {
              uVar13 = 0;
            }
            iVar3 = *(int *)((long)param_3 + 0x2c);
            apbStack_6a8[0xc0] = pbVar15;
            if (*(char *)(puVar9 + 7) == '\0') {
              pbVar21 = *(byte **)(puVar9 + 6);
              apbStack_6a8[uVar11 * 2 + 1] = *(byte **)(puVar9 + 8);
              apbStack_6a8[uVar11 * 2] = pbVar21;
              *(char *)(puVar9 + 7) = '\x01';
            }
                    /* try { // try from 00501e24 to 00601ed3 has its CatchHandler @ 00501ee0 */
            lVar12 = (uVar7 | uVar13) * (long)iVar3;
            goto LAB_00501e2c;
          }
                    /* catch() { ... } // from try @ 00501f70 with catch @ 005020c0 */
          __ptr = "libunwind: malformed DW_CFA_offset_extended_sf DWARF unwind, reg too big\n";
          __size = 0x49;
                    /* catch() { ... } // from try @ 00501fb4 with catch @ 005020d0 */
          goto LAB_0050218c;
        case 0x12:
          uVar10 = 0;
          uVar11 = 0;
          pbVar21 = pbVar15;
          do {
            if (pbVar15 == pbVar1) {
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "truncated uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar10) {
LAB_0050238c:
                    /* try { // try from 005023a4 to 00602517 has its CatchHandler @ 005023a4
                       catch() { ... } // from try @ 005023a4 with catch @ 005023a4
                       catch() { ... } // from try @ 00502558 with catch @ 005023a4
                       catch() { ... } // from try @ 005026e4 with catch @ 005023a4 */
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "malformed uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
                    /* try { // try from 00501318 to 00601333 has its CatchHandler @ 00501518 */
            bVar2 = *pbVar15;
            uVar13 = (ulong)bVar2 & 0x7f;
            uVar7 = uVar13 << (uVar10 & 0x3f);
            if (uVar7 >> (uVar10 & 0x3f) != uVar13) goto LAB_0050238c;
            uVar11 = uVar7 | uVar11;
            uVar10 = uVar10 + 7;
            pbVar15 = pbVar15 + 1;
            pbVar21 = pbVar21 + 1;
          } while ((char)bVar2 < '\0');
          lVar12 = 0;
          uVar10 = 0;
          uVar7 = 0;
          do {
            if (pbVar15 + lVar12 == pbVar1) {
              apbStack_6a8[0xc0] = pbVar21;
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getSLEB128",
                      "truncated sleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar2 = pbVar15[lVar12];
            lVar12 = lVar12 + 1;
            uVar13 = uVar10 & 0x3f;
            uVar10 = uVar10 + 7;
            uVar7 = ((ulong)bVar2 & 0x7f) << uVar13 | uVar7;
          } while ((char)bVar2 < '\0');
          apbStack_6a8[0xc0] = pbVar21 + lVar12;
          if (0x5f < uVar11) {
            __ptr = "libunwind: malformed DW_CFA_def_cfa_sf DWARF unwind, reg too big\n";
            goto LAB_00502120;
          }
          uVar8 = (uint)(-1L << (uVar10 & 0x3f));
          if (((int)uVar10 - 7U < 0x39 & bVar2 >> 6) == 0) {
            uVar8 = 0;
          }
          iVar3 = *(int *)((long)param_3 + 0x2c);
          *param_6 = (int)uVar11;
          param_6[1] = iVar3 * ((uint)uVar7 | uVar8);
          pbVar15 = pbVar21 + lVar12;
          break;
        case 0x13:
          uVar10 = 0;
          uVar11 = 0;
          pbVar21 = pbVar15;
          do {
            if (pbVar21 == pbVar1) {
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getSLEB128",
                      "truncated sleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar2 = *pbVar21;
            pbVar15 = pbVar15 + 1;
            uVar7 = uVar10 & 0x3f;
            uVar10 = uVar10 + 7;
            uVar11 = ((ulong)bVar2 & 0x7f) << uVar7 | uVar11;
            pbVar21 = pbVar21 + 1;
          } while ((char)bVar2 < '\0');
          apbStack_6a8[0xc0] = pbVar15;
          uVar8 = (uint)(-1L << (uVar10 & 0x3f));
          if (((int)uVar10 - 7U < 0x39 & bVar2 >> 6) == 0) {
            uVar8 = 0;
          }
          param_6[1] = *(int *)((long)param_3 + 0x2c) * ((uint)uVar11 | uVar8);
          break;
        case 0x14:
          uVar10 = 0;
          uVar11 = 0;
          pbVar21 = pbVar15;
          do {
            if (pbVar15 == pbVar1) {
                    /* try { // try from 005029c4 to 006029cf has its CatchHandler @ 00502f34 */
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "truncated uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar10) {
LAB_005023c4:
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "malformed uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar2 = *pbVar15;
            uVar13 = (ulong)bVar2 & 0x7f;
            uVar7 = uVar13 << (uVar10 & 0x3f);
            if (uVar7 >> (uVar10 & 0x3f) != uVar13) goto LAB_005023c4;
            uVar11 = uVar7 | uVar11;
            uVar10 = uVar10 + 7;
            pbVar15 = pbVar15 + 1;
                    /* try { // try from 00501f70 to 00601f7b has its CatchHandler @ 005020c0 */
            pbVar21 = pbVar21 + 1;
          } while ((char)bVar2 < '\0');
          apbStack_6a8[0xc0] = pbVar21;
          if (0x5f < uVar11) {
                    /* catch() { ... } // from try @ 00502020 with catch @ 005020e8 */
            fprintf((FILE *)0x566d10,
                    "libunwind: malformed DW_CFA_val_offset DWARF unwind, reg (%lu) out of range\n\n"
                   );
            goto LAB_00502194;
          }
          lVar12 = 0;
          uVar10 = 0;
          uVar7 = 0;
          do {
                    /* try { // try from 00501f94 to 00601f9f has its CatchHandler @ 005020bc */
            if (pbVar15 + lVar12 == pbVar1) {
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "truncated uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar10) {
LAB_0050262c:
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "malformed uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pbVar22 = pbVar15 + lVar12;
                    /* try { // try from 00501fa8 to 00601fb3 has its CatchHandler @ 005020b4 */
            uVar14 = (ulong)*pbVar22 & 0x7f;
            uVar13 = uVar14 << (uVar10 & 0x3f);
                    /* try { // try from 00501fb4 to 00601fe7 has its CatchHandler @ 005020d0 */
            if (uVar13 >> (uVar10 & 0x3f) != uVar14) goto LAB_0050262c;
            uVar7 = uVar13 | uVar7;
            uVar10 = uVar10 + 7;
            lVar12 = lVar12 + 1;
          } while ((char)*pbVar22 < '\0');
          iVar3 = *(int *)((long)param_3 + 0x2c);
          apbStack_6a8[0xc0] = pbVar21 + lVar12;
          if (*(char *)(param_6 + uVar11 * 4 + 7) == '\0') {
            pbVar22 = *(byte **)(param_6 + uVar11 * 4 + 6);
            apbStack_6a8[uVar11 * 2 + 1] = *(byte **)(param_6 + uVar11 * 4 + 8);
            apbStack_6a8[uVar11 * 2] = pbVar22;
            *(char *)(param_6 + uVar11 * 4 + 7) = '\x01';
          }
          param_6[uVar11 * 4 + 6] = 3;
          *(ulong *)(param_6 + uVar11 * 4 + 8) = uVar7 * (long)iVar3;
          pbVar15 = pbVar21 + lVar12;
          break;
        case 0x15:
          uVar10 = 0;
          uVar11 = 0;
          pbVar21 = pbVar15;
          do {
            if (pbVar15 == pbVar1) {
                    /* catch() { ... } // from try @ 00502518 with catch @ 005027b4 */
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "truncated uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar10) {
LAB_00502434:
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "malformed uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar2 = *pbVar15;
                    /* try { // try from 005013dc to 006013ef has its CatchHandler @ 00501510 */
            uVar13 = (ulong)bVar2 & 0x7f;
            uVar7 = uVar13 << (uVar10 & 0x3f);
            if (uVar7 >> (uVar10 & 0x3f) != uVar13) goto LAB_00502434;
            uVar11 = uVar7 | uVar11;
            uVar10 = uVar10 + 7;
            pbVar15 = pbVar15 + 1;
            pbVar21 = pbVar21 + 1;
          } while ((char)bVar2 < '\0');
                    /* try { // try from 00501408 to 00601417 has its CatchHandler @ 00501514 */
          apbStack_6a8[0xc0] = pbVar21;
          if (uVar11 < 0x60) {
            lVar12 = 0;
            uVar10 = 0;
            uVar7 = 0;
            do {
              if (pbVar15 + lVar12 == pbVar1) {
                    /* try { // try from 00502c18 to 00602c33 has its CatchHandler @ 00502ee4 */
                fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getSLEB128",
                        "truncated sleb128 expression");
                    /* try { // try from 00502c44 to 00602c53 has its CatchHandler @ 00502eac */
                fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              bVar2 = pbVar15[lVar12];
              lVar12 = lVar12 + 1;
              uVar13 = uVar10 & 0x3f;
              uVar10 = uVar10 + 7;
                    /* try { // try from 0050143c to 0060144f has its CatchHandler @ 0050150c */
              uVar7 = ((ulong)bVar2 & 0x7f) << uVar13 | uVar7;
            } while ((char)bVar2 < '\0');
            puVar9 = param_6 + uVar11 * 4;
            uVar13 = -1L << (uVar10 & 0x3f);
            pbVar15 = pbVar21 + lVar12;
                    /* try { // try from 00501468 to 0060147b has its CatchHandler @ 00501508 */
            if (((int)uVar10 - 7U < 0x39 & bVar2 >> 6) == 0) {
              uVar13 = 0;
            }
            iVar3 = *(int *)((long)param_3 + 0x2c);
            apbStack_6a8[0xc0] = pbVar15;
            if (*(char *)(puVar9 + 7) == '\0') {
                    /* try { // try from 0050147c to 0060154f has its CatchHandler @ 0050107c */
              pbVar21 = *(byte **)(puVar9 + 6);
              apbStack_6a8[uVar11 * 2 + 1] = *(byte **)(puVar9 + 8);
              apbStack_6a8[uVar11 * 2] = pbVar21;
              *(char *)(puVar9 + 7) = '\x01';
            }
            uVar6 = 3;
            lVar12 = (uVar7 | uVar13) * (long)iVar3;
            goto LAB_00501e30;
          }
          __ptr = "libunwind: malformed DW_CFA_val_offset_sf DWARF unwind, reg too big\n";
          __size = 0x44;
          goto LAB_0050218c;
        case 0x16:
          uVar10 = 0;
          uVar11 = 0;
          do {
            if (pbVar15 == pbVar1) {
                    /* try { // try from 00502a7c to 00602a87 has its CatchHandler @ 00502f58 */
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "truncated uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00502a88 to 00602b6f has its CatchHandler @ 00502848 */
              abort();
            }
            if (0x3f < uVar10) {
LAB_005023fc:
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "malformed uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar2 = *pbVar15;
            uVar13 = (ulong)bVar2 & 0x7f;
            uVar7 = uVar13 << (uVar10 & 0x3f);
            if (uVar7 >> (uVar10 & 0x3f) != uVar13) goto LAB_005023fc;
            uVar11 = uVar7 | uVar11;
            uVar10 = uVar10 + 7;
            pbVar15 = pbVar15 + 1;
            pbVar22 = pbVar22 + 1;
          } while ((char)bVar2 < '\0');
          apbStack_6a8[0xc0] = pbVar22;
          if (uVar11 < 0x60) {
            if (*(char *)(param_6 + uVar11 * 4 + 7) == '\0') {
              pbVar21 = *(byte **)(param_6 + uVar11 * 4 + 6);
              apbStack_6a8[uVar11 * 2 + 1] = *(byte **)(param_6 + uVar11 * 4 + 8);
              apbStack_6a8[uVar11 * 2] = pbVar21;
              *(char *)(param_6 + uVar11 * 4 + 7) = '\x01';
            }
            lVar12 = 0;
            uVar10 = 0;
            uVar7 = 0;
            *(byte **)(param_6 + uVar11 * 4 + 8) = pbVar22;
            param_6[uVar11 * 4 + 6] = 6;
            do {
              if (pbVar15 + lVar12 == pbVar1) {
                    /* try { // try from 00502c64 to 00602c6b has its CatchHandler @ 00502e74 */
                fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                        "truncated uleb128 expression");
                fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (0x3f < uVar10) {
LAB_005026d4:
                    /* try { // try from 005026e4 to 006027eb has its CatchHandler @ 005023a4 */
                fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                        "malformed uleb128 expression");
                fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              pbVar21 = pbVar15 + lVar12;
              uVar13 = (ulong)*pbVar21 & 0x7f;
              uVar11 = uVar13 << (uVar10 & 0x3f);
              if (uVar11 >> (uVar10 & 0x3f) != uVar13) goto LAB_005026d4;
              uVar7 = uVar11 | uVar7;
              uVar10 = uVar10 + 7;
              lVar12 = lVar12 + 1;
            } while ((char)*pbVar21 < '\0');
            goto LAB_00501f0c;
          }
          __ptr = "libunwind: malformed DW_CFA_val_expression DWARF unwind, reg too big\n";
          __size = 0x45;
          goto LAB_0050218c;
        default:
          uVar10 = (ulong)bVar2 & 0x3f;
          bVar2 = bVar2 & 0xc0;
          if (bVar2 == 0x40) {
            uVar16 = uVar16 + (uint)((int)param_3[5] * (int)uVar10);
          }
          else if (bVar2 == 0xc0) {
            if (*(char *)(param_6 + uVar10 * 4 + 7) != '\0') {
                    /* try { // try from 00502020 to 00602067 has its CatchHandler @ 005020e8 */
              pbVar21 = apbStack_6a8[uVar10 * 2];
              *(byte **)(param_6 + uVar10 * 4 + 8) = apbStack_6a8[uVar10 * 2 + 1];
              *(byte **)(param_6 + uVar10 * 4 + 6) = pbVar21;
            }
          }
          else {
            if (bVar2 != 0x80) goto LAB_00502194;
            uVar11 = 0;
            uVar7 = 0;
                    /* try { // try from 00501c44 to 00601c6f has its CatchHandler @ 00501cb8 */
            pbVar21 = pbVar15;
            do {
              if (pbVar15 == pbVar1) {
                    /* try { // try from 00502d68 to 00602d6f has its CatchHandler @ 00502f10 */
                fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                        "truncated uleb128 expression");
                    /* try { // try from 00502d94 to 00602da7 has its CatchHandler @ 00502e70 */
                fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (0x3f < uVar11) {
LAB_00502d2c:
                fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                        "malformed uleb128 expression");
                fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              bVar2 = *pbVar15;
              uVar14 = (ulong)bVar2 & 0x7f;
              uVar13 = uVar14 << (uVar11 & 0x3f);
              if (uVar13 >> (uVar11 & 0x3f) != uVar14) goto LAB_00502d2c;
                    /* try { // try from 00501c70 to 00601cd7 has its CatchHandler @ 00501bb8 */
              uVar7 = uVar13 | uVar7;
              uVar11 = uVar11 + 7;
              pbVar15 = pbVar15 + 1;
              pbVar21 = pbVar21 + 1;
            } while ((char)bVar2 < '\0');
            iVar3 = *(int *)((long)param_3 + 0x2c);
            apbStack_6a8[0xc0] = pbVar21;
            if (*(char *)(param_6 + uVar10 * 4 + 7) == '\0') {
              pbVar22 = *(byte **)(param_6 + uVar10 * 4 + 6);
              apbStack_6a8[uVar10 * 2 + 1] = *(byte **)(param_6 + uVar10 * 4 + 8);
              apbStack_6a8[uVar10 * 2] = pbVar22;
              *(char *)(param_6 + uVar10 * 4 + 7) = '\x01';
            }
                    /* catch() { ... } // from try @ 00501c44 with catch @ 00501cb8 */
            param_6[uVar10 * 4 + 6] = 2;
            *(ulong *)(param_6 + uVar10 * 4 + 8) = uVar7 * (long)iVar3;
            pbVar15 = pbVar21;
          }
          break;
        case 0x2d:
          if (local_6c4 == 4) {
            if (*(char *)(param_6 + 0x8f) == '\0') {
              pbVar21 = (byte *)*puStack_6e0;
              local_6e8[1] = (byte *)puStack_6e0[1];
              *local_6e8 = pbVar21;
              *(undefined1 *)(param_6 + 0x8f) = 1;
            }
            *(ulong *)(param_6 + 0x90) = *(ulong *)(param_6 + 0x90) ^ 1;
          }
          break;
        case 0x2e:
          uVar10 = 0;
          uVar11 = 0;
          pbVar21 = pbVar15;
          do {
            if (pbVar15 == pbVar1) {
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "truncated uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar10) {
LAB_00502514:
                    /* try { // try from 00502518 to 00602557 has its CatchHandler @ 005027b4 */
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "malformed uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar2 = *pbVar15;
            uVar13 = (ulong)bVar2 & 0x7f;
            uVar7 = uVar13 << (uVar10 & 0x3f);
            if (uVar7 >> (uVar10 & 0x3f) != uVar13) goto LAB_00502514;
            uVar11 = uVar7 | uVar11;
            uVar10 = uVar10 + 7;
            pbVar15 = pbVar15 + 1;
            pbVar21 = pbVar21 + 1;
          } while ((char)bVar2 < '\0');
          apbStack_6a8[0xc0] = pbVar21;
          param_6[4] = (int)uVar11;
          pbVar15 = pbVar21;
                    /* try { // try from 0050198c to 00601997 has its CatchHandler @ 00501b2c */
          break;
        case 0x2f:
          uVar10 = 0;
          uVar11 = 0;
                    /* catch() { ... } // from try @ 00501468 with catch @ 00501508 */
          pbVar21 = pbVar15;
          do {
                    /* catch() { ... } // from try @ 0050143c with catch @ 0050150c */
                    /* catch() { ... } // from try @ 005013dc with catch @ 00501510 */
            if (pbVar15 == pbVar1) {
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "truncated uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
                    /* catch() { ... } // from try @ 00501408 with catch @ 00501514 */
                    /* catch() { ... } // from try @ 00501318 with catch @ 00501518 */
            if (0x3f < uVar10) {
LAB_005024dc:
              fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                      "malformed uleb128 expression");
              fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar2 = *pbVar15;
            uVar13 = (ulong)bVar2 & 0x7f;
            uVar7 = uVar13 << (uVar10 & 0x3f);
                    /* catch() { ... } // from try @ 005012b8 with catch @ 00501530 */
            if (uVar7 >> (uVar10 & 0x3f) != uVar13) goto LAB_005024dc;
                    /* catch() { ... } // from try @ 0050119c with catch @ 00501534
                       catch() { ... } // from try @ 00501260 with catch @ 00501534 */
            uVar11 = uVar7 | uVar11;
            uVar10 = uVar10 + 7;
            pbVar15 = pbVar15 + 1;
            pbVar21 = pbVar21 + 1;
          } while ((char)bVar2 < '\0');
          apbStack_6a8[0xc0] = pbVar21;
          if (uVar11 < 0x60) {
            lVar12 = 0;
            uVar10 = 0;
            uVar7 = 0;
            do {
              if (pbVar15 + lVar12 == pbVar1) {
                    /* try { // try from 00502c84 to 00602cab has its CatchHandler @ 00502e6c */
                    /* try { // try from 00502cac to 00602d67 has its CatchHandler @ 00502848 */
                fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                        "truncated uleb128 expression");
                fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (0x3f < uVar10) {
LAB_0050269c:
                    /* try { // try from 005026a4 to 006026e3 has its CatchHandler @ 005027b0 */
                fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                        "malformed uleb128 expression");
                fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              pbVar22 = pbVar15 + lVar12;
              uVar14 = (ulong)*pbVar22 & 0x7f;
              uVar13 = uVar14 << (uVar10 & 0x3f);
              if (uVar13 >> (uVar10 & 0x3f) != uVar14) goto LAB_0050269c;
              uVar7 = uVar13 | uVar7;
              uVar10 = uVar10 + 7;
              lVar12 = lVar12 + 1;
            } while ((char)*pbVar22 < '\0');
            puVar9 = param_6 + uVar11 * 4;
            pbVar15 = pbVar21 + lVar12;
            iVar3 = *(int *)((long)param_3 + 0x2c);
            apbStack_6a8[0xc0] = pbVar15;
            if (*(char *)(puVar9 + 7) == '\0') {
              pbVar21 = *(byte **)(puVar9 + 6);
              apbStack_6a8[uVar11 * 2 + 1] = *(byte **)(puVar9 + 8);
              apbStack_6a8[uVar11 * 2] = pbVar21;
              *(char *)(puVar9 + 7) = '\x01';
            }
            lVar12 = -(uVar7 * (long)iVar3);
            goto LAB_00501e2c;
          }
          __ptr = 
          "libunwind: malformed DW_CFA_GNU_negative_offset_extended DWARF unwind, reg too big\n";
          __size = 0x53;
LAB_0050218c:
          fwrite(__ptr,__size,1,(FILE *)0x566d10);
LAB_00502194:
          uVar5 = 0;
          goto LAB_00502198;
        }
      } while ((pbVar15 < pbVar1) && (pbVar21 = pbVar15, uVar16 < uVar17));
    }
    lVar18 = lVar18 + 1;
  } while (lVar18 != 2);
  uVar5 = 1;
LAB_00502198:
  if (*(long *)(local_6d8 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 00502da0  FUN_00502da0  size=224

long FUN_00502da0(undefined8 param_1,uint *param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  
  uVar1 = *param_2;
  if ((int)uVar1 < 0x1d) {
    if (uVar1 != 0xfffffffe) {
      if (uVar1 != 0xffffffff) {
        if (uVar1 == 0) {
          lVar2 = FUN_0050339c(*(undefined8 *)(param_2 + 2),param_1,param_3,0);
          return lVar2;
        }
        goto switchD_00502dd0_caseD_21;
      }
      goto switchD_00502dd0_caseD_20;
    }
switchD_00502dd0_caseD_1f:
    plVar3 = (long *)(param_3 + 0xf8);
  }
  else {
                    /* try { // try from 00502dc4 to 00602dd7 has its CatchHandler @ 00502e68 */
    switch(uVar1) {
    case 0x1d:
      plVar3 = (long *)(param_3 + 0xe8);
                    /* try { // try from 00502dd8 to 00602f7b has its CatchHandler @ 00502848 */
      break;
    case 0x1e:
      plVar3 = (long *)(param_3 + 0xf0);
      break;
    case 0x1f:
      goto switchD_00502dd0_caseD_1f;
    case 0x20:
switchD_00502dd0_caseD_20:
      plVar3 = (long *)(param_3 + 0x100);
      break;
    default:
switchD_00502dd0_caseD_21:
      if (0x1c < uVar1) {
                    /* catch() { ... } // from try @ 00502dc4 with catch @ 00502e68 */
                    /* catch() { ... } // from try @ 00502c84 with catch @ 00502e6c */
                    /* catch() { ... } // from try @ 00502d94 with catch @ 00502e70 */
        fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getRegister","unsupported arm64 register");
                    /* catch() { ... } // from try @ 00502c64 with catch @ 00502e74 */
        fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      plVar3 = (long *)(param_3 + (ulong)uVar1 * 8);
      break;
    case 0x22:
      plVar3 = (long *)(param_3 + 0x108);
    }
  }
  return *plVar3 + (long)(int)param_2[1];
}


// ==== 00502e80  FUN_00502e80  size=128

undefined1  [16] FUN_00502e80(undefined8 param_1,undefined8 param_2,long param_3,int *param_4)

{
  ulong *puVar1;
  undefined1 auVar2 [16];
  
  if (*param_4 == 5) {
                    /* catch() { ... } // from try @ 00502c44 with catch @ 00502eac */
    puVar1 = (ulong *)FUN_0050339c(*(undefined8 *)(param_4 + 2),param_1,param_2,param_3);
  }
  else {
    if (*param_4 != 2) {
                    /* catch() { ... } // from try @ 00502c18 with catch @ 00502ee4 */
                    /* catch() { ... } // from try @ 00502bf8 with catch @ 00502ee8 */
      fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getSavedFloatRegister",
              "unsupported restore location for float register");
      fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar1 = (ulong *)(*(long *)(param_4 + 2) + param_3);
  }
  auVar2._0_8_ = *puVar1;
  auVar2._8_8_ = 0;
  return auVar2;
}


// ==== 00502f00  FUN_00502f00  size=344

undefined8 FUN_00502f00(undefined8 param_1,long param_2,long param_3,undefined4 *param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  uint uVar3;
  
                    /* catch() { ... } // from try @ 00502ba0 with catch @ 00502f0c */
                    /* catch() { ... } // from try @ 00502d68 with catch @ 00502f10 */
                    /* catch() { ... } // from try @ 00502b8c with catch @ 00502f14 */
                    /* catch() { ... } // from try @ 00502a3c with catch @ 00502f18 */
                    /* catch() { ... } // from try @ 00502a18 with catch @ 00502f1c */
                    /* catch() { ... } // from try @ 005029e8 with catch @ 00502f20 */
  uVar1 = 0;
                    /* catch() { ... } // from try @ 005029c4 with catch @ 00502f34 */
                    /* catch() { ... } // from try @ 00502b70 with catch @ 00502f38 */
  switch(*param_4) {
  case 1:
    break;
  case 2:
    uVar1 = *(undefined8 *)(*(long *)(param_4 + 2) + param_3);
    break;
  default:
                    /* try { // try from 00503000 to 0060300b has its CatchHandler @ 00503394 */
    fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getSavedRegister",
            "unsupported restore location for register");
    fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
    abort();
  case 4:
    uVar3 = (uint)*(ulong *)(param_4 + 2);
                    /* catch() { ... } // from try @ 00502944 with catch @ 00502f50 */
                    /* catch() { ... } // from try @ 005028fc with catch @ 00502f54 */
                    /* catch() { ... } // from try @ 00502958 with catch @ 00502f58
                       catch() { ... } // from try @ 00502a7c with catch @ 00502f58 */
    switch(uVar3) {
    case 0x1d:
      puVar2 = (undefined8 *)(param_2 + 0xe8);
      break;
    case 0x1e:
      puVar2 = (undefined8 *)(param_2 + 0xf0);
      break;
    case 0x20:
switchD_00502f6c_caseD_20:
      puVar2 = (undefined8 *)(param_2 + 0x100);
      break;
    case 0x21:
switchD_00502f6c_caseD_21:
      if (0x1c < uVar3) {
        fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getRegister","unsupported arm64 register");
        fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      puVar2 = (undefined8 *)(param_2 + (*(ulong *)(param_4 + 2) & 0xffffffff) * 8);
      break;
    case 0x22:
      puVar2 = (undefined8 *)(param_2 + 0x108);
      break;
    default:
      if (uVar3 != 0xfffffffe) {
        if (uVar3 != 0xffffffff) goto switchD_00502f6c_caseD_21;
        goto switchD_00502f6c_caseD_20;
      }
    case 0x1f:
      puVar2 = (undefined8 *)(param_2 + 0xf8);
    }
    uVar1 = *puVar2;
    break;
  case 5:
                    /* catch() { ... } // from try @ 00503354 with catch @ 00502f7c */
    puVar2 = (undefined8 *)FUN_0050339c(*(undefined8 *)(param_4 + 2),param_1,param_2,param_3);
    uVar1 = *puVar2;
    break;
  case 6:
    uVar1 = FUN_0050339c(*(undefined8 *)(param_4 + 2),param_1,param_2,param_3);
    return uVar1;
  }
  return uVar1;
}


// ==== 00503058  FUN_00503058  size=836

long * FUN_00503058(undefined8 param_1,long *param_2,uint *param_3,uint param_4,long param_5)

{
  byte bVar1;
  uint uVar2;
  long *plVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
                    /* try { // try from 00503064 to 0060306f has its CatchHandler @ 0050337c */
  if (0xc < (param_4 & 0xf)) {
switchD_00503080_caseD_5:
                    /* catch() { ... } // from try @ 00503340 with catch @ 0050336c */
                    /* catch() { ... } // from try @ 00503268 with catch @ 00503370 */
                    /* catch() { ... } // from try @ 005031f4 with catch @ 00503374 */
                    /* catch() { ... } // from try @ 0050310c with catch @ 00503378 */
                    /* catch() { ... } // from try @ 00503064 with catch @ 0050337c */
    fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getEncodedP","unknown pointer encoding");
                    /* catch() { ... } // from try @ 00503000 with catch @ 00503394 */
    fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar4 = (uint *)*param_2;
  switch(param_4 & 0xf) {
  case 0:
  case 4:
  case 0xc:
    puVar5 = puVar4 + 2;
    plVar3 = *(long **)puVar4;
    break;
  case 1:
    uVar8 = 0;
    plVar3 = (long *)0x0;
    puVar5 = puVar4;
    do {
      if (puVar5 == param_3) {
                    /* try { // try from 005031f4 to 00603207 has its CatchHandler @ 00503374 */
        fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression")
        ;
        fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (0x3f < uVar8) {
LAB_005031a4:
        fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression")
        ;
        fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar2 = *puVar5;
      uVar9 = (ulong)(byte)uVar2 & 0x7f;
      uVar7 = uVar9 << (uVar8 & 0x3f);
      if (uVar7 >> (uVar8 & 0x3f) != uVar9) goto LAB_005031a4;
      plVar3 = (long *)(uVar7 | (ulong)plVar3);
      uVar8 = uVar8 + 7;
      puVar5 = (uint *)((long)puVar5 + 1);
    } while ((char)(byte)uVar2 < '\0');
    break;
  case 2:
    puVar5 = (uint *)((long)puVar4 + 2);
    plVar3 = (long *)(ulong)(ushort)*puVar4;
    break;
  case 3:
    puVar5 = puVar4 + 1;
    plVar3 = (long *)(ulong)*puVar4;
    break;
  default:
    goto switchD_00503080_caseD_5;
  case 9:
    uVar8 = 0;
                    /* try { // try from 0050310c to 006031d3 has its CatchHandler @ 00503378 */
    uVar7 = 0;
    puVar6 = puVar4;
    do {
      if (puVar6 == param_3) {
        fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression")
        ;
        fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      puVar5 = (uint *)((long)puVar6 + 1);
      bVar1 = (byte)*puVar6;
      uVar9 = uVar8 & 0x3f;
      uVar8 = uVar8 + 7;
      uVar7 = ((ulong)bVar1 & 0x7f) << uVar9 | uVar7;
      puVar6 = puVar5;
    } while ((char)bVar1 < '\0');
    uVar9 = -1L << (uVar8 & 0x3f);
    if (((int)uVar8 - 7U < 0x39 & bVar1 >> 6) == 0) {
      uVar9 = 0;
    }
    plVar3 = (long *)(uVar7 | uVar9);
    break;
  case 10:
    puVar5 = (uint *)((long)puVar4 + 2);
    plVar3 = (long *)(long)(short)*puVar4;
    break;
  case 0xb:
    puVar5 = puVar4 + 1;
    plVar3 = (long *)(long)(int)*puVar4;
  }
  *param_2 = (long)puVar5;
  switch((param_4 & 0xff) >> 4 & 7) {
  case 0:
    goto switchD_0050317c_caseD_0;
  case 1:
    plVar3 = (long *)((long)plVar3 + (long)puVar4);
switchD_0050317c_caseD_0:
    if ((param_4 >> 7 & 1) != 0) {
LAB_00503188:
      plVar3 = (long *)*plVar3;
    }
    return plVar3;
  case 2:
    fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getEncodedP",
            "DW_EH_PE_textrel pointer encoding not supported");
    fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
    abort();
  case 3:
    if (param_5 == 0) {
                    /* try { // try from 00503340 to 00603353 has its CatchHandler @ 0050336c */
                    /* try { // try from 00503354 to 006033af has its CatchHandler @ 00502f7c */
      fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getEncodedP",
              "DW_EH_PE_datarel is invalid with a datarelBase of 0");
      fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    plVar3 = (long *)((long)plVar3 + param_5);
    if ((param_4 >> 7 & 1) == 0) {
      return plVar3;
    }
    goto LAB_00503188;
  case 4:
    fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getEncodedP",
            "DW_EH_PE_funcrel pointer encoding not supported");
    fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
    abort();
  case 5:
    fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getEncodedP",
            "DW_EH_PE_aligned pointer encoding not supported");
    fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
    abort();
  default:
                    /* try { // try from 00503268 to 0060331f has its CatchHandler @ 00503370 */
    fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getEncodedP","unknown pointer encoding");
    fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
    abort();
  }
}


// ==== 0050339c  FUN_0050339c  size=3040

ulong FUN_0050339c(byte *param_1,undefined8 param_2,long param_3,ulong param_4)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong *puVar5;
  byte bVar6;
  byte bVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  ulong *puVar11;
  ulong uVar12;
  byte *pbVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong *puVar18;
  byte *pbVar19;
  ulong *puVar20;
  byte *pbVar21;
  undefined1 auVar22 [16];
  ulong local_338 [99];
  
  uVar14 = 0;
  uVar12 = 0;
                    /* try { // try from 005033b0 to 00603477 has its CatchHandler @ 005033b0
                       catch() { ... } // from try @ 005033b0 with catch @ 005033b0
                       catch() { ... } // from try @ 00503528 with catch @ 005033b0
                       catch() { ... } // from try @ 005036b0 with catch @ 005033b0 */
  pbVar21 = param_1 + 0x14;
  lVar15 = -(long)param_1;
  do {
    if (param_1 == pbVar21) {
      fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
      fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0x3f < uVar14) {
LAB_00503b54:
      fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
      fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    bVar7 = *param_1;
    uVar17 = (ulong)bVar7 & 0x7f;
    uVar16 = uVar17 << (uVar14 & 0x3f);
    if (uVar16 >> (uVar14 & 0x3f) != uVar17) goto LAB_00503b54;
    uVar12 = uVar16 | uVar12;
    uVar14 = uVar14 + 7;
    param_1 = param_1 + 1;
    lVar15 = lVar15 + -1;
  } while ((char)bVar7 < '\0');
  pbVar21 = (byte *)-lVar15;
  pbVar13 = (byte *)(uVar12 - lVar15);
  local_338[0] = param_4;
  if (pbVar21 < pbVar13) {
    puVar1 = (ulong *)(param_3 + 0xf0);
    puVar2 = (ulong *)(param_3 + 0xe8);
    puVar3 = (ulong *)(param_3 + 0x108);
    puVar4 = (ulong *)(param_3 + 0xf8);
    puVar5 = (ulong *)(param_3 + 0x100);
    puVar18 = local_338;
    do {
      pbVar19 = pbVar21 + 1;
      bVar7 = *pbVar21;
      uVar9 = (uint)bVar7;
      if (0x91 < uVar9 - 3) {
switchD_0050344c_caseD_4:
        fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","evaluateExpression",
                "DWARF opcode not implemented");
        fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar10 = (uint)bVar7;
      puVar11 = puVar18;
      switch(uVar9) {
      case 3:
      case 0xe:
      case 0xf:
        uVar14 = *(ulong *)(pbVar21 + 1);
        pbVar21 = pbVar21 + 9;
        goto LAB_00503778;
      case 4:
      case 5:
      case 7:
        goto switchD_0050344c_caseD_4;
      case 6:
        uVar12 = *(ulong *)*puVar18;
        goto LAB_005038b8;
      case 8:
        uVar14 = (ulong)pbVar21[1];
        goto LAB_00503774;
      case 9:
        uVar14 = (ulong)(char)pbVar21[1];
        goto LAB_00503774;
      case 10:
                    /* try { // try from 00503688 to 006036af has its CatchHandler @ 005036e8 */
        uVar14 = (ulong)*(ushort *)(pbVar21 + 1);
        goto LAB_00503694;
      case 0xb:
        uVar14 = (ulong)*(short *)(pbVar21 + 1);
LAB_00503694:
        pbVar21 = pbVar21 + 3;
        goto LAB_00503778;
      case 0xc:
        uVar14 = (ulong)*(uint *)(pbVar21 + 1);
        goto LAB_005036a8;
      case 0xd:
        uVar14 = (ulong)*(int *)(pbVar21 + 1);
LAB_005036a8:
        pbVar21 = pbVar21 + 5;
        goto LAB_00503778;
      case 0x10:
                    /* try { // try from 005036b0 to 00603717 has its CatchHandler @ 005033b0 */
        uVar12 = 0;
        uVar14 = 0;
        pbVar21 = pbVar19;
        do {
          if (pbVar19 == pbVar13) {
            fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                    "truncated uleb128 expression");
            fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (0x3f < uVar12) {
LAB_00503bfc:
            fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                    "malformed uleb128 expression");
            fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar7 = *pbVar19;
          uVar17 = (ulong)bVar7 & 0x7f;
          uVar16 = uVar17 << (uVar12 & 0x3f);
          if (uVar16 >> (uVar12 & 0x3f) != uVar17) goto LAB_00503bfc;
          uVar14 = uVar16 | uVar14;
                    /* catch() { ... } // from try @ 00503688 with catch @ 005036e8 */
          uVar12 = uVar12 + 7;
                    /* catch() { ... } // from try @ 00503658 with catch @ 005036ec */
          pbVar19 = pbVar19 + 1;
                    /* catch() { ... } // from try @ 00503638 with catch @ 005036f0 */
          pbVar21 = pbVar21 + 1;
        } while ((char)bVar7 < '\0');
        goto LAB_00503554;
      case 0x11:
        uVar12 = 0;
                    /* catch() { ... } // from try @ 00503478 with catch @ 00503700
                       catch() { ... } // from try @ 005034ec with catch @ 00503700 */
        uVar14 = 0;
                    /* catch() { ... } // from try @ 005034c0 with catch @ 00503704 */
        pbVar21 = pbVar19;
        do {
          if (pbVar19 == pbVar13) {
            fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getSLEB128",
                    "truncated sleb128 expression");
            fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar7 = *pbVar19;
          pbVar21 = pbVar21 + 1;
          uVar16 = uVar12 & 0x3f;
          uVar12 = uVar12 + 7;
          uVar14 = ((ulong)bVar7 & 0x7f) << uVar16 | uVar14;
          pbVar19 = pbVar19 + 1;
        } while ((char)bVar7 < '\0');
        uVar16 = -1L << (uVar12 & 0x3f);
        if (((int)uVar12 - 7U < 0x39 & bVar7 >> 6) == 0) {
          uVar16 = 0;
        }
        uVar14 = uVar14 | uVar16;
        goto LAB_00503554;
      case 0x12:
        uVar14 = *puVar18;
        pbVar21 = pbVar19;
        goto LAB_00503554;
      case 0x13:
        puVar11 = puVar18 + -1;
        pbVar21 = pbVar19;
        goto LAB_00503558;
      case 0x14:
        uVar14 = puVar18[-1];
        pbVar21 = pbVar19;
        goto LAB_00503554;
      case 0x15:
        uVar14 = puVar18[-(ulong)pbVar21[1]];
LAB_00503774:
        pbVar21 = pbVar21 + 2;
LAB_00503778:
        puVar18[1] = uVar14;
        puVar11 = puVar18 + 1;
        goto LAB_00503558;
      case 0x16:
        auVar22 = NEON_ext(*(undefined1 (*) [16])(puVar18 + -1),*(undefined1 (*) [16])(puVar18 + -1)
                           ,8,1);
        *puVar18 = auVar22._8_8_;
        puVar18[-1] = auVar22._0_8_;
        pbVar21 = pbVar19;
                    /* try { // try from 0050378c to 006037c3 has its CatchHandler @ 0050378c
                       catch() { ... } // from try @ 0050378c with catch @ 0050378c
                       catch() { ... } // from try @ 00503830 with catch @ 0050378c
                       catch() { ... } // from try @ 0050388c with catch @ 0050378c */
        goto LAB_00503558;
      case 0x17:
        uVar14 = *puVar18;
        *puVar18 = SUB168(*(undefined1 (*) [16])(puVar18 + -2),8);
        puVar18[-1] = SUB168(*(undefined1 (*) [16])(puVar18 + -2),0);
        puVar18[-2] = uVar14;
        pbVar21 = pbVar19;
        goto LAB_00503558;
      case 0x18:
        puVar18[-1] = *(ulong *)*puVar18;
        puVar11 = puVar18 + -1;
        pbVar21 = pbVar19;
        goto LAB_00503558;
      case 0x19:
        uVar12 = *puVar18;
        pbVar21 = pbVar19;
        if ((long)uVar12 < 0) goto LAB_0050382c;
        goto LAB_00503558;
      case 0x1a:
                    /* try { // try from 005037c4 to 006037cb has its CatchHandler @ 005038d4 */
        uVar14 = puVar18[-1] & *puVar18;
        break;
      case 0x1b:
        uVar14 = 0;
        if (*puVar18 != 0) {
          uVar14 = (long)puVar18[-1] / (long)*puVar18;
        }
        break;
      case 0x1c:
        uVar14 = puVar18[-1] - *puVar18;
        break;
      case 0x1d:
        uVar14 = *puVar18;
        lVar15 = 0;
        if (uVar14 != 0) {
          lVar15 = (long)puVar18[-1] / (long)uVar14;
        }
                    /* try { // try from 0050380c to 0060381b has its CatchHandler @ 005038d0 */
        uVar14 = puVar18[-1] - lVar15 * uVar14;
        break;
      case 0x1e:
                    /* try { // try from 00503820 to 0060382f has its CatchHandler @ 005038dc */
        uVar14 = puVar18[-1] * *puVar18;
        break;
      case 0x1f:
        uVar12 = *puVar18;
LAB_0050382c:
        uVar12 = -uVar12;
                    /* try { // try from 00503830 to 00603877 has its CatchHandler @ 0050378c */
        goto LAB_005038b8;
      case 0x20:
        uVar12 = ~*puVar18;
        goto LAB_005038b8;
      case 0x21:
        uVar14 = puVar18[-1] | *puVar18;
        break;
      case 0x22:
        uVar14 = puVar18[-1] + *puVar18;
        break;
      case 0x23:
        uVar14 = 0;
        uVar12 = 0;
        pbVar21 = pbVar19;
        do {
                    /* try { // try from 00503878 to 0060388b has its CatchHandler @ 005038d8 */
          if (pbVar19 == pbVar13) {
            fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                    "truncated uleb128 expression");
            fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (0x3f < uVar14) {
LAB_00503c34:
            fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                    "malformed uleb128 expression");
            fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar7 = *pbVar19;
          uVar17 = (ulong)bVar7 & 0x7f;
                    /* try { // try from 0050388c to 006038ef has its CatchHandler @ 0050378c */
          uVar16 = uVar17 << (uVar14 & 0x3f);
          if (uVar16 >> (uVar14 & 0x3f) != uVar17) goto LAB_00503c34;
          uVar12 = uVar16 | uVar12;
          uVar14 = uVar14 + 7;
          pbVar19 = pbVar19 + 1;
          pbVar21 = pbVar21 + 1;
        } while ((char)bVar7 < '\0');
        uVar12 = *puVar18 + uVar12;
        pbVar19 = pbVar21;
LAB_005038b8:
        *puVar18 = uVar12;
        pbVar21 = pbVar19;
        goto LAB_00503558;
      case 0x24:
        uVar14 = puVar18[-1] << (*puVar18 & 0x3f);
                    /* catch() { ... } // from try @ 0050380c with catch @ 005038d0 */
        break;
      case 0x25:
                    /* catch() { ... } // from try @ 005037c4 with catch @ 005038d4 */
                    /* catch() { ... } // from try @ 00503878 with catch @ 005038d8 */
                    /* catch() { ... } // from try @ 00503820 with catch @ 005038dc */
        uVar14 = puVar18[-1] >> (*puVar18 & 0x3f);
        break;
      case 0x26:
        uVar14 = (long)puVar18[-1] >> (*puVar18 & 0x3f);
        break;
      case 0x27:
        uVar14 = puVar18[-1] ^ *puVar18;
        break;
      case 0x28:
        puVar11 = puVar18 + -1;
        pbVar21 = pbVar21 + 3;
        if (*puVar18 != 0) {
          pbVar21 = pbVar21 + *(short *)pbVar19;
        }
        goto LAB_00503558;
      case 0x29:
        uVar14 = (ulong)(puVar18[-1] == *puVar18);
        break;
      case 0x2a:
        uVar14 = (ulong)(*puVar18 <= puVar18[-1]);
        break;
      case 0x2b:
        uVar14 = (ulong)(*puVar18 < puVar18[-1]);
        break;
      case 0x2c:
        uVar14 = (ulong)(puVar18[-1] <= *puVar18);
        break;
      case 0x2d:
                    /* try { // try from 00503658 to 00603667 has its CatchHandler @ 005036ec */
        uVar14 = (ulong)(puVar18[-1] < *puVar18);
        break;
      case 0x2e:
        uVar14 = (ulong)(puVar18[-1] != *puVar18);
        break;
      case 0x2f:
        pbVar21 = pbVar21 + (long)*(short *)(pbVar21 + 1) + 3;
        goto LAB_00503558;
      default:
        uVar14 = (ulong)(uVar10 - 0x30);
        pbVar21 = pbVar19;
        goto LAB_00503554;
      case 0x50:
      case 0x51:
      case 0x52:
      case 0x53:
      case 0x54:
      case 0x55:
      case 0x56:
      case 0x57:
      case 0x58:
      case 0x59:
      case 0x5a:
      case 0x5b:
      case 0x5c:
      case 0x5d:
      case 0x5e:
      case 0x5f:
      case 0x60:
      case 0x61:
      case 0x62:
      case 99:
      case 100:
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x68:
      case 0x69:
      case 0x6a:
      case 0x6b:
      case 0x6c:
      case 0x6d:
      case 0x6e:
      case 0x6f:
        puVar11 = puVar4;
                    /* try { // try from 005034ec to 00603527 has its CatchHandler @ 00503700 */
        if (((uVar10 != 0x6f) && (puVar11 = puVar1, bVar7 != 0x6e)) &&
           (puVar11 = puVar2, bVar7 != 0x6d)) {
          puVar11 = (ulong *)(param_3 + (ulong)(uVar10 - 0x50) * 8);
        }
        uVar14 = *puVar11;
        pbVar21 = pbVar19;
        goto LAB_00503554;
      case 0x70:
      case 0x71:
      case 0x72:
      case 0x73:
      case 0x74:
      case 0x75:
      case 0x76:
      case 0x77:
      case 0x78:
      case 0x79:
      case 0x7a:
      case 0x7b:
      case 0x7c:
      case 0x7d:
      case 0x7e:
      case 0x7f:
      case 0x80:
      case 0x81:
      case 0x82:
      case 0x83:
      case 0x84:
      case 0x85:
      case 0x86:
      case 0x87:
      case 0x88:
      case 0x89:
      case 0x8a:
      case 0x8b:
      case 0x8c:
      case 0x8d:
      case 0x8e:
      case 0x8f:
        uVar14 = 0;
        uVar12 = 0;
        pbVar21 = pbVar19;
        do {
          if (pbVar21 == pbVar13) {
            fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getSLEB128",
                    "truncated sleb128 expression");
            fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar6 = *pbVar21;
          pbVar19 = pbVar19 + 1;
                    /* try { // try from 00503478 to 0060347f has its CatchHandler @ 00503700 */
          uVar16 = uVar14 & 0x3f;
          uVar14 = uVar14 + 7;
          uVar12 = ((ulong)bVar6 & 0x7f) << uVar16 | uVar12;
          pbVar21 = pbVar21 + 1;
        } while ((char)bVar6 < '\0');
        uVar16 = -1L << (uVar14 & 0x3f);
        if (((int)uVar14 - 7U < 0x39 & bVar6 >> 6) == 0) {
          uVar16 = 0;
        }
        puVar11 = puVar5;
                    /* try { // try from 005034c0 to 006034c3 has its CatchHandler @ 00503704 */
        switch(bVar7) {
        case 0x8d:
          puVar11 = puVar2;
          break;
        case 0x8e:
          puVar11 = puVar1;
          break;
        case 0x8f:
          puVar11 = puVar4;
          break;
        case 0x90:
          break;
        case 0x91:
switchD_005034cc_caseD_91:
                    /* try { // try from 00503528 to 00603637 has its CatchHandler @ 005033b0 */
          if (0x1c < uVar9 - 0x70) {
            fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getRegister",
                    "unsupported arm64 register");
            fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          puVar11 = (ulong *)(param_3 + (ulong)(uVar9 - 0x70) * 8);
          break;
        case 0x92:
          puVar11 = puVar3;
          break;
        default:
          if ((bVar7 != 0x6f) && (puVar11 = puVar4, uVar10 != 0x6e)) goto switchD_005034cc_caseD_91;
        }
        uVar14 = *puVar11 + (uVar12 | uVar16);
        pbVar21 = pbVar19;
        goto LAB_00503554;
      case 0x90:
        uVar14 = 0;
        uVar12 = 0;
        pbVar21 = pbVar19;
        do {
          if (pbVar19 == pbVar13) {
            fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                    "truncated uleb128 expression");
            fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (0x3f < uVar14) {
LAB_00503c6c:
            fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                    "malformed uleb128 expression");
            fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar7 = *pbVar19;
          uVar17 = (ulong)bVar7 & 0x7f;
          uVar16 = uVar17 << (uVar14 & 0x3f);
          if (uVar16 >> (uVar14 & 0x3f) != uVar17) goto LAB_00503c6c;
          uVar12 = uVar16 | uVar12;
          uVar14 = uVar14 + 7;
          pbVar19 = pbVar19 + 1;
          pbVar21 = pbVar21 + 1;
        } while ((char)bVar7 < '\0');
        uVar9 = (uint)uVar12;
        puVar11 = puVar5;
        switch(uVar9) {
        case 0x1d:
          puVar11 = puVar2;
          break;
        case 0x1e:
          puVar11 = puVar1;
          break;
        case 0x1f:
          puVar11 = puVar4;
          break;
        case 0x20:
          break;
        case 0x21:
switchD_00503a40_caseD_21:
          if (0x1c < uVar9) {
            fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getRegister",
                    "unsupported arm64 register");
            fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          puVar11 = (ulong *)(param_3 + (uVar12 & 0xffffffff) * 8);
          break;
        case 0x22:
          puVar11 = puVar3;
          break;
        default:
          if ((uVar9 != 0xffffffff) && (puVar11 = puVar4, uVar9 != 0xfffffffe))
          goto switchD_00503a40_caseD_21;
        }
        uVar14 = *puVar11;
        goto LAB_00503554;
      case 0x91:
        fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","evaluateExpression",
                "DW_OP_fbreg not implemented");
        fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
        abort();
      case 0x92:
        uVar14 = 0;
        uVar12 = 0;
        pbVar8 = pbVar21 + 2;
        do {
          pbVar21 = pbVar8;
          if (pbVar19 == pbVar13) {
            fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                    "truncated uleb128 expression");
            fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (0x3f < uVar14) {
LAB_00503bc4:
            fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128",
                    "malformed uleb128 expression");
            fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar7 = *pbVar19;
          uVar17 = (ulong)bVar7 & 0x7f;
          uVar16 = uVar17 << (uVar14 & 0x3f);
          if (uVar16 >> (uVar14 & 0x3f) != uVar17) goto LAB_00503bc4;
          uVar12 = uVar16 | uVar12;
          uVar14 = uVar14 + 7;
          pbVar19 = pbVar19 + 1;
          pbVar8 = pbVar21 + 1;
        } while ((char)bVar7 < '\0');
        uVar14 = 0;
        uVar16 = 0;
        do {
          if (pbVar19 == pbVar13) {
            fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getSLEB128",
                    "truncated sleb128 expression");
            fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar7 = *pbVar19;
          pbVar21 = pbVar21 + 1;
          uVar17 = uVar14 & 0x3f;
          uVar14 = uVar14 + 7;
          uVar16 = ((ulong)bVar7 & 0x7f) << uVar17 | uVar16;
          pbVar19 = pbVar19 + 1;
        } while ((char)bVar7 < '\0');
        uVar17 = -1L << (uVar14 & 0x3f);
        uVar9 = (uint)uVar12;
        if (((int)uVar14 - 7U < 0x39 & bVar7 >> 6) == 0) {
          uVar17 = 0;
        }
        puVar11 = puVar5;
        switch(uVar9) {
        case 0x1d:
          puVar11 = puVar2;
                    /* try { // try from 00503638 to 00603643 has its CatchHandler @ 005036f0 */
          break;
        case 0x1e:
          puVar11 = puVar1;
          break;
        case 0x1f:
          puVar11 = puVar4;
          break;
        case 0x20:
          break;
        case 0x21:
switchD_00503630_caseD_21:
          if (0x1c < uVar9) {
            fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getRegister",
                    "unsupported arm64 register");
            fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          puVar11 = (ulong *)(param_3 + (uVar12 & 0xffffffff) * 8);
          break;
        case 0x22:
          puVar11 = puVar3;
          break;
        default:
          if ((uVar9 != 0xffffffff) && (puVar11 = puVar4, uVar9 != 0xfffffffe))
          goto switchD_00503630_caseD_21;
        }
        uVar14 = *puVar11 + (uVar16 | uVar17);
LAB_00503554:
        puVar18[1] = uVar14;
        puVar11 = puVar18 + 1;
        goto LAB_00503558;
      case 0x93:
        fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","evaluateExpression",
                "DW_OP_piece not implemented");
        fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
        abort();
      case 0x94:
        if (7 < pbVar21[1] - 1) {
switchD_005039c8_caseD_3:
          fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","evaluateExpression",
                  "DW_OP_deref_size with bad size");
          fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        puVar20 = (ulong *)*puVar18;
        switch((uint)pbVar21[1]) {
        case 1:
          uVar14 = (ulong)(byte)*puVar20;
          break;
        case 2:
          uVar14 = (ulong)(ushort)*puVar20;
          break;
        default:
          goto switchD_005039c8_caseD_3;
        case 4:
          uVar14 = (ulong)(uint)*puVar20;
          break;
        case 8:
          uVar14 = *puVar20;
        }
        pbVar21 = pbVar21 + 2;
        *puVar18 = uVar14;
        goto LAB_00503558;
      }
      puVar18[-1] = uVar14;
      puVar11 = puVar18 + -1;
      pbVar21 = pbVar19;
LAB_00503558:
      puVar18 = puVar11;
    } while (pbVar21 < pbVar13);
    param_4 = *puVar11;
  }
  return param_4;
}


// ==== 00503f7c  FUN_00503f7c  size=120

void FUN_00503f7c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined1 *local_50;
  undefined1 **ppuStack_48;
  undefined8 *puStack_40;
  undefined8 uStack_38;
  
  puStack_40 = &local_70;
  ppuStack_48 = &local_50;
  uStack_38 = 0xffffff80ffffffe0;
  local_70 = param_6;
  local_68 = param_7;
  uStack_60 = param_8;
  local_58 = param_9;
  local_50 = (undefined1 *)register0x00000008;
  __vsnprintf_chk(param_2,param_4,0,param_3,&DAT_002184c4,&local_50,param_8,param_9,param_1);
  return;
}


// ==== 00503ff4  FUN_00503ff4  size=320

undefined8 FUN_00503ff4(long param_1,undefined8 param_2,undefined8 *param_3,uint param_4)

{
  byte bVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auStack_98 [56];
  undefined8 local_60 [3];
  undefined8 local_48;
  undefined8 uStack_40;
  
  if (((param_4 == 0) ||
      (uVar2 = FUN_00504488(*(undefined8 *)(param_1 + 8),param_2,param_3[2],param_3[3],
                            param_3[2] + (ulong)param_4,local_60,auStack_98), (uVar2 & 1) == 0)) &&
     ((param_3[4] == 0 ||
      (uVar2 = FUN_005046e4(*(undefined8 *)(param_1 + 8),param_2,param_3[4],
                            *(undefined4 *)(param_3 + 5),local_60,auStack_98), (uVar2 & 1) == 0))))
  {
    lVar3 = FUN_00504134(*param_3,param_2);
    if ((lVar3 == 0) ||
       (uVar2 = FUN_00504488(*(undefined8 *)(param_1 + 8),param_2,param_3[2],param_3[3],lVar3,
                             local_60,auStack_98), (uVar2 & 1) == 0)) {
      uVar2 = FUN_00504488(*(undefined8 *)(param_1 + 8),param_2,param_3[2],param_3[3],0,local_60,
                           auStack_98);
      bVar1 = 0;
      if ((uVar2 & 1) == 0) {
        return 0;
      }
    }
    else {
      bVar1 = 1;
    }
  }
  else {
    bVar1 = 0;
  }
  uVar2 = FUN_005041c4(param_1,local_60,auStack_98,param_2,*param_3);
  if ((uVar2 & 1) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
    if ((!(bool)(param_4 != 0 | bVar1)) && (param_3[4] == 0)) {
      FUN_00500894(*param_3,local_48,uStack_40,local_60[0]);
      uVar4 = 1;
    }
  }
  return uVar4;
}


// ==== 00504134  FUN_00504134  size=144

long FUN_00504134(long param_1,ulong param_2)

{
  long *plVar1;
  long lVar2;
  
  pthread_rwlock_rdlock((pthread_rwlock_t *)&DAT_005656e4);
  plVar1 = (long *)PTR_DAT_005273c0;
  do {
    if (PTR_DAT_005273c8 <= plVar1) {
      lVar2 = 0;
LAB_005041a0:
      pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_005656e4);
      return lVar2;
    }
    if ((((param_1 == -1) || (*plVar1 == param_1)) && ((ulong)plVar1[1] <= param_2)) &&
       (param_2 < (ulong)plVar1[2])) {
      lVar2 = plVar1[3];
      goto LAB_005041a0;
    }
    plVar1 = plVar1 + 4;
  } while( true );
}


// ==== 005041c4  FUN_005041c4  size=188

uint FUN_005041c4(long param_1,undefined8 *param_2,long param_3,undefined8 param_4,
                 undefined8 param_5)

{
  uint uVar1;
  undefined8 uVar2;
  undefined1 auStack_658 [16];
  uint local_648;
  
                    /* try { // try from 005041c4 to 0060428f has its CatchHandler @ 005041c4
                       catch() { ... } // from try @ 005041c4 with catch @ 005041c4
                       catch() { ... } // from try @ 005042bc with catch @ 005041c4 */
  memset(auStack_658,0,0x618);
  uVar1 = FUN_005011f0(*(undefined8 *)(param_1 + 8),param_2,param_3,param_4,4,auStack_658);
  if ((uVar1 & 1) != 0) {
    *(undefined8 *)(param_1 + 0x220) = param_2[3];
    *(undefined8 *)(param_1 + 0x228) = param_2[4];
    *(undefined8 *)(param_1 + 0x230) = param_2[5];
    uVar2 = *(undefined8 *)(param_3 + 0x20);
    *(ulong *)(param_1 + 0x240) = (ulong)local_648;
    *(undefined8 *)(param_1 + 0x248) = 0;
    *(undefined4 *)(param_1 + 0x250) = 0x3000000;
    *(undefined8 *)(param_1 + 0x238) = uVar2;
    *(undefined8 *)(param_1 + 600) = *param_2;
    uVar2 = param_2[1];
    *(undefined8 *)(param_1 + 0x260) = param_5;
    *(int *)(param_1 + 0x254) = (int)uVar2;
  }
  return uVar1 & 1;
}


// ==== 00504280  FUN_00504280  size=324

undefined8 FUN_00504280(ulong *param_1,undefined8 param_2,undefined8 *param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 local_60 [4];
  
                    /* try { // try from 00504290 to 00604293 has its CatchHandler @ 005042d8 */
  uVar3 = (ulong)(ushort)param_1[3];
  if (uVar3 != 0) {
    uVar5 = param_3[2];
    uVar7 = *param_1;
                    /* try { // try from 005042ac to 006042bb has its CatchHandler @ 005042d4 */
    if (uVar7 <= uVar5) {
      plVar6 = (long *)(param_1[2] + 0x28);
      do {
                    /* try { // try from 005042bc to 006042eb has its CatchHandler @ 005041c4 */
                    /* catch() { ... } // from try @ 005042ac with catch @ 005042d4 */
                    /* catch() { ... } // from try @ 00504290 with catch @ 005042d8 */
        if ((((int)plVar6[-5] == 1) && (uVar1 = plVar6[-3] + uVar7, uVar1 <= uVar5)) &&
           (uVar5 < *plVar6 + uVar1)) {
          *(ulong *)param_3[1] = uVar1;
          *(long *)(param_3[1] + 8) = *plVar6;
          uVar8 = (uint)(ushort)param_1[3];
          uVar9 = uVar8;
          if (uVar8 == 0) {
            return 0;
          }
          do {
            uVar9 = uVar9 - 1;
            if (*(int *)(param_1[2] + (ulong)uVar9 * 0x38) == 0x6474e550) {
              lVar4 = param_1[2] + (ulong)uVar9 * 0x38;
              lVar2 = *(long *)(lVar4 + 0x10) + uVar7;
              *(long *)(param_3[1] + 0x20) = lVar2;
              *(undefined8 *)(param_3[1] + 0x28) = *(undefined8 *)(lVar4 + 0x28);
              uVar3 = FUN_005043c4(*param_3,lVar2,*(undefined8 *)(lVar4 + 0x28),local_60);
              if ((uVar3 & 1) != 0) {
                    /* try { // try from 005043a8 to 00604443 has its CatchHandler @ 005042f4 */
                *(undefined8 *)(param_3[1] + 0x10) = local_60[0];
                *(undefined8 *)(param_3[1] + 0x18) = 0xffffffffffffffff;
                return 1;
              }
            }
            uVar8 = uVar8 - 1;
                    /* try { // try from 0050439c to 006043a7 has its CatchHandler @ 00504514 */
          } while ((uVar8 & 0xffff) != 0);
          return 0;
        }
        plVar6 = plVar6 + 7;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
  }
  return 0;
}


// ==== 005043c4  FUN_005043c4  size=196

bool FUN_005043c4(undefined8 param_1,char *param_2,undefined8 param_3,undefined8 *param_4)

{
  char cVar1;
  char cVar2;
  char cVar3;
  undefined8 uVar4;
  char *local_38;
  
  cVar1 = *param_2;
  if (cVar1 == '\x01') {
    local_38 = param_2 + 4;
    cVar2 = param_2[2];
    cVar3 = param_2[1];
    *(char *)(param_4 + 3) = param_2[3];
    uVar4 = FUN_00503058(param_1,&local_38,param_3,cVar3,param_2);
    *param_4 = uVar4;
    if (cVar2 == -1) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_00503058(param_1,&local_38,param_3,cVar2,param_2);
    }
    param_4[1] = uVar4;
    param_4[2] = local_38;
  }
  else {
                    /* try { // try from 00504444 to 0060444f has its CatchHandler @ 00504510 */
                    /* try { // try from 00504450 to 006044ab has its CatchHandler @ 005042f4 */
    fwrite("libunwind: Unsupported .eh_frame_hdr version\n",0x2d,1,(FILE *)0x566d10);
  }
  return cVar1 == '\x01';
}


// ==== 00504488  FUN_00504488  size=604

undefined8
FUN_00504488(undefined8 param_1,ulong param_2,uint *param_3,long param_4,uint *param_5,
            undefined8 *param_6,long param_7)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  uint *puVar14;
  uint *local_58;
  
  puVar14 = (uint *)(param_4 + (long)param_3);
  puVar1 = param_3;
  if (param_5 != (uint *)0x0) {
    puVar1 = param_5;
  }
                    /* try { // try from 005044ac to 006044d3 has its CatchHandler @ 00504504 */
  if (param_4 == -1) {
    puVar14 = (uint *)0xffffffffffffffff;
  }
  do {
    do {
      puVar2 = puVar1;
      if (puVar14 <= puVar2) {
        return 0;
      }
      local_58 = puVar2 + 1;
                    /* try { // try from 005044d4 to 00604557 has its CatchHandler @ 005042f4 */
      uVar9 = (ulong)*puVar2;
      if (*puVar2 == 0xffffffff) {
        local_58 = puVar2 + 3;
        uVar9 = *(ulong *)(puVar2 + 1);
      }
      if (uVar9 == 0) {
        return 0;
      }
      puVar1 = (uint *)((long)local_58 + uVar9);
                    /* catch() { ... } // from try @ 005044ac with catch @ 00504504 */
    } while ((((*local_58 == 0) ||
              (puVar7 = (uint *)((long)local_58 - (ulong)*local_58), puVar7 < param_3
                    /* catch() { ... } // from try @ 00504330 with catch @ 00504508 */
                    /* catch() { ... } // from try @ 00504444 with catch @ 00504510 */)) ||
             (puVar14 <= puVar7
                    /* catch() { ... } // from try @ 0050439c with catch @ 00504514 */)) ||
            (lVar4 = FUN_00504814(param_1,puVar7,param_7), lVar4 != 0));
    local_58 = local_58 + 1;
    uVar9 = FUN_00503058(param_1,&local_58,puVar1,*(undefined1 *)(param_7 + 0x18),0);
    lVar4 = FUN_00503058(param_1,&local_58,puVar1,*(byte *)(param_7 + 0x18) & 0xf,0);
  } while ((param_2 <= uVar9) || (lVar4 + uVar9 < param_2));
  param_6[5] = 0;
  puVar14 = local_58;
  if (*(char *)(param_7 + 0x31) != '\0') {
    uVar11 = 0;
    uVar8 = 0;
    lVar10 = -(long)local_58;
    do {
      if (puVar14 == puVar1) {
        fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression")
        ;
        fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (0x3f < uVar11) {
LAB_00504674:
                    /* try { // try from 00504698 to 0060469f has its CatchHandler @ 005047f0 */
        fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression")
        ;
                    /* try { // try from 005046a0 to 006046fb has its CatchHandler @ 0050466c */
        fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar3 = *puVar14;
      uVar13 = (ulong)(byte)uVar3 & 0x7f;
      uVar12 = uVar13 << (uVar11 & 0x3f);
      if (uVar12 >> (uVar11 & 0x3f) != uVar13) goto LAB_00504674;
      uVar8 = uVar12 | uVar8;
      uVar11 = uVar11 + 7;
      puVar14 = (uint *)((long)puVar14 + 1);
      lVar10 = lVar10 + -1;
    } while ((char)(byte)uVar3 < '\0');
    puVar14 = (uint *)(uVar8 - lVar10);
    if ((*(byte *)(param_7 + 0x19) != 0xff) &&
       (local_58 = (uint *)-lVar10,
       lVar5 = FUN_00503058(param_1,&local_58,puVar1,*(byte *)(param_7 + 0x19) & 0xf,0), lVar5 != 0)
       ) {
      local_58 = (uint *)-lVar10;
      uVar6 = FUN_00503058(param_1,&local_58,puVar1,*(undefined1 *)(param_7 + 0x19),0);
      param_6[5] = uVar6;
    }
  }
  param_6[2] = puVar14;
  param_6[3] = uVar9;
  param_6[4] = lVar4 + uVar9;
                    /* catch() { ... } // from try @ 005046a0 with catch @ 0050466c
                       catch() { ... } // from try @ 00504708 with catch @ 0050466c
                       catch() { ... } // from try @ 005047a4 with catch @ 0050466c */
  *param_6 = puVar2;
  param_6[1] = (long)puVar1 - (long)puVar2;
  return 1;
}


// ==== 005046e4  FUN_005046e4  size=304

undefined8
FUN_005046e4(undefined8 param_1,ulong param_2,long param_3,ulong param_4,long param_5,
            undefined8 param_6)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long local_88;
  undefined1 auStack_80 [8];
  ulong local_78;
  long local_70;
  undefined1 local_68;
  
                    /* try { // try from 005046fc to 00604707 has its CatchHandler @ 00504828 */
  lVar1 = param_3 + (param_4 & 0xffffffff);
                    /* try { // try from 00504708 to 00604797 has its CatchHandler @ 0050466c */
  uVar3 = FUN_005043c4(param_1,param_3,lVar1,auStack_80);
  if (((uVar3 & 1) != 0) && (local_78 != 0)) {
    lVar4 = FUN_00504c88(local_68);
    lVar6 = 0;
    do {
      if (local_78 < 2) {
        lVar7 = lVar6 * lVar4;
        break;
      }
      lVar2 = lVar6 + (local_78 >> 1);
      lVar7 = lVar2 * lVar4;
      local_88 = local_70 + lVar7;
      uVar5 = local_78 >> 1;
      uVar3 = FUN_00503058(param_1,&local_88,lVar1,local_68,param_3);
      local_78 = local_78 - (local_78 >> 1);
      if (param_2 <= uVar3) {
        local_78 = uVar5;
        lVar2 = lVar6;
      }
      lVar6 = lVar2;
    } while (uVar3 != param_2);
                    /* try { // try from 005047a4 to 0060486f has its CatchHandler @ 0050466c */
    local_88 = local_70 + lVar7;
    uVar3 = FUN_00504d3c(param_1,&local_88,param_3,lVar1,local_68,param_5,param_6);
    if ((((uVar3 & 1) != 0) && (*(ulong *)(param_5 + 0x18) <= param_2)) &&
       (param_2 < *(ulong *)(param_5 + 0x20))) {
      return 1;
    }
  }
                    /* catch() { ... } // from try @ 00504698 with catch @ 005047f0 */
                    /* catch() { ... } // from try @ 00504798 with catch @ 005047f8 */
  return 0;
}


// ==== 00504814  FUN_00504814  size=1140

char * FUN_00504814(undefined8 param_1,uint *param_2,undefined8 *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  undefined8 uVar5;
  uint *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  ulong uVar9;
  byte *pbVar10;
  byte bVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  byte *pbVar16;
  byte *local_48;
  
                    /* catch() { ... } // from try @ 005046fc with catch @ 00504828 */
  *(undefined1 *)((long)param_3 + 0x33) = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  *(undefined2 *)(param_3 + 6) = 0;
  *(undefined4 *)(param_3 + 3) = 0xff00;
  *param_3 = param_2;
  puVar6 = param_2 + 1;
  uVar9 = (ulong)*param_2;
  if (*param_2 == 0xffffffff) {
    uVar9 = *(ulong *)(param_2 + 1);
    puVar6 = param_2 + 3;
    pbVar2 = (byte *)(uVar9 + (long)puVar6);
  }
  else {
    pbVar2 = (byte *)((long)puVar6 + uVar9);
  }
  if (uVar9 == 0) {
    return (char *)0x0;
  }
  if (*puVar6 != 0) {
                    /* try { // try from 00504870 to 006048db has its CatchHandler @ 00504870
                       catch() { ... } // from try @ 00504870 with catch @ 00504870
                       catch() { ... } // from try @ 005048e8 with catch @ 00504870 */
    return "CIE ID is not zero";
  }
  uVar4 = puVar6[1];
  if (((byte)uVar4 & 0xfd) != 1) {
    return "CIE version is not 1 or 3";
  }
  pbVar16 = (byte *)((long)puVar6 + 5);
  pbVar7 = pbVar16;
  do {
    local_48 = pbVar7 + 1;
    bVar3 = *pbVar7;
    pbVar7 = local_48;
  } while (bVar3 != 0);
  uVar9 = 0;
  uVar13 = 0;
  do {
    if (pbVar7 == pbVar2) {
      fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
      fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0x3f < uVar9) {
LAB_00504b00:
      fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
      fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    bVar3 = *pbVar7;
    uVar15 = (ulong)bVar3 & 0x7f;
    uVar14 = uVar15 << (uVar9 & 0x3f);
                    /* try { // try from 005048dc to 006048e7 has its CatchHandler @ 00504948 */
    if (uVar14 >> (uVar9 & 0x3f) != uVar15) goto LAB_00504b00;
    uVar13 = uVar14 | uVar13;
                    /* try { // try from 005048e8 to 0060497f has its CatchHandler @ 00504870 */
    uVar9 = uVar9 + 7;
    pbVar7 = pbVar7 + 1;
    local_48 = local_48 + 1;
  } while ((char)bVar3 < '\0');
  uVar9 = 0;
  uVar14 = 0;
  *(int *)(param_3 + 5) = (int)uVar13;
  pbVar1 = local_48;
  do {
    pbVar8 = pbVar1;
    if (pbVar7 == pbVar2) {
                    /* try { // try from 00504b84 to 00604b8b has its CatchHandler @ 00504d40 */
                    /* try { // try from 00504b8c to 00604c77 has its CatchHandler @ 00504a74 */
      fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
      fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pbVar10 = pbVar7 + 1;
    bVar3 = *pbVar7;
    pbVar1 = pbVar8 + 1;
    uVar13 = uVar9 & 0x3f;
    uVar9 = uVar9 + 7;
    uVar14 = ((ulong)bVar3 & 0x7f) << uVar13 | uVar14;
    pbVar7 = pbVar10;
  } while ((char)bVar3 < '\0');
  uVar12 = (uint)(-1L << (uVar9 & 0x3f));
                    /* catch() { ... } // from try @ 005048dc with catch @ 00504948 */
  if (((int)uVar9 - 7U < 0x39 & bVar3 >> 6) == 0) {
    uVar12 = 0;
  }
  *(uint *)((long)param_3 + 0x2c) = (uint)uVar14 | uVar12;
  if ((byte)uVar4 == 1) {
    pbVar8 = pbVar8 + 2;
    bVar11 = *pbVar10;
    local_48 = pbVar8;
  }
  else {
    uVar9 = 0;
    uVar13 = 0;
    pbVar8 = pbVar1;
    do {
      local_48 = pbVar1;
      if (pbVar10 == pbVar2) {
        fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression")
        ;
        fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (0x3f < uVar9) {
LAB_00504ba8:
        fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression")
        ;
        fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
        abort();
      }
                    /* try { // try from 00504990 to 006049c7 has its CatchHandler @ 00504990
                       catch() { ... } // from try @ 00504990 with catch @ 00504990
                       catch() { ... } // from try @ 005049d0 with catch @ 00504990 */
      bVar3 = *pbVar10;
      uVar15 = (ulong)bVar3 & 0x7f;
      uVar14 = uVar15 << (uVar9 & 0x3f);
      if (uVar14 >> (uVar9 & 0x3f) != uVar15) goto LAB_00504ba8;
      uVar13 = uVar14 | uVar13;
      bVar11 = (byte)uVar13;
      uVar9 = uVar9 + 7;
      pbVar10 = pbVar10 + 1;
      pbVar8 = pbVar8 + 1;
    } while ((char)bVar3 < '\0');
  }
  *(byte *)((long)param_3 + 0x32) = bVar11;
                    /* try { // try from 005049c8 to 006049cf has its CatchHandler @ 00504a2c */
  if (*pbVar16 == 0x7a) {
    uVar9 = 0;
                    /* try { // try from 005049d0 to 00604a67 has its CatchHandler @ 00504990 */
    pbVar7 = pbVar8;
    do {
      if (pbVar7 == pbVar2) {
                    /* try { // try from 00504c78 to 00604c7f has its CatchHandler @ 00504d3c */
        fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression")
        ;
                    /* try { // try from 00504c80 to 00604da3 has its CatchHandler @ 00504a74 */
        fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if ((0x3f < uVar9) ||
         (bVar3 = *pbVar7, 0xffffffffffffffffU >> (uVar9 & 0x3f) < ((ulong)bVar3 & 0x7f))) {
        fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression")
        ;
        fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar9 = uVar9 + 7;
      pbVar7 = pbVar7 + 1;
      pbVar8 = pbVar8 + 1;
    } while ((char)bVar3 < '\0');
    do {
      local_48 = pbVar8;
      bVar3 = *pbVar16;
      if (bVar3 < 0x4c) {
        if (bVar3 == 0x42) {
          *(undefined1 *)((long)param_3 + 0x33) = 1;
        }
        else if (bVar3 == 0) goto LAB_00504ad4;
      }
      else {
                    /* catch() { ... } // from try @ 005049c8 with catch @ 00504a2c */
        switch(bVar3) {
        case 0x4c:
          *(byte *)((long)param_3 + 0x19) = *local_48;
          local_48 = local_48 + 1;
          break;
        case 0x4d:
        case 0x4e:
        case 0x4f:
        case 0x51:
          break;
        case 0x50:
          bVar3 = *local_48;
          *(byte *)((long)param_3 + 0x1a) = bVar3;
          *(char *)((long)param_3 + 0x1b) = (char)(local_48 + 1) - (char)param_2;
          local_48 = local_48 + 1;
          uVar5 = FUN_00503058(param_1,&local_48,pbVar2,bVar3,0);
          param_3[4] = uVar5;
          break;
        case 0x52:
          *(byte *)(param_3 + 3) = *local_48;
          local_48 = local_48 + 1;
          break;
        case 0x53:
          *(undefined1 *)(param_3 + 6) = 1;
          break;
        default:
          if (bVar3 == 0x7a) {
            *(undefined1 *)((long)param_3 + 0x31) = 1;
                    /* try { // try from 00504a74 to 00604b83 has its CatchHandler @ 00504a74
                       catch() { ... } // from try @ 00504a74 with catch @ 00504a74
                       catch() { ... } // from try @ 00504b8c with catch @ 00504a74
                       catch() { ... } // from try @ 00504c80 with catch @ 00504a74 */
          }
        }
      }
      pbVar16 = pbVar16 + 1;
      pbVar8 = local_48;
    } while( true );
  }
LAB_00504adc:
  param_3[1] = (long)pbVar2 - (long)param_2;
  param_3[2] = pbVar8;
  return (char *)0x0;
LAB_00504ad4:
  param_2 = (uint *)*param_3;
  pbVar8 = local_48;
  goto LAB_00504adc;
}


// ==== 00504c88  FUN_00504c88  size=180

undefined8 FUN_00504c88(uint param_1)

{
  undefined8 uVar1;
  
  uVar1 = 4;
  switch(param_1 & 0xf) {
  case 1:
  case 9:
    fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getTableEntrySize",
            "Can\'t binary search on variable length encoded data.");
    fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
    abort();
  case 2:
  case 10:
    break;
  case 3:
  case 0xb:
    uVar1 = 8;
    break;
  case 4:
  case 0xc:
    uVar1 = 0x10;
    break;
  default:
    fprintf((FILE *)0x566d10,"libunwind: %s - %s\n","getTableEntrySize",
            "Unknown DWARF encoding for search table.");
    fflush((FILE *)0x566d10);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return uVar1;
}


// ==== 00504d3c  FUN_00504d3c  size=132

bool FUN_00504d3c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  long lVar2;
  
                    /* catch() { ... } // from try @ 00504c78 with catch @ 00504d3c */
                    /* catch() { ... } // from try @ 00504b84 with catch @ 00504d40 */
  FUN_00503058(param_1,param_2,param_4,param_5,param_3);
  uVar1 = FUN_00503058(param_1,param_2,param_4,param_5,param_3);
  lVar2 = FUN_00500680(param_1,uVar1,param_6,param_7);
                    /* try { // try from 00504dac to 00604e1b has its CatchHandler @ 00504dac
                       catch() { ... } // from try @ 00504dac with catch @ 00504dac
                       catch() { ... } // from try @ 00504fa8 with catch @ 00504dac */
  return lVar2 == 0;
}


// ==== 00504dc0  FUN_00504dc0  size=184

bool FUN_00504dc0(long *param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long local_48 [2];
  int *local_38;
  undefined8 uStack_30;
  int local_28;
  int iStack_24;
  
  lVar2 = (**(code **)(*param_1 + 0x18))(param_1,0xffffffff);
  local_38 = &local_28;
  uStack_30 = 8;
  local_48[1] = 8;
  local_48[0] = lVar2;
  uVar1 = getpid();
  lVar3 = syscall(0x10e,(ulong)uVar1,&local_38,1,local_48,1,0);
                    /* try { // try from 00504e1c to 00604e87 has its CatchHandler @ 00505074 */
  if ((lVar3 == 8 && local_28 == -0x2d7fee98) && iStack_24 == -0x2bffffff) {
    param_1[0x4c] = 0;
    param_1[0x44] = lVar2;
    param_1[0x45] = lVar2 + 4;
    param_1[0x49] = 0;
    param_1[0x48] = 0;
    param_1[0x4b] = 0;
    param_1[0x4a] = 0;
    param_1[0x47] = 0;
    param_1[0x46] = 0;
    *(undefined1 *)((long)param_1 + 0x26a) = 1;
  }
  return (lVar3 == 8 && local_28 == -0x2d7fee98) && iStack_24 == -0x2bffffff;
}


// ==== 00504e78  FUN_00504e78  size=44

char * FUN_00504e78(int param_1)

{
  if (param_1 + 2U < 0x62) {
                    /* try { // try from 00504e90 to 00604e97 has its CatchHandler @ 00505070 */
    return &DAT_0025e224 + *(int *)(&DAT_0025e224 + (long)(int)(param_1 + 2U) * 4);
  }
  return "unknown register";
}


// ==== 00504ea4  FUN_00504ea4  size=140

undefined8 FUN_00504ea4(undefined8 *param_1)

{
                    /* try { // try from 00504eec to 00604fa7 has its CatchHandler @ 00505074 */
  return *param_1;
}


// ==== 00504f30  FUN_00504f30  size=1228

undefined1  [16] FUN_00504f30(undefined1 param_1 [16],undefined1 param_2 [16])

{
  ulong uVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined1 auVar18 [16];
  
  uVar14 = param_2._8_8_;
  uVar5 = param_2._0_8_;
  uVar7 = param_1._8_8_;
  uVar9 = param_1._0_8_;
  uVar8 = uVar7 & 0x7fffffffffffffff;
  uVar17 = (uVar8 - 1) + (ulong)(uVar9 != 0);
  uVar6 = uVar14 & 0x7fffffffffffffff;
  bVar2 = uVar9 == 0;
  if (uVar17 != 0x7ffeffffffffffff) {
    bVar2 = 0x7ffeffffffffffff < uVar17;
  }
  uVar17 = (uVar6 - 1) + (ulong)(uVar5 != 0);
  if (bVar2) {
LAB_00505078:
    bVar2 = uVar9 == 0;
    if (uVar8 != 0x7fff000000000000) {
      bVar2 = uVar8 < 0x7fff000000000000;
    }
    uVar17 = uVar9;
    if (!bVar2) {
      uVar12 = uVar7 | 0x800000000000;
      goto LAB_005053c8;
    }
    bVar2 = uVar5 == 0;
                    /* try { // try from 005050b4 to 00605183 has its CatchHandler @ 005050b4
                       catch() { ... } // from try @ 005050b4 with catch @ 005050b4
                       catch() { ... } // from try @ 00505250 with catch @ 005050b4 */
    if (uVar6 != 0x7fff000000000000) {
      bVar2 = uVar6 < 0x7fff000000000000;
    }
    if (!bVar2) {
      uVar17 = uVar5;
      uVar12 = uVar14 | 0x800000000000;
      goto LAB_005053c8;
    }
    if (uVar9 == 0 && uVar8 == 0x7fff000000000000) {
      uVar12 = uVar7;
      if (uVar5 == uVar9 && (uVar14 ^ uVar7) == 0x8000000000000000) {
        uVar17 = 0;
        uVar12 = 0x7fff800000000000;
      }
      goto LAB_005053c8;
    }
    uVar17 = uVar5;
    uVar12 = uVar14;
    if (uVar5 == 0 && uVar6 == 0x7fff000000000000) goto LAB_005053c8;
    if (uVar9 == 0 && uVar8 == 0) {
      if (uVar5 == 0 && uVar6 == 0) {
        uVar17 = uVar5 & uVar9;
        uVar12 = uVar14 & uVar7;
      }
      goto LAB_005053c8;
    }
    uVar17 = uVar9;
    uVar12 = uVar7;
    if (uVar5 == 0 && uVar6 == 0) goto LAB_005053c8;
  }
  else {
    bVar2 = uVar5 != 0;
    if (uVar17 != 0x7ffeffffffffffff) {
      bVar2 = uVar17 < 0x7ffeffffffffffff;
    }
    if (!bVar2) goto LAB_00505078;
  }
                    /* try { // try from 00504fa8 to 006050ab has its CatchHandler @ 00504dac */
  bVar2 = uVar9 < uVar5;
  if (uVar6 != uVar8) {
    bVar2 = uVar8 < uVar6;
  }
  uVar6 = uVar5;
  uVar8 = uVar14;
  if (!bVar2) {
    uVar6 = uVar9;
    uVar9 = uVar5;
    uVar8 = uVar7;
    uVar7 = uVar14;
  }
  uVar5 = uVar8 >> 0x30 & 0x7fff;
  uVar11 = (ushort)(uVar7 >> 0x30) & 0x7fff;
  uVar17 = uVar8 & 0xffffffffffff;
  if ((int)uVar5 == 0) {
    uVar5 = uVar6;
    if (uVar17 != 0) {
      uVar5 = uVar17;
    }
    iVar3 = (int)LZCOUNT(uVar5) + (uint)(uVar17 == 0) * 0x40;
    uVar15 = (ulong)(iVar3 - 0xf);
    uVar14 = uVar6 << (uVar15 & 0x3f);
    uVar12 = uVar17 << (uVar15 & 0x3f);
    uVar17 = uVar6 << (uVar15 & 0x3f);
    uVar5 = 0;
    if (uVar15 != 0) {
      uVar5 = uVar6 >> (-uVar15 & 0x3f);
    }
    bVar2 = (long)(uVar15 - 0x40) < 0;
    uVar6 = 0;
    if (bVar2) {
      uVar6 = uVar14;
    }
    if (bVar2) {
      uVar17 = uVar5 | uVar12;
    }
    uVar5 = (ulong)(0x10 - iVar3);
  }
  uVar14 = uVar7 & 0xffffffffffff;
  if ((uVar7 & 0x7fff000000000000) == 0) {
    uVar12 = uVar7 & 0xffffffffffff;
    uVar14 = uVar9;
    if (uVar12 != 0) {
      uVar14 = uVar12;
    }
    iVar3 = (int)LZCOUNT(uVar14) + (uint)(uVar12 == 0) * 0x40;
    uVar16 = (ulong)(iVar3 - 0xf);
    uVar4 = uVar9 << (uVar16 & 0x3f);
    uVar14 = uVar9 << (uVar16 & 0x3f);
    uVar15 = 0;
    if (uVar16 != 0) {
      uVar15 = uVar9 >> (-uVar16 & 0x3f);
    }
    bVar2 = (long)(uVar16 - 0x40) < 0;
    uVar9 = 0;
    if (bVar2) {
      uVar9 = uVar4;
    }
    if (bVar2) {
      uVar14 = uVar15 | uVar12 << (uVar16 & 0x3f);
    }
    uVar11 = 0x10 - iVar3;
  }
  uVar15 = uVar9 << 3;
  iVar3 = (int)uVar5;
  uVar11 = iVar3 - uVar11;
  uVar12 = (ulong)uVar11;
  uVar9 = uVar9 >> 0x3d | uVar14 << 3 | 0x8000000000000;
  if (uVar11 != 0) {
    if (uVar11 < 0x80) {
      uVar16 = uVar15 << (-uVar12 & 0x3f);
      uVar4 = uVar9 << (-uVar12 & 0x3f);
      uVar14 = 0;
      if (0x80 - uVar12 != 0) {
        uVar14 = uVar15 >> (-(0x80 - uVar12) & 0x3f);
      }
      bVar2 = (long)(0x40 - uVar12) < 0;
      uVar1 = uVar16;
      if (bVar2) {
        uVar1 = uVar14 | uVar4;
      }
      uVar14 = 0;
      if (bVar2) {
        uVar14 = uVar16;
      }
      uVar13 = uVar9 >> (uVar12 & 0x3f);
      uVar16 = 0;
      if (uVar12 != 0) {
        uVar16 = uVar4;
      }
      bVar2 = (long)(uVar12 - 0x40) < 0;
      uVar4 = uVar9 >> (uVar12 & 0x3f);
      if (bVar2) {
        uVar4 = uVar15 >> (uVar12 & 0x3f) | uVar16;
      }
      uVar9 = 0;
      if (bVar2) {
        uVar9 = uVar13;
      }
                    /* catch() { ... } // from try @ 00504e90 with catch @ 00505070 */
      uVar15 = uVar4 | (uVar14 != 0 || uVar1 != 0);
                    /* catch() { ... } // from try @ 00504e1c with catch @ 00505074
                       catch() { ... } // from try @ 00504eec with catch @ 00505074 */
    }
    else {
      uVar9 = 0;
                    /* try { // try from 00505184 to 0060518f has its CatchHandler @ 005052b0 */
      uVar15 = 1;
    }
  }
  uVar14 = uVar6 * 8;
  uVar6 = uVar6 >> 0x3d | uVar17 << 3 | 0x8000000000000;
  if ((long)(uVar8 ^ uVar7) < 0) {
    uVar7 = uVar14 - uVar15;
    uVar6 = uVar6 - (uVar9 + (uVar14 < uVar15));
    if (uVar7 == 0 && uVar6 == 0) {
      uVar17 = 0;
      uVar12 = 0;
      goto LAB_005053c8;
    }
    if (uVar6 >> 0x33 == 0) {
      uVar9 = uVar7;
      if (uVar6 != 0) {
        uVar9 = uVar6;
      }
      uVar11 = ((int)LZCOUNT(uVar9) + (uint)(uVar6 == 0) * 0x40) - 0xc;
      uVar5 = (ulong)uVar11;
                    /* try { // try from 005051f8 to 006051fb has its CatchHandler @ 005052a8 */
      uVar14 = uVar7 << (uVar5 & 0x3f);
      uVar17 = uVar6 << (uVar5 & 0x3f);
      uVar9 = 0;
      if (uVar5 != 0) {
        uVar9 = uVar7 >> (-uVar5 & 0x3f);
      }
      bVar2 = (long)(uVar5 - 0x40) < 0;
      uVar6 = uVar7 << (uVar5 & 0x3f);
      uVar7 = 0;
      if (bVar2) {
        uVar7 = uVar14;
      }
      if (bVar2) {
        uVar6 = uVar9 | uVar17;
      }
                    /* try { // try from 00505218 to 0060523f has its CatchHandler @ 005052a4 */
      uVar5 = (ulong)(iVar3 - uVar11);
    }
  }
  else {
    uVar7 = uVar15 + uVar14;
    uVar6 = uVar9 + uVar6 + (ulong)CARRY8(uVar15,uVar14);
    if ((uVar6 >> 0x34 & 1) != 0) {
      uVar9 = uVar6 << 0x3f;
      uVar6 = uVar6 >> 1;
                    /* try { // try from 005051ac to 006051df has its CatchHandler @ 005052ac */
      uVar7 = uVar7 >> 1 | uVar9 | uVar7 & 1;
      uVar5 = (ulong)(iVar3 + 1);
    }
  }
  iVar3 = (int)uVar5;
  uVar8 = uVar8 & 0x8000000000000000;
  if (0x7ffe < iVar3) {
    uVar17 = 0;
    uVar12 = uVar8 | 0x7fff000000000000;
    goto LAB_005053c8;
  }
                    /* try { // try from 00505240 to 0060524f has its CatchHandler @ 005052a8 */
  if (iVar3 < 1) {
    uVar17 = (ulong)(1U - iVar3);
                    /* try { // try from 00505250 to 006052eb has its CatchHandler @ 005050b4 */
    lVar10 = (long)(int)(1U - iVar3);
    uVar9 = 0;
    if (0x80 - lVar10 != 0) {
      uVar9 = uVar7 >> (-(0x80 - lVar10) & 0x3fU);
    }
    bVar2 = 0x40 - lVar10 < 0;
    uVar14 = uVar7 << (-lVar10 & 0x3fU);
    uVar5 = uVar14;
    if (bVar2) {
      uVar5 = uVar9 | uVar6 << (-lVar10 & 0x3fU);
    }
    uVar9 = 0;
    if (bVar2) {
      uVar9 = uVar14;
    }
                    /* catch() { ... } // from try @ 00505218 with catch @ 005052a4 */
                    /* catch() { ... } // from try @ 005051f8 with catch @ 005052a8
                       catch() { ... } // from try @ 00505240 with catch @ 005052a8 */
    uVar12 = uVar6 >> (uVar17 & 0x3f);
                    /* catch() { ... } // from try @ 005051ac with catch @ 005052ac */
                    /* catch() { ... } // from try @ 00505184 with catch @ 005052b0 */
    uVar14 = 0;
    if (uVar17 != 0) {
      uVar14 = uVar6 << (-uVar17 & 0x3f);
    }
    uVar15 = uVar6 >> (uVar17 & 0x3f);
    uVar6 = 0;
    if ((long)(uVar17 - 0x40) < 0) {
      uVar15 = uVar7 >> (uVar17 & 0x3f) | uVar14;
      uVar6 = uVar12;
    }
    uVar7 = uVar15 | (uVar9 != 0 || uVar5 != 0);
    uVar5 = 0;
  }
  uVar11 = (uint)uVar7 & 7;
  uVar17 = uVar7 >> 3 | uVar6 << 0x3d;
  uVar12 = uVar6 >> 3 & 0xffffffffffff | uVar8 | uVar5 << 0x30;
  iVar3 = FUN_00505ec4();
  if (iVar3 == 2) {
    bVar2 = uVar8 == 0;
LAB_005053a4:
    uVar9 = (ulong)(byte)(bVar2 & (uVar7 & 7) != 0);
    bVar2 = CARRY8(uVar17,uVar9);
    uVar17 = uVar17 + uVar9;
    uVar12 = uVar12 + bVar2;
LAB_005053b8:
    if ((uVar7 & 7) == 0) goto LAB_005053c8;
  }
  else {
    if (iVar3 == 1) {
      bVar2 = uVar8 != 0;
      goto LAB_005053a4;
    }
    if (iVar3 != 0) goto LAB_005053b8;
    uVar9 = (ulong)(4 < uVar11);
    bVar2 = CARRY8(uVar17,uVar9);
    uVar17 = uVar17 + uVar9;
    uVar12 = uVar12 + bVar2;
    if (uVar11 != 4) goto LAB_005053b8;
    bVar2 = CARRY8(uVar17 & 1,uVar17);
    uVar17 = (uVar17 & 1) + uVar17;
    uVar12 = uVar12 + bVar2;
  }
  FUN_00505ef0();
LAB_005053c8:
  auVar18._8_8_ = uVar12;
  auVar18._0_8_ = uVar17;
  return auVar18;
}


// ==== 005053fc  FUN_005053fc  size=228

ulong FUN_005053fc(undefined1 param_1 [16],undefined1 param_2 [16])

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar7 = param_2._8_8_;
  uVar6 = param_2._0_8_;
  uVar5 = param_1._8_8_;
  uVar4 = param_1._0_8_;
  uVar2 = uVar5 & 0x7fffffffffffffff;
  bVar1 = uVar4 != 0;
  if (uVar2 != 0x7fff000000000000) {
    bVar1 = 0x7fff000000000000 < uVar2;
  }
  if (!bVar1) {
    uVar3 = uVar7 & 0x7fffffffffffffff;
    bVar1 = uVar6 != 0;
    if (uVar3 != 0x7fff000000000000) {
      bVar1 = 0x7fff000000000000 < uVar3;
    }
    if (!bVar1) {
                    /* try { // try from 0050544c to 00605527 has its CatchHandler @ 0050544c
                       catch() { ... } // from try @ 0050544c with catch @ 0050544c
                       catch() { ... } // from try @ 00505598 with catch @ 0050544c */
      if ((uVar6 == 0 && uVar4 == 0) && (uVar3 == 0 && uVar2 == 0)) {
        return 0;
      }
      if ((long)(uVar7 & uVar5) < 0) {
        bVar1 = uVar6 < uVar4;
        if (uVar5 != uVar7) {
          bVar1 = (long)uVar7 < (long)uVar5;
        }
        if (!bVar1) {
          return (ulong)(uVar4 != uVar6 || uVar5 != uVar7);
        }
      }
      else {
        bVar1 = uVar4 < uVar6;
        if (uVar5 != uVar7) {
          bVar1 = (long)uVar5 < (long)uVar7;
        }
        if (!bVar1) {
          return (ulong)(uVar4 != uVar6 || uVar5 != uVar7);
        }
      }
      return 0xffffffff;
    }
  }
  return 1;
}


// ==== 005054e0  FUN_005054e0  size=72

byte FUN_005054e0(undefined1 param_1 [16],undefined1 param_2 [16])

{
  bool bVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar4 = param_1._8_8_ & 0x7fffffffffffffff;
  uVar3 = param_2._8_8_ & 0x7fffffffffffffff;
  bVar1 = param_1._0_8_ != 0;
  if (uVar4 != 0x7fff000000000000) {
    bVar1 = 0x7fff000000000000 < uVar4;
  }
  bVar2 = param_2._0_8_ != 0;
  if (uVar3 != 0x7fff000000000000) {
    bVar2 = 0x7fff000000000000 < uVar3;
  }
  return bVar1 | bVar2;
}


// ==== 00505528  FUN_00505528  size=168

undefined1  [16] FUN_00505528(ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  
                    /* try { // try from 00505528 to 0060553b has its CatchHandler @ 005056a0 */
  uVar5 = param_1 & 0x7fffffffffffffff;
  if (uVar5 + 0xfff0000000000000 >> 0x35 < 0x3ff) {
    lVar6 = param_1 << 0x3c;
                    /* try { // try from 0050554c to 00605553 has its CatchHandler @ 00505668 */
    uVar5 = (uVar5 >> 4) + 0x3c00000000000000;
  }
  else if (uVar5 >> 0x34 < 0x7ff) {
                    /* try { // try from 00505570 to 00605597 has its CatchHandler @ 00505664 */
    if (uVar5 == 0) {
      lVar6 = 0;
      uVar5 = 0;
    }
    else {
      uVar7 = (ulong)((int)LZCOUNT(uVar5) + 0x31);
      uVar1 = 0;
      if (uVar7 != 0) {
        uVar1 = uVar5 >> (-uVar7 & 0x3f);
      }
                    /* try { // try from 00505598 to 006056db has its CatchHandler @ 0050544c */
      bVar4 = (long)(uVar7 - 0x40) < 0;
      uVar2 = uVar5 << (uVar7 & 0x3f);
      if (bVar4) {
        uVar2 = uVar1;
      }
      lVar6 = 0;
      if (bVar4) {
        lVar6 = uVar5 << (uVar7 & 0x3f);
      }
      uVar5 = uVar2 ^ 0x1000000000000 | (ulong)(0x3c0c - (int)LZCOUNT(uVar5)) << 0x30;
    }
  }
  else {
    lVar6 = param_1 << 0x3c;
    uVar5 = param_1 >> 4 | 0x7fff000000000000;
  }
  auVar3._8_8_ = uVar5 | param_1 & 0x8000000000000000;
  auVar3._0_8_ = lVar6;
  return auVar3;
}


// ==== 005055d0  FUN_005055d0  size=180

undefined1  [16] FUN_005055d0(uint param_1)

{
  uint uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar1 = param_1 & 0x7fffffff;
  if (uVar1 - 0x800000 >> 0x18 < 0x7f) {
    lVar5 = 0;
    uVar6 = (ulong)uVar1 * 0x2000000 + 0x3f80000000000000;
  }
  else if (uVar1 >> 0x17 < 0xff) {
    if (uVar1 == 0) {
                    /* catch() { ... } // from try @ 0050554c with catch @ 00505668 */
      lVar5 = 0;
      uVar6 = 0;
    }
    else {
      uVar7 = (ulong)((int)LZCOUNT(uVar1) + 0x51);
      uVar6 = 0;
      if (uVar7 != 0) {
        uVar6 = (ulong)(uVar1 >> (-uVar7 & 0x3f));
      }
      bVar4 = (long)(uVar7 - 0x40) < 0;
      uVar2 = (ulong)uVar1 << (uVar7 & 0x3f);
      if (bVar4) {
        uVar2 = uVar6;
      }
      lVar5 = 0;
      if (bVar4) {
        lVar5 = (ulong)uVar1 << (uVar7 & 0x3f);
      }
      uVar6 = uVar2 ^ 0x1000000000000 | (ulong)(0x3f89 - (int)LZCOUNT(uVar1)) << 0x30;
                    /* catch() { ... } // from try @ 00505570 with catch @ 00505664 */
    }
  }
  else {
    lVar5 = 0;
    uVar6 = (ulong)param_1 << 0x19 | 0x7fff000000000000;
  }
  auVar3._8_8_ = uVar6 | (ulong)(param_1 & 0x80000000) << 0x20;
  auVar3._0_8_ = lVar5;
  return auVar3;
}


// ==== 00505684  FUN_00505684  size=396

undefined1  [16] FUN_00505684(undefined1 param_1 [16])

{
  ulong uVar1;
  long lVar2;
  ushort uVar3;
  bool bVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar11;
  undefined1 auVar10 [16];
  
  uVar11 = param_1._8_8_;
  uVar7 = param_1._0_8_;
  uVar5 = uVar11 & 0x7fffffffffffffff;
                    /* catch() { ... } // from try @ 00505528 with catch @ 005056a0 */
  if (uVar5 + 0xc3ff000000000000 < uVar5 + 0xbc01000000000000) {
    uVar6 = uVar7 >> 0x3c | uVar11 << 4;
    if ((uVar7 & 0xfffffffffffffff) < 0x800000000000001) {
      uVar5 = uVar6 + 0x4000000000000000;
      if ((uVar7 & 0xfffffffffffffff) == 0x800000000000000) {
        uVar5 = uVar5 + (uVar7 >> 0x3c & 1);
      }
      goto LAB_005057fc;
    }
    uVar5 = 0x4000000000000001;
  }
  else {
    bVar4 = uVar7 == 0;
    if (uVar5 != 0x7fff000000000000) {
      bVar4 = uVar5 < 0x7fff000000000000;
    }
    if (!bVar4) {
      uVar5 = uVar7 >> 0x3c | (uVar11 & 0x7fffffffffff) << 4 | 0x7ff8000000000000;
      goto LAB_005057fc;
    }
    if (0x43feffffffffffff < uVar5) {
      uVar5 = 0x7ff0000000000000;
      goto LAB_005057fc;
    }
    uVar3 = (ushort)(uVar5 >> 0x30);
    if (uVar3 < 0x3b91) {
      uVar5 = 0;
      goto LAB_005057fc;
    }
    uVar9 = (ulong)(0x3c01 - uVar3);
    uVar6 = (ulong)(uVar3 - 0x3b81);
    uVar8 = uVar11 & 0xffffffffffff | 0x1000000000000;
    uVar5 = 0;
    if (uVar6 != 0) {
      uVar5 = uVar7 >> (-uVar6 & 0x3f);
    }
    bVar4 = (long)(uVar6 - 0x40) < 0;
    uVar1 = uVar7 << (uVar6 & 0x3f);
    if (bVar4) {
      uVar1 = uVar5 | uVar8 << (uVar6 & 0x3f);
    }
    lVar2 = 0;
    if (bVar4) {
      lVar2 = uVar7 << (uVar6 & 0x3f);
    }
    uVar5 = 0;
    if (uVar9 != 0) {
      uVar5 = uVar8 << (-uVar9 & 0x3f);
    }
    bVar4 = (long)(uVar9 - 0x40) < 0;
    uVar6 = uVar8 >> (uVar9 & 0x3f);
    if (bVar4) {
      uVar6 = uVar7 >> (uVar9 & 0x3f) | uVar5;
    }
    uVar7 = uVar6 & 0xfffffffffffffff | (ulong)(lVar2 != 0 || uVar1 != 0);
    uVar5 = 0;
    if (bVar4) {
      uVar5 = uVar8 >> (uVar9 & 0x3f);
    }
    uVar5 = uVar6 >> 0x3c | uVar5 << 4;
    if (0x800000000000000 < uVar7) {
      uVar5 = uVar5 + 1;
      goto LAB_005057fc;
    }
    if (uVar7 != 0x800000000000000) goto LAB_005057fc;
    uVar6 = uVar6 >> 0x3c & 1;
  }
  uVar5 = uVar6 + uVar5;
LAB_005057fc:
  auVar10._8_8_ = 0;
  auVar10._0_8_ = uVar5 | uVar11 & 0x8000000000000000;
  return auVar10;
}


// ==== 00505810  FUN_00505810  size=444

uint FUN_00505810(undefined1 param_1 [16])

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ushort uVar4;
  bool bVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  
  uVar10 = param_1._8_8_;
  uVar3 = param_1._0_8_;
  uVar7 = uVar10 & 0x7fffffffffffffff;
  if (uVar7 + 0xc07f000000000000 < uVar7 + 0xbf81000000000000) {
    uVar7 = uVar3;
    if ((uVar10 & 0x1ffffff) != 0x1000000) {
      uVar7 = uVar10 >> 0x18 & 1;
    }
    uVar9 = (uint)(uVar10 >> 0x19);
    if (uVar7 == 0) {
      uVar6 = uVar9 + 0x40000000;
      if (uVar3 == 0 && (uVar10 & 0x1ffffff) == 0x1000000) {
        uVar6 = uVar6 + (uVar9 & 1);
      }
    }
    else {
      uVar6 = uVar9 + 0x40000001;
    }
  }
  else {
    bVar5 = uVar3 == 0;
    if (uVar7 != 0x7fff000000000000) {
      bVar5 = uVar7 < 0x7fff000000000000;
    }
    if (bVar5) {
      if (uVar7 < 0x407f000000000000) {
        uVar4 = (ushort)(uVar7 >> 0x30);
        if (uVar4 < 0x3f11) {
          uVar6 = 0;
        }
        else {
          uVar11 = (ulong)(0x3f81 - uVar4);
          uVar8 = (ulong)(uVar4 - 0x3f01);
          uVar10 = uVar10 & 0xffffffffffff | 0x1000000000000;
          uVar7 = 0;
          if (uVar8 != 0) {
            uVar7 = uVar3 >> (-uVar8 & 0x3f);
          }
          bVar5 = (long)(uVar8 - 0x40) < 0;
          uVar1 = uVar3 << (uVar8 & 0x3f);
          if (bVar5) {
            uVar1 = uVar7 | uVar10 << (uVar8 & 0x3f);
          }
          lVar2 = 0;
          if (bVar5) {
            lVar2 = uVar3 << (uVar8 & 0x3f);
          }
          uVar7 = 0;
          if (uVar11 != 0) {
            uVar7 = uVar10 << (-uVar11 & 0x3f);
          }
          bVar5 = (long)(uVar11 - 0x40) < 0;
          uVar8 = uVar10 >> (uVar11 & 0x3f);
          if (bVar5) {
            uVar8 = uVar3 >> (uVar11 & 0x3f) | uVar7;
          }
          uVar3 = 0;
          if (bVar5) {
            uVar3 = uVar10 >> (uVar11 & 0x3f);
          }
          bVar5 = uVar8 == 0 && (lVar2 == 0 && uVar1 == 0);
          if ((uVar3 & 0x1ffffff) != 0x1000000) {
            bVar5 = (uVar3 >> 0x18 & 1) == 0;
          }
          uVar6 = (uint)(uVar3 >> 0x19);
          if (bVar5) {
            if ((uVar8 == 0 && (lVar2 == 0 && uVar1 == 0)) && (uVar3 & 0x1ffffff) == 0x1000000) {
              uVar6 = (uVar6 & 1) + uVar6;
            }
          }
          else {
            uVar6 = uVar6 + 1;
          }
        }
      }
      else {
        uVar6 = 0x7f800000;
      }
    }
    else {
      uVar6 = (uint)(uVar10 >> 0x19) & 0x3fffff | 0x7fc00000;
    }
  }
  return uVar6 | param_1._12_4_ & 0x80000000;
}


// ==== 005059cc  FUN_005059cc  size=8

void FUN_005059cc(void)

{
  FUN_005059d4();
  return;
}


// ==== 005059d4  FUN_005059d4  size=608

undefined1  [16]
FUN_005059d4(ulong param_1,ulong param_2,ulong param_3,ulong param_4,ulong *param_5)

{
  uint uVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  
  bVar2 = param_3 <= param_1;
  if (param_4 != param_2) {
    bVar2 = param_4 <= param_2;
  }
  if (bVar2) {
    if (param_4 == 0) {
      uVar8 = param_3;
      if (param_2 < param_3) {
        uVar3 = LZCOUNT(param_3);
        if (uVar3 != 0) {
                    /* try { // try from 00505ac4 to 00605acf has its CatchHandler @ 00505b3c */
          uVar8 = param_3 << (uVar3 & 0x3f);
          param_2 = param_2 << (uVar3 & 0x3f) | (param_1 >> 1) >> ((ulong)~(uint)uVar3 & 0x3f);
          param_1 = param_1 << (uVar3 & 0x3f);
        }
                    /* try { // try from 00505ad0 to 00605b73 has its CatchHandler @ 00505a1c */
        uVar3 = uVar8 >> 0x20;
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = param_2 / uVar3;
        }
        uVar6 = param_2 - uVar4 * uVar3;
        do {
          if ((uVar4 >> 0x20 == 0) &&
             (uVar10 = uVar4 * (uVar8 & 0xffffffff), uVar9 = param_1 >> 0x20 | uVar6 << 0x20,
             uVar10 < uVar9 || uVar10 - uVar9 == 0)) break;
          uVar6 = uVar6 + uVar3;
          uVar4 = uVar4 - 1;
        } while (uVar6 >> 0x20 == 0);
        uVar6 = (param_1 >> 0x20 | param_2 << 0x20) - uVar4 * uVar8;
        uVar9 = 0;
        if (uVar3 != 0) {
          uVar9 = uVar6 / uVar3;
        }
        uVar10 = uVar6 - uVar9 * uVar3;
        do {
                    /* catch() { ... } // from try @ 00505ac4 with catch @ 00505b3c */
          if ((uVar9 >> 0x20 == 0) &&
             (uVar11 = uVar9 * (uVar8 & 0xffffffff), uVar12 = param_1 & 0xffffffff | uVar10 << 0x20,
             uVar11 < uVar12 || uVar11 - uVar12 == 0)) break;
          uVar10 = uVar10 + uVar3;
          uVar9 = uVar9 - 1;
        } while (uVar10 >> 0x20 == 0);
        uVar3 = 0;
        uVar6 = param_1 & 0xffffffff | uVar6 << 0x20;
      }
      else {
        uVar3 = 0;
        if (param_3 != 0) {
          uVar3 = param_2 / param_3;
        }
        uVar4 = LZCOUNT(param_3);
        param_2 = param_2 - uVar3 * param_3;
        if (uVar4 != 0) {
                    /* try { // try from 00505b74 to 00605baf has its CatchHandler @ 00505b74
                       catch() { ... } // from try @ 00505b74 with catch @ 00505b74
                       catch() { ... } // from try @ 00505bb8 with catch @ 00505b74 */
          uVar8 = param_3 << (uVar4 & 0x3f);
          param_2 = param_2 << (uVar4 & 0x3f) | param_1 >> (-uVar4 & 0x3f);
          param_1 = param_1 << (uVar4 & 0x3f);
        }
        uVar6 = uVar8 >> 0x20;
        uVar4 = 0;
        if (uVar6 != 0) {
          uVar4 = param_2 / uVar6;
        }
        uVar9 = param_2 - uVar4 * uVar6;
        do {
                    /* try { // try from 00505bb8 to 00605be7 has its CatchHandler @ 00505b74 */
                    /* catch() { ... } // from try @ 00505bb0 with catch @ 00505bc8 */
          if ((uVar4 >> 0x20 == 0) &&
             (uVar12 = uVar4 * (uVar8 & 0xffffffff), uVar10 = param_1 >> 0x20 | uVar9 << 0x20,
             uVar12 < uVar10 || uVar12 - uVar10 == 0)) break;
          uVar9 = uVar9 + uVar6;
                    /* try { // try from 00505bb0 to 00605bb7 has its CatchHandler @ 00505bc8 */
          uVar4 = uVar4 - 1;
        } while (uVar9 >> 0x20 == 0);
        uVar10 = (param_1 >> 0x20 | param_2 << 0x20) - uVar4 * uVar8;
        uVar9 = 0;
        if (uVar6 != 0) {
          uVar9 = uVar10 / uVar6;
        }
        uVar12 = uVar10 - uVar9 * uVar6;
        do {
          if ((uVar9 >> 0x20 == 0) &&
             (uVar13 = uVar9 * (uVar8 & 0xffffffff), uVar11 = param_1 & 0xffffffff | uVar12 << 0x20,
             uVar13 < uVar11 || uVar13 - uVar11 == 0)) break;
                    /* catch() { ... } // from try @ 00505c30 with catch @ 00505be8 */
          uVar12 = uVar12 + uVar6;
          uVar9 = uVar9 - 1;
        } while (uVar12 >> 0x20 == 0);
        uVar6 = param_1 & 0xffffffff | uVar10 << 0x20;
      }
      lVar5 = uVar9 + (uVar4 << 0x20);
      if (param_5 != (ulong *)0x0) {
                    /* try { // try from 00505c28 to 00605c2f has its CatchHandler @ 00505c84 */
        *param_5 = uVar6 - uVar9 * uVar8 >> (LZCOUNT(param_3) & 0x3fU);
        param_5[1] = 0;
                    /* try { // try from 00505c30 to 00605ca3 has its CatchHandler @ 00505be8 */
      }
      goto LAB_00505a98;
    }
    uVar1 = (int)LZCOUNT(param_4) - (int)LZCOUNT(param_2);
    uVar3 = (ulong)uVar1;
                    /* try { // try from 00505a1c to 00605ac3 has its CatchHandler @ 00505a1c
                       catch() { ... } // from try @ 00505a1c with catch @ 00505a1c
                       catch() { ... } // from try @ 00505ad0 with catch @ 00505a1c */
    uVar8 = 0;
    if (uVar3 != 0) {
      uVar8 = param_3 >> (-uVar3 & 0x3f);
    }
    bVar2 = (long)(uVar3 - 0x40) < 0;
    uVar4 = 0;
    if (bVar2) {
      uVar4 = param_3 << (uVar3 & 0x3f);
    }
    uVar6 = param_3 << (uVar3 & 0x3f);
    if (bVar2) {
      uVar6 = uVar8 | param_4 << (uVar3 & 0x3f);
    }
    lVar5 = 0;
    if (-1 < (int)uVar1) {
      iVar7 = uVar1 + 1;
      do {
        uVar8 = (long)(uVar6 + ~param_2 + (ulong)CARRY8(uVar4,~param_1)) >> 0x3f;
        lVar5 = lVar5 * 2 - uVar8;
        bVar2 = param_1 < (uVar8 & uVar4);
        param_1 = param_1 - (uVar8 & uVar4);
        param_2 = param_2 - ((uVar8 & uVar6) + (ulong)bVar2);
        iVar7 = iVar7 + -1;
        uVar4 = uVar4 >> 1 | uVar6 << 0x3f;
        uVar6 = uVar6 >> 1;
      } while (0 < iVar7);
    }
    if (param_5 != (ulong *)0x0) {
      *param_5 = param_1;
      param_5[1] = param_2;
    }
  }
  else {
    lVar5 = 0;
    if (param_5 != (ulong *)0x0) {
      uVar3 = 0;
      *param_5 = param_1;
      param_5[1] = param_2;
      goto LAB_00505a98;
    }
  }
  uVar3 = 0;
LAB_00505a98:
  auVar14._8_8_ = uVar3;
  auVar14._0_8_ = lVar5;
  return auVar14;
}


// ==== 00505de8  FUN_00505de8  size=44

ulong FUN_00505de8(ulong param_1)

{
  uint uVar1;
  
  if (DAT_00565f20 == '\x01') {
    uVar1 = pthread_key_delete(DAT_00565f24);
    param_1 = (ulong)uVar1;
                    /* catch() { ... } // from try @ 00505d90 with catch @ 00505e08 */
    DAT_00565f20 = '\0';
  }
  return param_1;
}


// ==== 00505e14  FUN_00505e14  size=52

void FUN_00505e14(void)

{
  int iVar1;
  
  iVar1 = pthread_key_create(&DAT_00565f24,FUN_00505e48);
  if (iVar1 == 0) {
    DAT_00565f20 = 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00505e48  FUN_00505e48  size=124

ulong FUN_00505e48(long *param_1)

{
  uint uVar1;
  ulong extraout_x0;
  ulong uVar2;
  ulong uVar3;
  
  if (*param_1 != 0) {
    *param_1 = *param_1 + -1;
    uVar1 = pthread_setspecific(DAT_00565f24,param_1);
    return (ulong)uVar1;
  }
  uVar2 = param_1[1];
  if (uVar2 != 0) {
    uVar3 = 0;
    do {
      if (param_1[uVar3 + 2] != 0) {
        free(*(void **)(param_1[uVar3 + 2] + -8));
        uVar2 = param_1[1];
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  free(param_1);
  return extraout_x0;
}


// ==== 00505ec4  FUN_00505ec4  size=44

undefined4 FUN_00505ec4(void)

{
  ulong uVar1;
  
  uVar1 = fpcr;
  uVar1 = (uVar1 >> 0x16 & 3) - 1;
  if (uVar1 < 3) {
    return *(undefined4 *)(&DAT_0025e3ac + uVar1 * 4);
  }
  return 0;
}


// ==== 00505ef0  FUN_00505ef0  size=20

undefined8 FUN_00505ef0(void)

{
  ulong uVar1;
  
  uVar1 = fpsr;
  fpsr = uVar1 | 0x10;
  return 0;
}


// ==== 00505f10  FUN_00505f10  size=48

char FUN_00505f10(char param_1,char param_2,char *param_3)

{
  char cVar1;
  bool bVar2;
  char cVar3;
  
  if (DAT_00565f5c != '\0') {
    cVar3 = *param_3;
    if (cVar3 == param_1) {
      *param_3 = param_2;
    }
    return cVar3;
  }
  do {
    cVar3 = *param_3;
    if (*param_3 != param_1) {
      return cVar3;
    }
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar2) {
      *param_3 = param_2;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  return cVar3;
}


// ==== 0043e35c  ~DumpsysEvent  size=4

/* dumpsys_log::DumpsysEvent::~DumpsysEvent() */

void __thiscall dumpsys_log::DumpsysEvent::~DumpsysEvent(DumpsysEvent *this)

{
                    /* catch() { ... } // from try @ 0043e2bc with catch @ 0043e35c */
  return;
}


// ==== 0043e360  ~DumpsysEvent  size=4

/* dumpsys_log::DumpsysEvent::~DumpsysEvent() */

void __thiscall dumpsys_log::DumpsysEvent::~DumpsysEvent(DumpsysEvent *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x43e364);
  (*pcVar1)();
}


// ==== 00497db8  ~ErrnoLogMessage  size=232

/* google::ErrnoLogMessage::~ErrnoLogMessage() */

void __thiscall google::ErrnoLogMessage::~ErrnoLogMessage(ErrnoLogMessage *this)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  basic_ostream *pbVar4;
  int extraout_w1;
  byte local_50 [8];
  ulong local_48;
  char *local_40;
  long local_38;
  
                    /* try { // try from 00497dcc to 00597df3 has its CatchHandler @ 00498020 */
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  pbVar4 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     ((basic_ostream *)(*(long *)(this + 8) + 0x7538),": ",2);
  StrError((google *)(ulong)**(uint **)(this + 8),extraout_w1);
  uVar1 = (ulong)(local_50[0] >> 1);
  pcVar3 = (char *)((ulong)local_50 | 1);
  if ((local_50[0] & 1) != 0) {
    uVar1 = local_48;
    pcVar3 = local_40;
  }
  pbVar4 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (pbVar4,pcVar3,uVar1);
                    /* try { // try from 00497e38 to 00597e3b has its CatchHandler @ 00497fe8 */
                    /* try { // try from 00497e3c to 00597e9b has its CatchHandler @ 00497c8c */
  pbVar4 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>(pbVar4," [",2)
  ;
  pbVar4 = (basic_ostream *)
           std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                     ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar4,
                      **(int **)(this + 8));
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>(pbVar4,"]",1);
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  LogMessage::~LogMessage((LogMessage *)this);
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00497e9c to 00597ee3 has its CatchHandler @ 00497fd8 */
    __stack_chk_fail();
  }
  return;
}


// ==== 0048fd48  ~FileLogger  size=60

/* arvr::logging::FileLogger::~FileLogger() */

int __thiscall arvr::logging::FileLogger::~FileLogger(FileLogger *this)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0048f544 with catch @ 0048fd54 */
  *(undefined ***)this = &PTR__FileLogger_0051ba40;
  iVar1 = 0;
  if (*(FILE **)(this + 8) != (FILE *)0x0) {
    iVar1 = fclose(*(FILE **)(this + 8));
  }
  *(undefined8 *)(this + 8) = 0;
  return iVar1;
}


// ==== 0048fd84  ~FileLogger  size=60

/* arvr::logging::FileLogger::~FileLogger() */

void __thiscall arvr::logging::FileLogger::~FileLogger(FileLogger *this)

{
  *(undefined ***)this = &PTR__FileLogger_0051ba40;
  if (*(FILE **)(this + 8) != (FILE *)0x0) {
    fclose(*(FILE **)(this + 8));
  }
  operator_delete(this);
  return;
}


// ==== 00487aec  ~JSON  size=64

/* OVR::JSON::~JSON() */

void __thiscall OVR::JSON::~JSON(JSON *this)

{
                    /* try { // try from 00487af8 to 00587b9f has its CatchHandler @ 00487af8
                       catch() { ... } // from try @ 00487af8 with catch @ 00487af8
                       catch() { ... } // from try @ 00487cdc with catch @ 00487af8
                       catch() { ... } // from try @ 00487dcc with catch @ 00487af8
                       catch() { ... } // from try @ 00487ed4 with catch @ 00487af8 */
  if (((byte)this[0x38] & 1) != 0) {
    operator_delete(*(void **)(this + 0x48));
  }
  if (((byte)this[0x20] & 1) != 0) {
    operator_delete(*(void **)(this + 0x30));
  }
  std::__ndk1::
  __list_imp<std::__ndk1::shared_ptr<OVR::JSON>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::JSON>>>
  ::clear((__list_imp<std::__ndk1::shared_ptr<OVR::JSON>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::JSON>>>
           *)this);
  return;
}


// ==== 00497190  ~LogMessage  size=148

/* google::LogMessage::~LogMessage() */

void __thiscall google::LogMessage::~LogMessage(LogMessage *this)

{
  void *pvVar1;
  
  Flush(this);
  pvVar1 = *(void **)this;
  if (pvVar1 != (void *)0x0) {
                    /* try { // try from 004971b4 to 005971c3 has its CatchHandler @ 004972e8 */
                    /* try { // try from 004971c4 to 005971d7 has its CatchHandler @ 004972e4 */
    *(undefined ***)((long)pvVar1 + 0x7538) = &PTR__LogStream_0051bbc0;
    *(undefined ***)((long)pvVar1 + 0x7590) = &PTR__LogStream_0051bbe8;
    std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
              ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)((long)pvVar1 + 0x7540));
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)((long)pvVar1 + 0x7538));
    std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
              ((basic_ios<char,std::__ndk1::char_traits<char>> *)((long)pvVar1 + 0x7590));
                    /* try { // try from 00497210 to 00597217 has its CatchHandler @ 004972e0 */
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 004983c0  ~LogSink  size=4

/* google::LogSink::~LogSink() */

void __thiscall google::LogSink::~LogSink(LogSink *this)

{
  return;
}


// ==== 004983c4  ~LogSink  size=4

/* google::LogSink::~LogSink() */

void __thiscall google::LogSink::~LogSink(LogSink *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x4983c8);
  (*pcVar1)();
}


// ==== 0049bf54  ~LogStream  size=84

/* google::LogMessage::LogStream::~LogStream() */

void __thiscall google::LogMessage::LogStream::~LogStream(LogStream *this)

{
  *(undefined ***)this = &PTR__LogStream_0051bbc0;
  *(undefined ***)(this + 0x58) = &PTR__LogStream_0051bbe8;
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)(this + 8));
                    /* try { // try from 0049bf8c to 0059c11b has its CatchHandler @ 0049bf8c
                       catch() { ... } // from try @ 0049bf8c with catch @ 0049bf8c
                       catch() { ... } // from try @ 0049c124 with catch @ 0049bf8c */
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)this);
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
            ((basic_ios<char,std::__ndk1::char_traits<char>> *)(this + 0x58));
  return;
}


// ==== 0049bfa8  ~LogStream  size=96

/* virtual thunk to google::LogMessage::LogStream::~LogStream() */

void __thiscall google::LogMessage::LogStream::~LogStream(LogStream *this)

{
  basic_ostream<char,std::__ndk1::char_traits<char>> *this_00;
  
  this_00 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
            (this + *(long *)(*(long *)this + -0x18));
  *(undefined ***)this_00 = &PTR__LogStream_0051bbc0;
  *(undefined ***)(this_00 + 0x58) = &PTR__LogStream_0051bbe8;
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)(this_00 + 8));
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream(this_00);
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
            ((basic_ios<char,std::__ndk1::char_traits<char>> *)(this_00 + 0x58));
  return;
}


// ==== 0049c008  ~LogStream  size=92

/* google::LogMessage::LogStream::~LogStream() */

void __thiscall google::LogMessage::LogStream::~LogStream(LogStream *this)

{
  *(undefined ***)this = &PTR__LogStream_0051bbc0;
  *(undefined ***)(this + 0x58) = &PTR__LogStream_0051bbe8;
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)(this + 8));
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)this);
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
            ((basic_ios<char,std::__ndk1::char_traits<char>> *)(this + 0x58));
  operator_delete(this);
  return;
}


// ==== 0049c064  ~LogStream  size=104

/* virtual thunk to google::LogMessage::LogStream::~LogStream() */

void __thiscall google::LogMessage::LogStream::~LogStream(LogStream *this)

{
  basic_ostream<char,std::__ndk1::char_traits<char>> *this_00;
  
  this_00 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
            (this + *(long *)(*(long *)this + -0x18));
  *(undefined ***)this_00 = &PTR__LogStream_0051bbc0;
  *(undefined ***)(this_00 + 0x58) = &PTR__LogStream_0051bbe8;
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)(this_00 + 8));
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream(this_00);
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
            ((basic_ios<char,std::__ndk1::char_traits<char>> *)(this_00 + 0x58));
  operator_delete(this_00);
  return;
}


// ==== 0049c0cc  ~LogStreamBuf  size=36

/* google::base_logging::LogStreamBuf::~LogStreamBuf() */

void __thiscall google::base_logging::LogStreamBuf::~LogStreamBuf(LogStreamBuf *this)

{
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)this);
  operator_delete(this);
  return;
}


// ==== 00497164  ~MutexLock  size=40

/* glog_internal_namespace_::MutexLock::~MutexLock() */

void __thiscall glog_internal_namespace_::MutexLock::~MutexLock(MutexLock *this)

{
  int iVar1;
  
  if (((*(pthread_rwlock_t **)this)[1].__size[0] != '\0') &&
     (iVar1 = pthread_rwlock_unlock(*(pthread_rwlock_t **)this), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 00441f44  ~ReadHolder  size=20

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::~ReadHolder() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
~ReadHolder(ReadHolder *this)

{
  unlock(this);
  return;
}


// ==== 00443340  ~ReadHolder  size=20

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::~ReadHolder() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
~ReadHolder(ReadHolder *this)

{
  unlock(this);
  return;
}


// ==== 0049c124  ~ReaderMutexLock  size=40

/* glog_internal_namespace_::ReaderMutexLock::~ReaderMutexLock() */

void __thiscall glog_internal_namespace_::ReaderMutexLock::~ReaderMutexLock(ReaderMutexLock *this)

{
  int iVar1;
  
                    /* try { // try from 0049c124 to 0059c243 has its CatchHandler @ 0049bf8c */
  if (((*(pthread_rwlock_t **)this)[1].__size[0] != '\0') &&
     (iVar1 = pthread_rwlock_unlock(*(pthread_rwlock_t **)this), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 004080b0  ~RoomRealignmentEstimator  size=4

/* OVR::Guardian::RoomRealignmentEstimator::~RoomRealignmentEstimator() */

void __thiscall
OVR::Guardian::RoomRealignmentEstimator::~RoomRealignmentEstimator(RoomRealignmentEstimator *this)

{
  free(this);
  return;
}


// ==== 004080ac  ~RoomRealignmentEstimatorInterface  size=4

/* OVR::Guardian::RoomRealignmentEstimatorInterface::~RoomRealignmentEstimatorInterface() */

void __thiscall
OVR::Guardian::RoomRealignmentEstimatorInterface::~RoomRealignmentEstimatorInterface
          (RoomRealignmentEstimatorInterface *this)

{
  return;
}


// ==== 004425e4  ~SharedMutexImpl  size=92

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::~SharedMutexImpl() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
~SharedMutexImpl(SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                 *this)

{
  long lVar1;
  uint local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = *(uint *)this;
  if (0x7ff < local_2c) {
    cleanupTokenlessSharedDeferred(this,&local_2c);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044e14c  ~SimpleAllocator  size=96

/* folly::SimpleAllocator::~SimpleAllocator() */

void __thiscall folly::SimpleAllocator::~SimpleAllocator(SimpleAllocator *this)

{
  undefined8 *puVar1;
  void *pvVar2;
  undefined8 *puVar3;
  
  std::__ndk1::mutex::lock((mutex *)this);
  puVar1 = *(undefined8 **)(this + 0x58);
  for (puVar3 = *(undefined8 **)(this + 0x50); puVar3 != puVar1; puVar3 = puVar3 + 1) {
                    /* catch() { ... } // from try @ 0044e080 with catch @ 0044e170 */
    free((void *)*puVar3);
  }
  std::__ndk1::mutex::unlock((mutex *)this);
                    /* catch() { ... } // from try @ 0044e06c with catch @ 0044e188 */
  pvVar2 = *(void **)(this + 0x50);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x58) = pvVar2;
    operator_delete(pvVar2);
  }
                    /* catch() { ... } // from try @ 0044dff4 with catch @ 0044e1a0 */
                    /* catch() { ... } // from try @ 0044dfa0 with catch @ 0044e1a4 */
                    /* catch() { ... } // from try @ 0044df4c with catch @ 0044e1a8 */
  std::__ndk1::mutex::~mutex((mutex *)this);
  return;
}


// ==== 0047f2c8  ~TypeInfo_CArray  size=4

/* reflect::TypeInfo_CArray<unsigned char, 256ul>::~TypeInfo_CArray() */

void __thiscall
reflect::TypeInfo_CArray<unsigned_char,256ul>::~TypeInfo_CArray
          (TypeInfo_CArray<unsigned_char,256ul> *this)

{
                    /* catch() { ... } // from try @ 0047ed0c with catch @ 0047f2c8 */
  free(this);
  return;
}


// ==== 0047f790  ~TypeInfo_CArray  size=4

/* reflect::TypeInfo_CArray<XrColor4f, 256ul>::~TypeInfo_CArray() */

void __thiscall
reflect::TypeInfo_CArray<XrColor4f,256ul>::~TypeInfo_CArray(TypeInfo_CArray<XrColor4f,256ul> *this)

{
  free(this);
  return;
}


// ==== 0047ffc8  ~TypeInfo_CArray  size=4

/* reflect::TypeInfo_CArray<unsigned char, 1048576ul>::~TypeInfo_CArray() */

void __thiscall
reflect::TypeInfo_CArray<unsigned_char,1048576ul>::~TypeInfo_CArray
          (TypeInfo_CArray<unsigned_char,1048576ul> *this)

{
  free(this);
  return;
}


// ==== 00478038  ~TypeInfo_ChainedStructBase  size=232

/* reflect::TypeInfo_ChainedStructBase::~TypeInfo_ChainedStructBase() */

void __thiscall
reflect::TypeInfo_ChainedStructBase::~TypeInfo_ChainedStructBase(TypeInfo_ChainedStructBase *this)

{
  TypeInfo_ChainedStructBase *pTVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  *(undefined ***)this = &PTR__TypeInfo_ChainedStructBase_0051a330;
  std::__ndk1::
  __hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
  ::~__hash_table((__hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
                   *)(this + 0xe0));
  pTVar1 = *(TypeInfo_ChainedStructBase **)(this + 0xd0);
  if (this + 0xb0 == pTVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pTVar1 + 0x20);
LAB_00478084:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (pTVar1 != (TypeInfo_ChainedStructBase *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pTVar1 + 0x28);
    goto LAB_00478084;
  }
  pTVar1 = *(TypeInfo_ChainedStructBase **)(this + 0xa0);
  if (this + 0x80 == pTVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pTVar1 + 0x20);
LAB_004780b0:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (pTVar1 != (TypeInfo_ChainedStructBase *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pTVar1 + 0x28);
    goto LAB_004780b0;
  }
  pTVar1 = *(TypeInfo_ChainedStructBase **)(this + 0x70);
  if (this + 0x50 == pTVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pTVar1 + 0x20);
  }
  else {
    if (pTVar1 == (TypeInfo_ChainedStructBase *)0x0) goto LAB_004780e0;
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pTVar1 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_004780e0:
  pTVar1 = *(TypeInfo_ChainedStructBase **)(this + 0x40);
  if (this + 0x20 == pTVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pTVar1 + 0x20);
  }
  else {
    if (pTVar1 == (TypeInfo_ChainedStructBase *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pTVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x00478110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 0047c13c  ~TypeInfo_ChainedStructBase  size=228

/* reflect::TypeInfo_ChainedStructBase::~TypeInfo_ChainedStructBase() */

void __thiscall
reflect::TypeInfo_ChainedStructBase::~TypeInfo_ChainedStructBase(TypeInfo_ChainedStructBase *this)

{
  TypeInfo_ChainedStructBase *pTVar1;
  code *pcVar2;
  
                    /* try { // try from 0047c154 to 0057c15f has its CatchHandler @ 0047ca3c */
  *(undefined ***)this = &PTR__TypeInfo_ChainedStructBase_0051a330;
  std::__ndk1::
  __hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
  ::~__hash_table((__hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
                   *)(this + 0xe0));
                    /* try { // try from 0047c160 to 0057c197 has its CatchHandler @ 0047ca38 */
  pTVar1 = *(TypeInfo_ChainedStructBase **)(this + 0xd0);
  if (this + 0xb0 == pTVar1) {
    pcVar2 = *(code **)(*(long *)pTVar1 + 0x20);
LAB_0047c188:
    (*pcVar2)();
  }
  else if (pTVar1 != (TypeInfo_ChainedStructBase *)0x0) {
    pcVar2 = *(code **)(*(long *)pTVar1 + 0x28);
    goto LAB_0047c188;
  }
  pTVar1 = *(TypeInfo_ChainedStructBase **)(this + 0xa0);
  if (this + 0x80 == pTVar1) {
    pcVar2 = *(code **)(*(long *)pTVar1 + 0x20);
LAB_0047c1b4:
    (*pcVar2)();
  }
  else if (pTVar1 != (TypeInfo_ChainedStructBase *)0x0) {
    pcVar2 = *(code **)(*(long *)pTVar1 + 0x28);
    goto LAB_0047c1b4;
  }
  pTVar1 = *(TypeInfo_ChainedStructBase **)(this + 0x70);
                    /* try { // try from 0047c1bc to 0057c1cb has its CatchHandler @ 0047cc38 */
  if (this + 0x50 == pTVar1) {
                    /* try { // try from 0047c1dc to 0057c22f has its CatchHandler @ 0047ca08 */
    pcVar2 = *(code **)(*(long *)pTVar1 + 0x20);
LAB_0047c1e0:
    (*pcVar2)();
  }
  else if (pTVar1 != (TypeInfo_ChainedStructBase *)0x0) {
                    /* try { // try from 0047c1cc to 0057c1d7 has its CatchHandler @ 0047ca24 */
    pcVar2 = *(code **)(*(long *)pTVar1 + 0x28);
    goto LAB_0047c1e0;
  }
  pTVar1 = *(TypeInfo_ChainedStructBase **)(this + 0x40);
  if (this + 0x20 == pTVar1) {
    pcVar2 = *(code **)(*(long *)pTVar1 + 0x20);
  }
  else {
    if (pTVar1 == (TypeInfo_ChainedStructBase *)0x0) goto LAB_0047c210;
    pcVar2 = *(code **)(*(long *)pTVar1 + 0x28);
  }
  (*pcVar2)();
LAB_0047c210:
  operator_delete(this);
  return;
}


// ==== 00478f88  ~TypeInfo_ChainedStructDerived  size=180

/* reflect::TypeInfo_ChainedStructDerived::~TypeInfo_ChainedStructDerived() */

void __thiscall
reflect::TypeInfo_ChainedStructDerived::~TypeInfo_ChainedStructDerived
          (TypeInfo_ChainedStructDerived *this)

{
  TypeInfo_ChainedStructDerived *pTVar1;
  void *pvVar2;
  code *pcVar3;
  
  pTVar1 = *(TypeInfo_ChainedStructDerived **)(this + 0xb0);
  *(undefined ***)this = &PTR__TypeInfo_ChainedStructDerived_0051a388;
  if (this + 0x90 == pTVar1) {
                    /* try { // try from 00478fc8 to 00579027 has its CatchHandler @ 00478fc8
                       catch() { ... } // from try @ 00478fc8 with catch @ 00478fc8
                       catch() { ... } // from try @ 00479040 with catch @ 00478fc8 */
    pcVar3 = *(code **)(*(long *)pTVar1 + 0x20);
LAB_00478fd0:
    (*pcVar3)();
  }
  else if (pTVar1 != (TypeInfo_ChainedStructDerived *)0x0) {
    pcVar3 = *(code **)(*(long *)pTVar1 + 0x28);
    goto LAB_00478fd0;
  }
  pTVar1 = *(TypeInfo_ChainedStructDerived **)(this + 0x80);
  if (this + 0x60 == pTVar1) {
    pcVar3 = *(code **)(*(long *)pTVar1 + 0x20);
  }
  else {
    if (pTVar1 == (TypeInfo_ChainedStructDerived *)0x0) goto LAB_00479000;
    pcVar3 = *(code **)(*(long *)pTVar1 + 0x28);
  }
  (*pcVar3)();
LAB_00479000:
  *(undefined ***)this = &PTR_FUN_00511fc8;
  FUN_002cb96c(this + 0x38);
  pvVar2 = *(void **)(this + 0x20);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x28) = pvVar2;
                    /* try { // try from 00479028 to 0057903f has its CatchHandler @ 0047909c */
    operator_delete(pvVar2);
    return;
  }
  return;
}


// ==== 0047c5ac  ~TypeInfo_ChainedStructDerived  size=176

/* reflect::TypeInfo_ChainedStructDerived::~TypeInfo_ChainedStructDerived() */

void __thiscall
reflect::TypeInfo_ChainedStructDerived::~TypeInfo_ChainedStructDerived
          (TypeInfo_ChainedStructDerived *this)

{
  TypeInfo_ChainedStructDerived *pTVar1;
  void *pvVar2;
  code *pcVar3;
  
  pTVar1 = *(TypeInfo_ChainedStructDerived **)(this + 0xb0);
  *(undefined ***)this = &PTR__TypeInfo_ChainedStructDerived_0051a388;
  if (this + 0x90 == pTVar1) {
    pcVar3 = *(code **)(*(long *)pTVar1 + 0x20);
LAB_0047c5f4:
    (*pcVar3)();
  }
  else if (pTVar1 != (TypeInfo_ChainedStructDerived *)0x0) {
    pcVar3 = *(code **)(*(long *)pTVar1 + 0x28);
    goto LAB_0047c5f4;
  }
  pTVar1 = *(TypeInfo_ChainedStructDerived **)(this + 0x80);
  if (this + 0x60 == pTVar1) {
    pcVar3 = *(code **)(*(long *)pTVar1 + 0x20);
  }
  else {
    if (pTVar1 == (TypeInfo_ChainedStructDerived *)0x0) goto LAB_0047c624;
    pcVar3 = *(code **)(*(long *)pTVar1 + 0x28);
  }
  (*pcVar3)();
LAB_0047c624:
                    /* try { // try from 0047c628 to 0057c633 has its CatchHandler @ 0047c998 */
  *(undefined ***)this = &PTR_FUN_00511fc8;
  FUN_002cb96c(this + 0x38);
  pvVar2 = *(void **)(this + 0x20);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x28) = pvVar2;
    operator_delete(pvVar2);
  }
  operator_delete(this);
  return;
}


// ==== 0047ee6c  ~TypeInfo_Pointer  size=4

/* reflect::TypeInfo_Pointer<mr::MrPlayspaceScanOutput_IPC>::~TypeInfo_Pointer() */

void __thiscall
reflect::TypeInfo_Pointer<mr::MrPlayspaceScanOutput_IPC>::~TypeInfo_Pointer
          (TypeInfo_Pointer<mr::MrPlayspaceScanOutput_IPC> *this)

{
  free(this);
  return;
}


// ==== 0047e610  ~TypeInfo_SpanConst  size=4

/* reflect::TypeInfo_SpanConst<XrVector3f const, 0>::~TypeInfo_SpanConst() */

void __thiscall
reflect::TypeInfo_SpanConst<XrVector3f_const,0>::~TypeInfo_SpanConst
          (TypeInfo_SpanConst<XrVector3f_const,0> *this)

{
  free(this);
  return;
}


// ==== 00481198  ~TypeInfo_SpanConst  size=4

/* reflect::TypeInfo_SpanConst<float const, 0>::~TypeInfo_SpanConst() */

void __thiscall
reflect::TypeInfo_SpanConst<float_const,0>::~TypeInfo_SpanConst
          (TypeInfo_SpanConst<float_const,0> *this)

{
                    /* catch() { ... } // from try @ 004810a0 with catch @ 00481198 */
  free(this);
  return;
}


// ==== 004812ac  ~TypeInfo_SpanConst  size=4

/* reflect::TypeInfo_SpanConst<unsigned char const, 0>::~TypeInfo_SpanConst() */

void __thiscall
reflect::TypeInfo_SpanConst<unsigned_char_const,0>::~TypeInfo_SpanConst
          (TypeInfo_SpanConst<unsigned_char_const,0> *this)

{
  free(this);
  return;
}


// ==== 0047e878  ~TypeInfo_StdArray  size=4

/* reflect::TypeInfo_StdArray<float, 30000ul>::~TypeInfo_StdArray() */

void __thiscall
reflect::TypeInfo_StdArray<float,30000ul>::~TypeInfo_StdArray
          (TypeInfo_StdArray<float,30000ul> *this)

{
  free(this);
  return;
}


// ==== 0047eb1c  ~TypeInfo_StdArray  size=4

/* reflect::TypeInfo_StdArray<float, 10000ul>::~TypeInfo_StdArray() */

void __thiscall
reflect::TypeInfo_StdArray<float,10000ul>::~TypeInfo_StdArray
          (TypeInfo_StdArray<float,10000ul> *this)

{
  free(this);
  return;
}


// ==== 0047df84  ~TypeInfo_StdVector  size=4

/* reflect::TypeInfo_StdVector<XrVector3f>::~TypeInfo_StdVector() */

void __thiscall
reflect::TypeInfo_StdVector<XrVector3f>::~TypeInfo_StdVector(TypeInfo_StdVector<XrVector3f> *this)

{
  free(this);
  return;
}


// ==== 00480494  ~TypeInfo_StdVector  size=4

/* reflect::TypeInfo_StdVector<MrShaderUniformValue>::~TypeInfo_StdVector() */

void __thiscall
reflect::TypeInfo_StdVector<MrShaderUniformValue>::~TypeInfo_StdVector
          (TypeInfo_StdVector<MrShaderUniformValue> *this)

{
  free(this);
  return;
}


// ==== 004808b0  ~TypeInfo_StdVector  size=4

/* reflect::TypeInfo_StdVector<MrShaderUniformMetadata>::~TypeInfo_StdVector() */

void __thiscall
reflect::TypeInfo_StdVector<MrShaderUniformMetadata>::~TypeInfo_StdVector
          (TypeInfo_StdVector<MrShaderUniformMetadata> *this)

{
  free(this);
  return;
}


// ==== 004421d8  ~UpgradeHolder  size=20

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::UpgradeHolder::~UpgradeHolder() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder
::~UpgradeHolder(UpgradeHolder *this)

{
  unlock(this);
  return;
}


// ==== 004435d4  ~UpgradeHolder  size=20

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::UpgradeHolder::~UpgradeHolder() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
UpgradeHolder::~UpgradeHolder(UpgradeHolder *this)

{
  unlock(this);
  return;
}


// ==== 004424c0  ~WriteHolder  size=20

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WriteHolder::~WriteHolder() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::
~WriteHolder(WriteHolder *this)

{
  unlock(this);
  return;
}


// ==== 0046a894  ~__func  size=4

/* std::__ndk1::__function::__func<mr::MrServiceIPCClient::InitClient(_JavaVM*, _JNIEnv*,
   _jobject*)::{lambda(MrEventDataBuffer const&)#1},
   std::__ndk1::allocator<mr::MrServiceIPCClient::InitClient(_JavaVM*, _JNIEnv*,
   _jobject*)::{lambda(MrEventDataBuffer const&)#1}>, void (MrEventDataBuffer const&)>::~__func() */

void __thiscall
std::__ndk1::__function::
__func<mr::MrServiceIPCClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*)::{lambda(MrEventDataBuffer_const&)#1},std::__ndk1::allocator<mr::MrServiceIPCClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*)::{lambda(MrEventDataBuffer_const&)#1}>,void(MrEventDataBuffer_const&)>
::~__func(__func<mr::MrServiceIPCClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*)::_lambda(MrEventDataBuffer_const&)_1_,std::__ndk1::allocator<mr::MrServiceIPCClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*)::_lambda(MrEventDataBuffer_const&)_1_>,void(MrEventDataBuffer_const&)>
          *this)

{
  free(this);
  return;
}


// ==== 0042a940  ~__hash_table  size=76

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,
   XrSemanticLabelFB>, std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,
   std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType, XrSemanticLabelFB>,
   std::__ndk1::hash<gssdk::GuardianSurfaceType>, std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,
   true>, std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,
   std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType, XrSemanticLabelFB>,
   std::__ndk1::equal_to<gssdk::GuardianSurfaceType>, std::__ndk1::hash<gssdk::GuardianSurfaceType>,
   true>, std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,
   XrSemanticLabelFB> > >::~__hash_table() */

void __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>>>
::~__hash_table(__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>>>
                *this)

{
  undefined8 *puVar1;
  void *pvVar2;
  
                    /* try { // try from 0042a950 to 0052a95b has its CatchHandler @ 0042aa24 */
  puVar1 = *(void **)(this + 0x10);
  while (puVar1 != (void *)0x0) {
    pvVar2 = (void *)*puVar1;
                    /* try { // try from 0042a95c to 0052aaa7 has its CatchHandler @ 0042a7ac */
    operator_delete(puVar1);
    puVar1 = pvVar2;
  }
  pvVar2 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  operator_delete(pvVar2);
  return;
}


// ==== 0042adf0  ~__hash_table  size=76

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<XrSemanticLabelFB,
   gssdk::GuardianSurfaceType>, std::__ndk1::__unordered_map_hasher<XrSemanticLabelFB,
   std::__ndk1::__hash_value_type<XrSemanticLabelFB, gssdk::GuardianSurfaceType>,
   std::__ndk1::hash<XrSemanticLabelFB>, std::__ndk1::equal_to<XrSemanticLabelFB>, true>,
   std::__ndk1::__unordered_map_equal<XrSemanticLabelFB,
   std::__ndk1::__hash_value_type<XrSemanticLabelFB, gssdk::GuardianSurfaceType>,
   std::__ndk1::equal_to<XrSemanticLabelFB>, std::__ndk1::hash<XrSemanticLabelFB>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<XrSemanticLabelFB,
   gssdk::GuardianSurfaceType> > >::~__hash_table() */

void __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::__unordered_map_hasher<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::hash<XrSemanticLabelFB>,std::__ndk1::equal_to<XrSemanticLabelFB>,true>,std::__ndk1::__unordered_map_equal<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<XrSemanticLabelFB>,std::__ndk1::hash<XrSemanticLabelFB>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>>>
::~__hash_table(__hash_table<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::__unordered_map_hasher<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::hash<XrSemanticLabelFB>,std::__ndk1::equal_to<XrSemanticLabelFB>,true>,std::__ndk1::__unordered_map_equal<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<XrSemanticLabelFB>,std::__ndk1::hash<XrSemanticLabelFB>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>>>
                *this)

{
  undefined8 *puVar1;
  void *pvVar2;
  
  puVar1 = *(void **)(this + 0x10);
  while (puVar1 != (void *)0x0) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = pvVar2;
  }
  pvVar2 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  operator_delete(pvVar2);
  return;
}


// ==== 0043c3d4  ~__hash_table  size=76

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<unsigned long, unsigned int>,
   std::__ndk1::__unordered_map_hasher<unsigned long, std::__ndk1::__hash_value_type<unsigned long,
   unsigned int>, std::__ndk1::hash<unsigned long>, std::__ndk1::equal_to<unsigned long>, true>,
   std::__ndk1::__unordered_map_equal<unsigned long, std::__ndk1::__hash_value_type<unsigned long,
   unsigned int>, std::__ndk1::equal_to<unsigned long>, std::__ndk1::hash<unsigned long>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned long, unsigned int> >
   >::~__hash_table() */

void __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
::~__hash_table(__hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
                *this)

{
  undefined8 *puVar1;
  void *pvVar2;
  
  puVar1 = *(void **)(this + 0x10);
  while (puVar1 != (void *)0x0) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = pvVar2;
  }
                    /* try { // try from 0043c3fc to 0053c433 has its CatchHandler @ 0043c3fc
                       catch() { ... } // from try @ 0043c3fc with catch @ 0043c3fc
                       catch() { ... } // from try @ 0043c43c with catch @ 0043c3fc */
  pvVar2 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  operator_delete(pvVar2);
  return;
}


// ==== 0043d60c  ~__hash_table  size=76

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,
   OVR::Guardian::SurfaceTypeAttributes>,
   std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,
   std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType, OVR::Guardian::SurfaceTypeAttributes>,
   std::__ndk1::hash<gssdk::GuardianSurfaceType>, std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,
   true>, std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,
   std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType, OVR::Guardian::SurfaceTypeAttributes>,
   std::__ndk1::equal_to<gssdk::GuardianSurfaceType>, std::__ndk1::hash<gssdk::GuardianSurfaceType>,
   true>, std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,
   OVR::Guardian::SurfaceTypeAttributes> > >::~__hash_table() */

void __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>>>
::~__hash_table(__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>>>
                *this)

{
  undefined8 *puVar1;
  void *pvVar2;
  
                    /* catch() { ... } // from try @ 0043d568 with catch @ 0043d618 */
  puVar1 = *(void **)(this + 0x10);
  while (puVar1 != (void *)0x0) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = pvVar2;
  }
  pvVar2 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar2 == (void *)0x0) {
                    /* try { // try from 0043d654 to 0053d69b has its CatchHandler @ 0043d654
                       catch() { ... } // from try @ 0043d654 with catch @ 0043d654
                       catch() { ... } // from try @ 0043df8c with catch @ 0043d654 */
    return;
  }
  operator_delete(pvVar2);
  return;
}


// ==== 0043dac4  ~__hash_table  size=76

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,
   OVR::Guardian::SurfaceStrings>, std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,
   std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType, OVR::Guardian::SurfaceStrings>,
   std::__ndk1::hash<gssdk::GuardianSurfaceType>, std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,
   true>, std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,
   std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType, OVR::Guardian::SurfaceStrings>,
   std::__ndk1::equal_to<gssdk::GuardianSurfaceType>, std::__ndk1::hash<gssdk::GuardianSurfaceType>,
   true>, std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,
   OVR::Guardian::SurfaceStrings> > >::~__hash_table() */

void __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>>>
::~__hash_table(__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>>>
                *this)

{
  undefined8 *puVar1;
  void *pvVar2;
  
  puVar1 = *(void **)(this + 0x10);
  while (puVar1 != (void *)0x0) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = pvVar2;
  }
  pvVar2 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar2 == (void *)0x0) {
                    /* try { // try from 0043db08 to 0053db17 has its CatchHandler @ 0043e044 */
    return;
  }
  operator_delete(pvVar2);
  return;
}


// ==== 0043f7b8  ~__hash_table  size=60

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,
   perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> > > > > >,
   std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,
   std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,
   perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> > > > > >,
   std::__ndk1::hash<dumpsys_log::enum_wrapper_::ServiceImpl>,
   std::__ndk1::equal_to<dumpsys_log::enum_wrapper_::ServiceImpl>, true>,
   std::__ndk1::__unordered_map_equal<dumpsys_log::enum_wrapper_::ServiceImpl,
   std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,
   perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> > > > > >,
   std::__ndk1::equal_to<dumpsys_log::enum_wrapper_::ServiceImpl>,
   std::__ndk1::hash<dumpsys_log::enum_wrapper_::ServiceImpl>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,
   perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> > > > > > > >::~__hash_table() */

void __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent...::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
::~__hash_table(__hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent___::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
                *this)

{
  void *pvVar1;
  
                    /* catch() { ... } // from try @ 0043f644 with catch @ 0043f7c4 */
  __deallocate_node(this,*(__hash_node_base **)(this + 0x10));
  pvVar1 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar1 != (void *)0x0) {
                    /* catch() { ... } // from try @ 0043f600 with catch @ 0043f7dc */
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 004532a8  ~__hash_table  size=60

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>,
   std::__ndk1::__unordered_map_hasher<folly::dynamic,
   std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>, folly::detail::DynamicHasher,
   folly::detail::DynamicKeyEqual, true>, std::__ndk1::__unordered_map_equal<folly::dynamic,
   std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>, folly::detail::DynamicKeyEqual,
   folly::detail::DynamicHasher, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic> >
   >::~__hash_table() */

void __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
::~__hash_table(__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
                *this)

{
  void *pvVar1;
  
                    /* try { // try from 004532b8 to 005532bf has its CatchHandler @ 00453374 */
  __deallocate_node(this,*(__hash_node_base **)(this + 0x10));
  pvVar1 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
                    /* try { // try from 004532dc to 005532f7 has its CatchHandler @ 004533b8 */
  return;
}


// ==== 0047c824  ~__hash_table  size=76

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<int,
   reflect::TypeInfo_ChainedStructDerived*>, std::__ndk1::__unordered_map_hasher<int,
   std::__ndk1::__hash_value_type<int, reflect::TypeInfo_ChainedStructDerived*>,
   std::__ndk1::hash<int>, std::__ndk1::equal_to<int>, true>,
   std::__ndk1::__unordered_map_equal<int, std::__ndk1::__hash_value_type<int,
   reflect::TypeInfo_ChainedStructDerived*>, std::__ndk1::equal_to<int>, std::__ndk1::hash<int>,
   true>, std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,
   reflect::TypeInfo_ChainedStructDerived*> > >::~__hash_table() */

void __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
::~__hash_table(__hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
                *this)

{
  undefined8 *puVar1;
  void *pvVar2;
  
                    /* try { // try from 0047c82c to 0057c877 has its CatchHandler @ 0047c8fc */
  puVar1 = *(void **)(this + 0x10);
  while (puVar1 != (void *)0x0) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = pvVar2;
  }
  pvVar2 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  operator_delete(pvVar2);
  return;
}


// ==== 0047d5f0  ~__hash_table  size=76

/* std::__ndk1::__hash_table<reflect::TypeInfo_ChainedStructDerived*,
   std::__ndk1::hash<reflect::TypeInfo_ChainedStructDerived*>,
   std::__ndk1::equal_to<reflect::TypeInfo_ChainedStructDerived*>,
   std::__ndk1::allocator<reflect::TypeInfo_ChainedStructDerived*> >::~__hash_table() */

void __thiscall
std::__ndk1::
__hash_table<reflect::TypeInfo_ChainedStructDerived*,std::__ndk1::hash<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::allocator<reflect::TypeInfo_ChainedStructDerived*>>
::~__hash_table(__hash_table<reflect::TypeInfo_ChainedStructDerived*,std::__ndk1::hash<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::allocator<reflect::TypeInfo_ChainedStructDerived*>>
                *this)

{
  undefined8 *puVar1;
  void *pvVar2;
  
  puVar1 = *(void **)(this + 0x10);
  while (puVar1 != (void *)0x0) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = pvVar2;
  }
                    /* try { // try from 0047d618 to 0057d62f has its CatchHandler @ 0047d6b4 */
  pvVar2 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar2 == (void *)0x0) {
                    /* try { // try from 0047d630 to 0057d73b has its CatchHandler @ 0047d2f8 */
    return;
  }
  operator_delete(pvVar2);
  return;
}


// ==== 00483058  ~__hash_table  size=60

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<unsigned long,
   mr::HandleManager::ManagedState>, std::__ndk1::__unordered_map_hasher<unsigned long,
   std::__ndk1::__hash_value_type<unsigned long, mr::HandleManager::ManagedState>,
   std::__ndk1::hash<unsigned long>, std::__ndk1::equal_to<unsigned long>, true>,
   std::__ndk1::__unordered_map_equal<unsigned long, std::__ndk1::__hash_value_type<unsigned long,
   mr::HandleManager::ManagedState>, std::__ndk1::equal_to<unsigned long>,
   std::__ndk1::hash<unsigned long>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned long,
   mr::HandleManager::ManagedState> > >::~__hash_table() */

void __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
::~__hash_table(__hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
                *this)

{
  void *pvVar1;
  
                    /* try { // try from 0048306c to 0058306f has its CatchHandler @ 00483348 */
  __deallocate_node(this,*(__hash_node_base **)(this + 0x10));
  pvVar1 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 004830d0  ~__hash_table  size=76

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<unsigned long, void*>,
   std::__ndk1::__unordered_map_hasher<unsigned long, std::__ndk1::__hash_value_type<unsigned long,
   void*>, std::__ndk1::hash<unsigned long>, std::__ndk1::equal_to<unsigned long>, true>,
   std::__ndk1::__unordered_map_equal<unsigned long, std::__ndk1::__hash_value_type<unsigned long,
   void*>, std::__ndk1::equal_to<unsigned long>, std::__ndk1::hash<unsigned long>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned long, void*> > >::~__hash_table()
    */

void __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
::~__hash_table(__hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
                *this)

{
  undefined8 *puVar1;
  void *pvVar2;
  
  puVar1 = *(void **)(this + 0x10);
  while (puVar1 != (void *)0x0) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = pvVar2;
  }
  pvVar2 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  operator_delete(pvVar2);
  return;
}


// ==== 004e0cf4  ~__narrow_to_utf8  size=24

/* std::__ndk1::__narrow_to_utf8<16ul>::~__narrow_to_utf8() */

void __thiscall std::__ndk1::__narrow_to_utf8<16ul>::~__narrow_to_utf8(__narrow_to_utf8<16ul> *this)

{
  __widen_from_utf8<32ul>::~__widen_from_utf8((__widen_from_utf8<32ul> *)this);
  operator_delete(this);
  return;
}


// ==== 004e0d0c  ~__narrow_to_utf8  size=24

/* std::__ndk1::__narrow_to_utf8<32ul>::~__narrow_to_utf8() */

void __thiscall std::__ndk1::__narrow_to_utf8<32ul>::~__narrow_to_utf8(__narrow_to_utf8<32ul> *this)

{
  __widen_from_utf8<32ul>::~__widen_from_utf8((__widen_from_utf8<32ul> *)this);
  operator_delete(this);
  return;
}


// ==== 004e7c24  ~__shared_count  size=4

/* std::__ndk1::__shared_count::~__shared_count() */

void __thiscall std::__ndk1::__shared_count::~__shared_count(__shared_count *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x4e7c28);
  (*pcVar1)();
}


// ==== 004069b8  ~__shared_ptr_emplace  size=20

/* std::__ndk1::__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,
   std::__ndk1::allocator<OVR::Guardian::SpatialAnchor> >::~__shared_ptr_emplace() */

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>>
::~__shared_ptr_emplace
          (__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>>
           *this)

{
  *(undefined ***)this = &PTR____shared_ptr_emplace_00517b70;
  __shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  return;
}


// ==== 004069cc  ~__shared_ptr_emplace  size=52

/* std::__ndk1::__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,
   std::__ndk1::allocator<OVR::Guardian::SpatialAnchor> >::~__shared_ptr_emplace() */

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>>
::~__shared_ptr_emplace
          (__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>>
           *this)

{
  *(undefined ***)this = &PTR____shared_ptr_emplace_00517b70;
  __shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 00406a4c  ~__shared_ptr_emplace  size=20

/* std::__ndk1::__shared_ptr_emplace<OVR::Guardian::RoomEntityData,
   std::__ndk1::allocator<OVR::Guardian::RoomEntityData> >::~__shared_ptr_emplace() */

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
::~__shared_ptr_emplace
          (__shared_ptr_emplace<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
           *this)

{
  *(undefined ***)this = &PTR____shared_ptr_emplace_00517bc0;
  __shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  return;
}


// ==== 00406a60  ~__shared_ptr_emplace  size=52

/* std::__ndk1::__shared_ptr_emplace<OVR::Guardian::RoomEntityData,
   std::__ndk1::allocator<OVR::Guardian::RoomEntityData> >::~__shared_ptr_emplace() */

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
::~__shared_ptr_emplace
          (__shared_ptr_emplace<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
           *this)

{
  *(undefined ***)this = &PTR____shared_ptr_emplace_00517bc0;
  __shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 0041ffb8  ~__shared_ptr_emplace  size=20

/* std::__ndk1::__shared_ptr_emplace<OVR::Guardian::GuardianData,
   std::__ndk1::allocator<OVR::Guardian::GuardianData> >::~__shared_ptr_emplace() */

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>
::~__shared_ptr_emplace
          (__shared_ptr_emplace<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>
           *this)

{
                    /* catch() { ... } // from try @ 0041fd80 with catch @ 0041ffc0 */
                    /* catch() { ... } // from try @ 0041fd3c with catch @ 0041ffc4 */
  *(undefined ***)this = &PTR____shared_ptr_emplace_00518238;
                    /* catch() { ... } // from try @ 0041fecc with catch @ 0041ffc8 */
  __shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  return;
}


