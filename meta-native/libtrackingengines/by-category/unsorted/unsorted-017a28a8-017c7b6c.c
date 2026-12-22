// unsorted part 28 of 48. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   017a28a8  FUN_017a28a8  [none]
//   017a31ec  FUN_017a31ec  [none]
//   017a33f0  FUN_017a33f0  [none]
//   017af2d0  FUN_017af2d0  [none]
//   017af35c  FUN_017af35c  [none]
//   017afc70  FUN_017afc70  [none]
//   017afdd0  FUN_017afdd0  [none]
//   017afe18  FUN_017afe18  [none]
//   017b62e0  FUN_017b62e0  [none]
//   017bfa1c  FUN_017bfa1c  [none]
//   017bfbc4  FUN_017bfbc4  [none]
//   017c5fa4  FUN_017c5fa4  [none]
//   017c7b44  FUN_017c7b44  [none]
//   017c7b6c  FUN_017c7b6c  [none]

// ==== 017a28a8  FUN_017a28a8  size=2372

void FUN_017a28a8(long param_1,undefined1 *param_2,uint param_3,uint param_4,uint param_5,
                 int param_6,int param_7,long param_8)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  long lVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  ulong uVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  ulong uVar29;
  long lVar30;
  undefined1 *puVar31;
  long lVar32;
  ulong uVar33;
  long lVar34;
  ulong uVar35;
  ulong uVar36;
  undefined1 auVar37 [16];
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 uVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 auVar38 [16];
  undefined1 uVar54;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  undefined1 uVar63;
  undefined1 uVar64;
  undefined1 uVar65;
  undefined1 uVar66;
  undefined1 uVar67;
  undefined1 uVar68;
  undefined1 uVar69;
  undefined1 uVar70;
  undefined1 uVar71;
  undefined1 auVar55 [16];
  undefined1 uVar72;
  undefined1 uVar74;
  undefined1 uVar75;
  undefined1 uVar76;
  undefined1 uVar77;
  undefined1 uVar78;
  undefined1 uVar79;
  undefined1 uVar80;
  undefined1 uVar81;
  undefined1 uVar82;
  undefined1 uVar83;
  undefined1 uVar84;
  undefined1 uVar85;
  undefined1 uVar86;
  undefined1 uVar87;
  undefined1 uVar88;
  undefined1 auVar73 [16];
  undefined1 uVar90;
  undefined1 uVar91;
  undefined1 uVar92;
  undefined1 uVar93;
  undefined1 uVar94;
  undefined1 uVar95;
  undefined1 uVar96;
  undefined1 uVar97;
  undefined1 uVar98;
  undefined1 uVar99;
  undefined1 uVar100;
  undefined1 uVar101;
  undefined1 uVar102;
  undefined1 uVar103;
  undefined1 uVar104;
  undefined1 auVar89 [16];
  undefined1 uVar105;
  undefined1 uVar107;
  undefined1 uVar108;
  undefined1 uVar109;
  undefined1 uVar110;
  undefined1 uVar111;
  undefined1 uVar112;
  undefined1 uVar113;
  undefined1 uVar114;
  undefined1 uVar115;
  undefined1 uVar116;
  undefined1 uVar117;
  undefined1 uVar118;
  undefined1 uVar119;
  undefined1 uVar120;
  undefined1 uVar121;
  undefined1 auVar106 [16];
  undefined1 uVar122;
  undefined1 uVar125;
  undefined1 uVar126;
  undefined1 uVar127;
  undefined1 uVar128;
  undefined1 uVar129;
  undefined1 uVar130;
  undefined1 uVar131;
  undefined1 uVar132;
  undefined1 uVar133;
  undefined1 uVar134;
  undefined1 uVar135;
  undefined1 uVar136;
  undefined1 uVar137;
  undefined1 uVar138;
  undefined1 uVar139;
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  long *local_70 [2];
  
  uVar29 = (ulong)param_3;
  uVar1 = param_6 + param_3 * 4;
  iVar2 = param_3 * 3 + param_7;
  if ((199 < param_4) && (param_8 != 0)) {
    local_70[0] = (long *)FUN_0068b3fc(0x68);
    local_70[0][2] = (long)param_2;
    *(uint *)(local_70[0] + 3) = param_3;
    *(uint *)((long)local_70[0] + 0x1c) = param_4;
    *(uint *)(local_70[0] + 4) = uVar1;
    *(int *)((long)local_70[0] + 0x24) = iVar2;
    *(uint *)(local_70[0] + 5) = param_5;
    puVar8 = PTR_FUN_019a91e0;
    *(bool *)(local_70[0] + 8) = param_7 == 0 && param_6 == 0;
    local_70[0][9] = 0;
    local_70[0][10] = 0;
    puVar10 = PTR_FUN_019a91f0;
    puVar9 = PTR_DAT_019a91e8;
    local_70[0][6] = (long)FUN_017a33f0;
    local_70[0][7] = (long)puVar8;
    local_70[0][0xc] = (long)puVar10;
    *local_70[0] = (long)(puVar9 + 0x10);
    local_70[0][1] = param_1;
    FUN_0185f6a8(param_8,local_70,0,param_4,0xb,0xc,0x14,0xffffffff);
    if (local_70[0] == (long *)0x0) {
      return;
    }
    (**(code **)(*local_70[0] + 8))();
    return;
  }
  if (param_5 - 2 < 2) {
    if (param_4 == 0) {
      return;
    }
    uVar21 = (ulong)(param_3 >> 5);
    lVar22 = uVar29 * 4;
    iVar5 = -iVar2;
    if (param_5 == 2) {
      iVar5 = iVar2;
    }
    lVar23 = param_1 + lVar22;
    lVar24 = 0;
    uVar33 = (ulong)uVar1;
    puVar15 = param_2 + iVar2 * (param_4 - 1);
    if (param_5 != 3) {
      puVar15 = param_2;
    }
    lVar25 = lVar23 + -4;
    lVar26 = param_1;
    do {
      lVar28 = lVar26;
      puVar16 = puVar15;
      if ((ulong)(param_3 >> 4) != 0) {
        lVar11 = 0;
        do {
          puVar14 = (undefined1 *)(lVar28 + 1);
          uVar54 = *(undefined1 *)(lVar28 + 2);
          uVar72 = *(undefined1 *)(lVar28 + 3);
          uVar39 = *(undefined1 *)(lVar28 + 5);
          uVar56 = *(undefined1 *)(lVar28 + 6);
          uVar74 = *(undefined1 *)(lVar28 + 7);
          uVar40 = *(undefined1 *)(lVar28 + 9);
          uVar57 = *(undefined1 *)(lVar28 + 10);
          uVar75 = *(undefined1 *)(lVar28 + 0xb);
          uVar41 = *(undefined1 *)(lVar28 + 0xd);
          uVar58 = *(undefined1 *)(lVar28 + 0xe);
          uVar76 = *(undefined1 *)(lVar28 + 0xf);
          uVar42 = *(undefined1 *)(lVar28 + 0x11);
          uVar59 = *(undefined1 *)(lVar28 + 0x12);
          uVar77 = *(undefined1 *)(lVar28 + 0x13);
          uVar43 = *(undefined1 *)(lVar28 + 0x15);
          uVar60 = *(undefined1 *)(lVar28 + 0x16);
          uVar78 = *(undefined1 *)(lVar28 + 0x17);
          uVar44 = *(undefined1 *)(lVar28 + 0x19);
          uVar61 = *(undefined1 *)(lVar28 + 0x1a);
          uVar79 = *(undefined1 *)(lVar28 + 0x1b);
          uVar45 = *(undefined1 *)(lVar28 + 0x1d);
          uVar62 = *(undefined1 *)(lVar28 + 0x1e);
          uVar80 = *(undefined1 *)(lVar28 + 0x1f);
          uVar46 = *(undefined1 *)(lVar28 + 0x21);
          uVar63 = *(undefined1 *)(lVar28 + 0x22);
          uVar81 = *(undefined1 *)(lVar28 + 0x23);
          uVar47 = *(undefined1 *)(lVar28 + 0x25);
          uVar64 = *(undefined1 *)(lVar28 + 0x26);
          uVar82 = *(undefined1 *)(lVar28 + 0x27);
          uVar48 = *(undefined1 *)(lVar28 + 0x29);
          uVar65 = *(undefined1 *)(lVar28 + 0x2a);
          uVar83 = *(undefined1 *)(lVar28 + 0x2b);
          uVar49 = *(undefined1 *)(lVar28 + 0x2d);
          uVar66 = *(undefined1 *)(lVar28 + 0x2e);
          uVar84 = *(undefined1 *)(lVar28 + 0x2f);
          uVar50 = *(undefined1 *)(lVar28 + 0x31);
          uVar67 = *(undefined1 *)(lVar28 + 0x32);
          uVar85 = *(undefined1 *)(lVar28 + 0x33);
          uVar51 = *(undefined1 *)(lVar28 + 0x35);
          uVar68 = *(undefined1 *)(lVar28 + 0x36);
          uVar86 = *(undefined1 *)(lVar28 + 0x37);
          uVar52 = *(undefined1 *)(lVar28 + 0x39);
          uVar69 = *(undefined1 *)(lVar28 + 0x3a);
          uVar87 = *(undefined1 *)(lVar28 + 0x3b);
          uVar53 = *(undefined1 *)(lVar28 + 0x3d);
          uVar70 = *(undefined1 *)(lVar28 + 0x3e);
          uVar88 = *(undefined1 *)(lVar28 + 0x3f);
          lVar28 = lVar28 + 0x40;
          puVar16 = puVar15 + lVar11;
          lVar11 = lVar11 + 0x30;
          *puVar16 = *puVar14;
          puVar16[1] = uVar54;
          puVar16[2] = uVar72;
          puVar16[3] = uVar39;
          puVar16[4] = uVar56;
          puVar16[5] = uVar74;
          puVar16[6] = uVar40;
          puVar16[7] = uVar57;
          puVar16[8] = uVar75;
          puVar16[9] = uVar41;
          puVar16[10] = uVar58;
          puVar16[0xb] = uVar76;
          puVar16[0xc] = uVar42;
          puVar16[0xd] = uVar59;
          puVar16[0xe] = uVar77;
          puVar16[0xf] = uVar43;
          puVar16[0x10] = uVar60;
          puVar16[0x11] = uVar78;
          puVar16[0x12] = uVar44;
          puVar16[0x13] = uVar61;
          puVar16[0x14] = uVar79;
          puVar16[0x15] = uVar45;
          puVar16[0x16] = uVar62;
          puVar16[0x17] = uVar80;
          puVar16[0x18] = uVar46;
          puVar16[0x19] = uVar63;
          puVar16[0x1a] = uVar81;
          puVar16[0x1b] = uVar47;
          puVar16[0x1c] = uVar64;
          puVar16[0x1d] = uVar82;
          puVar16[0x1e] = uVar48;
          puVar16[0x1f] = uVar65;
          puVar16[0x20] = uVar83;
          puVar16[0x21] = uVar49;
          puVar16[0x22] = uVar66;
          puVar16[0x23] = uVar84;
          puVar16[0x24] = uVar50;
          puVar16[0x25] = uVar67;
          puVar16[0x26] = uVar85;
          puVar16[0x27] = uVar51;
          puVar16[0x28] = uVar68;
          puVar16[0x29] = uVar86;
          puVar16[0x2a] = uVar52;
          puVar16[0x2b] = uVar69;
          puVar16[0x2c] = uVar87;
          puVar16[0x2d] = uVar53;
          puVar16[0x2e] = uVar70;
          puVar16[0x2f] = uVar88;
        } while ((ulong)(param_3 >> 4) * 0x30 - lVar11 != 0);
        puVar16 = puVar15 + lVar11;
      }
      if (lVar28 != lVar26 + lVar22) {
        uVar17 = (param_1 + lVar22 + -4 + lVar24 * uVar33) - lVar28;
        if ((0x1f < uVar17) &&
           ((uVar27 = uVar17 >> 2,
            (undefined1 *)(lVar28 + (uVar17 & 0xfffffffffffffffc) + 4) <= puVar16 ||
            (puVar16 + uVar27 * 3 + 3 <= (undefined1 *)(lVar28 + 1U))))) {
          if (uVar17 < 0x80) {
            lVar11 = 0;
          }
          else {
            uVar17 = uVar27 + 1;
            uVar36 = 0x20;
            if ((uVar17 & 0x1f) != 0) {
              uVar36 = uVar17 & 0x1f;
            }
            puVar14 = (undefined1 *)(lVar28 + 0x41);
            lVar11 = uVar17 - uVar36;
            uVar17 = ((ulong)(lVar25 - lVar28) >> 2) + 1;
            puVar12 = puVar16;
            do {
              uVar105 = puVar14[-0x3f];
              uVar122 = puVar14[-0x3e];
              uVar90 = puVar14[-0x3c];
              uVar107 = puVar14[-0x3b];
              uVar125 = puVar14[-0x3a];
              uVar91 = puVar14[-0x38];
              uVar108 = puVar14[-0x37];
              uVar126 = puVar14[-0x36];
              uVar92 = puVar14[-0x34];
              uVar109 = puVar14[-0x33];
              uVar127 = puVar14[-0x32];
              uVar93 = puVar14[-0x30];
              uVar110 = puVar14[-0x2f];
              uVar128 = puVar14[-0x2e];
              uVar94 = puVar14[-0x2c];
              uVar111 = puVar14[-0x2b];
              uVar129 = puVar14[-0x2a];
              uVar95 = puVar14[-0x28];
              uVar112 = puVar14[-0x27];
              uVar130 = puVar14[-0x26];
              uVar96 = puVar14[-0x24];
              uVar113 = puVar14[-0x23];
              uVar131 = puVar14[-0x22];
              uVar97 = puVar14[-0x20];
              uVar114 = puVar14[-0x1f];
              uVar132 = puVar14[-0x1e];
              uVar98 = puVar14[-0x1c];
              uVar115 = puVar14[-0x1b];
              uVar133 = puVar14[-0x1a];
              uVar99 = puVar14[-0x18];
              uVar116 = puVar14[-0x17];
              uVar134 = puVar14[-0x16];
              uVar100 = puVar14[-0x14];
              uVar117 = puVar14[-0x13];
              uVar135 = puVar14[-0x12];
              uVar101 = puVar14[-0x10];
              uVar118 = puVar14[-0xf];
              uVar136 = puVar14[-0xe];
              uVar102 = puVar14[-0xc];
              uVar119 = puVar14[-0xb];
              uVar137 = puVar14[-10];
              uVar103 = puVar14[-8];
              uVar120 = puVar14[-7];
              uVar138 = puVar14[-6];
              uVar104 = puVar14[-4];
              uVar121 = puVar14[-3];
              uVar139 = puVar14[-2];
              uVar39 = *puVar14;
              uVar56 = puVar14[1];
              uVar74 = puVar14[2];
              uVar40 = puVar14[4];
              uVar57 = puVar14[5];
              uVar75 = puVar14[6];
              uVar41 = puVar14[8];
              uVar58 = puVar14[9];
              uVar76 = puVar14[10];
              uVar42 = puVar14[0xc];
              uVar59 = puVar14[0xd];
              uVar77 = puVar14[0xe];
              uVar43 = puVar14[0x10];
              uVar60 = puVar14[0x11];
              uVar78 = puVar14[0x12];
              uVar44 = puVar14[0x14];
              uVar61 = puVar14[0x15];
              uVar79 = puVar14[0x16];
              uVar45 = puVar14[0x18];
              uVar62 = puVar14[0x19];
              uVar80 = puVar14[0x1a];
              uVar46 = puVar14[0x1c];
              uVar63 = puVar14[0x1d];
              uVar81 = puVar14[0x1e];
              uVar47 = puVar14[0x20];
              uVar64 = puVar14[0x21];
              uVar82 = puVar14[0x22];
              uVar48 = puVar14[0x24];
              uVar65 = puVar14[0x25];
              uVar83 = puVar14[0x26];
              uVar49 = puVar14[0x28];
              uVar66 = puVar14[0x29];
              uVar84 = puVar14[0x2a];
              uVar50 = puVar14[0x2c];
              uVar67 = puVar14[0x2d];
              uVar85 = puVar14[0x2e];
              uVar51 = puVar14[0x30];
              uVar68 = puVar14[0x31];
              uVar86 = puVar14[0x32];
              uVar52 = puVar14[0x34];
              uVar69 = puVar14[0x35];
              uVar87 = puVar14[0x36];
              uVar53 = puVar14[0x38];
              uVar70 = puVar14[0x39];
              uVar88 = puVar14[0x3a];
              uVar54 = puVar14[0x3c];
              uVar72 = puVar14[0x3d];
              uVar71 = puVar14[0x3e];
              uVar17 = uVar17 - 0x20;
              *puVar12 = puVar14[-0x40];
              puVar12[1] = uVar105;
              puVar12[2] = uVar122;
              puVar12[3] = uVar90;
              puVar12[4] = uVar107;
              puVar12[5] = uVar125;
              puVar12[6] = uVar91;
              puVar12[7] = uVar108;
              puVar12[8] = uVar126;
              puVar12[9] = uVar92;
              puVar12[10] = uVar109;
              puVar12[0xb] = uVar127;
              puVar12[0xc] = uVar93;
              puVar12[0xd] = uVar110;
              puVar12[0xe] = uVar128;
              puVar12[0xf] = uVar94;
              puVar12[0x10] = uVar111;
              puVar12[0x11] = uVar129;
              puVar12[0x12] = uVar95;
              puVar12[0x13] = uVar112;
              puVar12[0x14] = uVar130;
              puVar12[0x15] = uVar96;
              puVar12[0x16] = uVar113;
              puVar12[0x17] = uVar131;
              puVar12[0x18] = uVar97;
              puVar12[0x19] = uVar114;
              puVar12[0x1a] = uVar132;
              puVar12[0x1b] = uVar98;
              puVar12[0x1c] = uVar115;
              puVar12[0x1d] = uVar133;
              puVar12[0x1e] = uVar99;
              puVar12[0x1f] = uVar116;
              puVar12[0x20] = uVar134;
              puVar12[0x21] = uVar100;
              puVar12[0x22] = uVar117;
              puVar12[0x23] = uVar135;
              puVar12[0x24] = uVar101;
              puVar12[0x25] = uVar118;
              puVar12[0x26] = uVar136;
              puVar12[0x27] = uVar102;
              puVar12[0x28] = uVar119;
              puVar12[0x29] = uVar137;
              puVar12[0x2a] = uVar103;
              puVar12[0x2b] = uVar120;
              puVar12[0x2c] = uVar138;
              puVar12[0x2d] = uVar104;
              puVar12[0x2e] = uVar121;
              puVar12[0x2f] = uVar139;
              puVar12[0x30] = uVar39;
              puVar12[0x31] = uVar56;
              puVar12[0x32] = uVar74;
              puVar12[0x33] = uVar40;
              puVar12[0x34] = uVar57;
              puVar12[0x35] = uVar75;
              puVar12[0x36] = uVar41;
              puVar12[0x37] = uVar58;
              puVar12[0x38] = uVar76;
              puVar12[0x39] = uVar42;
              puVar12[0x3a] = uVar59;
              puVar12[0x3b] = uVar77;
              puVar12[0x3c] = uVar43;
              puVar12[0x3d] = uVar60;
              puVar12[0x3e] = uVar78;
              puVar12[0x3f] = uVar44;
              puVar12[0x40] = uVar61;
              puVar12[0x41] = uVar79;
              puVar12[0x42] = uVar45;
              puVar12[0x43] = uVar62;
              puVar12[0x44] = uVar80;
              puVar12[0x45] = uVar46;
              puVar12[0x46] = uVar63;
              puVar12[0x47] = uVar81;
              puVar12[0x48] = uVar47;
              puVar12[0x49] = uVar64;
              puVar12[0x4a] = uVar82;
              puVar12[0x4b] = uVar48;
              puVar12[0x4c] = uVar65;
              puVar12[0x4d] = uVar83;
              puVar12[0x4e] = uVar49;
              puVar12[0x4f] = uVar66;
              puVar12[0x50] = uVar84;
              puVar12[0x51] = uVar50;
              puVar12[0x52] = uVar67;
              puVar12[0x53] = uVar85;
              puVar12[0x54] = uVar51;
              puVar12[0x55] = uVar68;
              puVar12[0x56] = uVar86;
              puVar12[0x57] = uVar52;
              puVar12[0x58] = uVar69;
              puVar12[0x59] = uVar87;
              puVar12[0x5a] = uVar53;
              puVar12[0x5b] = uVar70;
              puVar12[0x5c] = uVar88;
              puVar12[0x5d] = uVar54;
              puVar12[0x5e] = uVar72;
              puVar12[0x5f] = uVar71;
              puVar14 = puVar14 + 0x80;
              puVar12 = puVar12 + 0x60;
            } while (uVar36 != uVar17);
            if (uVar36 < 9) {
              puVar16 = puVar16 + lVar11 * 3;
              lVar28 = lVar28 + lVar11 * 4;
              goto LAB_017a2dc4;
            }
          }
          uVar27 = uVar27 + 1;
          uVar17 = 8;
          if ((uVar27 & 7) != 0) {
            uVar17 = uVar27 & 7;
          }
          lVar34 = lVar28 + lVar11 * 4;
          uVar36 = lVar25 - lVar28;
          lVar28 = lVar28 + (uVar27 - uVar17) * 4;
          puVar12 = puVar16 + lVar11 * 3;
          puVar14 = (undefined1 *)(lVar34 + 1);
          puVar16 = puVar16 + (uVar27 - uVar17) * 3;
          lVar11 = (uVar36 >> 2 ^ 0xffffffffffffffff) + uVar17 + lVar11;
          do {
            uVar39 = *puVar14;
            uVar47 = puVar14[1];
            uVar56 = puVar14[2];
            uVar40 = puVar14[4];
            uVar48 = puVar14[5];
            uVar57 = puVar14[6];
            uVar41 = puVar14[8];
            uVar49 = puVar14[9];
            uVar58 = puVar14[10];
            uVar42 = puVar14[0xc];
            uVar50 = puVar14[0xd];
            uVar59 = puVar14[0xe];
            uVar43 = puVar14[0x10];
            uVar51 = puVar14[0x11];
            uVar60 = puVar14[0x12];
            uVar44 = puVar14[0x14];
            uVar52 = puVar14[0x15];
            uVar61 = puVar14[0x16];
            uVar45 = puVar14[0x18];
            uVar53 = puVar14[0x19];
            uVar62 = puVar14[0x1a];
            uVar46 = puVar14[0x1c];
            uVar54 = puVar14[0x1d];
            uVar63 = puVar14[0x1e];
            puVar14 = puVar14 + 0x20;
            lVar11 = lVar11 + 8;
            *puVar12 = uVar39;
            puVar12[1] = uVar47;
            puVar12[2] = uVar56;
            puVar12[3] = uVar40;
            puVar12[4] = uVar48;
            puVar12[5] = uVar57;
            puVar12[6] = uVar41;
            puVar12[7] = uVar49;
            puVar12[8] = uVar58;
            puVar12[9] = uVar42;
            puVar12[10] = uVar50;
            puVar12[0xb] = uVar59;
            puVar12[0xc] = uVar43;
            puVar12[0xd] = uVar51;
            puVar12[0xe] = uVar60;
            puVar12[0xf] = uVar44;
            puVar12[0x10] = uVar52;
            puVar12[0x11] = uVar61;
            puVar12[0x12] = uVar45;
            puVar12[0x13] = uVar53;
            puVar12[0x14] = uVar62;
            puVar12[0x15] = uVar46;
            puVar12[0x16] = uVar54;
            puVar12[0x17] = uVar63;
            puVar12 = puVar12 + 0x18;
          } while (lVar11 != 0);
        }
LAB_017a2dc4:
        do {
          *puVar16 = *(undefined1 *)(lVar28 + 1);
          puVar16[1] = *(undefined1 *)(lVar28 + 2);
          puVar14 = (undefined1 *)(lVar28 + 3);
          lVar28 = lVar28 + 4;
          puVar16[2] = *puVar14;
          puVar16 = puVar16 + 3;
        } while (lVar23 != lVar28);
      }
      if (uVar21 != 0) {
        lVar28 = 0;
        lVar11 = uVar29 * 3;
        do {
          lVar11 = lVar11 + -0x30;
          puVar16 = puVar15 + lVar28;
          auVar37[0] = *puVar16;
          auVar38[0] = puVar16[1];
          auVar55[0] = puVar16[2];
          auVar37[1] = puVar16[3];
          auVar38[1] = puVar16[4];
          auVar55[1] = puVar16[5];
          auVar37[2] = puVar16[6];
          auVar38[2] = puVar16[7];
          auVar55[2] = puVar16[8];
          auVar37[3] = puVar16[9];
          auVar38[3] = puVar16[10];
          auVar55[3] = puVar16[0xb];
          auVar37[4] = puVar16[0xc];
          auVar38[4] = puVar16[0xd];
          auVar55[4] = puVar16[0xe];
          auVar37[5] = puVar16[0xf];
          auVar38[5] = puVar16[0x10];
          auVar55[5] = puVar16[0x11];
          auVar37[6] = puVar16[0x12];
          auVar38[6] = puVar16[0x13];
          auVar55[6] = puVar16[0x14];
          auVar37[7] = puVar16[0x15];
          auVar38[7] = puVar16[0x16];
          auVar55[7] = puVar16[0x17];
          auVar37[8] = puVar16[0x18];
          auVar38[8] = puVar16[0x19];
          auVar55[8] = puVar16[0x1a];
          auVar37[9] = puVar16[0x1b];
          auVar38[9] = puVar16[0x1c];
          auVar55[9] = puVar16[0x1d];
          auVar37[10] = puVar16[0x1e];
          auVar38[10] = puVar16[0x1f];
          auVar55[10] = puVar16[0x20];
          auVar37[0xb] = puVar16[0x21];
          auVar38[0xb] = puVar16[0x22];
          auVar55[0xb] = puVar16[0x23];
          auVar37[0xc] = puVar16[0x24];
          auVar38[0xc] = puVar16[0x25];
          auVar55[0xc] = puVar16[0x26];
          auVar37[0xd] = puVar16[0x27];
          auVar38[0xd] = puVar16[0x28];
          auVar55[0xd] = puVar16[0x29];
          auVar37[0xe] = puVar16[0x2a];
          auVar38[0xe] = puVar16[0x2b];
          auVar55[0xe] = puVar16[0x2c];
          auVar37[0xf] = puVar16[0x2d];
          auVar38[0xf] = puVar16[0x2e];
          auVar55[0xf] = puVar16[0x2f];
          puVar14 = puVar15 + lVar11;
          auVar73[0] = *puVar14;
          auVar89[0] = puVar14[1];
          auVar106[0] = puVar14[2];
          auVar73[1] = puVar14[3];
          auVar89[1] = puVar14[4];
          auVar106[1] = puVar14[5];
          auVar73[2] = puVar14[6];
          auVar89[2] = puVar14[7];
          auVar106[2] = puVar14[8];
          auVar73[3] = puVar14[9];
          auVar89[3] = puVar14[10];
          auVar106[3] = puVar14[0xb];
          auVar73[4] = puVar14[0xc];
          auVar89[4] = puVar14[0xd];
          auVar106[4] = puVar14[0xe];
          auVar73[5] = puVar14[0xf];
          auVar89[5] = puVar14[0x10];
          auVar106[5] = puVar14[0x11];
          auVar73[6] = puVar14[0x12];
          auVar89[6] = puVar14[0x13];
          auVar106[6] = puVar14[0x14];
          auVar73[7] = puVar14[0x15];
          auVar89[7] = puVar14[0x16];
          auVar106[7] = puVar14[0x17];
          auVar73[8] = puVar14[0x18];
          auVar89[8] = puVar14[0x19];
          auVar106[8] = puVar14[0x1a];
          auVar73[9] = puVar14[0x1b];
          auVar89[9] = puVar14[0x1c];
          auVar106[9] = puVar14[0x1d];
          auVar73[10] = puVar14[0x1e];
          auVar89[10] = puVar14[0x1f];
          auVar106[10] = puVar14[0x20];
          auVar73[0xb] = puVar14[0x21];
          auVar89[0xb] = puVar14[0x22];
          auVar106[0xb] = puVar14[0x23];
          auVar73[0xc] = puVar14[0x24];
          auVar89[0xc] = puVar14[0x25];
          auVar106[0xc] = puVar14[0x26];
          auVar73[0xd] = puVar14[0x27];
          auVar89[0xd] = puVar14[0x28];
          auVar106[0xd] = puVar14[0x29];
          auVar73[0xe] = puVar14[0x2a];
          auVar89[0xe] = puVar14[0x2b];
          auVar106[0xe] = puVar14[0x2c];
          auVar73[0xf] = puVar14[0x2d];
          auVar89[0xf] = puVar14[0x2e];
          auVar106[0xf] = puVar14[0x2f];
          lVar28 = lVar28 + 0x30;
          auVar123 = NEON_rev64(auVar37,1);
          auVar140 = NEON_rev64(auVar38,1);
          auVar37 = NEON_rev64(auVar55,1);
          auVar38 = NEON_rev64(auVar73,1);
          auVar141 = NEON_ext(auVar123,auVar123,8,1);
          auVar55 = NEON_rev64(auVar89,1);
          auVar73 = NEON_rev64(auVar106,1);
          auVar89 = NEON_ext(auVar38,auVar38,8,1);
          auVar142 = NEON_ext(auVar140,auVar140,8,1);
          auVar106 = NEON_ext(auVar55,auVar55,8,1);
          auVar143 = NEON_ext(auVar37,auVar37,8,1);
          auVar124 = NEON_ext(auVar73,auVar73,8,1);
          *puVar16 = auVar89[0];
          puVar16[1] = auVar106[0];
          puVar16[2] = auVar124[0];
          puVar16[3] = auVar89[1];
          puVar16[4] = auVar106[1];
          puVar16[5] = auVar124[1];
          puVar16[6] = auVar89[2];
          puVar16[7] = auVar106[2];
          puVar16[8] = auVar124[2];
          puVar16[9] = auVar89[3];
          puVar16[10] = auVar106[3];
          puVar16[0xb] = auVar124[3];
          puVar16[0xc] = auVar89[4];
          puVar16[0xd] = auVar106[4];
          puVar16[0xe] = auVar124[4];
          puVar16[0xf] = auVar89[5];
          puVar16[0x10] = auVar106[5];
          puVar16[0x11] = auVar124[5];
          puVar16[0x12] = auVar89[6];
          puVar16[0x13] = auVar106[6];
          puVar16[0x14] = auVar124[6];
          puVar16[0x15] = auVar89[7];
          puVar16[0x16] = auVar106[7];
          puVar16[0x17] = auVar124[7];
          puVar16[0x18] = auVar38[0];
          puVar16[0x19] = auVar55[0];
          puVar16[0x1a] = auVar73[0];
          puVar16[0x1b] = auVar38[1];
          puVar16[0x1c] = auVar55[1];
          puVar16[0x1d] = auVar73[1];
          puVar16[0x1e] = auVar38[2];
          puVar16[0x1f] = auVar55[2];
          puVar16[0x20] = auVar73[2];
          puVar16[0x21] = auVar38[3];
          puVar16[0x22] = auVar55[3];
          puVar16[0x23] = auVar73[3];
          puVar16[0x24] = auVar38[4];
          puVar16[0x25] = auVar55[4];
          puVar16[0x26] = auVar73[4];
          puVar16[0x27] = auVar38[5];
          puVar16[0x28] = auVar55[5];
          puVar16[0x29] = auVar73[5];
          puVar16[0x2a] = auVar38[6];
          puVar16[0x2b] = auVar55[6];
          puVar16[0x2c] = auVar73[6];
          puVar16[0x2d] = auVar38[7];
          puVar16[0x2e] = auVar55[7];
          puVar16[0x2f] = auVar73[7];
          *puVar14 = auVar141[0];
          puVar14[1] = auVar142[0];
          puVar14[2] = auVar143[0];
          puVar14[3] = auVar141[1];
          puVar14[4] = auVar142[1];
          puVar14[5] = auVar143[1];
          puVar14[6] = auVar141[2];
          puVar14[7] = auVar142[2];
          puVar14[8] = auVar143[2];
          puVar14[9] = auVar141[3];
          puVar14[10] = auVar142[3];
          puVar14[0xb] = auVar143[3];
          puVar14[0xc] = auVar141[4];
          puVar14[0xd] = auVar142[4];
          puVar14[0xe] = auVar143[4];
          puVar14[0xf] = auVar141[5];
          puVar14[0x10] = auVar142[5];
          puVar14[0x11] = auVar143[5];
          puVar14[0x12] = auVar141[6];
          puVar14[0x13] = auVar142[6];
          puVar14[0x14] = auVar143[6];
          puVar14[0x15] = auVar141[7];
          puVar14[0x16] = auVar142[7];
          puVar14[0x17] = auVar143[7];
          puVar14[0x18] = auVar123[0];
          puVar14[0x19] = auVar140[0];
          puVar14[0x1a] = auVar37[0];
          puVar14[0x1b] = auVar123[1];
          puVar14[0x1c] = auVar140[1];
          puVar14[0x1d] = auVar37[1];
          puVar14[0x1e] = auVar123[2];
          puVar14[0x1f] = auVar140[2];
          puVar14[0x20] = auVar37[2];
          puVar14[0x21] = auVar123[3];
          puVar14[0x22] = auVar140[3];
          puVar14[0x23] = auVar37[3];
          puVar14[0x24] = auVar123[4];
          puVar14[0x25] = auVar140[4];
          puVar14[0x26] = auVar37[4];
          puVar14[0x27] = auVar123[5];
          puVar14[0x28] = auVar140[5];
          puVar14[0x29] = auVar37[5];
          puVar14[0x2a] = auVar123[6];
          puVar14[0x2b] = auVar140[6];
          puVar14[0x2c] = auVar37[6];
          puVar14[0x2d] = auVar123[7];
          puVar14[0x2e] = auVar140[7];
          puVar14[0x2f] = auVar37[7];
        } while (uVar21 * 0x30 - lVar28 != 0);
      }
      lVar28 = uVar21 * 0x30;
      lVar34 = (ulong)(param_3 >> 1) + uVar21 * -0x10;
      lVar11 = uVar29 * 3 + uVar21 * -0x30;
      if (uVar21 * 0x10 < (ulong)(param_3 >> 1)) {
        do {
          lVar11 = lVar11 + -3;
          puVar3 = (undefined2 *)(puVar15 + lVar28);
          uVar39 = *(undefined1 *)(puVar3 + 1);
          uVar6 = *puVar3;
          puVar4 = (undefined2 *)(puVar15 + lVar11);
          lVar34 = lVar34 + -1;
          uVar7 = *puVar4;
          lVar28 = lVar28 + 3;
          *(undefined1 *)(puVar3 + 1) = *(undefined1 *)(puVar4 + 1);
          *puVar3 = uVar7;
          *(undefined1 *)(puVar4 + 1) = uVar39;
          *puVar4 = uVar6;
        } while (lVar34 != 0);
      }
      lVar24 = lVar24 + 1;
      lVar26 = lVar26 + uVar33;
      puVar15 = puVar15 + iVar5;
      lVar25 = lVar25 + uVar33;
      lVar23 = lVar23 + uVar33;
      if ((uint)lVar24 == param_4) {
        return;
      }
    } while( true );
  }
  if (1 < param_5) {
    return;
  }
  if ((param_7 != 0 || param_6 != 0) || param_5 != 0) {
    if (param_4 == 0) {
      return;
    }
    iVar5 = -iVar2;
    if (param_5 == 0) {
      iVar5 = iVar2;
    }
    uVar21 = (ulong)uVar1;
    lVar22 = (long)iVar5;
    puVar15 = param_2 + iVar2 * (param_4 - 1);
    if (param_5 != 1) {
      puVar15 = param_2;
    }
    lVar24 = uVar29 * 4;
    if ((ulong)(param_3 >> 4) == 0) {
      uVar27 = lVar24 - 4;
      uVar17 = uVar27 >> 2;
      uVar29 = uVar17 + 1;
      uVar33 = 0x20;
      if ((uVar29 & 0x1f) != 0) {
        uVar33 = uVar29 & 0x1f;
      }
      uVar36 = 8;
      if ((uVar29 & 7) != 0) {
        uVar36 = uVar29 & 7;
      }
      lVar28 = uVar29 - uVar33;
      puVar16 = (undefined1 *)(param_1 + 0x41);
      lVar26 = param_1 + lVar24;
      lVar23 = 0;
      lVar25 = param_1;
      puVar14 = puVar15;
      do {
        if (param_3 != 0) {
          lVar11 = lVar25;
          puVar12 = puVar14;
          if (0x1f < uVar27) {
            if (((undefined1 *)(param_1 + lVar24 + lVar23 * uVar21) <= puVar15 + lVar23 * lVar22) ||
               (puVar15 + uVar17 + (uVar27 >> 1) + 3 + lVar23 * lVar22 <=
                (undefined1 *)(lVar23 * uVar21 + param_1 + 1))) {
              lVar11 = (uVar17 - uVar33) + 1;
              puVar12 = puVar16;
              puVar20 = puVar14;
              if (uVar27 < 0x80) {
                lVar34 = 0;
              }
              else {
                do {
                  uVar54 = puVar12[-0x3f];
                  uVar72 = puVar12[-0x3e];
                  uVar39 = puVar12[-0x3c];
                  uVar56 = puVar12[-0x3b];
                  uVar74 = puVar12[-0x3a];
                  uVar40 = puVar12[-0x38];
                  uVar57 = puVar12[-0x37];
                  uVar75 = puVar12[-0x36];
                  uVar41 = puVar12[-0x34];
                  uVar58 = puVar12[-0x33];
                  uVar76 = puVar12[-0x32];
                  uVar42 = puVar12[-0x30];
                  uVar59 = puVar12[-0x2f];
                  uVar77 = puVar12[-0x2e];
                  uVar43 = puVar12[-0x2c];
                  uVar60 = puVar12[-0x2b];
                  uVar78 = puVar12[-0x2a];
                  uVar44 = puVar12[-0x28];
                  uVar61 = puVar12[-0x27];
                  uVar79 = puVar12[-0x26];
                  uVar45 = puVar12[-0x24];
                  uVar62 = puVar12[-0x23];
                  uVar80 = puVar12[-0x22];
                  uVar46 = puVar12[-0x20];
                  uVar63 = puVar12[-0x1f];
                  uVar81 = puVar12[-0x1e];
                  uVar47 = puVar12[-0x1c];
                  uVar64 = puVar12[-0x1b];
                  uVar82 = puVar12[-0x1a];
                  uVar48 = puVar12[-0x18];
                  uVar65 = puVar12[-0x17];
                  uVar83 = puVar12[-0x16];
                  uVar49 = puVar12[-0x14];
                  uVar66 = puVar12[-0x13];
                  uVar84 = puVar12[-0x12];
                  uVar50 = puVar12[-0x10];
                  uVar67 = puVar12[-0xf];
                  uVar85 = puVar12[-0xe];
                  uVar51 = puVar12[-0xc];
                  uVar68 = puVar12[-0xb];
                  uVar86 = puVar12[-10];
                  uVar52 = puVar12[-8];
                  uVar69 = puVar12[-7];
                  uVar87 = puVar12[-6];
                  uVar53 = puVar12[-4];
                  uVar70 = puVar12[-3];
                  uVar88 = puVar12[-2];
                  uVar71 = *puVar12;
                  uVar105 = puVar12[1];
                  uVar122 = puVar12[2];
                  uVar90 = puVar12[4];
                  uVar107 = puVar12[5];
                  uVar125 = puVar12[6];
                  uVar91 = puVar12[8];
                  uVar108 = puVar12[9];
                  uVar126 = puVar12[10];
                  uVar92 = puVar12[0xc];
                  uVar109 = puVar12[0xd];
                  uVar127 = puVar12[0xe];
                  uVar93 = puVar12[0x10];
                  uVar110 = puVar12[0x11];
                  uVar128 = puVar12[0x12];
                  uVar94 = puVar12[0x14];
                  uVar111 = puVar12[0x15];
                  uVar129 = puVar12[0x16];
                  uVar95 = puVar12[0x18];
                  uVar112 = puVar12[0x19];
                  uVar130 = puVar12[0x1a];
                  uVar96 = puVar12[0x1c];
                  uVar113 = puVar12[0x1d];
                  uVar131 = puVar12[0x1e];
                  uVar97 = puVar12[0x20];
                  uVar114 = puVar12[0x21];
                  uVar132 = puVar12[0x22];
                  uVar98 = puVar12[0x24];
                  uVar115 = puVar12[0x25];
                  uVar133 = puVar12[0x26];
                  uVar99 = puVar12[0x28];
                  uVar116 = puVar12[0x29];
                  uVar134 = puVar12[0x2a];
                  uVar100 = puVar12[0x2c];
                  uVar117 = puVar12[0x2d];
                  uVar135 = puVar12[0x2e];
                  uVar101 = puVar12[0x30];
                  uVar118 = puVar12[0x31];
                  uVar136 = puVar12[0x32];
                  uVar102 = puVar12[0x34];
                  uVar119 = puVar12[0x35];
                  uVar137 = puVar12[0x36];
                  uVar103 = puVar12[0x38];
                  uVar120 = puVar12[0x39];
                  uVar138 = puVar12[0x3a];
                  uVar104 = puVar12[0x3c];
                  uVar121 = puVar12[0x3d];
                  uVar139 = puVar12[0x3e];
                  lVar11 = lVar11 + -0x20;
                  *puVar20 = puVar12[-0x40];
                  puVar20[1] = uVar54;
                  puVar20[2] = uVar72;
                  puVar20[3] = uVar39;
                  puVar20[4] = uVar56;
                  puVar20[5] = uVar74;
                  puVar20[6] = uVar40;
                  puVar20[7] = uVar57;
                  puVar20[8] = uVar75;
                  puVar20[9] = uVar41;
                  puVar20[10] = uVar58;
                  puVar20[0xb] = uVar76;
                  puVar20[0xc] = uVar42;
                  puVar20[0xd] = uVar59;
                  puVar20[0xe] = uVar77;
                  puVar20[0xf] = uVar43;
                  puVar20[0x10] = uVar60;
                  puVar20[0x11] = uVar78;
                  puVar20[0x12] = uVar44;
                  puVar20[0x13] = uVar61;
                  puVar20[0x14] = uVar79;
                  puVar20[0x15] = uVar45;
                  puVar20[0x16] = uVar62;
                  puVar20[0x17] = uVar80;
                  puVar20[0x18] = uVar46;
                  puVar20[0x19] = uVar63;
                  puVar20[0x1a] = uVar81;
                  puVar20[0x1b] = uVar47;
                  puVar20[0x1c] = uVar64;
                  puVar20[0x1d] = uVar82;
                  puVar20[0x1e] = uVar48;
                  puVar20[0x1f] = uVar65;
                  puVar20[0x20] = uVar83;
                  puVar20[0x21] = uVar49;
                  puVar20[0x22] = uVar66;
                  puVar20[0x23] = uVar84;
                  puVar20[0x24] = uVar50;
                  puVar20[0x25] = uVar67;
                  puVar20[0x26] = uVar85;
                  puVar20[0x27] = uVar51;
                  puVar20[0x28] = uVar68;
                  puVar20[0x29] = uVar86;
                  puVar20[0x2a] = uVar52;
                  puVar20[0x2b] = uVar69;
                  puVar20[0x2c] = uVar87;
                  puVar20[0x2d] = uVar53;
                  puVar20[0x2e] = uVar70;
                  puVar20[0x2f] = uVar88;
                  puVar20[0x30] = uVar71;
                  puVar20[0x31] = uVar105;
                  puVar20[0x32] = uVar122;
                  puVar20[0x33] = uVar90;
                  puVar20[0x34] = uVar107;
                  puVar20[0x35] = uVar125;
                  puVar20[0x36] = uVar91;
                  puVar20[0x37] = uVar108;
                  puVar20[0x38] = uVar126;
                  puVar20[0x39] = uVar92;
                  puVar20[0x3a] = uVar109;
                  puVar20[0x3b] = uVar127;
                  puVar20[0x3c] = uVar93;
                  puVar20[0x3d] = uVar110;
                  puVar20[0x3e] = uVar128;
                  puVar20[0x3f] = uVar94;
                  puVar20[0x40] = uVar111;
                  puVar20[0x41] = uVar129;
                  puVar20[0x42] = uVar95;
                  puVar20[0x43] = uVar112;
                  puVar20[0x44] = uVar130;
                  puVar20[0x45] = uVar96;
                  puVar20[0x46] = uVar113;
                  puVar20[0x47] = uVar131;
                  puVar20[0x48] = uVar97;
                  puVar20[0x49] = uVar114;
                  puVar20[0x4a] = uVar132;
                  puVar20[0x4b] = uVar98;
                  puVar20[0x4c] = uVar115;
                  puVar20[0x4d] = uVar133;
                  puVar20[0x4e] = uVar99;
                  puVar20[0x4f] = uVar116;
                  puVar20[0x50] = uVar134;
                  puVar20[0x51] = uVar100;
                  puVar20[0x52] = uVar117;
                  puVar20[0x53] = uVar135;
                  puVar20[0x54] = uVar101;
                  puVar20[0x55] = uVar118;
                  puVar20[0x56] = uVar136;
                  puVar20[0x57] = uVar102;
                  puVar20[0x58] = uVar119;
                  puVar20[0x59] = uVar137;
                  puVar20[0x5a] = uVar103;
                  puVar20[0x5b] = uVar120;
                  puVar20[0x5c] = uVar138;
                  puVar20[0x5d] = uVar104;
                  puVar20[0x5e] = uVar121;
                  puVar20[0x5f] = uVar139;
                  puVar12 = puVar12 + 0x80;
                  puVar20 = puVar20 + 0x60;
                } while (lVar11 != 0);
                lVar34 = lVar28;
                if (uVar33 < 9) {
                  puVar12 = puVar14 + lVar28 * 3;
                  lVar11 = lVar25 + lVar28 * 4;
                  goto LAB_017a30b4;
                }
              }
              lVar11 = lVar25 + (uVar29 - uVar36) * 4;
              puVar12 = puVar14 + (uVar29 - uVar36) * 3;
              lVar32 = lVar34 * 3;
              uVar35 = lVar34 << 2 | 1;
              lVar34 = (uVar36 - uVar29) + lVar34;
              do {
                puVar20 = (undefined1 *)(lVar25 + uVar35);
                uVar46 = puVar20[1];
                uVar54 = puVar20[2];
                uVar39 = puVar20[4];
                uVar47 = puVar20[5];
                uVar56 = puVar20[6];
                uVar40 = puVar20[8];
                uVar48 = puVar20[9];
                uVar57 = puVar20[10];
                uVar41 = puVar20[0xc];
                uVar49 = puVar20[0xd];
                uVar58 = puVar20[0xe];
                uVar42 = puVar20[0x10];
                uVar50 = puVar20[0x11];
                uVar59 = puVar20[0x12];
                uVar43 = puVar20[0x14];
                uVar51 = puVar20[0x15];
                uVar60 = puVar20[0x16];
                uVar44 = puVar20[0x18];
                uVar52 = puVar20[0x19];
                uVar61 = puVar20[0x1a];
                uVar45 = puVar20[0x1c];
                uVar53 = puVar20[0x1d];
                uVar62 = puVar20[0x1e];
                puVar13 = puVar14 + lVar32;
                lVar32 = lVar32 + 0x18;
                lVar34 = lVar34 + 8;
                uVar35 = uVar35 + 0x20;
                *puVar13 = *puVar20;
                puVar13[1] = uVar46;
                puVar13[2] = uVar54;
                puVar13[3] = uVar39;
                puVar13[4] = uVar47;
                puVar13[5] = uVar56;
                puVar13[6] = uVar40;
                puVar13[7] = uVar48;
                puVar13[8] = uVar57;
                puVar13[9] = uVar41;
                puVar13[10] = uVar49;
                puVar13[0xb] = uVar58;
                puVar13[0xc] = uVar42;
                puVar13[0xd] = uVar50;
                puVar13[0xe] = uVar59;
                puVar13[0xf] = uVar43;
                puVar13[0x10] = uVar51;
                puVar13[0x11] = uVar60;
                puVar13[0x12] = uVar44;
                puVar13[0x13] = uVar52;
                puVar13[0x14] = uVar61;
                puVar13[0x15] = uVar45;
                puVar13[0x16] = uVar53;
                puVar13[0x17] = uVar62;
              } while (lVar34 != 0);
            }
          }
LAB_017a30b4:
          do {
            *puVar12 = *(undefined1 *)(lVar11 + 1);
            puVar12[1] = *(undefined1 *)(lVar11 + 2);
            puVar20 = (undefined1 *)(lVar11 + 3);
            lVar11 = lVar11 + 4;
            puVar12[2] = *puVar20;
            puVar12 = puVar12 + 3;
          } while (lVar26 != lVar11);
        }
        lVar23 = lVar23 + 1;
        lVar25 = lVar25 + uVar21;
        puVar14 = puVar14 + lVar22;
        puVar16 = puVar16 + uVar21;
        lVar26 = lVar26 + uVar21;
        if ((uint)lVar23 == param_4) {
          return;
        }
      } while( true );
    }
    lVar26 = 0;
    puVar16 = puVar15 + 0x30;
    puVar14 = (undefined1 *)(param_1 + 0x81);
    lVar23 = param_1 + 0x41;
    lVar25 = param_1 + lVar24;
    lVar28 = param_1;
    do {
      uVar29 = 0;
      lVar11 = lVar28;
      puVar12 = puVar15;
      lVar34 = lVar23;
      puVar20 = puVar16;
      uVar33 = lVar24 - 0x44;
      puVar13 = puVar14;
      do {
        puVar31 = puVar13;
        uVar17 = uVar33;
        puVar18 = puVar20;
        lVar30 = lVar34;
        puVar19 = puVar12;
        lVar32 = lVar11;
        uVar54 = *(undefined1 *)(lVar32 + 2);
        uVar72 = *(undefined1 *)(lVar32 + 3);
        uVar39 = *(undefined1 *)(lVar32 + 5);
        uVar56 = *(undefined1 *)(lVar32 + 6);
        uVar74 = *(undefined1 *)(lVar32 + 7);
        uVar40 = *(undefined1 *)(lVar32 + 9);
        uVar57 = *(undefined1 *)(lVar32 + 10);
        uVar75 = *(undefined1 *)(lVar32 + 0xb);
        uVar41 = *(undefined1 *)(lVar32 + 0xd);
        uVar58 = *(undefined1 *)(lVar32 + 0xe);
        uVar76 = *(undefined1 *)(lVar32 + 0xf);
        uVar42 = *(undefined1 *)(lVar32 + 0x11);
        uVar59 = *(undefined1 *)(lVar32 + 0x12);
        uVar77 = *(undefined1 *)(lVar32 + 0x13);
        uVar43 = *(undefined1 *)(lVar32 + 0x15);
        uVar60 = *(undefined1 *)(lVar32 + 0x16);
        uVar78 = *(undefined1 *)(lVar32 + 0x17);
        uVar44 = *(undefined1 *)(lVar32 + 0x19);
        uVar61 = *(undefined1 *)(lVar32 + 0x1a);
        uVar79 = *(undefined1 *)(lVar32 + 0x1b);
        uVar45 = *(undefined1 *)(lVar32 + 0x1d);
        uVar62 = *(undefined1 *)(lVar32 + 0x1e);
        uVar80 = *(undefined1 *)(lVar32 + 0x1f);
        uVar46 = *(undefined1 *)(lVar32 + 0x21);
        uVar63 = *(undefined1 *)(lVar32 + 0x22);
        uVar81 = *(undefined1 *)(lVar32 + 0x23);
        uVar47 = *(undefined1 *)(lVar32 + 0x25);
        uVar64 = *(undefined1 *)(lVar32 + 0x26);
        uVar82 = *(undefined1 *)(lVar32 + 0x27);
        uVar48 = *(undefined1 *)(lVar32 + 0x29);
        uVar65 = *(undefined1 *)(lVar32 + 0x2a);
        uVar83 = *(undefined1 *)(lVar32 + 0x2b);
        uVar49 = *(undefined1 *)(lVar32 + 0x2d);
        uVar66 = *(undefined1 *)(lVar32 + 0x2e);
        uVar84 = *(undefined1 *)(lVar32 + 0x2f);
        uVar50 = *(undefined1 *)(lVar32 + 0x31);
        uVar67 = *(undefined1 *)(lVar32 + 0x32);
        uVar85 = *(undefined1 *)(lVar32 + 0x33);
        uVar51 = *(undefined1 *)(lVar32 + 0x35);
        uVar68 = *(undefined1 *)(lVar32 + 0x36);
        uVar86 = *(undefined1 *)(lVar32 + 0x37);
        uVar52 = *(undefined1 *)(lVar32 + 0x39);
        uVar69 = *(undefined1 *)(lVar32 + 0x3a);
        uVar87 = *(undefined1 *)(lVar32 + 0x3b);
        uVar53 = *(undefined1 *)(lVar32 + 0x3d);
        uVar70 = *(undefined1 *)(lVar32 + 0x3e);
        uVar88 = *(undefined1 *)(lVar32 + 0x3f);
        lVar11 = lVar32 + 0x40;
        uVar29 = uVar29 + 1;
        *puVar19 = *(undefined1 *)(lVar32 + 1);
        puVar19[1] = uVar54;
        puVar19[2] = uVar72;
        puVar19[3] = uVar39;
        puVar19[4] = uVar56;
        puVar19[5] = uVar74;
        puVar19[6] = uVar40;
        puVar19[7] = uVar57;
        puVar19[8] = uVar75;
        puVar19[9] = uVar41;
        puVar19[10] = uVar58;
        puVar19[0xb] = uVar76;
        puVar19[0xc] = uVar42;
        puVar19[0xd] = uVar59;
        puVar19[0xe] = uVar77;
        puVar19[0xf] = uVar43;
        puVar19[0x10] = uVar60;
        puVar19[0x11] = uVar78;
        puVar19[0x12] = uVar44;
        puVar19[0x13] = uVar61;
        puVar19[0x14] = uVar79;
        puVar19[0x15] = uVar45;
        puVar19[0x16] = uVar62;
        puVar19[0x17] = uVar80;
        puVar19[0x18] = uVar46;
        puVar19[0x19] = uVar63;
        puVar19[0x1a] = uVar81;
        puVar19[0x1b] = uVar47;
        puVar19[0x1c] = uVar64;
        puVar19[0x1d] = uVar82;
        puVar19[0x1e] = uVar48;
        puVar19[0x1f] = uVar65;
        puVar19[0x20] = uVar83;
        puVar19[0x21] = uVar49;
        puVar19[0x22] = uVar66;
        puVar19[0x23] = uVar84;
        puVar19[0x24] = uVar50;
        puVar19[0x25] = uVar67;
        puVar19[0x26] = uVar85;
        puVar19[0x27] = uVar51;
        puVar19[0x28] = uVar68;
        puVar19[0x29] = uVar86;
        puVar19[0x2a] = uVar52;
        puVar19[0x2b] = uVar69;
        puVar19[0x2c] = uVar87;
        puVar19[0x2d] = uVar53;
        puVar19[0x2e] = uVar70;
        puVar19[0x2f] = uVar88;
        puVar12 = puVar19 + 0x30;
        lVar34 = lVar30 + 0x40;
        puVar20 = puVar18 + 0x30;
        uVar33 = uVar17 - 0x40;
        puVar13 = puVar31 + 0x40;
      } while (uVar29 != param_3 >> 4);
      if (lVar11 != lVar28 + lVar24) {
        uVar29 = (param_1 + lVar24 + -4 + lVar26 * uVar21) - lVar11;
        puVar20 = puVar12;
        if ((0x1f < uVar29) &&
           ((uVar33 = uVar29 >> 2,
            (undefined1 *)(lVar32 + (uVar29 & 0xfffffffffffffffc) + 0x44) <= puVar12 ||
            (puVar19 + uVar33 * 3 + 0x33 <= (undefined1 *)(lVar32 + 0x41U))))) {
          if (uVar29 < 0x80) {
            lVar34 = 0;
          }
          else {
            uVar29 = uVar33 + 1;
            uVar27 = 0x20;
            if ((uVar29 & 0x1f) != 0) {
              uVar27 = uVar29 & 0x1f;
            }
            lVar34 = uVar29 - uVar27;
            uVar29 = (uVar17 >> 2) + 1;
            do {
              uVar105 = puVar31[-0x3f];
              uVar122 = puVar31[-0x3e];
              uVar90 = puVar31[-0x3c];
              uVar107 = puVar31[-0x3b];
              uVar125 = puVar31[-0x3a];
              uVar91 = puVar31[-0x38];
              uVar108 = puVar31[-0x37];
              uVar126 = puVar31[-0x36];
              uVar92 = puVar31[-0x34];
              uVar109 = puVar31[-0x33];
              uVar127 = puVar31[-0x32];
              uVar93 = puVar31[-0x30];
              uVar110 = puVar31[-0x2f];
              uVar128 = puVar31[-0x2e];
              uVar94 = puVar31[-0x2c];
              uVar111 = puVar31[-0x2b];
              uVar129 = puVar31[-0x2a];
              uVar95 = puVar31[-0x28];
              uVar112 = puVar31[-0x27];
              uVar130 = puVar31[-0x26];
              uVar96 = puVar31[-0x24];
              uVar113 = puVar31[-0x23];
              uVar131 = puVar31[-0x22];
              uVar97 = puVar31[-0x20];
              uVar114 = puVar31[-0x1f];
              uVar132 = puVar31[-0x1e];
              uVar98 = puVar31[-0x1c];
              uVar115 = puVar31[-0x1b];
              uVar133 = puVar31[-0x1a];
              uVar99 = puVar31[-0x18];
              uVar116 = puVar31[-0x17];
              uVar134 = puVar31[-0x16];
              uVar100 = puVar31[-0x14];
              uVar117 = puVar31[-0x13];
              uVar135 = puVar31[-0x12];
              uVar101 = puVar31[-0x10];
              uVar118 = puVar31[-0xf];
              uVar136 = puVar31[-0xe];
              uVar102 = puVar31[-0xc];
              uVar119 = puVar31[-0xb];
              uVar137 = puVar31[-10];
              uVar103 = puVar31[-8];
              uVar120 = puVar31[-7];
              uVar138 = puVar31[-6];
              uVar104 = puVar31[-4];
              uVar121 = puVar31[-3];
              uVar139 = puVar31[-2];
              uVar39 = *puVar31;
              uVar56 = puVar31[1];
              uVar74 = puVar31[2];
              uVar40 = puVar31[4];
              uVar57 = puVar31[5];
              uVar75 = puVar31[6];
              uVar41 = puVar31[8];
              uVar58 = puVar31[9];
              uVar76 = puVar31[10];
              uVar42 = puVar31[0xc];
              uVar59 = puVar31[0xd];
              uVar77 = puVar31[0xe];
              uVar43 = puVar31[0x10];
              uVar60 = puVar31[0x11];
              uVar78 = puVar31[0x12];
              uVar44 = puVar31[0x14];
              uVar61 = puVar31[0x15];
              uVar79 = puVar31[0x16];
              uVar45 = puVar31[0x18];
              uVar62 = puVar31[0x19];
              uVar80 = puVar31[0x1a];
              uVar46 = puVar31[0x1c];
              uVar63 = puVar31[0x1d];
              uVar81 = puVar31[0x1e];
              uVar47 = puVar31[0x20];
              uVar64 = puVar31[0x21];
              uVar82 = puVar31[0x22];
              uVar48 = puVar31[0x24];
              uVar65 = puVar31[0x25];
              uVar83 = puVar31[0x26];
              uVar49 = puVar31[0x28];
              uVar66 = puVar31[0x29];
              uVar84 = puVar31[0x2a];
              uVar50 = puVar31[0x2c];
              uVar67 = puVar31[0x2d];
              uVar85 = puVar31[0x2e];
              uVar51 = puVar31[0x30];
              uVar68 = puVar31[0x31];
              uVar86 = puVar31[0x32];
              uVar52 = puVar31[0x34];
              uVar69 = puVar31[0x35];
              uVar87 = puVar31[0x36];
              uVar53 = puVar31[0x38];
              uVar70 = puVar31[0x39];
              uVar88 = puVar31[0x3a];
              uVar54 = puVar31[0x3c];
              uVar72 = puVar31[0x3d];
              uVar71 = puVar31[0x3e];
              uVar29 = uVar29 - 0x20;
              *puVar18 = puVar31[-0x40];
              puVar18[1] = uVar105;
              puVar18[2] = uVar122;
              puVar18[3] = uVar90;
              puVar18[4] = uVar107;
              puVar18[5] = uVar125;
              puVar18[6] = uVar91;
              puVar18[7] = uVar108;
              puVar18[8] = uVar126;
              puVar18[9] = uVar92;
              puVar18[10] = uVar109;
              puVar18[0xb] = uVar127;
              puVar18[0xc] = uVar93;
              puVar18[0xd] = uVar110;
              puVar18[0xe] = uVar128;
              puVar18[0xf] = uVar94;
              puVar18[0x10] = uVar111;
              puVar18[0x11] = uVar129;
              puVar18[0x12] = uVar95;
              puVar18[0x13] = uVar112;
              puVar18[0x14] = uVar130;
              puVar18[0x15] = uVar96;
              puVar18[0x16] = uVar113;
              puVar18[0x17] = uVar131;
              puVar18[0x18] = uVar97;
              puVar18[0x19] = uVar114;
              puVar18[0x1a] = uVar132;
              puVar18[0x1b] = uVar98;
              puVar18[0x1c] = uVar115;
              puVar18[0x1d] = uVar133;
              puVar18[0x1e] = uVar99;
              puVar18[0x1f] = uVar116;
              puVar18[0x20] = uVar134;
              puVar18[0x21] = uVar100;
              puVar18[0x22] = uVar117;
              puVar18[0x23] = uVar135;
              puVar18[0x24] = uVar101;
              puVar18[0x25] = uVar118;
              puVar18[0x26] = uVar136;
              puVar18[0x27] = uVar102;
              puVar18[0x28] = uVar119;
              puVar18[0x29] = uVar137;
              puVar18[0x2a] = uVar103;
              puVar18[0x2b] = uVar120;
              puVar18[0x2c] = uVar138;
              puVar18[0x2d] = uVar104;
              puVar18[0x2e] = uVar121;
              puVar18[0x2f] = uVar139;
              puVar18[0x30] = uVar39;
              puVar18[0x31] = uVar56;
              puVar18[0x32] = uVar74;
              puVar18[0x33] = uVar40;
              puVar18[0x34] = uVar57;
              puVar18[0x35] = uVar75;
              puVar18[0x36] = uVar41;
              puVar18[0x37] = uVar58;
              puVar18[0x38] = uVar76;
              puVar18[0x39] = uVar42;
              puVar18[0x3a] = uVar59;
              puVar18[0x3b] = uVar77;
              puVar18[0x3c] = uVar43;
              puVar18[0x3d] = uVar60;
              puVar18[0x3e] = uVar78;
              puVar18[0x3f] = uVar44;
              puVar18[0x40] = uVar61;
              puVar18[0x41] = uVar79;
              puVar18[0x42] = uVar45;
              puVar18[0x43] = uVar62;
              puVar18[0x44] = uVar80;
              puVar18[0x45] = uVar46;
              puVar18[0x46] = uVar63;
              puVar18[0x47] = uVar81;
              puVar18[0x48] = uVar47;
              puVar18[0x49] = uVar64;
              puVar18[0x4a] = uVar82;
              puVar18[0x4b] = uVar48;
              puVar18[0x4c] = uVar65;
              puVar18[0x4d] = uVar83;
              puVar18[0x4e] = uVar49;
              puVar18[0x4f] = uVar66;
              puVar18[0x50] = uVar84;
              puVar18[0x51] = uVar50;
              puVar18[0x52] = uVar67;
              puVar18[0x53] = uVar85;
              puVar18[0x54] = uVar51;
              puVar18[0x55] = uVar68;
              puVar18[0x56] = uVar86;
              puVar18[0x57] = uVar52;
              puVar18[0x58] = uVar69;
              puVar18[0x59] = uVar87;
              puVar18[0x5a] = uVar53;
              puVar18[0x5b] = uVar70;
              puVar18[0x5c] = uVar88;
              puVar18[0x5d] = uVar54;
              puVar18[0x5e] = uVar72;
              puVar18[0x5f] = uVar71;
              puVar31 = puVar31 + 0x80;
              puVar18 = puVar18 + 0x60;
            } while (uVar27 != uVar29);
            if (uVar27 < 9) {
              puVar20 = puVar12 + lVar34 * 3;
              lVar11 = lVar11 + lVar34 * 4;
              goto LAB_017a2ba4;
            }
          }
          uVar33 = uVar33 + 1;
          puVar13 = (undefined1 *)(lVar30 + lVar34 * 4);
          uVar29 = 8;
          if ((uVar33 & 7) != 0) {
            uVar29 = uVar33 & 7;
          }
          lVar11 = lVar11 + (uVar33 - uVar29) * 4;
          lVar32 = lVar34 * 3;
          puVar20 = puVar12 + (uVar33 - uVar29) * 3;
          lVar34 = (uVar17 >> 2 ^ 0xffffffffffffffff) + uVar29 + lVar34;
          do {
            uVar39 = *puVar13;
            uVar47 = puVar13[1];
            uVar56 = puVar13[2];
            uVar40 = puVar13[4];
            uVar48 = puVar13[5];
            uVar57 = puVar13[6];
            uVar41 = puVar13[8];
            uVar49 = puVar13[9];
            uVar58 = puVar13[10];
            uVar42 = puVar13[0xc];
            uVar50 = puVar13[0xd];
            uVar59 = puVar13[0xe];
            uVar43 = puVar13[0x10];
            uVar51 = puVar13[0x11];
            uVar60 = puVar13[0x12];
            uVar44 = puVar13[0x14];
            uVar52 = puVar13[0x15];
            uVar61 = puVar13[0x16];
            uVar45 = puVar13[0x18];
            uVar53 = puVar13[0x19];
            uVar62 = puVar13[0x1a];
            uVar46 = puVar13[0x1c];
            uVar54 = puVar13[0x1d];
            uVar63 = puVar13[0x1e];
            puVar13 = puVar13 + 0x20;
            puVar31 = puVar12 + lVar32;
            lVar34 = lVar34 + 8;
            lVar32 = lVar32 + 0x18;
            *puVar31 = uVar39;
            puVar31[1] = uVar47;
            puVar31[2] = uVar56;
            puVar31[3] = uVar40;
            puVar31[4] = uVar48;
            puVar31[5] = uVar57;
            puVar31[6] = uVar41;
            puVar31[7] = uVar49;
            puVar31[8] = uVar58;
            puVar31[9] = uVar42;
            puVar31[10] = uVar50;
            puVar31[0xb] = uVar59;
            puVar31[0xc] = uVar43;
            puVar31[0xd] = uVar51;
            puVar31[0xe] = uVar60;
            puVar31[0xf] = uVar44;
            puVar31[0x10] = uVar52;
            puVar31[0x11] = uVar61;
            puVar31[0x12] = uVar45;
            puVar31[0x13] = uVar53;
            puVar31[0x14] = uVar62;
            puVar31[0x15] = uVar46;
            puVar31[0x16] = uVar54;
            puVar31[0x17] = uVar63;
          } while (lVar34 != 0);
        }
LAB_017a2ba4:
        do {
          *puVar20 = *(undefined1 *)(lVar11 + 1);
          puVar20[1] = *(undefined1 *)(lVar11 + 2);
          puVar12 = (undefined1 *)(lVar11 + 3);
          lVar11 = lVar11 + 4;
          puVar20[2] = *puVar12;
          puVar20 = puVar20 + 3;
        } while (lVar25 != lVar11);
      }
      lVar26 = lVar26 + 1;
      lVar28 = lVar28 + uVar21;
      puVar15 = puVar15 + lVar22;
      puVar16 = puVar16 + lVar22;
      puVar14 = puVar14 + uVar21;
      lVar23 = lVar23 + uVar21;
      lVar25 = lVar25 + uVar21;
      if ((uint)lVar26 == param_4) {
        return;
      }
    } while( true );
  }
  lVar23 = (ulong)(param_4 * param_3) * 4;
  lVar24 = param_1 + lVar23;
  lVar22 = param_1;
  for (uVar29 = (ulong)(param_4 * param_3 >> 4); uVar29 != 0; uVar29 = uVar29 - 1) {
    puVar15 = (undefined1 *)(lVar22 + 1);
    uVar54 = *(undefined1 *)(lVar22 + 2);
    uVar72 = *(undefined1 *)(lVar22 + 3);
    uVar39 = *(undefined1 *)(lVar22 + 5);
    uVar56 = *(undefined1 *)(lVar22 + 6);
    uVar74 = *(undefined1 *)(lVar22 + 7);
    uVar40 = *(undefined1 *)(lVar22 + 9);
    uVar57 = *(undefined1 *)(lVar22 + 10);
    uVar75 = *(undefined1 *)(lVar22 + 0xb);
    uVar41 = *(undefined1 *)(lVar22 + 0xd);
    uVar58 = *(undefined1 *)(lVar22 + 0xe);
    uVar76 = *(undefined1 *)(lVar22 + 0xf);
    uVar42 = *(undefined1 *)(lVar22 + 0x11);
    uVar59 = *(undefined1 *)(lVar22 + 0x12);
    uVar77 = *(undefined1 *)(lVar22 + 0x13);
    uVar43 = *(undefined1 *)(lVar22 + 0x15);
    uVar60 = *(undefined1 *)(lVar22 + 0x16);
    uVar78 = *(undefined1 *)(lVar22 + 0x17);
    uVar44 = *(undefined1 *)(lVar22 + 0x19);
    uVar61 = *(undefined1 *)(lVar22 + 0x1a);
    uVar79 = *(undefined1 *)(lVar22 + 0x1b);
    uVar45 = *(undefined1 *)(lVar22 + 0x1d);
    uVar62 = *(undefined1 *)(lVar22 + 0x1e);
    uVar80 = *(undefined1 *)(lVar22 + 0x1f);
    uVar46 = *(undefined1 *)(lVar22 + 0x21);
    uVar63 = *(undefined1 *)(lVar22 + 0x22);
    uVar81 = *(undefined1 *)(lVar22 + 0x23);
    uVar47 = *(undefined1 *)(lVar22 + 0x25);
    uVar64 = *(undefined1 *)(lVar22 + 0x26);
    uVar82 = *(undefined1 *)(lVar22 + 0x27);
    uVar48 = *(undefined1 *)(lVar22 + 0x29);
    uVar65 = *(undefined1 *)(lVar22 + 0x2a);
    uVar83 = *(undefined1 *)(lVar22 + 0x2b);
    uVar49 = *(undefined1 *)(lVar22 + 0x2d);
    uVar66 = *(undefined1 *)(lVar22 + 0x2e);
    uVar84 = *(undefined1 *)(lVar22 + 0x2f);
    uVar50 = *(undefined1 *)(lVar22 + 0x31);
    uVar67 = *(undefined1 *)(lVar22 + 0x32);
    uVar85 = *(undefined1 *)(lVar22 + 0x33);
    uVar51 = *(undefined1 *)(lVar22 + 0x35);
    uVar68 = *(undefined1 *)(lVar22 + 0x36);
    uVar86 = *(undefined1 *)(lVar22 + 0x37);
    uVar52 = *(undefined1 *)(lVar22 + 0x39);
    uVar69 = *(undefined1 *)(lVar22 + 0x3a);
    uVar87 = *(undefined1 *)(lVar22 + 0x3b);
    uVar53 = *(undefined1 *)(lVar22 + 0x3d);
    uVar70 = *(undefined1 *)(lVar22 + 0x3e);
    uVar88 = *(undefined1 *)(lVar22 + 0x3f);
    lVar22 = lVar22 + 0x40;
    *param_2 = *puVar15;
    param_2[1] = uVar54;
    param_2[2] = uVar72;
    param_2[3] = uVar39;
    param_2[4] = uVar56;
    param_2[5] = uVar74;
    param_2[6] = uVar40;
    param_2[7] = uVar57;
    param_2[8] = uVar75;
    param_2[9] = uVar41;
    param_2[10] = uVar58;
    param_2[0xb] = uVar76;
    param_2[0xc] = uVar42;
    param_2[0xd] = uVar59;
    param_2[0xe] = uVar77;
    param_2[0xf] = uVar43;
    param_2[0x10] = uVar60;
    param_2[0x11] = uVar78;
    param_2[0x12] = uVar44;
    param_2[0x13] = uVar61;
    param_2[0x14] = uVar79;
    param_2[0x15] = uVar45;
    param_2[0x16] = uVar62;
    param_2[0x17] = uVar80;
    param_2[0x18] = uVar46;
    param_2[0x19] = uVar63;
    param_2[0x1a] = uVar81;
    param_2[0x1b] = uVar47;
    param_2[0x1c] = uVar64;
    param_2[0x1d] = uVar82;
    param_2[0x1e] = uVar48;
    param_2[0x1f] = uVar65;
    param_2[0x20] = uVar83;
    param_2[0x21] = uVar49;
    param_2[0x22] = uVar66;
    param_2[0x23] = uVar84;
    param_2[0x24] = uVar50;
    param_2[0x25] = uVar67;
    param_2[0x26] = uVar85;
    param_2[0x27] = uVar51;
    param_2[0x28] = uVar68;
    param_2[0x29] = uVar86;
    param_2[0x2a] = uVar52;
    param_2[0x2b] = uVar69;
    param_2[0x2c] = uVar87;
    param_2[0x2d] = uVar53;
    param_2[0x2e] = uVar70;
    param_2[0x2f] = uVar88;
    param_2 = param_2 + 0x30;
  }
  if (lVar22 == lVar24) {
    return;
  }
  lVar23 = lVar23 - lVar22;
  uVar29 = lVar23 + param_1;
  uVar21 = uVar29 - 4;
  if ((0x1f < uVar21) &&
     ((uVar33 = uVar21 >> 2, (undefined1 *)(lVar22 + (uVar29 & 0xfffffffffffffffc)) <= param_2 ||
      (param_2 + uVar33 * 3 + 3 <= (undefined1 *)(lVar22 + 1U))))) {
    if (uVar21 < 0x80) {
      lVar25 = 0;
    }
    else {
      uVar29 = uVar33 + 1;
      uVar21 = 0x20;
      if ((uVar29 & 0x1f) != 0) {
        uVar21 = uVar29 & 0x1f;
      }
      puVar15 = (undefined1 *)(lVar22 + 0x41);
      lVar25 = uVar29 - uVar21;
      lVar26 = ~uVar33 + uVar21;
      puVar16 = param_2;
      do {
        uVar54 = puVar15[-0x3f];
        uVar72 = puVar15[-0x3e];
        uVar39 = puVar15[-0x3c];
        uVar56 = puVar15[-0x3b];
        uVar74 = puVar15[-0x3a];
        uVar40 = puVar15[-0x38];
        uVar57 = puVar15[-0x37];
        uVar75 = puVar15[-0x36];
        uVar41 = puVar15[-0x34];
        uVar58 = puVar15[-0x33];
        uVar76 = puVar15[-0x32];
        uVar42 = puVar15[-0x30];
        uVar59 = puVar15[-0x2f];
        uVar77 = puVar15[-0x2e];
        uVar43 = puVar15[-0x2c];
        uVar60 = puVar15[-0x2b];
        uVar78 = puVar15[-0x2a];
        uVar44 = puVar15[-0x28];
        uVar61 = puVar15[-0x27];
        uVar79 = puVar15[-0x26];
        uVar45 = puVar15[-0x24];
        uVar62 = puVar15[-0x23];
        uVar80 = puVar15[-0x22];
        uVar46 = puVar15[-0x20];
        uVar63 = puVar15[-0x1f];
        uVar81 = puVar15[-0x1e];
        uVar47 = puVar15[-0x1c];
        uVar64 = puVar15[-0x1b];
        uVar82 = puVar15[-0x1a];
        uVar48 = puVar15[-0x18];
        uVar65 = puVar15[-0x17];
        uVar83 = puVar15[-0x16];
        uVar49 = puVar15[-0x14];
        uVar66 = puVar15[-0x13];
        uVar84 = puVar15[-0x12];
        uVar50 = puVar15[-0x10];
        uVar67 = puVar15[-0xf];
        uVar85 = puVar15[-0xe];
        uVar51 = puVar15[-0xc];
        uVar68 = puVar15[-0xb];
        uVar86 = puVar15[-10];
        uVar52 = puVar15[-8];
        uVar69 = puVar15[-7];
        uVar87 = puVar15[-6];
        uVar53 = puVar15[-4];
        uVar70 = puVar15[-3];
        uVar88 = puVar15[-2];
        uVar71 = *puVar15;
        uVar105 = puVar15[1];
        uVar122 = puVar15[2];
        uVar90 = puVar15[4];
        uVar107 = puVar15[5];
        uVar125 = puVar15[6];
        uVar91 = puVar15[8];
        uVar108 = puVar15[9];
        uVar126 = puVar15[10];
        uVar92 = puVar15[0xc];
        uVar109 = puVar15[0xd];
        uVar127 = puVar15[0xe];
        uVar93 = puVar15[0x10];
        uVar110 = puVar15[0x11];
        uVar128 = puVar15[0x12];
        uVar94 = puVar15[0x14];
        uVar111 = puVar15[0x15];
        uVar129 = puVar15[0x16];
        uVar95 = puVar15[0x18];
        uVar112 = puVar15[0x19];
        uVar130 = puVar15[0x1a];
        uVar96 = puVar15[0x1c];
        uVar113 = puVar15[0x1d];
        uVar131 = puVar15[0x1e];
        uVar97 = puVar15[0x20];
        uVar114 = puVar15[0x21];
        uVar132 = puVar15[0x22];
        uVar98 = puVar15[0x24];
        uVar115 = puVar15[0x25];
        uVar133 = puVar15[0x26];
        uVar99 = puVar15[0x28];
        uVar116 = puVar15[0x29];
        uVar134 = puVar15[0x2a];
        uVar100 = puVar15[0x2c];
        uVar117 = puVar15[0x2d];
        uVar135 = puVar15[0x2e];
        uVar101 = puVar15[0x30];
        uVar118 = puVar15[0x31];
        uVar136 = puVar15[0x32];
        uVar102 = puVar15[0x34];
        uVar119 = puVar15[0x35];
        uVar137 = puVar15[0x36];
        uVar103 = puVar15[0x38];
        uVar120 = puVar15[0x39];
        uVar138 = puVar15[0x3a];
        uVar104 = puVar15[0x3c];
        uVar121 = puVar15[0x3d];
        uVar139 = puVar15[0x3e];
        lVar26 = lVar26 + 0x20;
        *puVar16 = puVar15[-0x40];
        puVar16[1] = uVar54;
        puVar16[2] = uVar72;
        puVar16[3] = uVar39;
        puVar16[4] = uVar56;
        puVar16[5] = uVar74;
        puVar16[6] = uVar40;
        puVar16[7] = uVar57;
        puVar16[8] = uVar75;
        puVar16[9] = uVar41;
        puVar16[10] = uVar58;
        puVar16[0xb] = uVar76;
        puVar16[0xc] = uVar42;
        puVar16[0xd] = uVar59;
        puVar16[0xe] = uVar77;
        puVar16[0xf] = uVar43;
        puVar16[0x10] = uVar60;
        puVar16[0x11] = uVar78;
        puVar16[0x12] = uVar44;
        puVar16[0x13] = uVar61;
        puVar16[0x14] = uVar79;
        puVar16[0x15] = uVar45;
        puVar16[0x16] = uVar62;
        puVar16[0x17] = uVar80;
        puVar16[0x18] = uVar46;
        puVar16[0x19] = uVar63;
        puVar16[0x1a] = uVar81;
        puVar16[0x1b] = uVar47;
        puVar16[0x1c] = uVar64;
        puVar16[0x1d] = uVar82;
        puVar16[0x1e] = uVar48;
        puVar16[0x1f] = uVar65;
        puVar16[0x20] = uVar83;
        puVar16[0x21] = uVar49;
        puVar16[0x22] = uVar66;
        puVar16[0x23] = uVar84;
        puVar16[0x24] = uVar50;
        puVar16[0x25] = uVar67;
        puVar16[0x26] = uVar85;
        puVar16[0x27] = uVar51;
        puVar16[0x28] = uVar68;
        puVar16[0x29] = uVar86;
        puVar16[0x2a] = uVar52;
        puVar16[0x2b] = uVar69;
        puVar16[0x2c] = uVar87;
        puVar16[0x2d] = uVar53;
        puVar16[0x2e] = uVar70;
        puVar16[0x2f] = uVar88;
        puVar16[0x30] = uVar71;
        puVar16[0x31] = uVar105;
        puVar16[0x32] = uVar122;
        puVar16[0x33] = uVar90;
        puVar16[0x34] = uVar107;
        puVar16[0x35] = uVar125;
        puVar16[0x36] = uVar91;
        puVar16[0x37] = uVar108;
        puVar16[0x38] = uVar126;
        puVar16[0x39] = uVar92;
        puVar16[0x3a] = uVar109;
        puVar16[0x3b] = uVar127;
        puVar16[0x3c] = uVar93;
        puVar16[0x3d] = uVar110;
        puVar16[0x3e] = uVar128;
        puVar16[0x3f] = uVar94;
        puVar16[0x40] = uVar111;
        puVar16[0x41] = uVar129;
        puVar16[0x42] = uVar95;
        puVar16[0x43] = uVar112;
        puVar16[0x44] = uVar130;
        puVar16[0x45] = uVar96;
        puVar16[0x46] = uVar113;
        puVar16[0x47] = uVar131;
        puVar16[0x48] = uVar97;
        puVar16[0x49] = uVar114;
        puVar16[0x4a] = uVar132;
        puVar16[0x4b] = uVar98;
        puVar16[0x4c] = uVar115;
        puVar16[0x4d] = uVar133;
        puVar16[0x4e] = uVar99;
        puVar16[0x4f] = uVar116;
        puVar16[0x50] = uVar134;
        puVar16[0x51] = uVar100;
        puVar16[0x52] = uVar117;
        puVar16[0x53] = uVar135;
        puVar16[0x54] = uVar101;
        puVar16[0x55] = uVar118;
        puVar16[0x56] = uVar136;
        puVar16[0x57] = uVar102;
        puVar16[0x58] = uVar119;
        puVar16[0x59] = uVar137;
        puVar16[0x5a] = uVar103;
        puVar16[0x5b] = uVar120;
        puVar16[0x5c] = uVar138;
        puVar16[0x5d] = uVar104;
        puVar16[0x5e] = uVar121;
        puVar16[0x5f] = uVar139;
        puVar15 = puVar15 + 0x80;
        puVar16 = puVar16 + 0x60;
      } while (lVar26 != 0);
      if (uVar21 < 9) {
        param_2 = param_2 + lVar25 * 3;
        lVar22 = lVar22 + lVar25 * 4;
        goto LAB_017a31a4;
      }
    }
    uVar29 = ((lVar23 + param_1) - 4U >> 2) + 1;
    uVar21 = 8;
    if ((uVar29 & 7) != 0) {
      uVar21 = uVar29 & 7;
    }
    puVar16 = param_2 + lVar25 * 3;
    puVar15 = (undefined1 *)(lVar22 + lVar25 * 4 + 1);
    lVar22 = lVar22 + (uVar29 - uVar21) * 4;
    param_2 = param_2 + (uVar29 - uVar21) * 3;
    lVar23 = ~uVar33 + uVar21 + lVar25;
    do {
      uVar39 = *puVar15;
      uVar47 = puVar15[1];
      uVar56 = puVar15[2];
      uVar40 = puVar15[4];
      uVar48 = puVar15[5];
      uVar57 = puVar15[6];
      uVar41 = puVar15[8];
      uVar49 = puVar15[9];
      uVar58 = puVar15[10];
      uVar42 = puVar15[0xc];
      uVar50 = puVar15[0xd];
      uVar59 = puVar15[0xe];
      uVar43 = puVar15[0x10];
      uVar51 = puVar15[0x11];
      uVar60 = puVar15[0x12];
      uVar44 = puVar15[0x14];
      uVar52 = puVar15[0x15];
      uVar61 = puVar15[0x16];
      uVar45 = puVar15[0x18];
      uVar53 = puVar15[0x19];
      uVar62 = puVar15[0x1a];
      uVar46 = puVar15[0x1c];
      uVar54 = puVar15[0x1d];
      uVar63 = puVar15[0x1e];
      puVar15 = puVar15 + 0x20;
      lVar23 = lVar23 + 8;
      *puVar16 = uVar39;
      puVar16[1] = uVar47;
      puVar16[2] = uVar56;
      puVar16[3] = uVar40;
      puVar16[4] = uVar48;
      puVar16[5] = uVar57;
      puVar16[6] = uVar41;
      puVar16[7] = uVar49;
      puVar16[8] = uVar58;
      puVar16[9] = uVar42;
      puVar16[10] = uVar50;
      puVar16[0xb] = uVar59;
      puVar16[0xc] = uVar43;
      puVar16[0xd] = uVar51;
      puVar16[0xe] = uVar60;
      puVar16[0xf] = uVar44;
      puVar16[0x10] = uVar52;
      puVar16[0x11] = uVar61;
      puVar16[0x12] = uVar45;
      puVar16[0x13] = uVar53;
      puVar16[0x14] = uVar62;
      puVar16[0x15] = uVar46;
      puVar16[0x16] = uVar54;
      puVar16[0x17] = uVar63;
      puVar16 = puVar16 + 0x18;
    } while (lVar23 != 0);
  }
