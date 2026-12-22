// module-slam part 44 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   009590a0  FUN_009590a0  [none]
//   0095b118  FUN_0095b118  [none]
//   0095b294  FUN_0095b294  [none]
//   0095b384  FUN_0095b384  [none]
//   0095d1a4  FUN_0095d1a4  [none]
//   0095dc54  FUN_0095dc54  [none]
//   0095dc9c  FUN_0095dc9c  [none]
//   0095dd6c  FUN_0095dd6c  [none]
//   0095de4c  FUN_0095de4c  [none]
//   0095e008  FUN_0095e008  [none]
//   0095e3d4  FUN_0095e3d4  [none]
//   0095e4b4  FUN_0095e4b4  [none]
//   0095e5dc  FUN_0095e5dc  [none]
//   0095ec24  FUN_0095ec24  [none]
//   0095edc8  FUN_0095edc8  [none]
//   0095ee54  FUN_0095ee54  [none]
//   0095ef78  FUN_0095ef78  [none]
//   0095ef84  FUN_0095ef84  [none]
//   0095ef98  FUN_0095ef98  [none]
//   0095f0ac  FUN_0095f0ac  [none]
//   0095f248  FUN_0095f248  [none]
//   0095f370  FUN_0095f370  [none]
//   0095f5a0  FUN_0095f5a0  [none]
//   0095f5ac  FUN_0095f5ac  [none]
//   0095f5c0  FUN_0095f5c0  [none]
//   0095f7e0  FUN_0095f7e0  [none]
//   0095f98c  FUN_0095f98c  [none]
//   0095fa70  FUN_0095fa70  [none]
//   0095fbac  FUN_0095fbac  [none]
//   0095fcd8  FUN_0095fcd8  [none]
//   0095fe04  FUN_0095fe04  [none]
//   0095fea8  FUN_0095fea8  [none]
//   0095ff6c  FUN_0095ff6c  [none]
//   0095ffe0  FUN_0095ffe0  [none]
//   00960074  FUN_00960074  [none]
//   00960220  FUN_00960220  [none]
//   009603ac  FUN_009603ac  [none]
//   009604d4  FUN_009604d4  [none]
//   00960634  FUN_00960634  [none]
//   00960c54  FUN_00960c54  [none]
//   00960e14  FUN_00960e14  [none]
//   00960f20  FUN_00960f20  [none]
//   00961034  FUN_00961034  [none]
//   009613f4  FUN_009613f4  [none]
//   0096151c  FUN_0096151c  [none]
//   009615d4  FUN_009615d4  [none]
//   009615f4  FUN_009615f4  [none]
//   009617b4  FUN_009617b4  [none]
//   009617c4  FUN_009617c4  [none]
//   009617d0  FUN_009617d0  [none]
//   00961a28  FUN_00961a28  [none]
//   00961d00  FUN_00961d00  [none]
//   00961ec8  FUN_00961ec8  [none]
//   0096217c  FUN_0096217c  [none]
//   0096241c  FUN_0096241c  [none]
//   00962424  FUN_00962424  [none]
//   009624d4  FUN_009624d4  [none]
//   00962588  FUN_00962588  [none]
//   00962598  FUN_00962598  [none]
//   009625c0  FUN_009625c0  [none]
//   009625f0  FUN_009625f0  [none]
//   00962be4  FUN_00962be4  [none]
//   00962da0  FUN_00962da0  [none]
//   00962db8  FUN_00962db8  [none]
//   00962de4  FUN_00962de4  [none]
//   00962e00  FUN_00962e00  [none]
//   00962e08  FUN_00962e08  [none]
//   00962e50  FUN_00962e50  [none]
//   00962e5c  FUN_00962e5c  [none]
//   00962f1c  FUN_00962f1c  [none]

// ==== 009590a0  FUN_009590a0  size=7472

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009590a0(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  byte *pbVar2;
  byte *pbVar3;
  ushort *puVar4;
  uint uVar5;
  undefined4 uVar6;
  byte bVar7;
  ushort uVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  uint uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 *puVar17;
  undefined8 *******pppppppuVar18;
  undefined8 *******pppppppuVar19;
  bool bVar20;
  ulong *puVar21;
  undefined8 *puVar22;
  long *plVar23;
  short sVar25;
  short sVar26;
  undefined8 *****pppppuVar27;
  void *pvVar28;
  undefined4 *puVar29;
  ushort *puVar30;
  undefined1 (*pauVar31) [16];
  undefined1 (*pauVar32) [16];
  undefined8 *puVar33;
  undefined8 ******ppppppuVar34;
  long lVar35;
  undefined8 *puVar36;
  undefined8 *****pppppuVar37;
  long *plVar38;
  undefined1 (*pauVar39) [16];
  ulong uVar40;
  undefined8 *puVar41;
  int *piVar42;
  undefined8 uVar43;
  undefined8 *puVar44;
  ulong uVar45;
  ulong *puVar46;
  int *piVar47;
  undefined1 (*pauVar48) [16];
  undefined1 (*pauVar49) [16];
  ulong *puVar50;
  long *plVar51;
  long *plVar52;
  ulong *puVar53;
  undefined8 ****ppppuVar54;
  ulong uVar55;
  ulong uVar56;
  long lVar57;
  undefined8 *******pppppppuVar58;
  undefined8 *******pppppppuVar59;
  ulong uVar60;
  undefined8 *******pppppppuVar61;
  long lVar62;
  undefined8 ******ppppppuVar63;
  undefined8 ****ppppuVar64;
  undefined8 *puVar65;
  int iVar66;
  long lVar67;
  undefined8 *****pppppuVar68;
  undefined8 *puVar69;
  undefined8 *******pppppppuVar70;
  long lVar71;
  uint uVar72;
  undefined8 uVar73;
  uint uVar75;
  uint uVar76;
  long lVar77;
  uint uVar78;
  undefined1 auVar74 [16];
  long lVar79;
  uint uStack_878;
  uint uStack_874;
  long local_860;
  undefined8 *local_858;
  ushort *local_850;
  long local_848 [12];
  undefined8 *****local_7e8;
  undefined1 auStack_7e0 [32];
  long local_7c0;
  int local_7b8 [2];
  undefined8 *****apppppuStack_7b0 [2];
  int local_7a0 [2];
  undefined8 uStack_798;
  int aiStack_790 [2];
  long alStack_788 [2];
  ulong local_778 [4];
  undefined8 *****local_758;
  undefined4 local_750 [2];
  undefined8 local_748;
  undefined1 local_740;
  undefined1 local_720 [8];
  undefined8 *local_718;
  long local_710;
  undefined8 *****local_708;
  int *local_700;
  int local_6f4;
  undefined8 *****local_6f0 [11];
  long alStack_698 [13];
  ulong uStack_630;
  undefined8 *****local_628;
  long local_620 [12];
  ulong local_5c0;
  int local_5b8 [4];
  undefined8 *****local_5a8;
  undefined8 *****local_5a0;
  long *local_598;
  long local_560;
  undefined8 *******local_558;
  undefined8 *******local_550;
  long local_548;
  undefined8 *******local_540;
  undefined8 *******local_538;
  long local_530;
  undefined8 local_528;
  undefined8 uStack_520;
  undefined8 local_518;
  undefined4 local_510;
  undefined1 auStack_500 [704];
  undefined8 local_240;
  undefined8 local_210 [28];
  ulong local_130;
  long local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  char local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  char local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 local_88;
  long local_78;
  long *plVar24;
  
  lVar11 = tpidr_el0;
  local_78 = *(long *)(lVar11 + 0x28);
  FUN_0192a7f0(1);
  local_720[0] = 0;
  local_750[0] = 0x191000a;
  local_748 = 0x7ffffffe;
  local_740 = 0;
                    /* try { // try from 00959110 to 00959117 has its CatchHandler @ 0095af24 */
  local_858 = param_1;
  local_718 = param_1;
  local_710 = param_2;
  FUN_00f16a28(local_750);
  local_860 = param_2;
  if (*(long *)(param_2 + 0x20) != *(long *)(param_2 + 0x18)) {
    lVar62 = *(long *)(param_2 + 0x2a0);
    lVar57 = local_858[1];
                    /* try { // try from 00959134 to 00959137 has its CatchHandler @ 0095ae84 */
    local_848[0] = FUN_0167664c();
    lVar71 = local_860;
    lVar67 = *(long *)(param_2 + 0x580);
    pppppppuVar61 = &local_550;
    pppppppuVar70 = &local_538;
    local_548 = 0;
    local_550 = (undefined8 *******)0x0;
    local_530 = 0;
    local_240 = 0;
    uStack_118 = 0xffffffffffffffff;
    local_120 = 0xffffffffffffffff;
    local_560 = 0;
    local_538 = (undefined8 *******)0x0;
    uStack_108 = _UNK_00415c78;
    local_110 = _DAT_00415c70;
    local_100 = 0;
    local_f8 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    local_e0 = '\0';
    local_510 = *(undefined4 *)(param_2 + 0x2b4);
    lVar35 = *(long *)(param_2 + 0x690);
    uVar40 = lVar35 * 0x40;
    local_130 = (lVar35 << 6) >> 6;
    if (uVar40 != 0) {
      uVar60 = uVar40;
      if ((long)uVar40 < 0) {
        uVar60 = 0xffffffffffffffff;
      }
      uVar55 = lVar35 * -0x40;
      if (0 < (long)uVar60) {
        uVar60 = 1;
      }
      if (uVar55 == uVar40 || lVar35 * -0x80 < 0 != SBORROW8(uVar55,uVar40)) {
        uVar55 = uVar40;
      }
      lVar35 = uVar60 * (uVar55 >> 6);
      puVar36 = (undefined8 *)(local_860 + 0x5b0);
      puVar44 = local_210;
      do {
        uVar12 = puVar36[-4];
        uVar73 = puVar36[-2];
        uVar43 = puVar36[-1];
        lVar35 = lVar35 + -1;
        puVar44[-3] = puVar36[-3];
        puVar44[-4] = uVar12;
        puVar44[-1] = uVar43;
        puVar44[-2] = uVar73;
        uVar12 = *puVar36;
        uVar73 = puVar36[1];
        puVar44[2] = puVar36[2];
        puVar44[1] = uVar73;
        *puVar44 = uVar12;
        puVar36 = puVar36 + 8;
        puVar44 = puVar44 + 8;
      } while (lVar35 != 0);
    }
    local_528 = *(undefined8 *)(local_860 + 0x280);
    uStack_520 = *(undefined8 *)(local_860 + 0x288);
    local_518 = *(undefined8 *)(local_860 + 0x290);
    local_558 = pppppppuVar61;
    local_540 = pppppppuVar70;
    FUN_0095e6f0(&local_5a0,local_860 + 0xb8,local_860 + 0xb8 + *(long *)(local_860 + 0xf8) * 0x10);
    FUN_0095e8b8(auStack_500,param_2 + 0x2c0,param_2 + 0x2c0 + *(long *)(lVar71 + 0x580) * 0xb0);
    local_120 = *(long *)(lVar71 + 0x2a0);
    uStack_118 = *(undefined8 *)(lVar71 + 0x2a8);
    local_110 = *(undefined8 *)(lVar71 + 0x6a0);
    uStack_108 = *(undefined8 *)(lVar71 + 0x6a8);
    local_100 = *(undefined8 *)(lVar71 + 0x6b0);
    local_f8 = *(undefined4 *)(lVar71 + 0x6b8);
    uStack_e8 = SUB168(*(undefined1 (*) [16])(lVar71 + 0x6c0),8);
    local_f0 = SUB168(*(undefined1 (*) [16])(lVar71 + 0x6c0),0);
                    /* try { // try from 00959290 to 00959297 has its CatchHandler @ 0095ae80 */
    uVar40 = FUN_01676638(local_848);
    iVar66 = (int)lVar67;
    pppppppuVar59 = pppppppuVar61;
    pppppppuVar18 = local_550;
    pppppppuVar58 = pppppppuVar70;
    pppppppuVar19 = local_538;
    if ((uVar40 & 1) == 0) {
      while (pppppppuVar18 != (undefined8 *******)0x0) {
        while (pppppppuVar59 = pppppppuVar18, (ushort)local_848[0] < *(ushort *)(pppppppuVar59 + 4))
        {
          pppppppuVar18 = (undefined8 *******)*pppppppuVar59;
          pppppppuVar61 = pppppppuVar59;
          if ((undefined8 *******)*pppppppuVar59 == (undefined8 *******)0x0) {
            ppppppuVar63 = *pppppppuVar59;
            goto joined_r0x0095946c;
          }
        }
        if ((ushort)local_848[0] <= *(ushort *)(pppppppuVar59 + 4)) break;
        pppppppuVar61 = pppppppuVar59 + 1;
        pppppppuVar18 = (undefined8 *******)*pppppppuVar61;
      }
      ppppppuVar63 = *pppppppuVar61;
joined_r0x0095946c:
      if (ppppppuVar63 == (undefined8 ******)0x0) {
                    /* try { // try from 009593cc to 009593d3 has its CatchHandler @ 0095add8 */
        ppppppuVar63 = (undefined8 ******)FUN_0068b3fc(0x178);
        ppppppuVar63[8] = (undefined8 *****)0x0;
        ppppppuVar63[7] = (undefined8 *****)0x0;
        ppppppuVar63[10] = (undefined8 *****)0x0;
        ppppppuVar63[9] = (undefined8 *****)0x0;
        *(ushort *)(ppppppuVar63 + 4) = (ushort)local_848[0];
        ppppppuVar63[6] = (undefined8 *****)0x0;
        ppppppuVar63[5] = (undefined8 *****)0x0;
        ppppppuVar63[0xc] = (undefined8 *****)0x0;
        ppppppuVar63[0xb] = (undefined8 *****)0x0;
        ppppppuVar63[0xe] = (undefined8 *****)0x0;
        ppppppuVar63[0xd] = (undefined8 *****)0x0;
        ppppppuVar63[0x10] = (undefined8 *****)0x0;
        ppppppuVar63[0xf] = (undefined8 *****)0x0;
        ppppppuVar63[0x12] = (undefined8 *****)0x0;
        ppppppuVar63[0x11] = (undefined8 *****)0x0;
        ppppppuVar63[0x14] = (undefined8 *****)0x0;
        ppppppuVar63[0x13] = (undefined8 *****)0x0;
        ppppppuVar63[0x16] = (undefined8 *****)0x0;
        ppppppuVar63[0x15] = (undefined8 *****)0x0;
        ppppppuVar63[0x18] = (undefined8 *****)0x0;
        ppppppuVar63[0x17] = (undefined8 *****)0x0;
        ppppppuVar63[0x1a] = (undefined8 *****)0x0;
        ppppppuVar63[0x19] = (undefined8 *****)0x0;
        ppppppuVar63[0x1c] = (undefined8 *****)0x0;
        ppppppuVar63[0x1b] = (undefined8 *****)0x0;
        ppppppuVar63[0x1e] = (undefined8 *****)0x0;
        ppppppuVar63[0x1d] = (undefined8 *****)0x0;
        ppppppuVar63[0x20] = (undefined8 *****)0x0;
        ppppppuVar63[0x1f] = (undefined8 *****)0x0;
        ppppppuVar63[0x22] = (undefined8 *****)0x0;
        ppppppuVar63[0x21] = (undefined8 *****)0x0;
        ppppppuVar63[0x24] = (undefined8 *****)0x0;
        ppppppuVar63[0x23] = (undefined8 *****)0x0;
        ppppppuVar63[0x26] = (undefined8 *****)0x0;
        ppppppuVar63[0x25] = (undefined8 *****)0x0;
        ppppppuVar63[0x28] = (undefined8 *****)0x0;
        ppppppuVar63[0x27] = (undefined8 *****)0x0;
        ppppppuVar63[0x2a] = (undefined8 *****)0x0;
        ppppppuVar63[0x29] = (undefined8 *****)0x0;
        ppppppuVar63[0x2c] = (undefined8 *****)0x0;
        ppppppuVar63[0x2b] = (undefined8 *****)0x0;
        ppppppuVar63[0x2e] = (undefined8 *****)0x0;
        ppppppuVar63[0x2d] = (undefined8 *****)0x0;
        *ppppppuVar63 = (undefined8 *****)0x0;
        ppppppuVar63[1] = (undefined8 *****)0x0;
        ppppppuVar63[2] = pppppppuVar59;
        *pppppppuVar61 = ppppppuVar63;
        ppppppuVar34 = ppppppuVar63;
        if ((undefined8 *******)*local_558 != (undefined8 *******)0x0) {
          local_558 = (undefined8 *******)*local_558;
          ppppppuVar34 = *pppppppuVar61;
        }
        FUN_0068b434(local_550,ppppppuVar34);
        local_548 = local_548 + 1;
      }
      pppppuVar37 = (undefined8 *****)(lVar67 << 0x20);
      pppppuVar68 = (undefined8 *****)(long)iVar66;
      local_6f0[2] = pppppuVar68;
      if (pppppuVar37 != (undefined8 *****)0x0) {
        memset(local_6f0,0,(long)pppppuVar37 >> 0x1e);
        pppppuVar37 = local_6f0[2];
      }
      ppppppuVar63[0x2e] = pppppuVar37;
      memcpy(ppppppuVar63 + 0x2c,local_6f0,(long)pppppuVar37 << 2);
      pppppuVar37 = ppppppuVar63[0x1e];
      if (pppppuVar68 < pppppuVar37) {
        ppppppuVar34 = ppppppuVar63 + (long)pppppuVar37 * 3 + 0x10;
        lVar71 = (long)pppppuVar37 - (long)iVar66;
        do {
          pppppuVar27 = ppppppuVar34[-1];
          if (pppppuVar27 != (undefined8 *****)0x0) {
            *ppppppuVar34 = pppppuVar27;
            free(pppppuVar27);
          }
          lVar71 = lVar71 + -1;
          ppppppuVar34 = ppppppuVar34 + -3;
        } while (lVar71 != 0);
      }
      ppppppuVar63[0x1e] = pppppuVar68;
      if (pppppuVar37 <= pppppuVar68 && (long)pppppuVar68 - (long)pppppuVar37 != 0) {
        memset(ppppppuVar63 + (long)pppppuVar37 * 3 + 0x12,0,
               ((long)pppppuVar68 - (long)pppppuVar37) * 0x18);
      }
      lVar71 = local_860;
      pppppuVar37 = ppppppuVar63[0x11];
      if (pppppuVar68 < pppppuVar37) {
        ppppppuVar34 = ppppppuVar63 + (long)pppppuVar37 * 3 + 3;
        lVar35 = (long)pppppuVar37 - (long)iVar66;
        do {
          pppppuVar27 = ppppppuVar34[-1];
          if (pppppuVar27 != (undefined8 *****)0x0) {
            *ppppppuVar34 = pppppuVar27;
            free(pppppuVar27);
          }
          lVar35 = lVar35 + -1;
          ppppppuVar34 = ppppppuVar34 + -3;
        } while (lVar35 != 0);
      }
      ppppppuVar63[0x11] = pppppuVar68;
      if (pppppuVar37 <= pppppuVar68 && (long)pppppuVar68 - (long)pppppuVar37 != 0) {
        memset(ppppppuVar63 + (long)pppppuVar37 * 3 + 5,0,
               ((long)pppppuVar68 - (long)pppppuVar37) * 0x18);
      }
      pbVar3 = *(byte **)(lVar71 + 0x20);
      for (pbVar2 = *(byte **)(lVar71 + 0x18); pbVar2 != pbVar3;
          pbVar2 = (byte *)((long)pbVar2 + 0x40)) {
        if (*(byte *)((long)pbVar2 + 0x38) != 0) {
          uVar40 = (ulong)*pbVar2;
          pppppuVar37 = ppppppuVar63[uVar40 * 3 + 0x13];
          if (pppppuVar37 == ppppppuVar63[uVar40 * 3 + 0x14]) {
                    /* try { // try from 00959828 to 0095982b has its CatchHandler @ 0095af2c */
            FUN_007bb894(ppppppuVar63 + uVar40 * 3 + 0x12,(byte *)((long)pbVar2 + 0x18));
          }
          else {
            auVar13 = *(undefined1 (*) [16])((long)pbVar2 + 0x28);
            ppppuVar54 = *(undefined8 *****)((long)pbVar2 + 0x20);
            ppppuVar64 = *(undefined8 *****)((long)pbVar2 + 0x18);
            pppppuVar37[4] = *(undefined8 *****)((long)pbVar2 + 0x38);
            pppppuVar37[1] = ppppuVar54;
            *pppppuVar37 = ppppuVar64;
            pppppuVar37[3] = auVar13._8_8_;
            pppppuVar37[2] = auVar13._0_8_;
            ppppppuVar63[uVar40 * 3 + 0x13] = pppppuVar37 + 5;
          }
          local_6f0[0] = (undefined8 *****)CONCAT44(local_6f0[0]._4_4_,1);
          pppppuVar37 = ppppppuVar63[uVar40 * 3 + 6];
          if (pppppuVar37 < ppppppuVar63[uVar40 * 3 + 7]) {
            ppppuVar64 = *(undefined8 *****)((long)pbVar2 + 4);
            bVar7 = *(byte *)((long)pbVar2 + 0x10);
            *(undefined4 *)((long)pppppuVar37 + 0xc) = 0x3f800000;
            *pppppuVar37 = ppppuVar64;
            *(byte *)(pppppuVar37 + 1) = bVar7;
            ppppppuVar63[uVar40 * 3 + 6] = pppppuVar37 + 2;
          }
          else {
                    /* try { // try from 00959858 to 0095985f has its CatchHandler @ 0095af34 */
            FUN_0095e4b4(ppppppuVar63 + uVar40 * 3 + 5,(byte *)((long)pbVar2 + 4),
                         (byte *)((long)pbVar2 + 8),(byte *)((long)pbVar2 + 0x10),local_6f0);
          }
        }
      }
    }
    else {
      while (pppppppuVar19 != (undefined8 *******)0x0) {
        while (pppppppuVar58 = pppppppuVar19, (ushort)local_848[0] < *(ushort *)(pppppppuVar58 + 4))
        {
          pppppppuVar19 = (undefined8 *******)*pppppppuVar58;
          pppppppuVar70 = pppppppuVar58;
          if ((undefined8 *******)*pppppppuVar58 == (undefined8 *******)0x0) {
            ppppppuVar63 = *pppppppuVar58;
            goto joined_r0x0095945c;
          }
        }
        if ((ushort)local_848[0] <= *(ushort *)(pppppppuVar58 + 4)) break;
        pppppppuVar70 = pppppppuVar58 + 1;
        pppppppuVar19 = (undefined8 *******)*pppppppuVar70;
      }
      ppppppuVar63 = *pppppppuVar70;
joined_r0x0095945c:
      if (ppppppuVar63 == (undefined8 ******)0x0) {
                    /* try { // try from 00959338 to 0095933f has its CatchHandler @ 0095addc */
        ppppppuVar63 = (undefined8 ******)FUN_0068b3fc(0x178);
        ppppppuVar63[8] = (undefined8 *****)0x0;
        ppppppuVar63[7] = (undefined8 *****)0x0;
        ppppppuVar63[10] = (undefined8 *****)0x0;
        ppppppuVar63[9] = (undefined8 *****)0x0;
        *(ushort *)(ppppppuVar63 + 4) = (ushort)local_848[0];
        ppppppuVar63[6] = (undefined8 *****)0x0;
        ppppppuVar63[5] = (undefined8 *****)0x0;
        ppppppuVar63[0xc] = (undefined8 *****)0x0;
        ppppppuVar63[0xb] = (undefined8 *****)0x0;
        ppppppuVar63[0xe] = (undefined8 *****)0x0;
        ppppppuVar63[0xd] = (undefined8 *****)0x0;
        ppppppuVar63[0x10] = (undefined8 *****)0x0;
        ppppppuVar63[0xf] = (undefined8 *****)0x0;
        ppppppuVar63[0x12] = (undefined8 *****)0x0;
        ppppppuVar63[0x11] = (undefined8 *****)0x0;
        ppppppuVar63[0x14] = (undefined8 *****)0x0;
        ppppppuVar63[0x13] = (undefined8 *****)0x0;
        ppppppuVar63[0x16] = (undefined8 *****)0x0;
        ppppppuVar63[0x15] = (undefined8 *****)0x0;
        ppppppuVar63[0x18] = (undefined8 *****)0x0;
        ppppppuVar63[0x17] = (undefined8 *****)0x0;
        ppppppuVar63[0x1a] = (undefined8 *****)0x0;
        ppppppuVar63[0x19] = (undefined8 *****)0x0;
        ppppppuVar63[0x1c] = (undefined8 *****)0x0;
        ppppppuVar63[0x1b] = (undefined8 *****)0x0;
        ppppppuVar63[0x1e] = (undefined8 *****)0x0;
        ppppppuVar63[0x1d] = (undefined8 *****)0x0;
        ppppppuVar63[0x20] = (undefined8 *****)0x0;
        ppppppuVar63[0x1f] = (undefined8 *****)0x0;
        ppppppuVar63[0x22] = (undefined8 *****)0x0;
        ppppppuVar63[0x21] = (undefined8 *****)0x0;
        ppppppuVar63[0x24] = (undefined8 *****)0x0;
        ppppppuVar63[0x23] = (undefined8 *****)0x0;
        ppppppuVar63[0x26] = (undefined8 *****)0x0;
        ppppppuVar63[0x25] = (undefined8 *****)0x0;
        ppppppuVar63[0x28] = (undefined8 *****)0x0;
        ppppppuVar63[0x27] = (undefined8 *****)0x0;
        ppppppuVar63[0x2a] = (undefined8 *****)0x0;
        ppppppuVar63[0x29] = (undefined8 *****)0x0;
        ppppppuVar63[0x2c] = (undefined8 *****)0x0;
        ppppppuVar63[0x2b] = (undefined8 *****)0x0;
        ppppppuVar63[0x2e] = (undefined8 *****)0x0;
        ppppppuVar63[0x2d] = (undefined8 *****)0x0;
        *ppppppuVar63 = (undefined8 *****)0x0;
        ppppppuVar63[1] = (undefined8 *****)0x0;
        ppppppuVar63[2] = pppppppuVar58;
        *pppppppuVar70 = ppppppuVar63;
        ppppppuVar34 = ppppppuVar63;
        if ((undefined8 *******)*local_540 != (undefined8 *******)0x0) {
          local_540 = (undefined8 *******)*local_540;
          ppppppuVar34 = *pppppppuVar70;
        }
        FUN_0068b434(local_538,ppppppuVar34);
        local_530 = local_530 + 1;
      }
      pppppuVar37 = (undefined8 *****)(lVar67 << 0x20);
      pppppuVar68 = (undefined8 *****)(long)iVar66;
      local_6f0[2] = pppppuVar68;
      if (pppppuVar37 != (undefined8 *****)0x0) {
        memset(local_6f0,0,(long)pppppuVar37 >> 0x1e);
        pppppuVar37 = local_6f0[2];
      }
      ppppppuVar63[0x2e] = pppppuVar37;
      memcpy(ppppppuVar63 + 0x2c,local_6f0,(long)pppppuVar37 << 2);
      pppppuVar37 = ppppppuVar63[0x1e];
      if (pppppuVar68 < pppppuVar37) {
        ppppppuVar34 = ppppppuVar63 + (long)pppppuVar37 * 3 + 0x10;
        lVar71 = (long)pppppuVar37 - (long)iVar66;
        do {
          pppppuVar27 = ppppppuVar34[-1];
          if (pppppuVar27 != (undefined8 *****)0x0) {
            *ppppppuVar34 = pppppuVar27;
            free(pppppuVar27);
          }
          lVar71 = lVar71 + -1;
          ppppppuVar34 = ppppppuVar34 + -3;
        } while (lVar71 != 0);
      }
      ppppppuVar63[0x1e] = pppppuVar68;
      if (pppppuVar37 <= pppppuVar68 && (long)pppppuVar68 - (long)pppppuVar37 != 0) {
        memset(ppppppuVar63 + (long)pppppuVar37 * 3 + 0x12,0,
               ((long)pppppuVar68 - (long)pppppuVar37) * 0x18);
      }
      pppppuVar37 = ppppppuVar63[0x11];
      if (pppppuVar68 < pppppuVar37) {
        ppppppuVar34 = ppppppuVar63 + (long)pppppuVar37 * 3 + 3;
        lVar71 = (long)pppppuVar37 - (long)iVar66;
        do {
          pppppuVar27 = ppppppuVar34[-1];
          if (pppppuVar27 != (undefined8 *****)0x0) {
            *ppppppuVar34 = pppppuVar27;
            free(pppppuVar27);
          }
          lVar71 = lVar71 + -1;
          ppppppuVar34 = ppppppuVar34 + -3;
        } while (lVar71 != 0);
      }
      ppppppuVar63[0x11] = pppppuVar68;
      if (pppppuVar37 <= pppppuVar68 && (long)pppppuVar68 - (long)pppppuVar37 != 0) {
        memset(ppppppuVar63 + (long)pppppuVar37 * 3 + 5,0,
               ((long)pppppuVar68 - (long)pppppuVar37) * 0x18);
      }
      pbVar3 = *(byte **)(local_860 + 0x20);
      for (pbVar2 = *(byte **)(local_860 + 0x18); pbVar2 != pbVar3;
          pbVar2 = (byte *)((long)pbVar2 + 0x40)) {
        if (*(byte *)((long)pbVar2 + 0x38) != 0) {
          local_6f0[1] = *(undefined8 ******)((long)pbVar2 + 0x20);
          local_6f0[0] = *(undefined8 ******)((long)pbVar2 + 0x18);
          uVar40 = (ulong)*pbVar2;
          local_6f0[3] = SUB168(*(undefined1 (*) [16])((long)pbVar2 + 0x28),8);
          local_6f0[2] = SUB168(*(undefined1 (*) [16])((long)pbVar2 + 0x28),0);
          pppppuVar37 = ppppppuVar63[uVar40 * 3 + 0x13];
          if (pppppuVar37 < ppppppuVar63[uVar40 * 3 + 0x14]) {
            pppppuVar37[1] = local_6f0[1];
            *pppppuVar37 = local_6f0[0];
            pppppuVar37[3] = local_6f0[3];
            pppppuVar37[2] = local_6f0[2];
            ppppppuVar63[uVar40 * 3 + 0x13] = pppppuVar37 + 4;
          }
          else {
                    /* try { // try from 0095962c to 00959633 has its CatchHandler @ 0095af3c */
            FUN_007a4828(ppppppuVar63 + uVar40 * 3 + 0x12,local_6f0);
          }
          local_778[0]._0_4_ = 1;
          pppppuVar37 = ppppppuVar63[uVar40 * 3 + 6];
          if (pppppuVar37 < ppppppuVar63[uVar40 * 3 + 7]) {
            ppppuVar64 = *(undefined8 *****)((long)pbVar2 + 4);
            bVar7 = *(byte *)((long)pbVar2 + 0x10);
            *(undefined4 *)((long)pppppuVar37 + 0xc) = 0x3f800000;
            *pppppuVar37 = ppppuVar64;
            *(byte *)(pppppuVar37 + 1) = bVar7;
            ppppppuVar63[uVar40 * 3 + 6] = pppppuVar37 + 2;
          }
          else {
                    /* try { // try from 00959660 to 00959667 has its CatchHandler @ 0095af38 */
            FUN_0095e4b4(ppppppuVar63 + uVar40 * 3 + 5,(byte *)((long)pbVar2 + 4),
                         (byte *)((long)pbVar2 + 8),(byte *)((long)pbVar2 + 0x10),local_778);
          }
        }
      }
    }
    param_2 = local_860;
    uVar40 = *(ulong *)(lVar57 + 0x40);
    if (uVar40 == 0) {
      uVar60 = *(ulong *)(lVar57 + 0x48);
LAB_009598b0:
      if (uVar40 == uVar60) {
        uVar55 = *(long *)(lVar57 + 0x50) + 1;
        uVar45 = 0;
        if (uVar40 != 0) {
          uVar45 = uVar55 / uVar40;
        }
        lVar71 = uVar55 - uVar45 * uVar40;
        *(long *)(lVar57 + 0x50) = lVar71;
      }
      else {
        lVar71 = *(long *)(lVar57 + 0x50);
        uVar40 = uVar40 + 1;
        *(ulong *)(lVar57 + 0x40) = uVar40;
      }
      uVar55 = (uVar40 + lVar71) - 1;
      uVar40 = 0;
      if (uVar60 != 0) {
        uVar40 = uVar55 / uVar60;
      }
      *(long *)(*(long *)(lVar57 + 0x38) + (uVar55 - uVar40 * uVar60) * 8) = lVar62;
      uVar40 = *(ulong *)(lVar57 + 0x48);
      uVar55 = (*(long *)(lVar57 + 0x50) + *(long *)(lVar57 + 0x40)) - 1;
      uVar60 = 0;
      if (uVar40 != 0) {
        uVar60 = uVar55 / uVar40;
      }
      FUN_0095d5f4(*(long *)(lVar57 + 8) + (uVar55 - uVar60 * uVar40) * 0x520,&local_5a0);
    }
    else {
      uVar60 = *(ulong *)(lVar57 + 0x48);
      uVar45 = (uVar40 + *(long *)(lVar57 + 0x50)) - 1;
      uVar55 = 0;
      if (uVar60 != 0) {
        uVar55 = uVar45 / uVar60;
      }
      lVar71 = uVar45 - uVar55 * uVar60;
      if (*(long *)(*(long *)(lVar57 + 0x38) + lVar71 * 8) != lVar62) goto LAB_009598b0;
                    /* try { // try from 0095989c to 00959923 has its CatchHandler @ 0095adec */
      FUN_0095d5f4(*(long *)(lVar57 + 8) + lVar71 * 0x520,&local_5a0);
      param_2 = local_860;
    }
    if (local_e0 != '\0') {
      if (local_c0 != '\0') {
        local_c0 = '\0';
      }
      local_e0 = '\0';
    }
    local_130 = 0;
    local_240 = 0;
    FUN_0095dc54(&local_540,local_538);
    FUN_0095dc54(&local_558,local_550);
    if (local_560 != 0) {
      pppppuVar37 = &local_5a8 + local_560 * 2;
      lVar71 = local_560;
      do {
        ppppuVar64 = *pppppuVar37;
        if ((ppppuVar64 != (undefined8 ****)0x0) &&
           (lVar35 = FUN_0192a880(0xffffffffffffffff,ppppuVar64 + 1), lVar35 == 0)) {
          (*(code *)(*ppppuVar64)[2])(ppppuVar64);
          FUN_01910a4c(ppppuVar64);
        }
        lVar71 = lVar71 + -1;
        pppppuVar37 = pppppuVar37 + -2;
      } while (lVar71 != 0);
    }
  }
  if (((PTR_DAT_0199b0f8[0x10] & 1) == 0) && ((PTR_DAT_0199a478[0x10] & 1) == 0)) {
                    /* try { // try from 009599d4 to 009599db has its CatchHandler @ 0095ade4 */
    FUN_01676814(&local_5a0);
    if (((char)local_5a0 == '\0') && (*(long *)(param_2 + 0x20) != *(long *)(param_2 + 0x18))) {
                    /* try { // try from 00959a90 to 00959a93 has its CatchHandler @ 0095add4 */
      sVar25 = FUN_0167664c();
                    /* try { // try from 00959a98 to 00959a9b has its CatchHandler @ 0095add0 */
      sVar26 = FUN_01676730();
      if (sVar25 == sVar26) goto LAB_0095ad60;
    }
    uVar60 = *(ulong *)(param_2 + 0xb0);
    uVar40 = *(ulong *)(param_2 + 0x1f0);
    if (uVar60 < uVar40) {
      puVar36 = (undefined8 *)(param_2 + uVar40 * 0x18 + 0x180);
      lVar71 = uVar40 - uVar60;
      do {
        pvVar28 = (void *)puVar36[-1];
        if (pvVar28 != (void *)0x0) {
          *puVar36 = pvVar28;
          free(pvVar28);
        }
        lVar71 = lVar71 + -1;
        puVar36 = puVar36 + -3;
      } while (lVar71 != 0);
    }
    *(ulong *)(param_2 + 0x1f0) = uVar60;
    if (uVar40 <= uVar60 && uVar60 - uVar40 != 0) {
      memset((void *)(param_2 + uVar40 * 0x18 + 400),0,(uVar60 - uVar40) * 0x18);
    }
    pppppuVar37 = *(undefined8 ******)(param_2 + 0xb0);
    if (pppppuVar37 != (undefined8 *****)0xffffffffffffffff) {
      local_758 = pppppuVar37;
      if (pppppuVar37 != (undefined8 *****)0x0) {
        uVar40 = (long)pppppuVar37 * 0x20 - 0x20;
        lVar71 = param_2 + 0x30;
        if (uVar40 < 0x80) {
          puVar46 = local_778;
        }
        else {
          uVar60 = (uVar40 >> 5) + 1;
          uVar55 = 4;
          if ((uVar60 & 3) != 0) {
            uVar55 = uVar60 & 3;
          }
          lVar35 = uVar60 - uVar55;
          puVar50 = (ulong *)(param_2 + 0x78);
          lVar71 = lVar71 + lVar35 * 0x20;
          puVar46 = local_778 + lVar35;
          puVar53 = local_778 + 2;
          do {
            uVar60 = *puVar50;
            uVar55 = puVar50[4];
            uVar45 = puVar50[-8];
            puVar21 = puVar50 + -4;
            puVar50 = puVar50 + 0x10;
            lVar35 = lVar35 + -4;
            puVar53[-1] = *puVar21;
            puVar53[-2] = uVar45;
            puVar53[1] = uVar55;
            *puVar53 = uVar60;
            puVar53 = puVar53 + 4;
          } while (lVar35 != 0);
        }
        do {
          puVar50 = (ulong *)(lVar71 + 8);
          lVar71 = lVar71 + 0x20;
          *puVar46 = *puVar50;
          puVar46 = puVar46 + 1;
        } while (uVar40 + param_2 + 0x50 != lVar71);
      }
      lVar71 = *(long *)(param_2 + 0xf8);
      if (lVar71 != -1) {
        puVar36 = (undefined8 *)(param_2 + 0xb8);
        alStack_788[1] = lVar71;
        if (lVar71 != 0) {
          uVar40 = lVar71 * 0x10 - 0x10;
          if (uVar40 < 0x40) {
            piVar47 = local_7b8 + 6;
            puVar41 = puVar36;
          }
          else {
            uVar60 = (uVar40 >> 4) + 1;
            uVar55 = 4;
            if ((uVar60 & 3) != 0) {
              uVar55 = uVar60 & 3;
            }
            lVar71 = uVar60 - uVar55;
            puVar44 = (undefined8 *)(param_2 + 0xd8);
            piVar47 = local_7b8 + lVar71 * 2 + 6;
            piVar42 = local_7b8 + 10;
            puVar41 = puVar36 + lVar71 * 2;
            do {
              uVar73 = *puVar44;
              uVar43 = puVar44[2];
              uVar12 = puVar44[-4];
              puVar22 = puVar44 + -2;
              puVar44 = puVar44 + 8;
              lVar71 = lVar71 + -4;
              *(undefined8 *)(piVar42 + -2) = *puVar22;
              *(undefined8 *)(piVar42 + -4) = uVar12;
              *(undefined8 *)(piVar42 + 2) = uVar43;
              *(undefined8 *)piVar42 = uVar73;
              piVar42 = piVar42 + 8;
            } while (lVar71 != 0);
          }
          do {
            puVar44 = puVar41 + 2;
            *(undefined8 *)piVar47 = *puVar41;
            puVar41 = puVar44;
            piVar47 = piVar47 + 2;
          } while ((undefined8 *)(uVar40 + param_2 + 200) != puVar44);
        }
        pppppuVar37 = local_758;
        lVar71 = param_2 + 400;
        apppppuStack_7b0[1] = local_758;
        if (local_758 != (undefined8 *****)0x0) {
          if (local_758 < (undefined8 *****)0x5) {
            lVar57 = 0;
          }
          else {
            uVar40 = 4;
            if (((ulong)local_758 & 3) != 0) {
              uVar40 = (ulong)local_758 & 3;
            }
            lVar57 = (long)local_758 - uVar40;
            plVar52 = (long *)(param_2 + 0x1c0);
            piVar42 = local_7b8 + 2;
            lVar35 = lVar57;
            do {
              plVar51 = plVar52 + -6;
              lVar67 = *plVar52;
              lVar62 = plVar52[1];
              lVar77 = plVar52[3];
              lVar79 = plVar52[4];
              plVar38 = plVar52 + -5;
              plVar23 = plVar52 + -3;
              plVar24 = plVar52 + -2;
              plVar52 = plVar52 + 0xc;
              lVar35 = lVar35 + -4;
              *(ulong *)(piVar42 + -2) =
                   CONCAT44((int)((ulong)(*plVar24 - *plVar23) >> 4),
                            (int)((ulong)(*plVar38 - *plVar51) >> 4));
              *(ulong *)piVar42 =
                   CONCAT44((int)((ulong)(lVar79 - lVar77) >> 4),
                            (int)((ulong)(lVar62 - lVar67) >> 4));
              piVar42 = piVar42 + 4;
            } while (lVar35 != 0);
          }
          plVar52 = (long *)(param_2 + lVar57 * 0x18 + 0x198);
          lVar35 = (long)pppppuVar37 - lVar57;
          piVar42 = local_7b8 + lVar57;
          do {
            plVar38 = plVar52 + -1;
            lVar57 = *plVar52;
            lVar35 = lVar35 + -1;
            plVar52 = plVar52 + 3;
            *piVar42 = (int)((ulong)(lVar57 - *plVar38) >> 4);
            piVar42 = piVar42 + 1;
          } while (lVar35 != 0);
        }
        if (((*(char *)(param_2 + 0x2b0) != '\0') || ((PTR_DAT_019976b0[0x10] & 1) != 0)) ||
           ((PTR_DAT_0199b0f0[0x10] & 1) != 0)) {
          if ((pppppuVar37 == (undefined8 *****)0xffffffffffffffff) ||
             (*(long *)(param_2 + 0x1f0) == -1)) goto LAB_0095adc8;
                    /* try { // try from 00959cac to 00959cb7 has its CatchHandler @ 0095ade0 */
          (**(code **)(*(long *)*local_858 + 0x28))
                    ((long *)*local_858,pppppuVar37,local_778,*(long *)(param_2 + 0x1f0),lVar71);
          pppppuVar37 = local_758;
        }
        if (pppppuVar37 != (undefined8 *****)0x0) {
          pppppuVar68 = (undefined8 *****)0x0;
          do {
            plVar52 = (long *)(lVar71 + (long)pppppuVar68 * 0x18);
            lVar35 = *plVar52;
            lVar57 = plVar52[1];
            uVar40 = lVar57 - lVar35;
            if ((uVar40 == 0xfffffffffffffff0) || ((lVar35 == 0 && (uVar40 != 0))))
            goto LAB_0095adc8;
            uVar10 = (int)((long)uVar40 >> 4) - local_7b8[(long)pppppuVar68];
            uVar60 = (ulong)(int)uVar10;
            if (((ulong)((long)uVar40 >> 4) < uVar60) || (uVar10 == 0xffffffff)) goto LAB_0095adc8;
            if (0 < (int)uVar10) {
              uVar55 = (ulong)uVar10;
              pppppuVar37 = local_758;
              if (uVar10 == 1) {
                uVar56 = 0;
              }
              else {
                uVar45 = uVar40;
                if ((long)uVar40 < 0) {
                  uVar45 = 0xffffffffffffffff;
                }
                if (0 < (long)uVar45) {
                  uVar45 = 1;
                }
                uVar1 = lVar35 - lVar57;
                if (lVar35 - lVar57 <= (long)uVar40) {
                  uVar1 = uVar40;
                }
                uVar56 = uVar55 & 0xfffffffe;
                puVar29 = (undefined4 *)
                          (lVar35 + (uVar45 * (uVar1 >> 4) * 4 + uVar60 * -4) * 4 + 0x1c);
                uVar45 = uVar56;
                do {
                  puVar29[-4] = 0xffffffff;
                  *puVar29 = 0xffffffff;
                  uVar45 = uVar45 - 2;
                  puVar29 = puVar29 + 8;
                } while (uVar45 != 0);
                if (uVar56 == uVar55) goto LAB_00959cd8;
              }
              uVar45 = uVar40;
              if ((long)uVar40 < 0) {
                uVar45 = 0xffffffffffffffff;
              }
              if (0 < (long)uVar45) {
                uVar45 = 1;
              }
              uVar1 = lVar35 - lVar57;
              if (lVar35 - lVar57 <= (long)uVar40) {
                uVar1 = uVar40;
              }
              lVar57 = uVar56 - uVar55;
              puVar29 = (undefined4 *)
                        (lVar35 + (uVar45 * (uVar1 >> 4) * 4 + uVar56 * 4 + uVar60 * -4) * 4 + 0xc);
              do {
                bVar20 = lVar57 != -1;
                lVar57 = lVar57 + 1;
                *puVar29 = 0xffffffff;
                puVar29 = puVar29 + 4;
              } while (bVar20);
            }
LAB_00959cd8:
            pppppuVar68 = (undefined8 *****)((long)pppppuVar68 + 1);
          } while (pppppuVar68 < pppppuVar37);
        }
        local_7c0 = *(long *)(param_2 + 0x120);
        if (local_7c0 != 0) {
          memcpy(auStack_7e0,(void *)(param_2 + 0x100),local_7c0 << 3);
        }
        uVar73 = _UNK_00415c78;
        uVar12 = _DAT_00415c70;
        puVar30 = (ushort *)local_858[0x2f];
        puVar4 = (ushort *)local_858[0x30];
        if (puVar30 != puVar4) {
          puVar44 = (undefined8 *)(param_2 + 0x6f0);
          puVar41 = (undefined8 *)(param_2 + 0x700);
          puVar22 = (undefined8 *)(param_2 + 0x710);
          plVar52 = alStack_698 + 2;
          lVar35 = param_2;
          do {
                    /* try { // try from 00959f24 to 00959f2b has its CatchHandler @ 0095afd0 */
            local_850 = puVar30;
            uVar40 = FUN_01676638();
            if ((uVar40 & 1) != 0) {
              lVar57 = FUN_009559a8(local_858[1],*(undefined8 *)(lVar35 + 0x2a0));
              if ((lVar57 != 0) && (plVar38 = *(long **)(lVar57 + 0x68), plVar38 != (long *)0x0)) {
                do {
                  if (*(ushort *)(plVar38 + 4) <= *local_850) {
                    if (*local_850 <= *(ushort *)(plVar38 + 4)) goto LAB_00959f14;
                    plVar38 = plVar38 + 1;
                  }
                  plVar38 = (long *)*plVar38;
                } while (plVar38 != (long *)0x0);
              }
              alStack_698[1] = 0;
              local_628 = (undefined8 *****)0x0;
              local_5c0 = 0;
              local_5a8 = (undefined8 *****)0x0;
              FUN_0078f158(local_6f0,lVar71,lVar71 + *(long *)(lVar35 + 0x1f0) * 0x18);
              FUN_0078e4ec(local_620,param_2 + 0x1f8,
                           param_2 + 0x1f8 + *(long *)(lVar35 + 600) * 0x18);
              pppppuVar68 = local_628;
              pppppuVar37 = local_758;
              if (local_758 < local_628) {
                lVar35 = (long)local_628 - (long)local_758;
                plVar38 = alStack_698 + (long)local_628 * 3;
                do {
                  pvVar28 = (void *)plVar38[-1];
                  if (pvVar28 != (void *)0x0) {
                    *plVar38 = (long)pvVar28;
                    free(pvVar28);
                  }
                  lVar35 = lVar35 + -1;
                  plVar38 = plVar38 + -3;
                } while (lVar35 != 0);
              }
              local_628 = pppppuVar37;
              if (pppppuVar68 <= pppppuVar37 && (long)pppppuVar37 - (long)pppppuVar68 != 0) {
                memset(alStack_698 + (long)pppppuVar68 * 3 + 2,0,
                       ((long)pppppuVar37 - (long)pppppuVar68) * 0x18);
              }
              pppppuVar37 = local_758;
              lVar35 = local_860;
              local_5a8 = local_758;
              local_7e8 = local_758;
              if (((((local_758 != (undefined8 *****)0x0) &&
                    (memset(local_848,0,(long)local_758 * 0x18),
                    pppppuVar37 == (undefined8 *****)0xffffffffffffffff)) ||
                   (*(long *)(lVar35 + 0x1f0) == -1)) ||
                  ((local_628 == (undefined8 *****)0xffffffffffffffff ||
                   (local_7e8 == (undefined8 *****)0xffffffffffffffff)))) || (local_7c0 == -1))
              goto LAB_0095adc8;
                    /* try { // try from 0095a08c to 0095a0ab has its CatchHandler @ 0095af30 */
              (**(code **)(*(long *)*local_858 + 0x30))
                        ((long *)*local_858,*local_850,pppppuVar37,local_778,
                         *(long *)(lVar35 + 0x1f0),lVar71,local_628,plVar52,local_7e8,local_848,
                         local_7c0,auStack_7e0);
              pppppuVar37 = local_628;
              if (local_7e8 == (undefined8 *****)0xffffffffffffffff) goto LAB_0095adc8;
              if (local_628 != (undefined8 *****)0x0) {
                if (local_628 == (undefined8 *****)0xffffffffffffffff) goto LAB_0095adc8;
                pppppuVar68 = (undefined8 *****)0x0;
                do {
                  lVar35 = plVar52[(long)pppppuVar68 * 3];
                  plVar38 = alStack_698 + (long)pppppuVar68 * 3 + 3;
                  lVar57 = *plVar38;
                  uVar40 = 0;
                  uVar55 = lVar57 - lVar35;
                  uVar60 = uVar40;
                  if (uVar55 != 0) {
                    uVar45 = uVar55;
                    if ((long)uVar55 < 0) {
                      uVar45 = 0xffffffffffffffff;
                    }
                    if (0 < (long)uVar45) {
                      uVar45 = 1;
                    }
                    uVar60 = lVar35 - lVar57;
                    if (lVar35 - lVar57 <= (long)uVar55) {
                      uVar60 = uVar55;
                    }
                    uVar45 = uVar45 * (uVar60 >> 5);
                    if (uVar45 < 2) {
                      uVar45 = 1;
                    }
                    do {
                      uVar60 = uVar40;
                      if (*(char *)(local_848[(long)pppppuVar68 * 3] + uVar40) == '\0') break;
                      uVar40 = uVar40 + 1;
                      uVar60 = uVar45;
                    } while (uVar45 != uVar40);
                  }
                  if (uVar60 < (ulong)((long)uVar55 >> 5)) {
                    uVar40 = uVar55;
                    if ((long)uVar55 < 0) {
                      uVar40 = 0xffffffffffffffff;
                    }
                    if (0 < (long)uVar40) {
                      uVar40 = 1;
                    }
                    uVar45 = lVar35 - lVar57;
                    if (lVar35 - lVar57 <= (long)uVar55) {
                      uVar45 = uVar55;
                    }
                    puVar65 = (undefined8 *)(lVar35 + uVar60 * 0x20);
                    uVar55 = uVar60;
                    do {
                      if (*(char *)(local_848[(long)pppppuVar68 * 3] + uVar60) != '\0') {
                        uVar43 = *puVar65;
                        auVar13 = *(undefined1 (*) [16])(puVar65 + 2);
                        puVar33 = (undefined8 *)(lVar35 + uVar55 * 0x20);
                        uVar55 = uVar55 + 1;
                        puVar33[1] = puVar65[1];
                        *puVar33 = uVar43;
                        puVar33[3] = auVar13._8_8_;
                        puVar33[2] = auVar13._0_8_;
                      }
                      uVar60 = uVar60 + 1;
                      puVar65 = puVar65 + 4;
                    } while (uVar40 * (uVar45 >> 5) - uVar60 != 0);
                    lVar35 = lVar35 + uVar55 * 0x20;
                    if (lVar35 != *plVar38) {
LAB_0095a1dc:
                      *plVar38 = lVar35;
                    }
                  }
                  else {
                    lVar35 = lVar35 + uVar60 * 0x20;
                    if (lVar35 != lVar57) goto LAB_0095a1dc;
                  }
                  pppppuVar68 = (undefined8 *****)((long)pppppuVar68 + 1);
                } while (pppppuVar68 != pppppuVar37);
                if (local_7e8 == (undefined8 *****)0xffffffffffffffff) goto LAB_0095adc8;
              }
              uVar40 = local_5c0;
              if (local_5c0 == 0xffffffffffffffff) goto LAB_0095adc8;
              local_5a0 = local_7e8;
              local_598 = local_848;
              local_6f4 = 0;
              if (local_5c0 != 0) {
                uVar60 = 0;
                do {
                  local_708 = &local_5a0;
                  local_700 = &local_6f4;
                  plVar38 = local_620 + uVar60 * 3 + 1;
                    /* try { // try from 0095a24c to 0095a253 has its CatchHandler @ 0095afd8 */
                  pauVar32 = (undefined1 (*) [16])
                             FUN_00960f20(local_620[uVar60 * 3],*plVar38,&local_708);
                  pauVar48 = (undefined1 (*) [16])local_620[(long)local_6f4 * 3 + 1];
                  if (pauVar48 != pauVar32) {
                    pauVar39 = (undefined1 (*) [16])*plVar38;
                    pauVar31 = pauVar32;
                    if (pauVar48 != pauVar39) {
                      uVar60 = (long)pauVar39 + (-4 - (long)pauVar48);
                      if ((0xb < uVar60) &&
                         (((undefined1 (*) [16])(*pauVar48 + (uVar60 & 0xfffffffffffffffc) + 4) <=
                           pauVar32 ||
                          ((undefined1 (*) [16])(*pauVar32 + (uVar60 & 0xfffffffffffffffc) + 4) <=
                           pauVar48)))) {
                        uVar60 = (uVar60 >> 2) + 1;
                        uVar45 = uVar60 & 0x7ffffffffffffffc;
                        pauVar31 = (undefined1 (*) [16])(*pauVar32 + uVar45 * 4);
                        pauVar49 = pauVar48;
                        uVar55 = uVar45;
                        do {
                          uVar55 = uVar55 - 4;
                          uVar72 = *(uint *)*pauVar49 ^
                                   (*(uint *)*pauVar49 ^ *(uint *)*pauVar32) & 0xffe00000;
                          uVar75 = *(uint *)(*pauVar49 + 4) ^
                                   (*(uint *)(*pauVar49 + 4) ^ *(uint *)(*pauVar32 + 4)) &
                                   0xffe00000;
                          uVar76 = *(uint *)(*pauVar49 + 8) ^
                                   (*(uint *)(*pauVar49 + 8) ^ *(uint *)(*pauVar32 + 8)) &
                                   0xffe00000;
                          uVar78 = *(uint *)(*pauVar49 + 0xc) ^
                                   (*(uint *)(*pauVar49 + 0xc) ^ *(uint *)(*pauVar32 + 0xc)) &
                                   0xffe00000;
                          *(uint *)pauVar32[1] = uVar76;
                          *(uint *)(pauVar32[1] + 4) = uVar78;
                          *(uint *)*pauVar32 = uVar72;
                          *(uint *)(*pauVar32 + 4) = uVar75;
                          uVar10 = *(uint *)*pauVar49;
                          uVar5 = *(uint *)(*pauVar49 + 4);
                          uVar14 = *(uint *)(*pauVar49 + 0xc);
                          *(uint *)pauVar32[1] =
                               uVar76 ^ (uVar76 ^ *(uint *)(*pauVar49 + 8)) & ~uStack_878;
                          *(uint *)(pauVar32[1] + 4) = uVar78 ^ (uVar78 ^ uVar14) & ~uStack_874;
                          *(uint *)*pauVar32 = uVar72 ^ (uVar72 ^ uVar10) & 0x7fe00000;
                          *(uint *)(*pauVar32 + 4) = uVar75 ^ (uVar75 ^ uVar5) & 0x7fe00000;
                          auVar13 = *pauVar49;
                          auVar74._0_8_ = auVar13._0_8_ | 0x7fffffff7fffffff;
                          auVar74[8] = 0xff;
                          auVar74[9] = 0xff;
                          auVar74[10] = 0xff;
                          auVar74[0xb] = auVar13[0xb] | 0x7f;
                          auVar74[0xc] = 0xff;
                          auVar74[0xd] = 0xff;
                          auVar74[0xe] = 0xff;
                          auVar74[0xf] = auVar13[0xf] | 0x7f;
                          *(long *)(*pauVar49 + 8) = auVar74._8_8_;
                          *(ulong *)*pauVar49 = auVar74._0_8_;
                          pauVar49 = pauVar49 + 1;
                          pauVar32 = pauVar32 + 1;
                        } while (uVar55 != 0);
                        pauVar32 = pauVar31;
                        pauVar48 = (undefined1 (*) [16])(*pauVar48 + uVar45 * 4);
                        if (uVar60 == uVar45) goto LAB_0095a218;
                      }
                      do {
                        uVar5 = *(uint *)*pauVar32;
                        uVar10 = *(uint *)*pauVar48 & 0x1fffff;
                        *(uint *)*pauVar32 = uVar5 & 0xffe00000 | uVar10;
                        pauVar31 = (undefined1 (*) [16])(*pauVar32 + 4);
                        *(uint *)*pauVar32 =
                             uVar5 & 0x80000000 |
                             uVar10 | (*(uint *)*pauVar48 >> 0x15 & 0x3ff) << 0x15;
                        puVar17 = *pauVar48;
                        *(uint *)*pauVar48 = *(uint *)*pauVar48 | 0x7fffffff;
                        pauVar32 = pauVar31;
                        pauVar48 = (undefined1 (*) [16])(puVar17 + 4);
                      } while (pauVar39 != (undefined1 (*) [16])(puVar17 + 4));
                    }
LAB_0095a218:
                    *plVar38 = (long)pauVar31;
                  }
                  uVar60 = (ulong)(local_6f4 + 1);
                  local_6f4 = local_6f4 + 1;
                } while (uVar60 < uVar40);
              }
              lVar35 = local_860;
              if (local_758 != (undefined8 *****)0x0) {
                pppppuVar37 = (undefined8 *****)0x0;
                do {
                  ppppuVar64 = local_6f0[(long)pppppuVar37 * 3];
                  pppppuVar68 = local_6f0 + (long)pppppuVar37 * 3 + 1;
                  ppppuVar54 = *pppppuVar68;
                  iVar66 = 0;
                  uVar40 = 0;
                  uVar55 = (long)ppppuVar54 - (long)ppppuVar64;
                  uVar60 = uVar40;
                  if (uVar55 != 0) {
                    uVar45 = uVar55;
                    if ((long)uVar55 < 0) {
                      uVar45 = 0xffffffffffffffff;
                    }
                    if (0 < (long)uVar45) {
                      uVar45 = 1;
                    }
                    uVar60 = (long)ppppuVar64 - (long)ppppuVar54;
                    if ((long)ppppuVar64 - (long)ppppuVar54 <= (long)uVar55) {
                      uVar60 = uVar55;
                    }
                    uVar45 = uVar45 * (uVar60 >> 4);
                    if (uVar45 < 2) {
                      uVar45 = 1;
                    }
                    do {
                      uVar60 = uVar40;
                      if (*(char *)(local_848[(long)pppppuVar37 * 3] + uVar40) == '\0') break;
                      bVar20 = uVar40 < (ulong)(long)local_7b8[(long)pppppuVar37];
                      uVar40 = uVar40 + 1;
                      if (bVar20) {
                        iVar66 = iVar66 + 1;
                      }
                      uVar60 = uVar45;
                    } while (uVar45 != uVar40);
                  }
                  if (uVar60 < (ulong)((long)uVar55 >> 4)) {
                    uVar40 = uVar55;
                    if ((long)uVar55 < 0) {
                      uVar40 = 0xffffffffffffffff;
                    }
                    if (0 < (long)uVar40) {
                      uVar40 = 1;
                    }
                    uVar45 = (long)ppppuVar64 - (long)ppppuVar54;
                    if ((long)ppppuVar64 - (long)ppppuVar54 <= (long)uVar55) {
                      uVar45 = uVar55;
                    }
                    pauVar32 = (undefined1 (*) [16])(ppppuVar64 + uVar60 * 2);
                    uVar55 = uVar60;
                    do {
                      if (*(char *)(local_848[(long)pppppuVar37 * 3] + uVar60) != '\0') {
                        iVar9 = local_7b8[(long)pppppuVar37];
                        auVar13 = *pauVar32;
                        (ppppuVar64 + uVar55 * 2)[1] = auVar13._8_8_;
                        ppppuVar64[uVar55 * 2] = auVar13._0_8_;
                        if (uVar60 < (ulong)(long)iVar9) {
                          iVar66 = iVar66 + 1;
                        }
                        uVar55 = uVar55 + 1;
                      }
                      uVar60 = uVar60 + 1;
                      pauVar32 = pauVar32 + 1;
                    } while (uVar40 * (uVar45 >> 4) - uVar60 != 0);
                    ppppuVar64 = ppppuVar64 + uVar55 * 2;
                    if (ppppuVar64 != *pppppuVar68) {
LAB_0095a49c:
                      *pppppuVar68 = ppppuVar64;
                    }
                  }
                  else {
                    ppppuVar64 = ppppuVar64 + uVar60 * 2;
                    if (ppppuVar64 != ppppuVar54) goto LAB_0095a49c;
                  }
                  local_5b8[(long)pppppuVar37] = iVar66;
                  pppppuVar37 = (undefined8 *****)((long)pppppuVar37 + 1);
                } while (pppppuVar37 < local_758);
              }
              lVar57 = FUN_009559a8(local_858[1],*(undefined8 *)(local_860 + 0x2a0));
              if (lVar57 == 0) {
                local_560 = 0;
                local_550 = (undefined8 *******)0x0;
                local_548 = 0;
                local_538 = (undefined8 *******)0x0;
                local_530 = 0;
                local_240 = 0;
                local_130 = 0;
                local_120 = 0xffffffffffffffff;
                uStack_118 = 0xffffffffffffffff;
                uStack_108 = uVar73;
                local_110 = uVar12;
                local_100 = 0;
                local_f8 = 0;
                local_f0 = 0;
                uStack_e8 = 0;
                local_e0 = '\0';
                local_528 = *(undefined8 *)(lVar35 + 0x280);
                uStack_520 = *(undefined8 *)(lVar35 + 0x288);
                local_518 = *(undefined8 *)(lVar35 + 0x290);
                local_558 = &local_550;
                local_540 = &local_538;
                FUN_0095e6f0(&local_5a0,puVar36,puVar36 + *(long *)(lVar35 + 0xf8) * 2);
                FUN_0095e8b8(auStack_500,param_2 + 0x2c0,
                             param_2 + 0x2c0 + *(long *)(lVar35 + 0x580) * 0xb0);
                lVar57 = *(long *)(lVar35 + 0x690);
                uVar60 = (lVar57 << 6) >> 6;
                puVar65 = (undefined8 *)(param_2 + 0x5c0);
                puVar33 = local_210 + 2;
                uVar55 = uVar60;
                uVar40 = uVar60;
                if (local_130 <= uVar60) {
                  uVar55 = local_130;
                  uVar40 = local_130;
                }
                for (; uVar55 != 0; uVar55 = uVar55 - 1) {
                  uVar43 = puVar65[-6];
                  uVar15 = puVar65[-4];
                  uVar16 = puVar65[-3];
                  puVar33[-5] = puVar65[-5];
                  puVar33[-6] = uVar43;
                  puVar33[-3] = uVar16;
                  puVar33[-4] = uVar15;
                  uVar43 = puVar65[-2];
                  puVar33[-1] = puVar65[-1];
                  puVar33[-2] = uVar43;
                  *puVar33 = *puVar65;
                  puVar65 = puVar65 + 8;
                  puVar33 = puVar33 + 8;
                }
                if (local_130 < uVar60) {
                  uVar45 = lVar57 * 0x40;
                  uVar55 = uVar45;
                  if ((long)uVar45 < 0) {
                    uVar55 = 0xffffffffffffffff;
                  }
                  uVar1 = lVar57 * -0x40;
                  if (0 < (long)uVar55) {
                    uVar55 = 1;
                  }
                  if (uVar1 == uVar45 || lVar57 * -0x80 < 0 != SBORROW8(uVar1,uVar45)) {
                    uVar1 = uVar45;
                  }
                  lVar57 = uVar55 * (uVar1 >> 6) - uVar40;
                  pauVar32 = (undefined1 (*) [16])(param_2 + 0x5b0 + uVar40 * 0x40);
                  puVar65 = local_210 + uVar40 * 8;
                  do {
                    uVar43 = *(undefined8 *)pauVar32[-2];
                    uVar15 = *(undefined8 *)pauVar32[-1];
                    uVar16 = *(undefined8 *)(pauVar32[-1] + 8);
                    lVar57 = lVar57 + -1;
                    puVar65[-3] = *(undefined8 *)(pauVar32[-2] + 8);
                    puVar65[-4] = uVar43;
                    puVar65[-1] = uVar16;
                    puVar65[-2] = uVar15;
                    auVar13 = *pauVar32;
                    puVar65[2] = *(undefined8 *)pauVar32[1];
                    puVar65[1] = auVar13._8_8_;
                    *puVar65 = auVar13._0_8_;
                    pauVar32 = pauVar32 + 4;
                    puVar65 = puVar65 + 8;
                  } while (lVar57 != 0);
                }
                local_510 = *(undefined4 *)(lVar35 + 0x2b4);
                pppppppuVar61 = &local_538;
                pppppppuVar70 = &local_538;
                if (local_538 != (undefined8 *******)0x0) {
                  pppppppuVar59 = local_538;
                  do {
                    while (pppppppuVar61 = pppppppuVar59,
                          *local_850 < *(ushort *)(pppppppuVar61 + 4)) {
                      pppppppuVar59 = (undefined8 *******)*pppppppuVar61;
                      pppppppuVar70 = pppppppuVar61;
                      if ((undefined8 *******)*pppppppuVar61 == (undefined8 *******)0x0) {
                        ppppppuVar63 = *pppppppuVar61;
                        goto joined_r0x0095a950;
                      }
                    }
                    if (*local_850 <= *(ushort *)(pppppppuVar61 + 4)) break;
                    pppppppuVar70 = pppppppuVar61 + 1;
                    pppppppuVar59 = (undefined8 *******)*pppppppuVar70;
                  } while ((undefined8 *******)*pppppppuVar70 != (undefined8 *******)0x0);
                }
                ppppppuVar63 = *pppppppuVar70;
joined_r0x0095a950:
                local_130 = uVar60;
                if (ppppppuVar63 == (undefined8 ******)0x0) {
                    /* try { // try from 0095a748 to 0095a74f has its CatchHandler @ 0095ae88 */
                  ppppppuVar63 = (undefined8 ******)FUN_0068b3fc(0x178);
                  uVar8 = *local_850;
                  ppppppuVar63[8] = (undefined8 *****)0x0;
                  ppppppuVar63[7] = (undefined8 *****)0x0;
                  ppppppuVar63[10] = (undefined8 *****)0x0;
                  ppppppuVar63[9] = (undefined8 *****)0x0;
                  ppppppuVar63[0xc] = (undefined8 *****)0x0;
                  ppppppuVar63[0xb] = (undefined8 *****)0x0;
                  *(ushort *)(ppppppuVar63 + 4) = uVar8;
                  ppppppuVar63[6] = (undefined8 *****)0x0;
                  ppppppuVar63[5] = (undefined8 *****)0x0;
                  ppppppuVar63[0xe] = (undefined8 *****)0x0;
                  ppppppuVar63[0xd] = (undefined8 *****)0x0;
                  ppppppuVar63[0x10] = (undefined8 *****)0x0;
                  ppppppuVar63[0xf] = (undefined8 *****)0x0;
                  ppppppuVar63[0x12] = (undefined8 *****)0x0;
                  ppppppuVar63[0x11] = (undefined8 *****)0x0;
                  ppppppuVar63[0x14] = (undefined8 *****)0x0;
                  ppppppuVar63[0x13] = (undefined8 *****)0x0;
                  ppppppuVar63[0x16] = (undefined8 *****)0x0;
                  ppppppuVar63[0x15] = (undefined8 *****)0x0;
                  ppppppuVar63[0x18] = (undefined8 *****)0x0;
                  ppppppuVar63[0x17] = (undefined8 *****)0x0;
                  ppppppuVar63[0x1a] = (undefined8 *****)0x0;
                  ppppppuVar63[0x19] = (undefined8 *****)0x0;
                  ppppppuVar63[0x1c] = (undefined8 *****)0x0;
                  ppppppuVar63[0x1b] = (undefined8 *****)0x0;
                  ppppppuVar63[0x1e] = (undefined8 *****)0x0;
                  ppppppuVar63[0x1d] = (undefined8 *****)0x0;
                  ppppppuVar63[0x20] = (undefined8 *****)0x0;
                  ppppppuVar63[0x1f] = (undefined8 *****)0x0;
                  ppppppuVar63[0x22] = (undefined8 *****)0x0;
                  ppppppuVar63[0x21] = (undefined8 *****)0x0;
                  ppppppuVar63[0x24] = (undefined8 *****)0x0;
                  ppppppuVar63[0x23] = (undefined8 *****)0x0;
                  ppppppuVar63[0x26] = (undefined8 *****)0x0;
                  ppppppuVar63[0x25] = (undefined8 *****)0x0;
                  ppppppuVar63[0x28] = (undefined8 *****)0x0;
                  ppppppuVar63[0x27] = (undefined8 *****)0x0;
                  ppppppuVar63[0x2a] = (undefined8 *****)0x0;
                  ppppppuVar63[0x29] = (undefined8 *****)0x0;
                  ppppppuVar63[0x2c] = (undefined8 *****)0x0;
                  ppppppuVar63[0x2b] = (undefined8 *****)0x0;
                  ppppppuVar63[0x2e] = (undefined8 *****)0x0;
                  ppppppuVar63[0x2d] = (undefined8 *****)0x0;
                  *ppppppuVar63 = (undefined8 *****)0x0;
                  ppppppuVar63[1] = (undefined8 *****)0x0;
                  ppppppuVar63[2] = pppppppuVar61;
                  *pppppppuVar70 = ppppppuVar63;
                  ppppppuVar34 = ppppppuVar63;
                  if ((undefined8 *******)*local_540 != (undefined8 *******)0x0) {
                    ppppppuVar34 = *pppppppuVar70;
                    local_540 = (undefined8 *******)*local_540;
                  }
                  FUN_0068b434(local_538,ppppppuVar34);
                  local_530 = local_530 + 1;
                }
                FUN_0085c9dc(ppppppuVar63 + 5,local_6f0,local_6f0 + alStack_698[1] * 3);
                alStack_698[1] = 0;
                FUN_0085c9dc(ppppppuVar63 + 0x12,plVar52,plVar52 + (long)local_628 * 3);
                local_628 = (undefined8 *****)0x0;
                FUN_0085c9dc(ppppppuVar63 + 0x1f,local_620,local_620 + local_5c0 * 3);
                local_5c0 = 0;
                ppppppuVar63[0x2e] = local_5a8;
                memcpy(ppppppuVar63 + 0x2c,local_5b8,(long)local_5a8 << 2);
                local_5a8 = (undefined8 *****)0x0;
                uStack_118 = SUB168(*(undefined1 (*) [16])(lVar35 + 0x2a0),8);
                local_120 = SUB168(*(undefined1 (*) [16])(lVar35 + 0x2a0),0);
                uStack_108 = *(undefined8 *)(lVar35 + 0x6a8);
                local_110 = *(undefined8 *)(lVar35 + 0x6a0);
                local_100 = *(undefined8 *)(lVar35 + 0x6b0);
                local_f8 = *(undefined4 *)(lVar35 + 0x6b8);
                uStack_e8 = *(undefined8 *)(param_2 + 0x6c8);
                local_f0 = *(undefined8 *)(param_2 + 0x6c0);
                uStack_c8 = *(undefined8 *)(param_2 + 0x6d8);
                local_d0 = *(undefined8 *)(param_2 + 0x6d0);
                if (local_e0 == '\0') {
                  local_c0 = *(char *)(lVar35 + 0x6e0) != '\0';
                  if ((bool)local_c0) {
                    uStack_a8 = *(undefined8 *)(param_2 + 0x6f8);
                    local_b0 = *puVar44;
                    uStack_98 = *(undefined8 *)(param_2 + 0x708);
                    local_a0 = *puVar41;
                    local_88 = *(undefined4 *)(param_2 + 0x718);
                    local_90 = *puVar22;
                  }
                  local_e0 = '\x01';
                  lVar57 = local_858[1];
                  uVar40 = *(ulong *)(lVar57 + 0x40);
joined_r0x0095aad0:
                  if (uVar40 == 0) goto LAB_0095ab74;
LAB_0095ab20:
                  uVar60 = *(ulong *)(lVar57 + 0x48);
                  uVar45 = (uVar40 + *(long *)(lVar57 + 0x50)) - 1;
                  uVar55 = 0;
                  if (uVar60 != 0) {
                    uVar55 = uVar45 / uVar60;
                  }
                  lVar62 = uVar45 - uVar55 * uVar60;
                  if (*(long *)(*(long *)(lVar57 + 0x38) + lVar62 * 8) != local_120)
                  goto LAB_0095ab78;
                    /* try { // try from 0095ab54 to 0095abe7 has its CatchHandler @ 0095ae88 */
                  FUN_0095d5f4(*(long *)(lVar57 + 8) + lVar62 * 0x520,&local_5a0);
                }
                else {
                  if (local_c0 == '\0') {
                    if (*(char *)(lVar35 + 0x6e0) != '\0') {
                      uStack_a8 = *(undefined8 *)(param_2 + 0x6f8);
                      local_b0 = *puVar44;
                      uStack_98 = *(undefined8 *)(param_2 + 0x708);
                      local_a0 = *puVar41;
                      local_88 = *(undefined4 *)(param_2 + 0x718);
                      local_90 = *puVar22;
                      local_c0 = '\x01';
                    }
                    lVar57 = local_858[1];
                    uVar40 = *(ulong *)(lVar57 + 0x40);
                  }
                  else {
                    if (*(char *)(lVar35 + 0x6e0) != '\0') {
                      uStack_a8 = *(undefined8 *)(param_2 + 0x6f8);
                      local_b0 = *puVar44;
                      uStack_98 = *(undefined8 *)(lVar35 + 0x708);
                      local_a0 = *(undefined8 *)(lVar35 + 0x700);
                      local_90 = *(undefined8 *)(lVar35 + 0x710);
                      local_88 = *(undefined4 *)(lVar35 + 0x718);
                      lVar57 = local_858[1];
                      uVar40 = *(ulong *)(lVar57 + 0x40);
                      goto joined_r0x0095aad0;
                    }
                    local_c0 = '\0';
                    lVar57 = local_858[1];
                    uVar40 = *(ulong *)(lVar57 + 0x40);
                  }
                  if (uVar40 != 0) goto LAB_0095ab20;
LAB_0095ab74:
                  uVar60 = *(ulong *)(lVar57 + 0x48);
LAB_0095ab78:
                  if (uVar40 == uVar60) {
                    uVar55 = *(long *)(lVar57 + 0x50) + 1;
                    uVar45 = 0;
                    if (uVar40 != 0) {
                      uVar45 = uVar55 / uVar40;
                    }
                    lVar62 = uVar55 - uVar45 * uVar40;
                    *(long *)(lVar57 + 0x50) = lVar62;
                  }
                  else {
                    lVar62 = *(long *)(lVar57 + 0x50);
                    uVar40 = uVar40 + 1;
                    *(ulong *)(lVar57 + 0x40) = uVar40;
                  }
                  uVar55 = (uVar40 + lVar62) - 1;
                  uVar40 = 0;
                  if (uVar60 != 0) {
                    uVar40 = uVar55 / uVar60;
                  }
                  *(long *)(*(long *)(lVar57 + 0x38) + (uVar55 - uVar40 * uVar60) * 8) = local_120;
                  uVar40 = *(ulong *)(lVar57 + 0x48);
                  uVar55 = (*(long *)(lVar57 + 0x50) + *(long *)(lVar57 + 0x40)) - 1;
                  uVar60 = 0;
                  if (uVar40 != 0) {
                    uVar60 = uVar55 / uVar40;
                  }
                  FUN_0095d5f4(*(long *)(lVar57 + 8) + (uVar55 - uVar60 * uVar40) * 0x520,&local_5a0
                              );
                }
                if (local_e0 != '\0') {
                  if (local_c0 != '\0') {
                    local_c0 = '\0';
                  }
                  local_e0 = '\0';
                }
                local_130 = 0;
                local_240 = 0;
                FUN_0095dc54(&local_540,local_538);
                FUN_0095dc54(&local_558,local_550);
                if (local_560 != 0) {
                  pppppuVar37 = &local_5a8 + local_560 * 2;
                  lVar57 = local_560;
                  do {
                    ppppuVar64 = *pppppuVar37;
                    if ((ppppuVar64 != (undefined8 ****)0x0) &&
                       (lVar62 = FUN_0192a880(0xffffffffffffffff,ppppuVar64 + 1), lVar62 == 0)) {
                      (*(code *)(*ppppuVar64)[2])(ppppuVar64);
                      FUN_01910a4c(ppppuVar64);
                    }
                    lVar57 = lVar57 + -1;
                    pppppuVar37 = pppppuVar37 + -2;
                  } while (lVar57 != 0);
                }
              }
              else {
                puVar65 = (undefined8 *)(lVar57 + 0x68);
                puVar69 = (undefined8 *)*puVar65;
                puVar33 = puVar65;
                if (puVar69 != (undefined8 *)0x0) {
                  puVar65 = (undefined8 *)(lVar57 + 0x68);
                  do {
                    while (puVar33 = puVar69, *local_850 < *(ushort *)(puVar33 + 4)) {
                      puVar65 = puVar33;
                      puVar69 = (undefined8 *)*puVar33;
                      if ((undefined8 *)*puVar33 == (undefined8 *)0x0) {
                        puVar69 = (undefined8 *)*puVar33;
                        goto joined_r0x0095a7dc;
                      }
                    }
                    if (*local_850 <= *(ushort *)(puVar33 + 4)) break;
                    puVar65 = puVar33 + 1;
                    puVar69 = (undefined8 *)*puVar65;
                  } while ((undefined8 *)*puVar65 != (undefined8 *)0x0);
                }
                puVar69 = (undefined8 *)*puVar65;
joined_r0x0095a7dc:
                if (puVar69 == (undefined8 *)0x0) {
                    /* try { // try from 0095a6ac to 0095a6b3 has its CatchHandler @ 0095ade8 */
                  puVar69 = (undefined8 *)FUN_0068b3fc(0x178);
                  uVar8 = *local_850;
                  puVar69[8] = 0;
                  puVar69[7] = 0;
                  puVar69[10] = 0;
                  puVar69[9] = 0;
                  puVar69[0xc] = 0;
                  puVar69[0xb] = 0;
                  *(ushort *)(puVar69 + 4) = uVar8;
                  puVar69[6] = 0;
                  puVar69[5] = 0;
                  puVar69[0xe] = 0;
                  puVar69[0xd] = 0;
                  puVar69[0x10] = 0;
                  puVar69[0xf] = 0;
                  puVar69[0x12] = 0;
                  puVar69[0x11] = 0;
                  puVar69[0x14] = 0;
                  puVar69[0x13] = 0;
                  puVar69[0x16] = 0;
                  puVar69[0x15] = 0;
                  puVar69[0x18] = 0;
                  puVar69[0x17] = 0;
                  puVar69[0x1a] = 0;
                  puVar69[0x19] = 0;
                  puVar69[0x1c] = 0;
                  puVar69[0x1b] = 0;
                  puVar69[0x1e] = 0;
                  puVar69[0x1d] = 0;
                  puVar69[0x20] = 0;
                  puVar69[0x1f] = 0;
                  puVar69[0x22] = 0;
                  puVar69[0x21] = 0;
                  puVar69[0x24] = 0;
                  puVar69[0x23] = 0;
                  puVar69[0x26] = 0;
                  puVar69[0x25] = 0;
                  puVar69[0x28] = 0;
                  puVar69[0x27] = 0;
                  puVar69[0x2a] = 0;
                  puVar69[0x29] = 0;
                  puVar69[0x2c] = 0;
                  puVar69[0x2b] = 0;
                  puVar69[0x2e] = 0;
                  puVar69[0x2d] = 0;
                  *puVar69 = 0;
                  puVar69[1] = 0;
                  puVar69[2] = puVar33;
                  *puVar65 = puVar69;
                  puVar33 = puVar69;
                  if (**(long **)(lVar57 + 0x60) != 0) {
                    *(long *)(lVar57 + 0x60) = **(long **)(lVar57 + 0x60);
                    puVar33 = (undefined8 *)*puVar65;
                  }
                  FUN_0068b434(*(undefined8 *)(lVar57 + 0x68),puVar33);
                  *(long *)(lVar57 + 0x70) = *(long *)(lVar57 + 0x70) + 1;
                }
                FUN_0085c9dc(puVar69 + 5,local_6f0,local_6f0 + alStack_698[1] * 3);
                alStack_698[1] = 0;
                FUN_0085c9dc(puVar69 + 0x12,plVar52,plVar52 + (long)local_628 * 3);
                local_628 = (undefined8 *****)0x0;
                FUN_0085c9dc(puVar69 + 0x1f,local_620,local_620 + local_5c0 * 3);
                local_5c0 = 0;
                puVar69[0x2e] = local_5a8;
                memcpy(puVar69 + 0x2c,local_5b8,(long)local_5a8 << 2);
                local_5a8 = (undefined8 *****)0x0;
                uVar43 = *(undefined8 *)(param_2 + 0x6d0);
                *(undefined8 *)(lVar57 + 0x4d8) = *(undefined8 *)(param_2 + 0x6d8);
                *(undefined8 *)(lVar57 + 0x4d0) = uVar43;
                lVar35 = local_860;
                if (*(char *)(lVar57 + 0x4c0) == '\0') {
                  *(undefined1 *)(lVar57 + 0x4e0) = 0;
                  if (*(char *)(local_860 + 0x6e0) != '\0') {
                    uVar43 = *puVar44;
                    *(undefined8 *)(lVar57 + 0x4f8) = *(undefined8 *)(param_2 + 0x6f8);
                    *(undefined8 *)(lVar57 + 0x4f0) = uVar43;
                    uVar43 = *puVar41;
                    *(undefined8 *)(lVar57 + 0x508) = *(undefined8 *)(param_2 + 0x708);
                    *(undefined8 *)(lVar57 + 0x500) = uVar43;
                    uVar6 = *(undefined4 *)(param_2 + 0x718);
                    uVar43 = *puVar22;
                    *(undefined1 *)(lVar57 + 0x4e0) = 1;
                    *(undefined4 *)(lVar57 + 0x518) = uVar6;
                    *(undefined8 *)(lVar57 + 0x510) = uVar43;
                  }
                  *(undefined1 *)(lVar57 + 0x4c0) = 1;
                }
                else if (*(char *)(lVar57 + 0x4e0) == '\0') {
                  if (*(char *)(local_860 + 0x6e0) != '\0') {
                    uVar43 = *puVar44;
                    *(undefined8 *)(lVar57 + 0x4f8) = *(undefined8 *)(param_2 + 0x6f8);
                    *(undefined8 *)(lVar57 + 0x4f0) = uVar43;
                    uVar43 = *puVar41;
                    *(undefined8 *)(lVar57 + 0x508) = *(undefined8 *)(param_2 + 0x708);
                    *(undefined8 *)(lVar57 + 0x500) = uVar43;
                    uVar43 = *puVar22;
                    *(undefined4 *)(lVar57 + 0x518) = *(undefined4 *)(param_2 + 0x718);
                    *(undefined8 *)(lVar57 + 0x510) = uVar43;
                    *(undefined1 *)(lVar57 + 0x4e0) = 1;
                  }
                }
                else if (*(char *)(local_860 + 0x6e0) == '\0') {
                  *(undefined1 *)(lVar57 + 0x4e0) = 0;
                }
                else {
                  uVar43 = *puVar44;
                  *(undefined8 *)(lVar57 + 0x4f8) = *(undefined8 *)(param_2 + 0x6f8);
                  *(undefined8 *)(lVar57 + 0x4f0) = uVar43;
                  uVar43 = *(undefined8 *)(local_860 + 0x700);
                  *(undefined8 *)(lVar57 + 0x508) = *(undefined8 *)(local_860 + 0x708);
                  *(undefined8 *)(lVar57 + 0x500) = uVar43;
                  *(undefined4 *)(lVar57 + 0x510) = *(undefined4 *)(local_860 + 0x710);
                  *(undefined4 *)(lVar57 + 0x514) = *(undefined4 *)(local_860 + 0x714);
                  *(undefined4 *)(lVar57 + 0x518) = *(undefined4 *)(local_860 + 0x718);
                }
              }
              if (local_7e8 != (undefined8 *****)0x0) {
                plVar38 = &local_860 + (long)local_7e8 * 3;
                pppppuVar37 = local_7e8;
                do {
                  pvVar28 = (void *)*plVar38;
                  if (pvVar28 != (void *)0x0) {
                    plVar38[1] = (long)pvVar28;
                    free(pvVar28);
                  }
                  pppppuVar37 = (undefined8 *****)((long)pppppuVar37 + -1);
                  plVar38 = plVar38 + -3;
                } while (pppppuVar37 != (undefined8 *****)0x0);
              }
              local_5a8 = (undefined8 *****)0x0;
              if (local_5c0 != 0) {
                puVar46 = &uStack_630 + local_5c0 * 3;
                uVar40 = local_5c0;
                do {
                  pvVar28 = (void *)puVar46[-1];
                  if (pvVar28 != (void *)0x0) {
                    *puVar46 = (ulong)pvVar28;
                    free(pvVar28);
                  }
                  uVar40 = uVar40 + -1;
                  puVar46 = puVar46 + -3;
                } while (uVar40 != 0);
              }
              local_5c0 = 0;
              if (local_628 != (undefined8 *****)0x0) {
                plVar38 = alStack_698 + (long)local_628 * 3;
                pppppuVar37 = local_628;
                do {
                  pvVar28 = (void *)plVar38[-1];
                  if (pvVar28 != (void *)0x0) {
                    *plVar38 = (long)pvVar28;
                    free(pvVar28);
                  }
                  pppppuVar37 = (undefined8 *****)((long)pppppuVar37 + -1);
                  plVar38 = plVar38 + -3;
                } while (pppppuVar37 != (undefined8 *****)0x0);
              }
              local_628 = (undefined8 *****)0x0;
              if (alStack_698[1] != 0) {
                pppppuVar37 = &local_708 + alStack_698[1] * 3;
                lVar57 = alStack_698[1];
                do {
                  ppppuVar64 = *pppppuVar37;
                  if (ppppuVar64 != (undefined8 ****)0x0) {
                    pppppuVar37[1] = ppppuVar64;
                    free(ppppuVar64);
                  }
                  lVar57 = lVar57 + -1;
                  pppppuVar37 = pppppuVar37 + -3;
                } while (lVar57 != 0);
              }
            }
LAB_00959f14:
            puVar30 = local_850 + 1;
          } while (puVar30 != puVar4);
        }
        goto LAB_0095ad60;
      }
    }
LAB_0095adc8:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
LAB_0095ad60:
                    /* try { // try from 0095ad60 to 0095ad67 has its CatchHandler @ 0095af20 */
  FUN_00f16bdc(local_750);
  FUN_0095b118(local_720);
  FUN_0192a7f0(0xffffffff,param_1 + 0x36);
                    /* try { // try from 0095ad80 to 0095ad8f has its CatchHandler @ 0095af1c */
  FUN_01609de8(param_1 + 0x36,1,0xffffffff);
  if (*(long *)(lVar11 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0095b118  FUN_0095b118  size=332

/* WARNING: Removing unreachable block (ram,0x0095b178) */

void FUN_0095b118(char *param_1)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  int *piVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  int local_30 [2];
  undefined1 auStack_28 [8];
  int local_18 [2];
  
  if (*param_1 == '\0') {
    lVar8 = *(long *)(param_1 + 8);
    lVar4 = *(long *)(lVar8 + 8);
    if (*(long *)(lVar4 + 0x40) != 0) {
      uVar1 = *(ulong *)(lVar4 + 0x48);
      uVar7 = (*(long *)(lVar4 + 0x40) + *(long *)(lVar4 + 0x50)) - 1;
      uVar3 = 0;
      if (uVar1 != 0) {
        uVar3 = uVar7 / uVar1;
      }
      lVar4 = FUN_009559a8(lVar4,*(undefined8 *)
                                  (*(long *)(lVar4 + 0x38) + (uVar7 - uVar3 * uVar1) * 8));
      if (lVar4 != 0) {
        lVar4 = *(long *)(lVar8 + 8);
        if (*(long *)(lVar4 + 0x40) == 0) {
          uVar6 = 0xffffffffffffffff;
        }
        else {
          uVar1 = *(ulong *)(lVar4 + 0x48);
          uVar7 = (*(long *)(lVar4 + 0x40) + *(long *)(lVar4 + 0x50)) - 1;
          uVar3 = 0;
          if (uVar1 != 0) {
            uVar3 = uVar7 / uVar1;
          }
          uVar6 = *(undefined8 *)(*(long *)(lVar4 + 0x38) + (uVar7 - uVar3 * uVar1) * 8);
        }
        lVar4 = FUN_009559a8(lVar4,uVar6);
        lVar8 = *(long *)(param_1 + 0x10);
        if (*(long *)(lVar4 + 0x480) == *(long *)(lVar8 + 0x2a0)) {
                    /* try { // try from 0095b1d8 to 0095b227 has its CatchHandler @ 0095b284 */
          piVar5 = (int *)FUN_01765d64();
          iVar2 = *piVar5;
          *(undefined1 *)(lVar8 + 0x10) = 0;
          if (iVar2 == 0) {
            local_30[0] = 0;
          }
          else {
            local_18[0] = iVar2;
            FUN_0072c7a0(local_30,local_18);
          }
                    /* try { // try from 0095b230 to 0095b23b has its CatchHandler @ 0095b264 */
          FUN_0095fea8(lVar8,local_30);
          if (local_30[0] != 1) {
            return;
          }
          FUN_018f5594(auStack_28);
          return;
        }
      }
    }
    if ((PTR_PTR_0199b0b8[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199b0b8,*(undefined8 *)(PTR_PTR_0199b0b8 + 8),
                         "No cache element added!",0x17);
    }
  }
  return;
}


// ==== 0095b294  FUN_0095b294  size=240

void FUN_0095b294(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  
  lVar1 = *param_1;
  lVar2 = param_1[1];
  while (lVar2 != lVar1) {
    if (*(char *)(lVar2 + -0x60) != '\0') {
      if (*(char *)(lVar2 + -0x40) != '\0') {
        *(undefined1 *)(lVar2 + -0x40) = 0;
      }
      *(undefined1 *)(lVar2 + -0x60) = 0;
    }
    *(undefined8 *)(lVar2 + -0xb0) = 0;
    *(undefined8 *)(lVar2 + -0x1c0) = 0;
    FUN_0095dc54(lVar2 + -0x4c0,*(undefined8 *)(lVar2 + -0x4b8));
    FUN_0095dc54(lVar2 + -0x4d8,*(undefined8 *)(lVar2 + -0x4d0));
    lVar5 = *(long *)(lVar2 + -0x4e0);
    if (lVar5 != 0) {
      lVar6 = lVar5 * 0x10 + -0x528;
      do {
        plVar4 = *(long **)(lVar2 + lVar6);
        if ((plVar4 != (long *)0x0) &&
           (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0)) {
          (**(code **)(*plVar4 + 0x10))(plVar4);
          FUN_01910a4c(plVar4);
        }
        lVar5 = lVar5 + -1;
        lVar6 = lVar6 + -0x10;
      } while (lVar5 != 0);
    }
    *(long *)(lVar2 + -0x4e0) = 0;
    lVar2 = lVar2 + -0x520;
  }
  param_1[1] = lVar1;
  return;
}


// ==== 0095b384  FUN_0095b384  size=220

void FUN_0095b384(undefined8 *param_1,undefined4 *param_2,char *param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  size_t __n;
  void *__dest;
  ulong uVar3;
  ulong local_58;
  size_t local_50;
  void *local_48;
  
  uVar2 = FUN_0068b3fc(0x20);
  uVar1 = *param_2;
  __n = strlen(param_3);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 0095b458 to 0095b45f has its CatchHandler @ 0095b478 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_0095b418;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0095b3f0 to 0095b3f7 has its CatchHandler @ 0095b478 */
    __dest = (void *)FUN_0068b3fc(uVar3);
    local_58 = uVar3 | 1;
    local_50 = __n;
    local_48 = __dest;
  }
  memcpy(__dest,param_3,__n);
LAB_0095b418:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 0095b41c to 0095b42b has its CatchHandler @ 0095b460 */
  FUN_00e63240(uVar2,uVar1,&local_58);
  *param_1 = uVar2;
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 0095d1a4  FUN_0095d1a4  size=404

void FUN_0095d1a4(long param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  undefined8 *__ptr;
  undefined8 *puVar14;
  undefined8 uVar15;
  
  FUN_01910b30(param_1 + 8);
  uVar15 = *param_2;
  *param_2 = 0;
  __ptr = *(undefined8 **)(param_1 + 0x50);
  plVar2 = (long *)(param_1 + 0x48);
  if (__ptr < *(undefined8 **)(param_1 + 0x58)) {
    puVar4 = __ptr + 1;
    *__ptr = uVar15;
    *(undefined8 **)(param_1 + 0x50) = puVar4;
  }
  else {
    puVar14 = (undefined8 *)*plVar2;
    lVar5 = (long)__ptr - (long)puVar14 >> 3;
    uVar3 = lVar5 + 1;
    if (uVar3 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(plVar2);
    }
    lVar6 = (long)*(undefined8 **)(param_1 + 0x58) - (long)puVar14;
    uVar9 = lVar6 >> 2;
    if (uVar3 <= uVar9) {
      uVar3 = uVar9;
    }
    if (0xffffffffffffffe < (ulong)(lVar6 >> 3)) {
      uVar3 = 0x1fffffffffffffff;
    }
    if (uVar3 == 0) {
      lVar6 = 0;
    }
    else {
      if (uVar3 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 0095d23c to 0095d337 has its CatchHandler @ 0095d338 */
      lVar6 = FUN_0068b3fc(uVar3 << 3);
    }
    puVar7 = (undefined8 *)(lVar6 + lVar5 * 8);
    puVar4 = puVar7 + 1;
    *puVar7 = uVar15;
    if (__ptr != puVar14) {
      do {
        __ptr = __ptr + -1;
        puVar7 = puVar7 + -1;
        *puVar7 = *__ptr;
        *__ptr = 0;
      } while (puVar14 != __ptr);
      __ptr = (undefined8 *)*plVar2;
    }
    *(undefined8 **)(param_1 + 0x48) = puVar7;
    *(undefined8 **)(param_1 + 0x50) = puVar4;
    *(ulong *)(param_1 + 0x58) = lVar6 + uVar3 * 8;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
      puVar4 = *(undefined8 **)(param_1 + 0x50);
    }
  }
  lVar6 = *plVar2;
  lVar8 = (long)puVar4 - lVar6 >> 3;
  lVar5 = lVar8 + -1;
  if (lVar5 != 0) {
    plVar12 = (long *)(lVar6 + lVar5 * 8);
    plVar10 = (long *)(lVar6 + lVar8 * 8 + -0x10);
    lVar6 = *plVar10;
    lVar11 = *plVar12;
    if (*(int *)(lVar6 + 0x28) < *(int *)(lVar11 + 0x28)) {
      do {
        *plVar10 = lVar11;
        *plVar12 = lVar6;
        if (lVar8 == 2) break;
        lVar13 = *plVar2;
        lVar11 = lVar13 + lVar8 * 8;
        lVar6 = *(long *)(lVar11 + -0x18);
        lVar11 = *(long *)(lVar11 + -0x10);
        lVar1 = lVar5 * 8;
        lVar5 = lVar5 + -1;
        plVar10 = (long *)(lVar13 + lVar1 + -0x10);
        plVar12 = (long *)(lVar13 + lVar5 * 8);
        lVar8 = lVar8 + -1;
      } while (*(int *)(lVar6 + 0x28) < *(int *)(lVar11 + 0x28));
    }
  }
  FUN_01910b6c(param_1 + 8);
  return;
}


// ==== 0095dc54  FUN_0095dc54  size=72

void FUN_0095dc54(long param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_0095dc54(param_1,*param_2);
    FUN_0095dc54(param_1,param_2[1]);
    FUN_0095dc9c(param_1 + 8,param_2 + 4);
    free(param_2);
    return;
  }
  return;
}


// ==== 0095dc9c  FUN_0095dc9c  size=208

void FUN_0095dc9c(undefined8 param_1,long param_2)

{
  void *pvVar1;
  long lVar2;
  undefined8 *puVar3;
  
  lVar2 = *(long *)(param_2 + 0x138);
  *(undefined8 *)(param_2 + 0x150) = 0;
  if (lVar2 != 0) {
    puVar3 = (undefined8 *)(param_2 + lVar2 * 0x18 + 200);
    do {
      pvVar1 = (void *)puVar3[-1];
      if (pvVar1 != (void *)0x0) {
        *puVar3 = pvVar1;
        free(pvVar1);
      }
      lVar2 = lVar2 + -1;
      puVar3 = puVar3 + -3;
    } while (lVar2 != 0);
  }
  lVar2 = *(long *)(param_2 + 0xd0);
  *(undefined8 *)(param_2 + 0x138) = 0;
  if (lVar2 != 0) {
    puVar3 = (undefined8 *)(param_2 + lVar2 * 0x18 + 0x60);
    do {
      pvVar1 = (void *)puVar3[-1];
      if (pvVar1 != (void *)0x0) {
        *puVar3 = pvVar1;
        free(pvVar1);
      }
      lVar2 = lVar2 + -1;
      puVar3 = puVar3 + -3;
    } while (lVar2 != 0);
  }
  lVar2 = *(long *)(param_2 + 0x68);
  *(undefined8 *)(param_2 + 0xd0) = 0;
  if (lVar2 != 0) {
    puVar3 = (undefined8 *)(param_2 + lVar2 * 0x18 + -8);
    do {
      pvVar1 = (void *)puVar3[-1];
      if (pvVar1 != (void *)0x0) {
        *puVar3 = pvVar1;
        free(pvVar1);
      }
      lVar2 = lVar2 + -1;
      puVar3 = puVar3 + -3;
    } while (lVar2 != 0);
  }
  *(undefined8 *)(param_2 + 0x68) = 0;
  return;
}


// ==== 0095dd6c  FUN_0095dd6c  size=216

void FUN_0095dd6c(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_2 + 0x60);
  if (*(long *)(param_2 + 0x60) != 0) {
    uVar3 = 0;
    lVar1 = param_1;
    lVar2 = param_2;
    do {
                    /* try { // try from 0095dda0 to 0095ddab has its CatchHandler @ 0095de48 */
      FUN_00738bb8(lVar1,lVar2);
      uVar3 = uVar3 + 1;
      lVar2 = lVar2 + 0x18;
      lVar1 = lVar1 + 0x18;
    } while (uVar3 < *(ulong *)(param_2 + 0x60));
  }
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_2 + 200);
  if (*(long *)(param_2 + 200) != 0) {
    uVar3 = 0;
    lVar2 = param_2 + 0x68;
    lVar1 = param_1 + 0x68;
    do {
                    /* try { // try from 0095dde4 to 0095ddef has its CatchHandler @ 0095de44 */
      FUN_0078fe9c(lVar1,lVar2);
      uVar3 = uVar3 + 1;
      lVar2 = lVar2 + 0x18;
      lVar1 = lVar1 + 0x18;
    } while (uVar3 < *(ulong *)(param_2 + 200));
  }
  *(undefined8 *)(param_1 + 0x130) = 0;
  FUN_0095de4c(param_1 + 0xd0,param_2 + 0xd0);
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x148) = *(undefined8 *)(param_2 + 0x148);
  memcpy((void *)(param_1 + 0x138),(void *)(param_2 + 0x138),*(long *)(param_2 + 0x148) << 2);
  return;
}