LAB_017a31a4:
  do {
    *param_2 = *(undefined1 *)(lVar22 + 1);
    param_2[1] = *(undefined1 *)(lVar22 + 2);
    puVar15 = (undefined1 *)(lVar22 + 3);
    lVar22 = lVar22 + 4;
    param_2[2] = *puVar15;
    param_2 = param_2 + 3;
  } while (lVar24 != lVar22);
  return;
}


// ==== 017a31ec  FUN_017a31ec  size=516

void FUN_017a31ec(long param_1,long param_2,int param_3,uint param_4,uint param_5,int param_6,
                 uint param_7,code *UNRECOVERED_JUMPTABLE,code *param_9,byte param_10,long param_11,
                 long param_12)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long *local_68;
  
  if ((param_4 < 200) || (param_12 == 0)) {
    if (param_7 - 2 < 2) {
      if (param_4 != 0) {
        iVar1 = -param_6;
        if (param_7 == 2) {
          iVar1 = param_6;
        }
        lVar4 = param_2 + (ulong)((param_4 - 1) * param_6);
        if (param_7 != 3) {
          lVar4 = param_2;
        }
        do {
          (*UNRECOVERED_JUMPTABLE)(param_1,lVar4,param_3,param_11);
          (*param_9)(lVar4,param_3);
          param_1 = param_1 + (ulong)param_5;
          param_4 = param_4 - 1;
          lVar4 = lVar4 + iVar1;
        } while (param_4 != 0);
      }
    }
    else if (param_7 < 2) {
      if ((param_7 == 0) && ((param_10 & 1) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x017a3314. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_4 * param_3,param_11);
        return;
      }
      if (param_4 != 0) {
        iVar1 = -param_6;
        if (param_7 == 0) {
          iVar1 = param_6;
        }
        lVar4 = param_2 + (ulong)((param_4 - 1) * param_6);
        if (param_7 != 1) {
          lVar4 = param_2;
        }
        do {
          (*UNRECOVERED_JUMPTABLE)(param_1,lVar4,param_3,param_11);
          param_1 = param_1 + (ulong)param_5;
          param_4 = param_4 - 1;
          lVar4 = lVar4 + iVar1;
        } while (param_4 != 0);
      }
    }
  }
  else {
    local_68 = (long *)FUN_0068b3fc(0x68);
    local_68[2] = param_2;
    *(int *)(local_68 + 3) = param_3;
    *(uint *)((long)local_68 + 0x1c) = param_4;
    *(uint *)(local_68 + 4) = param_5;
    *(int *)((long)local_68 + 0x24) = param_6;
    *(uint *)(local_68 + 5) = param_7;
    local_68[6] = (long)UNRECOVERED_JUMPTABLE;
    local_68[7] = (long)param_9;
    local_68[9] = param_11;
    local_68[10] = 0;
    puVar3 = PTR_FUN_019a91f0;
    puVar2 = PTR_DAT_019a91e8;
    *(byte *)(local_68 + 8) = param_10 & 1;
    local_68[0xc] = (long)puVar3;
    *local_68 = (long)(puVar2 + 0x10);
    local_68[1] = param_1;
    FUN_0185f6a8(param_12,&local_68,0,param_4,0xb,0xc,0x14,0xffffffff);
    if (local_68 != (long *)0x0) {
      (**(code **)(*local_68 + 8))();
    }
  }
  return;
}