// ==== 0095de4c  FUN_0095de4c  size=388

void FUN_0095de4c(long param_1,long param_2)

{
  undefined1 (*pauVar1) [16];
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  long lVar10;
  long *plVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined1 auVar20 [16];
  
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_2 + 0x60);
  if (*(long *)(param_2 + 0x60) != 0) {
    uVar19 = 0;
    do {
      puVar2 = (undefined8 *)(param_1 + uVar19 * 0x18);
      plVar3 = (long *)(param_2 + uVar19 * 0x18);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      lVar4 = plVar3[1] - *plVar3;
      if (lVar4 != 0) {
        if (lVar4 < 0) {
                    /* try { // try from 0095dfc8 to 0095dfcf has its CatchHandler @ 0095dfd8 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(puVar2);
        }
                    /* try { // try from 0095decc to 0095ded3 has its CatchHandler @ 0095dfd0 */
        puVar9 = (uint *)FUN_0068b3fc(lVar4);
        lVar10 = param_1 + uVar19 * 0x18;
        plVar11 = (long *)(lVar10 + 8);
        *plVar11 = (long)puVar9;
        *puVar2 = puVar9;
        *(uint **)(lVar10 + 0x10) = puVar9 + (lVar4 >> 2);
        puVar13 = (uint *)*plVar3;
        puVar12 = (uint *)plVar3[1];
        if (puVar13 != puVar12) {
          uVar16 = (long)puVar12 + (-4 - (long)puVar13);
          puVar15 = puVar9;
          if ((0x1b < uVar16) &&
             (((uint *)((long)puVar13 + (uVar16 & 0xfffffffffffffffc) + 4) <= puVar9 ||
              ((uint *)((long)puVar9 + (uVar16 & 0xfffffffffffffffc) + 4) <= puVar13)))) {
            uVar16 = (uVar16 >> 2) + 1;
            uVar17 = uVar16 & 0x7ffffffffffffff8;
            puVar15 = puVar9 + 4;
            puVar9 = puVar9 + uVar17;
            puVar14 = puVar13 + 4;
            uVar18 = uVar17;
            do {
              pauVar1 = (undefined1 (*) [16])(puVar14 + -4);
              uVar5 = *puVar14;
              uVar6 = puVar14[1];
              uVar7 = puVar14[2];
              uVar8 = puVar14[3];
              uVar18 = uVar18 - 8;
              puVar14 = puVar14 + 8;
              auVar20._8_4_ = 0x80000000;
              auVar20._0_8_ = 0x8000000080000000;
              auVar20._12_4_ = 0x80000000;
              auVar20 = *pauVar1 ^ (*pauVar1 ^ *(undefined1 (*) [16])(puVar15 + -4)) & auVar20;
              *(long *)(puVar15 + -2) = auVar20._8_8_;
              *(long *)(puVar15 + -4) = auVar20._0_8_;
              puVar15[4] = uVar7 ^ (uVar7 ^ puVar15[2]) & 0x80000000;
              puVar15[5] = uVar8 ^ (uVar8 ^ puVar15[3]) & 0x80000000;
              *puVar15 = uVar5 ^ (uVar5 ^ *puVar15) & 0x80000000;
              puVar15[1] = uVar6 ^ (uVar6 ^ puVar15[1]) & 0x80000000;
              puVar15 = puVar15 + 8;
            } while (uVar18 != 0);
            puVar13 = puVar13 + uVar17;
            puVar15 = puVar9;
            if (uVar16 == uVar17) goto LAB_0095de88;
          }
          do {
            puVar14 = puVar13 + 1;
            puVar9 = puVar15 + 1;
            *puVar15 = *puVar15 & 0x80000000 | *puVar13 & 0x7fffffff;
            puVar13 = puVar14;
            puVar15 = puVar9;
          } while (puVar12 != puVar14);
        }
LAB_0095de88:
        *plVar11 = (long)puVar9;
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 < *(ulong *)(param_2 + 0x60));
  }
  return;
}


// ==== 0095e008  FUN_0095e008  size=972

void FUN_0095e008(long *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  
  if (param_1[2] != 0) {
    puVar3 = (undefined8 *)*param_1;
    plVar9 = param_1 + 1;
    *param_1 = (long)plVar9;
    *(undefined8 *)(*plVar9 + 0x10) = 0;
    param_1[2] = 0;
    *plVar9 = 0;
    puVar6 = (undefined8 *)puVar3[1];
    if (puVar6 != (undefined8 *)0x0) {
      puVar3 = puVar6;
    }
    if (puVar3 == (undefined8 *)0x0) {
      puVar6 = (undefined8 *)0x0;
    }
    else {
      puVar6 = (undefined8 *)puVar3[2];
      if (puVar6 == (undefined8 *)0x0) {
        puVar6 = (undefined8 *)0x0;
      }
      else if ((undefined8 *)*puVar6 == puVar3) {
        *puVar6 = 0;
        puVar6 = (undefined8 *)puVar3[2];
        while (puVar4 = (undefined8 *)puVar6[1], (undefined8 *)puVar6[1] != (undefined8 *)0x0) {
          do {
            puVar6 = puVar4;
            puVar4 = (undefined8 *)*puVar6;
          } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
        }
      }
      else {
        puVar6[1] = 0;
        puVar6 = (undefined8 *)puVar3[2];
        puVar4 = (undefined8 *)*puVar6;
        while (puVar4 != (undefined8 *)0x0) {
          do {
            puVar6 = puVar4;
            puVar4 = (undefined8 *)*puVar6;
          } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
          puVar4 = (undefined8 *)puVar6[1];
        }
      }
      puVar4 = puVar3;
      if (param_2 != param_3) {
        do {
          puVar3 = puVar6;
          *(short *)(puVar4 + 4) = (short)param_2[4];
          FUN_0078f158(puVar4 + 5,param_2 + 5,param_2 + 5 + param_2[0x11] * 3);
          FUN_0078f270(puVar4 + 0x12,param_2 + 0x12,param_2 + 0x12 + param_2[0x1e] * 3);
          FUN_0078e4ec(puVar4 + 0x1f,param_2 + 0x1f,param_2 + 0x1f + param_2[0x2b] * 3);
          puVar4[0x2e] = param_2[0x2e];
          memcpy(puVar4 + 0x2c,param_2 + 0x2c,param_2[0x2e] << 2);
          plVar5 = plVar9;
          plVar7 = plVar9;
          if ((long *)*plVar9 != (long *)0x0) {
            plVar1 = (long *)*plVar9;
            do {
              while (plVar5 = plVar1, *(ushort *)(puVar4 + 4) < *(ushort *)(plVar5 + 4)) {
                plVar1 = (long *)*plVar5;
                plVar7 = plVar5;
                if ((long *)*plVar5 == (long *)0x0) goto LAB_0095e168;
              }
              plVar1 = (long *)plVar5[1];
            } while ((long *)plVar5[1] != (long *)0x0);
            plVar7 = plVar5 + 1;
          }
LAB_0095e168:
          *puVar4 = 0;
          puVar4[1] = 0;
          puVar4[2] = plVar5;
          *plVar7 = (long)puVar4;
          if (*(long *)*param_1 != 0) {
            *param_1 = *(long *)*param_1;
            puVar4 = (undefined8 *)*plVar7;
          }
          FUN_0068b434(param_1[1],puVar4);
          param_1[2] = param_1[2] + 1;
          if ((puVar3 == (undefined8 *)0x0) ||
             (puVar6 = (undefined8 *)puVar3[2], puVar6 == (undefined8 *)0x0)) {
            puVar6 = (undefined8 *)0x0;
          }
          else if ((undefined8 *)*puVar6 == puVar3) {
            *puVar6 = 0;
            puVar6 = (undefined8 *)puVar3[2];
            while (puVar4 = (undefined8 *)puVar6[1], (undefined8 *)puVar6[1] != (undefined8 *)0x0) {
              do {
                puVar6 = puVar4;
                puVar4 = (undefined8 *)*puVar6;
              } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
            }
          }
          else {
            puVar6[1] = 0;
            puVar6 = (undefined8 *)puVar3[2];
            puVar4 = (undefined8 *)*puVar6;
            while (puVar4 != (undefined8 *)0x0) {
              do {
                puVar6 = puVar4;
                puVar4 = (undefined8 *)*puVar6;
              } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
              puVar4 = (undefined8 *)puVar6[1];
            }
          }
          plVar5 = (long *)param_2[1];
          if ((long *)param_2[1] == (long *)0x0) {
            plVar5 = param_2 + 2;
            bVar2 = *(long **)*plVar5 != param_2;
            param_2 = (long *)*plVar5;
            if (bVar2) {
              do {
                lVar8 = *plVar5;
                plVar5 = (long *)(lVar8 + 0x10);
                param_2 = (long *)*plVar5;
              } while (*param_2 != lVar8);
            }
          }
          else {
            do {
              param_2 = plVar5;
              plVar5 = (long *)*param_2;
            } while ((long *)*param_2 != (long *)0x0);
          }
        } while ((puVar3 != (undefined8 *)0x0) && (puVar4 = puVar3, param_2 != param_3));
      }
      FUN_0095dc54(param_1,puVar3);
      if (puVar6 == (undefined8 *)0x0) goto LAB_0095e298;
      puVar3 = (undefined8 *)puVar6[2];
      while (puVar4 = puVar3, puVar4 != (undefined8 *)0x0) {
        puVar6 = puVar4;
        puVar3 = (undefined8 *)puVar4[2];
      }
    }
    FUN_0095dc54(param_1,puVar6);
  }
LAB_0095e298:
  if (param_2 != param_3) {
    plVar9 = param_1 + 1;
    do {
      puVar3 = (undefined8 *)FUN_0068b3fc(0x178);
      *(short *)(puVar3 + 4) = (short)param_2[4];
      FUN_0095e3d4(puVar3 + 5,param_2 + 5);
      plVar5 = plVar9;
      plVar7 = plVar9;
      if ((long *)*plVar9 != (long *)0x0) {
        plVar1 = (long *)*plVar9;
        do {
          while (plVar5 = plVar1, *(ushort *)(puVar3 + 4) < *(ushort *)(plVar5 + 4)) {
            plVar1 = (long *)*plVar5;
            plVar7 = plVar5;
            if ((long *)*plVar5 == (long *)0x0) goto LAB_0095e31c;
          }
          plVar1 = (long *)plVar5[1];
        } while ((long *)plVar5[1] != (long *)0x0);
        plVar7 = plVar5 + 1;
      }
LAB_0095e31c:
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = plVar5;
      *plVar7 = (long)puVar3;
      if (*(long *)*param_1 != 0) {
        *param_1 = *(long *)*param_1;
        puVar3 = (undefined8 *)*plVar7;
      }
      FUN_0068b434(param_1[1],puVar3);
      param_1[2] = param_1[2] + 1;
      plVar5 = (long *)param_2[1];
      if ((long *)param_2[1] == (long *)0x0) {
        plVar5 = param_2 + 2;
        plVar7 = (long *)*plVar5;
        if ((long *)*plVar7 != param_2) {
          do {
            lVar8 = *plVar5;
            plVar5 = (long *)(lVar8 + 0x10);
            plVar7 = (long *)*plVar5;
          } while (*plVar7 != lVar8);
        }
      }
      else {
        do {
          plVar7 = plVar5;
          plVar5 = (long *)*plVar7;
        } while ((long *)*plVar7 != (long *)0x0);
      }
      param_2 = plVar7;
    } while (plVar7 != param_3);
  }
  return;
}


// ==== 0095e3d4  FUN_0095e3d4  size=216

void FUN_0095e3d4(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_2 + 0x60);
  if (*(long *)(param_2 + 0x60) != 0) {
    uVar3 = 0;
    lVar1 = param_1;
    lVar2 = param_2;
    do {
                    /* try { // try from 0095e408 to 0095e413 has its CatchHandler @ 0095e4b0 */
      FUN_00738bb8(lVar1,lVar2);
      uVar3 = uVar3 + 1;
      lVar2 = lVar2 + 0x18;
      lVar1 = lVar1 + 0x18;
    } while (uVar3 < *(ulong *)(param_2 + 0x60));
  }
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_2 + 200);
  if (*(long *)(param_2 + 200) != 0) {
    uVar3 = 0;
    lVar2 = param_2 + 0x68;
    lVar1 = param_1 + 0x68;
    do {
                    /* try { // try from 0095e44c to 0095e457 has its CatchHandler @ 0095e4ac */
      FUN_00738c5c(lVar1,lVar2);
      uVar3 = uVar3 + 1;
      lVar2 = lVar2 + 0x18;
      lVar1 = lVar1 + 0x18;
    } while (uVar3 < *(ulong *)(param_2 + 200));
  }
  *(undefined8 *)(param_1 + 0x130) = 0;
  FUN_0095de4c(param_1 + 0xd0,param_2 + 0xd0);
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x148) = *(undefined8 *)(param_2 + 0x148);
  memcpy((void *)(param_1 + 0x138),(void *)(param_2 + 0x138),*(long *)(param_2 + 0x148) << 2);
  return;
}


// ==== 0095e4b4  FUN_0095e4b4  size=296

void FUN_0095e4b4(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3,undefined1 *param_4,
                 int *param_5)

{
  ulong uVar1;
  undefined4 *puVar2;
  void *__src;
  undefined1 uVar3;
  void *__dest;
  ulong uVar4;
  size_t __n;
  int iVar5;
  undefined4 uVar6;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 4) + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar4 = param_1[2] - (long)__src >> 3;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x7fffffffffffffe < (ulong)(param_1[2] - (long)__src >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)FUN_0068b3fc(uVar1 << 4);
  }
  iVar5 = *param_5;
  uVar6 = *param_3;
  uVar3 = *param_4;
  puVar2 = (undefined4 *)((long)__dest + ((long)__n >> 4) * 0x10);
  *puVar2 = *param_2;
  puVar2[1] = uVar6;
  *(undefined1 *)(puVar2 + 2) = uVar3;
  puVar2[3] = (float)iVar5;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
  }
  *param_1 = __dest;
  param_1[1] = puVar2 + 4;
  param_1[2] = (void *)((long)__dest + uVar1 * 0x10);
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 0095e5dc  FUN_0095e5dc  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0095e5dc(long *param_1,ulong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  void *__s;
  void *pvVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0x31f3831f3831f3 < param_2) {
                    /* try { // try from 0095e6c4 to 0095e6cb has its CatchHandler @ 0095e6cc */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 0095e620 to 0095e623 has its CatchHandler @ 0095e6cc */
    __s = (void *)FUN_0068b3fc(param_2 * 0x520);
    uVar2 = _UNK_00415c78;
    uVar1 = _DAT_00415c70;
    pvVar3 = (void *)((long)__s + param_2 * 0x520);
    *param_1 = (long)__s;
    param_1[1] = (long)__s;
    param_1[2] = (long)pvVar3;
    do {
      memset(__s,0,0x520);
      *(undefined8 *)((long)__s + 0x68) = 0;
      *(long *)((long)__s + 0x48) = (long)__s + 0x50;
      *(undefined8 *)((long)__s + 0x70) = 0;
      *(undefined8 **)((long)__s + 0x60) = (undefined8 *)((long)__s + 0x68);
      *(undefined8 *)((long)__s + 0x360) = 0;
      *(undefined8 *)((long)__s + 0x470) = 0;
      *(undefined8 *)((long)__s + 0x480) = 0xffffffffffffffff;
      *(undefined8 *)((long)__s + 0x488) = 0xffffffffffffffff;
      *(undefined8 *)((long)__s + 0x498) = uVar2;
      *(undefined8 *)((long)__s + 0x490) = uVar1;
      *(undefined4 *)((long)__s + 0x4a0) = 0;
      *(undefined4 *)((long)__s + 0x4a4) = 0;
      *(undefined4 *)((long)__s + 0x4a8) = 0;
      *(undefined8 *)((long)__s + 0x4b8) = 0;
      *(undefined8 *)((long)__s + 0x4b0) = 0;
      *(undefined1 *)((long)__s + 0x4c0) = 0;
      __s = (void *)((long)__s + 0x520);
    } while (__s != pvVar3);
    param_1[1] = (long)pvVar3;
  }
  return;
}


// ==== 0095ec24  FUN_0095ec24  size=360

void FUN_0095ec24(undefined8 *param_1,undefined8 param_2,ulong *param_3,long *param_4,
                 undefined4 *param_5)

{
  undefined1 *puVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined *puVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  undefined1 *puVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  
  puVar6 = (undefined8 *)FUN_0068b3fc(0x78);
  uVar14 = *param_3;
  *(undefined4 *)(puVar6 + 1) = *param_5;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar14;
  uVar9 = uVar14 * 0x720 | 0x10;
  *puVar6 = param_2;
  *(undefined8 *)((long)puVar6 + 0x2c) = 0;
  *(undefined8 *)((long)puVar6 + 0x24) = 0;
  *(undefined8 *)((long)puVar6 + 0x1c) = 0;
  *(undefined8 *)((long)puVar6 + 0x14) = 0;
  *(undefined8 *)((long)puVar6 + 0xc) = 0;
  if (SUB168(auVar3 * ZEXT816(0x720),8) != 0) {
    uVar9 = 0xffffffffffffffff;
  }
                    /* try { // try from 0095ec90 to 0095ec93 has its CatchHandler @ 0095eda8 */
  lVar7 = thunk_FUN_0068b3fc(uVar9);
  puVar1 = (undefined1 *)(lVar7 + 0x10);
  *(ulong *)(lVar7 + 8) = uVar14;
  if (uVar14 != 0) {
    uVar9 = uVar14 * 0x720 - 0x720;
    puVar10 = puVar1;
    if (0x71f < uVar9) {
      uVar2 = uVar9 / 0x720 + 1;
      uVar11 = uVar2 & 0x7ffffffffffffe;
      puVar10 = puVar1 + uVar11 * 0x720;
      uVar12 = uVar11;
      lVar13 = lVar7;
      do {
        *(undefined1 *)(lVar13 + 0x10) = 0;
        *(undefined1 *)(lVar13 + 0x730) = 0;
        uVar12 = uVar12 - 2;
        lVar13 = lVar13 + 0xe40;
      } while (uVar12 != 0);
      if (uVar2 == uVar11) goto LAB_0095ed1c;
    }
    do {
      *puVar10 = 0;
      puVar10 = puVar10 + 0x720;
    } while ((undefined1 *)(uVar9 + lVar7 + 0x730) != puVar10);
  }
LAB_0095ed1c:
  puVar6[7] = puVar1;
  puVar6[8] = uVar14;
  puVar6[10] = 0;
  puVar6[0xb] = 0;
  puVar6[9] = 0;
  puVar4 = PTR_thunk_FUN_0095ef98_0199b108;
  plVar8 = (long *)*param_4;
  plVar8[1] = (long)puVar6;
  plVar8[2] = (long)puVar4;
  plVar8[3] = (long)PTR_FUN_0199b110;
                    /* try { // try from 0095ed4c to 0095ed4f has its CatchHandler @ 0095ed8c */
  (**(code **)(*plVar8 + 0x10))();
  lVar7 = *param_4;
  *param_4 = 0;
  puVar5 = PTR_FUN_0199b120;
  puVar4 = PTR_FUN_0199b118;
  *param_1 = puVar6;
  param_1[1] = param_2;
  puVar6[0xc] = lVar7;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar6[0xd] = puVar4;
  puVar6[0xe] = puVar5;
  return;
}