// ==== 017a33f0  FUN_017a33f0  size=360

undefined1 FUN_017a33f0(undefined1 param_1,undefined1 *param_2,undefined1 *param_3,ulong param_4)

{
  ulong uVar1;
  undefined1 *puVar2;
  undefined1 *puVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 uVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  undefined1 uVar63;
  undefined1 uVar64;
  undefined1 uVar65;
  undefined1 uVar66;
  undefined1 uVar67;
  undefined1 uVar68;
  undefined1 uVar69;
  undefined1 uVar70;
  undefined1 uVar71;
  undefined1 uVar72;
  undefined1 uVar73;
  undefined1 uVar74;
  undefined1 uVar75;
  undefined1 uVar76;
  undefined1 uVar77;
  undefined1 uVar78;
  undefined1 uVar79;
  undefined1 uVar80;
  undefined1 uVar81;
  undefined1 uVar82;
  undefined1 uVar83;
  undefined1 uVar84;
  undefined1 uVar85;
  undefined1 uVar86;
  undefined1 uVar87;
  undefined1 uVar88;
  undefined1 uVar89;
  undefined1 uVar90;
  undefined1 uVar91;
  undefined1 uVar92;
  undefined1 uVar93;
  undefined1 uVar94;
  undefined1 uVar95;
  undefined1 uVar96;
  undefined1 uVar97;
  undefined1 uVar98;
  undefined1 uVar99;
  undefined1 uVar100;
  undefined1 uVar101;
  undefined1 uVar102;
  undefined1 *puVar3;
  
  puVar3 = param_2;
  for (uVar5 = param_4 >> 4; uVar5 != 0; uVar5 = uVar5 - 1) {
    param_1 = *puVar3;
    puVar2 = puVar3 + 1;
    uVar24 = puVar3[2];
    uVar40 = puVar3[3];
    uVar9 = puVar3[5];
    uVar25 = puVar3[6];
    uVar41 = puVar3[7];
    uVar10 = puVar3[9];
    uVar26 = puVar3[10];
    uVar42 = puVar3[0xb];
    uVar11 = puVar3[0xd];
    uVar27 = puVar3[0xe];
    uVar43 = puVar3[0xf];
    uVar12 = puVar3[0x11];
    uVar28 = puVar3[0x12];
    uVar44 = puVar3[0x13];
    uVar13 = puVar3[0x15];
    uVar29 = puVar3[0x16];
    uVar45 = puVar3[0x17];
    uVar14 = puVar3[0x19];
    uVar30 = puVar3[0x1a];
    uVar46 = puVar3[0x1b];
    uVar15 = puVar3[0x1d];
    uVar31 = puVar3[0x1e];
    uVar47 = puVar3[0x1f];
    uVar16 = puVar3[0x21];
    uVar32 = puVar3[0x22];
    uVar48 = puVar3[0x23];
    uVar17 = puVar3[0x25];
    uVar33 = puVar3[0x26];
    uVar49 = puVar3[0x27];
    uVar18 = puVar3[0x29];
    uVar34 = puVar3[0x2a];
    uVar50 = puVar3[0x2b];
    uVar19 = puVar3[0x2d];
    uVar35 = puVar3[0x2e];
    uVar51 = puVar3[0x2f];
    uVar20 = puVar3[0x31];
    uVar36 = puVar3[0x32];
    uVar52 = puVar3[0x33];
    uVar21 = puVar3[0x35];
    uVar37 = puVar3[0x36];
    uVar53 = puVar3[0x37];
    uVar22 = puVar3[0x39];
    uVar38 = puVar3[0x3a];
    uVar54 = puVar3[0x3b];
    uVar23 = puVar3[0x3d];
    uVar39 = puVar3[0x3e];
    uVar55 = puVar3[0x3f];
    puVar3 = puVar3 + 0x40;
    *param_3 = *puVar2;
    param_3[1] = uVar24;
    param_3[2] = uVar40;
    param_3[3] = uVar9;
    param_3[4] = uVar25;
    param_3[5] = uVar41;
    param_3[6] = uVar10;
    param_3[7] = uVar26;
    param_3[8] = uVar42;
    param_3[9] = uVar11;
    param_3[10] = uVar27;
    param_3[0xb] = uVar43;
    param_3[0xc] = uVar12;
    param_3[0xd] = uVar28;
    param_3[0xe] = uVar44;
    param_3[0xf] = uVar13;
    param_3[0x10] = uVar29;
    param_3[0x11] = uVar45;
    param_3[0x12] = uVar14;
    param_3[0x13] = uVar30;
    param_3[0x14] = uVar46;
    param_3[0x15] = uVar15;
    param_3[0x16] = uVar31;
    param_3[0x17] = uVar47;
    param_3[0x18] = uVar16;
    param_3[0x19] = uVar32;
    param_3[0x1a] = uVar48;
    param_3[0x1b] = uVar17;
    param_3[0x1c] = uVar33;
    param_3[0x1d] = uVar49;
    param_3[0x1e] = uVar18;
    param_3[0x1f] = uVar34;
    param_3[0x20] = uVar50;
    param_3[0x21] = uVar19;
    param_3[0x22] = uVar35;
    param_3[0x23] = uVar51;
    param_3[0x24] = uVar20;
    param_3[0x25] = uVar36;
    param_3[0x26] = uVar52;
    param_3[0x27] = uVar21;
    param_3[0x28] = uVar37;
    param_3[0x29] = uVar53;
    param_3[0x2a] = uVar22;
    param_3[0x2b] = uVar38;
    param_3[0x2c] = uVar54;
    param_3[0x2d] = uVar23;
    param_3[0x2e] = uVar39;
    param_3[0x2f] = uVar55;
    param_3 = param_3 + 0x30;
  }
  if (puVar3 == param_2 + param_4 * 4) {
    return param_1;
  }
  lVar6 = param_4 * 4 - (long)puVar3;
  puVar2 = param_2 + lVar6 + -4;
  if (((undefined1 *)0x1f < puVar2) &&
     ((uVar5 = (ulong)puVar2 >> 2,
      puVar3 + ((ulong)(param_2 + lVar6) & 0xfffffffffffffffc) <= param_3 ||
      (param_3 + uVar5 * 3 + 3 <= puVar3 + 1)))) {
    if (puVar2 < (undefined1 *)0x80) {
      lVar7 = 0;
    }
    else {
      uVar8 = uVar5 + 1;
      uVar1 = 0x20;
      if ((uVar8 & 0x1f) != 0) {
        uVar1 = uVar8 & 0x1f;
      }
      lVar7 = uVar8 - uVar1;
      puVar2 = puVar3 + 0x41;
      puVar4 = param_3;
      do {
        uVar71 = puVar2[-0x3f];
        uVar87 = puVar2[-0x3e];
        uVar56 = puVar2[-0x3c];
        uVar72 = puVar2[-0x3b];
        uVar88 = puVar2[-0x3a];
        uVar57 = puVar2[-0x38];
        uVar73 = puVar2[-0x37];
        uVar89 = puVar2[-0x36];
        uVar58 = puVar2[-0x34];
        uVar74 = puVar2[-0x33];
        uVar90 = puVar2[-0x32];
        uVar59 = puVar2[-0x30];
        uVar75 = puVar2[-0x2f];
        uVar91 = puVar2[-0x2e];
        uVar60 = puVar2[-0x2c];
        uVar76 = puVar2[-0x2b];
        uVar92 = puVar2[-0x2a];
        uVar61 = puVar2[-0x28];
        uVar77 = puVar2[-0x27];
        uVar93 = puVar2[-0x26];
        uVar62 = puVar2[-0x24];
        uVar78 = puVar2[-0x23];
        uVar94 = puVar2[-0x22];
        uVar63 = puVar2[-0x20];
        uVar79 = puVar2[-0x1f];
        uVar95 = puVar2[-0x1e];
        uVar64 = puVar2[-0x1c];
        uVar80 = puVar2[-0x1b];
        uVar96 = puVar2[-0x1a];
        uVar65 = puVar2[-0x18];
        uVar81 = puVar2[-0x17];
        uVar97 = puVar2[-0x16];
        uVar66 = puVar2[-0x14];
        uVar82 = puVar2[-0x13];
        uVar98 = puVar2[-0x12];
        uVar67 = puVar2[-0x10];
        uVar83 = puVar2[-0xf];
        uVar99 = puVar2[-0xe];
        uVar68 = puVar2[-0xc];
        uVar84 = puVar2[-0xb];
        uVar100 = puVar2[-10];
        uVar69 = puVar2[-8];
        uVar85 = puVar2[-7];
        uVar101 = puVar2[-6];
        uVar70 = puVar2[-4];
        uVar86 = puVar2[-3];
        uVar102 = puVar2[-2];
        param_1 = *puVar2;
        uVar24 = puVar2[1];
        uVar40 = puVar2[2];
        uVar9 = puVar2[4];
        uVar25 = puVar2[5];
        uVar41 = puVar2[6];
        uVar10 = puVar2[8];
        uVar26 = puVar2[9];
        uVar42 = puVar2[10];
        uVar11 = puVar2[0xc];
        uVar27 = puVar2[0xd];
        uVar43 = puVar2[0xe];
        uVar12 = puVar2[0x10];
        uVar28 = puVar2[0x11];
        uVar44 = puVar2[0x12];
        uVar13 = puVar2[0x14];
        uVar29 = puVar2[0x15];
        uVar45 = puVar2[0x16];
        uVar14 = puVar2[0x18];
        uVar30 = puVar2[0x19];
        uVar46 = puVar2[0x1a];
        uVar15 = puVar2[0x1c];
        uVar31 = puVar2[0x1d];
        uVar47 = puVar2[0x1e];
        uVar16 = puVar2[0x20];
        uVar32 = puVar2[0x21];
        uVar48 = puVar2[0x22];
        uVar17 = puVar2[0x24];
        uVar33 = puVar2[0x25];
        uVar49 = puVar2[0x26];
        uVar18 = puVar2[0x28];
        uVar34 = puVar2[0x29];
        uVar50 = puVar2[0x2a];
        uVar19 = puVar2[0x2c];
        uVar35 = puVar2[0x2d];
        uVar51 = puVar2[0x2e];
        uVar20 = puVar2[0x30];
        uVar36 = puVar2[0x31];
        uVar52 = puVar2[0x32];
        uVar21 = puVar2[0x34];
        uVar37 = puVar2[0x35];
        uVar53 = puVar2[0x36];
        uVar22 = puVar2[0x38];
        uVar38 = puVar2[0x39];
        uVar54 = puVar2[0x3a];
        uVar23 = puVar2[0x3c];
        uVar39 = puVar2[0x3d];
        uVar55 = puVar2[0x3e];
        uVar8 = uVar8 - 0x20;
        *puVar4 = puVar2[-0x40];
        puVar4[1] = uVar71;
        puVar4[2] = uVar87;
        puVar4[3] = uVar56;
        puVar4[4] = uVar72;
        puVar4[5] = uVar88;
        puVar4[6] = uVar57;
        puVar4[7] = uVar73;
        puVar4[8] = uVar89;
        puVar4[9] = uVar58;
        puVar4[10] = uVar74;
        puVar4[0xb] = uVar90;
        puVar4[0xc] = uVar59;
        puVar4[0xd] = uVar75;
        puVar4[0xe] = uVar91;
        puVar4[0xf] = uVar60;
        puVar4[0x10] = uVar76;
        puVar4[0x11] = uVar92;
        puVar4[0x12] = uVar61;
        puVar4[0x13] = uVar77;
        puVar4[0x14] = uVar93;
        puVar4[0x15] = uVar62;
        puVar4[0x16] = uVar78;
        puVar4[0x17] = uVar94;
        puVar4[0x18] = uVar63;
        puVar4[0x19] = uVar79;
        puVar4[0x1a] = uVar95;
        puVar4[0x1b] = uVar64;
        puVar4[0x1c] = uVar80;
        puVar4[0x1d] = uVar96;
        puVar4[0x1e] = uVar65;
        puVar4[0x1f] = uVar81;
        puVar4[0x20] = uVar97;
        puVar4[0x21] = uVar66;
        puVar4[0x22] = uVar82;
        puVar4[0x23] = uVar98;
        puVar4[0x24] = uVar67;
        puVar4[0x25] = uVar83;
        puVar4[0x26] = uVar99;
        puVar4[0x27] = uVar68;
        puVar4[0x28] = uVar84;
        puVar4[0x29] = uVar100;
        puVar4[0x2a] = uVar69;
        puVar4[0x2b] = uVar85;
        puVar4[0x2c] = uVar101;
        puVar4[0x2d] = uVar70;
        puVar4[0x2e] = uVar86;
        puVar4[0x2f] = uVar102;
        puVar4[0x30] = param_1;
        puVar4[0x31] = uVar24;
        puVar4[0x32] = uVar40;
        puVar4[0x33] = uVar9;
        puVar4[0x34] = uVar25;
        puVar4[0x35] = uVar41;
        puVar4[0x36] = uVar10;
        puVar4[0x37] = uVar26;
        puVar4[0x38] = uVar42;
        puVar4[0x39] = uVar11;
        puVar4[0x3a] = uVar27;
        puVar4[0x3b] = uVar43;
        puVar4[0x3c] = uVar12;
        puVar4[0x3d] = uVar28;
        puVar4[0x3e] = uVar44;
        puVar4[0x3f] = uVar13;
        puVar4[0x40] = uVar29;
        puVar4[0x41] = uVar45;
        puVar4[0x42] = uVar14;
        puVar4[0x43] = uVar30;
        puVar4[0x44] = uVar46;
        puVar4[0x45] = uVar15;
        puVar4[0x46] = uVar31;
        puVar4[0x47] = uVar47;
        puVar4[0x48] = uVar16;
        puVar4[0x49] = uVar32;
        puVar4[0x4a] = uVar48;
        puVar4[0x4b] = uVar17;
        puVar4[0x4c] = uVar33;
        puVar4[0x4d] = uVar49;
        puVar4[0x4e] = uVar18;
        puVar4[0x4f] = uVar34;
        puVar4[0x50] = uVar50;
        puVar4[0x51] = uVar19;
        puVar4[0x52] = uVar35;
        puVar4[0x53] = uVar51;
        puVar4[0x54] = uVar20;
        puVar4[0x55] = uVar36;
        puVar4[0x56] = uVar52;
        puVar4[0x57] = uVar21;
        puVar4[0x58] = uVar37;
        puVar4[0x59] = uVar53;
        puVar4[0x5a] = uVar22;
        puVar4[0x5b] = uVar38;
        puVar4[0x5c] = uVar54;
        puVar4[0x5d] = uVar23;
        puVar4[0x5e] = uVar39;
        puVar4[0x5f] = uVar55;
        puVar2 = puVar2 + 0x80;
        puVar4 = puVar4 + 0x60;
      } while (uVar1 != uVar8);
      if (uVar1 < 9) {
        param_3 = param_3 + lVar7 * 3;
        puVar3 = puVar3 + lVar7 * 4;
        goto LAB_017a352c;
      }
    }
    uVar8 = ((ulong)(param_2 + lVar6 + -4) >> 2) + 1;
    uVar1 = 8;
    if ((uVar8 & 7) != 0) {
      uVar1 = uVar8 & 7;
    }
    puVar4 = param_3 + lVar7 * 3;
    puVar2 = puVar3 + lVar7 * 4 + 1;
    puVar3 = puVar3 + (uVar8 - uVar1) * 4;
    param_3 = param_3 + (uVar8 - uVar1) * 3;
    lVar6 = ~uVar5 + uVar1 + lVar7;
    do {
      param_1 = *puVar2;
      uVar16 = puVar2[1];
      uVar24 = puVar2[2];
      uVar9 = puVar2[4];
      uVar17 = puVar2[5];
      uVar25 = puVar2[6];
      uVar10 = puVar2[8];
      uVar18 = puVar2[9];
      uVar26 = puVar2[10];
      uVar11 = puVar2[0xc];
      uVar19 = puVar2[0xd];
      uVar27 = puVar2[0xe];
      uVar12 = puVar2[0x10];
      uVar20 = puVar2[0x11];
      uVar28 = puVar2[0x12];
      uVar13 = puVar2[0x14];
      uVar21 = puVar2[0x15];
      uVar29 = puVar2[0x16];
      uVar14 = puVar2[0x18];
      uVar22 = puVar2[0x19];
      uVar30 = puVar2[0x1a];
      uVar15 = puVar2[0x1c];
      uVar23 = puVar2[0x1d];
      uVar31 = puVar2[0x1e];
      puVar2 = puVar2 + 0x20;
      lVar6 = lVar6 + 8;
      *puVar4 = param_1;
      puVar4[1] = uVar16;
      puVar4[2] = uVar24;
      puVar4[3] = uVar9;
      puVar4[4] = uVar17;
      puVar4[5] = uVar25;
      puVar4[6] = uVar10;
      puVar4[7] = uVar18;
      puVar4[8] = uVar26;
      puVar4[9] = uVar11;
      puVar4[10] = uVar19;
      puVar4[0xb] = uVar27;
      puVar4[0xc] = uVar12;
      puVar4[0xd] = uVar20;
      puVar4[0xe] = uVar28;
      puVar4[0xf] = uVar13;
      puVar4[0x10] = uVar21;
      puVar4[0x11] = uVar29;
      puVar4[0x12] = uVar14;
      puVar4[0x13] = uVar22;
      puVar4[0x14] = uVar30;
      puVar4[0x15] = uVar15;
      puVar4[0x16] = uVar23;
      puVar4[0x17] = uVar31;
      puVar4 = puVar4 + 0x18;
    } while (lVar6 != 0);
  }
LAB_017a352c:
  do {
    *param_3 = puVar3[1];
    param_3[1] = puVar3[2];
    puVar2 = puVar3 + 3;
    puVar3 = puVar3 + 4;
    param_3[2] = *puVar2;
    param_3 = param_3 + 3;
  } while (param_2 + param_4 * 4 != puVar3);
  return param_1;
}


// ==== 017af2d0  FUN_017af2d0  size=140

void FUN_017af2d0(undefined1 *param_1,long param_2,ulong param_3)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar32;
  ulong uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 uVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined8 uVar58;
  undefined1 auVar59 [16];
  undefined8 uVar60;
  undefined1 auVar61 [16];
  undefined8 uVar62;
  undefined1 auVar63 [16];
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  undefined1 *puVar28;
  undefined1 *puVar29;
  undefined1 *puVar30;
  undefined1 *puVar31;
  
  uVar33 = param_3 >> 4;
  puVar1 = param_1 + param_3 * 3;
  puVar32 = (undefined1 *)(param_2 + param_3 * 3);
  while (uVar33 != 0) {
    uVar34 = *param_1;
    uVar42 = param_1[1];
    uVar50 = param_1[2];
    uVar35 = param_1[3];
    uVar43 = param_1[4];
    uVar51 = param_1[5];
    uVar36 = param_1[6];
    uVar44 = param_1[7];
    uVar52 = param_1[8];
    uVar37 = param_1[9];
    uVar45 = param_1[10];
    uVar53 = param_1[0xb];
    uVar38 = param_1[0xc];
    uVar46 = param_1[0xd];
    uVar54 = param_1[0xe];
    uVar39 = param_1[0xf];
    uVar47 = param_1[0x10];
    uVar55 = param_1[0x11];
    uVar40 = param_1[0x12];
    uVar48 = param_1[0x13];
    uVar56 = param_1[0x14];
    uVar41 = param_1[0x15];
    uVar49 = param_1[0x16];
    uVar57 = param_1[0x17];
    puVar8 = param_1 + 0x18;
    puVar9 = param_1 + 0x19;
    puVar10 = param_1 + 0x1a;
    puVar11 = param_1 + 0x1b;
    puVar12 = param_1 + 0x1c;
    puVar13 = param_1 + 0x1d;
    puVar14 = param_1 + 0x1e;
    puVar15 = param_1 + 0x1f;
    puVar16 = param_1 + 0x20;
    puVar17 = param_1 + 0x21;
    puVar18 = param_1 + 0x22;
    puVar19 = param_1 + 0x23;
    puVar20 = param_1 + 0x24;
    puVar21 = param_1 + 0x25;
    puVar22 = param_1 + 0x26;
    puVar23 = param_1 + 0x27;
    puVar24 = param_1 + 0x28;
    puVar25 = param_1 + 0x29;
    puVar26 = param_1 + 0x2a;
    puVar27 = param_1 + 0x2b;
    puVar28 = param_1 + 0x2c;
    puVar29 = param_1 + 0x2d;
    puVar30 = param_1 + 0x2e;
    puVar31 = param_1 + 0x2f;
    param_1 = param_1 + 0x30;
    uVar33 = uVar33 - 1;
    auVar59[1] = uVar35;
    auVar59[0] = uVar34;
    auVar59[2] = uVar36;
    auVar59[3] = uVar37;
    auVar59[4] = uVar38;
    auVar59[5] = uVar39;
    auVar59[6] = uVar40;
    auVar59[7] = uVar41;
    auVar59[8] = *puVar8;
    auVar59[9] = *puVar11;
    auVar59[10] = *puVar14;
    auVar59[0xb] = *puVar17;
    auVar59[0xc] = *puVar20;
    auVar59[0xd] = *puVar23;
    auVar59[0xe] = *puVar26;
    auVar59[0xf] = *puVar29;
    auVar61[1] = uVar35;
    auVar61[0] = uVar34;
    auVar61[2] = uVar36;
    auVar61[3] = uVar37;
    auVar61[4] = uVar38;
    auVar61[5] = uVar39;
    auVar61[6] = uVar40;
    auVar61[7] = uVar41;
    auVar61[8] = *puVar8;
    auVar61[9] = *puVar11;
    auVar61[10] = *puVar14;
    auVar61[0xb] = *puVar17;
    auVar61[0xc] = *puVar20;
    auVar61[0xd] = *puVar23;
    auVar61[0xe] = *puVar26;
    auVar61[0xf] = *puVar29;
    auVar59 = NEON_ext(auVar59,auVar61,8,1);
    uVar60 = NEON_rev64(CONCAT17(uVar41,CONCAT16(uVar40,CONCAT15(uVar39,CONCAT14(uVar38,CONCAT13(
                                                  uVar37,CONCAT12(uVar36,CONCAT11(uVar35,uVar34)))))
                                                )),1);
    auVar63[1] = uVar43;
    auVar63[0] = uVar42;
    auVar63[2] = uVar44;
    auVar63[3] = uVar45;
    auVar63[4] = uVar46;
    auVar63[5] = uVar47;
    auVar63[6] = uVar48;
    auVar63[7] = uVar49;
    auVar63[8] = *puVar9;
    auVar63[9] = *puVar12;
    auVar63[10] = *puVar15;
    auVar63[0xb] = *puVar18;
    auVar63[0xc] = *puVar21;
    auVar63[0xd] = *puVar24;
    auVar63[0xe] = *puVar27;
    auVar63[0xf] = *puVar30;
    auVar3[1] = uVar43;
    auVar3[0] = uVar42;
    auVar3[2] = uVar44;
    auVar3[3] = uVar45;
    auVar3[4] = uVar46;
    auVar3[5] = uVar47;
    auVar3[6] = uVar48;
    auVar3[7] = uVar49;
    auVar3[8] = *puVar9;
    auVar3[9] = *puVar12;
    auVar3[10] = *puVar15;
    auVar3[0xb] = *puVar18;
    auVar3[0xc] = *puVar21;
    auVar3[0xd] = *puVar24;
    auVar3[0xe] = *puVar27;
    auVar3[0xf] = *puVar30;
    auVar61 = NEON_ext(auVar63,auVar3,8,1);
    uVar62 = NEON_rev64(CONCAT17(uVar49,CONCAT16(uVar48,CONCAT15(uVar47,CONCAT14(uVar46,CONCAT13(
                                                  uVar45,CONCAT12(uVar44,CONCAT11(uVar43,uVar42)))))
                                                )),1);
    auVar5[1] = uVar51;
    auVar5[0] = uVar50;
    auVar5[2] = uVar52;
    auVar5[3] = uVar53;
    auVar5[4] = uVar54;
    auVar5[5] = uVar55;
    auVar5[6] = uVar56;
    auVar5[7] = uVar57;
    auVar5[8] = *puVar10;
    auVar5[9] = *puVar13;
    auVar5[10] = *puVar16;
    auVar5[0xb] = *puVar19;
    auVar5[0xc] = *puVar22;
    auVar5[0xd] = *puVar25;
    auVar5[0xe] = *puVar28;
    auVar5[0xf] = *puVar31;
    auVar6[1] = uVar51;
    auVar6[0] = uVar50;
    auVar6[2] = uVar52;
    auVar6[3] = uVar53;
    auVar6[4] = uVar54;
    auVar6[5] = uVar55;
    auVar6[6] = uVar56;
    auVar6[7] = uVar57;
    auVar6[8] = *puVar10;
    auVar6[9] = *puVar13;
    auVar6[10] = *puVar16;
    auVar6[0xb] = *puVar19;
    auVar6[0xc] = *puVar22;
    auVar6[0xd] = *puVar25;
    auVar6[0xe] = *puVar28;
    auVar6[0xf] = *puVar31;
    auVar63 = NEON_ext(auVar5,auVar6,8,1);
    uVar2 = NEON_rev64(CONCAT17(uVar57,CONCAT16(uVar56,CONCAT15(uVar55,CONCAT14(uVar54,CONCAT13(
                                                  uVar53,CONCAT12(uVar52,CONCAT11(uVar51,uVar50)))))
                                               )),1);
    uVar4 = NEON_rev64(auVar59._0_8_,1);
    uVar7 = NEON_rev64(auVar61._0_8_,1);
    uVar58 = NEON_rev64(auVar63._0_8_,1);
    puVar32[-0x30] = (char)uVar4;
    puVar32[-0x2f] = (char)uVar7;
    puVar32[-0x2e] = (char)uVar58;
    puVar32[-0x2d] = (char)((ulong)uVar4 >> 8);
    puVar32[-0x2c] = (char)((ulong)uVar7 >> 8);
    puVar32[-0x2b] = (char)((ulong)uVar58 >> 8);
    puVar32[-0x2a] = (char)((ulong)uVar4 >> 0x10);
    puVar32[-0x29] = (char)((ulong)uVar7 >> 0x10);
    puVar32[-0x28] = (char)((ulong)uVar58 >> 0x10);
    puVar32[-0x27] = (char)((ulong)uVar4 >> 0x18);
    puVar32[-0x26] = (char)((ulong)uVar7 >> 0x18);
    puVar32[-0x25] = (char)((ulong)uVar58 >> 0x18);
    puVar32[-0x24] = (char)((ulong)uVar4 >> 0x20);
    puVar32[-0x23] = (char)((ulong)uVar7 >> 0x20);
    puVar32[-0x22] = (char)((ulong)uVar58 >> 0x20);
    puVar32[-0x21] = (char)((ulong)uVar4 >> 0x28);
    puVar32[-0x20] = (char)((ulong)uVar7 >> 0x28);
    puVar32[-0x1f] = (char)((ulong)uVar58 >> 0x28);
    puVar32[-0x1e] = (char)((ulong)uVar4 >> 0x30);
    puVar32[-0x1d] = (char)((ulong)uVar7 >> 0x30);
    puVar32[-0x1c] = (char)((ulong)uVar58 >> 0x30);
    puVar32[-0x1b] = (char)((ulong)uVar4 >> 0x38);
    puVar32[-0x1a] = (char)((ulong)uVar7 >> 0x38);
    puVar32[-0x19] = (char)((ulong)uVar58 >> 0x38);
    puVar32[-0x18] = (char)uVar60;
    puVar32[-0x17] = (char)uVar62;
    puVar32[-0x16] = (char)uVar2;
    puVar32[-0x15] = (char)((ulong)uVar60 >> 8);
    puVar32[-0x14] = (char)((ulong)uVar62 >> 8);
    puVar32[-0x13] = (char)((ulong)uVar2 >> 8);
    puVar32[-0x12] = (char)((ulong)uVar60 >> 0x10);
    puVar32[-0x11] = (char)((ulong)uVar62 >> 0x10);
    puVar32[-0x10] = (char)((ulong)uVar2 >> 0x10);
    puVar32[-0xf] = (char)((ulong)uVar60 >> 0x18);
    puVar32[-0xe] = (char)((ulong)uVar62 >> 0x18);
    puVar32[-0xd] = (char)((ulong)uVar2 >> 0x18);
    puVar32[-0xc] = (char)((ulong)uVar60 >> 0x20);
    puVar32[-0xb] = (char)((ulong)uVar62 >> 0x20);
    puVar32[-10] = (char)((ulong)uVar2 >> 0x20);
    puVar32[-9] = (char)((ulong)uVar60 >> 0x28);
    puVar32[-8] = (char)((ulong)uVar62 >> 0x28);
    puVar32[-7] = (char)((ulong)uVar2 >> 0x28);
    puVar32[-6] = (char)((ulong)uVar60 >> 0x30);
    puVar32[-5] = (char)((ulong)uVar62 >> 0x30);
    puVar32[-4] = (char)((ulong)uVar2 >> 0x30);
    puVar32[-3] = (char)((ulong)uVar60 >> 0x38);
    puVar32[-2] = (char)((ulong)uVar62 >> 0x38);
    puVar32[-1] = (char)((ulong)uVar2 >> 0x38);
    puVar32 = puVar32 + -0x30;
  }
  if (param_1 != puVar1) {
    puVar32 = puVar32 + -1;
    do {
      *puVar32 = param_1[2];
      puVar32[-1] = param_1[1];
      puVar19 = param_1 + 3;
      puVar32[-2] = *param_1;
      puVar32 = puVar32 + -3;
      param_1 = puVar19;
    } while (puVar1 != puVar19);
  }
  return;
}


// ==== 017af35c  FUN_017af35c  size=2324