// ==== 0095edc8  FUN_0095edc8  size=112

void FUN_0095edc8(undefined1 *param_1,undefined8 param_2,code *param_3)

{
  long lVar1;
  undefined1 auStack_760 [1824];
  int local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (*param_3)(auStack_760);
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x730) = 6;
                    /* try { // try from 0095edf8 to 0095ee03 has its CatchHandler @ 0095ee38 */
  FUN_0095ee54(param_1,auStack_760);
  if (local_40 == 0) {
    FUN_009587b4(auStack_760);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0095ee54  FUN_0095ee54  size=188

void FUN_0095ee54(undefined1 *param_1,long param_2)

{
  long lVar1;
  int iVar2;
  undefined1 auStack_778 [8];
  undefined1 auStack_770 [1824];
  uint local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  iVar2 = *(int *)(param_2 + 0x720);
  if (iVar2 == 0) {
    FUN_0095838c(auStack_770,param_2);
    local_50 = 0;
    *param_1 = 0;
    *(undefined4 *)(param_1 + 0x720) = 0xffffffff;
                    /* try { // try from 0095ee9c to 0095eea7 has its CatchHandler @ 0095ef14 */
    FUN_0095838c(param_1,auStack_770);
    *(uint *)(param_1 + 0x720) = local_50;
    if (local_50 != 0xffffffff) {
                    /* try { // try from 0095eec4 to 0095eecf has its CatchHandler @ 0095ef10 */
      (*(code *)(&PTR_FUN_0193a690)[local_50])(auStack_778,auStack_770);
    }
    FUN_009587b4(param_2);
    iVar2 = *(int *)(param_2 + 0x720);
  }
  *(int *)(param_1 + 0x730) = iVar2;
  *(undefined4 *)(param_2 + 0x720) = 6;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0095ef78  FUN_0095ef78  size=12

void FUN_0095ef78(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0095ef80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))();
  return;
}


// ==== 0095ef84  FUN_0095ef84  size=20

void FUN_0095ef84(long *param_1)

{
  if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0095ef90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 8))();
    return;
  }
  return;
}


// ==== 0095ef98  FUN_0095ef98  size=240

void FUN_0095ef98(undefined1 *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined1 auStack_770 [1832];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  FUN_01910b30(param_2 + 0xc);
  if (*(long *)(param_2 + 0x50) == 0) {
    *(long *)(param_2 + 0x58) = *(long *)(param_2 + 0x58) + -1;
    *param_1 = 0;
    *(undefined4 *)(param_1 + 0x720) = 4;
  }
  else {
    lVar2 = *(long *)(param_2 + 0x48);
    uVar1 = 0;
    if (*(ulong *)(param_2 + 0x40) <= lVar2 + 1U) {
      uVar1 = *(ulong *)(param_2 + 0x40);
    }
    *(ulong *)(param_2 + 0x48) = (lVar2 + 1U) - uVar1;
    *(long *)(param_2 + 0x50) = *(long *)(param_2 + 0x50) + -1;
                    /* try { // try from 0095effc to 0095f003 has its CatchHandler @ 0095f088 */
    FUN_0095838c(auStack_770,*(long *)(param_2 + 0x38) + lVar2 * 0x720);
    FUN_009587b4(*(long *)(param_2 + 0x38) + lVar2 * 0x720);
    *param_1 = 0;
                    /* try { // try from 0095f018 to 0095f02f has its CatchHandler @ 0095f090 */
    puVar4 = (undefined4 *)FUN_01765d64();
    *(undefined4 *)(param_1 + 0x720) = *puVar4;
    FUN_0095838c(param_1,auStack_770);
    FUN_009587b4(auStack_770);
  }
  FUN_01910b6c(param_2 + 0xc);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0095f0ac  FUN_0095f0ac  size=352

void FUN_0095f0ac(undefined8 *param_1,undefined8 param_2,ulong *param_3,long *param_4,
                 undefined4 *param_5)

{
  undefined1 *puVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined *puVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  
  puVar6 = (undefined8 *)FUN_0068b3fc(0x78);
  uVar14 = *param_3;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar14;
  *(undefined4 *)(puVar6 + 1) = *param_5;
  uVar11 = uVar14 * 0xc0 | 0x10;
  *puVar6 = param_2;
  *(undefined8 *)((long)puVar6 + 0x2c) = 0;
  *(undefined8 *)((long)puVar6 + 0x24) = 0;
  *(undefined8 *)((long)puVar6 + 0x1c) = 0;
  *(undefined8 *)((long)puVar6 + 0x14) = 0;
  *(undefined8 *)((long)puVar6 + 0xc) = 0;
  if (SUB168(auVar3 * ZEXT816(0xc0),8) != 0) {
    uVar11 = 0xffffffffffffffff;
  }
                    /* try { // try from 0095f11c to 0095f11f has its CatchHandler @ 0095f228 */
  lVar7 = thunk_FUN_0068b3fc(uVar11);
  puVar1 = (undefined1 *)(lVar7 + 0x10);
  *(ulong *)(lVar7 + 8) = uVar14;
  if (uVar14 != 0) {
    uVar11 = uVar14 * 0xc0 - 0xc0;
    puVar9 = puVar1;
    if (0xbf < uVar11) {
      uVar2 = uVar11 / 0xc0 + 1;
      uVar12 = uVar2 & 0x3fffffffffffffe;
      puVar9 = puVar1 + uVar12 * 0xc0;
      puVar10 = (undefined1 *)(lVar7 + 0xd0);
      uVar13 = uVar12;
      do {
        puVar10[-0xc0] = 0;
        *puVar10 = 0;
        uVar13 = uVar13 - 2;
        puVar10 = puVar10 + 0x180;
      } while (uVar13 != 0);
      if (uVar2 == uVar12) goto LAB_0095f19c;
    }
    do {
      puVar10 = puVar9 + 0xc0;
      *puVar9 = 0;
      puVar9 = puVar10;
    } while ((undefined1 *)(uVar11 + lVar7 + 0xd0) != puVar10);
  }
LAB_0095f19c:
  puVar6[7] = puVar1;
  puVar6[8] = uVar14;
  puVar6[10] = 0;
  puVar6[0xb] = 0;
  puVar6[9] = 0;
  puVar4 = PTR_thunk_FUN_0095f5c0_0199b128;
  plVar8 = (long *)*param_4;
  plVar8[1] = (long)puVar6;
  plVar8[2] = (long)puVar4;
  plVar8[3] = (long)PTR_FUN_0199b130;
                    /* try { // try from 0095f1cc to 0095f1cf has its CatchHandler @ 0095f20c */
  (**(code **)(*plVar8 + 0x10))();
  lVar7 = *param_4;
  *param_4 = 0;
  puVar5 = PTR_FUN_0199b140;
  puVar4 = PTR_FUN_0199b138;
  *param_1 = puVar6;
  param_1[1] = param_2;
  puVar6[0xc] = lVar7;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar6[0xd] = puVar4;
  puVar6[0xe] = puVar5;
  return;
}


// ==== 0095f248  FUN_0095f248  size=180

void FUN_0095f248(undefined1 *param_1,undefined8 param_2,code *param_3)

{
  long lVar1;
  undefined1 auStack_100 [24];
  char local_e8;
  undefined1 auStack_d0 [56];
  code *local_98;
  undefined1 auStack_90 [56];
  code *local_58;
  int local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (*param_3)(auStack_100);
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x730) = 6;
                    /* try { // try from 0095f278 to 0095f283 has its CatchHandler @ 0095f2fc */
  FUN_0095f370(param_1,auStack_100);
  if (local_40 == 0) {
    if (local_58 != (code *)0x0) {
      (*local_58)(1,auStack_90,0);
    }
    if (local_98 != (code *)0x0) {
      (*local_98)(1,auStack_d0,0);
    }
    if (local_e8 != '\0') {
      local_e8 = '\0';
    }
    FUN_009582c8(auStack_100);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0095f370  FUN_0095f370  size=556

void FUN_0095f370(undefined1 *param_1,undefined1 *param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  code *pcVar6;
  int iVar7;
  undefined1 auStack_788 [8];
  undefined1 local_780 [8];
  undefined8 local_778;
  undefined1 local_770;
  char local_768;
  undefined8 local_760;
  undefined1 auStack_750 [48];
  undefined *local_720;
  code *local_718;
  undefined1 auStack_710 [48];
  undefined *local_6e0;
  code *local_6d8;
  undefined4 local_6d0;
  uint local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  iVar7 = *(int *)(param_2 + 0xc0);
  if (iVar7 == 0) {
    local_780[0] = *param_2;
    *param_2 = 0;
    local_778 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_2 + 8) = 0;
    local_770 = param_2[0x10];
    param_2[0x10] = 0;
    local_768 = param_2[0x18] != '\0';
    if ((bool)local_768) {
      local_760 = *(undefined8 *)(param_2 + 0x20);
      param_2[0x18] = 0;
    }
    puVar2 = PTR_FUN_01998780;
    local_720 = *(undefined **)(param_2 + 0x60);
    local_718 = *(code **)(param_2 + 0x68);
    *(undefined **)(param_2 + 0x60) = PTR_FUN_01998780;
    *(undefined8 *)(param_2 + 0x68) = 0;
    if (local_718 != (code *)0x0) {
      (*local_718)(0,param_2 + 0x30,auStack_750);
    }
    puVar3 = PTR_FUN_019987c0;
    local_6e0 = *(undefined **)(param_2 + 0xa0);
    local_6d8 = *(code **)(param_2 + 0xa8);
    *(undefined **)(param_2 + 0xa0) = PTR_FUN_019987c0;
    *(undefined8 *)(param_2 + 0xa8) = 0;
    if (local_6d8 != (code *)0x0) {
      (*local_6d8)(0,param_2 + 0x70,auStack_710);
    }
    pcVar6 = local_718;
    uVar5 = local_778;
    uVar4 = local_780[0];
    local_6d0 = *(undefined4 *)(param_2 + 0xb0);
    local_60 = 1;
    *(undefined4 *)(param_1 + 0x720) = 0xffffffff;
    local_780[0] = 0;
    *param_1 = uVar4;
    local_778 = 0;
    *(undefined8 *)(param_1 + 8) = uVar5;
    param_1[0x10] = local_770;
    local_770 = 0;
    param_1[0x18] = 0;
    if (local_768 != '\0') {
      param_1[0x18] = 1;
      *(undefined8 *)(param_1 + 0x20) = local_760;
      local_768 = '\0';
    }
    *(undefined **)(param_1 + 0x60) = local_720;
    *(code **)(param_1 + 0x68) = local_718;
    local_720 = puVar2;
    local_718 = (code *)0x0;
    if (pcVar6 != (code *)0x0) {
      (*pcVar6)(0,auStack_750,param_1 + 0x30);
    }
    pcVar6 = local_6d8;
    *(undefined **)(param_1 + 0xa0) = local_6e0;
    *(code **)(param_1 + 0xa8) = local_6d8;
    local_6e0 = puVar3;
    local_6d8 = (code *)0x0;
    if (pcVar6 != (code *)0x0) {
      (*pcVar6)(0,auStack_710,param_1 + 0x70);
    }
    *(undefined4 *)(param_1 + 0xb0) = local_6d0;
    *(uint *)(param_1 + 0x720) = local_60;
    if (local_60 != 0xffffffff) {
                    /* try { // try from 0095f510 to 0095f51b has its CatchHandler @ 0095f59c */
      (*(code *)(&PTR_FUN_0193a690)[local_60])(auStack_788,local_780);
    }
    if (*(code **)(param_2 + 0xa8) != (code *)0x0) {
      (**(code **)(param_2 + 0xa8))(1,param_2 + 0x70,0);
    }
    if (*(code **)(param_2 + 0x68) != (code *)0x0) {
      (**(code **)(param_2 + 0x68))(1,param_2 + 0x30,0);
    }
    if (param_2[0x18] != '\0') {
      param_2[0x18] = 0;
    }
    FUN_009582c8(param_2);
    iVar7 = *(int *)(param_2 + 0xc0);
  }
  *(int *)(param_1 + 0x730) = iVar7;
  *(undefined4 *)(param_2 + 0xc0) = 6;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0095f5a0  FUN_0095f5a0  size=12

void FUN_0095f5a0(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0095f5a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))();
  return;
}


// ==== 0095f5ac  FUN_0095f5ac  size=20

void FUN_0095f5ac(long *param_1)

{
  if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0095f5b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 8))();
    return;
  }
  return;
}


// ==== 0095f5c0  FUN_0095f5c0  size=420

void FUN_0095f5c0(undefined1 *param_1,long param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  code *pcVar6;
  undefined4 *puVar7;
  undefined1 local_100 [8];
  undefined8 local_f8;
  undefined1 local_f0;
  char local_e8;
  undefined8 local_e0;
  undefined1 auStack_d0 [48];
  undefined *local_a0;
  code *local_98;
  undefined1 auStack_90 [48];
  undefined *local_60;
  code *local_58;
  undefined4 local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_01910b30(param_2 + 0xc);
  if (*(long *)(param_2 + 0x50) == 0) {
    *(long *)(param_2 + 0x58) = *(long *)(param_2 + 0x58) + -1;
    *param_1 = 0;
    *(undefined4 *)(param_1 + 0xc0) = 4;
  }
  else {
                    /* try { // try from 0095f5f8 to 0095f603 has its CatchHandler @ 0095f7cc */
    FUN_0095f7e0(local_100,param_2);
    *param_1 = 0;
                    /* try { // try from 0095f608 to 0095f60b has its CatchHandler @ 0095f764 */
    puVar7 = (undefined4 *)FUN_01765d64();
    pcVar6 = local_98;
    uVar5 = local_f0;
    uVar4 = local_f8;
    uVar3 = local_100[0];
    local_100[0] = 0;
    local_f8 = 0;
    local_f0 = 0;
    *(undefined4 *)(param_1 + 0xc0) = *puVar7;
    *param_1 = uVar3;
    *(undefined8 *)(param_1 + 8) = uVar4;
    param_1[0x10] = uVar5;
    param_1[0x18] = 0;
    if (local_e8 != '\0') {
      param_1[0x18] = 1;
      local_e8 = '\0';
      *(undefined8 *)(param_1 + 0x20) = local_e0;
    }
    puVar2 = PTR_FUN_01998780;
    *(undefined **)(param_1 + 0x60) = local_a0;
    *(code **)(param_1 + 0x68) = local_98;
    local_a0 = puVar2;
    local_98 = (code *)0x0;
    if (pcVar6 != (code *)0x0) {
      (*pcVar6)(0,auStack_d0,param_1 + 0x30);
    }
    pcVar6 = local_58;
    puVar2 = PTR_FUN_019987c0;
    *(undefined **)(param_1 + 0xa0) = local_60;
    *(code **)(param_1 + 0xa8) = local_58;
    local_60 = puVar2;
    local_58 = (code *)0x0;
    if (pcVar6 == (code *)0x0) {
      *(undefined4 *)(param_1 + 0xb0) = local_50;
    }
    else {
      (*pcVar6)(0,auStack_90,param_1 + 0x70);
      *(undefined4 *)(param_1 + 0xb0) = local_50;
      if (local_58 != (code *)0x0) {
        (*local_58)(1,auStack_90,0);
      }
    }
    if (local_98 != (code *)0x0) {
      (*local_98)(1,auStack_d0,0);
    }
    if (local_e8 != '\0') {
      local_e8 = '\0';
    }
    FUN_009582c8(local_100);
  }
  FUN_01910b6c(param_2 + 0xc);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0095f7e0  FUN_0095f7e0  size=428

void FUN_0095f7e0(undefined1 *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  undefined1 uVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  char *pcVar6;
  long lVar7;
  code *pcVar8;
  undefined8 uVar9;
  long lVar10;
  
  lVar2 = *(long *)(param_2 + 0x48);
  lVar10 = *(long *)(param_2 + 0x38);
  uVar1 = 0;
  if (*(ulong *)(param_2 + 0x40) <= lVar2 + 1U) {
    uVar1 = *(ulong *)(param_2 + 0x40);
  }
  puVar5 = (undefined1 *)(lVar10 + lVar2 * 0xc0);
  *(ulong *)(param_2 + 0x48) = (lVar2 + 1U) - uVar1;
  *(long *)(param_2 + 0x50) = *(long *)(param_2 + 0x50) + -1;
  uVar3 = *puVar5;
  *puVar5 = 0;
  *param_1 = uVar3;
  uVar9 = *(undefined8 *)(puVar5 + 8);
  *(undefined8 *)(puVar5 + 8) = 0;
  *(undefined8 *)(param_1 + 8) = uVar9;
  param_1[0x10] = puVar5[0x10];
  puVar5[0x10] = 0;
  param_1[0x18] = 0;
  pcVar6 = puVar5 + 0x18;
  if (*pcVar6 != '\0') {
    uVar9 = *(undefined8 *)(lVar10 + lVar2 * 0xc0 + 0x20);
    param_1[0x18] = 1;
    *(undefined8 *)(param_1 + 0x20) = uVar9;
    if (*pcVar6 != '\0') {
      *pcVar6 = '\0';
    }
  }
  lVar7 = lVar10 + lVar2 * 0xc0;
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(lVar7 + 0x60);
  puVar4 = PTR_FUN_01998780;
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(lVar7 + 0x68);
  *(undefined **)(lVar7 + 0x60) = puVar4;
  *(undefined8 *)(lVar7 + 0x68) = 0;
  if (*(code **)(param_1 + 0x68) != (code *)0x0) {
    (**(code **)(param_1 + 0x68))(0,lVar10 + lVar2 * 0xc0 + 0x30,param_1 + 0x30);
  }
  lVar7 = lVar10 + lVar2 * 0xc0;
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(lVar7 + 0xa0);
  puVar4 = PTR_FUN_019987c0;
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(lVar7 + 0xa8);
  *(undefined **)(lVar7 + 0xa0) = puVar4;
  *(undefined8 *)(lVar7 + 0xa8) = 0;
  if (*(code **)(param_1 + 0xa8) != (code *)0x0) {
    (**(code **)(param_1 + 0xa8))(0,lVar10 + lVar2 * 0xc0 + 0x70,param_1 + 0x70);
  }
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(lVar10 + lVar2 * 0xc0 + 0xb0);
  lVar10 = *(long *)(param_2 + 0x38);
  pcVar8 = *(code **)(lVar10 + lVar2 * 0xc0 + 0xa8);
  if (pcVar8 != (code *)0x0) {
    (*pcVar8)(1,lVar10 + lVar2 * 0xc0 + 0x70,0);
  }
  pcVar8 = *(code **)(lVar10 + lVar2 * 0xc0 + 0x68);
  if (pcVar8 != (code *)0x0) {
    (*pcVar8)(1,lVar10 + lVar2 * 0xc0 + 0x30,0);
  }
  pcVar6 = (char *)(lVar10 + lVar2 * 0xc0 + 0x18);
  if (*pcVar6 != '\0') {
    *pcVar6 = '\0';
  }
  FUN_009582c8(lVar10 + lVar2 * 0xc0);
  return;
}


// ==== 0095f98c  FUN_0095f98c  size=228

long FUN_0095f98c(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  
  FUN_01910b30(param_1 + 0xc);
  lVar3 = *(long *)(param_1 + 0x50);
  *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + lVar3;
  if (lVar3 != 0) {
    lVar6 = *(long *)(param_1 + 0x48);
    do {
      lVar7 = *(long *)(param_1 + 0x38);
      pcVar4 = *(code **)(lVar7 + lVar6 * 0xc0 + 0xa8);
      if (pcVar4 != (code *)0x0) {
        (*pcVar4)(1,lVar7 + lVar6 * 0xc0 + 0x70,0);
      }
      pcVar4 = *(code **)(lVar7 + lVar6 * 0xc0 + 0x68);
      if (pcVar4 != (code *)0x0) {
        (*pcVar4)(1,lVar7 + lVar6 * 0xc0 + 0x30,0);
      }
      pcVar5 = (char *)(lVar7 + lVar6 * 0xc0 + 0x18);
      if (*pcVar5 != '\0') {
        *pcVar5 = '\0';
      }
      FUN_009582c8(lVar7 + lVar6 * 0xc0);
      uVar1 = *(long *)(param_1 + 0x48) + 1;
      uVar2 = 0;
      if (*(ulong *)(param_1 + 0x40) <= uVar1) {
        uVar2 = *(ulong *)(param_1 + 0x40);
      }
      lVar7 = *(long *)(param_1 + 0x50) + -1;
      lVar6 = uVar1 - uVar2;
      *(long *)(param_1 + 0x48) = lVar6;
      *(long *)(param_1 + 0x50) = lVar7;
    } while (lVar7 != 0);
  }
  FUN_01910b6c(param_1 + 0xc);
  return lVar3;
}


// ==== 0095fa70  FUN_0095fa70  size=292

uint FUN_0095fa70(long param_1,undefined8 param_2)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  
  FUN_01910b30(param_1 + 0xc);
  if (*(ulong *)(param_1 + 0x50) < *(ulong *)(param_1 + 0x40)) {
                    /* try { // try from 0095faa0 to 0095fab3 has its CatchHandler @ 0095fb98 */
    uVar3 = FUN_0084afe8();
    uVar4 = (uint)uVar3;
    FUN_0095fbac(param_1,param_2);
    if (*(long *)(param_1 + 0x58) == 0) {
      uVar4 = uVar4 | 2;
    }
    else {
      *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + -1;
    }
    uVar6 = (uint)((ulong)uVar3 >> 8) & 0xffffff;
  }
  else {
                    /* try { // try from 0095facc to 0095fb5b has its CatchHandler @ 0095fb94 */
    uVar3 = FUN_0084afe8();
    iVar2 = *(int *)(param_1 + 8);
    uVar6 = (uint)((ulong)uVar3 >> 8);
    uVar4 = (uint)uVar3;
    if (iVar2 == 0) {
      uVar5 = (*(long *)(param_1 + 0x50) + *(long *)(param_1 + 0x48)) - 1;
      uVar1 = 0;
      if (*(ulong *)(param_1 + 0x40) <= uVar5) {
        uVar1 = *(ulong *)(param_1 + 0x40);
      }
      FUN_0095fcd8(*(long *)(param_1 + 0x38) + (uVar5 - uVar1) * 0xc0,param_2);
    }
    else if (iVar2 == 1) {
      uVar1 = 0;
      if (*(ulong *)(param_1 + 0x40) <= *(ulong *)(param_1 + 0x48)) {
        uVar1 = *(ulong *)(param_1 + 0x40);
      }
      FUN_0095fcd8(*(long *)(param_1 + 0x38) + (*(ulong *)(param_1 + 0x48) - uVar1) * 0xc0,param_2);
      uVar1 = *(long *)(param_1 + 0x48) + 1;
      uVar5 = 0;
      if (*(ulong *)(param_1 + 0x40) <= uVar1) {
        uVar5 = *(ulong *)(param_1 + 0x40);
      }
      *(ulong *)(param_1 + 0x48) = uVar1 - uVar5;
    }
    else if (iVar2 == 2) {
      uVar4 = uVar4 | 1;
    }
  }
  FUN_01910b6c(param_1 + 0xc);
  return uVar4 & 0xff | uVar6 << 8;
}


// ==== 0095fbac  FUN_0095fbac  size=300

void FUN_0095fbac(long param_1,undefined1 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined1 uVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  
  lVar9 = *(long *)(param_1 + 0x50);
  lVar3 = *(long *)(param_1 + 0x38);
  *(long *)(param_1 + 0x50) = lVar9 + 1;
  uVar1 = *(long *)(param_1 + 0x48) + lVar9;
  uVar4 = *param_2;
  uVar2 = 0;
  if (*(ulong *)(param_1 + 0x40) <= uVar1) {
    uVar2 = *(ulong *)(param_1 + 0x40);
  }
  lVar9 = uVar1 - uVar2;
  puVar6 = (undefined1 *)(lVar3 + lVar9 * 0xc0);
  *param_2 = 0;
  *puVar6 = uVar4;
  uVar7 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(puVar6 + 8) = uVar7;
  puVar6[0x10] = param_2[0x10];
  param_2[0x10] = 0;
  puVar6[0x18] = 0;
  if (param_2[0x18] != '\0') {
    *(undefined8 *)(lVar3 + lVar9 * 0xc0 + 0x20) = *(undefined8 *)(param_2 + 0x20);
    puVar6[0x18] = 1;
    if (param_2[0x18] != '\0') {
      param_2[0x18] = 0;
    }
  }
  lVar8 = lVar3 + lVar9 * 0xc0;
  *(undefined8 *)(lVar8 + 0x60) = *(undefined8 *)(param_2 + 0x60);
  puVar5 = PTR_FUN_01998780;
  *(undefined8 *)(lVar8 + 0x68) = *(undefined8 *)(param_2 + 0x68);
  *(undefined **)(param_2 + 0x60) = puVar5;
  *(undefined8 *)(param_2 + 0x68) = 0;
  if (*(code **)(lVar8 + 0x68) != (code *)0x0) {
    (**(code **)(lVar8 + 0x68))(0,param_2 + 0x30,lVar3 + lVar9 * 0xc0 + 0x30);
  }
  lVar8 = lVar3 + lVar9 * 0xc0;
  *(undefined8 *)(lVar8 + 0xa0) = *(undefined8 *)(param_2 + 0xa0);
  puVar5 = PTR_FUN_019987c0;
  *(undefined8 *)(lVar8 + 0xa8) = *(undefined8 *)(param_2 + 0xa8);
  *(undefined **)(param_2 + 0xa0) = puVar5;
  *(undefined8 *)(param_2 + 0xa8) = 0;
  if (*(code **)(lVar8 + 0xa8) != (code *)0x0) {
    (**(code **)(lVar8 + 0xa8))(0,param_2 + 0x70,lVar3 + lVar9 * 0xc0 + 0x70);
  }
  *(undefined4 *)(lVar3 + lVar9 * 0xc0 + 0xb0) = *(undefined4 *)(param_2 + 0xb0);
  return;
}


// ==== 0095fcd8  FUN_0095fcd8  size=300

void FUN_0095fcd8(long param_1,long param_2)

{
  char cVar1;
  undefined8 uVar2;
  code *pcVar3;
  
  FUN_0095fe04();
  if (*(char *)(param_1 + 0x18) == '\0') {
    if (*(char *)(param_2 + 0x18) != '\0') {
      uVar2 = *(undefined8 *)(param_2 + 0x20);
      *(undefined1 *)(param_1 + 0x18) = 1;
      *(undefined8 *)(param_1 + 0x20) = uVar2;
    }
    cVar1 = *(char *)(param_2 + 0x18);
  }
  else if (*(char *)(param_2 + 0x18) == '\0') {
    *(undefined1 *)(param_1 + 0x18) = 0;
    cVar1 = *(char *)(param_2 + 0x18);
  }
  else {
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
    cVar1 = *(char *)(param_2 + 0x18);
  }
  if (cVar1 != '\0') {
    *(undefined1 *)(param_2 + 0x18) = 0;
  }
  if (*(code **)(param_1 + 0x68) != (code *)0x0) {
    (**(code **)(param_1 + 0x68))(1,param_1 + 0x30,0);
  }
  if (param_1 != param_2) {
    pcVar3 = *(code **)(param_2 + 0x68);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(0,param_2 + 0x30,param_1 + 0x30);
      pcVar3 = *(code **)(param_2 + 0x68);
    }
    *(code **)(param_1 + 0x68) = pcVar3;
    *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_2 + 0x60);
  }
  *(undefined **)(param_2 + 0x60) = PTR_FUN_01998780;
  *(undefined8 *)(param_2 + 0x68) = 0;
  if (*(code **)(param_1 + 0xa8) != (code *)0x0) {
    (**(code **)(param_1 + 0xa8))(1,param_1 + 0x70,0);
  }
  if (param_1 != param_2) {
    pcVar3 = *(code **)(param_2 + 0xa8);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(0,param_2 + 0x70,param_1 + 0x70);
      pcVar3 = *(code **)(param_2 + 0xa8);
    }
    *(code **)(param_1 + 0xa8) = pcVar3;
    *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_2 + 0xa0);
  }
  *(undefined **)(param_2 + 0xa0) = PTR_FUN_019987c0;
  *(undefined8 *)(param_2 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0xb0);
  return;
}


// ==== 0095fe04  FUN_0095fe04  size=160