void FUN_017af35c(undefined1 *param_1,undefined1 *param_2,uint param_3,uint param_4,uint param_5,
                 int param_6,int param_7,long param_8)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  ulong uVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  undefined1 *puVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  undefined1 *puVar28;
  undefined1 *puVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  undefined1 *puVar33;
  ulong uVar34;
  long lVar35;
  ulong uVar36;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 uVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 auVar37 [16];
  undefined1 uVar53;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  undefined1 uVar63;
  undefined1 uVar64;
  undefined1 uVar65;
  undefined1 uVar66;
  undefined1 uVar67;
  undefined1 uVar68;
  undefined1 uVar69;
  undefined1 auVar54 [16];
  undefined1 uVar70;
  undefined1 uVar72;
  undefined1 uVar73;
  undefined1 uVar74;
  undefined1 uVar75;
  undefined1 uVar76;
  undefined1 uVar77;
  undefined1 uVar78;
  undefined1 uVar79;
  undefined1 uVar80;
  undefined1 uVar81;
  undefined1 uVar82;
  undefined1 uVar83;
  undefined1 uVar84;
  undefined1 uVar85;
  undefined1 uVar86;
  undefined1 uVar87;
  undefined1 auVar71 [16];
  undefined1 auVar88 [16];
  undefined1 uVar90;
  undefined1 uVar91;
  undefined1 uVar92;
  undefined1 uVar93;
  undefined1 uVar94;
  undefined1 uVar95;
  undefined1 uVar96;
  undefined1 uVar97;
  undefined1 uVar98;
  undefined1 uVar99;
  undefined1 uVar100;
  undefined1 uVar101;
  undefined1 uVar102;
  undefined1 uVar103;
  undefined1 uVar104;
  undefined1 auVar89 [16];
  undefined1 uVar105;
  undefined1 uVar107;
  undefined1 uVar108;
  undefined1 uVar109;
  undefined1 uVar110;
  undefined1 uVar111;
  undefined1 uVar112;
  undefined1 uVar113;
  undefined1 uVar114;
  undefined1 uVar115;
  undefined1 uVar116;
  undefined1 uVar117;
  undefined1 uVar118;
  undefined1 uVar119;
  undefined1 uVar120;
  undefined1 uVar121;
  undefined1 auVar106 [16];
  undefined1 uVar122;
  undefined1 uVar125;
  undefined1 uVar126;
  undefined1 uVar127;
  undefined1 uVar128;
  undefined1 uVar129;
  undefined1 uVar130;
  undefined1 uVar131;
  undefined1 uVar132;
  undefined1 uVar133;
  undefined1 uVar134;
  undefined1 uVar135;
  undefined1 uVar136;
  undefined1 uVar137;
  undefined1 uVar138;
  undefined1 uVar139;
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  long *local_70 [2];
  
  uVar27 = (ulong)param_3;
  uVar1 = param_6 + param_3 * 4;
  iVar2 = param_3 * 3 + param_7;
  if ((199 < param_4) && (param_8 != 0)) {
    local_70[0] = (long *)FUN_0068b3fc(0x68);
    local_70[0][2] = (long)param_2;
    *(uint *)(local_70[0] + 3) = param_3;
    *(uint *)((long)local_70[0] + 0x1c) = param_4;
    *(uint *)(local_70[0] + 4) = uVar1;
    *(int *)((long)local_70[0] + 0x24) = iVar2;
    *(uint *)(local_70[0] + 5) = param_5;
    puVar8 = PTR_FUN_019a91e0;
    *(bool *)(local_70[0] + 8) = param_7 == 0 && param_6 == 0;
    local_70[0][9] = 0;
    local_70[0][10] = 0;
    puVar10 = PTR_FUN_019a91f0;
    puVar9 = PTR_DAT_019a91e8;
    local_70[0][6] = (long)FUN_017afc70;
    local_70[0][7] = (long)puVar8;
    local_70[0][0xc] = (long)puVar10;
    *local_70[0] = (long)(puVar9 + 0x10);
    local_70[0][1] = (long)param_1;
    FUN_0185f6a8(param_8,local_70,0,param_4,0xb,0xc,0x14,0xffffffff);
    if (local_70[0] == (long *)0x0) {
      return;
    }
    (**(code **)(*local_70[0] + 8))();
    return;
  }
  if (param_5 - 2 < 2) {
    if (param_4 == 0) {
      return;
    }
    uVar21 = (ulong)(param_3 >> 5);
    lVar22 = uVar27 * 4;
    iVar5 = -iVar2;
    if (param_5 == 2) {
      iVar5 = iVar2;
    }
    lVar23 = 0;
    uVar34 = (ulong)uVar1;
    puVar15 = param_2 + iVar2 * (param_4 - 1);
    if (param_5 != 3) {
      puVar15 = param_2;
    }
    puVar16 = param_1 + lVar22 + -4;
    puVar24 = param_1;
    do {
      puVar13 = puVar24;
      puVar11 = puVar15;
      if ((ulong)(param_3 >> 4) != 0) {
        lVar25 = 0;
        do {
          uVar38 = *puVar13;
          uVar55 = puVar13[1];
          uVar72 = puVar13[2];
          uVar39 = puVar13[4];
          uVar56 = puVar13[5];
          uVar73 = puVar13[6];
          uVar40 = puVar13[8];
          uVar57 = puVar13[9];
          uVar74 = puVar13[10];
          uVar41 = puVar13[0xc];
          uVar58 = puVar13[0xd];
          uVar75 = puVar13[0xe];
          uVar42 = puVar13[0x10];
          uVar59 = puVar13[0x11];
          uVar76 = puVar13[0x12];
          uVar43 = puVar13[0x14];
          uVar60 = puVar13[0x15];
          uVar77 = puVar13[0x16];
          uVar44 = puVar13[0x18];
          uVar61 = puVar13[0x19];
          uVar78 = puVar13[0x1a];
          uVar45 = puVar13[0x1c];
          uVar62 = puVar13[0x1d];
          uVar79 = puVar13[0x1e];
          uVar46 = puVar13[0x20];
          uVar63 = puVar13[0x21];
          uVar80 = puVar13[0x22];
          uVar47 = puVar13[0x24];
          uVar64 = puVar13[0x25];
          uVar81 = puVar13[0x26];
          uVar48 = puVar13[0x28];
          uVar65 = puVar13[0x29];
          uVar82 = puVar13[0x2a];
          uVar49 = puVar13[0x2c];
          uVar66 = puVar13[0x2d];
          uVar83 = puVar13[0x2e];
          uVar50 = puVar13[0x30];
          uVar67 = puVar13[0x31];
          uVar84 = puVar13[0x32];
          uVar51 = puVar13[0x34];
          uVar68 = puVar13[0x35];
          uVar85 = puVar13[0x36];
          uVar52 = puVar13[0x38];
          uVar69 = puVar13[0x39];
          uVar86 = puVar13[0x3a];
          uVar53 = puVar13[0x3c];
          uVar70 = puVar13[0x3d];
          uVar87 = puVar13[0x3e];
          puVar13 = puVar13 + 0x40;
          puVar11 = puVar15 + lVar25;
          lVar25 = lVar25 + 0x30;
          *puVar11 = uVar38;
          puVar11[1] = uVar55;
          puVar11[2] = uVar72;
          puVar11[3] = uVar39;
          puVar11[4] = uVar56;
          puVar11[5] = uVar73;
          puVar11[6] = uVar40;
          puVar11[7] = uVar57;
          puVar11[8] = uVar74;
          puVar11[9] = uVar41;
          puVar11[10] = uVar58;
          puVar11[0xb] = uVar75;
          puVar11[0xc] = uVar42;
          puVar11[0xd] = uVar59;
          puVar11[0xe] = uVar76;
          puVar11[0xf] = uVar43;
          puVar11[0x10] = uVar60;
          puVar11[0x11] = uVar77;
          puVar11[0x12] = uVar44;
          puVar11[0x13] = uVar61;
          puVar11[0x14] = uVar78;
          puVar11[0x15] = uVar45;
          puVar11[0x16] = uVar62;
          puVar11[0x17] = uVar79;
          puVar11[0x18] = uVar46;
          puVar11[0x19] = uVar63;
          puVar11[0x1a] = uVar80;
          puVar11[0x1b] = uVar47;
          puVar11[0x1c] = uVar64;
          puVar11[0x1d] = uVar81;
          puVar11[0x1e] = uVar48;
          puVar11[0x1f] = uVar65;
          puVar11[0x20] = uVar82;
          puVar11[0x21] = uVar49;
          puVar11[0x22] = uVar66;
          puVar11[0x23] = uVar83;
          puVar11[0x24] = uVar50;
          puVar11[0x25] = uVar67;
          puVar11[0x26] = uVar84;
          puVar11[0x27] = uVar51;
          puVar11[0x28] = uVar68;
          puVar11[0x29] = uVar85;
          puVar11[0x2a] = uVar52;
          puVar11[0x2b] = uVar69;
          puVar11[0x2c] = uVar86;
          puVar11[0x2d] = uVar53;
          puVar11[0x2e] = uVar70;
          puVar11[0x2f] = uVar87;
        } while ((ulong)(param_3 >> 4) * 0x30 - lVar25 != 0);
        puVar11 = puVar15 + lVar25;
      }
      if (puVar13 != puVar24 + lVar22) {
        puVar12 = param_1 + ((lVar22 + -4 + lVar23 * uVar34) - (long)puVar13);
        if (((undefined1 *)0x1f < puVar12) &&
           ((uVar17 = (ulong)puVar12 >> 2,
            puVar13 + ((ulong)puVar12 & 0xfffffffffffffffc) + 3 <= puVar11 ||
            (puVar11 + uVar17 * 3 + 3 <= puVar13)))) {
          if (puVar12 < (undefined1 *)0x80) {
            lVar25 = 0;
          }
          else {
            uVar26 = uVar17 + 1;
            uVar36 = 0x20;
            if ((uVar26 & 0x1f) != 0) {
              uVar36 = uVar26 & 0x1f;
            }
            puVar12 = puVar13 + 0x40;
            lVar25 = uVar26 - uVar36;
            uVar26 = ((ulong)((long)puVar16 - (long)puVar13) >> 2) + 1;
            puVar14 = puVar11;
            do {
              uVar105 = puVar12[-0x3f];
              uVar122 = puVar12[-0x3e];
              uVar90 = puVar12[-0x3c];
              uVar107 = puVar12[-0x3b];
              uVar125 = puVar12[-0x3a];
              uVar91 = puVar12[-0x38];
              uVar108 = puVar12[-0x37];
              uVar126 = puVar12[-0x36];
              uVar92 = puVar12[-0x34];
              uVar109 = puVar12[-0x33];
              uVar127 = puVar12[-0x32];
              uVar93 = puVar12[-0x30];
              uVar110 = puVar12[-0x2f];
              uVar128 = puVar12[-0x2e];
              uVar94 = puVar12[-0x2c];
              uVar111 = puVar12[-0x2b];
              uVar129 = puVar12[-0x2a];
              uVar95 = puVar12[-0x28];
              uVar112 = puVar12[-0x27];
              uVar130 = puVar12[-0x26];
              uVar96 = puVar12[-0x24];
              uVar113 = puVar12[-0x23];
              uVar131 = puVar12[-0x22];
              uVar97 = puVar12[-0x20];
              uVar114 = puVar12[-0x1f];
              uVar132 = puVar12[-0x1e];
              uVar98 = puVar12[-0x1c];
              uVar115 = puVar12[-0x1b];
              uVar133 = puVar12[-0x1a];
              uVar99 = puVar12[-0x18];
              uVar116 = puVar12[-0x17];
              uVar134 = puVar12[-0x16];
              uVar100 = puVar12[-0x14];
              uVar117 = puVar12[-0x13];
              uVar135 = puVar12[-0x12];
              uVar101 = puVar12[-0x10];
              uVar118 = puVar12[-0xf];
              uVar136 = puVar12[-0xe];
              uVar102 = puVar12[-0xc];
              uVar119 = puVar12[-0xb];
              uVar137 = puVar12[-10];
              uVar103 = puVar12[-8];
              uVar120 = puVar12[-7];
              uVar138 = puVar12[-6];
              uVar104 = puVar12[-4];
              uVar121 = puVar12[-3];
              uVar139 = puVar12[-2];
              uVar38 = *puVar12;
              uVar55 = puVar12[1];
              uVar72 = puVar12[2];
              uVar39 = puVar12[4];
              uVar56 = puVar12[5];
              uVar73 = puVar12[6];
              uVar40 = puVar12[8];
              uVar57 = puVar12[9];
              uVar74 = puVar12[10];
              uVar41 = puVar12[0xc];
              uVar58 = puVar12[0xd];
              uVar75 = puVar12[0xe];
              uVar42 = puVar12[0x10];
              uVar59 = puVar12[0x11];
              uVar76 = puVar12[0x12];
              uVar43 = puVar12[0x14];
              uVar60 = puVar12[0x15];
              uVar77 = puVar12[0x16];
              uVar44 = puVar12[0x18];
              uVar61 = puVar12[0x19];
              uVar78 = puVar12[0x1a];
              uVar45 = puVar12[0x1c];
              uVar62 = puVar12[0x1d];
              uVar79 = puVar12[0x1e];
              uVar46 = puVar12[0x20];
              uVar63 = puVar12[0x21];
              uVar80 = puVar12[0x22];
              uVar47 = puVar12[0x24];
              uVar64 = puVar12[0x25];
              uVar81 = puVar12[0x26];
              uVar48 = puVar12[0x28];
              uVar65 = puVar12[0x29];
              uVar82 = puVar12[0x2a];
              uVar49 = puVar12[0x2c];
              uVar66 = puVar12[0x2d];
              uVar83 = puVar12[0x2e];
              uVar50 = puVar12[0x30];
              uVar67 = puVar12[0x31];
              uVar84 = puVar12[0x32];
              uVar51 = puVar12[0x34];
              uVar68 = puVar12[0x35];
              uVar85 = puVar12[0x36];
              uVar52 = puVar12[0x38];
              uVar69 = puVar12[0x39];
              uVar86 = puVar12[0x3a];
              uVar53 = puVar12[0x3c];
              uVar70 = puVar12[0x3d];
              uVar87 = puVar12[0x3e];
              uVar26 = uVar26 - 0x20;
              *puVar14 = puVar12[-0x40];
              puVar14[1] = uVar105;
              puVar14[2] = uVar122;
              puVar14[3] = uVar90;
              puVar14[4] = uVar107;
              puVar14[5] = uVar125;
              puVar14[6] = uVar91;
              puVar14[7] = uVar108;
              puVar14[8] = uVar126;
              puVar14[9] = uVar92;
              puVar14[10] = uVar109;
              puVar14[0xb] = uVar127;
              puVar14[0xc] = uVar93;
              puVar14[0xd] = uVar110;
              puVar14[0xe] = uVar128;
              puVar14[0xf] = uVar94;
              puVar14[0x10] = uVar111;
              puVar14[0x11] = uVar129;
              puVar14[0x12] = uVar95;
              puVar14[0x13] = uVar112;
              puVar14[0x14] = uVar130;
              puVar14[0x15] = uVar96;
              puVar14[0x16] = uVar113;
              puVar14[0x17] = uVar131;
              puVar14[0x18] = uVar97;
              puVar14[0x19] = uVar114;
              puVar14[0x1a] = uVar132;
              puVar14[0x1b] = uVar98;
              puVar14[0x1c] = uVar115;
              puVar14[0x1d] = uVar133;
              puVar14[0x1e] = uVar99;
              puVar14[0x1f] = uVar116;
              puVar14[0x20] = uVar134;
              puVar14[0x21] = uVar100;
              puVar14[0x22] = uVar117;
              puVar14[0x23] = uVar135;
              puVar14[0x24] = uVar101;
              puVar14[0x25] = uVar118;
              puVar14[0x26] = uVar136;
              puVar14[0x27] = uVar102;
              puVar14[0x28] = uVar119;
              puVar14[0x29] = uVar137;
              puVar14[0x2a] = uVar103;
              puVar14[0x2b] = uVar120;
              puVar14[0x2c] = uVar138;
              puVar14[0x2d] = uVar104;
              puVar14[0x2e] = uVar121;
              puVar14[0x2f] = uVar139;
              puVar14[0x30] = uVar38;
              puVar14[0x31] = uVar55;
              puVar14[0x32] = uVar72;
              puVar14[0x33] = uVar39;
              puVar14[0x34] = uVar56;
              puVar14[0x35] = uVar73;
              puVar14[0x36] = uVar40;
              puVar14[0x37] = uVar57;
              puVar14[0x38] = uVar74;
              puVar14[0x39] = uVar41;
              puVar14[0x3a] = uVar58;
              puVar14[0x3b] = uVar75;
              puVar14[0x3c] = uVar42;
              puVar14[0x3d] = uVar59;
              puVar14[0x3e] = uVar76;
              puVar14[0x3f] = uVar43;
              puVar14[0x40] = uVar60;
              puVar14[0x41] = uVar77;
              puVar14[0x42] = uVar44;
              puVar14[0x43] = uVar61;
              puVar14[0x44] = uVar78;
              puVar14[0x45] = uVar45;
              puVar14[0x46] = uVar62;
              puVar14[0x47] = uVar79;
              puVar14[0x48] = uVar46;
              puVar14[0x49] = uVar63;
              puVar14[0x4a] = uVar80;
              puVar14[0x4b] = uVar47;
              puVar14[0x4c] = uVar64;
              puVar14[0x4d] = uVar81;
              puVar14[0x4e] = uVar48;
              puVar14[0x4f] = uVar65;
              puVar14[0x50] = uVar82;
              puVar14[0x51] = uVar49;
              puVar14[0x52] = uVar66;
              puVar14[0x53] = uVar83;
              puVar14[0x54] = uVar50;
              puVar14[0x55] = uVar67;
              puVar14[0x56] = uVar84;
              puVar14[0x57] = uVar51;
              puVar14[0x58] = uVar68;
              puVar14[0x59] = uVar85;
              puVar14[0x5a] = uVar52;
              puVar14[0x5b] = uVar69;
              puVar14[0x5c] = uVar86;
              puVar14[0x5d] = uVar53;
              puVar14[0x5e] = uVar70;
              puVar14[0x5f] = uVar87;
              puVar12 = puVar12 + 0x80;
              puVar14 = puVar14 + 0x60;
            } while (uVar36 != uVar26);
            if (uVar36 < 9) {
              puVar11 = puVar11 + lVar25 * 3;
              puVar13 = puVar13 + lVar25 * 4;
              goto LAB_017af858;
            }
          }
          uVar17 = uVar17 + 1;
          uVar26 = 8;
          if ((uVar17 & 7) != 0) {
            uVar26 = uVar17 & 7;
          }
          uVar36 = (long)puVar16 - (long)puVar13;
          puVar12 = puVar13 + lVar25 * 4;
          puVar13 = puVar13 + (uVar17 - uVar26) * 4;
          puVar14 = puVar11 + lVar25 * 3;
          puVar11 = puVar11 + (uVar17 - uVar26) * 3;
          lVar25 = (uVar36 >> 2 ^ 0xffffffffffffffff) + uVar26 + lVar25;
          do {
            uVar38 = *puVar12;
            uVar46 = puVar12[1];
            uVar55 = puVar12[2];
            uVar39 = puVar12[4];
            uVar47 = puVar12[5];
            uVar56 = puVar12[6];
            uVar40 = puVar12[8];
            uVar48 = puVar12[9];
            uVar57 = puVar12[10];
            uVar41 = puVar12[0xc];
            uVar49 = puVar12[0xd];
            uVar58 = puVar12[0xe];
            uVar42 = puVar12[0x10];
            uVar50 = puVar12[0x11];
            uVar59 = puVar12[0x12];
            uVar43 = puVar12[0x14];
            uVar51 = puVar12[0x15];
            uVar60 = puVar12[0x16];
            uVar44 = puVar12[0x18];
            uVar52 = puVar12[0x19];
            uVar61 = puVar12[0x1a];
            uVar45 = puVar12[0x1c];
            uVar53 = puVar12[0x1d];
            uVar62 = puVar12[0x1e];
            puVar12 = puVar12 + 0x20;
            lVar25 = lVar25 + 8;
            *puVar14 = uVar38;
            puVar14[1] = uVar46;
            puVar14[2] = uVar55;
            puVar14[3] = uVar39;
            puVar14[4] = uVar47;
            puVar14[5] = uVar56;
            puVar14[6] = uVar40;
            puVar14[7] = uVar48;
            puVar14[8] = uVar57;
            puVar14[9] = uVar41;
            puVar14[10] = uVar49;
            puVar14[0xb] = uVar58;
            puVar14[0xc] = uVar42;
            puVar14[0xd] = uVar50;
            puVar14[0xe] = uVar59;
            puVar14[0xf] = uVar43;
            puVar14[0x10] = uVar51;
            puVar14[0x11] = uVar60;
            puVar14[0x12] = uVar44;
            puVar14[0x13] = uVar52;
            puVar14[0x14] = uVar61;
            puVar14[0x15] = uVar45;
            puVar14[0x16] = uVar53;
            puVar14[0x17] = uVar62;
            puVar14 = puVar14 + 0x18;
          } while (lVar25 != 0);
        }
LAB_017af858:
        do {
          *puVar11 = *puVar13;
          puVar11[1] = puVar13[1];
          puVar12 = puVar13 + 2;
          puVar13 = puVar13 + 4;
          puVar11[2] = *puVar12;
          puVar11 = puVar11 + 3;
        } while (puVar13 != puVar24 + lVar22);
      }
      if (uVar21 != 0) {
        lVar25 = 0;
        lVar31 = uVar27 * 3;
        do {
          lVar31 = lVar31 + -0x30;
          puVar13 = puVar15 + lVar25;
          auVar37[0] = *puVar13;
          auVar54[0] = puVar13[1];
          auVar71[0] = puVar13[2];
          auVar37[1] = puVar13[3];
          auVar54[1] = puVar13[4];
          auVar71[1] = puVar13[5];
          auVar37[2] = puVar13[6];
          auVar54[2] = puVar13[7];
          auVar71[2] = puVar13[8];
          auVar37[3] = puVar13[9];
          auVar54[3] = puVar13[10];
          auVar71[3] = puVar13[0xb];
          auVar37[4] = puVar13[0xc];
          auVar54[4] = puVar13[0xd];
          auVar71[4] = puVar13[0xe];
          auVar37[5] = puVar13[0xf];
          auVar54[5] = puVar13[0x10];
          auVar71[5] = puVar13[0x11];
          auVar37[6] = puVar13[0x12];
          auVar54[6] = puVar13[0x13];
          auVar71[6] = puVar13[0x14];
          auVar37[7] = puVar13[0x15];
          auVar54[7] = puVar13[0x16];
          auVar71[7] = puVar13[0x17];
          auVar37[8] = puVar13[0x18];
          auVar54[8] = puVar13[0x19];
          auVar71[8] = puVar13[0x1a];
          auVar37[9] = puVar13[0x1b];
          auVar54[9] = puVar13[0x1c];
          auVar71[9] = puVar13[0x1d];
          auVar37[10] = puVar13[0x1e];
          auVar54[10] = puVar13[0x1f];
          auVar71[10] = puVar13[0x20];
          auVar37[0xb] = puVar13[0x21];
          auVar54[0xb] = puVar13[0x22];
          auVar71[0xb] = puVar13[0x23];
          auVar37[0xc] = puVar13[0x24];
          auVar54[0xc] = puVar13[0x25];
          auVar71[0xc] = puVar13[0x26];
          auVar37[0xd] = puVar13[0x27];
          auVar54[0xd] = puVar13[0x28];
          auVar71[0xd] = puVar13[0x29];
          auVar37[0xe] = puVar13[0x2a];
          auVar54[0xe] = puVar13[0x2b];
          auVar71[0xe] = puVar13[0x2c];
          auVar37[0xf] = puVar13[0x2d];
          auVar54[0xf] = puVar13[0x2e];
          auVar71[0xf] = puVar13[0x2f];
          puVar11 = puVar15 + lVar31;
          auVar88[0] = *puVar11;
          auVar89[0] = puVar11[1];
          auVar106[0] = puVar11[2];
          auVar88[1] = puVar11[3];
          auVar89[1] = puVar11[4];
          auVar106[1] = puVar11[5];
          auVar88[2] = puVar11[6];
          auVar89[2] = puVar11[7];
          auVar106[2] = puVar11[8];
          auVar88[3] = puVar11[9];
          auVar89[3] = puVar11[10];
          auVar106[3] = puVar11[0xb];
          auVar88[4] = puVar11[0xc];
          auVar89[4] = puVar11[0xd];
          auVar106[4] = puVar11[0xe];
          auVar88[5] = puVar11[0xf];
          auVar89[5] = puVar11[0x10];
          auVar106[5] = puVar11[0x11];
          auVar88[6] = puVar11[0x12];
          auVar89[6] = puVar11[0x13];
          auVar106[6] = puVar11[0x14];
          auVar88[7] = puVar11[0x15];
          auVar89[7] = puVar11[0x16];
          auVar106[7] = puVar11[0x17];
          auVar88[8] = puVar11[0x18];
          auVar89[8] = puVar11[0x19];
          auVar106[8] = puVar11[0x1a];
          auVar88[9] = puVar11[0x1b];
          auVar89[9] = puVar11[0x1c];
          auVar106[9] = puVar11[0x1d];
          auVar88[10] = puVar11[0x1e];
          auVar89[10] = puVar11[0x1f];
          auVar106[10] = puVar11[0x20];
          auVar88[0xb] = puVar11[0x21];
          auVar89[0xb] = puVar11[0x22];
          auVar106[0xb] = puVar11[0x23];
          auVar88[0xc] = puVar11[0x24];
          auVar89[0xc] = puVar11[0x25];
          auVar106[0xc] = puVar11[0x26];
          auVar88[0xd] = puVar11[0x27];
          auVar89[0xd] = puVar11[0x28];
          auVar106[0xd] = puVar11[0x29];
          auVar88[0xe] = puVar11[0x2a];
          auVar89[0xe] = puVar11[0x2b];
          auVar106[0xe] = puVar11[0x2c];
          auVar88[0xf] = puVar11[0x2d];
          auVar89[0xf] = puVar11[0x2e];
          auVar106[0xf] = puVar11[0x2f];
          lVar25 = lVar25 + 0x30;
          auVar123 = NEON_rev64(auVar37,1);
          auVar140 = NEON_rev64(auVar54,1);
          auVar37 = NEON_rev64(auVar71,1);
          auVar54 = NEON_rev64(auVar88,1);
          auVar141 = NEON_ext(auVar123,auVar123,8,1);
          auVar71 = NEON_rev64(auVar89,1);
          auVar88 = NEON_rev64(auVar106,1);
          auVar89 = NEON_ext(auVar54,auVar54,8,1);
          auVar142 = NEON_ext(auVar140,auVar140,8,1);
          auVar106 = NEON_ext(auVar71,auVar71,8,1);
          auVar143 = NEON_ext(auVar37,auVar37,8,1);
          auVar124 = NEON_ext(auVar88,auVar88,8,1);
          *puVar13 = auVar89[0];
          puVar13[1] = auVar106[0];
          puVar13[2] = auVar124[0];
          puVar13[3] = auVar89[1];
          puVar13[4] = auVar106[1];
          puVar13[5] = auVar124[1];
          puVar13[6] = auVar89[2];
          puVar13[7] = auVar106[2];
          puVar13[8] = auVar124[2];
          puVar13[9] = auVar89[3];
          puVar13[10] = auVar106[3];
          puVar13[0xb] = auVar124[3];
          puVar13[0xc] = auVar89[4];
          puVar13[0xd] = auVar106[4];
          puVar13[0xe] = auVar124[4];
          puVar13[0xf] = auVar89[5];
          puVar13[0x10] = auVar106[5];
          puVar13[0x11] = auVar124[5];
          puVar13[0x12] = auVar89[6];
          puVar13[0x13] = auVar106[6];
          puVar13[0x14] = auVar124[6];
          puVar13[0x15] = auVar89[7];
          puVar13[0x16] = auVar106[7];
          puVar13[0x17] = auVar124[7];
          puVar13[0x18] = auVar54[0];
          puVar13[0x19] = auVar71[0];
          puVar13[0x1a] = auVar88[0];
          puVar13[0x1b] = auVar54[1];
          puVar13[0x1c] = auVar71[1];
          puVar13[0x1d] = auVar88[1];
          puVar13[0x1e] = auVar54[2];
          puVar13[0x1f] = auVar71[2];
          puVar13[0x20] = auVar88[2];
          puVar13[0x21] = auVar54[3];
          puVar13[0x22] = auVar71[3];
          puVar13[0x23] = auVar88[3];
          puVar13[0x24] = auVar54[4];
          puVar13[0x25] = auVar71[4];
          puVar13[0x26] = auVar88[4];
          puVar13[0x27] = auVar54[5];
          puVar13[0x28] = auVar71[5];
          puVar13[0x29] = auVar88[5];
          puVar13[0x2a] = auVar54[6];
          puVar13[0x2b] = auVar71[6];
          puVar13[0x2c] = auVar88[6];
          puVar13[0x2d] = auVar54[7];
          puVar13[0x2e] = auVar71[7];
          puVar13[0x2f] = auVar88[7];
          *puVar11 = auVar141[0];
          puVar11[1] = auVar142[0];
          puVar11[2] = auVar143[0];
          puVar11[3] = auVar141[1];
          puVar11[4] = auVar142[1];
          puVar11[5] = auVar143[1];
          puVar11[6] = auVar141[2];
          puVar11[7] = auVar142[2];
          puVar11[8] = auVar143[2];
          puVar11[9] = auVar141[3];
          puVar11[10] = auVar142[3];
          puVar11[0xb] = auVar143[3];
          puVar11[0xc] = auVar141[4];
          puVar11[0xd] = auVar142[4];
          puVar11[0xe] = auVar143[4];
          puVar11[0xf] = auVar141[5];
          puVar11[0x10] = auVar142[5];
          puVar11[0x11] = auVar143[5];
          puVar11[0x12] = auVar141[6];
          puVar11[0x13] = auVar142[6];
          puVar11[0x14] = auVar143[6];
          puVar11[0x15] = auVar141[7];
          puVar11[0x16] = auVar142[7];
          puVar11[0x17] = auVar143[7];
          puVar11[0x18] = auVar123[0];
          puVar11[0x19] = auVar140[0];
          puVar11[0x1a] = auVar37[0];
          puVar11[0x1b] = auVar123[1];
          puVar11[0x1c] = auVar140[1];
          puVar11[0x1d] = auVar37[1];
          puVar11[0x1e] = auVar123[2];
          puVar11[0x1f] = auVar140[2];
          puVar11[0x20] = auVar37[2];
          puVar11[0x21] = auVar123[3];
          puVar11[0x22] = auVar140[3];
          puVar11[0x23] = auVar37[3];
          puVar11[0x24] = auVar123[4];
          puVar11[0x25] = auVar140[4];
          puVar11[0x26] = auVar37[4];
          puVar11[0x27] = auVar123[5];
          puVar11[0x28] = auVar140[5];
          puVar11[0x29] = auVar37[5];
          puVar11[0x2a] = auVar123[6];
          puVar11[0x2b] = auVar140[6];
          puVar11[0x2c] = auVar37[6];
          puVar11[0x2d] = auVar123[7];
          puVar11[0x2e] = auVar140[7];
          puVar11[0x2f] = auVar37[7];
        } while (uVar21 * 0x30 - lVar25 != 0);
      }
      lVar25 = uVar21 * 0x30;
      lVar32 = (ulong)(param_3 >> 1) + uVar21 * -0x10;
      lVar31 = uVar27 * 3 + uVar21 * -0x30;
      if (uVar21 * 0x10 < (ulong)(param_3 >> 1)) {
        do {
          lVar31 = lVar31 + -3;
          puVar3 = (undefined2 *)(puVar15 + lVar25);
          uVar38 = *(undefined1 *)(puVar3 + 1);
          uVar6 = *puVar3;
          puVar4 = (undefined2 *)(puVar15 + lVar31);
          lVar32 = lVar32 + -1;
          uVar7 = *puVar4;
          lVar25 = lVar25 + 3;
          *(undefined1 *)(puVar3 + 1) = *(undefined1 *)(puVar4 + 1);
          *puVar3 = uVar7;
          *(undefined1 *)(puVar4 + 1) = uVar38;
          *puVar4 = uVar6;
        } while (lVar32 != 0);
      }
      lVar23 = lVar23 + 1;
      puVar24 = puVar24 + uVar34;
      puVar15 = puVar15 + iVar5;
      puVar16 = puVar16 + uVar34;
      if ((uint)lVar23 == param_4) {
        return;
      }
    } while( true );
  }
  if (1 < param_5) {
    return;
  }
  if ((param_7 != 0 || param_6 != 0) || param_5 != 0) {
    if (param_4 == 0) {
      return;
    }
    iVar5 = -iVar2;
    if (param_5 == 0) {
      iVar5 = iVar2;
    }
    uVar21 = (ulong)uVar1;
    lVar22 = (long)iVar5;
    puVar15 = param_2 + iVar2 * (param_4 - 1);
    if (param_5 != 1) {
      puVar15 = param_2;
    }
    lVar23 = uVar27 * 4;
    if ((ulong)(param_3 >> 4) == 0) {
      uVar26 = lVar23 - 4;
      uVar17 = uVar26 >> 2;
      uVar27 = uVar17 + 1;
      uVar34 = 0x20;
      if ((uVar27 & 0x1f) != 0) {
        uVar34 = uVar27 & 0x1f;
      }
      uVar36 = 8;
      if ((uVar27 & 7) != 0) {
        uVar36 = uVar27 & 7;
      }
      lVar31 = uVar27 - uVar34;
      puVar24 = param_1 + 0x40;
      lVar25 = 0;
      puVar16 = param_1;
      puVar13 = puVar15;
      do {
        if (param_3 != 0) {
          puVar11 = puVar16;
          puVar12 = puVar13;
          if (0x1f < uVar26) {
            if ((param_1 + lVar23 + -1 + lVar25 * uVar21 <= puVar15 + lVar25 * lVar22) ||
               (puVar15 + uVar17 + (uVar26 >> 1) + 3 + lVar25 * lVar22 <= param_1 + lVar25 * uVar21)
               ) {
              lVar32 = (uVar17 - uVar34) + 1;
              puVar11 = puVar24;
              if (uVar26 < 0x80) {
                lVar32 = 0;
              }
              else {
                do {
                  uVar53 = puVar11[-0x3f];
                  uVar70 = puVar11[-0x3e];
                  uVar38 = puVar11[-0x3c];
                  uVar55 = puVar11[-0x3b];
                  uVar72 = puVar11[-0x3a];
                  uVar39 = puVar11[-0x38];
                  uVar56 = puVar11[-0x37];
                  uVar73 = puVar11[-0x36];
                  uVar40 = puVar11[-0x34];
                  uVar57 = puVar11[-0x33];
                  uVar74 = puVar11[-0x32];
                  uVar41 = puVar11[-0x30];
                  uVar58 = puVar11[-0x2f];
                  uVar75 = puVar11[-0x2e];
                  uVar42 = puVar11[-0x2c];
                  uVar59 = puVar11[-0x2b];
                  uVar76 = puVar11[-0x2a];
                  uVar43 = puVar11[-0x28];
                  uVar60 = puVar11[-0x27];
                  uVar77 = puVar11[-0x26];
                  uVar44 = puVar11[-0x24];
                  uVar61 = puVar11[-0x23];
                  uVar78 = puVar11[-0x22];
                  uVar45 = puVar11[-0x20];
                  uVar62 = puVar11[-0x1f];
                  uVar79 = puVar11[-0x1e];
                  uVar46 = puVar11[-0x1c];
                  uVar63 = puVar11[-0x1b];
                  uVar80 = puVar11[-0x1a];
                  uVar47 = puVar11[-0x18];
                  uVar64 = puVar11[-0x17];
                  uVar81 = puVar11[-0x16];
                  uVar48 = puVar11[-0x14];
                  uVar65 = puVar11[-0x13];
                  uVar82 = puVar11[-0x12];
                  uVar49 = puVar11[-0x10];
                  uVar66 = puVar11[-0xf];
                  uVar83 = puVar11[-0xe];
                  uVar50 = puVar11[-0xc];
                  uVar67 = puVar11[-0xb];
                  uVar84 = puVar11[-10];
                  uVar51 = puVar11[-8];
                  uVar68 = puVar11[-7];
                  uVar85 = puVar11[-6];
                  uVar52 = puVar11[-4];
                  uVar69 = puVar11[-3];
                  uVar86 = puVar11[-2];
                  uVar87 = *puVar11;
                  uVar105 = puVar11[1];
                  uVar122 = puVar11[2];
                  uVar90 = puVar11[4];
                  uVar107 = puVar11[5];
                  uVar125 = puVar11[6];
                  uVar91 = puVar11[8];
                  uVar108 = puVar11[9];
                  uVar126 = puVar11[10];
                  uVar92 = puVar11[0xc];
                  uVar109 = puVar11[0xd];
                  uVar127 = puVar11[0xe];
                  uVar93 = puVar11[0x10];
                  uVar110 = puVar11[0x11];
                  uVar128 = puVar11[0x12];
                  uVar94 = puVar11[0x14];
                  uVar111 = puVar11[0x15];
                  uVar129 = puVar11[0x16];
                  uVar95 = puVar11[0x18];
                  uVar112 = puVar11[0x19];
                  uVar130 = puVar11[0x1a];
                  uVar96 = puVar11[0x1c];
                  uVar113 = puVar11[0x1d];
                  uVar131 = puVar11[0x1e];
                  uVar97 = puVar11[0x20];
                  uVar114 = puVar11[0x21];
                  uVar132 = puVar11[0x22];
                  uVar98 = puVar11[0x24];
                  uVar115 = puVar11[0x25];
                  uVar133 = puVar11[0x26];
                  uVar99 = puVar11[0x28];
                  uVar116 = puVar11[0x29];
                  uVar134 = puVar11[0x2a];
                  uVar100 = puVar11[0x2c];
                  uVar117 = puVar11[0x2d];
                  uVar135 = puVar11[0x2e];
                  uVar101 = puVar11[0x30];
                  uVar118 = puVar11[0x31];
                  uVar136 = puVar11[0x32];
                  uVar102 = puVar11[0x34];
                  uVar119 = puVar11[0x35];
                  uVar137 = puVar11[0x36];
                  uVar103 = puVar11[0x38];
                  uVar120 = puVar11[0x39];
                  uVar138 = puVar11[0x3a];
                  uVar104 = puVar11[0x3c];
                  uVar121 = puVar11[0x3d];
                  uVar139 = puVar11[0x3e];
                  lVar32 = lVar32 + -0x20;
                  *puVar12 = puVar11[-0x40];
                  puVar12[1] = uVar53;
                  puVar12[2] = uVar70;
                  puVar12[3] = uVar38;
                  puVar12[4] = uVar55;
                  puVar12[5] = uVar72;
                  puVar12[6] = uVar39;
                  puVar12[7] = uVar56;
                  puVar12[8] = uVar73;
                  puVar12[9] = uVar40;
                  puVar12[10] = uVar57;
                  puVar12[0xb] = uVar74;
                  puVar12[0xc] = uVar41;
                  puVar12[0xd] = uVar58;
                  puVar12[0xe] = uVar75;
                  puVar12[0xf] = uVar42;
                  puVar12[0x10] = uVar59;
                  puVar12[0x11] = uVar76;
                  puVar12[0x12] = uVar43;
                  puVar12[0x13] = uVar60;
                  puVar12[0x14] = uVar77;
                  puVar12[0x15] = uVar44;
                  puVar12[0x16] = uVar61;
                  puVar12[0x17] = uVar78;
                  puVar12[0x18] = uVar45;
                  puVar12[0x19] = uVar62;
                  puVar12[0x1a] = uVar79;
                  puVar12[0x1b] = uVar46;
                  puVar12[0x1c] = uVar63;
                  puVar12[0x1d] = uVar80;
                  puVar12[0x1e] = uVar47;
                  puVar12[0x1f] = uVar64;
                  puVar12[0x20] = uVar81;
                  puVar12[0x21] = uVar48;
                  puVar12[0x22] = uVar65;
                  puVar12[0x23] = uVar82;
                  puVar12[0x24] = uVar49;
                  puVar12[0x25] = uVar66;
                  puVar12[0x26] = uVar83;
                  puVar12[0x27] = uVar50;
                  puVar12[0x28] = uVar67;
                  puVar12[0x29] = uVar84;
                  puVar12[0x2a] = uVar51;
                  puVar12[0x2b] = uVar68;
                  puVar12[0x2c] = uVar85;
                  puVar12[0x2d] = uVar52;
                  puVar12[0x2e] = uVar69;
                  puVar12[0x2f] = uVar86;
                  puVar12[0x30] = uVar87;
                  puVar12[0x31] = uVar105;
                  puVar12[0x32] = uVar122;
                  puVar12[0x33] = uVar90;
                  puVar12[0x34] = uVar107;
                  puVar12[0x35] = uVar125;
                  puVar12[0x36] = uVar91;
                  puVar12[0x37] = uVar108;
                  puVar12[0x38] = uVar126;
                  puVar12[0x39] = uVar92;
                  puVar12[0x3a] = uVar109;
                  puVar12[0x3b] = uVar127;
                  puVar12[0x3c] = uVar93;
                  puVar12[0x3d] = uVar110;
                  puVar12[0x3e] = uVar128;
                  puVar12[0x3f] = uVar94;
                  puVar12[0x40] = uVar111;
                  puVar12[0x41] = uVar129;
                  puVar12[0x42] = uVar95;
                  puVar12[0x43] = uVar112;
                  puVar12[0x44] = uVar130;
                  puVar12[0x45] = uVar96;
                  puVar12[0x46] = uVar113;
                  puVar12[0x47] = uVar131;
                  puVar12[0x48] = uVar97;
                  puVar12[0x49] = uVar114;
                  puVar12[0x4a] = uVar132;
                  puVar12[0x4b] = uVar98;
                  puVar12[0x4c] = uVar115;
                  puVar12[0x4d] = uVar133;
                  puVar12[0x4e] = uVar99;
                  puVar12[0x4f] = uVar116;
                  puVar12[0x50] = uVar134;
                  puVar12[0x51] = uVar100;
                  puVar12[0x52] = uVar117;
                  puVar12[0x53] = uVar135;
                  puVar12[0x54] = uVar101;
                  puVar12[0x55] = uVar118;
                  puVar12[0x56] = uVar136;
                  puVar12[0x57] = uVar102;
                  puVar12[0x58] = uVar119;
                  puVar12[0x59] = uVar137;
                  puVar12[0x5a] = uVar103;
                  puVar12[0x5b] = uVar120;
                  puVar12[0x5c] = uVar138;
                  puVar12[0x5d] = uVar104;
                  puVar12[0x5e] = uVar121;
                  puVar12[0x5f] = uVar139;
                  puVar11 = puVar11 + 0x80;
                  puVar12 = puVar12 + 0x60;
                } while (lVar32 != 0);
                lVar32 = lVar31;
                if (uVar34 < 9) {
                  puVar12 = puVar13 + lVar31 * 3;
                  puVar11 = puVar16 + lVar31 * 4;
                  goto LAB_017afb38;
                }
              }
              puVar11 = puVar16 + (uVar27 - uVar36) * 4;
              puVar12 = puVar13 + (uVar27 - uVar36) * 3;
              lVar30 = lVar32 * 3;
              lVar35 = lVar32 << 2;
              lVar32 = (uVar36 - uVar27) + lVar32;
              do {
                puVar14 = puVar16 + lVar35;
                uVar45 = puVar14[1];
                uVar53 = puVar14[2];
                uVar38 = puVar14[4];
                uVar46 = puVar14[5];
                uVar55 = puVar14[6];
                uVar39 = puVar14[8];
                uVar47 = puVar14[9];
                uVar56 = puVar14[10];
                uVar40 = puVar14[0xc];
                uVar48 = puVar14[0xd];
                uVar57 = puVar14[0xe];
                uVar41 = puVar14[0x10];
                uVar49 = puVar14[0x11];
                uVar58 = puVar14[0x12];
                uVar42 = puVar14[0x14];
                uVar50 = puVar14[0x15];
                uVar59 = puVar14[0x16];
                uVar43 = puVar14[0x18];
                uVar51 = puVar14[0x19];
                uVar60 = puVar14[0x1a];
                uVar44 = puVar14[0x1c];
                uVar52 = puVar14[0x1d];
                uVar61 = puVar14[0x1e];
                puVar20 = puVar13 + lVar30;
                lVar30 = lVar30 + 0x18;
                lVar32 = lVar32 + 8;
                lVar35 = lVar35 + 0x20;
                *puVar20 = *puVar14;
                puVar20[1] = uVar45;
                puVar20[2] = uVar53;
                puVar20[3] = uVar38;
                puVar20[4] = uVar46;
                puVar20[5] = uVar55;
                puVar20[6] = uVar39;
                puVar20[7] = uVar47;
                puVar20[8] = uVar56;
                puVar20[9] = uVar40;
                puVar20[10] = uVar48;
                puVar20[0xb] = uVar57;
                puVar20[0xc] = uVar41;
                puVar20[0xd] = uVar49;
                puVar20[0xe] = uVar58;
                puVar20[0xf] = uVar42;
                puVar20[0x10] = uVar50;
                puVar20[0x11] = uVar59;
                puVar20[0x12] = uVar43;
                puVar20[0x13] = uVar51;
                puVar20[0x14] = uVar60;
                puVar20[0x15] = uVar44;
                puVar20[0x16] = uVar52;
                puVar20[0x17] = uVar61;
              } while (lVar32 != 0);
            }
          }
LAB_017afb38:
          do {
            *puVar12 = *puVar11;
            puVar12[1] = puVar11[1];
            puVar14 = puVar11 + 2;
            puVar11 = puVar11 + 4;
            puVar12[2] = *puVar14;
            puVar12 = puVar12 + 3;
          } while (puVar11 != puVar16 + lVar23);
        }
        lVar25 = lVar25 + 1;
        puVar16 = puVar16 + uVar21;
        puVar13 = puVar13 + lVar22;
        puVar24 = puVar24 + uVar21;
        if ((uint)lVar25 == param_4) {
          return;
        }
      } while( true );
    }
    lVar25 = 0;
    puVar24 = puVar15 + 0x30;
    puVar16 = param_1 + 0x80;
    puVar13 = param_1;
    do {
      uVar27 = 0;
      puVar11 = puVar13;
      puVar12 = puVar15;
      puVar14 = puVar16;
      puVar20 = puVar24;
      uVar34 = lVar23 - 0x44;
      do {
        uVar17 = uVar34;
        puVar29 = puVar20;
        puVar28 = puVar14;
        puVar19 = puVar12;
        puVar18 = puVar11;
        uVar53 = puVar18[1];
        uVar70 = puVar18[2];
        uVar38 = puVar18[4];
        uVar55 = puVar18[5];
        uVar72 = puVar18[6];
        uVar39 = puVar18[8];
        uVar56 = puVar18[9];
        uVar73 = puVar18[10];
        uVar40 = puVar18[0xc];
        uVar57 = puVar18[0xd];
        uVar74 = puVar18[0xe];
        uVar41 = puVar18[0x10];
        uVar58 = puVar18[0x11];
        uVar75 = puVar18[0x12];
        uVar42 = puVar18[0x14];
        uVar59 = puVar18[0x15];
        uVar76 = puVar18[0x16];
        uVar43 = puVar18[0x18];
        uVar60 = puVar18[0x19];
        uVar77 = puVar18[0x1a];
        uVar44 = puVar18[0x1c];
        uVar61 = puVar18[0x1d];
        uVar78 = puVar18[0x1e];
        uVar45 = puVar18[0x20];
        uVar62 = puVar18[0x21];
        uVar79 = puVar18[0x22];
        uVar46 = puVar18[0x24];
        uVar63 = puVar18[0x25];
        uVar80 = puVar18[0x26];
        uVar47 = puVar18[0x28];
        uVar64 = puVar18[0x29];
        uVar81 = puVar18[0x2a];
        uVar48 = puVar18[0x2c];
        uVar65 = puVar18[0x2d];
        uVar82 = puVar18[0x2e];
        uVar49 = puVar18[0x30];
        uVar66 = puVar18[0x31];
        uVar83 = puVar18[0x32];
        uVar50 = puVar18[0x34];
        uVar67 = puVar18[0x35];
        uVar84 = puVar18[0x36];
        uVar51 = puVar18[0x38];
        uVar68 = puVar18[0x39];
        uVar85 = puVar18[0x3a];
        uVar52 = puVar18[0x3c];
        uVar69 = puVar18[0x3d];
        uVar86 = puVar18[0x3e];
        puVar11 = puVar18 + 0x40;
        uVar27 = uVar27 + 1;
        *puVar19 = *puVar18;
        puVar19[1] = uVar53;
        puVar19[2] = uVar70;
        puVar19[3] = uVar38;
        puVar19[4] = uVar55;
        puVar19[5] = uVar72;
        puVar19[6] = uVar39;
        puVar19[7] = uVar56;
        puVar19[8] = uVar73;
        puVar19[9] = uVar40;
        puVar19[10] = uVar57;
        puVar19[0xb] = uVar74;
        puVar19[0xc] = uVar41;
        puVar19[0xd] = uVar58;
        puVar19[0xe] = uVar75;
        puVar19[0xf] = uVar42;
        puVar19[0x10] = uVar59;
        puVar19[0x11] = uVar76;
        puVar19[0x12] = uVar43;
        puVar19[0x13] = uVar60;
        puVar19[0x14] = uVar77;
        puVar19[0x15] = uVar44;
        puVar19[0x16] = uVar61;
        puVar19[0x17] = uVar78;
        puVar19[0x18] = uVar45;
        puVar19[0x19] = uVar62;
        puVar19[0x1a] = uVar79;
        puVar19[0x1b] = uVar46;
        puVar19[0x1c] = uVar63;
        puVar19[0x1d] = uVar80;
        puVar19[0x1e] = uVar47;
        puVar19[0x1f] = uVar64;
        puVar19[0x20] = uVar81;
        puVar19[0x21] = uVar48;
        puVar19[0x22] = uVar65;
        puVar19[0x23] = uVar82;
        puVar19[0x24] = uVar49;
        puVar19[0x25] = uVar66;
        puVar19[0x26] = uVar83;
        puVar19[0x27] = uVar50;
        puVar19[0x28] = uVar67;
        puVar19[0x29] = uVar84;
        puVar19[0x2a] = uVar51;
        puVar19[0x2b] = uVar68;
        puVar19[0x2c] = uVar85;
        puVar19[0x2d] = uVar52;
        puVar19[0x2e] = uVar69;
        puVar19[0x2f] = uVar86;
        puVar12 = puVar19 + 0x30;
        puVar14 = puVar28 + 0x40;
        puVar20 = puVar29 + 0x30;
        uVar34 = uVar17 - 0x40;
      } while (uVar27 != param_3 >> 4);
      if (puVar11 != puVar13 + lVar23) {
        puVar33 = param_1 + ((lVar23 + -4 + lVar25 * uVar21) - (long)puVar11);
        puVar14 = puVar11;
        puVar20 = puVar12;
        if (((undefined1 *)0x1f < puVar33) &&
           ((uVar27 = (ulong)puVar33 >> 2,
            puVar18 + ((ulong)puVar33 & 0xfffffffffffffffc) + 0x43 <= puVar12 ||
            (puVar19 + uVar27 * 3 + 0x33 <= puVar11)))) {
          if (puVar33 < (undefined1 *)0x80) {
            lVar31 = 0;
          }
          else {
            uVar34 = uVar27 + 1;
            uVar26 = 0x20;
            if ((uVar34 & 0x1f) != 0) {
              uVar26 = uVar34 & 0x1f;
            }
            lVar31 = uVar34 - uVar26;
            uVar34 = (uVar17 >> 2) + 1;
            do {
              uVar105 = puVar28[-0x3f];
              uVar122 = puVar28[-0x3e];
              uVar90 = puVar28[-0x3c];
              uVar107 = puVar28[-0x3b];
              uVar125 = puVar28[-0x3a];
              uVar91 = puVar28[-0x38];
              uVar108 = puVar28[-0x37];
              uVar126 = puVar28[-0x36];
              uVar92 = puVar28[-0x34];
              uVar109 = puVar28[-0x33];
              uVar127 = puVar28[-0x32];
              uVar93 = puVar28[-0x30];
              uVar110 = puVar28[-0x2f];
              uVar128 = puVar28[-0x2e];
              uVar94 = puVar28[-0x2c];
              uVar111 = puVar28[-0x2b];
              uVar129 = puVar28[-0x2a];
              uVar95 = puVar28[-0x28];
              uVar112 = puVar28[-0x27];
              uVar130 = puVar28[-0x26];
              uVar96 = puVar28[-0x24];
              uVar113 = puVar28[-0x23];
              uVar131 = puVar28[-0x22];
              uVar97 = puVar28[-0x20];
              uVar114 = puVar28[-0x1f];
              uVar132 = puVar28[-0x1e];
              uVar98 = puVar28[-0x1c];
              uVar115 = puVar28[-0x1b];
              uVar133 = puVar28[-0x1a];
              uVar99 = puVar28[-0x18];
              uVar116 = puVar28[-0x17];
              uVar134 = puVar28[-0x16];
              uVar100 = puVar28[-0x14];
              uVar117 = puVar28[-0x13];
              uVar135 = puVar28[-0x12];
              uVar101 = puVar28[-0x10];
              uVar118 = puVar28[-0xf];
              uVar136 = puVar28[-0xe];
              uVar102 = puVar28[-0xc];
              uVar119 = puVar28[-0xb];
              uVar137 = puVar28[-10];
              uVar103 = puVar28[-8];
              uVar120 = puVar28[-7];
              uVar138 = puVar28[-6];
              uVar104 = puVar28[-4];
              uVar121 = puVar28[-3];
              uVar139 = puVar28[-2];
              uVar38 = *puVar28;
              uVar55 = puVar28[1];
              uVar72 = puVar28[2];
              uVar39 = puVar28[4];
              uVar56 = puVar28[5];
              uVar73 = puVar28[6];
              uVar40 = puVar28[8];
              uVar57 = puVar28[9];
              uVar74 = puVar28[10];
              uVar41 = puVar28[0xc];
              uVar58 = puVar28[0xd];
              uVar75 = puVar28[0xe];
              uVar42 = puVar28[0x10];
              uVar59 = puVar28[0x11];
              uVar76 = puVar28[0x12];
              uVar43 = puVar28[0x14];
              uVar60 = puVar28[0x15];
              uVar77 = puVar28[0x16];
              uVar44 = puVar28[0x18];
              uVar61 = puVar28[0x19];
              uVar78 = puVar28[0x1a];
              uVar45 = puVar28[0x1c];
              uVar62 = puVar28[0x1d];
              uVar79 = puVar28[0x1e];
              uVar46 = puVar28[0x20];
              uVar63 = puVar28[0x21];
              uVar80 = puVar28[0x22];
              uVar47 = puVar28[0x24];
              uVar64 = puVar28[0x25];
              uVar81 = puVar28[0x26];
              uVar48 = puVar28[0x28];
              uVar65 = puVar28[0x29];
              uVar82 = puVar28[0x2a];
              uVar49 = puVar28[0x2c];
              uVar66 = puVar28[0x2d];
              uVar83 = puVar28[0x2e];
              uVar50 = puVar28[0x30];
              uVar67 = puVar28[0x31];
              uVar84 = puVar28[0x32];
              uVar51 = puVar28[0x34];
              uVar68 = puVar28[0x35];
              uVar85 = puVar28[0x36];
              uVar52 = puVar28[0x38];
              uVar69 = puVar28[0x39];
              uVar86 = puVar28[0x3a];
              uVar53 = puVar28[0x3c];
              uVar70 = puVar28[0x3d];
              uVar87 = puVar28[0x3e];
              uVar34 = uVar34 - 0x20;
              *puVar29 = puVar28[-0x40];
              puVar29[1] = uVar105;
              puVar29[2] = uVar122;
              puVar29[3] = uVar90;
              puVar29[4] = uVar107;
              puVar29[5] = uVar125;
              puVar29[6] = uVar91;
              puVar29[7] = uVar108;
              puVar29[8] = uVar126;
              puVar29[9] = uVar92;
              puVar29[10] = uVar109;
              puVar29[0xb] = uVar127;
              puVar29[0xc] = uVar93;
              puVar29[0xd] = uVar110;
              puVar29[0xe] = uVar128;
              puVar29[0xf] = uVar94;
              puVar29[0x10] = uVar111;
              puVar29[0x11] = uVar129;
              puVar29[0x12] = uVar95;
              puVar29[0x13] = uVar112;
              puVar29[0x14] = uVar130;
              puVar29[0x15] = uVar96;
              puVar29[0x16] = uVar113;
              puVar29[0x17] = uVar131;
              puVar29[0x18] = uVar97;
              puVar29[0x19] = uVar114;
              puVar29[0x1a] = uVar132;
              puVar29[0x1b] = uVar98;
              puVar29[0x1c] = uVar115;
              puVar29[0x1d] = uVar133;
              puVar29[0x1e] = uVar99;
              puVar29[0x1f] = uVar116;
              puVar29[0x20] = uVar134;
              puVar29[0x21] = uVar100;
              puVar29[0x22] = uVar117;
              puVar29[0x23] = uVar135;
              puVar29[0x24] = uVar101;
              puVar29[0x25] = uVar118;
              puVar29[0x26] = uVar136;
              puVar29[0x27] = uVar102;
              puVar29[0x28] = uVar119;
              puVar29[0x29] = uVar137;
              puVar29[0x2a] = uVar103;
              puVar29[0x2b] = uVar120;
              puVar29[0x2c] = uVar138;
              puVar29[0x2d] = uVar104;
              puVar29[0x2e] = uVar121;
              puVar29[0x2f] = uVar139;
              puVar29[0x30] = uVar38;
              puVar29[0x31] = uVar55;
              puVar29[0x32] = uVar72;
              puVar29[0x33] = uVar39;
              puVar29[0x34] = uVar56;
              puVar29[0x35] = uVar73;
              puVar29[0x36] = uVar40;
              puVar29[0x37] = uVar57;
              puVar29[0x38] = uVar74;
              puVar29[0x39] = uVar41;
              puVar29[0x3a] = uVar58;
              puVar29[0x3b] = uVar75;
              puVar29[0x3c] = uVar42;
              puVar29[0x3d] = uVar59;
              puVar29[0x3e] = uVar76;
              puVar29[0x3f] = uVar43;
              puVar29[0x40] = uVar60;
              puVar29[0x41] = uVar77;
              puVar29[0x42] = uVar44;
              puVar29[0x43] = uVar61;
              puVar29[0x44] = uVar78;
              puVar29[0x45] = uVar45;
              puVar29[0x46] = uVar62;
              puVar29[0x47] = uVar79;
              puVar29[0x48] = uVar46;
              puVar29[0x49] = uVar63;
              puVar29[0x4a] = uVar80;
              puVar29[0x4b] = uVar47;
              puVar29[0x4c] = uVar64;
              puVar29[0x4d] = uVar81;
              puVar29[0x4e] = uVar48;
              puVar29[0x4f] = uVar65;
              puVar29[0x50] = uVar82;
              puVar29[0x51] = uVar49;
              puVar29[0x52] = uVar66;
              puVar29[0x53] = uVar83;
              puVar29[0x54] = uVar50;
              puVar29[0x55] = uVar67;
              puVar29[0x56] = uVar84;
              puVar29[0x57] = uVar51;
              puVar29[0x58] = uVar68;
              puVar29[0x59] = uVar85;
              puVar29[0x5a] = uVar52;
              puVar29[0x5b] = uVar69;
              puVar29[0x5c] = uVar86;
              puVar29[0x5d] = uVar53;
              puVar29[0x5e] = uVar70;
              puVar29[0x5f] = uVar87;
              puVar28 = puVar28 + 0x80;
              puVar29 = puVar29 + 0x60;
            } while (uVar26 != uVar34);
            if (uVar26 < 9) {
              puVar20 = puVar12 + lVar31 * 3;
              puVar14 = puVar11 + lVar31 * 4;
              goto LAB_017af644;
            }
          }
          uVar27 = uVar27 + 1;
          uVar34 = 8;
          if ((uVar27 & 7) != 0) {
            uVar34 = uVar27 & 7;
          }
          lVar32 = lVar31 * 3;
          lVar30 = lVar31 << 2;
          puVar14 = puVar11 + (uVar27 - uVar34) * 4;
          puVar20 = puVar12 + (uVar27 - uVar34) * 3;
          lVar31 = (uVar17 >> 2 ^ 0xffffffffffffffff) + uVar34 + lVar31;
          do {
            puVar28 = puVar11 + lVar30;
            uVar45 = puVar28[1];
            uVar53 = puVar28[2];
            uVar38 = puVar28[4];
            uVar46 = puVar28[5];
            uVar55 = puVar28[6];
            uVar39 = puVar28[8];
            uVar47 = puVar28[9];
            uVar56 = puVar28[10];
            uVar40 = puVar28[0xc];
            uVar48 = puVar28[0xd];
            uVar57 = puVar28[0xe];
            uVar41 = puVar28[0x10];
            uVar49 = puVar28[0x11];
            uVar58 = puVar28[0x12];
            uVar42 = puVar28[0x14];
            uVar50 = puVar28[0x15];
            uVar59 = puVar28[0x16];
            uVar43 = puVar28[0x18];
            uVar51 = puVar28[0x19];
            uVar60 = puVar28[0x1a];
            uVar44 = puVar28[0x1c];
            uVar52 = puVar28[0x1d];
            uVar61 = puVar28[0x1e];
            puVar29 = puVar12 + lVar32;
            lVar32 = lVar32 + 0x18;
            lVar31 = lVar31 + 8;
            lVar30 = lVar30 + 0x20;
            *puVar29 = *puVar28;
            puVar29[1] = uVar45;
            puVar29[2] = uVar53;
            puVar29[3] = uVar38;
            puVar29[4] = uVar46;
            puVar29[5] = uVar55;
            puVar29[6] = uVar39;
            puVar29[7] = uVar47;
            puVar29[8] = uVar56;
            puVar29[9] = uVar40;
            puVar29[10] = uVar48;
            puVar29[0xb] = uVar57;
            puVar29[0xc] = uVar41;
            puVar29[0xd] = uVar49;
            puVar29[0xe] = uVar58;
            puVar29[0xf] = uVar42;
            puVar29[0x10] = uVar50;
            puVar29[0x11] = uVar59;
            puVar29[0x12] = uVar43;
            puVar29[0x13] = uVar51;
            puVar29[0x14] = uVar60;
            puVar29[0x15] = uVar44;
            puVar29[0x16] = uVar52;
            puVar29[0x17] = uVar61;
          } while (lVar31 != 0);
        }
LAB_017af644:
        do {
          *puVar20 = *puVar14;
          puVar20[1] = puVar14[1];
          puVar11 = puVar14 + 2;
          puVar14 = puVar14 + 4;
          puVar20[2] = *puVar11;
          puVar20 = puVar20 + 3;
        } while (puVar14 != puVar13 + lVar23);
      }
      lVar25 = lVar25 + 1;
      puVar13 = puVar13 + uVar21;
      puVar15 = puVar15 + lVar22;
      puVar24 = puVar24 + lVar22;
      puVar16 = puVar16 + uVar21;
      if ((uint)lVar25 == param_4) {
        return;
      }
    } while( true );
  }
  lVar22 = (ulong)(param_4 * param_3) * 4;
  puVar15 = param_1;
  for (uVar27 = (ulong)(param_4 * param_3 >> 4); uVar27 != 0; uVar27 = uVar27 - 1) {
    uVar38 = *puVar15;
    uVar55 = puVar15[1];
    uVar72 = puVar15[2];
    uVar39 = puVar15[4];
    uVar56 = puVar15[5];
    uVar73 = puVar15[6];
    uVar40 = puVar15[8];
    uVar57 = puVar15[9];
    uVar74 = puVar15[10];
    uVar41 = puVar15[0xc];
    uVar58 = puVar15[0xd];
    uVar75 = puVar15[0xe];
    uVar42 = puVar15[0x10];
    uVar59 = puVar15[0x11];
    uVar76 = puVar15[0x12];
    uVar43 = puVar15[0x14];
    uVar60 = puVar15[0x15];
    uVar77 = puVar15[0x16];
    uVar44 = puVar15[0x18];
    uVar61 = puVar15[0x19];
    uVar78 = puVar15[0x1a];
    uVar45 = puVar15[0x1c];
    uVar62 = puVar15[0x1d];
    uVar79 = puVar15[0x1e];
    uVar46 = puVar15[0x20];
    uVar63 = puVar15[0x21];
    uVar80 = puVar15[0x22];
    uVar47 = puVar15[0x24];
    uVar64 = puVar15[0x25];
    uVar81 = puVar15[0x26];
    uVar48 = puVar15[0x28];
    uVar65 = puVar15[0x29];
    uVar82 = puVar15[0x2a];
    uVar49 = puVar15[0x2c];
    uVar66 = puVar15[0x2d];
    uVar83 = puVar15[0x2e];
    uVar50 = puVar15[0x30];
    uVar67 = puVar15[0x31];
    uVar84 = puVar15[0x32];
    uVar51 = puVar15[0x34];
    uVar68 = puVar15[0x35];
    uVar85 = puVar15[0x36];
    uVar52 = puVar15[0x38];
    uVar69 = puVar15[0x39];
    uVar86 = puVar15[0x3a];
    uVar53 = puVar15[0x3c];
    uVar70 = puVar15[0x3d];
    uVar87 = puVar15[0x3e];
    puVar15 = puVar15 + 0x40;
    *param_2 = uVar38;
    param_2[1] = uVar55;
    param_2[2] = uVar72;
    param_2[3] = uVar39;
    param_2[4] = uVar56;
    param_2[5] = uVar73;
    param_2[6] = uVar40;
    param_2[7] = uVar57;
    param_2[8] = uVar74;
    param_2[9] = uVar41;
    param_2[10] = uVar58;
    param_2[0xb] = uVar75;
    param_2[0xc] = uVar42;
    param_2[0xd] = uVar59;
    param_2[0xe] = uVar76;
    param_2[0xf] = uVar43;
    param_2[0x10] = uVar60;
    param_2[0x11] = uVar77;
    param_2[0x12] = uVar44;
    param_2[0x13] = uVar61;
    param_2[0x14] = uVar78;
    param_2[0x15] = uVar45;
    param_2[0x16] = uVar62;
    param_2[0x17] = uVar79;
    param_2[0x18] = uVar46;
    param_2[0x19] = uVar63;
    param_2[0x1a] = uVar80;
    param_2[0x1b] = uVar47;
    param_2[0x1c] = uVar64;
    param_2[0x1d] = uVar81;
    param_2[0x1e] = uVar48;
    param_2[0x1f] = uVar65;
    param_2[0x20] = uVar82;
    param_2[0x21] = uVar49;
    param_2[0x22] = uVar66;
    param_2[0x23] = uVar83;
    param_2[0x24] = uVar50;
    param_2[0x25] = uVar67;
    param_2[0x26] = uVar84;
    param_2[0x27] = uVar51;
    param_2[0x28] = uVar68;
    param_2[0x29] = uVar85;
    param_2[0x2a] = uVar52;
    param_2[0x2b] = uVar69;
    param_2[0x2c] = uVar86;
    param_2[0x2d] = uVar53;
    param_2[0x2e] = uVar70;
    param_2[0x2f] = uVar87;
    param_2 = param_2 + 0x30;
  }
  if (puVar15 == param_1 + lVar22) {
    return;
  }
  lVar23 = lVar22 - (long)puVar15;
  puVar24 = param_1 + lVar23 + -4;
  if (((undefined1 *)0x1f < puVar24) &&
     ((uVar27 = (ulong)puVar24 >> 2, puVar15 + ((ulong)puVar24 | 3) <= param_2 ||
      (param_2 + uVar27 * 3 + 3 <= puVar15)))) {
    if (puVar24 < (undefined1 *)0x80) {
      lVar31 = 0;
    }
    else {
      uVar21 = uVar27 + 1;
      uVar34 = 0x20;
      if ((uVar21 & 0x1f) != 0) {
        uVar34 = uVar21 & 0x1f;
      }
      puVar24 = puVar15 + 0x40;
      lVar31 = uVar21 - uVar34;
      lVar25 = ~uVar27 + uVar34;
      puVar16 = param_2;
      do {
        uVar53 = puVar24[-0x3f];
        uVar70 = puVar24[-0x3e];
        uVar38 = puVar24[-0x3c];
        uVar55 = puVar24[-0x3b];
        uVar72 = puVar24[-0x3a];
        uVar39 = puVar24[-0x38];
        uVar56 = puVar24[-0x37];
        uVar73 = puVar24[-0x36];
        uVar40 = puVar24[-0x34];
        uVar57 = puVar24[-0x33];
        uVar74 = puVar24[-0x32];
        uVar41 = puVar24[-0x30];
        uVar58 = puVar24[-0x2f];
        uVar75 = puVar24[-0x2e];
        uVar42 = puVar24[-0x2c];
        uVar59 = puVar24[-0x2b];
        uVar76 = puVar24[-0x2a];
        uVar43 = puVar24[-0x28];
        uVar60 = puVar24[-0x27];
        uVar77 = puVar24[-0x26];
        uVar44 = puVar24[-0x24];
        uVar61 = puVar24[-0x23];
        uVar78 = puVar24[-0x22];
        uVar45 = puVar24[-0x20];
        uVar62 = puVar24[-0x1f];
        uVar79 = puVar24[-0x1e];
        uVar46 = puVar24[-0x1c];
        uVar63 = puVar24[-0x1b];
        uVar80 = puVar24[-0x1a];
        uVar47 = puVar24[-0x18];
        uVar64 = puVar24[-0x17];
        uVar81 = puVar24[-0x16];
        uVar48 = puVar24[-0x14];
        uVar65 = puVar24[-0x13];
        uVar82 = puVar24[-0x12];
        uVar49 = puVar24[-0x10];
        uVar66 = puVar24[-0xf];
        uVar83 = puVar24[-0xe];
        uVar50 = puVar24[-0xc];
        uVar67 = puVar24[-0xb];
        uVar84 = puVar24[-10];
        uVar51 = puVar24[-8];
        uVar68 = puVar24[-7];
        uVar85 = puVar24[-6];
        uVar52 = puVar24[-4];
        uVar69 = puVar24[-3];
        uVar86 = puVar24[-2];
        uVar87 = *puVar24;
        uVar105 = puVar24[1];
        uVar122 = puVar24[2];
        uVar90 = puVar24[4];
        uVar107 = puVar24[5];
        uVar125 = puVar24[6];
        uVar91 = puVar24[8];
        uVar108 = puVar24[9];
        uVar126 = puVar24[10];
        uVar92 = puVar24[0xc];
        uVar109 = puVar24[0xd];
        uVar127 = puVar24[0xe];
        uVar93 = puVar24[0x10];
        uVar110 = puVar24[0x11];
        uVar128 = puVar24[0x12];
        uVar94 = puVar24[0x14];
        uVar111 = puVar24[0x15];
        uVar129 = puVar24[0x16];
        uVar95 = puVar24[0x18];
        uVar112 = puVar24[0x19];
        uVar130 = puVar24[0x1a];
        uVar96 = puVar24[0x1c];
        uVar113 = puVar24[0x1d];
        uVar131 = puVar24[0x1e];
        uVar97 = puVar24[0x20];
        uVar114 = puVar24[0x21];
        uVar132 = puVar24[0x22];
        uVar98 = puVar24[0x24];
        uVar115 = puVar24[0x25];
        uVar133 = puVar24[0x26];
        uVar99 = puVar24[0x28];
        uVar116 = puVar24[0x29];
        uVar134 = puVar24[0x2a];
        uVar100 = puVar24[0x2c];
        uVar117 = puVar24[0x2d];
        uVar135 = puVar24[0x2e];
        uVar101 = puVar24[0x30];
        uVar118 = puVar24[0x31];
        uVar136 = puVar24[0x32];
        uVar102 = puVar24[0x34];
        uVar119 = puVar24[0x35];
        uVar137 = puVar24[0x36];
        uVar103 = puVar24[0x38];
        uVar120 = puVar24[0x39];
        uVar138 = puVar24[0x3a];
        uVar104 = puVar24[0x3c];
        uVar121 = puVar24[0x3d];
        uVar139 = puVar24[0x3e];
        lVar25 = lVar25 + 0x20;
        *puVar16 = puVar24[-0x40];
        puVar16[1] = uVar53;
        puVar16[2] = uVar70;
        puVar16[3] = uVar38;
        puVar16[4] = uVar55;
        puVar16[5] = uVar72;
        puVar16[6] = uVar39;
        puVar16[7] = uVar56;
        puVar16[8] = uVar73;
        puVar16[9] = uVar40;
        puVar16[10] = uVar57;
        puVar16[0xb] = uVar74;
        puVar16[0xc] = uVar41;
        puVar16[0xd] = uVar58;
        puVar16[0xe] = uVar75;
        puVar16[0xf] = uVar42;
        puVar16[0x10] = uVar59;
        puVar16[0x11] = uVar76;
        puVar16[0x12] = uVar43;
        puVar16[0x13] = uVar60;
        puVar16[0x14] = uVar77;
        puVar16[0x15] = uVar44;
        puVar16[0x16] = uVar61;
        puVar16[0x17] = uVar78;
        puVar16[0x18] = uVar45;
        puVar16[0x19] = uVar62;
        puVar16[0x1a] = uVar79;
        puVar16[0x1b] = uVar46;
        puVar16[0x1c] = uVar63;
        puVar16[0x1d] = uVar80;
        puVar16[0x1e] = uVar47;
        puVar16[0x1f] = uVar64;
        puVar16[0x20] = uVar81;
        puVar16[0x21] = uVar48;
        puVar16[0x22] = uVar65;
        puVar16[0x23] = uVar82;
        puVar16[0x24] = uVar49;
        puVar16[0x25] = uVar66;
        puVar16[0x26] = uVar83;
        puVar16[0x27] = uVar50;
        puVar16[0x28] = uVar67;
        puVar16[0x29] = uVar84;
        puVar16[0x2a] = uVar51;
        puVar16[0x2b] = uVar68;
        puVar16[0x2c] = uVar85;
        puVar16[0x2d] = uVar52;
        puVar16[0x2e] = uVar69;
        puVar16[0x2f] = uVar86;
        puVar16[0x30] = uVar87;
        puVar16[0x31] = uVar105;
        puVar16[0x32] = uVar122;
        puVar16[0x33] = uVar90;
        puVar16[0x34] = uVar107;
        puVar16[0x35] = uVar125;
        puVar16[0x36] = uVar91;
        puVar16[0x37] = uVar108;
        puVar16[0x38] = uVar126;
        puVar16[0x39] = uVar92;
        puVar16[0x3a] = uVar109;
        puVar16[0x3b] = uVar127;
        puVar16[0x3c] = uVar93;
        puVar16[0x3d] = uVar110;
        puVar16[0x3e] = uVar128;
        puVar16[0x3f] = uVar94;
        puVar16[0x40] = uVar111;
        puVar16[0x41] = uVar129;
        puVar16[0x42] = uVar95;
        puVar16[0x43] = uVar112;
        puVar16[0x44] = uVar130;
        puVar16[0x45] = uVar96;
        puVar16[0x46] = uVar113;
        puVar16[0x47] = uVar131;
        puVar16[0x48] = uVar97;
        puVar16[0x49] = uVar114;
        puVar16[0x4a] = uVar132;
        puVar16[0x4b] = uVar98;
        puVar16[0x4c] = uVar115;
        puVar16[0x4d] = uVar133;
        puVar16[0x4e] = uVar99;
        puVar16[0x4f] = uVar116;
        puVar16[0x50] = uVar134;
        puVar16[0x51] = uVar100;
        puVar16[0x52] = uVar117;
        puVar16[0x53] = uVar135;
        puVar16[0x54] = uVar101;
        puVar16[0x55] = uVar118;
        puVar16[0x56] = uVar136;
        puVar16[0x57] = uVar102;
        puVar16[0x58] = uVar119;
        puVar16[0x59] = uVar137;
        puVar16[0x5a] = uVar103;
        puVar16[0x5b] = uVar120;
        puVar16[0x5c] = uVar138;
        puVar16[0x5d] = uVar104;
        puVar16[0x5e] = uVar121;
        puVar16[0x5f] = uVar139;
        puVar24 = puVar24 + 0x80;
        puVar16 = puVar16 + 0x60;
      } while (lVar25 != 0);
      if (uVar34 < 9) {
        param_2 = param_2 + lVar31 * 3;
        puVar15 = puVar15 + lVar31 * 4;
        goto LAB_017afc28;
      }
    }
    uVar21 = ((ulong)(param_1 + lVar23 + -4) >> 2) + 1;
    uVar34 = 8;
    if ((uVar21 & 7) != 0) {
      uVar34 = uVar21 & 7;
    }
    puVar24 = param_2 + lVar31 * 3;
    puVar16 = puVar15 + lVar31 * 4;
    puVar15 = puVar15 + (uVar21 - uVar34) * 4;
    param_2 = param_2 + (uVar21 - uVar34) * 3;
    lVar23 = ~uVar27 + uVar34 + lVar31;
    do {
      uVar38 = *puVar16;
      uVar46 = puVar16[1];
      uVar55 = puVar16[2];
      uVar39 = puVar16[4];
      uVar47 = puVar16[5];
      uVar56 = puVar16[6];
      uVar40 = puVar16[8];
      uVar48 = puVar16[9];
      uVar57 = puVar16[10];
      uVar41 = puVar16[0xc];
      uVar49 = puVar16[0xd];
      uVar58 = puVar16[0xe];
      uVar42 = puVar16[0x10];
      uVar50 = puVar16[0x11];
      uVar59 = puVar16[0x12];
      uVar43 = puVar16[0x14];
      uVar51 = puVar16[0x15];
      uVar60 = puVar16[0x16];
      uVar44 = puVar16[0x18];
      uVar52 = puVar16[0x19];
      uVar61 = puVar16[0x1a];
      uVar45 = puVar16[0x1c];
      uVar53 = puVar16[0x1d];
      uVar62 = puVar16[0x1e];
      puVar16 = puVar16 + 0x20;
      lVar23 = lVar23 + 8;
      *puVar24 = uVar38;
      puVar24[1] = uVar46;
      puVar24[2] = uVar55;
      puVar24[3] = uVar39;
      puVar24[4] = uVar47;
      puVar24[5] = uVar56;
      puVar24[6] = uVar40;
      puVar24[7] = uVar48;
      puVar24[8] = uVar57;
      puVar24[9] = uVar41;
      puVar24[10] = uVar49;
      puVar24[0xb] = uVar58;
      puVar24[0xc] = uVar42;
      puVar24[0xd] = uVar50;
      puVar24[0xe] = uVar59;
      puVar24[0xf] = uVar43;
      puVar24[0x10] = uVar51;
      puVar24[0x11] = uVar60;
      puVar24[0x12] = uVar44;
      puVar24[0x13] = uVar52;
      puVar24[0x14] = uVar61;
      puVar24[0x15] = uVar45;
      puVar24[0x16] = uVar53;
      puVar24[0x17] = uVar62;
      puVar24 = puVar24 + 0x18;
    } while (lVar23 != 0);
  }
LAB_017afc28:
  do {
    *param_2 = *puVar15;
    param_2[1] = puVar15[1];
    puVar24 = puVar15 + 2;
    puVar15 = puVar15 + 4;
    param_2[2] = *puVar24;
    param_2 = param_2 + 3;
  } while (puVar15 != param_1 + lVar22);
  return;
}


// ==== 017afc70  FUN_017afc70  size=352

void FUN_017afc70(undefined1 *param_1,undefined1 *param_2,ulong param_3)

{
  ulong uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  ulong uVar4;
  long lVar5;
  undefined1 *puVar6;
  long lVar7;
  ulong uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 uVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  undefined1 uVar63;
  undefined1 uVar64;
  undefined1 uVar65;
  undefined1 uVar66;
  undefined1 uVar67;
  undefined1 uVar68;
  undefined1 uVar69;
  undefined1 uVar70;
  undefined1 uVar71;
  undefined1 uVar72;
  undefined1 uVar73;
  undefined1 uVar74;
  undefined1 uVar75;
  undefined1 uVar76;
  undefined1 uVar77;
  undefined1 uVar78;
  undefined1 uVar79;
  undefined1 uVar80;
  undefined1 uVar81;
  undefined1 uVar82;
  undefined1 uVar83;
  undefined1 uVar84;
  undefined1 uVar85;
  undefined1 uVar86;
  undefined1 uVar87;
  undefined1 uVar88;
  undefined1 uVar89;
  undefined1 uVar90;
  undefined1 uVar91;
  undefined1 uVar92;
  undefined1 uVar93;
  undefined1 uVar94;
  undefined1 uVar95;
  undefined1 uVar96;
  undefined1 uVar97;
  undefined1 uVar98;
  undefined1 uVar99;
  undefined1 uVar100;
  undefined1 uVar101;
  undefined1 uVar102;
  undefined1 uVar103;
  
  puVar2 = param_1;
  for (uVar4 = param_3 >> 4; uVar4 != 0; uVar4 = uVar4 - 1) {
    uVar9 = *puVar2;
    uVar25 = puVar2[1];
    uVar41 = puVar2[2];
    uVar10 = puVar2[4];
    uVar26 = puVar2[5];
    uVar42 = puVar2[6];
    uVar11 = puVar2[8];
    uVar27 = puVar2[9];
    uVar43 = puVar2[10];
    uVar12 = puVar2[0xc];
    uVar28 = puVar2[0xd];
    uVar44 = puVar2[0xe];
    uVar13 = puVar2[0x10];
    uVar29 = puVar2[0x11];
    uVar45 = puVar2[0x12];
    uVar14 = puVar2[0x14];
    uVar30 = puVar2[0x15];
    uVar46 = puVar2[0x16];
    uVar15 = puVar2[0x18];
    uVar31 = puVar2[0x19];
    uVar47 = puVar2[0x1a];
    uVar16 = puVar2[0x1c];
    uVar32 = puVar2[0x1d];
    uVar48 = puVar2[0x1e];
    uVar17 = puVar2[0x20];
    uVar33 = puVar2[0x21];
    uVar49 = puVar2[0x22];
    uVar18 = puVar2[0x24];
    uVar34 = puVar2[0x25];
    uVar50 = puVar2[0x26];
    uVar19 = puVar2[0x28];
    uVar35 = puVar2[0x29];
    uVar51 = puVar2[0x2a];
    uVar20 = puVar2[0x2c];
    uVar36 = puVar2[0x2d];
    uVar52 = puVar2[0x2e];
    uVar21 = puVar2[0x30];
    uVar37 = puVar2[0x31];
    uVar53 = puVar2[0x32];
    uVar22 = puVar2[0x34];
    uVar38 = puVar2[0x35];
    uVar54 = puVar2[0x36];
    uVar23 = puVar2[0x38];
    uVar39 = puVar2[0x39];
    uVar55 = puVar2[0x3a];
    uVar24 = puVar2[0x3c];
    uVar40 = puVar2[0x3d];
    uVar56 = puVar2[0x3e];
    puVar2 = puVar2 + 0x40;
    *param_2 = uVar9;
    param_2[1] = uVar25;
    param_2[2] = uVar41;
    param_2[3] = uVar10;
    param_2[4] = uVar26;
    param_2[5] = uVar42;
    param_2[6] = uVar11;
    param_2[7] = uVar27;
    param_2[8] = uVar43;
    param_2[9] = uVar12;
    param_2[10] = uVar28;
    param_2[0xb] = uVar44;
    param_2[0xc] = uVar13;
    param_2[0xd] = uVar29;
    param_2[0xe] = uVar45;
    param_2[0xf] = uVar14;
    param_2[0x10] = uVar30;
    param_2[0x11] = uVar46;
    param_2[0x12] = uVar15;
    param_2[0x13] = uVar31;
    param_2[0x14] = uVar47;
    param_2[0x15] = uVar16;
    param_2[0x16] = uVar32;
    param_2[0x17] = uVar48;
    param_2[0x18] = uVar17;
    param_2[0x19] = uVar33;
    param_2[0x1a] = uVar49;
    param_2[0x1b] = uVar18;
    param_2[0x1c] = uVar34;
    param_2[0x1d] = uVar50;
    param_2[0x1e] = uVar19;
    param_2[0x1f] = uVar35;
    param_2[0x20] = uVar51;
    param_2[0x21] = uVar20;
    param_2[0x22] = uVar36;
    param_2[0x23] = uVar52;
    param_2[0x24] = uVar21;
    param_2[0x25] = uVar37;
    param_2[0x26] = uVar53;
    param_2[0x27] = uVar22;
    param_2[0x28] = uVar38;
    param_2[0x29] = uVar54;
    param_2[0x2a] = uVar23;
    param_2[0x2b] = uVar39;
    param_2[0x2c] = uVar55;
    param_2[0x2d] = uVar24;
    param_2[0x2e] = uVar40;
    param_2[0x2f] = uVar56;
    param_2 = param_2 + 0x30;
  }
  if (puVar2 == param_1 + param_3 * 4) {
    return;
  }
  lVar5 = param_3 * 4 - (long)puVar2;
  puVar6 = param_1 + lVar5 + -4;
  if (((undefined1 *)0x1f < puVar6) &&
     ((uVar4 = (ulong)puVar6 >> 2, puVar2 + ((ulong)puVar6 | 3) <= param_2 ||
      (param_2 + uVar4 * 3 + 3 <= puVar2)))) {
    if (puVar6 < (undefined1 *)0x80) {
      lVar7 = 0;
    }
    else {
      uVar8 = uVar4 + 1;
      uVar1 = 0x20;
      if ((uVar8 & 0x1f) != 0) {
        uVar1 = uVar8 & 0x1f;
      }
      lVar7 = uVar8 - uVar1;
      puVar6 = puVar2 + 0x40;
      puVar3 = param_2;
      do {
        uVar72 = puVar6[-0x3f];
        uVar88 = puVar6[-0x3e];
        uVar57 = puVar6[-0x3c];
        uVar73 = puVar6[-0x3b];
        uVar89 = puVar6[-0x3a];
        uVar58 = puVar6[-0x38];
        uVar74 = puVar6[-0x37];
        uVar90 = puVar6[-0x36];
        uVar59 = puVar6[-0x34];
        uVar75 = puVar6[-0x33];
        uVar91 = puVar6[-0x32];
        uVar60 = puVar6[-0x30];
        uVar76 = puVar6[-0x2f];
        uVar92 = puVar6[-0x2e];
        uVar61 = puVar6[-0x2c];
        uVar77 = puVar6[-0x2b];
        uVar93 = puVar6[-0x2a];
        uVar62 = puVar6[-0x28];
        uVar78 = puVar6[-0x27];
        uVar94 = puVar6[-0x26];
        uVar63 = puVar6[-0x24];
        uVar79 = puVar6[-0x23];
        uVar95 = puVar6[-0x22];
        uVar64 = puVar6[-0x20];
        uVar80 = puVar6[-0x1f];
        uVar96 = puVar6[-0x1e];
        uVar65 = puVar6[-0x1c];
        uVar81 = puVar6[-0x1b];
        uVar97 = puVar6[-0x1a];
        uVar66 = puVar6[-0x18];
        uVar82 = puVar6[-0x17];
        uVar98 = puVar6[-0x16];
        uVar67 = puVar6[-0x14];
        uVar83 = puVar6[-0x13];
        uVar99 = puVar6[-0x12];
        uVar68 = puVar6[-0x10];
        uVar84 = puVar6[-0xf];
        uVar100 = puVar6[-0xe];
        uVar69 = puVar6[-0xc];
        uVar85 = puVar6[-0xb];
        uVar101 = puVar6[-10];
        uVar70 = puVar6[-8];
        uVar86 = puVar6[-7];
        uVar102 = puVar6[-6];
        uVar71 = puVar6[-4];
        uVar87 = puVar6[-3];
        uVar103 = puVar6[-2];
        uVar9 = *puVar6;
        uVar25 = puVar6[1];
        uVar41 = puVar6[2];
        uVar10 = puVar6[4];
        uVar26 = puVar6[5];
        uVar42 = puVar6[6];
        uVar11 = puVar6[8];
        uVar27 = puVar6[9];
        uVar43 = puVar6[10];
        uVar12 = puVar6[0xc];
        uVar28 = puVar6[0xd];
        uVar44 = puVar6[0xe];
        uVar13 = puVar6[0x10];
        uVar29 = puVar6[0x11];
        uVar45 = puVar6[0x12];
        uVar14 = puVar6[0x14];
        uVar30 = puVar6[0x15];
        uVar46 = puVar6[0x16];
        uVar15 = puVar6[0x18];
        uVar31 = puVar6[0x19];
        uVar47 = puVar6[0x1a];
        uVar16 = puVar6[0x1c];
        uVar32 = puVar6[0x1d];
        uVar48 = puVar6[0x1e];
        uVar17 = puVar6[0x20];
        uVar33 = puVar6[0x21];
        uVar49 = puVar6[0x22];
        uVar18 = puVar6[0x24];
        uVar34 = puVar6[0x25];
        uVar50 = puVar6[0x26];
        uVar19 = puVar6[0x28];
        uVar35 = puVar6[0x29];
        uVar51 = puVar6[0x2a];
        uVar20 = puVar6[0x2c];
        uVar36 = puVar6[0x2d];
        uVar52 = puVar6[0x2e];
        uVar21 = puVar6[0x30];
        uVar37 = puVar6[0x31];
        uVar53 = puVar6[0x32];
        uVar22 = puVar6[0x34];
        uVar38 = puVar6[0x35];
        uVar54 = puVar6[0x36];
        uVar23 = puVar6[0x38];
        uVar39 = puVar6[0x39];
        uVar55 = puVar6[0x3a];
        uVar24 = puVar6[0x3c];
        uVar40 = puVar6[0x3d];
        uVar56 = puVar6[0x3e];
        uVar8 = uVar8 - 0x20;
        *puVar3 = puVar6[-0x40];
        puVar3[1] = uVar72;
        puVar3[2] = uVar88;
        puVar3[3] = uVar57;
        puVar3[4] = uVar73;
        puVar3[5] = uVar89;
        puVar3[6] = uVar58;
        puVar3[7] = uVar74;
        puVar3[8] = uVar90;
        puVar3[9] = uVar59;
        puVar3[10] = uVar75;
        puVar3[0xb] = uVar91;
        puVar3[0xc] = uVar60;
        puVar3[0xd] = uVar76;
        puVar3[0xe] = uVar92;
        puVar3[0xf] = uVar61;
        puVar3[0x10] = uVar77;
        puVar3[0x11] = uVar93;
        puVar3[0x12] = uVar62;
        puVar3[0x13] = uVar78;
        puVar3[0x14] = uVar94;
        puVar3[0x15] = uVar63;
        puVar3[0x16] = uVar79;
        puVar3[0x17] = uVar95;
        puVar3[0x18] = uVar64;
        puVar3[0x19] = uVar80;
        puVar3[0x1a] = uVar96;
        puVar3[0x1b] = uVar65;
        puVar3[0x1c] = uVar81;
        puVar3[0x1d] = uVar97;
        puVar3[0x1e] = uVar66;
        puVar3[0x1f] = uVar82;
        puVar3[0x20] = uVar98;
        puVar3[0x21] = uVar67;
        puVar3[0x22] = uVar83;
        puVar3[0x23] = uVar99;
        puVar3[0x24] = uVar68;
        puVar3[0x25] = uVar84;
        puVar3[0x26] = uVar100;
        puVar3[0x27] = uVar69;
        puVar3[0x28] = uVar85;
        puVar3[0x29] = uVar101;
        puVar3[0x2a] = uVar70;
        puVar3[0x2b] = uVar86;
        puVar3[0x2c] = uVar102;
        puVar3[0x2d] = uVar71;
        puVar3[0x2e] = uVar87;
        puVar3[0x2f] = uVar103;
        puVar3[0x30] = uVar9;
        puVar3[0x31] = uVar25;
        puVar3[0x32] = uVar41;
        puVar3[0x33] = uVar10;
        puVar3[0x34] = uVar26;
        puVar3[0x35] = uVar42;
        puVar3[0x36] = uVar11;
        puVar3[0x37] = uVar27;
        puVar3[0x38] = uVar43;
        puVar3[0x39] = uVar12;
        puVar3[0x3a] = uVar28;
        puVar3[0x3b] = uVar44;
        puVar3[0x3c] = uVar13;
        puVar3[0x3d] = uVar29;
        puVar3[0x3e] = uVar45;
        puVar3[0x3f] = uVar14;
        puVar3[0x40] = uVar30;
        puVar3[0x41] = uVar46;
        puVar3[0x42] = uVar15;
        puVar3[0x43] = uVar31;
        puVar3[0x44] = uVar47;
        puVar3[0x45] = uVar16;
        puVar3[0x46] = uVar32;
        puVar3[0x47] = uVar48;
        puVar3[0x48] = uVar17;
        puVar3[0x49] = uVar33;
        puVar3[0x4a] = uVar49;
        puVar3[0x4b] = uVar18;
        puVar3[0x4c] = uVar34;
        puVar3[0x4d] = uVar50;
        puVar3[0x4e] = uVar19;
        puVar3[0x4f] = uVar35;
        puVar3[0x50] = uVar51;
        puVar3[0x51] = uVar20;
        puVar3[0x52] = uVar36;
        puVar3[0x53] = uVar52;
        puVar3[0x54] = uVar21;
        puVar3[0x55] = uVar37;
        puVar3[0x56] = uVar53;
        puVar3[0x57] = uVar22;
        puVar3[0x58] = uVar38;
        puVar3[0x59] = uVar54;
        puVar3[0x5a] = uVar23;
        puVar3[0x5b] = uVar39;
        puVar3[0x5c] = uVar55;
        puVar3[0x5d] = uVar24;
        puVar3[0x5e] = uVar40;
        puVar3[0x5f] = uVar56;
        puVar6 = puVar6 + 0x80;
        puVar3 = puVar3 + 0x60;
      } while (uVar1 != uVar8);
      if (uVar1 < 9) {
        param_2 = param_2 + lVar7 * 3;
        puVar2 = puVar2 + lVar7 * 4;
        goto LAB_017afda4;
      }
    }
    uVar8 = ((ulong)(param_1 + lVar5 + -4) >> 2) + 1;
    uVar1 = 8;
    if ((uVar8 & 7) != 0) {
      uVar1 = uVar8 & 7;
    }
    puVar6 = param_2 + lVar7 * 3;
    puVar3 = puVar2 + lVar7 * 4;
    puVar2 = puVar2 + (uVar8 - uVar1) * 4;
    param_2 = param_2 + (uVar8 - uVar1) * 3;
    lVar5 = ~uVar4 + uVar1 + lVar7;
    do {
      uVar9 = *puVar3;
      uVar17 = puVar3[1];
      uVar25 = puVar3[2];
      uVar10 = puVar3[4];
      uVar18 = puVar3[5];
      uVar26 = puVar3[6];
      uVar11 = puVar3[8];
      uVar19 = puVar3[9];
      uVar27 = puVar3[10];
      uVar12 = puVar3[0xc];
      uVar20 = puVar3[0xd];
      uVar28 = puVar3[0xe];
      uVar13 = puVar3[0x10];
      uVar21 = puVar3[0x11];
      uVar29 = puVar3[0x12];
      uVar14 = puVar3[0x14];
      uVar22 = puVar3[0x15];
      uVar30 = puVar3[0x16];
      uVar15 = puVar3[0x18];
      uVar23 = puVar3[0x19];
      uVar31 = puVar3[0x1a];
      uVar16 = puVar3[0x1c];
      uVar24 = puVar3[0x1d];
      uVar32 = puVar3[0x1e];
      puVar3 = puVar3 + 0x20;
      lVar5 = lVar5 + 8;
      *puVar6 = uVar9;
      puVar6[1] = uVar17;
      puVar6[2] = uVar25;
      puVar6[3] = uVar10;
      puVar6[4] = uVar18;
      puVar6[5] = uVar26;
      puVar6[6] = uVar11;
      puVar6[7] = uVar19;
      puVar6[8] = uVar27;
      puVar6[9] = uVar12;
      puVar6[10] = uVar20;
      puVar6[0xb] = uVar28;
      puVar6[0xc] = uVar13;
      puVar6[0xd] = uVar21;
      puVar6[0xe] = uVar29;
      puVar6[0xf] = uVar14;
      puVar6[0x10] = uVar22;
      puVar6[0x11] = uVar30;
      puVar6[0x12] = uVar15;
      puVar6[0x13] = uVar23;
      puVar6[0x14] = uVar31;
      puVar6[0x15] = uVar16;
      puVar6[0x16] = uVar24;
      puVar6[0x17] = uVar32;
      puVar6 = puVar6 + 0x18;
    } while (lVar5 != 0);
  }
LAB_017afda4:
  do {
    *param_2 = *puVar2;
    param_2[1] = puVar2[1];
    puVar6 = puVar2 + 2;
    puVar2 = puVar2 + 4;
    param_2[2] = *puVar6;
    param_2 = param_2 + 3;
  } while (puVar2 != param_1 + param_3 * 4);
  return;
}