char * FUN_0095fe04(char *param_1,char *param_2)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  char local_38 [8];
  undefined8 local_30;
  char local_28;
  
  if (param_2 != param_1) {
    local_38[0] = *param_1;
    *param_1 = '\0';
    local_30 = *(undefined8 *)(param_1 + 8);
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
    local_28 = param_1[0x10];
    param_1[0x10] = '\0';
    FUN_009582c8(local_38);
    lVar2 = *(long *)(param_1 + 8);
    if (lVar2 != 0) {
      if (*param_1 == '\0') {
        FUN_00fd90b4();
        lVar2 = *(long *)(param_1 + 8);
      }
                    /* try { // try from 0095fe64 to 0095fe67 has its CatchHandler @ 0095fea4 */
      FUN_006bf548(lVar2);
      param_1[8] = '\0';
      param_1[9] = '\0';
      param_1[10] = '\0';
      param_1[0xb] = '\0';
      param_1[0xc] = '\0';
      param_1[0xd] = '\0';
      param_1[0xe] = '\0';
      param_1[0xf] = '\0';
    }
    cVar1 = *param_2;
    *param_2 = '\0';
    *param_1 = cVar1;
    uVar3 = *(undefined8 *)(param_2 + 8);
    param_2[8] = '\0';
    param_2[9] = '\0';
    param_2[10] = '\0';
    param_2[0xb] = '\0';
    param_2[0xc] = '\0';
    param_2[0xd] = '\0';
    param_2[0xe] = '\0';
    param_2[0xf] = '\0';
    *(undefined8 *)(param_1 + 8) = uVar3;
    param_1[0x10] = param_2[0x10];
    param_2[0x10] = '\0';
  }
  return param_1;
}


// ==== 0095fea8  FUN_0095fea8  size=144

void FUN_0095fea8(long param_1,int *param_2)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  ulong local_18;
  
  if (*(long *)(param_1 + 8) == 0) {
    FUN_006b60c0();
  }
  else {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      lVar4 = *(long *)(param_1 + 8);
      local_18 = 0;
      iVar2 = *param_2;
      *(int *)(lVar4 + 0x88) = iVar2;
      if (iVar2 == 1) {
        *(undefined8 *)(lVar4 + 0x90) = *(undefined8 *)(param_2 + 2);
        param_2[2] = 0;
        param_2[3] = 0;
      }
                    /* try { // try from 0095feec to 0095fef3 has its CatchHandler @ 0095ff38 */
      FUN_00fd9030(lVar4,&local_18);
      plVar1 = (long *)(local_18 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (uVar3 = local_18 & 3, local_18 = 0, uVar3 == 0)) {
        (**(code **)(*plVar1 + 0x30))();
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006b6160();
}


// ==== 0095ff6c  FUN_0095ff6c  size=116

void FUN_0095ff6c(long *param_1)

{
  ulong uVar1;
  size_t sVar2;
  long lVar3;
  char *__s;
  
  lVar3 = *param_1;
  *(undefined4 *)(lVar3 + 0x22) = 0;
  uVar1 = FUN_0192a610(0,lVar3 + 0x21);
  if (((uVar1 & 1) == 0) && ((*(uint *)(PTR_PTR_0199b0b8 + 0x10) & 0xf) != 0)) {
    __s = *(char **)(lVar3 + 0x18);
    sVar2 = strlen(__s);
    FUN_0069cf20(PTR_PTR_0199b0b8,1,"Task {} was finished twice.",0x1b,__s,sVar2);
    return;
  }
  return;
}


// ==== 0095ffe0  FUN_0095ffe0  size=108

/* WARNING: Removing unreachable block (ram,0x00960038) */

void FUN_0095ffe0(undefined1 *param_1)

{
  undefined *puVar1;
  long *plVar2;
  
  plVar2 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 0095fffc to 0096000b has its CatchHandler @ 00960060 */
  FUN_00fd852c(plVar2,1,2);
  puVar1 = PTR_DAT_01997920;
  *param_1 = 1;
  *(long **)(param_1 + 8) = plVar2;
  *(long **)(param_1 + 0x10) = plVar2;
  *plVar2 = (long)(puVar1 + 0x10);
                    /* try { // try from 00960028 to 0096002f has its CatchHandler @ 0096004c */
  FUN_006b4a24(0);
  return;
}


// ==== 00960074  FUN_00960074  size=428

void FUN_00960074(undefined8 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  lVar5 = param_1[2];
  puVar4 = (undefined1 *)*param_1;
  uVar7 = (long)param_3 - (long)param_2 >> 6;
  if (uVar7 <= (ulong)(lVar5 - (long)puVar4 >> 6)) {
    uVar6 = param_1[1] - (long)puVar4 >> 6;
    puVar1 = param_2 + (param_1[1] - (long)puVar4);
    puVar2 = puVar1;
    if (uVar7 <= uVar6) {
      puVar2 = param_3;
    }
    if (puVar2 != param_2) {
      do {
        *puVar4 = *param_2;
        *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(param_2 + 4);
        *(undefined4 *)(puVar4 + 8) = *(undefined4 *)(param_2 + 8);
        uVar9 = *(undefined8 *)(param_2 + 0x14);
        uVar8 = *(undefined8 *)(param_2 + 0xc);
        puVar3 = (undefined8 *)(param_2 + 0x31);
        uVar10 = *(undefined8 *)(param_2 + 0x29);
        uVar12 = *(undefined8 *)(param_2 + 0x24);
        uVar11 = *(undefined8 *)(param_2 + 0x1c);
        param_2 = param_2 + 0x40;
        *(undefined8 *)(puVar4 + 0x31) = *puVar3;
        *(undefined8 *)(puVar4 + 0x29) = uVar10;
        *(undefined8 *)(puVar4 + 0x24) = uVar12;
        *(undefined8 *)(puVar4 + 0x1c) = uVar11;
        *(undefined8 *)(puVar4 + 0x14) = uVar9;
        *(undefined8 *)(puVar4 + 0xc) = uVar8;
        puVar4 = puVar4 + 0x40;
      } while (param_2 != puVar2);
    }
    if (uVar6 < uVar7) {
      puVar4 = (undefined1 *)param_1[1];
      while (puVar2 != param_3) {
        *puVar4 = *puVar1;
        *(undefined8 *)(puVar4 + 4) = *(undefined8 *)(puVar1 + 4);
        uVar9 = *(undefined8 *)(puVar1 + 0x14);
        uVar8 = *(undefined8 *)(puVar1 + 0xc);
        uVar10 = *(undefined8 *)(puVar1 + 0x29);
        uVar12 = *(undefined8 *)(puVar1 + 0x24);
        uVar11 = *(undefined8 *)(puVar1 + 0x1c);
        *(undefined8 *)(puVar4 + 0x31) = *(undefined8 *)(puVar1 + 0x31);
        *(undefined8 *)(puVar4 + 0x29) = uVar10;
        *(undefined8 *)(puVar4 + 0x24) = uVar12;
        *(undefined8 *)(puVar4 + 0x1c) = uVar11;
        *(undefined8 *)(puVar4 + 0x14) = uVar9;
        *(undefined8 *)(puVar4 + 0xc) = uVar8;
        puVar4 = puVar4 + 0x40;
        puVar1 = puVar1 + 0x40;
        puVar2 = puVar1;
      }
      param_1[1] = puVar4;
      return;
    }
LAB_00960204:
    param_1[1] = puVar4;
    return;
  }
  if (puVar4 != (undefined1 *)0x0) {
    param_1[1] = puVar4;
    free(puVar4);
    lVar5 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < (long)param_3 - (long)param_2) {
    if (uVar7 <= (ulong)(lVar5 >> 5)) {
      uVar7 = lVar5 >> 5;
    }
    if (0x1fffffffffffffe < (ulong)(lVar5 >> 6)) {
      uVar7 = 0x3ffffffffffffff;
    }
    if (uVar7 >> 0x3a == 0) {
      puVar4 = (undefined1 *)FUN_0068b3fc(uVar7 * 0x40);
      *param_1 = puVar4;
      param_1[1] = puVar4;
      param_1[2] = puVar4 + uVar7 * 0x40;
      if (param_2 != param_3) {
        do {
          *puVar4 = *param_2;
          *(undefined8 *)(puVar4 + 4) = *(undefined8 *)(param_2 + 4);
          uVar9 = *(undefined8 *)(param_2 + 0x14);
          uVar8 = *(undefined8 *)(param_2 + 0xc);
          puVar3 = (undefined8 *)(param_2 + 0x31);
          uVar10 = *(undefined8 *)(param_2 + 0x29);
          uVar12 = *(undefined8 *)(param_2 + 0x24);
          uVar11 = *(undefined8 *)(param_2 + 0x1c);
          param_2 = param_2 + 0x40;
          *(undefined8 *)(puVar4 + 0x31) = *puVar3;
          *(undefined8 *)(puVar4 + 0x29) = uVar10;
          *(undefined8 *)(puVar4 + 0x24) = uVar12;
          *(undefined8 *)(puVar4 + 0x1c) = uVar11;
          *(undefined8 *)(puVar4 + 0x14) = uVar9;
          *(undefined8 *)(puVar4 + 0xc) = uVar8;
          puVar4 = puVar4 + 0x40;
        } while (param_2 != param_3);
      }
      goto LAB_00960204;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00960220  FUN_00960220  size=396

void FUN_00960220(long param_1,undefined8 *param_2,long param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  bool bVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  
  uVar10 = *(ulong *)(param_1 + 0x40);
  uVar9 = param_3 - (long)param_2;
  uVar11 = (long)uVar9 >> 4;
  uVar1 = uVar11;
  if (uVar10 <= uVar11) {
    uVar1 = uVar10;
  }
  if (uVar1 == 0) {
    if (uVar10 == 0) goto LAB_00960330;
  }
  else {
    lVar12 = -uVar1;
    puVar6 = (undefined8 *)(param_1 + 8);
    puVar7 = param_2;
    do {
      uVar2 = *puVar7;
      uVar3 = puVar7[1];
      *puVar7 = 0;
      puVar7[1] = 0;
      plVar8 = (long *)*puVar6;
      puVar6[-1] = uVar2;
      *puVar6 = uVar3;
      if ((plVar8 != (long *)0x0) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar5 == 0)) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        FUN_01910a4c(plVar8);
      }
      bVar4 = lVar12 != -1;
      lVar12 = lVar12 + 1;
      puVar7 = puVar7 + 2;
      puVar6 = puVar6 + 2;
    } while (bVar4);
    if (*(ulong *)(param_1 + 0x40) <= uVar1) goto LAB_00960330;
  }
  puVar6 = (undefined8 *)(param_1 + uVar1 * 0x10 + 8);
  uVar13 = uVar1;
  do {
    plVar8 = (long *)*puVar6;
    if ((plVar8 != (long *)0x0) &&
       (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar12 == 0)) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      FUN_01910a4c(plVar8);
    }
    uVar13 = uVar13 + 1;
    puVar6 = puVar6 + 2;
  } while (uVar13 < *(ulong *)(param_1 + 0x40));
LAB_00960330:
  *(ulong *)(param_1 + 0x40) = uVar11;
  if (uVar10 < uVar11) {
    uVar10 = uVar9;
    if ((long)uVar9 < 0) {
      uVar10 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar10) {
      uVar10 = 1;
    }
    uVar11 = (long)param_2 - param_3;
    if ((long)param_2 - param_3 <= (long)uVar9) {
      uVar11 = uVar9;
    }
    lVar12 = uVar10 * (uVar11 >> 4) - uVar1;
    puVar6 = param_2 + uVar1 * 2;
    puVar7 = (undefined8 *)(param_1 + uVar1 * 0x10 + 8);
    do {
      lVar12 = lVar12 + -1;
      puVar7[-1] = *puVar6;
      *puVar7 = puVar6[1];
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6 = puVar6 + 2;
      puVar7 = puVar7 + 2;
    } while (lVar12 != 0);
  }
  return;
}


// ==== 009603ac  FUN_009603ac  size=296

void FUN_009603ac(long param_1,long param_2,int param_3)

{
  undefined8 uVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  
  puVar2 = PTR_DAT_01997970;
  if (*(long *)(param_1 + 8) == 0) {
    if (*(int *)(param_2 + 0x18) == param_3) {
      uVar4 = *(undefined8 *)(param_2 + 8);
      uVar1 = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_2 + 8) = 0;
      *(undefined8 *)(param_2 + 0x10) = 0;
      plVar5 = *(long **)(param_1 + 0x10);
      *(undefined8 *)(param_1 + 8) = uVar4;
      *(undefined8 *)(param_1 + 0x10) = uVar1;
      if ((plVar5 != (long *)0x0) &&
         (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar3 == 0)) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        FUN_01910a4c(plVar5);
      }
      *(int *)(param_1 + 0x18) = param_3;
      return;
    }
    if (*(long *)(param_2 + 8) == 0) {
      lVar3 = 0;
      goto LAB_00960404;
    }
  }
  else {
    FUN_0192a790(0xffffffff,PTR_DAT_01997970 + (long)*(int *)(param_1 + 0x18) * 4);
    lVar3 = *(long *)(param_2 + 8);
    if (lVar3 == 0) goto LAB_00960404;
  }
  FUN_0192a790(0xffffffff,puVar2 + (long)*(int *)(param_2 + 0x18) * 4);
  lVar3 = *(long *)(param_2 + 8);
LAB_00960404:
  uVar4 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  plVar5 = *(long **)(param_1 + 0x10);
  *(long *)(param_1 + 8) = lVar3;
  *(undefined8 *)(param_1 + 0x10) = uVar4;
  if (plVar5 != (long *)0x0) {
    lVar3 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1);
    if (lVar3 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
    lVar3 = *(long *)(param_1 + 8);
  }
  *(int *)(param_1 + 0x18) = param_3;
  if (lVar3 != 0) {
    FUN_0192a790(1,puVar2 + (long)param_3 * 4);
  }
  return;
}


// ==== 009604d4  FUN_009604d4  size=328

uint FUN_009604d4(long param_1,undefined8 param_2)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  
  FUN_01910b30(param_1 + 0xc);
  if (*(ulong *)(param_1 + 0x50) < *(ulong *)(param_1 + 0x40)) {
                    /* try { // try from 00960504 to 0096053b has its CatchHandler @ 00960620 */
    uVar3 = FUN_0084afe8();
    uVar4 = (uint)uVar3;
    uVar1 = *(long *)(param_1 + 0x48) + *(long *)(param_1 + 0x50);
    uVar5 = 0;
    if (*(ulong *)(param_1 + 0x40) <= uVar1) {
      uVar5 = *(ulong *)(param_1 + 0x40);
    }
    *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x50) + 1;
    FUN_0095838c(*(long *)(param_1 + 0x38) + (uVar1 - uVar5) * 0x720,param_2);
    if (*(long *)(param_1 + 0x58) == 0) {
      uVar4 = uVar4 | 2;
    }
    else {
      *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + -1;
    }
    uVar6 = (uint)((ulong)uVar3 >> 8) & 0xffffff;
  }
  else {
                    /* try { // try from 00960554 to 009605e3 has its CatchHandler @ 0096061c */
    uVar3 = FUN_0084afe8();
    iVar2 = *(int *)(param_1 + 8);
    uVar6 = (uint)((ulong)uVar3 >> 8);
    uVar4 = (uint)uVar3;
    if (iVar2 == 0) {
      uVar5 = (*(long *)(param_1 + 0x50) + *(long *)(param_1 + 0x48)) - 1;
      uVar1 = 0;
      if (*(ulong *)(param_1 + 0x40) <= uVar5) {
        uVar1 = *(ulong *)(param_1 + 0x40);
      }
      FUN_00960634(*(long *)(param_1 + 0x38) + (uVar5 - uVar1) * 0x720,param_2);
    }
    else if (iVar2 == 1) {
      uVar1 = 0;
      if (*(ulong *)(param_1 + 0x40) <= *(ulong *)(param_1 + 0x48)) {
        uVar1 = *(ulong *)(param_1 + 0x40);
      }
      FUN_00960634(*(long *)(param_1 + 0x38) + (*(ulong *)(param_1 + 0x48) - uVar1) * 0x720,param_2)
      ;
      uVar1 = *(long *)(param_1 + 0x48) + 1;
      uVar5 = 0;
      if (*(ulong *)(param_1 + 0x40) <= uVar1) {
        uVar5 = *(ulong *)(param_1 + 0x40);
      }
      *(ulong *)(param_1 + 0x48) = uVar1 - uVar5;
    }
    else if (iVar2 == 2) {
      uVar4 = uVar4 | 1;
    }
  }
  FUN_01910b6c(param_1 + 0xc);
  return uVar4 & 0xff | uVar6 << 8;
}


// ==== 00960634  FUN_00960634  size=1568

long FUN_00960634(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  char cVar3;
  undefined8 *puVar4;
  bool bVar5;
  void *__ptr;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  undefined4 *puVar15;
  ulong uVar16;
  long lVar17;
  undefined4 *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  
  FUN_0095fe04();
  __ptr = *(void **)(param_1 + 0x18);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x20) = __ptr;
    free(__ptr);
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  FUN_00960c54(param_1 + 0x30,param_2 + 0x30,param_2 + 0x30 + *(long *)(param_2 + 0xb0) * 0x20);
  *(undefined8 *)(param_2 + 0xb0) = 0;
  FUN_00960220(param_1 + 0xb8,param_2 + 0xb8,param_2 + 0xb8 + *(long *)(param_2 + 0xf8) * 0x10);
  *(undefined8 *)(param_2 + 0xf8) = 0;
  lVar9 = *(long *)(param_2 + 0x120);
  uVar13 = *(ulong *)(param_1 + 0x120);
  uVar10 = (lVar9 << 3) >> 3;
  uVar6 = uVar10;
  if (uVar13 <= uVar10) {
    uVar6 = uVar13;
  }
  if (uVar6 != 0) {
    if (uVar6 < 8) {
LAB_009606e0:
      uVar14 = 0;
    }
    else {
      bVar5 = uVar6 - 1 >> 0x3d == 0;
      uVar11 = (uVar6 - 1) * 8;
      uVar14 = 0;
      if (((((!CARRY8(param_1 + 0x104,uVar11)) && (bVar5)) && (!CARRY8(param_1 + 0x100,uVar11))) &&
          ((bVar5 && (!CARRY8(param_2 + 0x104,uVar11))))) &&
         ((bVar5 && ((!CARRY8(param_2 + 0x100,uVar11) && (bVar5)))))) {
        lVar7 = uVar6 * 8 + 0x100;
        if ((param_2 + 0x100U < (ulong)(param_1 + lVar7)) &&
           (param_1 + 0x100U < (ulong)(param_2 + lVar7))) goto LAB_009606e0;
        uVar14 = uVar6 & 0xfffffffffffffff8;
        puVar8 = (undefined8 *)(param_1 + 0x120);
        puVar12 = (undefined8 *)(param_2 + 0x120);
        uVar11 = uVar14;
        do {
          uVar21 = puVar12[-3];
          uVar19 = puVar12[-4];
          uVar20 = puVar12[-1];
          uVar25 = puVar12[-2];
          uVar27 = puVar12[1];
          uVar26 = *puVar12;
          uVar23 = puVar12[3];
          uVar22 = puVar12[2];
          uVar28 = puVar8[-4];
          uVar30 = puVar8[-1];
          uVar29 = puVar8[-2];
          uVar32 = puVar8[1];
          uVar31 = *puVar8;
          uVar34 = puVar8[3];
          uVar33 = puVar8[2];
          uVar11 = uVar11 - 8;
          puVar12[-3] = puVar8[-3];
          puVar12[-4] = uVar28;
          puVar12[-1] = uVar30;
          puVar12[-2] = uVar29;
          puVar12[1] = uVar32;
          *puVar12 = uVar31;
          puVar12[3] = uVar34;
          puVar12[2] = uVar33;
          puVar8[-3] = uVar21;
          puVar8[-4] = uVar19;
          puVar8[-1] = uVar20;
          puVar8[-2] = uVar25;
          puVar8[1] = uVar27;
          *puVar8 = uVar26;
          puVar8[3] = uVar23;
          puVar8[2] = uVar22;
          puVar8 = puVar8 + 8;
          puVar12 = puVar12 + 8;
        } while (uVar11 != 0);
        if (uVar6 == uVar14) goto LAB_00960720;
      }
    }
    lVar17 = uVar14 - uVar6;
    lVar7 = uVar14 * 8 + 0x104;
    puVar15 = (undefined4 *)(param_1 + lVar7);
    puVar18 = (undefined4 *)(param_2 + lVar7);
    do {
      uVar24 = puVar18[-1];
      bVar5 = lVar17 != -1;
      lVar17 = lVar17 + 1;
      puVar18[-1] = puVar15[-1];
      puVar15[-1] = uVar24;
      uVar24 = *puVar18;
      *puVar18 = *puVar15;
      *puVar15 = uVar24;
      puVar15 = puVar15 + 2;
      puVar18 = puVar18 + 2;
    } while (bVar5);
  }
LAB_00960720:
  *(ulong *)(param_1 + 0x120) = uVar10;
  if (uVar13 < uVar10) {
    uVar13 = lVar9 * 8;
    uVar10 = uVar13;
    if ((long)uVar13 < 0) {
      uVar10 = 0xffffffffffffffff;
    }
    uVar11 = lVar9 * -8;
    if (0 < (long)uVar10) {
      uVar10 = 1;
    }
    if (uVar11 == uVar13 || lVar9 * -0x10 < 0 != SBORROW8(uVar11,uVar13)) {
      uVar11 = uVar13;
    }
    uVar11 = uVar11 >> 3;
    uVar13 = uVar10 * uVar11 - uVar6;
    if (3 < uVar13) {
      lVar9 = uVar6 * 8 + 0x100;
      lVar7 = uVar10 * uVar11 * 8 + 0x100;
      if (((ulong)(param_2 + lVar7) <= (ulong)(param_1 + lVar9)) ||
         ((ulong)(param_1 + lVar7) <= (ulong)(param_2 + lVar9))) {
        uVar16 = uVar13 & 0xfffffffffffffffc;
        lVar9 = uVar6 * 8 + 0x110;
        uVar6 = uVar6 + uVar16;
        puVar12 = (undefined8 *)(param_1 + lVar9);
        puVar8 = (undefined8 *)(param_2 + lVar9);
        uVar14 = uVar16;
        do {
          puVar4 = puVar8 + -1;
          uVar25 = puVar8[-2];
          uVar19 = puVar8[1];
          uVar20 = *puVar8;
          uVar14 = uVar14 - 4;
          puVar8 = puVar8 + 4;
          puVar12[-1] = *puVar4;
          puVar12[-2] = uVar25;
          puVar12[1] = uVar19;
          *puVar12 = uVar20;
          puVar12 = puVar12 + 4;
        } while (uVar14 != 0);
        if (uVar13 == uVar16) goto LAB_009607fc;
      }
    }
    lVar7 = uVar10 * uVar11 - uVar6;
    lVar9 = uVar6 * 8 + 0x100;
    puVar8 = (undefined8 *)(param_2 + lVar9);
    puVar12 = (undefined8 *)(param_1 + lVar9);
    do {
      lVar7 = lVar7 + -1;
      *puVar12 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar12 = puVar12 + 1;
    } while (lVar7 != 0);
  }