// ==== 017afdd0  FUN_017afdd0  size=72

void FUN_017afdd0(long param_1,long param_2,ulong param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  long lVar3;
  undefined2 *puVar4;
  
  if ((param_3 & 0x3fffffffffffffff) != 0) {
    lVar3 = param_3 << 3;
    puVar4 = (undefined2 *)(param_1 + 4);
    do {
      puVar2 = (undefined2 *)(param_2 + -8 + lVar3);
      lVar3 = lVar3 + -8;
      puVar2[3] = puVar4[1];
      puVar2[2] = *puVar4;
      puVar2[1] = puVar4[-1];
      puVar1 = puVar4 + -2;
      puVar4 = puVar4 + 4;
      *puVar2 = *puVar1;
    } while (lVar3 != 0);
  }
  return;
}


// ==== 017afe18  FUN_017afe18  size=108

void FUN_017afe18(undefined1 (*param_1) [16],long param_2,ulong param_3)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined1 (*pauVar3) [16];
  undefined1 *puVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  uVar5 = param_3 >> 4;
  puVar1 = (undefined8 *)(param_2 + param_3 * 2);
  pauVar3 = param_1;
  while (uVar5 != 0) {
    uVar5 = uVar5 - 1;
    auVar6 = NEON_rev64(pauVar3[1],2);
    auVar7 = NEON_rev64(*pauVar3,2);
    auVar8 = NEON_ext(auVar6,auVar6,8,1);
    auVar9 = NEON_ext(auVar7,auVar7,8,1);
    puVar1[-3] = auVar6._0_8_;
    puVar1[-4] = auVar8._0_8_;
    puVar1[-1] = auVar7._0_8_;
    puVar1[-2] = auVar9._0_8_;
    puVar1 = puVar1 + -4;
    pauVar3 = pauVar3 + 2;
  }
  if (pauVar3 != (undefined1 (*) [16])(*param_1 + param_3 * 2)) {
    puVar4 = (undefined1 *)((long)puVar1 + -1);
    do {
      *puVar4 = (*pauVar3)[1];
      puVar2 = *pauVar3;
      puVar4[-1] = (*pauVar3)[0];
      puVar4 = puVar4 + -2;
      pauVar3 = (undefined1 (*) [16])(puVar2 + 2);
    } while ((undefined1 (*) [16])(*param_1 + param_3 * 2) != (undefined1 (*) [16])(puVar2 + 2));
  }
  return;
}