LAB_009607fc:
  *(undefined8 *)(param_2 + 0x120) = 0;
  FUN_0085c9dc(param_1 + 0x128,param_2 + 0x128,param_2 + 0x128 + *(long *)(param_2 + 0x188) * 0x18);
  *(undefined8 *)(param_2 + 0x188) = 0;
  FUN_0085c9dc(param_1 + 400,param_2 + 400,param_2 + 400 + *(long *)(param_2 + 0x1f0) * 0x18);
  *(undefined8 *)(param_2 + 0x1f0) = 0;
  FUN_0085c9dc(param_1 + 0x1f8,param_2 + 0x1f8,param_2 + 0x1f8 + *(long *)(param_2 + 600) * 0x18);
  uVar25 = *(undefined8 *)(param_2 + 0x260);
  *(undefined8 *)(param_2 + 600) = 0;
  *(undefined8 *)(param_1 + 0x268) = *(undefined8 *)(param_2 + 0x268);
  *(undefined8 *)(param_1 + 0x260) = uVar25;
  *(undefined4 *)(param_1 + 0x270) = *(undefined4 *)(param_2 + 0x270);
  *(undefined4 *)(param_1 + 0x274) = *(undefined4 *)(param_2 + 0x274);
  *(undefined4 *)(param_1 + 0x278) = *(undefined4 *)(param_2 + 0x278);
  uVar25 = *(undefined8 *)(param_2 + 0x280);
  uVar19 = *(undefined8 *)(param_1 + 0x288);
  uVar20 = *(undefined8 *)(param_1 + 0x280);
  *(undefined8 *)(param_1 + 0x288) = *(undefined8 *)(param_2 + 0x288);
  *(undefined8 *)(param_1 + 0x280) = uVar25;
  *(undefined8 *)(param_2 + 0x288) = uVar19;
  *(undefined8 *)(param_2 + 0x280) = uVar20;
  uVar25 = *(undefined8 *)(param_2 + 0x290);
  *(undefined8 *)(param_2 + 0x290) = *(undefined8 *)(param_1 + 0x290);
  *(undefined8 *)(param_1 + 0x290) = uVar25;
  uVar19 = *(undefined8 *)(param_2 + 0x298);
  uVar20 = *(undefined8 *)(param_2 + 0x2b0);
  uVar25 = *(undefined8 *)(param_2 + 0x2a8);
  *(undefined8 *)(param_1 + 0x2a0) = *(undefined8 *)(param_2 + 0x2a0);
  *(undefined8 *)(param_1 + 0x298) = uVar19;
  *(undefined8 *)(param_1 + 0x2b0) = uVar20;
  *(undefined8 *)(param_1 + 0x2a8) = uVar25;
  uVar13 = *(ulong *)(param_1 + 0x580);
  uVar10 = (*(long *)(param_2 + 0x580) * 0xb0 >> 4) * 0x2e8ba2e8ba2e8ba3;
  uVar6 = uVar10;
  if (uVar13 <= uVar10) {
    uVar6 = uVar13;
  }
  if (uVar6 != 0) {
    puVar8 = (undefined8 *)(param_2 + 0x360);
    puVar12 = (undefined8 *)(param_1 + 0x360);
    uVar11 = uVar6;
    do {
      uVar11 = uVar11 - 1;
      *(undefined4 *)(puVar12 + -0x14) = *(undefined4 *)(puVar8 + -0x14);
      uVar29 = puVar8[-0xd];
      uVar26 = puVar8[-0xe];
      uVar21 = puVar8[-0xb];
      uVar25 = puVar8[-0xc];
      uVar40 = puVar8[-0x11];
      uVar37 = puVar8[-0x12];
      uVar34 = puVar8[-0xf];
      uVar31 = puVar8[-0x10];
      uVar30 = puVar8[-5];
      uVar27 = puVar8[-6];
      uVar22 = puVar8[-3];
      uVar20 = puVar8[-4];
      uVar41 = puVar8[-9];
      uVar38 = puVar8[-10];
      uVar35 = puVar8[-7];
      uVar32 = puVar8[-8];
      uVar28 = puVar12[-6];
      uVar23 = puVar12[-3];
      uVar19 = puVar12[-4];
      uVar36 = puVar12[-9];
      uVar33 = puVar12[-10];
      uVar42 = puVar12[-7];
      uVar39 = puVar12[-8];
      puVar8[-5] = puVar12[-5];
      puVar8[-6] = uVar28;
      puVar8[-3] = uVar23;
      puVar8[-4] = uVar19;
      puVar8[-9] = uVar36;
      puVar8[-10] = uVar33;
      puVar8[-7] = uVar42;
      puVar8[-8] = uVar39;
      uVar28 = puVar12[-0xe];
      uVar23 = puVar12[-0xb];
      uVar19 = puVar12[-0xc];
      uVar42 = puVar12[-0x11];
      uVar39 = puVar12[-0x12];
      uVar36 = puVar12[-0xf];
      uVar33 = puVar12[-0x10];
      puVar8[-0xd] = puVar12[-0xd];
      puVar8[-0xe] = uVar28;
      puVar8[-0xb] = uVar23;
      puVar8[-0xc] = uVar19;
      puVar8[-0x11] = uVar42;
      puVar8[-0x12] = uVar39;
      puVar8[-0xf] = uVar36;
      puVar8[-0x10] = uVar33;
      puVar12[-0xd] = uVar29;
      puVar12[-0xe] = uVar26;
      puVar12[-0xb] = uVar21;
      puVar12[-0xc] = uVar25;
      puVar12[-0x11] = uVar40;
      puVar12[-0x12] = uVar37;
      puVar12[-0xf] = uVar34;
      puVar12[-0x10] = uVar31;
      puVar12[-5] = uVar30;
      puVar12[-6] = uVar27;
      puVar12[-3] = uVar22;
      puVar12[-4] = uVar20;
      puVar12[-9] = uVar41;
      puVar12[-10] = uVar38;
      puVar12[-7] = uVar35;
      puVar12[-8] = uVar32;
      uVar25 = puVar8[-2];
      puVar8[-2] = puVar12[-2];
      puVar12[-2] = uVar25;
      uVar25 = *puVar8;
      puVar12[1] = puVar8[1];
      *puVar12 = uVar25;
      puVar8 = puVar8 + 0x16;
      puVar12 = puVar12 + 0x16;
    } while (uVar11 != 0);
  }
  *(ulong *)(param_1 + 0x580) = uVar10;
  if (uVar13 <= uVar10 && uVar10 - uVar13 != 0) {
    lVar17 = uVar10 - uVar6;
    lVar7 = param_1;
    lVar9 = param_2;
    do {
      lVar1 = lVar9 + uVar6 * 0xb0;
      lVar2 = lVar7 + uVar6 * 0xb0;
      lVar17 = lVar17 + -1;
      lVar9 = lVar9 + 0xb0;
      *(undefined4 *)(lVar2 + 0x2c0) = *(undefined4 *)(lVar1 + 0x2c0);
      uVar19 = *(undefined8 *)(lVar1 + 0x2f0);
      uVar20 = *(undefined8 *)(lVar1 + 0x308);
      uVar25 = *(undefined8 *)(lVar1 + 0x300);
      uVar26 = *(undefined8 *)(lVar1 + 0x2d8);
      uVar23 = *(undefined8 *)(lVar1 + 0x2d0);
      uVar22 = *(undefined8 *)(lVar1 + 0x2e8);
      uVar21 = *(undefined8 *)(lVar1 + 0x2e0);
      lVar7 = lVar7 + 0xb0;
      *(undefined8 *)(lVar2 + 0x2f8) = *(undefined8 *)(lVar1 + 0x2f8);
      *(undefined8 *)(lVar2 + 0x2f0) = uVar19;
      *(undefined8 *)(lVar2 + 0x308) = uVar20;
      *(undefined8 *)(lVar2 + 0x300) = uVar25;
      *(undefined8 *)(lVar2 + 0x2d8) = uVar26;
      *(undefined8 *)(lVar2 + 0x2d0) = uVar23;
      *(undefined8 *)(lVar2 + 0x2e8) = uVar22;
      *(undefined8 *)(lVar2 + 0x2e0) = uVar21;
      uVar19 = *(undefined8 *)(lVar1 + 0x330);
      uVar20 = *(undefined8 *)(lVar1 + 0x348);
      uVar25 = *(undefined8 *)(lVar1 + 0x340);
      uVar26 = *(undefined8 *)(lVar1 + 0x318);
      uVar23 = *(undefined8 *)(lVar1 + 0x310);
      uVar22 = *(undefined8 *)(lVar1 + 0x328);
      uVar21 = *(undefined8 *)(lVar1 + 800);
      *(undefined8 *)(lVar2 + 0x338) = *(undefined8 *)(lVar1 + 0x338);
      *(undefined8 *)(lVar2 + 0x330) = uVar19;
      *(undefined8 *)(lVar2 + 0x348) = uVar20;
      *(undefined8 *)(lVar2 + 0x340) = uVar25;
      *(undefined8 *)(lVar2 + 0x318) = uVar26;
      *(undefined8 *)(lVar2 + 0x310) = uVar23;
      *(undefined8 *)(lVar2 + 0x328) = uVar22;
      *(undefined8 *)(lVar2 + 800) = uVar21;
      *(undefined8 *)(lVar2 + 0x350) = *(undefined8 *)(lVar1 + 0x350);
      uVar25 = *(undefined8 *)(lVar1 + 0x360);
      *(undefined8 *)(lVar2 + 0x368) = *(undefined8 *)(lVar1 + 0x368);
      *(undefined8 *)(lVar2 + 0x360) = uVar25;
    } while (lVar17 != 0);
  }
  *(undefined8 *)(param_2 + 0x580) = 0;
  lVar9 = *(long *)(param_2 + 0x690);
  uVar13 = *(ulong *)(param_1 + 0x690);
  uVar10 = (lVar9 << 6) >> 6;
  uVar6 = uVar10;
  if (uVar13 <= uVar10) {
    uVar6 = uVar13;
  }
  if (uVar6 != 0) {
    puVar8 = (undefined8 *)(param_2 + 0x5c0);
    puVar12 = (undefined8 *)(param_1 + 0x5c0);
    uVar11 = uVar6;
    do {
      uVar25 = puVar8[-6];
      uVar11 = uVar11 - 1;
      puVar12[-5] = puVar8[-5];
      puVar12[-6] = uVar25;
      uVar25 = puVar8[-4];
      puVar12[-3] = puVar8[-3];
      puVar12[-4] = uVar25;
      uVar25 = puVar8[-2];
      puVar12[-1] = puVar8[-1];
      puVar12[-2] = uVar25;
      *puVar12 = *puVar8;
      puVar8 = puVar8 + 8;
      puVar12 = puVar12 + 8;
    } while (uVar11 != 0);
  }
  *(ulong *)(param_1 + 0x690) = uVar10;
  if (uVar13 < uVar10) {
    uVar11 = lVar9 * 0x40;
    lVar7 = uVar6 * 0x40 + 0x5b0;
    uVar10 = lVar9 * -0x40;
    uVar13 = uVar11;
    if ((long)uVar11 < 0) {
      uVar13 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar13) {
      uVar13 = 1;
    }
    if (uVar10 == uVar11 || lVar9 * -0x80 < 0 != SBORROW8(uVar10,uVar11)) {
      uVar10 = uVar11;
    }
    lVar9 = uVar13 * (uVar10 >> 6) - uVar6;
    puVar8 = (undefined8 *)(param_2 + lVar7);
    puVar12 = (undefined8 *)(param_1 + lVar7);
    do {
      uVar19 = puVar8[-4];
      uVar20 = puVar8[-1];
      uVar25 = puVar8[-2];
      lVar9 = lVar9 + -1;
      puVar12[-3] = puVar8[-3];
      puVar12[-4] = uVar19;
      puVar12[-1] = uVar20;
      puVar12[-2] = uVar25;
      uVar20 = puVar8[1];
      uVar25 = *puVar8;
      puVar12[2] = puVar8[2];
      puVar12[1] = uVar20;
      *puVar12 = uVar25;
      puVar8 = puVar8 + 8;
      puVar12 = puVar12 + 8;
    } while (lVar9 != 0);
  }
  uVar25 = *(undefined8 *)(param_2 + 0x6a0);
  *(undefined8 *)(param_2 + 0x690) = 0;
  *(undefined8 *)(param_1 + 0x6a8) = *(undefined8 *)(param_2 + 0x6a8);
  *(undefined8 *)(param_1 + 0x6a0) = uVar25;
  *(undefined4 *)(param_1 + 0x6b0) = *(undefined4 *)(param_2 + 0x6b0);
  *(undefined4 *)(param_1 + 0x6b4) = *(undefined4 *)(param_2 + 0x6b4);
  *(undefined4 *)(param_1 + 0x6b8) = *(undefined4 *)(param_2 + 0x6b8);
  uVar25 = *(undefined8 *)(param_2 + 0x6c0);
  *(undefined8 *)(param_1 + 0x6c8) = *(undefined8 *)(param_2 + 0x6c8);
  *(undefined8 *)(param_1 + 0x6c0) = uVar25;
  uVar25 = *(undefined8 *)(param_2 + 0x6d0);
  *(undefined8 *)(param_1 + 0x6d8) = *(undefined8 *)(param_2 + 0x6d8);
  *(undefined8 *)(param_1 + 0x6d0) = uVar25;
  if (*(char *)(param_1 + 0x6e0) == '\0') {
    if (*(char *)(param_2 + 0x6e0) != '\0') {
      uVar25 = *(undefined8 *)(param_2 + 0x6f0);
      *(undefined8 *)(param_1 + 0x6f8) = *(undefined8 *)(param_2 + 0x6f8);
      *(undefined8 *)(param_1 + 0x6f0) = uVar25;
      uVar25 = *(undefined8 *)(param_2 + 0x700);
      *(undefined8 *)(param_1 + 0x708) = *(undefined8 *)(param_2 + 0x708);
      *(undefined8 *)(param_1 + 0x700) = uVar25;
      uVar24 = *(undefined4 *)(param_2 + 0x718);
      uVar25 = *(undefined8 *)(param_2 + 0x710);
      *(undefined1 *)(param_1 + 0x6e0) = 1;
      *(undefined4 *)(param_1 + 0x718) = uVar24;
      *(undefined8 *)(param_1 + 0x710) = uVar25;
    }
    cVar3 = *(char *)(param_2 + 0x6e0);
  }
  else if (*(char *)(param_2 + 0x6e0) == '\0') {
    *(undefined1 *)(param_1 + 0x6e0) = 0;
    cVar3 = *(char *)(param_2 + 0x6e0);
  }
  else {
    uVar25 = *(undefined8 *)(param_2 + 0x6f0);
    *(undefined8 *)(param_1 + 0x6f8) = *(undefined8 *)(param_2 + 0x6f8);
    *(undefined8 *)(param_1 + 0x6f0) = uVar25;
    uVar25 = *(undefined8 *)(param_2 + 0x700);
    *(undefined8 *)(param_1 + 0x708) = *(undefined8 *)(param_2 + 0x708);
    *(undefined8 *)(param_1 + 0x700) = uVar25;
    *(undefined4 *)(param_1 + 0x710) = *(undefined4 *)(param_2 + 0x710);
    *(undefined4 *)(param_1 + 0x714) = *(undefined4 *)(param_2 + 0x714);
    *(undefined4 *)(param_1 + 0x718) = *(undefined4 *)(param_2 + 0x718);
    cVar3 = *(char *)(param_2 + 0x6e0);
  }
  if (cVar3 != '\0') {
    *(undefined1 *)(param_2 + 0x6e0) = 0;
  }
  return param_1;
}


// ==== 00960c54  FUN_00960c54  size=448

void FUN_00960c54(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  int iVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  int *piVar12;
  ulong uVar13;
  
  uVar9 = *(ulong *)(param_1 + 0x80);
  uVar8 = param_3 - param_2;
  uVar10 = (long)uVar8 >> 5;
  uVar1 = uVar10;
  if (uVar9 <= uVar10) {
    uVar1 = uVar9;
  }
  if (uVar1 == 0) {
    puVar7 = PTR_DAT_01997970;
    if (uVar9 == 0) goto LAB_00960d58;
  }
  else {
    lVar11 = -uVar1;
    lVar4 = param_1;
    lVar6 = param_2;
    do {
      FUN_009603ac(lVar4,lVar6,*(undefined4 *)(lVar6 + 0x18));
      bVar3 = lVar11 != -1;
      lVar11 = lVar11 + 1;
      lVar6 = lVar6 + 0x20;
      lVar4 = lVar4 + 0x20;
    } while (bVar3);
    puVar7 = PTR_DAT_01997970;
    if (*(ulong *)(param_1 + 0x80) <= uVar1) goto LAB_00960d58;
  }
  puVar7 = PTR_DAT_01997970;
  piVar12 = (int *)(param_1 + uVar1 * 0x20 + 0x18);
  uVar13 = uVar1;
  do {
    if (*(long *)(piVar12 + -4) != 0) {
      FUN_0192a790(0xffffffff,puVar7 + (long)*piVar12 * 4);
    }
    plVar5 = *(long **)(piVar12 + -2);
    if ((plVar5 != (long *)0x0) &&
       (lVar11 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar11 == 0)) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
    uVar13 = uVar13 + 1;
    piVar12 = piVar12 + 8;
  } while (uVar13 < *(ulong *)(param_1 + 0x80));
LAB_00960d58:
  *(ulong *)(param_1 + 0x80) = uVar10;
  if (uVar9 < uVar10) {
    uVar9 = uVar8;
    if ((long)uVar8 < 0) {
      uVar9 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar9) {
      uVar9 = 1;
    }
    uVar10 = param_2 - param_3;
    if (param_2 - param_3 <= (long)uVar8) {
      uVar10 = uVar8;
    }
    lVar11 = uVar9 * (uVar10 >> 5) - uVar1;
    do {
      lVar6 = param_2 + uVar1 * 0x20;
      lVar4 = param_1 + uVar1 * 0x20;
      iVar2 = *(int *)(lVar6 + 0x18);
      *(undefined8 *)(lVar4 + 8) = *(undefined8 *)(lVar6 + 8);
      *(undefined8 *)(lVar4 + 0x10) = *(undefined8 *)(lVar6 + 0x10);
      *(undefined8 *)(lVar6 + 8) = 0;
      *(undefined8 *)(lVar6 + 0x10) = 0;
      *(int *)(lVar4 + 0x18) = iVar2;
      if ((*(int *)(lVar6 + 0x18) != iVar2) && (*(long *)(lVar4 + 8) != 0)) {
        FUN_0192a790(0xffffffff,puVar7 + (long)*(int *)(lVar6 + 0x18) * 4);
        FUN_0192a790(1,puVar7 + (long)iVar2 * 4);
      }
      lVar11 = lVar11 + -1;
      param_2 = param_2 + 0x20;
      param_1 = param_1 + 0x20;
    } while (lVar11 != 0);
  }
  return;
}


// ==== 00960e14  FUN_00960e14  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00960e14(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 ulong param_5,ulong param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  ulong local_140 [3];
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_140[0] = param_5 & 1;
  local_140[2] = param_6 & 1;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_140[1] = 0;
  uStack_128 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00960e90 to 00960ebb has its CatchHandler @ 00960f00 */
  local_120 = param_7;
  uStack_118 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xd77,local_140,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00960f20  FUN_00960f20  size=276

long FUN_00960f20(long param_1,long param_2,long *param_3)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  uVar4 = param_2 - param_1;
  uVar5 = 0;
  uVar6 = uVar5;
  if (uVar4 != 0) {
    uVar7 = uVar4;
    if ((long)uVar4 < 0) {
      uVar7 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar7) {
      uVar7 = 1;
    }
    uVar6 = param_1 - param_2;
    if (param_1 - param_2 <= (long)uVar4) {
      uVar6 = uVar4;
    }
    uVar7 = uVar7 * (uVar6 >> 2);
    if (uVar7 < 2) {
      uVar7 = 1;
    }
    do {
      uVar6 = uVar5;
      if (*(char *)(*(long *)(*(long *)(*param_3 + 8) + (long)*(int *)param_3[1] * 0x18) + uVar5) ==
          '\0') break;
      uVar5 = uVar5 + 1;
      uVar6 = uVar7;
    } while (uVar7 != uVar5);
  }
  uVar5 = uVar6;
  if (uVar6 < (ulong)((long)uVar4 >> 2)) {
    uVar7 = uVar4;
    if ((long)uVar4 < 0) {
      uVar7 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar7) {
      uVar7 = 1;
    }
    uVar2 = param_1 - param_2;
    if (param_1 - param_2 <= (long)uVar4) {
      uVar2 = uVar4;
    }
    do {
      if (*(char *)(*(long *)(*(long *)(*param_3 + 8) + (long)*(int *)param_3[1] * 0x18) + uVar6) !=
          '\0') {
        lVar8 = uVar6 * 4;
        lVar9 = uVar5 * 4;
        uVar3 = *(uint *)(param_1 + lVar9);
        uVar5 = uVar5 + 1;
        uVar1 = *(uint *)(param_1 + lVar8) & 0x1fffff;
        *(uint *)(param_1 + lVar9) = uVar3 & 0xffe00000 | uVar1;
        *(uint *)(param_1 + lVar9) =
             uVar3 & 0x80000000 | uVar1 | (*(uint *)(param_1 + lVar8) >> 0x15 & 0x3ff) << 0x15;
        *(uint *)(param_1 + lVar8) = *(uint *)(param_1 + lVar8) | 0x7fffffff;
      }
      uVar6 = uVar6 + 1;
    } while (uVar7 * (uVar2 >> 2) - uVar6 != 0);
  }
  return param_1 + uVar5 * 4;
}


// ==== 00961034  FUN_00961034  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00961034(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 *puStack_120;
  undefined *local_118;
  undefined *apuStack_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  puStack_120 = &local_138;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_118 = PTR_FUN_01997390;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 009610b0 to 009610db has its CatchHandler @ 00961120 */
  local_138 = param_7;
  uStack_130 = param_5;
  local_128 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_3,param_4,0xfd,&uStack_130,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009613f4  FUN_009613f4  size=296

undefined8 FUN_009613f4(undefined8 param_1,long param_2,long param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  if (param_2 < 0) {
    param_2 = param_3;
  }
  auVar4 = FUN_00fda81c(param_1,0);
  lVar3 = auVar4._8_8_;
  if (lVar3 < 0) {
    if ((PTR_PTR_019971a8[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019971a8,*(undefined8 *)(PTR_PTR_019971a8 + 8),
                         "Skip frame. No Imu measurements yet.",0x24);
      return 0;
    }
  }
  else {
    if (param_2 + -1000000 < auVar4._0_8_) {
      if ((PTR_PTR_019971a8[0x10] & 0xe) == 0) {
        return 0;
      }
      pcVar1 = 
      "Skipping Frame! Imu measurements are not covering the previous frame timestamp, Oldest Imu Timestamp: {}, Previous Frame Timestamp: {}, Required Padding: {}."
      ;
      uVar2 = 0x9d;
      lVar3 = auVar4._0_8_;
      param_3 = param_2;
    }
    else {
      if (param_3 + 1000000 <= lVar3) {
        return 1;
      }
      if ((PTR_PTR_019971a8[0x10] & 0xe) == 0) {
        return 0;
      }
      pcVar1 = 
      "Skipping Frame! Imu measurements are not sufficiently ahead of the current frame timestamp, Latest Imu Timestamp: {}, Frame Timestamp: {}, Required Padding: {}."
      ;
      uVar2 = 0xa0;
    }
    FUN_00963188(PTR_PTR_019971a8,2,pcVar1,uVar2,lVar3,param_3,1000000);
  }
  return 0;
}


// ==== 0096151c  FUN_0096151c  size=124

void FUN_0096151c(long param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 local_30;
  long *local_28;
  
  local_30 = *param_2;
  local_28 = (long *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
                    /* try { // try from 00961540 to 00961547 has its CatchHandler @ 00961598 */
  FUN_0161b8e8(param_1 + 0x2110,&local_30);
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 009615d4  FUN_009615d4  size=32

void FUN_009615d4(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Deferred call to VegaFrontend::onSlamToTracker not supported.",0x3d)
  ;
}


// ==== 009615f4  FUN_009615f4  size=384

void FUN_009615f4(long param_1,undefined8 param_2)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  char *pcVar6;
  long *plVar7;
  long local_60;
  long *local_58;
  
  puVar2 = PTR_DAT_01997910;
  plVar7 = *(long **)(param_1 + 0x20b0);
  if (plVar7 == (long *)0x0) {
    pcVar6 = "tracker_";
  }
  else {
    if ((*(byte *)(param_1 + 0x20a8) & 1) != 0) {
      bVar1 = 0;
      do {
        FUN_0161b9d0(&local_60,param_1 + 0x2110,param_2);
        lVar3 = local_60;
        if (local_60 != 0) {
          bVar1 = bVar1 | *(long *)(local_60 + 0x18) == *(long *)(local_60 + 0x20);
          if (*(char *)(param_1 + 0x20f0) == '\0') {
                    /* try { // try from 00961684 to 0096168b has its CatchHandler @ 00961778 */
            (**(code **)(**(long **)(param_1 + 0x20f8) + 0x18))
                      (*(long **)(param_1 + 0x20f8),local_60);
            plVar4 = *(long **)puVar2;
            if ((plVar4 != (long *)0x0) && ((*(byte *)(param_1 + 0xe20) & 1) != 0)) {
                    /* try { // try from 009616ac to 009616af has its CatchHandler @ 00961774 */
              (**(code **)(*plVar4 + 0x70))(plVar4,local_60);
            }
                    /* try { // try from 009616bc to 009616c3 has its CatchHandler @ 00961778 */
            (**(code **)(*plVar7 + 0x28))(plVar7,local_60);
          }
        }
        plVar4 = local_58;
        if ((local_58 != (long *)0x0) &&
           (lVar5 = FUN_0192a880(0xffffffffffffffff,local_58 + 1), lVar5 == 0)) {
          (**(code **)(*plVar4 + 0x10))(plVar4);
          FUN_01910a4c(plVar4);
        }
      } while (lVar3 != 0);
      if (!(bool)((*(uint *)(PTR_PTR_019971a8 + 0x10) & 0xf) < 3 | bVar1 ^ 1)) {
        thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019971a8,*(undefined8 *)(PTR_PTR_019971a8 + 8),
                           "Received empty SlamToTracker indicating that we lost map tracking. Skipping map initialization for one frame."
                           ,0x6d);
      }
      return;
    }
    pcVar6 = "(isTrackerInitialized())";
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,pcVar6,&DAT_0040e0d9,0);
}


// ==== 009617b4  FUN_009617b4  size=16

byte FUN_009617b4(long param_1)

{
  return *(byte *)(param_1 + 0x20a8) & 1;
}


// ==== 009617c4  FUN_009617c4  size=12

void FUN_009617c4(long param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_00d09dfc(param_1 + 0xea0,param_2,param_3,0);
  return;
}


// ==== 009617d0  FUN_009617d0  size=540

void FUN_009617d0(long param_1,uint param_2)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 local_40;
  long *local_38;
  long *local_28;
  
  if (2 < (*(uint *)(PTR_PTR_019971a8 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019971a8,*(undefined8 *)(PTR_PTR_019971a8 + 8),
                       "start initialization called.",0x1c);
  }
  if ((param_2 - 1 & 0xff) < 3) {
    iVar1 = FUN_009671d4(param_1 + 0x2180,*(undefined8 *)(param_1 + 0x2178));
    if (iVar1 == 1) goto LAB_00961864;
    if (iVar1 == 0) {
      (**(code **)(**(long **)(param_1 + 0xe60) + 0x30))();
      FUN_00967350(param_1 + 0x2180);
    }
  }
  else {
LAB_00961864:
    (**(code **)(**(long **)(param_1 + 0xe60) + 0x38))();
    if ((param_2 & 0xff) == 0) goto LAB_009618a8;
  }
  plVar2 = *(long **)PTR_DAT_01997910;
  if ((plVar2 != (long *)0x0) && ((*(byte *)(param_1 + 0xe20) & 1) != 0)) {
    (**(code **)(*plVar2 + 0x60))(plVar2,param_2);
  }
LAB_009618a8:
  plVar2 = *(long **)(param_1 + 0x20b0);
  *(undefined8 *)(param_1 + 0x20b0) = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = *(long **)(param_1 + 0x20a0);
  (**(code **)(**(long **)(param_1 + 0xe60) + 0x18))(&local_40);
  lVar4 = *(long *)(param_1 + 0xe90) - *(long *)(param_1 + 0xe88);
  if ((lVar4 != -8) && ((*(long *)(param_1 + 0xe88) != 0 || (lVar4 == 0)))) {
                    /* try { // try from 0096190c to 0096191b has its CatchHandler @ 009619ec */
    (**(code **)(*plVar2 + 0x20))
              (&local_28,plVar2,param_1 + 0xe20,param_1 + 0xea0,local_40,lVar4 >> 3);
    plVar2 = local_28;
    local_28 = (long *)0x0;
    plVar3 = *(long **)(param_1 + 0x20b0);
    *(long **)(param_1 + 0x20b0) = plVar2;
    if (plVar3 == (long *)0x0) {
      local_28 = (long *)0x0;
      plVar2 = local_38;
    }
    else {
      (**(code **)(*plVar3 + 8))();
      plVar3 = local_28;
      local_28 = (long *)0x0;
      plVar2 = local_38;
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 8))();
        plVar2 = local_38;
      }
    }
    if ((plVar2 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar4 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    *(undefined1 *)(param_1 + 0x20a8) = 0;
    FUN_00c4ea58(param_1 + 0xe20);
    *(undefined1 *)(param_1 + 0x2010) = 1;
    (**(code **)(**(long **)(param_1 + 0x20f8) + 0x28))();
    if (*(long **)(param_1 + 0x2100) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0x2100) + 0x58))();
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00961a28  FUN_00961a28  size=648

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00961a28(long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
                 ,long *param_6)