// ==== 017b62e0  FUN_017b62e0  size=160

void FUN_017b62e0(long param_1,long param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6,code *param_7,uint param_8,int param_9)

{
  uint uVar1;
  uint uVar2;
  
  if (param_8 < param_9 + param_8) {
    uVar1 = param_8 * param_6;
    uVar2 = param_8 * param_5;
    do {
      (*param_7)(param_1 + (ulong)uVar2,param_2 + (ulong)uVar1 * 2,param_3,param_4,param_8,param_5,
                 param_6);
      param_8 = param_8 + 1;
      uVar1 = uVar1 + param_6;
      param_9 = param_9 + -1;
      uVar2 = uVar2 + param_5;
    } while (param_9 != 0);
  }
  return;
}


// ==== 017bfa1c  FUN_017bfa1c  size=424

void FUN_017bfa1c(long param_1,undefined8 *param_2,uint param_3,undefined8 param_4,uint *param_5,
                 undefined1 (*param_6) [16])

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  if (param_3 != 0) {
    uVar2 = 0;
    do {
      uVar1 = uVar2 + 8;
      if (param_3 < uVar2 + 8) {
        uVar2 = uVar2 - (param_3 - 8);
        param_2 = (undefined8 *)((long)param_2 - (ulong)uVar2);
        param_5 = param_5 + -(ulong)uVar2;
        param_6 = (undefined1 (*) [16])((long)param_6 - (ulong)(uVar2 * 2));
        uVar1 = param_3;
      }
      uVar2 = uVar1;
      auVar4 = *param_6;
      auVar7 = NEON_ext(auVar4,auVar4,8,1);
      auVar4 = NEON_umull(CONCAT17(((undefined1 *)(param_1 + (ulong)param_5[3]))[1],
                                   CONCAT16(*(undefined1 *)(param_1 + (ulong)param_5[3]),
                                            CONCAT15(((undefined1 *)(param_1 + (ulong)param_5[2]))
                                                     [1],CONCAT14(*(undefined1 *)
                                                                   (param_1 + (ulong)param_5[2]),
                                                                  CONCAT13(((undefined1 *)
                                                                           (param_1 +
                                                                           (ulong)param_5[1]))[1],
                                                                           CONCAT12(*(undefined1 *)
                                                                                     (param_1 +
                                                                                     (ulong)param_5[
                                                  1]),*(undefined2 *)(param_1 + (ulong)*param_5)))))
                                           )),auVar4._0_8_,1);
      auVar7 = NEON_umull(CONCAT17(((undefined1 *)(param_1 + (ulong)param_5[7]))[1],
                                   CONCAT16(*(undefined1 *)(param_1 + (ulong)param_5[7]),
                                            CONCAT15(((undefined1 *)(param_1 + (ulong)param_5[6]))
                                                     [1],CONCAT14(*(undefined1 *)
                                                                   (param_1 + (ulong)param_5[6]),
                                                                  CONCAT13(((undefined1 *)
                                                                           (param_1 +
                                                                           (ulong)param_5[5]))[1],
                                                                           CONCAT12(*(undefined1 *)
                                                                                     (param_1 +
                                                                                     (ulong)param_5[
                                                  5]),*(undefined2 *)(param_1 + (ulong)param_5[4])))
                                                  )))),auVar7._0_8_,1);
      auVar5 = NEON_ext(auVar4,auVar4,8,1);
      auVar6 = NEON_ext(auVar7,auVar7,8,1);
      uVar3 = CONCAT26(auVar5._4_2_ + auVar5._6_2_,
                       CONCAT24(auVar5._0_2_ + auVar5._2_2_,
                                CONCAT22(auVar4._4_2_ + auVar4._6_2_,auVar4._0_2_ + auVar4._2_2_)));
      auVar4._10_2_ = auVar7._4_2_ + auVar7._6_2_;
      auVar4._8_2_ = auVar7._0_2_ + auVar7._2_2_;
      auVar4._12_2_ = auVar6._0_2_ + auVar6._2_2_;
      auVar4._14_2_ = auVar6._4_2_ + auVar6._6_2_;
      auVar4._0_8_ = uVar3;
      uVar3 = NEON_rshrn(uVar3,auVar4,7,2);
      *param_2 = uVar3;
      param_5 = param_5 + 8;
      param_2 = param_2 + 1;
      param_6 = param_6 + 1;
    } while (uVar2 < param_3);
  }
  return;
}


// ==== 017bfbc4  FUN_017bfbc4  size=304

void FUN_017bfbc4(long param_1,undefined8 *param_2,uint param_3,undefined8 param_4,uint *param_5,
                 undefined1 (*param_6) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint3 uVar3;
  uint3 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  
  uVar8 = DAT_00419080;
  uVar7 = DAT_00418ae0;
  uVar6 = DAT_00418698;
  uVar5 = DAT_004180a8;
  if (param_3 != 0) {
    uVar10 = 0;
    do {
      uVar9 = uVar10 + 8;
      if (param_3 < uVar10 + 8) {
        uVar10 = uVar10 - (param_3 - 8);
        param_5 = param_5 + -(ulong)uVar10;
        param_2 = (undefined8 *)((long)param_2 - (ulong)(uVar10 * 4));
        param_6 = (undefined1 (*) [16])((long)param_6 - (ulong)(uVar10 * 2));
        uVar9 = param_3;
      }
      uVar10 = uVar9;
      auVar11 = *param_6;
      uVar25 = auVar11._0_8_;
      uVar13 = *(undefined8 *)(param_1 + (ulong)*param_5);
      uVar19 = *(undefined8 *)(param_1 + (ulong)param_5[1]);
      uVar20 = *(undefined8 *)(param_1 + (ulong)param_5[2]);
      uVar23 = *(undefined8 *)(param_1 + (ulong)param_5[3]);
      auVar14._8_8_ = uVar25;
      auVar14._0_8_ = uVar25;
      uVar27 = a64_TBL(ZEXT816(0),auVar14,uVar5);
      auVar21._8_8_ = uVar25;
      auVar21._0_8_ = uVar25;
      uVar26 = a64_TBL(ZEXT816(0),auVar21,uVar8);
      auVar1._8_8_ = uVar25;
      auVar1._0_8_ = uVar25;
      uVar24 = a64_TBL(ZEXT816(0),auVar1,uVar7);
      auVar2._8_8_ = uVar25;
      auVar2._0_8_ = uVar25;
      uVar25 = a64_TBL(ZEXT816(0),auVar2,uVar6);
      auVar14 = NEON_umull(CONCAT44((int)((ulong)uVar19 >> 0x20),(int)((ulong)uVar13 >> 0x20)),
                           uVar27,1);
      auVar21 = NEON_umull(CONCAT44((int)((ulong)uVar23 >> 0x20),(int)((ulong)uVar20 >> 0x20)),
                           uVar25,1);
      uVar3 = CONCAT12((char)((ulong)uVar26 >> 8),(short)uVar26) & 0xff00ff;
      auVar15._0_8_ =
           CONCAT26(auVar14._6_2_ +
                    (ushort)(byte)((ulong)uVar13 >> 0x18) * (ushort)(byte)((ulong)uVar26 >> 0x18),
                    CONCAT24(auVar14._4_2_ +
                             (ushort)(byte)((ulong)uVar13 >> 0x10) *
                             (ushort)(byte)((ulong)uVar26 >> 0x10),
                             CONCAT22(auVar14._2_2_ +
                                      (ushort)(byte)((ulong)uVar13 >> 8) *
                                      (ushort)(byte)(uVar3 >> 0x10),
                                      auVar14._0_2_ + (ushort)(byte)uVar13 * (short)uVar3)));
      auVar15._8_2_ = auVar14._8_2_ + (ushort)(byte)uVar19 * (ushort)(byte)((ulong)uVar26 >> 0x20);
      auVar15._10_2_ =
           auVar14._10_2_ +
           (ushort)(byte)((ulong)uVar19 >> 8) * (ushort)(byte)((ulong)uVar26 >> 0x28);
      auVar15._12_2_ =
           auVar14._12_2_ +
           (ushort)(byte)((ulong)uVar19 >> 0x10) * (ushort)(byte)((ulong)uVar26 >> 0x30);
      auVar15._14_2_ =
           auVar14._14_2_ +
           (ushort)(byte)((ulong)uVar19 >> 0x18) * (ushort)(byte)((ulong)uVar26 >> 0x38);
      uVar3 = CONCAT12((char)((ulong)uVar20 >> 8),(short)uVar20) & 0xff00ff;
      uVar4 = CONCAT12((char)((ulong)uVar24 >> 8),(short)uVar24) & 0xff00ff;
      auVar22._0_2_ = auVar21._0_2_ + (short)uVar3 * (short)uVar4;
      auVar22._2_2_ = auVar21._2_2_ + (ushort)(byte)(uVar3 >> 0x10) * (ushort)(byte)(uVar4 >> 0x10);
      auVar22._4_2_ =
           auVar21._4_2_ +
           (ushort)(byte)((ulong)uVar20 >> 0x10) * (ushort)(byte)((ulong)uVar24 >> 0x10);
      auVar22._6_2_ =
           auVar21._6_2_ +
           (ushort)(byte)((ulong)uVar20 >> 0x18) * (ushort)(byte)((ulong)uVar24 >> 0x18);
      auVar22._8_2_ = auVar21._8_2_ + (ushort)(byte)uVar23 * (ushort)(byte)((ulong)uVar24 >> 0x20);
      auVar22._10_2_ =
           auVar21._10_2_ +
           (ushort)(byte)((ulong)uVar23 >> 8) * (ushort)(byte)((ulong)uVar24 >> 0x28);
      auVar22._12_2_ =
           auVar21._12_2_ +
           (ushort)(byte)((ulong)uVar23 >> 0x10) * (ushort)(byte)((ulong)uVar24 >> 0x30);
      auVar22._14_2_ =
           auVar21._14_2_ +
           (ushort)(byte)((ulong)uVar23 >> 0x18) * (ushort)(byte)((ulong)uVar24 >> 0x38);
      auVar16._8_8_ = auVar15._8_8_;
      auVar16._0_8_ = NEON_rshrn(auVar15._0_8_,auVar15,7,2);
      auVar14 = NEON_rshrn2(auVar16,auVar22,7,2);
      param_2[1] = auVar14._8_8_;
      *param_2 = auVar14._0_8_;
      auVar14 = NEON_ext(auVar11,auVar11,8,1);
      auVar11._0_8_ = auVar14._0_8_;
      auVar11._8_8_ = auVar11._0_8_;
      uVar24 = a64_TBL(ZEXT816(0),auVar11,uVar5);
      uVar13 = *(undefined8 *)(param_1 + (ulong)param_5[4]);
      uVar19 = *(undefined8 *)(param_1 + (ulong)param_5[5]);
      uVar23 = a64_TBL(ZEXT816(0),auVar11,uVar8);
      uVar26 = a64_TBL(ZEXT816(0),auVar11,uVar7);
      uVar20 = *(undefined8 *)(param_1 + (ulong)param_5[6]);
      uVar27 = *(undefined8 *)(param_1 + (ulong)param_5[7]);
      uVar25 = a64_TBL(ZEXT816(0),auVar11,uVar6);
      auVar21 = NEON_umull(CONCAT44((int)((ulong)uVar19 >> 0x20),(int)((ulong)uVar13 >> 0x20)),
                           uVar24,1);
      auVar14 = NEON_umull(CONCAT44((int)((ulong)uVar27 >> 0x20),(int)((ulong)uVar20 >> 0x20)),
                           uVar25,1);
      uVar3 = CONCAT12((char)((ulong)uVar23 >> 8),(short)uVar23) & 0xff00ff;
      auVar17._0_8_ =
           CONCAT26(auVar21._6_2_ +
                    (ushort)(byte)((ulong)uVar13 >> 0x18) * (ushort)(byte)((ulong)uVar23 >> 0x18),
                    CONCAT24(auVar21._4_2_ +
                             (ushort)(byte)((ulong)uVar13 >> 0x10) *
                             (ushort)(byte)((ulong)uVar23 >> 0x10),
                             CONCAT22(auVar21._2_2_ +
                                      (ushort)(byte)((ulong)uVar13 >> 8) *
                                      (ushort)(byte)(uVar3 >> 0x10),
                                      auVar21._0_2_ + (ushort)(byte)uVar13 * (short)uVar3)));
      auVar17._8_2_ = auVar21._8_2_ + (ushort)(byte)uVar19 * (ushort)(byte)((ulong)uVar23 >> 0x20);
      auVar17._10_2_ =
           auVar21._10_2_ +
           (ushort)(byte)((ulong)uVar19 >> 8) * (ushort)(byte)((ulong)uVar23 >> 0x28);
      auVar17._12_2_ =
           auVar21._12_2_ +
           (ushort)(byte)((ulong)uVar19 >> 0x10) * (ushort)(byte)((ulong)uVar23 >> 0x30);
      auVar17._14_2_ =
           auVar21._14_2_ +
           (ushort)(byte)((ulong)uVar19 >> 0x18) * (ushort)(byte)((ulong)uVar23 >> 0x38);
      uVar3 = CONCAT12((char)((ulong)uVar20 >> 8),(short)uVar20) & 0xff00ff;
      uVar4 = CONCAT12((char)((ulong)uVar26 >> 8),(short)uVar26) & 0xff00ff;
      auVar12._0_2_ = auVar14._0_2_ + (short)uVar3 * (short)uVar4;
      auVar12._2_2_ = auVar14._2_2_ + (ushort)(byte)(uVar3 >> 0x10) * (ushort)(byte)(uVar4 >> 0x10);
      auVar12._4_2_ =
           auVar14._4_2_ +
           (ushort)(byte)((ulong)uVar20 >> 0x10) * (ushort)(byte)((ulong)uVar26 >> 0x10);
      auVar12._6_2_ =
           auVar14._6_2_ +
           (ushort)(byte)((ulong)uVar20 >> 0x18) * (ushort)(byte)((ulong)uVar26 >> 0x18);
      auVar12._8_2_ = auVar14._8_2_ + (ushort)(byte)uVar27 * (ushort)(byte)((ulong)uVar26 >> 0x20);
      auVar12._10_2_ =
           auVar14._10_2_ +
           (ushort)(byte)((ulong)uVar27 >> 8) * (ushort)(byte)((ulong)uVar26 >> 0x28);
      auVar12._12_2_ =
           auVar14._12_2_ +
           (ushort)(byte)((ulong)uVar27 >> 0x10) * (ushort)(byte)((ulong)uVar26 >> 0x30);
      auVar12._14_2_ =
           auVar14._14_2_ +
           (ushort)(byte)((ulong)uVar27 >> 0x18) * (ushort)(byte)((ulong)uVar26 >> 0x38);
      auVar18._8_8_ = auVar17._8_8_;
      auVar18._0_8_ = NEON_rshrn(auVar17._0_8_,auVar17,7,2);
      auVar14 = NEON_rshrn2(auVar18,auVar12,7,2);
      param_2[3] = auVar14._8_8_;
      param_2[2] = auVar14._0_8_;
      param_2 = param_2 + 4;
      param_5 = param_5 + 8;
      param_6 = param_6 + 1;
    } while (uVar10 < param_3);
  }
  return;
}


// ==== 017c5fa4  FUN_017c5fa4  size=384

void FUN_017c5fa4(long param_1,uint param_2,uint param_3,float *param_4,float *param_5,long param_6,
                 uint param_7,undefined8 param_8,int param_9,int param_10,uint param_11,int param_12
                 )

{
  float *pfVar1;
  uint uVar2;
  float *pfVar3;
  ulong uVar4;
  bool bVar5;
  ulong uVar6;
  uint uVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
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
  float fVar22;
  float fVar23;
  float local_4;
  
  local_4 = 0.0;
  if (param_11 < param_12 + param_11) {
    pfVar3 = &local_4;
    if (param_5 != (float *)0x0) {
      pfVar3 = param_5;
    }
    if (param_7 != 0) {
      uVar6 = (ulong)param_11;
      do {
        fVar12 = param_4[6];
        fVar13 = param_4[7];
        fVar11 = param_4[2];
        fVar14 = param_4[3];
        fVar16 = param_4[4];
        fVar19 = param_4[5];
        fVar18 = (float)(uVar6 & 0xffffffff);
        fVar21 = param_4[8];
        fVar15 = *param_4;
        fVar17 = param_4[1];
        uVar7 = 0;
        pfVar8 = (float *)(param_6 + (ulong)((param_10 + param_7) * (int)uVar6) * 4);
        do {
          while( true ) {
            fVar22 = (float)uVar7;
            fVar23 = 1.0 / (fVar11 + fVar22 * (fVar19 + fVar18 * fVar21));
            fVar20 = (fVar17 + fVar22 * (fVar16 + fVar18 * fVar13)) * fVar23;
            if ((((fVar20 < (float)param_3) && (0.0 <= fVar20)) &&
                (fVar23 = (fVar15 + fVar22 * (fVar14 + fVar18 * fVar12)) * fVar23, 0.0 <= fVar23))
               && (fVar23 < (float)param_2)) break;
            *pfVar8 = *pfVar3;
            uVar7 = uVar7 + 1;
            pfVar8 = pfVar8 + 1;
            if (param_7 == uVar7) goto LAB_017c5ffc;
          }
          uVar10 = (uint)fVar20;
          uVar9 = (uint)fVar23;
          uVar2 = param_9 + param_2;
          if (param_3 <= uVar10 + 1) {
            uVar2 = 0;
          }
          bVar5 = uVar9 + 1 < param_2;
          pfVar1 = (float *)(param_1 + (ulong)((param_9 + param_2) * uVar10) * 4 + (ulong)uVar9 * 4)
          ;
          fVar23 = fVar23 - (float)uVar9;
          fVar20 = fVar20 - (float)uVar10;
          uVar4 = (ulong)uVar2;
          if (bVar5) {
            uVar2 = uVar2 + 1;
          }
          *pfVar8 = fVar23 * fVar20 +
                    pfVar1[uVar2] *
                    (fVar20 * (1.0 - fVar23) +
                    pfVar1[uVar4] *
                    ((1.0 - fVar23) * (1.0 - fVar20) +
                    *pfVar1 * fVar23 * (1.0 - fVar20) * pfVar1[bVar5])) + 0.0;
          uVar7 = uVar7 + 1;
          pfVar8 = pfVar8 + 1;
        } while (param_7 != uVar7);
LAB_017c5ffc:
        uVar6 = uVar6 + 1;
      } while (uVar6 != param_12 + param_11);
    }
  }
  return;
}


// ==== 017c7b44  FUN_017c7b44  size=40

void FUN_017c7b44(undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined8 *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  
  auVar1 = NEON_urhadd(*param_1,*param_2,1);
  auVar3 = NEON_urhadd(param_1[1],param_2[1],1);
  auVar2._0_8_ = CONCAT26((ushort)auVar1[6] + (ushort)auVar1[7],
                          CONCAT24((ushort)auVar1[4] + (ushort)auVar1[5],
                                   CONCAT22((ushort)auVar1[2] + (ushort)auVar1[3],
                                            (ushort)auVar1[0] + (ushort)auVar1[1])));
  auVar2._8_2_ = (ushort)auVar1[8] + (ushort)auVar1[9];
  auVar2._10_2_ = (ushort)auVar1[10] + (ushort)auVar1[0xb];
  auVar2._12_2_ = (ushort)auVar1[0xc] + (ushort)auVar1[0xd];
  auVar2._14_2_ = (ushort)auVar1[0xe] + (ushort)auVar1[0xf];
  auVar1._8_8_ = auVar2._8_8_;
  auVar1._0_8_ = NEON_rshrn(auVar2._0_8_,auVar2,1,2);
  auVar4._0_2_ = (ushort)auVar3[0] + (ushort)auVar3[1];
  auVar4._2_2_ = (ushort)auVar3[2] + (ushort)auVar3[3];
  auVar4._4_2_ = (ushort)auVar3[4] + (ushort)auVar3[5];
  auVar4._6_2_ = (ushort)auVar3[6] + (ushort)auVar3[7];
  auVar4._8_2_ = (ushort)auVar3[8] + (ushort)auVar3[9];
  auVar4._10_2_ = (ushort)auVar3[10] + (ushort)auVar3[0xb];
  auVar4._12_2_ = (ushort)auVar3[0xc] + (ushort)auVar3[0xd];
  auVar4._14_2_ = (ushort)auVar3[0xe] + (ushort)auVar3[0xf];
  auVar1 = NEON_rshrn2(auVar1,auVar4,1,2);
  param_3[1] = auVar1._8_8_;
  *param_3 = auVar1._0_8_;
  return;
}


// ==== 017c7b6c  FUN_017c7b6c  size=28

void FUN_017c7b6c(undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined8 *param_3)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  auVar2 = NEON_urhadd(*param_1,*param_2,1);
  auVar3._0_8_ = CONCAT26((ushort)auVar2[6] + (ushort)auVar2[7],
                          CONCAT24((ushort)auVar2[4] + (ushort)auVar2[5],
                                   CONCAT22((ushort)auVar2[2] + (ushort)auVar2[3],
                                            (ushort)auVar2[0] + (ushort)auVar2[1])));
  auVar3._8_2_ = (ushort)auVar2[8] + (ushort)auVar2[9];
  auVar3._10_2_ = (ushort)auVar2[10] + (ushort)auVar2[0xb];
  auVar3._12_2_ = (ushort)auVar2[0xc] + (ushort)auVar2[0xd];
  auVar3._14_2_ = (ushort)auVar2[0xe] + (ushort)auVar2[0xf];
  uVar1 = NEON_rshrn(auVar3._0_8_,auVar3,1,2);
  *param_3 = uVar1;
  return;
}