{
  long lVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  undefined4 local_b90 [2];
  char *local_b88;
  undefined8 uStack_b80;
  undefined1 auStack_b78 [152];
  undefined *local_ae0 [2];
  char local_ad0 [16];
  undefined1 auStack_ac0 [2648];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  plVar7 = *(long **)(param_1 + 0x20b0);
  lVar8 = *param_6;
  (**(code **)(*plVar7 + 0x20))(auStack_b78,plVar7,*(undefined4 *)(param_2 + 0x30));
  local_ad0[0] = '\0';
  FUN_009632b0(local_ad0,lVar8,auStack_b78);
  if (local_ad0[0] == '\0') {
                    /* try { // try from 00961c54 to 00961c63 has its CatchHandler @ 00961cc4 */
    FUN_0191138c(local_ae0,"Attempted to access the value of an uninitialized optional object.");
    local_ae0[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00961c74 to 00961c7b has its CatchHandler @ 00961cb0 */
    FUN_006be334(local_ae0);
LAB_00961c7c:
    iVar4 = FUN_0192134c(&DAT_019bf980);
    if (iVar4 != 0) {
      DAT_019bf9f0 = 0;
      DAT_019bf9e8 = _UNK_0040fba8;
      DAT_019bf9e0 = _DAT_0040fba0;
      FUN_01921464(&DAT_019bf980);
    }
LAB_00961b10:
    lVar5 = FUN_018f5418();
    lVar8 = DAT_019bf9e0;
    if ((lVar5 < DAT_019bf9e0) ||
       (lVar5 = FUN_0192a4f0(DAT_019bf9e0,DAT_019bf9e8 + lVar5), lVar5 != lVar8)) {
      FUN_0192a790(1,&DAT_019bf9f0);
    }
    else {
      uVar3 = FUN_0192a640(0,&DAT_019bf9f0);
      FUN_006bebd8(PTR_PTR_019971a8,3,"{}Added a frame to tracking initialization",0x2a,uVar3);
    }
  }
  else {
                    /* try { // try from 00961ab4 to 00961ad3 has its CatchHandler @ 00961cc4 */
    (**(code **)(*plVar7 + 0x18))(plVar7,param_2,param_3,param_4,param_5,0,auStack_ac0,0);
                    /* try { // try from 00961ad4 to 00961adb has its CatchHandler @ 00961cc0 */
    FUN_009668ac(local_ad0);
    lVar8 = *param_6;
    bVar2 = 2 < (*(uint *)(PTR_PTR_019971a8 + 0x10) & 0xf);
    if (*(char *)(lVar8 + 0x38) == '\0') {
      if (bVar2) {
        thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019971a8,*(undefined8 *)(PTR_PTR_019971a8 + 8),
                           "Tracking initialization complete.",0x21);
        lVar8 = *param_6;
      }
      *(ulong *)(lVar8 + 0x100) =
           CONCAT44(-(float)((ulong)*(undefined8 *)(lVar8 + 0x100) >> 0x20),
                    -(float)*(undefined8 *)(lVar8 + 0x100));
      *(float *)(lVar8 + 0x108) = -*(float *)(lVar8 + 0x108);
      FUN_00c4ea4c(param_1 + 0xe20);
      *(undefined1 *)(param_1 + 0x20a8) = 1;
      plVar7 = *(long **)PTR_DAT_01997910;
      if (plVar7 != (long *)0x0) {
        local_b90[0] = 0;
        local_b88 = "Initialization Finished";
        uStack_b80 = 0xffffffffffffffff;
        (**(code **)(*plVar7 + 0x128))(plVar7,local_b90);
      }
      uVar6 = 1;
      goto LAB_00961c20;
    }
    if (bVar2) {
      if ((DAT_019bf980 & 1) == 0) goto LAB_00961c7c;
      goto LAB_00961b10;
    }
  }
  uVar6 = 0;
LAB_00961c20:
  FUN_00c4ef1c(param_1 + 0xe20,uVar6);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00961d00  FUN_00961d00  size=376

uint FUN_00961d00(long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
                 ,long *param_6)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  undefined1 auStack_c08 [152];
  undefined1 local_b70 [88];
  undefined8 local_b18;
  undefined8 local_ae8;
  undefined *local_ae0 [2];
  char local_ad0 [16];
  undefined1 auStack_ac0 [2648];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  plVar3 = *(long **)(param_1 + 0x20b0);
  if ((*(byte *)(DAT_019bf9f8 + 0x10) & 1) == 0) {
    FUN_009615f4(param_1,*(undefined8 *)(param_2 + 8));
  }
  local_b70[0] = 0;
  local_b18 = 0;
  local_ae8 = 0;
  lVar4 = *param_6;
  (**(code **)(*plVar3 + 0x20))(auStack_c08,plVar3,*(undefined4 *)(param_2 + 0x30));
  local_ad0[0] = '\0';
  FUN_009632b0(local_ad0,lVar4,auStack_c08);
  if (local_ad0[0] == '\0') {
                    /* try { // try from 00961e4c to 00961e5b has its CatchHandler @ 00961e8c */
    FUN_0191138c(local_ae0,"Attempted to access the value of an uninitialized optional object.");
    local_ae0[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00961e6c to 00961e73 has its CatchHandler @ 00961e78 */
    FUN_006be334(local_ae0);
  }
  else {
                    /* try { // try from 00961db4 to 00961dd3 has its CatchHandler @ 00961e8c */
    uVar2 = (**(code **)(*plVar3 + 0x18))
                      (plVar3,param_2,param_3,param_4,param_5,0,auStack_ac0,local_b70);
                    /* try { // try from 00961dd8 to 00961ddf has its CatchHandler @ 00961e88 */
    FUN_009668ac(local_ad0);
    lVar4 = *param_6;
    *(ulong *)(lVar4 + 0x100) =
         CONCAT44(-(float)((ulong)*(undefined8 *)(lVar4 + 0x100) >> 0x20),
                  -(float)*(undefined8 *)(lVar4 + 0x100));
    *(float *)(lVar4 + 0x108) = -*(float *)(lVar4 + 0x108);
    if ((uVar2 & 1) != 0) {
      (**(code **)(**(long **)(param_1 + 0x20f8) + 0x20))
                (*(long **)(param_1 + 0x20f8),*param_6,local_b70);
    }
    if (*(long *)(lVar1 + 0x28) == local_68) {
      return uVar2 & 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00961ec8  FUN_00961ec8  size=624

void FUN_00961ec8(long param_1,ulong param_2,long *param_3)

{
  char *pcVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  char *pcVar7;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  char cVar12;
  char cVar13;
  long *plVar14;
  byte bVar15;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  undefined8 uVar16;
  byte bVar23;
  byte bVar24;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  undefined8 uVar25;
  byte bVar32;
  byte bVar33;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  undefined8 uVar34;
  byte bVar41;
  byte bVar42;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  undefined8 uVar43;
  byte bVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  ulong uStack_58;
  long local_50;
  ulong uStack_48;
  ulong *local_40;
  undefined1 local_38;
  char *pcVar8;
  
  lVar6 = *param_3;
  pcVar8 = *(char **)(lVar6 + 0x1a8);
  pcVar1 = *(char **)(lVar6 + 0x1b0);
  if (pcVar8 == pcVar1) {
    if ((param_2 & 1) != 0) {
      bVar3 = true;
      cVar13 = '\x01';
      goto LAB_00961fe4;
    }
LAB_0096202c:
    bVar15 = 0;
  }
  else {
    pcVar7 = pcVar8;
    cVar12 = '\x01';
    do {
      cVar13 = *pcVar7;
      if (cVar13 == '\x03') {
        cVar13 = '\x03';
        break;
      }
      pcVar7 = pcVar7 + 1;
      if (cVar13 != '\x02') {
        cVar13 = cVar12;
      }
      cVar12 = cVar13;
    } while (pcVar1 != pcVar7);
    uVar10 = (long)pcVar1 - (long)pcVar8;
    if (uVar10 < 0x20) {
      bVar15 = 0;
LAB_00961fbc:
      do {
        pcVar7 = pcVar8 + 1;
        bVar15 = bVar15 | *pcVar8 == '\x01';
        pcVar8 = pcVar7;
      } while (pcVar1 != pcVar7);
    }
    else {
      uVar9 = uVar10 & 0xffffffffffffffe0;
      pcVar7 = pcVar8 + 0x10;
      uVar16 = 0;
      uVar25 = 0;
      pcVar8 = pcVar8 + uVar9;
      uVar34 = 0;
      uVar43 = 0;
      uVar11 = uVar9;
      do {
        uVar52 = *(undefined8 *)(pcVar7 + -8);
        uVar51 = *(undefined8 *)(pcVar7 + -0x10);
        uVar54 = *(undefined8 *)(pcVar7 + 8);
        uVar53 = *(undefined8 *)pcVar7;
        uVar11 = uVar11 - 0x20;
        pcVar7 = pcVar7 + 0x20;
        bVar15 = (byte)uVar16 | -((char)uVar51 == '\x01');
        bVar17 = (byte)((ulong)uVar16 >> 8) | -((char)((ulong)uVar51 >> 8) == '\x01');
        bVar18 = (byte)((ulong)uVar16 >> 0x10) | -((char)((ulong)uVar51 >> 0x10) == '\x01');
        bVar19 = (byte)((ulong)uVar16 >> 0x18) | -((char)((ulong)uVar51 >> 0x18) == '\x01');
        bVar20 = (byte)((ulong)uVar16 >> 0x20) | -((char)((ulong)uVar51 >> 0x20) == '\x01');
        bVar21 = (byte)((ulong)uVar16 >> 0x28) | -((char)((ulong)uVar51 >> 0x28) == '\x01');
        bVar22 = (byte)((ulong)uVar16 >> 0x30) | -((char)((ulong)uVar51 >> 0x30) == '\x01');
        bVar23 = (byte)((ulong)uVar16 >> 0x38) | -((char)((ulong)uVar51 >> 0x38) == '\x01');
        uVar16 = CONCAT17(bVar23,CONCAT16(bVar22,CONCAT15(bVar21,CONCAT14(bVar20,CONCAT13(bVar19,
                                                  CONCAT12(bVar18,CONCAT11(bVar17,bVar15)))))));
        bVar24 = (byte)uVar25 | -((char)uVar52 == '\x01');
        bVar26 = (byte)((ulong)uVar25 >> 8) | -((char)((ulong)uVar52 >> 8) == '\x01');
        bVar27 = (byte)((ulong)uVar25 >> 0x10) | -((char)((ulong)uVar52 >> 0x10) == '\x01');
        bVar28 = (byte)((ulong)uVar25 >> 0x18) | -((char)((ulong)uVar52 >> 0x18) == '\x01');
        bVar29 = (byte)((ulong)uVar25 >> 0x20) | -((char)((ulong)uVar52 >> 0x20) == '\x01');
        bVar30 = (byte)((ulong)uVar25 >> 0x28) | -((char)((ulong)uVar52 >> 0x28) == '\x01');
        bVar31 = (byte)((ulong)uVar25 >> 0x30) | -((char)((ulong)uVar52 >> 0x30) == '\x01');
        bVar32 = (byte)((ulong)uVar25 >> 0x38) | -((char)((ulong)uVar52 >> 0x38) == '\x01');
        uVar25 = CONCAT17(bVar32,CONCAT16(bVar31,CONCAT15(bVar30,CONCAT14(bVar29,CONCAT13(bVar28,
                                                  CONCAT12(bVar27,CONCAT11(bVar26,bVar24)))))));
        bVar33 = (byte)uVar34 | -((char)uVar53 == '\x01');
        bVar35 = (byte)((ulong)uVar34 >> 8) | -((char)((ulong)uVar53 >> 8) == '\x01');
        bVar36 = (byte)((ulong)uVar34 >> 0x10) | -((char)((ulong)uVar53 >> 0x10) == '\x01');
        bVar37 = (byte)((ulong)uVar34 >> 0x18) | -((char)((ulong)uVar53 >> 0x18) == '\x01');
        bVar38 = (byte)((ulong)uVar34 >> 0x20) | -((char)((ulong)uVar53 >> 0x20) == '\x01');
        bVar39 = (byte)((ulong)uVar34 >> 0x28) | -((char)((ulong)uVar53 >> 0x28) == '\x01');
        bVar40 = (byte)((ulong)uVar34 >> 0x30) | -((char)((ulong)uVar53 >> 0x30) == '\x01');
        bVar41 = (byte)((ulong)uVar34 >> 0x38) | -((char)((ulong)uVar53 >> 0x38) == '\x01');
        uVar34 = CONCAT17(bVar41,CONCAT16(bVar40,CONCAT15(bVar39,CONCAT14(bVar38,CONCAT13(bVar37,
                                                  CONCAT12(bVar36,CONCAT11(bVar35,bVar33)))))));
        bVar42 = (byte)uVar43 | -((char)uVar54 == '\x01');
        bVar44 = (byte)((ulong)uVar43 >> 8) | -((char)((ulong)uVar54 >> 8) == '\x01');
        bVar45 = (byte)((ulong)uVar43 >> 0x10) | -((char)((ulong)uVar54 >> 0x10) == '\x01');
        bVar46 = (byte)((ulong)uVar43 >> 0x18) | -((char)((ulong)uVar54 >> 0x18) == '\x01');
        bVar47 = (byte)((ulong)uVar43 >> 0x20) | -((char)((ulong)uVar54 >> 0x20) == '\x01');
        bVar48 = (byte)((ulong)uVar43 >> 0x28) | -((char)((ulong)uVar54 >> 0x28) == '\x01');
        bVar49 = (byte)((ulong)uVar43 >> 0x30) | -((char)((ulong)uVar54 >> 0x30) == '\x01');
        bVar50 = (byte)((ulong)uVar43 >> 0x38) | -((char)((ulong)uVar54 >> 0x38) == '\x01');
        uVar43 = CONCAT17(bVar50,CONCAT16(bVar49,CONCAT15(bVar48,CONCAT14(bVar47,CONCAT13(bVar46,
                                                  CONCAT12(bVar45,CONCAT11(bVar44,bVar42)))))));
      } while (uVar11 != 0);
      bVar15 = bVar33 | bVar15 | bVar42 | bVar24 | bVar38 | bVar20 | bVar47 | bVar29 |
               bVar36 | bVar18 | bVar45 | bVar27 | bVar40 | bVar22 | bVar49 | bVar31 |
               bVar35 | bVar17 | bVar44 | bVar26 | bVar39 | bVar21 | bVar48 | bVar30 |
               bVar37 | bVar19 | bVar46 | bVar28 | bVar41 | bVar23 | bVar50 | bVar32;
      if (uVar10 != uVar9) goto LAB_00961fbc;
    }
    bVar3 = cVar13 == '\x01';
    if ((param_2 & 1) == 0) {
      if ((bVar15 & 1) == 0) goto LAB_0096202c;
    }
    else {
LAB_00961fe4:
      if (*(long *)(param_1 + 0x20b0) == 0) goto LAB_0096211c;
      iVar4 = FUN_00ce6218(param_1 + 0x20c0,lVar6,*(undefined4 *)(param_1 + 0x2108),bVar3);
      bVar15 = 0;
      if ((cVar13 == '\x02') || (iVar4 < 8)) goto LAB_00962030;
    }
    bVar15 = *(byte *)(param_1 + 0x20a8) & 1;
  }
LAB_00962030:
  *(byte *)(*param_3 + 0x648) = bVar15;
  lVar6 = *param_3;
  if (*(char *)(lVar6 + 0x648) != '\0') {
    plVar14 = *(long **)(param_1 + 0x20b0);
    if (plVar14 == (long *)0x0) {
LAB_0096211c:
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(tracker_) != nullptr",&DAT_0040e0d9,0);
    }
    if ((*(byte *)(DAT_019bfa10 + 0x10) & 1) != 0) {
      plVar5 = (long *)(lVar6 + 0x88);
      local_50 = *plVar5;
      uVar10 = *(long *)(lVar6 + 0x98) - local_50 >> 6;
      uStack_48 = *(long *)(lVar6 + 0x90) - local_50 >> 6;
      lVar2 = uVar10 - uStack_48;
      uStack_58 = uStack_48;
      if (uStack_48 <= uVar10 && lVar2 != 0) {
        FUN_0096570c(plVar5,lVar2);
        local_50 = *(long *)(lVar6 + 0x88);
        uStack_48 = *(long *)(lVar6 + 0x90) - local_50 >> 6;
      }
      local_38 = 0;
                    /* try { // try from 009620bc to 009620c7 has its CatchHandler @ 0096213c */
      local_40 = &uStack_58;
      (**(code **)(*plVar14 + 0x30))(plVar14,&local_50);
      uVar10 = *(long *)(lVar6 + 0x90) - *plVar5 >> 6;
      if (uStack_58 < uVar10 || uStack_58 - uVar10 == 0) {
        if (uStack_58 < uVar10) {
          *(ulong *)(lVar6 + 0x90) = *plVar5 + uStack_58 * 0x40;
        }
      }
      else {
                    /* try { // try from 009620e0 to 009620e3 has its CatchHandler @ 00962138 */
        FUN_0096570c(plVar5,uStack_58 - uVar10);
      }
    }
  }
  (**(code **)(**(long **)(param_1 + 0x2100) + 0x10))(*(long **)(param_1 + 0x2100),param_3);
  return;
}


// ==== 0096217c  FUN_0096217c  size=568

uint FUN_0096217c(long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
                 )

{
  long lVar1;
  char cVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  void *__s;
  undefined8 uVar7;
  uint uVar8;
  void *local_7b8;
  long local_7b0;
  char local_7a8;
  void *local_788;
  undefined1 auStack_780 [1816];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  lVar1 = param_1 + 0xea0;
  uVar7 = *(undefined8 *)(param_1 + 0x2178);
  *(undefined8 *)(param_1 + 0x2178) = *(undefined8 *)(param_2 + 8);
  uVar4 = FUN_009613f4(lVar1,uVar7,*(undefined8 *)(param_2 + 8));
  if ((uVar4 & 1) == 0) goto LAB_0096237c;
  *(undefined1 *)(param_1 + 0x20f0) = 0;
  uVar6 = FUN_00d0a080(lVar1,*(undefined8 *)(param_2 + 8));
  if ((uVar6 & 1) != 0) {
    FUN_009617d0(param_1,5);
  }
  __s = (void *)FUN_0068b3fc(0x6b0);
  memset(__s,0,0x6b0);
                    /* try { // try from 0096221c to 00962223 has its CatchHandler @ 009623f8 */
  FUN_00966c5c(__s);
  local_788 = __s;
  if ((*(byte *)(param_1 + 0x20a8) & 1) == 0) {
                    /* try { // try from 00962230 to 0096229b has its CatchHandler @ 00962400 */
    FUN_00961a28(param_1,param_2,param_3,param_4,param_5,&local_788);
    if (*(char *)((long)__s + 0x38) == '\0') {
      uVar5 = 0;
      cVar2 = *(char *)((long)__s + 0x3a);
      goto joined_r0x00962280;
    }
    *(undefined4 *)(param_1 + 0x2108) = 0;
  }
  else {
    uVar5 = FUN_00961d00(param_1,param_2,param_3,param_4,param_5,&local_788);
    cVar2 = *(char *)((long)__s + 0x3a);
joined_r0x00962280:
    if (cVar2 != '\0') {
      FUN_009617d0(param_1);
    }
    if ((*(byte *)(param_1 + 0x20a8) & 1) == 0) {
      *(undefined4 *)(param_1 + 0x2108) = 0;
    }
    else {
      uVar8 = (uint)*(byte *)((long)__s + 0x3b);
      if (*(byte *)((long)__s + 0x3b) != 0) {
        uVar8 = *(int *)(param_1 + 0x2108) + 1;
      }
      *(uint *)(param_1 + 0x2108) = uVar8;
      if ((*(char *)((long)__s + 0x38) == '\0') || (*(char *)((long)__s + 0x39) == '\x01')) {
                    /* try { // try from 009622e0 to 009622f7 has its CatchHandler @ 009623e0 */
        (**(code **)(**(long **)(param_1 + 0x20f8) + 0x10))(&local_7b0);
        thunk_FUN_00f5e3c8(auStack_780,__s,&local_7b0);
        local_7b0 = param_1 + 0x1fe0;
        local_7a8 = '\x01';
                    /* try { // try from 0096230c to 0096230f has its CatchHandler @ 009623d4 */
        FUN_01910b30();
                    /* try { // try from 00962310 to 00962327 has its CatchHandler @ 009623b8 */
        FUN_00d0a0c4(lVar1,&local_7b0,1,1,auStack_780);
        if (local_7a8 != '\0') {
          FUN_01910b6c(local_7b0);
        }
                    /* try { // try from 00962344 to 0096234b has its CatchHandler @ 009623b4 */
        (**(code **)(**(long **)(param_1 + 0xe60) + 0x10))(*(long **)(param_1 + 0xe60),__s);
      }
    }
                    /* try { // try from 00962350 to 0096235f has its CatchHandler @ 009623e4 */
    local_7b8 = __s;
    FUN_00961ec8(param_1,uVar5 & 1,&local_7b8);
    __s = local_7b8;
    local_7b8 = (void *)0x0;
    if (__s == (void *)0x0) goto LAB_0096237c;
  }
  FUN_0072f998(__s);
  free(__s);
LAB_0096237c:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0096241c  FUN_0096241c  size=8

long FUN_0096241c(long param_1)

{
  return param_1 + 0xea0;
}


// ==== 00962424  FUN_00962424  size=156

void FUN_00962424(long param_1)

{
  long lVar1;
  bool bVar2;
  undefined1 auStack_750 [1684];
  int local_bc;
  char local_b8;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_1 + 0x20a8) & 1) == 0) {
    bVar2 = false;
  }
  else {
    FUN_01910b30(param_1 + 0x1fe0);
                    /* try { // try from 0096246c to 00962473 has its CatchHandler @ 009624c0 */
    FUN_006a70bc(auStack_750,param_1 + 4000);
    FUN_01910b6c(param_1 + 0x1fe0);
    bVar2 = local_bc != 0 && local_b8 != '\0';
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}


// ==== 009624d4  FUN_009624d4  size=160

ulong FUN_009624d4(ulong param_1)

{
  long lVar1;
  uint uVar2;
  undefined1 auStack_750 [1690];
  char local_b6;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_1 + 0x20a8) & 1) == 0) {
    if (*(long *)(lVar1 + 0x28) != local_38) {
LAB_00962570:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(param_1);
    }
    param_1 = 1;
  }
  else {
    FUN_01910b30(param_1 + 0x1fe0);
                    /* try { // try from 0096252c to 00962533 has its CatchHandler @ 00962574 */
    FUN_006a70bc(auStack_750,param_1 + 4000);
    FUN_01910b6c(param_1 + 0x1fe0);
    uVar2 = 2;
    if (local_b6 != '\x02') {
      uVar2 = 3;
    }
    param_1 = (ulong)uVar2;
    if (*(long *)(lVar1 + 0x28) != local_38) goto LAB_00962570;
  }
  return param_1;
}


// ==== 00962588  FUN_00962588  size=16

void FUN_00962588(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00962594. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x20b0) + 0x10))();
  return;
}


// ==== 00962598  FUN_00962598  size=40

void FUN_00962598(long param_1)

{
  (**(code **)(**(long **)(param_1 + 0x2100) + 0x58))();
  FUN_009617d0(param_1,6);
  return;
}


// ==== 009625c0  FUN_009625c0  size=48

void FUN_009625c0(long param_1,long param_2)

{
  if (param_2 != 0) {
    *(long *)(param_1 + 0x2100) = param_2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(backend) != nullptr",&DAT_0040e0d9,0);
}


// ==== 009625f0  FUN_009625f0  size=920

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009625f0(long *param_1,undefined8 param_2,long *param_3,long *param_4,long *param_5,
                 long *param_6)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  void *__dest;
  size_t __n;
  code *pcVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  void *__src;
  undefined8 *puVar9;
  undefined8 *puVar10;
  double dVar11;
  long *local_e8;
  undefined8 local_e0 [8];
  undefined *local_a0;
  long *plStack_98;
  undefined **local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  *param_1 = (long)(PTR_DAT_0199b158 + 0x10);
  FUN_00bf103c(param_1 + 2);
  local_a0 = PTR_DAT_0199b160 + 0x10;
                    /* try { // try from 00962664 to 0096266f has its CatchHandler @ 009629a0 */
  plStack_98 = param_1 + 2;
  local_80 = &local_a0;
  FUN_00c4e9ec(param_1 + 0x1c4,&local_a0);
  if (&local_a0 == local_80) {
    pcVar4 = *(code **)(*local_80 + 0x20);
  }
  else {
    if (local_80 == (undefined **)0x0) goto LAB_00962698;
    pcVar4 = *(code **)(*local_80 + 0x28);
  }
  (*pcVar4)();
LAB_00962698:
  param_1[0x1cc] = *param_3;
  lVar5 = param_3[1];
  param_1[0x1cd] = lVar5;
  if (lVar5 != 0) {
    FUN_0192a820(1,lVar5 + 8);
  }
  param_1[0x1d0] = 0;
  param_1[0x1cf] = 0;
  param_1[0x1ce] = 0;
  param_1[0x1ce] = *param_4;
  param_1[0x1cf] = param_4[1];
  param_1[0x1d0] = param_4[2];
  param_4[2] = 0;
  param_4[1] = 0;
  *param_4 = 0;
  param_1[0x1d3] = 0;
  param_1[0x1d2] = 0;
  param_1[0x1d1] = 0;
                    /* try { // try from 00962704 to 0096270b has its CatchHandler @ 00962990 */
  FUN_00c5d498(&local_e8,param_1[0x1ce] != param_1[0x1cf]);
                    /* try { // try from 00962718 to 00962743 has its CatchHandler @ 009629d8 */
  (**(code **)(*(long *)param_1[0x1cc] + 0x20))(local_e0);
  FUN_00d09a28(param_1 + 0x1d4,&local_e8,local_e0,(ulong)(param_1[0x1cf] - param_1[0x1ce]) >> 3);
  plVar3 = local_e8;
  local_e8 = (long *)0x0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  lVar2 = _UNK_00415c78;
  lVar5 = _DAT_00415c70;
  lVar6 = *param_5;
  *param_5 = 0;
  param_1[0x414] = lVar6;
  *(undefined1 *)(param_1 + 0x415) = 0;
  param_1[0x416] = 0;
  *(undefined4 *)(param_1 + 0x41a) = 0;
  param_1[0x419] = lVar2;
  param_1[0x418] = lVar5;
  *(undefined4 *)((long)param_1 + 0x20d4) = 0;
  *(undefined4 *)(param_1 + 0x41b) = 0;
  param_1[0x41c] = -1;
  *(undefined1 *)(param_1 + 0x41e) = 0;
  lVar5 = *param_6;
  *param_6 = 0;
  param_1[0x420] = 0;
  param_1[0x41f] = lVar5;
  dVar11 = 0.0;
  if ((*(byte *)(DAT_019bfa08 + 0x10) & 1) != 0) {
    dVar11 = *(double *)(DAT_019bfa00 + 0x10);
  }
  param_1[0x422] = (long)(dVar11 * 1000000000.0);
  param_1[0x427] = 0;
  param_1[0x426] = 0;
  param_1[0x425] = 0;
  param_1[0x424] = 0;
  param_1[0x423] = 0;
  param_1[0x428] = -1;
  param_1[0x42a] = 0;
  param_1[0x429] = 0;
  param_1[0x42c] = 0;
  param_1[0x42b] = 0;
  param_1[0x42e] = 0;
  param_1[0x42d] = 0;
  param_1[0x42f] = -1;
                    /* try { // try from 00962854 to 0096285b has its CatchHandler @ 00962988 */
  FUN_009671bc(param_1 + 0x430,(long)(*(double *)(DAT_019bfa18 + 0x10) * 1000000000.0),
               *(undefined4 *)(DAT_019bfa20 + 0x10));
  if (param_1[0x414] == 0) {
                    /* try { // try from 0096295c to 00962977 has its CatchHandler @ 00962a24 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(trackerFactory_) != nullptr",&DAT_0040e0d9,0);
  }
  __src = (void *)param_1[0x1d1];
  uVar8 = param_1[0x1cf] - param_1[0x1ce] >> 3;
  if ((ulong)(param_1[0x1d3] - (long)__src >> 3) < uVar8) {
    if (param_1[0x1cf] - param_1[0x1ce] < 0) {
                    /* try { // try from 00962978 to 00962983 has its CatchHandler @ 009629d4 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = param_1[0x1d2];
                    /* try { // try from 00962894 to 00962897 has its CatchHandler @ 009629d4 */
    __dest = (void *)FUN_0068b3fc();
    __n = lVar5 - (long)__src;
    if (0 < (long)__n) {
      memcpy(__dest,__src,__n);
    }
    param_1[0x1d1] = (long)__dest;
    param_1[0x1d2] = (long)__dest + __n;
    param_1[0x1d3] = (long)((long)__dest + uVar8 * 8);
    if (__src != (void *)0x0) {
      free(__src);
    }
  }
  puVar10 = (undefined8 *)param_1[0x1cf];
  for (puVar9 = (undefined8 *)param_1[0x1ce]; puVar9 != puVar10; puVar9 = puVar9 + 1) {
    local_e0[0] = *puVar9;
    puVar7 = (undefined8 *)param_1[0x1d2];
    if (puVar7 < (undefined8 *)param_1[0x1d3]) {
      *puVar7 = local_e0[0];
      param_1[0x1d2] = (long)(puVar7 + 1);
    }
    else {
                    /* try { // try from 0096294c to 00962957 has its CatchHandler @ 00962a1c */
      FUN_0069c6e4(param_1 + 0x1d1,local_e0);
    }
  }
                    /* try { // try from 009628e4 to 009628ef has its CatchHandler @ 009629d4 */
  FUN_009617d0(param_1,0);
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00962be4  FUN_00962be4  size=444

void FUN_00962be4(long *param_1)

{
  void *pvVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 *puVar6;
  
  *param_1 = (long)(PTR_DAT_0199b158 + 0x10);
  FUN_00962e5c(param_1 + 0x430);
  FUN_00962f1c(param_1 + 0x429);
  puVar8 = (undefined8 *)param_1[0x42b];
  puVar5 = (undefined8 *)param_1[0x42a];
  if ((undefined8 *)param_1[0x42a] != puVar8) {
    do {
      puVar6 = puVar5 + 1;
      free((void *)*puVar5);
      puVar5 = puVar6;
    } while (puVar8 != puVar6);
    lVar4 = param_1[0x42b] - param_1[0x42a];
    if (lVar4 != 0) {
      param_1[0x42b] = param_1[0x42b] + (lVar4 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
    }
  }
  pvVar1 = (void *)param_1[0x429];
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  FUN_01910d74(param_1 + 0x423);
  plVar2 = (long *)param_1[0x41f];
  param_1[0x41f] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = (long *)param_1[0x416];
  param_1[0x416] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = (long *)param_1[0x414];
  param_1[0x414] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  if ((char)param_1[0x406] != '\0') {
    *(undefined1 *)(param_1 + 0x406) = 0;
  }
  plVar2 = (long *)param_1[0x403];
  param_1[0x403] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  FUN_00963064(param_1 + 0x1d4);
  pvVar1 = (void *)param_1[0x1d1];
  if (pvVar1 != (void *)0x0) {
    param_1[0x1d2] = (long)pvVar1;
    free(pvVar1);
  }
  plVar2 = (long *)param_1[0x1ce];
  if (plVar2 != (long *)0x0) {
    plVar7 = (long *)param_1[0x1cf];
    plVar3 = plVar2;
    if (plVar7 != plVar2) {
      do {
        plVar7 = plVar7 + -1;
        plVar3 = (long *)*plVar7;
        *plVar7 = 0;
        if (plVar3 != (long *)0x0) {
          (**(code **)(*plVar3 + 8))();
        }
      } while (plVar2 != plVar7);
      plVar3 = (long *)param_1[0x1ce];
    }
    param_1[0x1cf] = (long)plVar2;
    free(plVar3);
  }
  plVar2 = (long *)param_1[0x1cd];
  if ((plVar2 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  FUN_006f533c(param_1 + 0x1c4);
  FUN_00bf104c(param_1 + 2);
  return;
}


// ==== 00962da0  FUN_00962da0  size=24

void FUN_00962da0(void *param_1)

{
  FUN_00962be4();
  free(param_1);
  return;
}


// ==== 00962db8  FUN_00962db8  size=44

void FUN_00962db8(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  lVar2 = *(long *)(param_1 + 8);
  *plVar1 = (long)(PTR_DAT_0199b160 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00962de4  FUN_00962de4  size=28

void FUN_00962de4(long param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_0199b160 + 0x10);
  param_2[1] = *(long *)(param_1 + 8);
  return;
}


// ==== 00962e00  FUN_00962e00  size=8

void FUN_00962e00(long param_1)

{
  FUN_00bf10d4(*(undefined8 *)(param_1 + 8));
  return;
}


// ==== 00962e08  FUN_00962e08  size=72

long FUN_00962e08(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN4vega3kpi19FrontendKpiConsumer_0199b168) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN4vega3kpi19FrontendKpiConsumer_0199b168),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00962e50  FUN_00962e50  size=12

undefined * FUN_00962e50(void)

{
  return PTR_PTR_0199b170;
}


// ==== 00962e5c  FUN_00962e5c  size=192

void FUN_00962e5c(undefined8 *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  puVar5 = (undefined8 *)param_1[1];
  puVar1 = (undefined8 *)param_1[2];
  param_1[5] = 0;
  lVar3 = (long)puVar1 - (long)puVar5;
  while (uVar2 = lVar3 >> 3, 2 < uVar2) {
    free((void *)*puVar5);
    puVar1 = (undefined8 *)param_1[2];
    puVar5 = (undefined8 *)(param_1[1] + 8);
    param_1[1] = puVar5;
    lVar3 = (long)puVar1 - (long)puVar5;
  }
  if (uVar2 == 1) {
    uVar4 = 0x100;
  }
  else {
    if (uVar2 != 2) goto LAB_00962ec4;
    uVar4 = 0x200;
  }
  param_1[4] = uVar4;
LAB_00962ec4:
  if (puVar5 != puVar1) {
    do {
      puVar6 = puVar5 + 1;
      free((void *)*puVar5);
      puVar5 = puVar6;
    } while (puVar1 != puVar6);
    lVar3 = param_1[2] - param_1[1];
    if (lVar3 != 0) {
      param_1[2] = param_1[2] + (lVar3 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
    }
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  free((void *)*param_1);
  return;
}


// ==== 00962f1c  FUN_00962f1c  size=328

void FUN_00962f1c(long param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  
  puVar3 = *(undefined8 **)(param_1 + 8);
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  if (puVar5 != puVar3) {
    uVar6 = *(ulong *)(param_1 + 0x20);
    uVar1 = *(long *)(param_1 + 0x28) + uVar6;
    lVar9 = puVar3[uVar6 / 0xaa] + (uVar6 % 0xaa) * 0x18;
    lVar8 = puVar3[uVar1 / 0xaa] + (uVar1 % 0xaa) * 0x18;
    if (lVar9 != lVar8) {
      plVar10 = puVar3 + uVar6 / 0xaa;
      do {
        plVar7 = *(long **)(lVar9 + 0x10);
        if ((plVar7 != (long *)0x0) &&
           (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar2 == 0)) {
          (**(code **)(*plVar7 + 0x10))(plVar7);
          FUN_01910a4c(plVar7);
        }
        lVar9 = lVar9 + 0x18;
        if (lVar9 - *plVar10 == 0xff0) {
          plVar10 = plVar10 + 1;
          lVar9 = *plVar10;
        }
      } while (lVar9 != lVar8);
      puVar3 = *(undefined8 **)(param_1 + 8);
      puVar5 = *(undefined8 **)(param_1 + 0x10);
    }
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  lVar9 = (long)puVar5 - (long)puVar3;
  while (uVar1 = lVar9 >> 3, 2 < uVar1) {
    free((void *)*puVar3);
    puVar3 = (undefined8 *)(*(long *)(param_1 + 8) + 8);
    *(undefined8 **)(param_1 + 8) = puVar3;
    lVar9 = *(long *)(param_1 + 0x10) - (long)puVar3;
  }
  if (uVar1 == 1) {
    uVar4 = 0x55;
  }
  else {
    if (uVar1 != 2) {
      return;
    }
    uVar4 = 0xaa;
  }
  *(undefined8 *)(param_1 + 0x20) = uVar4;
  return;
}


