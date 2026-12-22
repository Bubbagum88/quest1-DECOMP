// module-ocean part 7 of 9. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   017a8440  FUN_017a8440  [none]
//   017a8490  FUN_017a8490  [none]
//   017a850c  FUN_017a850c  [none]
//   017a85a8  FUN_017a85a8  [none]
//   017a8620  FUN_017a8620  [none]
//   017a9064  FUN_017a9064  [none]
//   017a91ec  FUN_017a91ec  [none]
//   017a921c  FUN_017a921c  [none]
//   017a9258  FUN_017a9258  [none]
//   017a937c  FUN_017a937c  [none]
//   017a9408  FUN_017a9408  [none]
//   017a9bec  FUN_017a9bec  [none]
//   017a9d28  FUN_017a9d28  [none]

// ==== 017a8440  FUN_017a8440  size=80

void FUN_017a8440(long param_1)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  plVar4 = (long *)FUN_0068b3fc(0x58);
  puVar3 = PTR_DAT_019a9250;
  lVar5 = *(long *)(param_1 + 0x50);
  lVar6 = *(long *)(param_1 + 8);
  lVar8 = *(long *)(param_1 + 0x20);
  lVar7 = *(long *)(param_1 + 0x18);
  lVar1 = *(long *)(param_1 + 0x28);
  lVar2 = *(long *)(param_1 + 0x30);
  lVar9 = *(long *)(param_1 + 0x38);
  plVar4[2] = *(long *)(param_1 + 0x10);
  plVar4[1] = lVar6;
  plVar4[4] = lVar8;
  plVar4[3] = lVar7;
  plVar4[5] = lVar1;
  plVar4[6] = lVar2;
  *plVar4 = (long)(puVar3 + 0x10);
  plVar4[7] = lVar9;
  plVar4[10] = lVar5;
  return;
}


// ==== 017a8490  FUN_017a8490  size=124

long FUN_017a8490(long param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    return param_1 + 8;
  case 1:
    return param_1 + 0x10;
  case 2:
    return param_1 + 0x18;
  case 3:
    return param_1 + 0x1c;
  case 4:
    return param_1 + 0x20;
  case 5:
    return param_1 + 0x24;
  case 6:
    return param_1 + 0x28;
  case 7:
    return param_1 + 0x30;
  case 8:
    return param_1 + 0x38;
  case 9:
    return param_1 + 0x3c;
  default:
    return 0;
  }
}


// ==== 017a850c  FUN_017a850c  size=156

void FUN_017a850c(long param_1,undefined4 param_2,undefined8 *param_3)

{
  switch(param_2) {
  case 0:
    *(undefined8 *)(param_1 + 8) = *param_3;
    return;
  case 1:
    *(undefined8 *)(param_1 + 0x10) = *param_3;
    return;
  case 2:
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)param_3;
    return;
  case 3:
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)param_3;
    return;
  case 4:
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)param_3;
    return;
  case 5:
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)param_3;
    return;
  case 6:
    *(undefined8 *)(param_1 + 0x28) = *param_3;
    return;
  case 7:
    *(undefined8 *)(param_1 + 0x30) = *param_3;
    return;
  case 8:
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)param_3;
    return;
  case 9:
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)param_3;
  }
  return;
}


// ==== 017a85a8  FUN_017a85a8  size=120

undefined * FUN_017a85a8(undefined8 param_1,undefined4 param_2)

{
  switch(param_2) {
  case 1:
    return PTR_PTR_019a9428;
  case 2:
  case 3:
  case 5:
  case 8:
  case 9:
    return PTR_PTR_01999a10;
  case 4:
    return PTR_DAT_019a93f0;
  case 6:
    return PTR_PTR_019a9430;
  case 7:
    return PTR_PTR_019a9408;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    return PTR_PTR_01999a08;
  default:
    return PTR_PTR_019a9420;
  }
}


// ==== 017a8620  FUN_017a8620  size=2628

void FUN_017a8620(undefined1 *param_1,undefined1 *param_2,uint param_3,uint param_4,uint param_5,
                 int param_6,int param_7,long param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  ulong uVar15;
  long lVar16;
  undefined1 *puVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  undefined1 *puVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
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
  undefined1 uVar104;
  undefined1 uVar105;
  undefined1 uVar106;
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
  undefined1 uVar122;
  undefined1 uVar123;
  undefined1 uVar124;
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
  undefined1 uVar140;
  undefined1 uVar141;
  undefined1 uVar142;
  undefined1 uVar143;
  undefined1 uVar144;
  undefined1 uVar145;
  undefined1 uVar146;
  undefined1 uVar147;
  undefined1 uVar148;
  undefined1 uVar149;
  undefined1 uVar150;
  undefined1 uVar151;
  undefined1 uVar152;
  undefined1 uVar153;
  undefined1 uVar154;
  undefined1 uVar155;
  long *local_68;
  undefined1 *puVar10;
  
  uVar28 = (ulong)param_3;
  uVar1 = param_3 * 4 + param_6;
  iVar2 = param_3 * 4 + param_7;
  if ((199 < param_4) && (param_8 != 0)) {
    local_68 = (long *)FUN_0068b3fc(0x68);
    local_68[2] = (long)param_2;
    *(uint *)(local_68 + 3) = param_3;
    *(uint *)((long)local_68 + 0x1c) = param_4;
    *(uint *)(local_68 + 4) = uVar1;
    *(int *)((long)local_68 + 0x24) = iVar2;
    *(uint *)(local_68 + 5) = param_5;
    puVar4 = PTR_FUN_019a91b8;
    *(bool *)(local_68 + 8) = param_7 == 0 && param_6 == 0;
    local_68[9] = 0;
    local_68[10] = 0;
    puVar6 = PTR_FUN_019a91f0;
    puVar5 = PTR_DAT_019a91e8;
    local_68[6] = (long)FUN_017a9064;
    local_68[7] = (long)puVar4;
    local_68[0xc] = (long)puVar6;
    *local_68 = (long)(puVar5 + 0x10);
    local_68[1] = (long)param_1;
    FUN_0185f6a8(param_8,&local_68,0,param_4,0xb,0xc,0x14,0xffffffff);
    if (local_68 == (long *)0x0) {
      return;
    }
    (**(code **)(*local_68 + 8))();
    return;
  }
  if (param_5 - 2 < 2) {
    if (param_4 == 0) {
      return;
    }
    iVar3 = -iVar2;
    if (param_5 == 2) {
      iVar3 = iVar2;
    }
    uVar22 = (ulong)uVar1;
    lVar23 = (long)iVar3;
    puVar10 = param_2 + iVar2 * (param_4 - 1);
    if (param_5 != 3) {
      puVar10 = param_2;
    }
    lVar25 = uVar28 * 4;
    if ((ulong)(param_3 >> 4) == 0) {
      uVar26 = lVar25 - 4;
      uVar20 = (uVar26 >> 2) + 1;
      uVar18 = uVar20 & 0x7fffffffffffffe0;
      uVar15 = uVar20 & 0x7ffffffffffffff8;
      lVar27 = 0;
      puVar9 = param_1 + lVar25;
      puVar7 = puVar10;
      puVar11 = param_1;
      do {
        if (param_3 != 0) {
          puVar8 = puVar11;
          puVar21 = puVar7;
          if (0x1b < uVar26) {
            if ((param_1 + lVar25 + lVar27 * uVar22 <= puVar10 + lVar27 * lVar23) ||
               (puVar10 + lVar25 + lVar27 * lVar23 <= param_1 + lVar27 * uVar22)) {
              if (uVar26 < 0x7c) {
                uVar24 = 0;
              }
              else {
                lVar16 = 0;
                uVar24 = uVar18;
                do {
                  puVar8 = puVar11 + lVar16;
                  uVar29 = *puVar8;
                  uVar45 = puVar8[1];
                  uVar61 = puVar8[2];
                  uVar30 = puVar8[4];
                  uVar46 = puVar8[5];
                  uVar62 = puVar8[6];
                  uVar77 = puVar8[7];
                  uVar31 = puVar8[8];
                  uVar47 = puVar8[9];
                  uVar63 = puVar8[10];
                  uVar78 = puVar8[0xb];
                  uVar32 = puVar8[0xc];
                  uVar48 = puVar8[0xd];
                  uVar64 = puVar8[0xe];
                  uVar79 = puVar8[0xf];
                  uVar33 = puVar8[0x10];
                  uVar49 = puVar8[0x11];
                  uVar65 = puVar8[0x12];
                  uVar80 = puVar8[0x13];
                  uVar34 = puVar8[0x14];
                  uVar50 = puVar8[0x15];
                  uVar66 = puVar8[0x16];
                  uVar81 = puVar8[0x17];
                  uVar35 = puVar8[0x18];
                  uVar51 = puVar8[0x19];
                  uVar67 = puVar8[0x1a];
                  uVar82 = puVar8[0x1b];
                  uVar36 = puVar8[0x1c];
                  uVar52 = puVar8[0x1d];
                  uVar68 = puVar8[0x1e];
                  uVar83 = puVar8[0x1f];
                  uVar37 = puVar8[0x20];
                  uVar53 = puVar8[0x21];
                  uVar69 = puVar8[0x22];
                  uVar84 = puVar8[0x23];
                  uVar38 = puVar8[0x24];
                  uVar54 = puVar8[0x25];
                  uVar70 = puVar8[0x26];
                  uVar85 = puVar8[0x27];
                  uVar39 = puVar8[0x28];
                  uVar55 = puVar8[0x29];
                  uVar71 = puVar8[0x2a];
                  uVar86 = puVar8[0x2b];
                  uVar40 = puVar8[0x2c];
                  uVar56 = puVar8[0x2d];
                  uVar72 = puVar8[0x2e];
                  uVar87 = puVar8[0x2f];
                  uVar41 = puVar8[0x30];
                  uVar57 = puVar8[0x31];
                  uVar73 = puVar8[0x32];
                  uVar88 = puVar8[0x33];
                  uVar42 = puVar8[0x34];
                  uVar58 = puVar8[0x35];
                  uVar74 = puVar8[0x36];
                  uVar89 = puVar8[0x37];
                  uVar43 = puVar8[0x38];
                  uVar59 = puVar8[0x39];
                  uVar75 = puVar8[0x3a];
                  uVar90 = puVar8[0x3b];
                  uVar44 = puVar8[0x3c];
                  uVar60 = puVar8[0x3d];
                  uVar76 = puVar8[0x3e];
                  uVar91 = puVar8[0x3f];
                  uVar24 = uVar24 - 0x20;
                  uVar92 = puVar8[0x40];
                  uVar108 = puVar8[0x41];
                  uVar124 = puVar8[0x42];
                  uVar140 = puVar8[0x43];
                  uVar93 = puVar8[0x44];
                  uVar109 = puVar8[0x45];
                  uVar125 = puVar8[0x46];
                  uVar141 = puVar8[0x47];
                  uVar94 = puVar8[0x48];
                  uVar110 = puVar8[0x49];
                  uVar126 = puVar8[0x4a];
                  uVar142 = puVar8[0x4b];
                  uVar95 = puVar8[0x4c];
                  uVar111 = puVar8[0x4d];
                  uVar127 = puVar8[0x4e];
                  uVar143 = puVar8[0x4f];
                  uVar96 = puVar8[0x50];
                  uVar112 = puVar8[0x51];
                  uVar128 = puVar8[0x52];
                  uVar144 = puVar8[0x53];
                  uVar97 = puVar8[0x54];
                  uVar113 = puVar8[0x55];
                  uVar129 = puVar8[0x56];
                  uVar145 = puVar8[0x57];
                  uVar98 = puVar8[0x58];
                  uVar114 = puVar8[0x59];
                  uVar130 = puVar8[0x5a];
                  uVar146 = puVar8[0x5b];
                  uVar99 = puVar8[0x5c];
                  uVar115 = puVar8[0x5d];
                  uVar131 = puVar8[0x5e];
                  uVar147 = puVar8[0x5f];
                  uVar100 = puVar8[0x60];
                  uVar116 = puVar8[0x61];
                  uVar132 = puVar8[0x62];
                  uVar148 = puVar8[99];
                  uVar101 = puVar8[100];
                  uVar117 = puVar8[0x65];
                  uVar133 = puVar8[0x66];
                  uVar149 = puVar8[0x67];
                  uVar102 = puVar8[0x68];
                  uVar118 = puVar8[0x69];
                  uVar134 = puVar8[0x6a];
                  uVar150 = puVar8[0x6b];
                  uVar103 = puVar8[0x6c];
                  uVar119 = puVar8[0x6d];
                  uVar135 = puVar8[0x6e];
                  uVar151 = puVar8[0x6f];
                  uVar104 = puVar8[0x70];
                  uVar120 = puVar8[0x71];
                  uVar136 = puVar8[0x72];
                  uVar152 = puVar8[0x73];
                  uVar105 = puVar8[0x74];
                  uVar121 = puVar8[0x75];
                  uVar137 = puVar8[0x76];
                  uVar153 = puVar8[0x77];
                  uVar106 = puVar8[0x78];
                  uVar122 = puVar8[0x79];
                  uVar138 = puVar8[0x7a];
                  uVar154 = puVar8[0x7b];
                  uVar107 = puVar8[0x7c];
                  uVar123 = puVar8[0x7d];
                  uVar139 = puVar8[0x7e];
                  uVar155 = puVar8[0x7f];
                  puVar21 = puVar7 + lVar16;
                  *puVar21 = puVar8[3];
                  puVar21[1] = uVar29;
                  puVar21[2] = uVar45;
                  puVar21[3] = uVar61;
                  puVar21[4] = uVar77;
                  puVar21[5] = uVar30;
                  puVar21[6] = uVar46;
                  puVar21[7] = uVar62;
                  puVar21[8] = uVar78;
                  puVar21[9] = uVar31;
                  puVar21[10] = uVar47;
                  puVar21[0xb] = uVar63;
                  puVar21[0xc] = uVar79;
                  puVar21[0xd] = uVar32;
                  puVar21[0xe] = uVar48;
                  puVar21[0xf] = uVar64;
                  puVar21[0x10] = uVar80;
                  puVar21[0x11] = uVar33;
                  puVar21[0x12] = uVar49;
                  puVar21[0x13] = uVar65;
                  puVar21[0x14] = uVar81;
                  puVar21[0x15] = uVar34;
                  puVar21[0x16] = uVar50;
                  puVar21[0x17] = uVar66;
                  puVar21[0x18] = uVar82;
                  puVar21[0x19] = uVar35;
                  puVar21[0x1a] = uVar51;
                  puVar21[0x1b] = uVar67;
                  puVar21[0x1c] = uVar83;
                  puVar21[0x1d] = uVar36;
                  puVar21[0x1e] = uVar52;
                  puVar21[0x1f] = uVar68;
                  puVar21[0x20] = uVar84;
                  puVar21[0x21] = uVar37;
                  puVar21[0x22] = uVar53;
                  puVar21[0x23] = uVar69;
                  puVar21[0x24] = uVar85;
                  puVar21[0x25] = uVar38;
                  puVar21[0x26] = uVar54;
                  puVar21[0x27] = uVar70;
                  puVar21[0x28] = uVar86;
                  puVar21[0x29] = uVar39;
                  puVar21[0x2a] = uVar55;
                  puVar21[0x2b] = uVar71;
                  puVar21[0x2c] = uVar87;
                  puVar21[0x2d] = uVar40;
                  puVar21[0x2e] = uVar56;
                  puVar21[0x2f] = uVar72;
                  puVar21[0x30] = uVar88;
                  puVar21[0x31] = uVar41;
                  puVar21[0x32] = uVar57;
                  puVar21[0x33] = uVar73;
                  puVar21[0x34] = uVar89;
                  puVar21[0x35] = uVar42;
                  puVar21[0x36] = uVar58;
                  puVar21[0x37] = uVar74;
                  puVar21[0x38] = uVar90;
                  puVar21[0x39] = uVar43;
                  puVar21[0x3a] = uVar59;
                  puVar21[0x3b] = uVar75;
                  puVar21[0x3c] = uVar91;
                  puVar21[0x3d] = uVar44;
                  puVar21[0x3e] = uVar60;
                  puVar21[0x3f] = uVar76;
                  lVar16 = lVar16 + 0x80;
                  puVar21[0x40] = uVar140;
                  puVar21[0x41] = uVar92;
                  puVar21[0x42] = uVar108;
                  puVar21[0x43] = uVar124;
                  puVar21[0x44] = uVar141;
                  puVar21[0x45] = uVar93;
                  puVar21[0x46] = uVar109;
                  puVar21[0x47] = uVar125;
                  puVar21[0x48] = uVar142;
                  puVar21[0x49] = uVar94;
                  puVar21[0x4a] = uVar110;
                  puVar21[0x4b] = uVar126;
                  puVar21[0x4c] = uVar143;
                  puVar21[0x4d] = uVar95;
                  puVar21[0x4e] = uVar111;
                  puVar21[0x4f] = uVar127;
                  puVar21[0x50] = uVar144;
                  puVar21[0x51] = uVar96;
                  puVar21[0x52] = uVar112;
                  puVar21[0x53] = uVar128;
                  puVar21[0x54] = uVar145;
                  puVar21[0x55] = uVar97;
                  puVar21[0x56] = uVar113;
                  puVar21[0x57] = uVar129;
                  puVar21[0x58] = uVar146;
                  puVar21[0x59] = uVar98;
                  puVar21[0x5a] = uVar114;
                  puVar21[0x5b] = uVar130;
                  puVar21[0x5c] = uVar147;
                  puVar21[0x5d] = uVar99;
                  puVar21[0x5e] = uVar115;
                  puVar21[0x5f] = uVar131;
                  puVar21[0x60] = uVar148;
                  puVar21[0x61] = uVar100;
                  puVar21[0x62] = uVar116;
                  puVar21[99] = uVar132;
                  puVar21[100] = uVar149;
                  puVar21[0x65] = uVar101;
                  puVar21[0x66] = uVar117;
                  puVar21[0x67] = uVar133;
                  puVar21[0x68] = uVar150;
                  puVar21[0x69] = uVar102;
                  puVar21[0x6a] = uVar118;
                  puVar21[0x6b] = uVar134;
                  puVar21[0x6c] = uVar151;
                  puVar21[0x6d] = uVar103;
                  puVar21[0x6e] = uVar119;
                  puVar21[0x6f] = uVar135;
                  puVar21[0x70] = uVar152;
                  puVar21[0x71] = uVar104;
                  puVar21[0x72] = uVar120;
                  puVar21[0x73] = uVar136;
                  puVar21[0x74] = uVar153;
                  puVar21[0x75] = uVar105;
                  puVar21[0x76] = uVar121;
                  puVar21[0x77] = uVar137;
                  puVar21[0x78] = uVar154;
                  puVar21[0x79] = uVar106;
                  puVar21[0x7a] = uVar122;
                  puVar21[0x7b] = uVar138;
                  puVar21[0x7c] = uVar155;
                  puVar21[0x7d] = uVar107;
                  puVar21[0x7e] = uVar123;
                  puVar21[0x7f] = uVar139;
                } while (uVar24 != 0);
                if (uVar20 == uVar18) goto LAB_017a8c3c;
                uVar24 = uVar18;
                if ((uVar20 & 0x18) == 0) {
                  puVar21 = puVar7 + uVar18 * 4;
                  puVar8 = puVar11 + uVar18 * 4;
                  goto LAB_017a8d80;
                }
              }
              lVar19 = uVar24 << 2;
              puVar8 = puVar11 + uVar15 * 4;
              puVar21 = puVar7 + uVar15 * 4;
              lVar16 = uVar24 - uVar15;
              do {
                puVar13 = puVar11 + lVar19;
                uVar29 = *puVar13;
                uVar37 = puVar13[1];
                uVar45 = puVar13[2];
                uVar30 = puVar13[4];
                uVar38 = puVar13[5];
                uVar46 = puVar13[6];
                uVar53 = puVar13[7];
                uVar31 = puVar13[8];
                uVar39 = puVar13[9];
                uVar47 = puVar13[10];
                uVar54 = puVar13[0xb];
                uVar32 = puVar13[0xc];
                uVar40 = puVar13[0xd];
                uVar48 = puVar13[0xe];
                uVar55 = puVar13[0xf];
                uVar33 = puVar13[0x10];
                uVar41 = puVar13[0x11];
                uVar49 = puVar13[0x12];
                uVar56 = puVar13[0x13];
                uVar34 = puVar13[0x14];
                uVar42 = puVar13[0x15];
                uVar50 = puVar13[0x16];
                uVar57 = puVar13[0x17];
                uVar35 = puVar13[0x18];
                uVar43 = puVar13[0x19];
                uVar51 = puVar13[0x1a];
                uVar58 = puVar13[0x1b];
                uVar36 = puVar13[0x1c];
                uVar44 = puVar13[0x1d];
                uVar52 = puVar13[0x1e];
                uVar59 = puVar13[0x1f];
                puVar12 = puVar7 + lVar19;
                lVar16 = lVar16 + 8;
                lVar19 = lVar19 + 0x20;
                *puVar12 = puVar13[3];
                puVar12[1] = uVar29;
                puVar12[2] = uVar37;
                puVar12[3] = uVar45;
                puVar12[4] = uVar53;
                puVar12[5] = uVar30;
                puVar12[6] = uVar38;
                puVar12[7] = uVar46;
                puVar12[8] = uVar54;
                puVar12[9] = uVar31;
                puVar12[10] = uVar39;
                puVar12[0xb] = uVar47;
                puVar12[0xc] = uVar55;
                puVar12[0xd] = uVar32;
                puVar12[0xe] = uVar40;
                puVar12[0xf] = uVar48;
                puVar12[0x10] = uVar56;
                puVar12[0x11] = uVar33;
                puVar12[0x12] = uVar41;
                puVar12[0x13] = uVar49;
                puVar12[0x14] = uVar57;
                puVar12[0x15] = uVar34;
                puVar12[0x16] = uVar42;
                puVar12[0x17] = uVar50;
                puVar12[0x18] = uVar58;
                puVar12[0x19] = uVar35;
                puVar12[0x1a] = uVar43;
                puVar12[0x1b] = uVar51;
                puVar12[0x1c] = uVar59;
                puVar12[0x1d] = uVar36;
                puVar12[0x1e] = uVar44;
                puVar12[0x1f] = uVar52;
              } while (lVar16 != 0);
              if (uVar20 == uVar15) goto LAB_017a8c3c;
            }
          }
LAB_017a8d80:
          do {
            *puVar21 = puVar8[3];
            puVar21[1] = *puVar8;
            puVar21[2] = puVar8[1];
            puVar13 = puVar8 + 2;
            puVar8 = puVar8 + 4;
            puVar21[3] = *puVar13;
            puVar21 = puVar21 + 4;
          } while (puVar9 != puVar8);
        }
LAB_017a8c3c:
        FUN_017a09d0(puVar7,uVar28);
        lVar27 = lVar27 + 1;
        puVar11 = puVar11 + uVar22;
        puVar7 = puVar7 + lVar23;
        puVar9 = puVar9 + uVar22;
        if ((uint)lVar27 == param_4) {
          return;
        }
      } while( true );
    }
    lVar27 = 0;
    puVar9 = param_1 + lVar25;
    puVar11 = param_1;
    do {
      uVar20 = 0;
      puVar7 = puVar11;
      puVar8 = puVar10;
      uVar15 = lVar25 - 0x44;
      do {
        uVar18 = uVar15;
        puVar13 = puVar8;
        puVar21 = puVar7;
        uVar29 = *puVar21;
        uVar45 = puVar21[1];
        uVar61 = puVar21[2];
        uVar30 = puVar21[4];
        uVar46 = puVar21[5];
        uVar62 = puVar21[6];
        uVar77 = puVar21[7];
        uVar31 = puVar21[8];
        uVar47 = puVar21[9];
        uVar63 = puVar21[10];
        uVar78 = puVar21[0xb];
        uVar32 = puVar21[0xc];
        uVar48 = puVar21[0xd];
        uVar64 = puVar21[0xe];
        uVar79 = puVar21[0xf];
        uVar33 = puVar21[0x10];
        uVar49 = puVar21[0x11];
        uVar65 = puVar21[0x12];
        uVar80 = puVar21[0x13];
        uVar34 = puVar21[0x14];
        uVar50 = puVar21[0x15];
        uVar66 = puVar21[0x16];
        uVar81 = puVar21[0x17];
        uVar35 = puVar21[0x18];
        uVar51 = puVar21[0x19];
        uVar67 = puVar21[0x1a];
        uVar82 = puVar21[0x1b];
        uVar36 = puVar21[0x1c];
        uVar52 = puVar21[0x1d];
        uVar68 = puVar21[0x1e];
        uVar83 = puVar21[0x1f];
        uVar37 = puVar21[0x20];
        uVar53 = puVar21[0x21];
        uVar69 = puVar21[0x22];
        uVar84 = puVar21[0x23];
        uVar38 = puVar21[0x24];
        uVar54 = puVar21[0x25];
        uVar70 = puVar21[0x26];
        uVar85 = puVar21[0x27];
        uVar39 = puVar21[0x28];
        uVar55 = puVar21[0x29];
        uVar71 = puVar21[0x2a];
        uVar86 = puVar21[0x2b];
        uVar40 = puVar21[0x2c];
        uVar56 = puVar21[0x2d];
        uVar72 = puVar21[0x2e];
        uVar87 = puVar21[0x2f];
        uVar41 = puVar21[0x30];
        uVar57 = puVar21[0x31];
        uVar73 = puVar21[0x32];
        uVar88 = puVar21[0x33];
        uVar42 = puVar21[0x34];
        uVar58 = puVar21[0x35];
        uVar74 = puVar21[0x36];
        uVar89 = puVar21[0x37];
        uVar43 = puVar21[0x38];
        uVar59 = puVar21[0x39];
        uVar75 = puVar21[0x3a];
        uVar90 = puVar21[0x3b];
        uVar44 = puVar21[0x3c];
        uVar60 = puVar21[0x3d];
        uVar76 = puVar21[0x3e];
        uVar91 = puVar21[0x3f];
        puVar7 = puVar21 + 0x40;
        uVar20 = uVar20 + 1;
        *puVar13 = puVar21[3];
        puVar13[1] = uVar29;
        puVar13[2] = uVar45;
        puVar13[3] = uVar61;
        puVar13[4] = uVar77;
        puVar13[5] = uVar30;
        puVar13[6] = uVar46;
        puVar13[7] = uVar62;
        puVar13[8] = uVar78;
        puVar13[9] = uVar31;
        puVar13[10] = uVar47;
        puVar13[0xb] = uVar63;
        puVar13[0xc] = uVar79;
        puVar13[0xd] = uVar32;
        puVar13[0xe] = uVar48;
        puVar13[0xf] = uVar64;
        puVar13[0x10] = uVar80;
        puVar13[0x11] = uVar33;
        puVar13[0x12] = uVar49;
        puVar13[0x13] = uVar65;
        puVar13[0x14] = uVar81;
        puVar13[0x15] = uVar34;
        puVar13[0x16] = uVar50;
        puVar13[0x17] = uVar66;
        puVar13[0x18] = uVar82;
        puVar13[0x19] = uVar35;
        puVar13[0x1a] = uVar51;
        puVar13[0x1b] = uVar67;
        puVar13[0x1c] = uVar83;
        puVar13[0x1d] = uVar36;
        puVar13[0x1e] = uVar52;
        puVar13[0x1f] = uVar68;
        puVar13[0x20] = uVar84;
        puVar13[0x21] = uVar37;
        puVar13[0x22] = uVar53;
        puVar13[0x23] = uVar69;
        puVar13[0x24] = uVar85;
        puVar13[0x25] = uVar38;
        puVar13[0x26] = uVar54;
        puVar13[0x27] = uVar70;
        puVar13[0x28] = uVar86;
        puVar13[0x29] = uVar39;
        puVar13[0x2a] = uVar55;
        puVar13[0x2b] = uVar71;
        puVar13[0x2c] = uVar87;
        puVar13[0x2d] = uVar40;
        puVar13[0x2e] = uVar56;
        puVar13[0x2f] = uVar72;
        puVar13[0x30] = uVar88;
        puVar13[0x31] = uVar41;
        puVar13[0x32] = uVar57;
        puVar13[0x33] = uVar73;
        puVar13[0x34] = uVar89;
        puVar13[0x35] = uVar42;
        puVar13[0x36] = uVar58;
        puVar13[0x37] = uVar74;
        puVar13[0x38] = uVar90;
        puVar13[0x39] = uVar43;
        puVar13[0x3a] = uVar59;
        puVar13[0x3b] = uVar75;
        puVar13[0x3c] = uVar91;
        puVar13[0x3d] = uVar44;
        puVar13[0x3e] = uVar60;
        puVar13[0x3f] = uVar76;
        puVar8 = puVar13 + 0x40;
        uVar15 = uVar18 - 0x40;
      } while (uVar20 != param_3 >> 4);
      if (puVar7 != puVar11 + lVar25) {
        puVar17 = param_1 + ((lVar25 + -4 + lVar27 * uVar22) - (long)puVar7);
        puVar12 = puVar7;
        puVar14 = puVar8;
        if (((undefined1 *)0x1b < puVar17) &&
           ((puVar21 + ((ulong)puVar17 & 0xfffffffffffffffc) + 0x44 <= puVar8 ||
            (puVar13 + ((ulong)puVar17 & 0xfffffffffffffffc) + 0x44 <= puVar7)))) {
          uVar18 = uVar18 >> 2;
          if (puVar17 < (undefined1 *)0x7c) {
            uVar26 = 0;
          }
          else {
            uVar20 = ((ulong)puVar17 >> 2) + 1;
            lVar16 = 0;
            uVar26 = uVar20 & 0x7fffffffffffffe0;
            uVar15 = uVar18 + 1 & 0x7fffffffffffffe0;
            do {
              puVar21 = puVar7 + lVar16;
              uVar29 = *puVar21;
              uVar45 = puVar21[1];
              uVar61 = puVar21[2];
              uVar30 = puVar21[4];
              uVar46 = puVar21[5];
              uVar62 = puVar21[6];
              uVar77 = puVar21[7];
              uVar31 = puVar21[8];
              uVar47 = puVar21[9];
              uVar63 = puVar21[10];
              uVar78 = puVar21[0xb];
              uVar32 = puVar21[0xc];
              uVar48 = puVar21[0xd];
              uVar64 = puVar21[0xe];
              uVar79 = puVar21[0xf];
              uVar33 = puVar21[0x10];
              uVar49 = puVar21[0x11];
              uVar65 = puVar21[0x12];
              uVar80 = puVar21[0x13];
              uVar34 = puVar21[0x14];
              uVar50 = puVar21[0x15];
              uVar66 = puVar21[0x16];
              uVar81 = puVar21[0x17];
              uVar35 = puVar21[0x18];
              uVar51 = puVar21[0x19];
              uVar67 = puVar21[0x1a];
              uVar82 = puVar21[0x1b];
              uVar36 = puVar21[0x1c];
              uVar52 = puVar21[0x1d];
              uVar68 = puVar21[0x1e];
              uVar83 = puVar21[0x1f];
              uVar37 = puVar21[0x20];
              uVar53 = puVar21[0x21];
              uVar69 = puVar21[0x22];
              uVar84 = puVar21[0x23];
              uVar38 = puVar21[0x24];
              uVar54 = puVar21[0x25];
              uVar70 = puVar21[0x26];
              uVar85 = puVar21[0x27];
              uVar39 = puVar21[0x28];
              uVar55 = puVar21[0x29];
              uVar71 = puVar21[0x2a];
              uVar86 = puVar21[0x2b];
              uVar40 = puVar21[0x2c];
              uVar56 = puVar21[0x2d];
              uVar72 = puVar21[0x2e];
              uVar87 = puVar21[0x2f];
              uVar41 = puVar21[0x30];
              uVar57 = puVar21[0x31];
              uVar73 = puVar21[0x32];
              uVar88 = puVar21[0x33];
              uVar42 = puVar21[0x34];
              uVar58 = puVar21[0x35];
              uVar74 = puVar21[0x36];
              uVar89 = puVar21[0x37];
              uVar43 = puVar21[0x38];
              uVar59 = puVar21[0x39];
              uVar75 = puVar21[0x3a];
              uVar90 = puVar21[0x3b];
              uVar44 = puVar21[0x3c];
              uVar60 = puVar21[0x3d];
              uVar76 = puVar21[0x3e];
              uVar91 = puVar21[0x3f];
              uVar15 = uVar15 - 0x20;
              uVar92 = puVar21[0x40];
              uVar108 = puVar21[0x41];
              uVar124 = puVar21[0x42];
              uVar140 = puVar21[0x43];
              uVar93 = puVar21[0x44];
              uVar109 = puVar21[0x45];
              uVar125 = puVar21[0x46];
              uVar141 = puVar21[0x47];
              uVar94 = puVar21[0x48];
              uVar110 = puVar21[0x49];
              uVar126 = puVar21[0x4a];
              uVar142 = puVar21[0x4b];
              uVar95 = puVar21[0x4c];
              uVar111 = puVar21[0x4d];
              uVar127 = puVar21[0x4e];
              uVar143 = puVar21[0x4f];
              uVar96 = puVar21[0x50];
              uVar112 = puVar21[0x51];
              uVar128 = puVar21[0x52];
              uVar144 = puVar21[0x53];
              uVar97 = puVar21[0x54];
              uVar113 = puVar21[0x55];
              uVar129 = puVar21[0x56];
              uVar145 = puVar21[0x57];
              uVar98 = puVar21[0x58];
              uVar114 = puVar21[0x59];
              uVar130 = puVar21[0x5a];
              uVar146 = puVar21[0x5b];
              uVar99 = puVar21[0x5c];
              uVar115 = puVar21[0x5d];
              uVar131 = puVar21[0x5e];
              uVar147 = puVar21[0x5f];
              uVar100 = puVar21[0x60];
              uVar116 = puVar21[0x61];
              uVar132 = puVar21[0x62];
              uVar148 = puVar21[99];
              uVar101 = puVar21[100];
              uVar117 = puVar21[0x65];
              uVar133 = puVar21[0x66];
              uVar149 = puVar21[0x67];
              uVar102 = puVar21[0x68];
              uVar118 = puVar21[0x69];
              uVar134 = puVar21[0x6a];
              uVar150 = puVar21[0x6b];
              uVar103 = puVar21[0x6c];
              uVar119 = puVar21[0x6d];
              uVar135 = puVar21[0x6e];
              uVar151 = puVar21[0x6f];
              uVar104 = puVar21[0x70];
              uVar120 = puVar21[0x71];
              uVar136 = puVar21[0x72];
              uVar152 = puVar21[0x73];
              uVar105 = puVar21[0x74];
              uVar121 = puVar21[0x75];
              uVar137 = puVar21[0x76];
              uVar153 = puVar21[0x77];
              uVar106 = puVar21[0x78];
              uVar122 = puVar21[0x79];
              uVar138 = puVar21[0x7a];
              uVar154 = puVar21[0x7b];
              uVar107 = puVar21[0x7c];
              uVar123 = puVar21[0x7d];
              uVar139 = puVar21[0x7e];
              uVar155 = puVar21[0x7f];
              puVar13 = puVar8 + lVar16;
              *puVar13 = puVar21[3];
              puVar13[1] = uVar29;
              puVar13[2] = uVar45;
              puVar13[3] = uVar61;
              puVar13[4] = uVar77;
              puVar13[5] = uVar30;
              puVar13[6] = uVar46;
              puVar13[7] = uVar62;
              puVar13[8] = uVar78;
              puVar13[9] = uVar31;
              puVar13[10] = uVar47;
              puVar13[0xb] = uVar63;
              puVar13[0xc] = uVar79;
              puVar13[0xd] = uVar32;
              puVar13[0xe] = uVar48;
              puVar13[0xf] = uVar64;
              puVar13[0x10] = uVar80;
              puVar13[0x11] = uVar33;
              puVar13[0x12] = uVar49;
              puVar13[0x13] = uVar65;
              puVar13[0x14] = uVar81;
              puVar13[0x15] = uVar34;
              puVar13[0x16] = uVar50;
              puVar13[0x17] = uVar66;
              puVar13[0x18] = uVar82;
              puVar13[0x19] = uVar35;
              puVar13[0x1a] = uVar51;
              puVar13[0x1b] = uVar67;
              puVar13[0x1c] = uVar83;
              puVar13[0x1d] = uVar36;
              puVar13[0x1e] = uVar52;
              puVar13[0x1f] = uVar68;
              puVar13[0x20] = uVar84;
              puVar13[0x21] = uVar37;
              puVar13[0x22] = uVar53;
              puVar13[0x23] = uVar69;
              puVar13[0x24] = uVar85;
              puVar13[0x25] = uVar38;
              puVar13[0x26] = uVar54;
              puVar13[0x27] = uVar70;
              puVar13[0x28] = uVar86;
              puVar13[0x29] = uVar39;
              puVar13[0x2a] = uVar55;
              puVar13[0x2b] = uVar71;
              puVar13[0x2c] = uVar87;
              puVar13[0x2d] = uVar40;
              puVar13[0x2e] = uVar56;
              puVar13[0x2f] = uVar72;
              puVar13[0x30] = uVar88;
              puVar13[0x31] = uVar41;
              puVar13[0x32] = uVar57;
              puVar13[0x33] = uVar73;
              puVar13[0x34] = uVar89;
              puVar13[0x35] = uVar42;
              puVar13[0x36] = uVar58;
              puVar13[0x37] = uVar74;
              puVar13[0x38] = uVar90;
              puVar13[0x39] = uVar43;
              puVar13[0x3a] = uVar59;
              puVar13[0x3b] = uVar75;
              puVar13[0x3c] = uVar91;
              puVar13[0x3d] = uVar44;
              puVar13[0x3e] = uVar60;
              puVar13[0x3f] = uVar76;
              lVar16 = lVar16 + 0x80;
              puVar13[0x40] = uVar140;
              puVar13[0x41] = uVar92;
              puVar13[0x42] = uVar108;
              puVar13[0x43] = uVar124;
              puVar13[0x44] = uVar141;
              puVar13[0x45] = uVar93;
              puVar13[0x46] = uVar109;
              puVar13[0x47] = uVar125;
              puVar13[0x48] = uVar142;
              puVar13[0x49] = uVar94;
              puVar13[0x4a] = uVar110;
              puVar13[0x4b] = uVar126;
              puVar13[0x4c] = uVar143;
              puVar13[0x4d] = uVar95;
              puVar13[0x4e] = uVar111;
              puVar13[0x4f] = uVar127;
              puVar13[0x50] = uVar144;
              puVar13[0x51] = uVar96;
              puVar13[0x52] = uVar112;
              puVar13[0x53] = uVar128;
              puVar13[0x54] = uVar145;
              puVar13[0x55] = uVar97;
              puVar13[0x56] = uVar113;
              puVar13[0x57] = uVar129;
              puVar13[0x58] = uVar146;
              puVar13[0x59] = uVar98;
              puVar13[0x5a] = uVar114;
              puVar13[0x5b] = uVar130;
              puVar13[0x5c] = uVar147;
              puVar13[0x5d] = uVar99;
              puVar13[0x5e] = uVar115;
              puVar13[0x5f] = uVar131;
              puVar13[0x60] = uVar148;
              puVar13[0x61] = uVar100;
              puVar13[0x62] = uVar116;
              puVar13[99] = uVar132;
              puVar13[100] = uVar149;
              puVar13[0x65] = uVar101;
              puVar13[0x66] = uVar117;
              puVar13[0x67] = uVar133;
              puVar13[0x68] = uVar150;
              puVar13[0x69] = uVar102;
              puVar13[0x6a] = uVar118;
              puVar13[0x6b] = uVar134;
              puVar13[0x6c] = uVar151;
              puVar13[0x6d] = uVar103;
              puVar13[0x6e] = uVar119;
              puVar13[0x6f] = uVar135;
              puVar13[0x70] = uVar152;
              puVar13[0x71] = uVar104;
              puVar13[0x72] = uVar120;
              puVar13[0x73] = uVar136;
              puVar13[0x74] = uVar153;
              puVar13[0x75] = uVar105;
              puVar13[0x76] = uVar121;
              puVar13[0x77] = uVar137;
              puVar13[0x78] = uVar154;
              puVar13[0x79] = uVar106;
              puVar13[0x7a] = uVar122;
              puVar13[0x7b] = uVar138;
              puVar13[0x7c] = uVar155;
              puVar13[0x7d] = uVar107;
              puVar13[0x7e] = uVar123;
              puVar13[0x7f] = uVar139;
            } while (uVar15 != 0);
            if (uVar20 == uVar26) goto LAB_017a8998;
            if ((uVar20 & 0x18) == 0) {
              puVar14 = puVar8 + uVar26 * 4;
              puVar12 = puVar7 + uVar26 * 4;
              goto LAB_017a8b3c;
            }
          }
          uVar20 = ((ulong)puVar17 >> 2) + 1;
          uVar15 = uVar20 & 0x7ffffffffffffff8;
          lVar16 = uVar15 * 4;
          lVar19 = uVar26 << 2;
          puVar12 = puVar7 + lVar16;
          puVar14 = puVar8 + lVar16;
          lVar16 = uVar26 - (uVar18 + 1 & 0x7ffffffffffffff8);
          do {
            puVar21 = puVar7 + lVar19;
            uVar29 = *puVar21;
            uVar37 = puVar21[1];
            uVar45 = puVar21[2];
            uVar30 = puVar21[4];
            uVar38 = puVar21[5];
            uVar46 = puVar21[6];
            uVar53 = puVar21[7];
            uVar31 = puVar21[8];
            uVar39 = puVar21[9];
            uVar47 = puVar21[10];
            uVar54 = puVar21[0xb];
            uVar32 = puVar21[0xc];
            uVar40 = puVar21[0xd];
            uVar48 = puVar21[0xe];
            uVar55 = puVar21[0xf];
            uVar33 = puVar21[0x10];
            uVar41 = puVar21[0x11];
            uVar49 = puVar21[0x12];
            uVar56 = puVar21[0x13];
            uVar34 = puVar21[0x14];
            uVar42 = puVar21[0x15];
            uVar50 = puVar21[0x16];
            uVar57 = puVar21[0x17];
            uVar35 = puVar21[0x18];
            uVar43 = puVar21[0x19];
            uVar51 = puVar21[0x1a];
            uVar58 = puVar21[0x1b];
            uVar36 = puVar21[0x1c];
            uVar44 = puVar21[0x1d];
            uVar52 = puVar21[0x1e];
            uVar59 = puVar21[0x1f];
            puVar13 = puVar8 + lVar19;
            lVar16 = lVar16 + 8;
            lVar19 = lVar19 + 0x20;
            *puVar13 = puVar21[3];
            puVar13[1] = uVar29;
            puVar13[2] = uVar37;
            puVar13[3] = uVar45;
            puVar13[4] = uVar53;
            puVar13[5] = uVar30;
            puVar13[6] = uVar38;
            puVar13[7] = uVar46;
            puVar13[8] = uVar54;
            puVar13[9] = uVar31;
            puVar13[10] = uVar39;
            puVar13[0xb] = uVar47;
            puVar13[0xc] = uVar55;
            puVar13[0xd] = uVar32;
            puVar13[0xe] = uVar40;
            puVar13[0xf] = uVar48;
            puVar13[0x10] = uVar56;
            puVar13[0x11] = uVar33;
            puVar13[0x12] = uVar41;
            puVar13[0x13] = uVar49;
            puVar13[0x14] = uVar57;
            puVar13[0x15] = uVar34;
            puVar13[0x16] = uVar42;
            puVar13[0x17] = uVar50;
            puVar13[0x18] = uVar58;
            puVar13[0x19] = uVar35;
            puVar13[0x1a] = uVar43;
            puVar13[0x1b] = uVar51;
            puVar13[0x1c] = uVar59;
            puVar13[0x1d] = uVar36;
            puVar13[0x1e] = uVar44;
            puVar13[0x1f] = uVar52;
          } while (lVar16 != 0);
          if (uVar20 == uVar15) goto LAB_017a8998;
        }
LAB_017a8b3c:
        do {
          *puVar14 = puVar12[3];
          puVar14[1] = *puVar12;
          puVar14[2] = puVar12[1];
          puVar7 = puVar12 + 2;
          puVar12 = puVar12 + 4;
          puVar14[3] = *puVar7;
          puVar14 = puVar14 + 4;
        } while (puVar9 != puVar12);
      }
LAB_017a8998:
      FUN_017a09d0(puVar10,uVar28);
      lVar27 = lVar27 + 1;
      puVar11 = puVar11 + uVar22;
      puVar10 = puVar10 + lVar23;
      puVar9 = puVar9 + uVar22;
      if ((uint)lVar27 == param_4) {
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
    iVar3 = -iVar2;
    if (param_5 == 0) {
      iVar3 = iVar2;
    }
    uVar22 = (ulong)uVar1;
    lVar23 = (long)iVar3;
    puVar10 = param_2 + iVar2 * (param_4 - 1);
    if (param_5 != 1) {
      puVar10 = param_2;
    }
    lVar25 = uVar28 * 4;
    if ((ulong)(param_3 >> 4) == 0) {
      uVar20 = lVar25 - 4;
      uVar28 = (uVar20 >> 2) + 1;
      uVar15 = uVar28 & 0x7fffffffffffffe0;
      uVar18 = uVar28 & 0x7ffffffffffffff8;
      puVar9 = param_1 + lVar25;
      lVar27 = 0;
      puVar11 = param_1;
      puVar7 = puVar10;
      do {
        if (param_3 != 0) {
          puVar8 = puVar11;
          puVar21 = puVar7;
          if (0x1b < uVar20) {
            if ((param_1 + lVar25 + lVar27 * uVar22 <= puVar10 + lVar27 * lVar23) ||
               (puVar10 + lVar25 + lVar27 * lVar23 <= param_1 + lVar27 * uVar22)) {
              if (uVar20 < 0x7c) {
                uVar26 = 0;
              }
              else {
                lVar16 = 0;
                uVar26 = uVar15;
                do {
                  puVar8 = puVar11 + lVar16;
                  uVar29 = *puVar8;
                  uVar45 = puVar8[1];
                  uVar61 = puVar8[2];
                  uVar30 = puVar8[4];
                  uVar46 = puVar8[5];
                  uVar62 = puVar8[6];
                  uVar77 = puVar8[7];
                  uVar31 = puVar8[8];
                  uVar47 = puVar8[9];
                  uVar63 = puVar8[10];
                  uVar78 = puVar8[0xb];
                  uVar32 = puVar8[0xc];
                  uVar48 = puVar8[0xd];
                  uVar64 = puVar8[0xe];
                  uVar79 = puVar8[0xf];
                  uVar33 = puVar8[0x10];
                  uVar49 = puVar8[0x11];
                  uVar65 = puVar8[0x12];
                  uVar80 = puVar8[0x13];
                  uVar34 = puVar8[0x14];
                  uVar50 = puVar8[0x15];
                  uVar66 = puVar8[0x16];
                  uVar81 = puVar8[0x17];
                  uVar35 = puVar8[0x18];
                  uVar51 = puVar8[0x19];
                  uVar67 = puVar8[0x1a];
                  uVar82 = puVar8[0x1b];
                  uVar36 = puVar8[0x1c];
                  uVar52 = puVar8[0x1d];
                  uVar68 = puVar8[0x1e];
                  uVar83 = puVar8[0x1f];
                  uVar37 = puVar8[0x20];
                  uVar53 = puVar8[0x21];
                  uVar69 = puVar8[0x22];
                  uVar84 = puVar8[0x23];
                  uVar38 = puVar8[0x24];
                  uVar54 = puVar8[0x25];
                  uVar70 = puVar8[0x26];
                  uVar85 = puVar8[0x27];
                  uVar39 = puVar8[0x28];
                  uVar55 = puVar8[0x29];
                  uVar71 = puVar8[0x2a];
                  uVar86 = puVar8[0x2b];
                  uVar40 = puVar8[0x2c];
                  uVar56 = puVar8[0x2d];
                  uVar72 = puVar8[0x2e];
                  uVar87 = puVar8[0x2f];
                  uVar41 = puVar8[0x30];
                  uVar57 = puVar8[0x31];
                  uVar73 = puVar8[0x32];
                  uVar88 = puVar8[0x33];
                  uVar42 = puVar8[0x34];
                  uVar58 = puVar8[0x35];
                  uVar74 = puVar8[0x36];
                  uVar89 = puVar8[0x37];
                  uVar43 = puVar8[0x38];
                  uVar59 = puVar8[0x39];
                  uVar75 = puVar8[0x3a];
                  uVar90 = puVar8[0x3b];
                  uVar44 = puVar8[0x3c];
                  uVar60 = puVar8[0x3d];
                  uVar76 = puVar8[0x3e];
                  uVar91 = puVar8[0x3f];
                  uVar26 = uVar26 - 0x20;
                  uVar92 = puVar8[0x40];
                  uVar108 = puVar8[0x41];
                  uVar124 = puVar8[0x42];
                  uVar140 = puVar8[0x43];
                  uVar93 = puVar8[0x44];
                  uVar109 = puVar8[0x45];
                  uVar125 = puVar8[0x46];
                  uVar141 = puVar8[0x47];
                  uVar94 = puVar8[0x48];
                  uVar110 = puVar8[0x49];
                  uVar126 = puVar8[0x4a];
                  uVar142 = puVar8[0x4b];
                  uVar95 = puVar8[0x4c];
                  uVar111 = puVar8[0x4d];
                  uVar127 = puVar8[0x4e];
                  uVar143 = puVar8[0x4f];
                  uVar96 = puVar8[0x50];
                  uVar112 = puVar8[0x51];
                  uVar128 = puVar8[0x52];
                  uVar144 = puVar8[0x53];
                  uVar97 = puVar8[0x54];
                  uVar113 = puVar8[0x55];
                  uVar129 = puVar8[0x56];
                  uVar145 = puVar8[0x57];
                  uVar98 = puVar8[0x58];
                  uVar114 = puVar8[0x59];
                  uVar130 = puVar8[0x5a];
                  uVar146 = puVar8[0x5b];
                  uVar99 = puVar8[0x5c];
                  uVar115 = puVar8[0x5d];
                  uVar131 = puVar8[0x5e];
                  uVar147 = puVar8[0x5f];
                  uVar100 = puVar8[0x60];
                  uVar116 = puVar8[0x61];
                  uVar132 = puVar8[0x62];
                  uVar148 = puVar8[99];
                  uVar101 = puVar8[100];
                  uVar117 = puVar8[0x65];
                  uVar133 = puVar8[0x66];
                  uVar149 = puVar8[0x67];
                  uVar102 = puVar8[0x68];
                  uVar118 = puVar8[0x69];
                  uVar134 = puVar8[0x6a];
                  uVar150 = puVar8[0x6b];
                  uVar103 = puVar8[0x6c];
                  uVar119 = puVar8[0x6d];
                  uVar135 = puVar8[0x6e];
                  uVar151 = puVar8[0x6f];
                  uVar104 = puVar8[0x70];
                  uVar120 = puVar8[0x71];
                  uVar136 = puVar8[0x72];
                  uVar152 = puVar8[0x73];
                  uVar105 = puVar8[0x74];
                  uVar121 = puVar8[0x75];
                  uVar137 = puVar8[0x76];
                  uVar153 = puVar8[0x77];
                  uVar106 = puVar8[0x78];
                  uVar122 = puVar8[0x79];
                  uVar138 = puVar8[0x7a];
                  uVar154 = puVar8[0x7b];
                  uVar107 = puVar8[0x7c];
                  uVar123 = puVar8[0x7d];
                  uVar139 = puVar8[0x7e];
                  uVar155 = puVar8[0x7f];
                  puVar21 = puVar7 + lVar16;
                  *puVar21 = puVar8[3];
                  puVar21[1] = uVar29;
                  puVar21[2] = uVar45;
                  puVar21[3] = uVar61;
                  puVar21[4] = uVar77;
                  puVar21[5] = uVar30;
                  puVar21[6] = uVar46;
                  puVar21[7] = uVar62;
                  puVar21[8] = uVar78;
                  puVar21[9] = uVar31;
                  puVar21[10] = uVar47;
                  puVar21[0xb] = uVar63;
                  puVar21[0xc] = uVar79;
                  puVar21[0xd] = uVar32;
                  puVar21[0xe] = uVar48;
                  puVar21[0xf] = uVar64;
                  puVar21[0x10] = uVar80;
                  puVar21[0x11] = uVar33;
                  puVar21[0x12] = uVar49;
                  puVar21[0x13] = uVar65;
                  puVar21[0x14] = uVar81;
                  puVar21[0x15] = uVar34;
                  puVar21[0x16] = uVar50;
                  puVar21[0x17] = uVar66;
                  puVar21[0x18] = uVar82;
                  puVar21[0x19] = uVar35;
                  puVar21[0x1a] = uVar51;
                  puVar21[0x1b] = uVar67;
                  puVar21[0x1c] = uVar83;
                  puVar21[0x1d] = uVar36;
                  puVar21[0x1e] = uVar52;
                  puVar21[0x1f] = uVar68;
                  puVar21[0x20] = uVar84;
                  puVar21[0x21] = uVar37;
                  puVar21[0x22] = uVar53;
                  puVar21[0x23] = uVar69;
                  puVar21[0x24] = uVar85;
                  puVar21[0x25] = uVar38;
                  puVar21[0x26] = uVar54;
                  puVar21[0x27] = uVar70;
                  puVar21[0x28] = uVar86;
                  puVar21[0x29] = uVar39;
                  puVar21[0x2a] = uVar55;
                  puVar21[0x2b] = uVar71;
                  puVar21[0x2c] = uVar87;
                  puVar21[0x2d] = uVar40;
                  puVar21[0x2e] = uVar56;
                  puVar21[0x2f] = uVar72;
                  puVar21[0x30] = uVar88;
                  puVar21[0x31] = uVar41;
                  puVar21[0x32] = uVar57;
                  puVar21[0x33] = uVar73;
                  puVar21[0x34] = uVar89;
                  puVar21[0x35] = uVar42;
                  puVar21[0x36] = uVar58;
                  puVar21[0x37] = uVar74;
                  puVar21[0x38] = uVar90;
                  puVar21[0x39] = uVar43;
                  puVar21[0x3a] = uVar59;
                  puVar21[0x3b] = uVar75;
                  puVar21[0x3c] = uVar91;
                  puVar21[0x3d] = uVar44;
                  puVar21[0x3e] = uVar60;
                  puVar21[0x3f] = uVar76;
                  lVar16 = lVar16 + 0x80;
                  puVar21[0x40] = uVar140;
                  puVar21[0x41] = uVar92;
                  puVar21[0x42] = uVar108;
                  puVar21[0x43] = uVar124;
                  puVar21[0x44] = uVar141;
                  puVar21[0x45] = uVar93;
                  puVar21[0x46] = uVar109;
                  puVar21[0x47] = uVar125;
                  puVar21[0x48] = uVar142;
                  puVar21[0x49] = uVar94;
                  puVar21[0x4a] = uVar110;
                  puVar21[0x4b] = uVar126;
                  puVar21[0x4c] = uVar143;
                  puVar21[0x4d] = uVar95;
                  puVar21[0x4e] = uVar111;
                  puVar21[0x4f] = uVar127;
                  puVar21[0x50] = uVar144;
                  puVar21[0x51] = uVar96;
                  puVar21[0x52] = uVar112;
                  puVar21[0x53] = uVar128;
                  puVar21[0x54] = uVar145;
                  puVar21[0x55] = uVar97;
                  puVar21[0x56] = uVar113;
                  puVar21[0x57] = uVar129;
                  puVar21[0x58] = uVar146;
                  puVar21[0x59] = uVar98;
                  puVar21[0x5a] = uVar114;
                  puVar21[0x5b] = uVar130;
                  puVar21[0x5c] = uVar147;
                  puVar21[0x5d] = uVar99;
                  puVar21[0x5e] = uVar115;
                  puVar21[0x5f] = uVar131;
                  puVar21[0x60] = uVar148;
                  puVar21[0x61] = uVar100;
                  puVar21[0x62] = uVar116;
                  puVar21[99] = uVar132;
                  puVar21[100] = uVar149;
                  puVar21[0x65] = uVar101;
                  puVar21[0x66] = uVar117;
                  puVar21[0x67] = uVar133;
                  puVar21[0x68] = uVar150;
                  puVar21[0x69] = uVar102;
                  puVar21[0x6a] = uVar118;
                  puVar21[0x6b] = uVar134;
                  puVar21[0x6c] = uVar151;
                  puVar21[0x6d] = uVar103;
                  puVar21[0x6e] = uVar119;
                  puVar21[0x6f] = uVar135;
                  puVar21[0x70] = uVar152;
                  puVar21[0x71] = uVar104;
                  puVar21[0x72] = uVar120;
                  puVar21[0x73] = uVar136;
                  puVar21[0x74] = uVar153;
                  puVar21[0x75] = uVar105;
                  puVar21[0x76] = uVar121;
                  puVar21[0x77] = uVar137;
                  puVar21[0x78] = uVar154;
                  puVar21[0x79] = uVar106;
                  puVar21[0x7a] = uVar122;
                  puVar21[0x7b] = uVar138;
                  puVar21[0x7c] = uVar155;
                  puVar21[0x7d] = uVar107;
                  puVar21[0x7e] = uVar123;
                  puVar21[0x7f] = uVar139;
                } while (uVar26 != 0);
                if (uVar28 == uVar15) goto LAB_017a8de8;
                uVar26 = uVar15;
                if ((uVar28 & 0x18) == 0) {
                  puVar21 = puVar7 + uVar15 * 4;
                  puVar8 = puVar11 + uVar15 * 4;
                  goto LAB_017a8f08;
                }
              }
              puVar8 = puVar11 + uVar18 * 4;
              puVar21 = puVar7 + uVar18 * 4;
              lVar19 = uVar26 << 2;
              lVar16 = uVar26 - uVar18;
              do {
                puVar13 = puVar11 + lVar19;
                uVar29 = *puVar13;
                uVar37 = puVar13[1];
                uVar45 = puVar13[2];
                uVar30 = puVar13[4];
                uVar38 = puVar13[5];
                uVar46 = puVar13[6];
                uVar53 = puVar13[7];
                uVar31 = puVar13[8];
                uVar39 = puVar13[9];
                uVar47 = puVar13[10];
                uVar54 = puVar13[0xb];
                uVar32 = puVar13[0xc];
                uVar40 = puVar13[0xd];
                uVar48 = puVar13[0xe];
                uVar55 = puVar13[0xf];
                uVar33 = puVar13[0x10];
                uVar41 = puVar13[0x11];
                uVar49 = puVar13[0x12];
                uVar56 = puVar13[0x13];
                uVar34 = puVar13[0x14];
                uVar42 = puVar13[0x15];
                uVar50 = puVar13[0x16];
                uVar57 = puVar13[0x17];
                uVar35 = puVar13[0x18];
                uVar43 = puVar13[0x19];
                uVar51 = puVar13[0x1a];
                uVar58 = puVar13[0x1b];
                uVar36 = puVar13[0x1c];
                uVar44 = puVar13[0x1d];
                uVar52 = puVar13[0x1e];
                uVar59 = puVar13[0x1f];
                puVar12 = puVar7 + lVar19;
                lVar16 = lVar16 + 8;
                lVar19 = lVar19 + 0x20;
                *puVar12 = puVar13[3];
                puVar12[1] = uVar29;
                puVar12[2] = uVar37;
                puVar12[3] = uVar45;
                puVar12[4] = uVar53;
                puVar12[5] = uVar30;
                puVar12[6] = uVar38;
                puVar12[7] = uVar46;
                puVar12[8] = uVar54;
                puVar12[9] = uVar31;
                puVar12[10] = uVar39;
                puVar12[0xb] = uVar47;
                puVar12[0xc] = uVar55;
                puVar12[0xd] = uVar32;
                puVar12[0xe] = uVar40;
                puVar12[0xf] = uVar48;
                puVar12[0x10] = uVar56;
                puVar12[0x11] = uVar33;
                puVar12[0x12] = uVar41;
                puVar12[0x13] = uVar49;
                puVar12[0x14] = uVar57;
                puVar12[0x15] = uVar34;
                puVar12[0x16] = uVar42;
                puVar12[0x17] = uVar50;
                puVar12[0x18] = uVar58;
                puVar12[0x19] = uVar35;
                puVar12[0x1a] = uVar43;
                puVar12[0x1b] = uVar51;
                puVar12[0x1c] = uVar59;
                puVar12[0x1d] = uVar36;
                puVar12[0x1e] = uVar44;
                puVar12[0x1f] = uVar52;
              } while (lVar16 != 0);
              if (uVar28 == uVar18) goto LAB_017a8de8;
            }
          }
LAB_017a8f08:
          do {
            *puVar21 = puVar8[3];
            puVar21[1] = *puVar8;
            puVar21[2] = puVar8[1];
            puVar13 = puVar8 + 2;
            puVar8 = puVar8 + 4;
            puVar21[3] = *puVar13;
            puVar21 = puVar21 + 4;
          } while (puVar9 != puVar8);
        }
LAB_017a8de8:
        lVar27 = lVar27 + 1;
        puVar11 = puVar11 + uVar22;
        puVar7 = puVar7 + lVar23;
        puVar9 = puVar9 + uVar22;
        if ((uint)lVar27 == param_4) {
          return;
        }
      } while( true );
    }
    lVar27 = 0;
    puVar9 = param_1 + lVar25;
    puVar11 = param_1;
    do {
      uVar28 = 0;
      puVar7 = puVar11;
      puVar8 = puVar10;
      uVar20 = lVar25 - 0x44;
      do {
        uVar15 = uVar20;
        puVar13 = puVar8;
        puVar21 = puVar7;
        uVar29 = *puVar21;
        uVar45 = puVar21[1];
        uVar61 = puVar21[2];
        uVar30 = puVar21[4];
        uVar46 = puVar21[5];
        uVar62 = puVar21[6];
        uVar77 = puVar21[7];
        uVar31 = puVar21[8];
        uVar47 = puVar21[9];
        uVar63 = puVar21[10];
        uVar78 = puVar21[0xb];
        uVar32 = puVar21[0xc];
        uVar48 = puVar21[0xd];
        uVar64 = puVar21[0xe];
        uVar79 = puVar21[0xf];
        uVar33 = puVar21[0x10];
        uVar49 = puVar21[0x11];
        uVar65 = puVar21[0x12];
        uVar80 = puVar21[0x13];
        uVar34 = puVar21[0x14];
        uVar50 = puVar21[0x15];
        uVar66 = puVar21[0x16];
        uVar81 = puVar21[0x17];
        uVar35 = puVar21[0x18];
        uVar51 = puVar21[0x19];
        uVar67 = puVar21[0x1a];
        uVar82 = puVar21[0x1b];
        uVar36 = puVar21[0x1c];
        uVar52 = puVar21[0x1d];
        uVar68 = puVar21[0x1e];
        uVar83 = puVar21[0x1f];
        uVar37 = puVar21[0x20];
        uVar53 = puVar21[0x21];
        uVar69 = puVar21[0x22];
        uVar84 = puVar21[0x23];
        uVar38 = puVar21[0x24];
        uVar54 = puVar21[0x25];
        uVar70 = puVar21[0x26];
        uVar85 = puVar21[0x27];
        uVar39 = puVar21[0x28];
        uVar55 = puVar21[0x29];
        uVar71 = puVar21[0x2a];
        uVar86 = puVar21[0x2b];
        uVar40 = puVar21[0x2c];
        uVar56 = puVar21[0x2d];
        uVar72 = puVar21[0x2e];
        uVar87 = puVar21[0x2f];
        uVar41 = puVar21[0x30];
        uVar57 = puVar21[0x31];
        uVar73 = puVar21[0x32];
        uVar88 = puVar21[0x33];
        uVar42 = puVar21[0x34];
        uVar58 = puVar21[0x35];
        uVar74 = puVar21[0x36];
        uVar89 = puVar21[0x37];
        uVar43 = puVar21[0x38];
        uVar59 = puVar21[0x39];
        uVar75 = puVar21[0x3a];
        uVar90 = puVar21[0x3b];
        uVar44 = puVar21[0x3c];
        uVar60 = puVar21[0x3d];
        uVar76 = puVar21[0x3e];
        uVar91 = puVar21[0x3f];
        puVar7 = puVar21 + 0x40;
        uVar28 = uVar28 + 1;
        *puVar13 = puVar21[3];
        puVar13[1] = uVar29;
        puVar13[2] = uVar45;
        puVar13[3] = uVar61;
        puVar13[4] = uVar77;
        puVar13[5] = uVar30;
        puVar13[6] = uVar46;
        puVar13[7] = uVar62;
        puVar13[8] = uVar78;
        puVar13[9] = uVar31;
        puVar13[10] = uVar47;
        puVar13[0xb] = uVar63;
        puVar13[0xc] = uVar79;
        puVar13[0xd] = uVar32;
        puVar13[0xe] = uVar48;
        puVar13[0xf] = uVar64;
        puVar13[0x10] = uVar80;
        puVar13[0x11] = uVar33;
        puVar13[0x12] = uVar49;
        puVar13[0x13] = uVar65;
        puVar13[0x14] = uVar81;
        puVar13[0x15] = uVar34;
        puVar13[0x16] = uVar50;
        puVar13[0x17] = uVar66;
        puVar13[0x18] = uVar82;
        puVar13[0x19] = uVar35;
        puVar13[0x1a] = uVar51;
        puVar13[0x1b] = uVar67;
        puVar13[0x1c] = uVar83;
        puVar13[0x1d] = uVar36;
        puVar13[0x1e] = uVar52;
        puVar13[0x1f] = uVar68;
        puVar13[0x20] = uVar84;
        puVar13[0x21] = uVar37;
        puVar13[0x22] = uVar53;
        puVar13[0x23] = uVar69;
        puVar13[0x24] = uVar85;
        puVar13[0x25] = uVar38;
        puVar13[0x26] = uVar54;
        puVar13[0x27] = uVar70;
        puVar13[0x28] = uVar86;
        puVar13[0x29] = uVar39;
        puVar13[0x2a] = uVar55;
        puVar13[0x2b] = uVar71;
        puVar13[0x2c] = uVar87;
        puVar13[0x2d] = uVar40;
        puVar13[0x2e] = uVar56;
        puVar13[0x2f] = uVar72;
        puVar13[0x30] = uVar88;
        puVar13[0x31] = uVar41;
        puVar13[0x32] = uVar57;
        puVar13[0x33] = uVar73;
        puVar13[0x34] = uVar89;
        puVar13[0x35] = uVar42;
        puVar13[0x36] = uVar58;
        puVar13[0x37] = uVar74;
        puVar13[0x38] = uVar90;
        puVar13[0x39] = uVar43;
        puVar13[0x3a] = uVar59;
        puVar13[0x3b] = uVar75;
        puVar13[0x3c] = uVar91;
        puVar13[0x3d] = uVar44;
        puVar13[0x3e] = uVar60;
        puVar13[0x3f] = uVar76;
        puVar8 = puVar13 + 0x40;
        uVar20 = uVar15 - 0x40;
      } while (uVar28 != param_3 >> 4);
      if (puVar7 != puVar11 + lVar25) {
        puVar17 = param_1 + ((lVar25 + -4 + lVar27 * uVar22) - (long)puVar7);
        puVar12 = puVar7;
        puVar14 = puVar8;
        if (((undefined1 *)0x1b < puVar17) &&
           ((puVar21 + ((ulong)puVar17 & 0xfffffffffffffffc) + 0x44 <= puVar8 ||
            (puVar13 + ((ulong)puVar17 & 0xfffffffffffffffc) + 0x44 <= puVar7)))) {
          uVar15 = uVar15 >> 2;
          if (puVar17 < (undefined1 *)0x7c) {
            uVar18 = 0;
          }
          else {
            uVar28 = ((ulong)puVar17 >> 2) + 1;
            lVar16 = 0;
            uVar18 = uVar28 & 0x7fffffffffffffe0;
            uVar20 = uVar15 + 1 & 0x7fffffffffffffe0;
            do {
              puVar21 = puVar7 + lVar16;
              uVar29 = *puVar21;
              uVar45 = puVar21[1];
              uVar61 = puVar21[2];
              uVar30 = puVar21[4];
              uVar46 = puVar21[5];
              uVar62 = puVar21[6];
              uVar77 = puVar21[7];
              uVar31 = puVar21[8];
              uVar47 = puVar21[9];
              uVar63 = puVar21[10];
              uVar78 = puVar21[0xb];
              uVar32 = puVar21[0xc];
              uVar48 = puVar21[0xd];
              uVar64 = puVar21[0xe];
              uVar79 = puVar21[0xf];
              uVar33 = puVar21[0x10];
              uVar49 = puVar21[0x11];
              uVar65 = puVar21[0x12];
              uVar80 = puVar21[0x13];
              uVar34 = puVar21[0x14];
              uVar50 = puVar21[0x15];
              uVar66 = puVar21[0x16];
              uVar81 = puVar21[0x17];
              uVar35 = puVar21[0x18];
              uVar51 = puVar21[0x19];
              uVar67 = puVar21[0x1a];
              uVar82 = puVar21[0x1b];
              uVar36 = puVar21[0x1c];
              uVar52 = puVar21[0x1d];
              uVar68 = puVar21[0x1e];
              uVar83 = puVar21[0x1f];
              uVar37 = puVar21[0x20];
              uVar53 = puVar21[0x21];
              uVar69 = puVar21[0x22];
              uVar84 = puVar21[0x23];
              uVar38 = puVar21[0x24];
              uVar54 = puVar21[0x25];
              uVar70 = puVar21[0x26];
              uVar85 = puVar21[0x27];
              uVar39 = puVar21[0x28];
              uVar55 = puVar21[0x29];
              uVar71 = puVar21[0x2a];
              uVar86 = puVar21[0x2b];
              uVar40 = puVar21[0x2c];
              uVar56 = puVar21[0x2d];
              uVar72 = puVar21[0x2e];
              uVar87 = puVar21[0x2f];
              uVar41 = puVar21[0x30];
              uVar57 = puVar21[0x31];
              uVar73 = puVar21[0x32];
              uVar88 = puVar21[0x33];
              uVar42 = puVar21[0x34];
              uVar58 = puVar21[0x35];
              uVar74 = puVar21[0x36];
              uVar89 = puVar21[0x37];
              uVar43 = puVar21[0x38];
              uVar59 = puVar21[0x39];
              uVar75 = puVar21[0x3a];
              uVar90 = puVar21[0x3b];
              uVar44 = puVar21[0x3c];
              uVar60 = puVar21[0x3d];
              uVar76 = puVar21[0x3e];
              uVar91 = puVar21[0x3f];
              uVar20 = uVar20 - 0x20;
              uVar92 = puVar21[0x40];
              uVar108 = puVar21[0x41];
              uVar124 = puVar21[0x42];
              uVar140 = puVar21[0x43];
              uVar93 = puVar21[0x44];
              uVar109 = puVar21[0x45];
              uVar125 = puVar21[0x46];
              uVar141 = puVar21[0x47];
              uVar94 = puVar21[0x48];
              uVar110 = puVar21[0x49];
              uVar126 = puVar21[0x4a];
              uVar142 = puVar21[0x4b];
              uVar95 = puVar21[0x4c];
              uVar111 = puVar21[0x4d];
              uVar127 = puVar21[0x4e];
              uVar143 = puVar21[0x4f];
              uVar96 = puVar21[0x50];
              uVar112 = puVar21[0x51];
              uVar128 = puVar21[0x52];
              uVar144 = puVar21[0x53];
              uVar97 = puVar21[0x54];
              uVar113 = puVar21[0x55];
              uVar129 = puVar21[0x56];
              uVar145 = puVar21[0x57];
              uVar98 = puVar21[0x58];
              uVar114 = puVar21[0x59];
              uVar130 = puVar21[0x5a];
              uVar146 = puVar21[0x5b];
              uVar99 = puVar21[0x5c];
              uVar115 = puVar21[0x5d];
              uVar131 = puVar21[0x5e];
              uVar147 = puVar21[0x5f];
              uVar100 = puVar21[0x60];
              uVar116 = puVar21[0x61];
              uVar132 = puVar21[0x62];
              uVar148 = puVar21[99];
              uVar101 = puVar21[100];
              uVar117 = puVar21[0x65];
              uVar133 = puVar21[0x66];
              uVar149 = puVar21[0x67];
              uVar102 = puVar21[0x68];
              uVar118 = puVar21[0x69];
              uVar134 = puVar21[0x6a];
              uVar150 = puVar21[0x6b];
              uVar103 = puVar21[0x6c];
              uVar119 = puVar21[0x6d];
              uVar135 = puVar21[0x6e];
              uVar151 = puVar21[0x6f];
              uVar104 = puVar21[0x70];
              uVar120 = puVar21[0x71];
              uVar136 = puVar21[0x72];
              uVar152 = puVar21[0x73];
              uVar105 = puVar21[0x74];
              uVar121 = puVar21[0x75];
              uVar137 = puVar21[0x76];
              uVar153 = puVar21[0x77];
              uVar106 = puVar21[0x78];
              uVar122 = puVar21[0x79];
              uVar138 = puVar21[0x7a];
              uVar154 = puVar21[0x7b];
              uVar107 = puVar21[0x7c];
              uVar123 = puVar21[0x7d];
              uVar139 = puVar21[0x7e];
              uVar155 = puVar21[0x7f];
              puVar13 = puVar8 + lVar16;
              *puVar13 = puVar21[3];
              puVar13[1] = uVar29;
              puVar13[2] = uVar45;
              puVar13[3] = uVar61;
              puVar13[4] = uVar77;
              puVar13[5] = uVar30;
              puVar13[6] = uVar46;
              puVar13[7] = uVar62;
              puVar13[8] = uVar78;
              puVar13[9] = uVar31;
              puVar13[10] = uVar47;
              puVar13[0xb] = uVar63;
              puVar13[0xc] = uVar79;
              puVar13[0xd] = uVar32;
              puVar13[0xe] = uVar48;
              puVar13[0xf] = uVar64;
              puVar13[0x10] = uVar80;
              puVar13[0x11] = uVar33;
              puVar13[0x12] = uVar49;
              puVar13[0x13] = uVar65;
              puVar13[0x14] = uVar81;
              puVar13[0x15] = uVar34;
              puVar13[0x16] = uVar50;
              puVar13[0x17] = uVar66;
              puVar13[0x18] = uVar82;
              puVar13[0x19] = uVar35;
              puVar13[0x1a] = uVar51;
              puVar13[0x1b] = uVar67;
              puVar13[0x1c] = uVar83;
              puVar13[0x1d] = uVar36;
              puVar13[0x1e] = uVar52;
              puVar13[0x1f] = uVar68;
              puVar13[0x20] = uVar84;
              puVar13[0x21] = uVar37;
              puVar13[0x22] = uVar53;
              puVar13[0x23] = uVar69;
              puVar13[0x24] = uVar85;
              puVar13[0x25] = uVar38;
              puVar13[0x26] = uVar54;
              puVar13[0x27] = uVar70;
              puVar13[0x28] = uVar86;
              puVar13[0x29] = uVar39;
              puVar13[0x2a] = uVar55;
              puVar13[0x2b] = uVar71;
              puVar13[0x2c] = uVar87;
              puVar13[0x2d] = uVar40;
              puVar13[0x2e] = uVar56;
              puVar13[0x2f] = uVar72;
              puVar13[0x30] = uVar88;
              puVar13[0x31] = uVar41;
              puVar13[0x32] = uVar57;
              puVar13[0x33] = uVar73;
              puVar13[0x34] = uVar89;
              puVar13[0x35] = uVar42;
              puVar13[0x36] = uVar58;
              puVar13[0x37] = uVar74;
              puVar13[0x38] = uVar90;
              puVar13[0x39] = uVar43;
              puVar13[0x3a] = uVar59;
              puVar13[0x3b] = uVar75;
              puVar13[0x3c] = uVar91;
              puVar13[0x3d] = uVar44;
              puVar13[0x3e] = uVar60;
              puVar13[0x3f] = uVar76;
              lVar16 = lVar16 + 0x80;
              puVar13[0x40] = uVar140;
              puVar13[0x41] = uVar92;
              puVar13[0x42] = uVar108;
              puVar13[0x43] = uVar124;
              puVar13[0x44] = uVar141;
              puVar13[0x45] = uVar93;
              puVar13[0x46] = uVar109;
              puVar13[0x47] = uVar125;
              puVar13[0x48] = uVar142;
              puVar13[0x49] = uVar94;
              puVar13[0x4a] = uVar110;
              puVar13[0x4b] = uVar126;
              puVar13[0x4c] = uVar143;
              puVar13[0x4d] = uVar95;
              puVar13[0x4e] = uVar111;
              puVar13[0x4f] = uVar127;
              puVar13[0x50] = uVar144;
              puVar13[0x51] = uVar96;
              puVar13[0x52] = uVar112;
              puVar13[0x53] = uVar128;
              puVar13[0x54] = uVar145;
              puVar13[0x55] = uVar97;
              puVar13[0x56] = uVar113;
              puVar13[0x57] = uVar129;
              puVar13[0x58] = uVar146;
              puVar13[0x59] = uVar98;
              puVar13[0x5a] = uVar114;
              puVar13[0x5b] = uVar130;
              puVar13[0x5c] = uVar147;
              puVar13[0x5d] = uVar99;
              puVar13[0x5e] = uVar115;
              puVar13[0x5f] = uVar131;
              puVar13[0x60] = uVar148;
              puVar13[0x61] = uVar100;
              puVar13[0x62] = uVar116;
              puVar13[99] = uVar132;
              puVar13[100] = uVar149;
              puVar13[0x65] = uVar101;
              puVar13[0x66] = uVar117;
              puVar13[0x67] = uVar133;
              puVar13[0x68] = uVar150;
              puVar13[0x69] = uVar102;
              puVar13[0x6a] = uVar118;
              puVar13[0x6b] = uVar134;
              puVar13[0x6c] = uVar151;
              puVar13[0x6d] = uVar103;
              puVar13[0x6e] = uVar119;
              puVar13[0x6f] = uVar135;
              puVar13[0x70] = uVar152;
              puVar13[0x71] = uVar104;
              puVar13[0x72] = uVar120;
              puVar13[0x73] = uVar136;
              puVar13[0x74] = uVar153;
              puVar13[0x75] = uVar105;
              puVar13[0x76] = uVar121;
              puVar13[0x77] = uVar137;
              puVar13[0x78] = uVar154;
              puVar13[0x79] = uVar106;
              puVar13[0x7a] = uVar122;
              puVar13[0x7b] = uVar138;
              puVar13[0x7c] = uVar155;
              puVar13[0x7d] = uVar107;
              puVar13[0x7e] = uVar123;
              puVar13[0x7f] = uVar139;
            } while (uVar20 != 0);
            if (uVar28 == uVar18) goto LAB_017a8778;
            if ((uVar28 & 0x18) == 0) {
              puVar14 = puVar8 + uVar18 * 4;
              puVar12 = puVar7 + uVar18 * 4;
              goto LAB_017a890c;
            }
          }
          uVar28 = ((ulong)puVar17 >> 2) + 1;
          uVar20 = uVar28 & 0x7ffffffffffffff8;
          lVar16 = uVar20 * 4;
          lVar19 = uVar18 << 2;
          puVar12 = puVar7 + lVar16;
          puVar14 = puVar8 + lVar16;
          lVar16 = uVar18 - (uVar15 + 1 & 0x7ffffffffffffff8);
          do {
            puVar21 = puVar7 + lVar19;
            uVar29 = *puVar21;
            uVar37 = puVar21[1];
            uVar45 = puVar21[2];
            uVar30 = puVar21[4];
            uVar38 = puVar21[5];
            uVar46 = puVar21[6];
            uVar53 = puVar21[7];
            uVar31 = puVar21[8];
            uVar39 = puVar21[9];
            uVar47 = puVar21[10];
            uVar54 = puVar21[0xb];
            uVar32 = puVar21[0xc];
            uVar40 = puVar21[0xd];
            uVar48 = puVar21[0xe];
            uVar55 = puVar21[0xf];
            uVar33 = puVar21[0x10];
            uVar41 = puVar21[0x11];
            uVar49 = puVar21[0x12];
            uVar56 = puVar21[0x13];
            uVar34 = puVar21[0x14];
            uVar42 = puVar21[0x15];
            uVar50 = puVar21[0x16];
            uVar57 = puVar21[0x17];
            uVar35 = puVar21[0x18];
            uVar43 = puVar21[0x19];
            uVar51 = puVar21[0x1a];
            uVar58 = puVar21[0x1b];
            uVar36 = puVar21[0x1c];
            uVar44 = puVar21[0x1d];
            uVar52 = puVar21[0x1e];
            uVar59 = puVar21[0x1f];
            puVar13 = puVar8 + lVar19;
            lVar16 = lVar16 + 8;
            lVar19 = lVar19 + 0x20;
            *puVar13 = puVar21[3];
            puVar13[1] = uVar29;
            puVar13[2] = uVar37;
            puVar13[3] = uVar45;
            puVar13[4] = uVar53;
            puVar13[5] = uVar30;
            puVar13[6] = uVar38;
            puVar13[7] = uVar46;
            puVar13[8] = uVar54;
            puVar13[9] = uVar31;
            puVar13[10] = uVar39;
            puVar13[0xb] = uVar47;
            puVar13[0xc] = uVar55;
            puVar13[0xd] = uVar32;
            puVar13[0xe] = uVar40;
            puVar13[0xf] = uVar48;
            puVar13[0x10] = uVar56;
            puVar13[0x11] = uVar33;
            puVar13[0x12] = uVar41;
            puVar13[0x13] = uVar49;
            puVar13[0x14] = uVar57;
            puVar13[0x15] = uVar34;
            puVar13[0x16] = uVar42;
            puVar13[0x17] = uVar50;
            puVar13[0x18] = uVar58;
            puVar13[0x19] = uVar35;
            puVar13[0x1a] = uVar43;
            puVar13[0x1b] = uVar51;
            puVar13[0x1c] = uVar59;
            puVar13[0x1d] = uVar36;
            puVar13[0x1e] = uVar44;
            puVar13[0x1f] = uVar52;
          } while (lVar16 != 0);
          if (uVar28 == uVar20) goto LAB_017a8778;
        }
LAB_017a890c:
        do {
          *puVar14 = puVar12[3];
          puVar14[1] = *puVar12;
          puVar14[2] = puVar12[1];
          puVar7 = puVar12 + 2;
          puVar12 = puVar12 + 4;
          puVar14[3] = *puVar7;
          puVar14 = puVar14 + 4;
        } while (puVar9 != puVar12);
      }
LAB_017a8778:
      lVar27 = lVar27 + 1;
      puVar11 = puVar11 + uVar22;
      puVar10 = puVar10 + lVar23;
      puVar9 = puVar9 + uVar22;
      if ((uint)lVar27 == param_4) {
        return;
      }
    } while( true );
  }
  lVar23 = (ulong)(param_4 * param_3) * 4;
  puVar10 = param_1;
  for (uVar28 = (ulong)(param_4 * param_3 >> 4); uVar28 != 0; uVar28 = uVar28 - 1) {
    uVar29 = *puVar10;
    uVar45 = puVar10[1];
    uVar61 = puVar10[2];
    puVar9 = puVar10 + 3;
    uVar30 = puVar10[4];
    uVar46 = puVar10[5];
    uVar62 = puVar10[6];
    uVar77 = puVar10[7];
    uVar31 = puVar10[8];
    uVar47 = puVar10[9];
    uVar63 = puVar10[10];
    uVar78 = puVar10[0xb];
    uVar32 = puVar10[0xc];
    uVar48 = puVar10[0xd];
    uVar64 = puVar10[0xe];
    uVar79 = puVar10[0xf];
    uVar33 = puVar10[0x10];
    uVar49 = puVar10[0x11];
    uVar65 = puVar10[0x12];
    uVar80 = puVar10[0x13];
    uVar34 = puVar10[0x14];
    uVar50 = puVar10[0x15];
    uVar66 = puVar10[0x16];
    uVar81 = puVar10[0x17];
    uVar35 = puVar10[0x18];
    uVar51 = puVar10[0x19];
    uVar67 = puVar10[0x1a];
    uVar82 = puVar10[0x1b];
    uVar36 = puVar10[0x1c];
    uVar52 = puVar10[0x1d];
    uVar68 = puVar10[0x1e];
    uVar83 = puVar10[0x1f];
    uVar37 = puVar10[0x20];
    uVar53 = puVar10[0x21];
    uVar69 = puVar10[0x22];
    uVar84 = puVar10[0x23];
    uVar38 = puVar10[0x24];
    uVar54 = puVar10[0x25];
    uVar70 = puVar10[0x26];
    uVar85 = puVar10[0x27];
    uVar39 = puVar10[0x28];
    uVar55 = puVar10[0x29];
    uVar71 = puVar10[0x2a];
    uVar86 = puVar10[0x2b];
    uVar40 = puVar10[0x2c];
    uVar56 = puVar10[0x2d];
    uVar72 = puVar10[0x2e];
    uVar87 = puVar10[0x2f];
    uVar41 = puVar10[0x30];
    uVar57 = puVar10[0x31];
    uVar73 = puVar10[0x32];
    uVar88 = puVar10[0x33];
    uVar42 = puVar10[0x34];
    uVar58 = puVar10[0x35];
    uVar74 = puVar10[0x36];
    uVar89 = puVar10[0x37];
    uVar43 = puVar10[0x38];
    uVar59 = puVar10[0x39];
    uVar75 = puVar10[0x3a];
    uVar90 = puVar10[0x3b];
    uVar44 = puVar10[0x3c];
    uVar60 = puVar10[0x3d];
    uVar76 = puVar10[0x3e];
    uVar91 = puVar10[0x3f];
    puVar10 = puVar10 + 0x40;
    *param_2 = *puVar9;
    param_2[1] = uVar29;
    param_2[2] = uVar45;
    param_2[3] = uVar61;
    param_2[4] = uVar77;
    param_2[5] = uVar30;
    param_2[6] = uVar46;
    param_2[7] = uVar62;
    param_2[8] = uVar78;
    param_2[9] = uVar31;
    param_2[10] = uVar47;
    param_2[0xb] = uVar63;
    param_2[0xc] = uVar79;
    param_2[0xd] = uVar32;
    param_2[0xe] = uVar48;
    param_2[0xf] = uVar64;
    param_2[0x10] = uVar80;
    param_2[0x11] = uVar33;
    param_2[0x12] = uVar49;
    param_2[0x13] = uVar65;
    param_2[0x14] = uVar81;
    param_2[0x15] = uVar34;
    param_2[0x16] = uVar50;
    param_2[0x17] = uVar66;
    param_2[0x18] = uVar82;
    param_2[0x19] = uVar35;
    param_2[0x1a] = uVar51;
    param_2[0x1b] = uVar67;
    param_2[0x1c] = uVar83;
    param_2[0x1d] = uVar36;
    param_2[0x1e] = uVar52;
    param_2[0x1f] = uVar68;
    param_2[0x20] = uVar84;
    param_2[0x21] = uVar37;
    param_2[0x22] = uVar53;
    param_2[0x23] = uVar69;
    param_2[0x24] = uVar85;
    param_2[0x25] = uVar38;
    param_2[0x26] = uVar54;
    param_2[0x27] = uVar70;
    param_2[0x28] = uVar86;
    param_2[0x29] = uVar39;
    param_2[0x2a] = uVar55;
    param_2[0x2b] = uVar71;
    param_2[0x2c] = uVar87;
    param_2[0x2d] = uVar40;
    param_2[0x2e] = uVar56;
    param_2[0x2f] = uVar72;
    param_2[0x30] = uVar88;
    param_2[0x31] = uVar41;
    param_2[0x32] = uVar57;
    param_2[0x33] = uVar73;
    param_2[0x34] = uVar89;
    param_2[0x35] = uVar42;
    param_2[0x36] = uVar58;
    param_2[0x37] = uVar74;
    param_2[0x38] = uVar90;
    param_2[0x39] = uVar43;
    param_2[0x3a] = uVar59;
    param_2[0x3b] = uVar75;
    param_2[0x3c] = uVar91;
    param_2[0x3d] = uVar44;
    param_2[0x3e] = uVar60;
    param_2[0x3f] = uVar76;
    param_2 = param_2 + 0x40;
  }
  if (puVar10 == param_1 + lVar23) {
    return;
  }
  lVar25 = lVar23 - (long)puVar10;
  puVar9 = param_1 + lVar25 + -4;
  if (((undefined1 *)0x1b < puVar9) &&
     ((uVar28 = (ulong)(param_1 + lVar25) & 0xfffffffffffffffc, puVar10 + uVar28 <= param_2 ||
      (param_2 + uVar28 <= puVar10)))) {
    if (puVar9 < (undefined1 *)0x7c) {
      uVar20 = 0;
    }
    else {
      uVar28 = ((ulong)puVar9 >> 2) + 1;
      uVar20 = uVar28 & 0x7fffffffffffffe0;
      puVar9 = param_2 + 0x40;
      puVar11 = puVar10 + 0x40;
      uVar22 = uVar20;
      do {
        uVar29 = *puVar11;
        uVar45 = puVar11[1];
        uVar61 = puVar11[2];
        uVar77 = puVar11[3];
        uVar30 = puVar11[4];
        uVar46 = puVar11[5];
        uVar62 = puVar11[6];
        uVar78 = puVar11[7];
        uVar31 = puVar11[8];
        uVar47 = puVar11[9];
        uVar63 = puVar11[10];
        uVar79 = puVar11[0xb];
        uVar32 = puVar11[0xc];
        uVar48 = puVar11[0xd];
        uVar64 = puVar11[0xe];
        uVar80 = puVar11[0xf];
        uVar33 = puVar11[0x10];
        uVar49 = puVar11[0x11];
        uVar65 = puVar11[0x12];
        uVar81 = puVar11[0x13];
        uVar34 = puVar11[0x14];
        uVar50 = puVar11[0x15];
        uVar66 = puVar11[0x16];
        uVar82 = puVar11[0x17];
        uVar35 = puVar11[0x18];
        uVar51 = puVar11[0x19];
        uVar67 = puVar11[0x1a];
        uVar83 = puVar11[0x1b];
        uVar36 = puVar11[0x1c];
        uVar52 = puVar11[0x1d];
        uVar68 = puVar11[0x1e];
        uVar84 = puVar11[0x1f];
        uVar37 = puVar11[0x20];
        uVar53 = puVar11[0x21];
        uVar69 = puVar11[0x22];
        uVar85 = puVar11[0x23];
        uVar38 = puVar11[0x24];
        uVar54 = puVar11[0x25];
        uVar70 = puVar11[0x26];
        uVar86 = puVar11[0x27];
        uVar39 = puVar11[0x28];
        uVar55 = puVar11[0x29];
        uVar71 = puVar11[0x2a];
        uVar87 = puVar11[0x2b];
        uVar40 = puVar11[0x2c];
        uVar56 = puVar11[0x2d];
        uVar72 = puVar11[0x2e];
        uVar88 = puVar11[0x2f];
        uVar41 = puVar11[0x30];
        uVar57 = puVar11[0x31];
        uVar73 = puVar11[0x32];
        uVar89 = puVar11[0x33];
        uVar42 = puVar11[0x34];
        uVar58 = puVar11[0x35];
        uVar74 = puVar11[0x36];
        uVar90 = puVar11[0x37];
        uVar43 = puVar11[0x38];
        uVar59 = puVar11[0x39];
        uVar75 = puVar11[0x3a];
        uVar91 = puVar11[0x3b];
        uVar44 = puVar11[0x3c];
        uVar60 = puVar11[0x3d];
        uVar76 = puVar11[0x3e];
        uVar92 = puVar11[0x3f];
        uVar93 = puVar11[-0x40];
        uVar109 = puVar11[-0x3f];
        uVar125 = puVar11[-0x3e];
        uVar94 = puVar11[-0x3c];
        uVar110 = puVar11[-0x3b];
        uVar126 = puVar11[-0x3a];
        uVar141 = puVar11[-0x39];
        uVar95 = puVar11[-0x38];
        uVar111 = puVar11[-0x37];
        uVar127 = puVar11[-0x36];
        uVar142 = puVar11[-0x35];
        uVar96 = puVar11[-0x34];
        uVar112 = puVar11[-0x33];
        uVar128 = puVar11[-0x32];
        uVar143 = puVar11[-0x31];
        uVar97 = puVar11[-0x30];
        uVar113 = puVar11[-0x2f];
        uVar129 = puVar11[-0x2e];
        uVar144 = puVar11[-0x2d];
        uVar98 = puVar11[-0x2c];
        uVar114 = puVar11[-0x2b];
        uVar130 = puVar11[-0x2a];
        uVar145 = puVar11[-0x29];
        uVar99 = puVar11[-0x28];
        uVar115 = puVar11[-0x27];
        uVar131 = puVar11[-0x26];
        uVar146 = puVar11[-0x25];
        uVar100 = puVar11[-0x24];
        uVar116 = puVar11[-0x23];
        uVar132 = puVar11[-0x22];
        uVar147 = puVar11[-0x21];
        uVar101 = puVar11[-0x20];
        uVar117 = puVar11[-0x1f];
        uVar133 = puVar11[-0x1e];
        uVar148 = puVar11[-0x1d];
        uVar102 = puVar11[-0x1c];
        uVar118 = puVar11[-0x1b];
        uVar134 = puVar11[-0x1a];
        uVar149 = puVar11[-0x19];
        uVar103 = puVar11[-0x18];
        uVar119 = puVar11[-0x17];
        uVar135 = puVar11[-0x16];
        uVar150 = puVar11[-0x15];
        uVar104 = puVar11[-0x14];
        uVar120 = puVar11[-0x13];
        uVar136 = puVar11[-0x12];
        uVar151 = puVar11[-0x11];
        uVar105 = puVar11[-0x10];
        uVar121 = puVar11[-0xf];
        uVar137 = puVar11[-0xe];
        uVar152 = puVar11[-0xd];
        uVar106 = puVar11[-0xc];
        uVar122 = puVar11[-0xb];
        uVar138 = puVar11[-10];
        uVar153 = puVar11[-9];
        uVar107 = puVar11[-8];
        uVar123 = puVar11[-7];
        uVar139 = puVar11[-6];
        uVar154 = puVar11[-5];
        uVar108 = puVar11[-4];
        uVar124 = puVar11[-3];
        uVar140 = puVar11[-2];
        uVar155 = puVar11[-1];
        uVar22 = uVar22 - 0x20;
        puVar9[-0x40] = puVar11[-0x3d];
        puVar9[-0x3f] = uVar93;
        puVar9[-0x3e] = uVar109;
        puVar9[-0x3d] = uVar125;
        puVar9[-0x3c] = uVar141;
        puVar9[-0x3b] = uVar94;
        puVar9[-0x3a] = uVar110;
        puVar9[-0x39] = uVar126;
        puVar9[-0x38] = uVar142;
        puVar9[-0x37] = uVar95;
        puVar9[-0x36] = uVar111;
        puVar9[-0x35] = uVar127;
        puVar9[-0x34] = uVar143;
        puVar9[-0x33] = uVar96;
        puVar9[-0x32] = uVar112;
        puVar9[-0x31] = uVar128;
        puVar9[-0x30] = uVar144;
        puVar9[-0x2f] = uVar97;
        puVar9[-0x2e] = uVar113;
        puVar9[-0x2d] = uVar129;
        puVar9[-0x2c] = uVar145;
        puVar9[-0x2b] = uVar98;
        puVar9[-0x2a] = uVar114;
        puVar9[-0x29] = uVar130;
        puVar9[-0x28] = uVar146;
        puVar9[-0x27] = uVar99;
        puVar9[-0x26] = uVar115;
        puVar9[-0x25] = uVar131;
        puVar9[-0x24] = uVar147;
        puVar9[-0x23] = uVar100;
        puVar9[-0x22] = uVar116;
        puVar9[-0x21] = uVar132;
        puVar9[-0x20] = uVar148;
        puVar9[-0x1f] = uVar101;
        puVar9[-0x1e] = uVar117;
        puVar9[-0x1d] = uVar133;
        puVar9[-0x1c] = uVar149;
        puVar9[-0x1b] = uVar102;
        puVar9[-0x1a] = uVar118;
        puVar9[-0x19] = uVar134;
        puVar9[-0x18] = uVar150;
        puVar9[-0x17] = uVar103;
        puVar9[-0x16] = uVar119;
        puVar9[-0x15] = uVar135;
        puVar9[-0x14] = uVar151;
        puVar9[-0x13] = uVar104;
        puVar9[-0x12] = uVar120;
        puVar9[-0x11] = uVar136;
        puVar9[-0x10] = uVar152;
        puVar9[-0xf] = uVar105;
        puVar9[-0xe] = uVar121;
        puVar9[-0xd] = uVar137;
        puVar9[-0xc] = uVar153;
        puVar9[-0xb] = uVar106;
        puVar9[-10] = uVar122;
        puVar9[-9] = uVar138;
        puVar9[-8] = uVar154;
        puVar9[-7] = uVar107;
        puVar9[-6] = uVar123;
        puVar9[-5] = uVar139;
        puVar9[-4] = uVar155;
        puVar9[-3] = uVar108;
        puVar9[-2] = uVar124;
        puVar9[-1] = uVar140;
        *puVar9 = uVar77;
        puVar9[1] = uVar29;
        puVar9[2] = uVar45;
        puVar9[3] = uVar61;
        puVar9[4] = uVar78;
        puVar9[5] = uVar30;
        puVar9[6] = uVar46;
        puVar9[7] = uVar62;
        puVar9[8] = uVar79;
        puVar9[9] = uVar31;
        puVar9[10] = uVar47;
        puVar9[0xb] = uVar63;
        puVar9[0xc] = uVar80;
        puVar9[0xd] = uVar32;
        puVar9[0xe] = uVar48;
        puVar9[0xf] = uVar64;
        puVar9[0x10] = uVar81;
        puVar9[0x11] = uVar33;
        puVar9[0x12] = uVar49;
        puVar9[0x13] = uVar65;
        puVar9[0x14] = uVar82;
        puVar9[0x15] = uVar34;
        puVar9[0x16] = uVar50;
        puVar9[0x17] = uVar66;
        puVar9[0x18] = uVar83;
        puVar9[0x19] = uVar35;
        puVar9[0x1a] = uVar51;
        puVar9[0x1b] = uVar67;
        puVar9[0x1c] = uVar84;
        puVar9[0x1d] = uVar36;
        puVar9[0x1e] = uVar52;
        puVar9[0x1f] = uVar68;
        puVar9[0x20] = uVar85;
        puVar9[0x21] = uVar37;
        puVar9[0x22] = uVar53;
        puVar9[0x23] = uVar69;
        puVar9[0x24] = uVar86;
        puVar9[0x25] = uVar38;
        puVar9[0x26] = uVar54;
        puVar9[0x27] = uVar70;
        puVar9[0x28] = uVar87;
        puVar9[0x29] = uVar39;
        puVar9[0x2a] = uVar55;
        puVar9[0x2b] = uVar71;
        puVar9[0x2c] = uVar88;
        puVar9[0x2d] = uVar40;
        puVar9[0x2e] = uVar56;
        puVar9[0x2f] = uVar72;
        puVar9[0x30] = uVar89;
        puVar9[0x31] = uVar41;
        puVar9[0x32] = uVar57;
        puVar9[0x33] = uVar73;
        puVar9[0x34] = uVar90;
        puVar9[0x35] = uVar42;
        puVar9[0x36] = uVar58;
        puVar9[0x37] = uVar74;
        puVar9[0x38] = uVar91;
        puVar9[0x39] = uVar43;
        puVar9[0x3a] = uVar59;
        puVar9[0x3b] = uVar75;
        puVar9[0x3c] = uVar92;
        puVar9[0x3d] = uVar44;
        puVar9[0x3e] = uVar60;
        puVar9[0x3f] = uVar76;
        puVar9 = puVar9 + 0x80;
        puVar11 = puVar11 + 0x80;
      } while (uVar22 != 0);
      if (uVar28 == uVar20) {
        return;
      }
      if ((uVar28 & 0x18) == 0) {
        param_2 = param_2 + uVar20 * 4;
        puVar10 = puVar10 + uVar20 * 4;
        goto LAB_017a9014;
      }
    }
    puVar9 = param_2 + uVar20 * 4;
    puVar11 = puVar10 + uVar20 * 4;
    uVar28 = ((ulong)(param_1 + lVar25 + -4) >> 2) + 1;
    uVar22 = uVar28 & 0x7ffffffffffffff8;
    puVar10 = puVar10 + uVar22 * 4;
    param_2 = param_2 + uVar22 * 4;
    lVar25 = uVar20 - uVar22;
    do {
      uVar29 = *puVar11;
      uVar37 = puVar11[1];
      uVar45 = puVar11[2];
      puVar7 = puVar11 + 3;
      uVar30 = puVar11[4];
      uVar38 = puVar11[5];
      uVar46 = puVar11[6];
      uVar53 = puVar11[7];
      uVar31 = puVar11[8];
      uVar39 = puVar11[9];
      uVar47 = puVar11[10];
      uVar54 = puVar11[0xb];
      uVar32 = puVar11[0xc];
      uVar40 = puVar11[0xd];
      uVar48 = puVar11[0xe];
      uVar55 = puVar11[0xf];
      uVar33 = puVar11[0x10];
      uVar41 = puVar11[0x11];
      uVar49 = puVar11[0x12];
      uVar56 = puVar11[0x13];
      uVar34 = puVar11[0x14];
      uVar42 = puVar11[0x15];
      uVar50 = puVar11[0x16];
      uVar57 = puVar11[0x17];
      uVar35 = puVar11[0x18];
      uVar43 = puVar11[0x19];
      uVar51 = puVar11[0x1a];
      uVar58 = puVar11[0x1b];
      uVar36 = puVar11[0x1c];
      uVar44 = puVar11[0x1d];
      uVar52 = puVar11[0x1e];
      uVar59 = puVar11[0x1f];
      puVar11 = puVar11 + 0x20;
      lVar25 = lVar25 + 8;
      *puVar9 = *puVar7;
      puVar9[1] = uVar29;
      puVar9[2] = uVar37;
      puVar9[3] = uVar45;
      puVar9[4] = uVar53;
      puVar9[5] = uVar30;
      puVar9[6] = uVar38;
      puVar9[7] = uVar46;
      puVar9[8] = uVar54;
      puVar9[9] = uVar31;
      puVar9[10] = uVar39;
      puVar9[0xb] = uVar47;
      puVar9[0xc] = uVar55;
      puVar9[0xd] = uVar32;
      puVar9[0xe] = uVar40;
      puVar9[0xf] = uVar48;
      puVar9[0x10] = uVar56;
      puVar9[0x11] = uVar33;
      puVar9[0x12] = uVar41;
      puVar9[0x13] = uVar49;
      puVar9[0x14] = uVar57;
      puVar9[0x15] = uVar34;
      puVar9[0x16] = uVar42;
      puVar9[0x17] = uVar50;
      puVar9[0x18] = uVar58;
      puVar9[0x19] = uVar35;
      puVar9[0x1a] = uVar43;
      puVar9[0x1b] = uVar51;
      puVar9[0x1c] = uVar59;
      puVar9[0x1d] = uVar36;
      puVar9[0x1e] = uVar44;
      puVar9[0x1f] = uVar52;
      puVar9 = puVar9 + 0x20;
    } while (lVar25 != 0);
    if (uVar28 == uVar22) {
      return;
    }
  }
LAB_017a9014:
  do {
    *param_2 = puVar10[3];
    param_2[1] = *puVar10;
    param_2[2] = puVar10[1];
    puVar9 = puVar10 + 2;
    puVar10 = puVar10 + 4;
    param_2[3] = *puVar9;
    param_2 = param_2 + 4;
  } while (param_1 + lVar23 != puVar10);
  return;
}


// ==== 017a9064  FUN_017a9064  size=392

void FUN_017a9064(undefined1 *param_1,undefined1 *param_2,ulong param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar3;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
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
  undefined1 uVar104;
  undefined1 uVar105;
  undefined1 uVar106;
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
  undefined1 uVar122;
  undefined1 uVar123;
  undefined1 uVar124;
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
  undefined1 *puVar2;
  undefined1 *puVar4;
  
  puVar2 = param_1;
  for (uVar6 = param_3 >> 4; uVar6 != 0; uVar6 = uVar6 - 1) {
    uVar9 = *puVar2;
    uVar25 = puVar2[1];
    uVar41 = puVar2[2];
    puVar1 = puVar2 + 3;
    uVar10 = puVar2[4];
    uVar26 = puVar2[5];
    uVar42 = puVar2[6];
    uVar57 = puVar2[7];
    uVar11 = puVar2[8];
    uVar27 = puVar2[9];
    uVar43 = puVar2[10];
    uVar58 = puVar2[0xb];
    uVar12 = puVar2[0xc];
    uVar28 = puVar2[0xd];
    uVar44 = puVar2[0xe];
    uVar59 = puVar2[0xf];
    uVar13 = puVar2[0x10];
    uVar29 = puVar2[0x11];
    uVar45 = puVar2[0x12];
    uVar60 = puVar2[0x13];
    uVar14 = puVar2[0x14];
    uVar30 = puVar2[0x15];
    uVar46 = puVar2[0x16];
    uVar61 = puVar2[0x17];
    uVar15 = puVar2[0x18];
    uVar31 = puVar2[0x19];
    uVar47 = puVar2[0x1a];
    uVar62 = puVar2[0x1b];
    uVar16 = puVar2[0x1c];
    uVar32 = puVar2[0x1d];
    uVar48 = puVar2[0x1e];
    uVar63 = puVar2[0x1f];
    uVar17 = puVar2[0x20];
    uVar33 = puVar2[0x21];
    uVar49 = puVar2[0x22];
    uVar64 = puVar2[0x23];
    uVar18 = puVar2[0x24];
    uVar34 = puVar2[0x25];
    uVar50 = puVar2[0x26];
    uVar65 = puVar2[0x27];
    uVar19 = puVar2[0x28];
    uVar35 = puVar2[0x29];
    uVar51 = puVar2[0x2a];
    uVar66 = puVar2[0x2b];
    uVar20 = puVar2[0x2c];
    uVar36 = puVar2[0x2d];
    uVar52 = puVar2[0x2e];
    uVar67 = puVar2[0x2f];
    uVar21 = puVar2[0x30];
    uVar37 = puVar2[0x31];
    uVar53 = puVar2[0x32];
    uVar68 = puVar2[0x33];
    uVar22 = puVar2[0x34];
    uVar38 = puVar2[0x35];
    uVar54 = puVar2[0x36];
    uVar69 = puVar2[0x37];
    uVar23 = puVar2[0x38];
    uVar39 = puVar2[0x39];
    uVar55 = puVar2[0x3a];
    uVar70 = puVar2[0x3b];
    uVar24 = puVar2[0x3c];
    uVar40 = puVar2[0x3d];
    uVar56 = puVar2[0x3e];
    uVar71 = puVar2[0x3f];
    puVar2 = puVar2 + 0x40;
    *param_2 = *puVar1;
    param_2[1] = uVar9;
    param_2[2] = uVar25;
    param_2[3] = uVar41;
    param_2[4] = uVar57;
    param_2[5] = uVar10;
    param_2[6] = uVar26;
    param_2[7] = uVar42;
    param_2[8] = uVar58;
    param_2[9] = uVar11;
    param_2[10] = uVar27;
    param_2[0xb] = uVar43;
    param_2[0xc] = uVar59;
    param_2[0xd] = uVar12;
    param_2[0xe] = uVar28;
    param_2[0xf] = uVar44;
    param_2[0x10] = uVar60;
    param_2[0x11] = uVar13;
    param_2[0x12] = uVar29;
    param_2[0x13] = uVar45;
    param_2[0x14] = uVar61;
    param_2[0x15] = uVar14;
    param_2[0x16] = uVar30;
    param_2[0x17] = uVar46;
    param_2[0x18] = uVar62;
    param_2[0x19] = uVar15;
    param_2[0x1a] = uVar31;
    param_2[0x1b] = uVar47;
    param_2[0x1c] = uVar63;
    param_2[0x1d] = uVar16;
    param_2[0x1e] = uVar32;
    param_2[0x1f] = uVar48;
    param_2[0x20] = uVar64;
    param_2[0x21] = uVar17;
    param_2[0x22] = uVar33;
    param_2[0x23] = uVar49;
    param_2[0x24] = uVar65;
    param_2[0x25] = uVar18;
    param_2[0x26] = uVar34;
    param_2[0x27] = uVar50;
    param_2[0x28] = uVar66;
    param_2[0x29] = uVar19;
    param_2[0x2a] = uVar35;
    param_2[0x2b] = uVar51;
    param_2[0x2c] = uVar67;
    param_2[0x2d] = uVar20;
    param_2[0x2e] = uVar36;
    param_2[0x2f] = uVar52;
    param_2[0x30] = uVar68;
    param_2[0x31] = uVar21;
    param_2[0x32] = uVar37;
    param_2[0x33] = uVar53;
    param_2[0x34] = uVar69;
    param_2[0x35] = uVar22;
    param_2[0x36] = uVar38;
    param_2[0x37] = uVar54;
    param_2[0x38] = uVar70;
    param_2[0x39] = uVar23;
    param_2[0x3a] = uVar39;
    param_2[0x3b] = uVar55;
    param_2[0x3c] = uVar71;
    param_2[0x3d] = uVar24;
    param_2[0x3e] = uVar40;
    param_2[0x3f] = uVar56;
    param_2 = param_2 + 0x40;
  }
  if (puVar2 == param_1 + param_3 * 4) {
    return;
  }
  lVar5 = param_3 * 4 - (long)puVar2;
  puVar1 = param_1 + lVar5 + -4;
  if (((undefined1 *)0x1b < puVar1) &&
     ((uVar6 = (ulong)(param_1 + lVar5) & 0xfffffffffffffffc, puVar2 + uVar6 <= param_2 ||
      (param_2 + uVar6 <= puVar2)))) {
    if (puVar1 < (undefined1 *)0x7c) {
      uVar7 = 0;
    }
    else {
      uVar6 = ((ulong)puVar1 >> 2) + 1;
      uVar7 = uVar6 & 0x7fffffffffffffe0;
      puVar1 = param_2 + 0x40;
      puVar4 = puVar2 + 0x40;
      uVar8 = uVar7;
      do {
        uVar9 = *puVar4;
        uVar25 = puVar4[1];
        uVar41 = puVar4[2];
        uVar57 = puVar4[3];
        uVar10 = puVar4[4];
        uVar26 = puVar4[5];
        uVar42 = puVar4[6];
        uVar58 = puVar4[7];
        uVar11 = puVar4[8];
        uVar27 = puVar4[9];
        uVar43 = puVar4[10];
        uVar59 = puVar4[0xb];
        uVar12 = puVar4[0xc];
        uVar28 = puVar4[0xd];
        uVar44 = puVar4[0xe];
        uVar60 = puVar4[0xf];
        uVar13 = puVar4[0x10];
        uVar29 = puVar4[0x11];
        uVar45 = puVar4[0x12];
        uVar61 = puVar4[0x13];
        uVar14 = puVar4[0x14];
        uVar30 = puVar4[0x15];
        uVar46 = puVar4[0x16];
        uVar62 = puVar4[0x17];
        uVar15 = puVar4[0x18];
        uVar31 = puVar4[0x19];
        uVar47 = puVar4[0x1a];
        uVar63 = puVar4[0x1b];
        uVar16 = puVar4[0x1c];
        uVar32 = puVar4[0x1d];
        uVar48 = puVar4[0x1e];
        uVar64 = puVar4[0x1f];
        uVar17 = puVar4[0x20];
        uVar33 = puVar4[0x21];
        uVar49 = puVar4[0x22];
        uVar65 = puVar4[0x23];
        uVar18 = puVar4[0x24];
        uVar34 = puVar4[0x25];
        uVar50 = puVar4[0x26];
        uVar66 = puVar4[0x27];
        uVar19 = puVar4[0x28];
        uVar35 = puVar4[0x29];
        uVar51 = puVar4[0x2a];
        uVar67 = puVar4[0x2b];
        uVar20 = puVar4[0x2c];
        uVar36 = puVar4[0x2d];
        uVar52 = puVar4[0x2e];
        uVar68 = puVar4[0x2f];
        uVar21 = puVar4[0x30];
        uVar37 = puVar4[0x31];
        uVar53 = puVar4[0x32];
        uVar69 = puVar4[0x33];
        uVar22 = puVar4[0x34];
        uVar38 = puVar4[0x35];
        uVar54 = puVar4[0x36];
        uVar70 = puVar4[0x37];
        uVar23 = puVar4[0x38];
        uVar39 = puVar4[0x39];
        uVar55 = puVar4[0x3a];
        uVar71 = puVar4[0x3b];
        uVar24 = puVar4[0x3c];
        uVar40 = puVar4[0x3d];
        uVar56 = puVar4[0x3e];
        uVar72 = puVar4[0x3f];
        uVar73 = puVar4[-0x40];
        uVar89 = puVar4[-0x3f];
        uVar105 = puVar4[-0x3e];
        uVar74 = puVar4[-0x3c];
        uVar90 = puVar4[-0x3b];
        uVar106 = puVar4[-0x3a];
        uVar121 = puVar4[-0x39];
        uVar75 = puVar4[-0x38];
        uVar91 = puVar4[-0x37];
        uVar107 = puVar4[-0x36];
        uVar122 = puVar4[-0x35];
        uVar76 = puVar4[-0x34];
        uVar92 = puVar4[-0x33];
        uVar108 = puVar4[-0x32];
        uVar123 = puVar4[-0x31];
        uVar77 = puVar4[-0x30];
        uVar93 = puVar4[-0x2f];
        uVar109 = puVar4[-0x2e];
        uVar124 = puVar4[-0x2d];
        uVar78 = puVar4[-0x2c];
        uVar94 = puVar4[-0x2b];
        uVar110 = puVar4[-0x2a];
        uVar125 = puVar4[-0x29];
        uVar79 = puVar4[-0x28];
        uVar95 = puVar4[-0x27];
        uVar111 = puVar4[-0x26];
        uVar126 = puVar4[-0x25];
        uVar80 = puVar4[-0x24];
        uVar96 = puVar4[-0x23];
        uVar112 = puVar4[-0x22];
        uVar127 = puVar4[-0x21];
        uVar81 = puVar4[-0x20];
        uVar97 = puVar4[-0x1f];
        uVar113 = puVar4[-0x1e];
        uVar128 = puVar4[-0x1d];
        uVar82 = puVar4[-0x1c];
        uVar98 = puVar4[-0x1b];
        uVar114 = puVar4[-0x1a];
        uVar129 = puVar4[-0x19];
        uVar83 = puVar4[-0x18];
        uVar99 = puVar4[-0x17];
        uVar115 = puVar4[-0x16];
        uVar130 = puVar4[-0x15];
        uVar84 = puVar4[-0x14];
        uVar100 = puVar4[-0x13];
        uVar116 = puVar4[-0x12];
        uVar131 = puVar4[-0x11];
        uVar85 = puVar4[-0x10];
        uVar101 = puVar4[-0xf];
        uVar117 = puVar4[-0xe];
        uVar132 = puVar4[-0xd];
        uVar86 = puVar4[-0xc];
        uVar102 = puVar4[-0xb];
        uVar118 = puVar4[-10];
        uVar133 = puVar4[-9];
        uVar87 = puVar4[-8];
        uVar103 = puVar4[-7];
        uVar119 = puVar4[-6];
        uVar134 = puVar4[-5];
        uVar88 = puVar4[-4];
        uVar104 = puVar4[-3];
        uVar120 = puVar4[-2];
        uVar135 = puVar4[-1];
        uVar8 = uVar8 - 0x20;
        puVar1[-0x40] = puVar4[-0x3d];
        puVar1[-0x3f] = uVar73;
        puVar1[-0x3e] = uVar89;
        puVar1[-0x3d] = uVar105;
        puVar1[-0x3c] = uVar121;
        puVar1[-0x3b] = uVar74;
        puVar1[-0x3a] = uVar90;
        puVar1[-0x39] = uVar106;
        puVar1[-0x38] = uVar122;
        puVar1[-0x37] = uVar75;
        puVar1[-0x36] = uVar91;
        puVar1[-0x35] = uVar107;
        puVar1[-0x34] = uVar123;
        puVar1[-0x33] = uVar76;
        puVar1[-0x32] = uVar92;
        puVar1[-0x31] = uVar108;
        puVar1[-0x30] = uVar124;
        puVar1[-0x2f] = uVar77;
        puVar1[-0x2e] = uVar93;
        puVar1[-0x2d] = uVar109;
        puVar1[-0x2c] = uVar125;
        puVar1[-0x2b] = uVar78;
        puVar1[-0x2a] = uVar94;
        puVar1[-0x29] = uVar110;
        puVar1[-0x28] = uVar126;
        puVar1[-0x27] = uVar79;
        puVar1[-0x26] = uVar95;
        puVar1[-0x25] = uVar111;
        puVar1[-0x24] = uVar127;
        puVar1[-0x23] = uVar80;
        puVar1[-0x22] = uVar96;
        puVar1[-0x21] = uVar112;
        puVar1[-0x20] = uVar128;
        puVar1[-0x1f] = uVar81;
        puVar1[-0x1e] = uVar97;
        puVar1[-0x1d] = uVar113;
        puVar1[-0x1c] = uVar129;
        puVar1[-0x1b] = uVar82;
        puVar1[-0x1a] = uVar98;
        puVar1[-0x19] = uVar114;
        puVar1[-0x18] = uVar130;
        puVar1[-0x17] = uVar83;
        puVar1[-0x16] = uVar99;
        puVar1[-0x15] = uVar115;
        puVar1[-0x14] = uVar131;
        puVar1[-0x13] = uVar84;
        puVar1[-0x12] = uVar100;
        puVar1[-0x11] = uVar116;
        puVar1[-0x10] = uVar132;
        puVar1[-0xf] = uVar85;
        puVar1[-0xe] = uVar101;
        puVar1[-0xd] = uVar117;
        puVar1[-0xc] = uVar133;
        puVar1[-0xb] = uVar86;
        puVar1[-10] = uVar102;
        puVar1[-9] = uVar118;
        puVar1[-8] = uVar134;
        puVar1[-7] = uVar87;
        puVar1[-6] = uVar103;
        puVar1[-5] = uVar119;
        puVar1[-4] = uVar135;
        puVar1[-3] = uVar88;
        puVar1[-2] = uVar104;
        puVar1[-1] = uVar120;
        *puVar1 = uVar57;
        puVar1[1] = uVar9;
        puVar1[2] = uVar25;
        puVar1[3] = uVar41;
        puVar1[4] = uVar58;
        puVar1[5] = uVar10;
        puVar1[6] = uVar26;
        puVar1[7] = uVar42;
        puVar1[8] = uVar59;
        puVar1[9] = uVar11;
        puVar1[10] = uVar27;
        puVar1[0xb] = uVar43;
        puVar1[0xc] = uVar60;
        puVar1[0xd] = uVar12;
        puVar1[0xe] = uVar28;
        puVar1[0xf] = uVar44;
        puVar1[0x10] = uVar61;
        puVar1[0x11] = uVar13;
        puVar1[0x12] = uVar29;
        puVar1[0x13] = uVar45;
        puVar1[0x14] = uVar62;
        puVar1[0x15] = uVar14;
        puVar1[0x16] = uVar30;
        puVar1[0x17] = uVar46;
        puVar1[0x18] = uVar63;
        puVar1[0x19] = uVar15;
        puVar1[0x1a] = uVar31;
        puVar1[0x1b] = uVar47;
        puVar1[0x1c] = uVar64;
        puVar1[0x1d] = uVar16;
        puVar1[0x1e] = uVar32;
        puVar1[0x1f] = uVar48;
        puVar1[0x20] = uVar65;
        puVar1[0x21] = uVar17;
        puVar1[0x22] = uVar33;
        puVar1[0x23] = uVar49;
        puVar1[0x24] = uVar66;
        puVar1[0x25] = uVar18;
        puVar1[0x26] = uVar34;
        puVar1[0x27] = uVar50;
        puVar1[0x28] = uVar67;
        puVar1[0x29] = uVar19;
        puVar1[0x2a] = uVar35;
        puVar1[0x2b] = uVar51;
        puVar1[0x2c] = uVar68;
        puVar1[0x2d] = uVar20;
        puVar1[0x2e] = uVar36;
        puVar1[0x2f] = uVar52;
        puVar1[0x30] = uVar69;
        puVar1[0x31] = uVar21;
        puVar1[0x32] = uVar37;
        puVar1[0x33] = uVar53;
        puVar1[0x34] = uVar70;
        puVar1[0x35] = uVar22;
        puVar1[0x36] = uVar38;
        puVar1[0x37] = uVar54;
        puVar1[0x38] = uVar71;
        puVar1[0x39] = uVar23;
        puVar1[0x3a] = uVar39;
        puVar1[0x3b] = uVar55;
        puVar1[0x3c] = uVar72;
        puVar1[0x3d] = uVar24;
        puVar1[0x3e] = uVar40;
        puVar1[0x3f] = uVar56;
        puVar1 = puVar1 + 0x80;
        puVar4 = puVar4 + 0x80;
      } while (uVar8 != 0);
      if (uVar6 == uVar7) {
        return;
      }
      if ((uVar6 & 0x18) == 0) {
        param_2 = param_2 + uVar7 * 4;
        puVar2 = puVar2 + uVar7 * 4;
        goto LAB_017a91b8;
      }
    }
    puVar1 = param_2 + uVar7 * 4;
    puVar4 = puVar2 + uVar7 * 4;
    uVar6 = ((ulong)(param_1 + lVar5 + -4) >> 2) + 1;
    uVar8 = uVar6 & 0x7ffffffffffffff8;
    puVar2 = puVar2 + uVar8 * 4;
    param_2 = param_2 + uVar8 * 4;
    lVar5 = uVar7 - uVar8;
    do {
      uVar9 = *puVar4;
      uVar17 = puVar4[1];
      uVar25 = puVar4[2];
      puVar3 = puVar4 + 3;
      uVar10 = puVar4[4];
      uVar18 = puVar4[5];
      uVar26 = puVar4[6];
      uVar33 = puVar4[7];
      uVar11 = puVar4[8];
      uVar19 = puVar4[9];
      uVar27 = puVar4[10];
      uVar34 = puVar4[0xb];
      uVar12 = puVar4[0xc];
      uVar20 = puVar4[0xd];
      uVar28 = puVar4[0xe];
      uVar35 = puVar4[0xf];
      uVar13 = puVar4[0x10];
      uVar21 = puVar4[0x11];
      uVar29 = puVar4[0x12];
      uVar36 = puVar4[0x13];
      uVar14 = puVar4[0x14];
      uVar22 = puVar4[0x15];
      uVar30 = puVar4[0x16];
      uVar37 = puVar4[0x17];
      uVar15 = puVar4[0x18];
      uVar23 = puVar4[0x19];
      uVar31 = puVar4[0x1a];
      uVar38 = puVar4[0x1b];
      uVar16 = puVar4[0x1c];
      uVar24 = puVar4[0x1d];
      uVar32 = puVar4[0x1e];
      uVar39 = puVar4[0x1f];
      puVar4 = puVar4 + 0x20;
      lVar5 = lVar5 + 8;
      *puVar1 = *puVar3;
      puVar1[1] = uVar9;
      puVar1[2] = uVar17;
      puVar1[3] = uVar25;
      puVar1[4] = uVar33;
      puVar1[5] = uVar10;
      puVar1[6] = uVar18;
      puVar1[7] = uVar26;
      puVar1[8] = uVar34;
      puVar1[9] = uVar11;
      puVar1[10] = uVar19;
      puVar1[0xb] = uVar27;
      puVar1[0xc] = uVar35;
      puVar1[0xd] = uVar12;
      puVar1[0xe] = uVar20;
      puVar1[0xf] = uVar28;
      puVar1[0x10] = uVar36;
      puVar1[0x11] = uVar13;
      puVar1[0x12] = uVar21;
      puVar1[0x13] = uVar29;
      puVar1[0x14] = uVar37;
      puVar1[0x15] = uVar14;
      puVar1[0x16] = uVar22;
      puVar1[0x17] = uVar30;
      puVar1[0x18] = uVar38;
      puVar1[0x19] = uVar15;
      puVar1[0x1a] = uVar23;
      puVar1[0x1b] = uVar31;
      puVar1[0x1c] = uVar39;
      puVar1[0x1d] = uVar16;
      puVar1[0x1e] = uVar24;
      puVar1[0x1f] = uVar32;
      puVar1 = puVar1 + 0x20;
    } while (lVar5 != 0);
    if (uVar6 == uVar8) {
      return;
    }
  }
LAB_017a91b8:
  do {
    *param_2 = puVar2[3];
    param_2[1] = *puVar2;
    param_2[2] = puVar2[1];
    puVar1 = puVar2 + 2;
    puVar2 = puVar2 + 4;
    param_2[3] = *puVar1;
    param_2 = param_2 + 4;
  } while (param_1 + param_3 * 4 != puVar2);
  return;
}


// ==== 017a91ec  FUN_017a91ec  size=48

void FUN_017a91ec(long param_1,long param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  if (param_3 != 0) {
    puVar1 = (undefined1 *)(param_2 + 2);
    puVar2 = (undefined1 *)(param_1 + 5);
    do {
      param_3 = param_3 + -1;
      puVar1[-2] = puVar2[-4];
      puVar1[-1] = puVar2[-2];
      *puVar1 = *puVar2;
      puVar1 = puVar1 + 3;
      puVar2 = puVar2 + 8;
    } while (param_3 != 0);
  }
  return;
}


// ==== 017a921c  FUN_017a921c  size=60

void FUN_017a921c(long param_1,long param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  if (param_3 != 0) {
    puVar3 = (undefined1 *)(param_1 + 3);
    puVar2 = (undefined1 *)(param_2 + 3);
    do {
      param_3 = param_3 + -1;
      puVar2[-3] = puVar3[-2];
      puVar2[-2] = *puVar3;
      puVar2[-1] = puVar3[2];
      puVar1 = puVar3 + 4;
      puVar3 = puVar3 + 8;
      *puVar2 = *puVar1;
      puVar2 = puVar2 + 4;
    } while (param_3 != 0);
  }
  return;
}


// ==== 017a9258  FUN_017a9258  size=292

long FUN_017a9258(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined *local_18;
  
  puVar1 = PTR_DAT_019a9438;
  if (*(long *)PTR_DAT_019a9438 != 0) {
    return *(long *)PTR_DAT_019a9438;
  }
  if (((*PTR_DAT_019a9440 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_019a9440), iVar3 != 0)) {
    pthread_mutexattr_init((pthread_mutexattr_t *)&local_18);
    pthread_mutexattr_settype((pthread_mutexattr_t *)&local_18,1);
    puVar2 = PTR_DAT_019a9448;
    pthread_mutex_init((pthread_mutex_t *)PTR_DAT_019a9448,(pthread_mutexattr_t *)&local_18);
    __cxa_atexit(FUN_007f4ab0,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a9440);
  }
  pthread_mutex_lock((pthread_mutex_t *)PTR_DAT_019a9448);
  if (*(long *)puVar1 == 0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x50);
    puVar4[1] = 0;
    *puVar4 = 0;
    puVar4[3] = 0;
    puVar4[2] = 0;
    puVar4[5] = 0;
    puVar4[4] = 0;
    puVar4[7] = 0;
    puVar4[6] = 0;
    puVar4[9] = 0;
    puVar4[8] = 0;
    *(undefined4 *)(puVar4 + 4) = 0x3f800000;
    pthread_mutexattr_init((pthread_mutexattr_t *)&local_18);
    pthread_mutexattr_settype((pthread_mutexattr_t *)&local_18,1);
    iVar3 = pthread_mutex_init((pthread_mutex_t *)(puVar4 + 5),(pthread_mutexattr_t *)&local_18);
    *(undefined8 **)puVar1 = puVar4;
    uVar5 = FUN_0185db10(iVar3);
    local_18 = PTR_FUN_019a9450;
    FUN_0185dc88(uVar5,&local_18);
  }
  pthread_mutex_unlock((pthread_mutex_t *)PTR_DAT_019a9448);
  return *(long *)puVar1;
}


// ==== 017a937c  FUN_017a937c  size=140

void FUN_017a937c(void)

{
  undefined8 *__ptr;
  undefined8 *__ptr_00;
  void *pvVar1;
  void *pvVar2;
  
  __ptr_00 = (undefined8 *)FUN_017a9258();
  if (__ptr_00 == (undefined8 *)0x0) {
    return;
  }
  pthread_mutex_destroy((pthread_mutex_t *)(__ptr_00 + 5));
  __ptr = (undefined8 *)__ptr_00[2];
  while (__ptr != (undefined8 *)0x0) {
    pvVar2 = (void *)*__ptr;
    pvVar1 = (void *)__ptr[3];
    if (pvVar1 != (void *)0x0) {
      free(pvVar1);
      __ptr[3] = 0;
      __ptr[4] = 0;
      __ptr[5] = 0;
    }
    free(__ptr);
    __ptr = (undefined8 *)pvVar2;
  }
  pvVar1 = (void *)*__ptr_00;
  *__ptr_00 = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  free(__ptr_00);
  return;
}


// ==== 017a9408  FUN_017a9408  size=2020

void FUN_017a9408(long param_1,undefined8 *param_2,uint param_3,uint param_4,uint param_5,
                 int param_6,int param_7,long param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined1 *puVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  ulong uVar31;
  long lVar32;
  long lVar33;
  ulong uVar34;
  ulong uVar35;
  undefined1 uVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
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
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 uVar55;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  long *local_68;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  
  uVar30 = (ulong)param_3;
  uVar1 = param_6 + param_3 * 2;
  iVar2 = param_7 + param_3;
  if ((199 < param_4) && (param_8 != 0)) {
    local_68 = (long *)FUN_0068b3fc(0x68);
    local_68[2] = (long)param_2;
    *(uint *)(local_68 + 3) = param_3;
    *(uint *)((long)local_68 + 0x1c) = param_4;
    *(uint *)(local_68 + 4) = uVar1;
    *(int *)((long)local_68 + 0x24) = iVar2;
    *(uint *)(local_68 + 5) = param_5;
    puVar4 = PTR_FUN_019a91c8;
    *(bool *)(local_68 + 8) = param_7 == 0 && param_6 == 0;
    local_68[9] = 0;
    local_68[10] = 0;
    puVar6 = PTR_FUN_019a91f0;
    puVar5 = PTR_DAT_019a91e8;
    local_68[6] = (long)FUN_017a9bec;
    local_68[7] = (long)puVar4;
    local_68[0xc] = (long)puVar6;
    *local_68 = (long)(puVar5 + 0x10);
    local_68[1] = param_1;
    FUN_0185f6a8(param_8,&local_68,0,param_4,0xb,0xc,0x14,0xffffffff);
    if (local_68 == (long *)0x0) {
      return;
    }
    (**(code **)(*local_68 + 8))();
    return;
  }
  if (param_5 - 2 < 2) {
    if (param_4 == 0) {
      return;
    }
    lVar23 = uVar30 * 2;
    uVar22 = (ulong)(param_3 >> 5) * 0x10;
    iVar3 = -iVar2;
    if (param_5 == 2) {
      iVar3 = iVar2;
    }
    lVar25 = param_1 + lVar23;
    lVar26 = 0;
    uVar24 = (ulong)uVar1;
    puVar18 = (undefined8 *)((long)param_2 + (ulong)(iVar2 * (param_4 - 1)));
    if (param_5 != 3) {
      puVar18 = param_2;
    }
    lVar27 = lVar25 + -2;
    lVar28 = param_1;
    do {
      lVar17 = lVar28;
      puVar20 = puVar18;
      if ((ulong)(param_3 >> 4) != 0) {
        lVar7 = 0;
        do {
          auVar38._0_8_ =
               CONCAT17(*(undefined1 *)(lVar17 + 0xf),
                        CONCAT16(*(undefined1 *)(lVar17 + 0xd),
                                 CONCAT15(*(undefined1 *)(lVar17 + 0xb),
                                          CONCAT14(*(undefined1 *)(lVar17 + 9),
                                                   CONCAT13(*(undefined1 *)(lVar17 + 7),
                                                            CONCAT12(*(undefined1 *)(lVar17 + 5),
                                                                     CONCAT11(*(undefined1 *)
                                                                               (lVar17 + 3),
                                                                              *(undefined1 *)
                                                                               (lVar17 + 1))))))));
          auVar38[8] = *(undefined1 *)(lVar17 + 0x11);
          auVar38[9] = *(undefined1 *)(lVar17 + 0x13);
          auVar38[10] = *(undefined1 *)(lVar17 + 0x15);
          auVar38[0xb] = *(undefined1 *)(lVar17 + 0x17);
          auVar38[0xc] = *(undefined1 *)(lVar17 + 0x19);
          auVar38[0xd] = *(undefined1 *)(lVar17 + 0x1b);
          auVar38[0xe] = *(undefined1 *)(lVar17 + 0x1d);
          auVar38[0xf] = *(undefined1 *)(lVar17 + 0x1f);
          lVar17 = lVar17 + 0x20;
          ((undefined8 *)((long)puVar18 + lVar7))[1] = auVar38._8_8_;
          *(undefined8 *)((long)puVar18 + lVar7) = auVar38._0_8_;
          lVar7 = lVar7 + 0x10;
        } while ((ulong)(param_3 >> 4) * 0x10 - lVar7 != 0);
        puVar20 = (undefined8 *)((long)puVar18 + lVar7);
      }
      if (lVar17 != lVar28 + lVar23) {
        uVar31 = (param_1 + lVar23 + -2 + lVar26 * uVar24) - lVar17;
        puVar21 = puVar20;
        if ((0xf < uVar31) &&
           (((undefined8 *)(lVar17 + (uVar31 & 0xfffffffffffffffe) + 2) <= puVar20 ||
            ((undefined1 *)((long)puVar20 + (uVar31 >> 1) + 1) <= (undefined1 *)(lVar17 + 1U))))) {
          if (uVar31 < 0x40) {
            lVar7 = 0;
          }
          else {
            uVar35 = (uVar31 >> 1) + 1;
            uVar34 = 0x20;
            if ((uVar35 & 0x1f) != 0) {
              uVar34 = uVar35 & 0x1f;
            }
            puVar21 = puVar20 + 2;
            puVar16 = (undefined1 *)(lVar17 + 0x21);
            lVar7 = uVar35 - uVar34;
            uVar35 = ((ulong)(lVar27 - lVar17) >> 1) + 1;
            do {
              auVar41._0_8_ =
                   CONCAT17(puVar16[0xe],
                            CONCAT16(puVar16[0xc],
                                     CONCAT15(puVar16[10],
                                              CONCAT14(puVar16[8],
                                                       CONCAT13(puVar16[6],
                                                                CONCAT12(puVar16[4],
                                                                         CONCAT11(puVar16[2],
                                                                                  *puVar16)))))));
              auVar41[8] = puVar16[0x10];
              auVar41[9] = puVar16[0x12];
              auVar41[10] = puVar16[0x14];
              auVar41[0xb] = puVar16[0x16];
              auVar41[0xc] = puVar16[0x18];
              auVar41[0xd] = puVar16[0x1a];
              auVar41[0xe] = puVar16[0x1c];
              auVar41[0xf] = puVar16[0x1e];
              auVar57._0_8_ =
                   CONCAT17(puVar16[-0x12],
                            CONCAT16(puVar16[-0x14],
                                     CONCAT15(puVar16[-0x16],
                                              CONCAT14(puVar16[-0x18],
                                                       CONCAT13(puVar16[-0x1a],
                                                                CONCAT12(puVar16[-0x1c],
                                                                         CONCAT11(puVar16[-0x1e],
                                                                                  puVar16[-0x20]))))
                                             )));
              auVar57[8] = puVar16[-0x10];
              auVar57[9] = puVar16[-0xe];
              auVar57[10] = puVar16[-0xc];
              auVar57[0xb] = puVar16[-10];
              auVar57[0xc] = puVar16[-8];
              auVar57[0xd] = puVar16[-6];
              auVar57[0xe] = puVar16[-4];
              auVar57[0xf] = puVar16[-2];
              uVar35 = uVar35 - 0x20;
              puVar16 = puVar16 + 0x40;
              puVar21[-1] = auVar57._8_8_;
              puVar21[-2] = auVar57._0_8_;
              puVar21[1] = auVar41._8_8_;
              *puVar21 = auVar41._0_8_;
              puVar21 = puVar21 + 4;
            } while (uVar34 != uVar35);
            if (uVar34 < 9) {
              puVar21 = (undefined8 *)((long)puVar20 + lVar7);
              lVar17 = lVar17 + lVar7 * 2;
              goto LAB_017a98ac;
            }
          }
          uVar31 = (uVar31 >> 1) + 1;
          uVar34 = lVar27 - lVar17;
          uVar35 = 8;
          if ((uVar31 & 7) != 0) {
            uVar35 = uVar31 & 7;
          }
          puVar16 = (undefined1 *)(lVar17 + lVar7 * 2 + 1);
          lVar17 = lVar17 + (uVar31 - uVar35) * 2;
          lVar32 = (uVar34 >> 1 ^ 0xffffffffffffffff) + uVar35 + lVar7;
          puVar19 = (undefined8 *)((long)puVar20 + lVar7);
          do {
            uVar36 = *puVar16;
            puVar15 = puVar16 + 2;
            puVar12 = puVar16 + 4;
            puVar11 = puVar16 + 6;
            puVar10 = puVar16 + 8;
            puVar9 = puVar16 + 10;
            puVar8 = puVar16 + 0xc;
            puVar14 = puVar16 + 0xe;
            puVar16 = puVar16 + 0x10;
            lVar32 = lVar32 + 8;
            *puVar19 = CONCAT17(*puVar14,CONCAT16(*puVar8,CONCAT15(*puVar9,CONCAT14(*puVar10,
                                                  CONCAT13(*puVar11,CONCAT12(*puVar12,CONCAT11(*
                                                  puVar15,uVar36)))))));
            puVar21 = (undefined8 *)((long)puVar20 + (uVar31 - uVar35));
            puVar19 = puVar19 + 1;
          } while (lVar32 != 0);
        }
LAB_017a98ac:
        do {
          puVar16 = (undefined1 *)(lVar17 + 1);
          lVar17 = lVar17 + 2;
          *(undefined1 *)puVar21 = *puVar16;
          puVar21 = (undefined8 *)((long)puVar21 + 1);
        } while (lVar25 != lVar17);
      }
      if ((ulong)(param_3 >> 5) != 0) {
        lVar17 = 0;
        uVar31 = uVar30;
        do {
          uVar31 = uVar31 - 0x10;
          auVar41 = NEON_rev64(*(undefined1 (*) [16])((long)puVar18 + uVar31),1);
          auVar38 = NEON_rev64(*(undefined1 (*) [16])((long)puVar18 + lVar17),1);
          auVar59 = NEON_ext(auVar41,auVar41,8,1);
          auVar57 = NEON_ext(auVar38,auVar38,8,1);
          ((undefined8 *)((long)puVar18 + lVar17))[1] = auVar41._0_8_;
          *(undefined8 *)((long)puVar18 + lVar17) = auVar59._0_8_;
          lVar17 = lVar17 + 0x10;
          ((undefined8 *)((long)puVar18 + uVar31))[1] = auVar38._0_8_;
          *(undefined8 *)((long)puVar18 + uVar31) = auVar57._0_8_;
        } while (uVar22 - lVar17 != 0);
      }
      lVar17 = ~uVar22 + uVar30;
      uVar31 = uVar22;
      if (uVar22 < param_3 >> 1) {
        do {
          uVar36 = *(undefined1 *)((long)puVar18 + uVar31);
          *(undefined1 *)((long)puVar18 + uVar31) = *(undefined1 *)((long)puVar18 + lVar17);
          uVar31 = uVar31 + 1;
          *(undefined1 *)((long)puVar18 + lVar17) = uVar36;
          lVar17 = lVar17 + -1;
        } while (param_3 >> 1 != uVar31);
      }
      lVar26 = lVar26 + 1;
      lVar28 = lVar28 + uVar24;
      puVar18 = (undefined8 *)((long)puVar18 + (long)iVar3);
      lVar27 = lVar27 + uVar24;
      lVar25 = lVar25 + uVar24;
      if ((uint)lVar26 == param_4) {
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
    iVar3 = -iVar2;
    if (param_5 == 0) {
      iVar3 = iVar2;
    }
    uVar22 = (ulong)uVar1;
    lVar23 = (long)iVar3;
    puVar18 = (undefined8 *)((long)param_2 + (ulong)(iVar2 * (param_4 - 1)));
    if (param_5 != 1) {
      puVar18 = param_2;
    }
    lVar26 = uVar30 * 2;
    if ((ulong)(param_3 >> 4) == 0) {
      uVar31 = lVar26 - 2;
      uVar30 = (uVar31 >> 1) + 1;
      uVar24 = 0x20;
      if ((uVar30 & 0x1f) != 0) {
        uVar24 = uVar30 & 0x1f;
      }
      uVar35 = 8;
      if ((uVar30 & 7) != 0) {
        uVar35 = uVar30 & 7;
      }
      lVar7 = uVar30 - uVar24;
      lVar17 = uVar30 - uVar35;
      puVar16 = (undefined1 *)(param_1 + 0x21);
      lVar28 = param_1 + lVar26;
      lVar25 = 0;
      lVar27 = param_1;
      puVar20 = puVar18;
      do {
        if (param_3 != 0) {
          lVar32 = lVar27;
          puVar21 = puVar20;
          if (0xf < uVar31) {
            if (((undefined8 *)(param_1 + lVar26 + lVar25 * uVar22) <=
                 (undefined8 *)((long)puVar18 + lVar25 * lVar23)) ||
               ((undefined1 *)((long)puVar18 + uVar30 + lVar25 * lVar23) <=
                (undefined1 *)(lVar25 * uVar22 + param_1 + 1))) {
              if (uVar31 < 0x40) {
                lVar29 = 0;
              }
              else {
                lVar32 = 0;
                puVar15 = puVar16;
                do {
                  auVar59._0_8_ =
                       CONCAT17(puVar15[0xe],
                                CONCAT16(puVar15[0xc],
                                         CONCAT15(puVar15[10],
                                                  CONCAT14(puVar15[8],
                                                           CONCAT13(puVar15[6],
                                                                    CONCAT12(puVar15[4],
                                                                             CONCAT11(puVar15[2],
                                                                                      *puVar15))))))
                               );
                  auVar59[8] = puVar15[0x10];
                  auVar59[9] = puVar15[0x12];
                  auVar59[10] = puVar15[0x14];
                  auVar59[0xb] = puVar15[0x16];
                  auVar59[0xc] = puVar15[0x18];
                  auVar59[0xd] = puVar15[0x1a];
                  auVar59[0xe] = puVar15[0x1c];
                  auVar59[0xf] = puVar15[0x1e];
                  auVar58._0_8_ =
                       CONCAT17(puVar15[-0x12],
                                CONCAT16(puVar15[-0x14],
                                         CONCAT15(puVar15[-0x16],
                                                  CONCAT14(puVar15[-0x18],
                                                           CONCAT13(puVar15[-0x1a],
                                                                    CONCAT12(puVar15[-0x1c],
                                                                             CONCAT11(puVar15[-0x1e]
                                                                                      ,puVar15[-0x20
                                                  ])))))));
                  auVar58[8] = puVar15[-0x10];
                  auVar58[9] = puVar15[-0xe];
                  auVar58[10] = puVar15[-0xc];
                  auVar58[0xb] = puVar15[-10];
                  auVar58[0xc] = puVar15[-8];
                  auVar58[0xd] = puVar15[-6];
                  auVar58[0xe] = puVar15[-4];
                  auVar58[0xf] = puVar15[-2];
                  puVar21 = (undefined8 *)((long)puVar20 + lVar32);
                  lVar32 = lVar32 + 0x20;
                  puVar15 = puVar15 + 0x40;
                  puVar21[1] = auVar58._8_8_;
                  *puVar21 = auVar58._0_8_;
                  puVar21[3] = auVar59._8_8_;
                  puVar21[2] = auVar59._0_8_;
                } while (lVar7 != lVar32);
                lVar29 = lVar7;
                if (uVar24 < 9) {
                  puVar21 = (undefined8 *)((long)puVar20 + lVar7);
                  lVar32 = lVar27 + lVar7 * 2;
                  goto LAB_017a9af0;
                }
              }
              lVar32 = lVar27 + lVar17 * 2;
              uVar35 = lVar29 << 1 | 1;
              do {
                puVar15 = (undefined1 *)(lVar27 + uVar35);
                uVar35 = uVar35 + 0x10;
                *(ulong *)((long)puVar20 + lVar29) =
                     CONCAT17(puVar15[0xe],
                              CONCAT16(puVar15[0xc],
                                       CONCAT15(puVar15[10],
                                                CONCAT14(puVar15[8],
                                                         CONCAT13(puVar15[6],
                                                                  CONCAT12(puVar15[4],
                                                                           CONCAT11(puVar15[2],
                                                                                    *puVar15)))))));
                lVar29 = lVar29 + 8;
                puVar21 = (undefined8 *)((long)puVar20 + lVar17);
              } while (lVar17 != lVar29);
            }
          }
LAB_017a9af0:
          do {
            puVar15 = (undefined1 *)(lVar32 + 1);
            lVar32 = lVar32 + 2;
            *(undefined1 *)puVar21 = *puVar15;
            puVar21 = (undefined8 *)((long)puVar21 + 1);
          } while (lVar28 != lVar32);
        }
        lVar25 = lVar25 + 1;
        lVar27 = lVar27 + uVar22;
        puVar20 = (undefined8 *)((long)puVar20 + lVar23);
        puVar16 = puVar16 + uVar22;
        lVar28 = lVar28 + uVar22;
        if ((uint)lVar25 == param_4) {
          return;
        }
      } while( true );
    }
    lVar28 = 0;
    puVar16 = (undefined1 *)(param_1 + 0x41);
    lVar25 = param_1 + 0x21;
    lVar27 = param_1 + lVar26;
    lVar17 = param_1;
    do {
      uVar30 = 0;
      lVar7 = lVar17;
      puVar20 = puVar18;
      uVar24 = lVar26 - 0x22;
      puVar15 = puVar16;
      lVar32 = lVar25;
      do {
        lVar33 = lVar32;
        puVar12 = puVar15;
        uVar31 = uVar24;
        puVar21 = puVar20;
        lVar29 = lVar7;
        auVar40._0_8_ =
             CONCAT17(*(undefined1 *)(lVar29 + 0xf),
                      CONCAT16(*(undefined1 *)(lVar29 + 0xd),
                               CONCAT15(*(undefined1 *)(lVar29 + 0xb),
                                        CONCAT14(*(undefined1 *)(lVar29 + 9),
                                                 CONCAT13(*(undefined1 *)(lVar29 + 7),
                                                          CONCAT12(*(undefined1 *)(lVar29 + 5),
                                                                   CONCAT11(*(undefined1 *)
                                                                             (lVar29 + 3),
                                                                            *(undefined1 *)
                                                                             (lVar29 + 1))))))));
        auVar40[8] = *(undefined1 *)(lVar29 + 0x11);
        auVar40[9] = *(undefined1 *)(lVar29 + 0x13);
        auVar40[10] = *(undefined1 *)(lVar29 + 0x15);
        auVar40[0xb] = *(undefined1 *)(lVar29 + 0x17);
        auVar40[0xc] = *(undefined1 *)(lVar29 + 0x19);
        auVar40[0xd] = *(undefined1 *)(lVar29 + 0x1b);
        auVar40[0xe] = *(undefined1 *)(lVar29 + 0x1d);
        auVar40[0xf] = *(undefined1 *)(lVar29 + 0x1f);
        lVar7 = lVar29 + 0x20;
        uVar30 = uVar30 + 1;
        puVar20 = puVar21 + 2;
        puVar21[1] = auVar40._8_8_;
        *puVar21 = auVar40._0_8_;
        uVar24 = uVar31 - 0x20;
        puVar15 = puVar12 + 0x20;
        lVar32 = lVar33 + 0x20;
      } while (uVar30 != param_3 >> 4);
      if (lVar7 != lVar17 + lVar26) {
        uVar30 = (param_1 + lVar26 + -2 + lVar28 * uVar22) - lVar7;
        puVar19 = puVar20;
        if ((0xf < uVar30) &&
           (((undefined8 *)(lVar29 + (uVar30 & 0xfffffffffffffffe) + 0x22) <= puVar20 ||
            ((undefined1 *)((long)puVar21 + (uVar30 >> 1) + 0x11) <= (undefined1 *)(lVar29 + 0x21U))
            ))) {
          uVar31 = uVar31 >> 1;
          if (uVar30 < 0x40) {
            lVar29 = 0;
          }
          else {
            uVar24 = (uVar30 >> 1) + 1;
            uVar35 = 0x20;
            if ((uVar24 & 0x1f) != 0) {
              uVar35 = uVar24 & 0x1f;
            }
            lVar32 = 0;
            lVar29 = uVar24 - uVar35;
            do {
              auVar37._0_8_ =
                   CONCAT17(puVar12[0xe],
                            CONCAT16(puVar12[0xc],
                                     CONCAT15(puVar12[10],
                                              CONCAT14(puVar12[8],
                                                       CONCAT13(puVar12[6],
                                                                CONCAT12(puVar12[4],
                                                                         CONCAT11(puVar12[2],
                                                                                  *puVar12)))))));
              auVar37[8] = puVar12[0x10];
              auVar37[9] = puVar12[0x12];
              auVar37[10] = puVar12[0x14];
              auVar37[0xb] = puVar12[0x16];
              auVar37[0xc] = puVar12[0x18];
              auVar37[0xd] = puVar12[0x1a];
              auVar37[0xe] = puVar12[0x1c];
              auVar37[0xf] = puVar12[0x1e];
              auVar56._0_8_ =
                   CONCAT17(puVar12[-0x12],
                            CONCAT16(puVar12[-0x14],
                                     CONCAT15(puVar12[-0x16],
                                              CONCAT14(puVar12[-0x18],
                                                       CONCAT13(puVar12[-0x1a],
                                                                CONCAT12(puVar12[-0x1c],
                                                                         CONCAT11(puVar12[-0x1e],
                                                                                  puVar12[-0x20]))))
                                             )));
              auVar56[8] = puVar12[-0x10];
              auVar56[9] = puVar12[-0xe];
              auVar56[10] = puVar12[-0xc];
              auVar56[0xb] = puVar12[-10];
              auVar56[0xc] = puVar12[-8];
              auVar56[0xd] = puVar12[-6];
              auVar56[0xe] = puVar12[-4];
              auVar56[0xf] = puVar12[-2];
              puVar21 = (undefined8 *)((long)puVar20 + lVar32);
              lVar32 = lVar32 + 0x20;
              puVar12 = puVar12 + 0x40;
              puVar21[1] = auVar56._8_8_;
              *puVar21 = auVar56._0_8_;
              puVar21[3] = auVar37._8_8_;
              puVar21[2] = auVar37._0_8_;
            } while ((uVar31 - uVar35) + 1 != lVar32);
            if (uVar35 < 9) {
              puVar19 = (undefined8 *)((long)puVar20 + lVar29);
              lVar7 = lVar7 + lVar29 * 2;
              goto LAB_017a96d0;
            }
          }
          uVar30 = (uVar30 >> 1) + 1;
          uVar24 = 8;
          if ((uVar30 & 7) != 0) {
            uVar24 = uVar30 & 7;
          }
          puVar15 = (undefined1 *)(lVar33 + lVar29 * 2);
          lVar7 = lVar7 + (uVar30 - uVar24) * 2;
          puVar19 = (undefined8 *)((long)puVar20 + (uVar30 - uVar24));
          do {
            uVar36 = *puVar15;
            puVar8 = puVar15 + 2;
            puVar9 = puVar15 + 4;
            puVar10 = puVar15 + 6;
            puVar11 = puVar15 + 8;
            puVar12 = puVar15 + 10;
            puVar13 = puVar15 + 0xc;
            puVar14 = puVar15 + 0xe;
            puVar15 = puVar15 + 0x10;
            *(ulong *)((long)puVar20 + lVar29) =
                 CONCAT17(*puVar14,CONCAT16(*puVar13,CONCAT15(*puVar12,CONCAT14(*puVar11,CONCAT13(*
                                                  puVar10,CONCAT12(*puVar9,CONCAT11(*puVar8,uVar36))
                                                  )))));
            lVar29 = lVar29 + 8;
          } while ((uVar31 - uVar24) + 1 != lVar29);
        }
LAB_017a96d0:
        do {
          puVar15 = (undefined1 *)(lVar7 + 1);
          lVar7 = lVar7 + 2;
          *(undefined1 *)puVar19 = *puVar15;
          puVar19 = (undefined8 *)((long)puVar19 + 1);
        } while (lVar27 != lVar7);
      }
      lVar28 = lVar28 + 1;
      lVar17 = lVar17 + uVar22;
      puVar18 = (undefined8 *)((long)puVar18 + lVar23);
      puVar16 = puVar16 + uVar22;
      lVar25 = lVar25 + uVar22;
      lVar27 = lVar27 + uVar22;
      if ((uint)lVar28 == param_4) {
        return;
      }
    } while( true );
  }
  lVar25 = (ulong)(param_4 * param_3) * 2;
  lVar26 = param_1 + lVar25;
  lVar23 = param_1;
  for (uVar30 = (ulong)(param_4 * param_3 >> 4); uVar30 != 0; uVar30 = uVar30 - 1) {
    uVar36 = *(undefined1 *)(lVar23 + 1);
    uVar42 = *(undefined1 *)(lVar23 + 3);
    uVar43 = *(undefined1 *)(lVar23 + 5);
    uVar44 = *(undefined1 *)(lVar23 + 7);
    uVar45 = *(undefined1 *)(lVar23 + 9);
    uVar46 = *(undefined1 *)(lVar23 + 0xb);
    uVar47 = *(undefined1 *)(lVar23 + 0xd);
    uVar48 = *(undefined1 *)(lVar23 + 0xf);
    puVar16 = (undefined1 *)(lVar23 + 0x11);
    uVar49 = *(undefined1 *)(lVar23 + 0x13);
    uVar50 = *(undefined1 *)(lVar23 + 0x15);
    uVar51 = *(undefined1 *)(lVar23 + 0x17);
    uVar52 = *(undefined1 *)(lVar23 + 0x19);
    uVar53 = *(undefined1 *)(lVar23 + 0x1b);
    uVar54 = *(undefined1 *)(lVar23 + 0x1d);
    uVar55 = *(undefined1 *)(lVar23 + 0x1f);
    lVar23 = lVar23 + 0x20;
    *(undefined1 *)(param_2 + 2) = *puVar16;
    *(undefined1 *)((long)param_2 + 0x11) = uVar49;
    *(undefined1 *)((long)param_2 + 0x12) = uVar50;
    *(undefined1 *)((long)param_2 + 0x13) = uVar51;
    *(undefined1 *)((long)param_2 + 0x14) = uVar52;
    *(undefined1 *)((long)param_2 + 0x15) = uVar53;
    *(undefined1 *)((long)param_2 + 0x16) = uVar54;
    *(undefined1 *)((long)param_2 + 0x17) = uVar55;
    *(undefined1 *)param_2 = uVar36;
    *(undefined1 *)((long)param_2 + 1) = uVar42;
    *(undefined1 *)((long)param_2 + 2) = uVar43;
    *(undefined1 *)((long)param_2 + 3) = uVar44;
    *(undefined1 *)((long)param_2 + 4) = uVar45;
    *(undefined1 *)((long)param_2 + 5) = uVar46;
    *(undefined1 *)((long)param_2 + 6) = uVar47;
    *(undefined1 *)((long)param_2 + 7) = uVar48;
    param_2 = param_2 + 2;
  }
  if (lVar23 == lVar26) {
    return;
  }
  lVar25 = lVar25 - lVar23;
  uVar30 = lVar25 + param_1;
  uVar22 = uVar30 - 2;
  puVar18 = param_2;
  if ((0xf < uVar22) &&
     (((undefined8 *)(lVar23 + (uVar30 & 0xfffffffffffffffe)) <= param_2 ||
      ((undefined1 *)((long)param_2 + (uVar22 >> 1) + 1) <= (undefined1 *)(lVar23 + 1U))))) {
    uVar30 = uVar22 >> 1;
    if (uVar22 < 0x40) {
      lVar27 = 0;
    }
    else {
      uVar22 = uVar30 + 1;
      uVar24 = 0x20;
      if ((uVar22 & 0x1f) != 0) {
        uVar24 = uVar22 & 0x1f;
      }
      puVar18 = param_2 + 2;
      puVar16 = (undefined1 *)(lVar23 + 0x21);
      lVar27 = uVar22 - uVar24;
      lVar28 = ~uVar30 + uVar24;
      do {
        auVar39._0_8_ =
             CONCAT17(puVar16[0xe],
                      CONCAT16(puVar16[0xc],
                               CONCAT15(puVar16[10],
                                        CONCAT14(puVar16[8],
                                                 CONCAT13(puVar16[6],
                                                          CONCAT12(puVar16[4],
                                                                   CONCAT11(puVar16[2],*puVar16)))))
                              ));
        auVar39[8] = puVar16[0x10];
        auVar39[9] = puVar16[0x12];
        auVar39[10] = puVar16[0x14];
        auVar39[0xb] = puVar16[0x16];
        auVar39[0xc] = puVar16[0x18];
        auVar39[0xd] = puVar16[0x1a];
        auVar39[0xe] = puVar16[0x1c];
        auVar39[0xf] = puVar16[0x1e];
        uVar36 = puVar16[-0x20];
        uVar42 = puVar16[-0x1e];
        uVar43 = puVar16[-0x1c];
        uVar44 = puVar16[-0x1a];
        uVar45 = puVar16[-0x18];
        uVar46 = puVar16[-0x16];
        uVar47 = puVar16[-0x14];
        uVar48 = puVar16[-0x12];
        puVar15 = puVar16 + -0x10;
        uVar49 = puVar16[-0xe];
        uVar50 = puVar16[-0xc];
        uVar51 = puVar16[-10];
        uVar52 = puVar16[-8];
        uVar53 = puVar16[-6];
        uVar54 = puVar16[-4];
        uVar55 = puVar16[-2];
        lVar28 = lVar28 + 0x20;
        puVar16 = puVar16 + 0x40;
        *(undefined1 *)puVar18 = *puVar15;
        *(undefined1 *)((long)puVar18 + 1) = uVar49;
        *(undefined1 *)((long)puVar18 + 2) = uVar50;
        *(undefined1 *)((long)puVar18 + 3) = uVar51;
        *(undefined1 *)((long)puVar18 + 4) = uVar52;
        *(undefined1 *)((long)puVar18 + 5) = uVar53;
        *(undefined1 *)((long)puVar18 + 6) = uVar54;
        *(undefined1 *)((long)puVar18 + 7) = uVar55;
        *(undefined1 *)(puVar18 + -2) = uVar36;
        *(undefined1 *)((long)puVar18 + -0xf) = uVar42;
        *(undefined1 *)((long)puVar18 + -0xe) = uVar43;
        *(undefined1 *)((long)puVar18 + -0xd) = uVar44;
        *(undefined1 *)((long)puVar18 + -0xc) = uVar45;
        *(undefined1 *)((long)puVar18 + -0xb) = uVar46;
        *(undefined1 *)((long)puVar18 + -10) = uVar47;
        *(undefined1 *)((long)puVar18 + -9) = uVar48;
        puVar18[1] = auVar39._8_8_;
        *puVar18 = auVar39._0_8_;
        puVar18 = puVar18 + 4;
      } while (lVar28 != 0);
      if (uVar24 < 9) {
        puVar18 = (undefined8 *)((long)param_2 + lVar27);
        lVar23 = lVar23 + lVar27 * 2;
        goto LAB_017a9bb8;
      }
    }
    uVar22 = ((lVar25 + param_1) - 2U >> 1) + 1;
    uVar24 = 8;
    if ((uVar22 & 7) != 0) {
      uVar24 = uVar22 & 7;
    }
    puVar16 = (undefined1 *)(lVar23 + lVar27 * 2 + 1);
    lVar23 = lVar23 + (uVar22 - uVar24) * 2;
    lVar25 = ~uVar30 + uVar24 + lVar27;
    puVar20 = (undefined8 *)((long)param_2 + lVar27);
    do {
      uVar36 = *puVar16;
      puVar15 = puVar16 + 2;
      puVar12 = puVar16 + 4;
      puVar14 = puVar16 + 6;
      puVar11 = puVar16 + 8;
      puVar10 = puVar16 + 10;
      puVar9 = puVar16 + 0xc;
      puVar8 = puVar16 + 0xe;
      puVar16 = puVar16 + 0x10;
      lVar25 = lVar25 + 8;
      *puVar20 = CONCAT17(*puVar8,CONCAT16(*puVar9,CONCAT15(*puVar10,CONCAT14(*puVar11,CONCAT13(*
                                                  puVar14,CONCAT12(*puVar12,CONCAT11(*puVar15,uVar36
                                                                                    )))))));
      puVar20 = puVar20 + 1;
      puVar18 = (undefined8 *)((long)param_2 + (uVar22 - uVar24));
    } while (lVar25 != 0);
  }
LAB_017a9bb8:
  do {
    puVar16 = (undefined1 *)(lVar23 + 1);
    lVar23 = lVar23 + 2;
    *(undefined1 *)puVar18 = *puVar16;
    puVar18 = (undefined8 *)((long)puVar18 + 1);
  } while (lVar26 != lVar23);
  return;
}


// ==== 017a9bec  FUN_017a9bec  size=316
/* decompile failed: 
Recoverable Error: Unable to find unique hash for varnode */

// ==== 017a9d28  FUN_017a9d28  size=2136

void FUN_017a9d28(undefined1 (*param_1) [16],undefined1 (*param_2) [16],ulong param_3,uint param_4,
                 uint param_5,int param_6,int param_7,long param_8)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined1 uVar8;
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
  undefined *puVar39;
  undefined *puVar40;
  undefined *puVar41;
  undefined1 *puVar42;
  undefined1 *puVar43;
  undefined1 (*pauVar44) [16];
  undefined1 (*pauVar45) [16];
  uint uVar46;
  undefined1 (*pauVar47) [16];
  undefined1 (*pauVar48) [16];
  undefined1 (*pauVar49) [16];
  ulong uVar50;
  ulong uVar51;
  undefined1 (*pauVar52) [16];
  undefined1 (*pauVar53) [16];
  undefined1 (*pauVar54) [16];
  ulong uVar55;
  long lVar56;
  undefined1 *puVar57;
  undefined1 *puVar58;
  long lVar59;
  undefined8 *puVar60;
  ulong uVar61;
  ulong uVar62;
  ulong uVar63;
  long lVar64;
  long lVar65;
  long lVar66;
  undefined1 (*pauVar67) [16];
  undefined1 uVar68;
  undefined8 uVar69;
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  long *local_70 [2];
  
  uVar46 = (uint)param_3;
  uVar61 = param_3 & 0xffffffff;
  uVar1 = param_6 + uVar46;
  iVar2 = uVar46 * 3 + param_7;
  if ((199 < param_4) && (param_8 != 0)) {
    local_70[0] = (long *)FUN_0068b3fc(0x68);
    local_70[0][2] = (long)param_2;
    *(uint *)(local_70[0] + 3) = uVar46;
    *(uint *)((long)local_70[0] + 0x1c) = param_4;
    *(uint *)(local_70[0] + 4) = uVar1;
    *(int *)((long)local_70[0] + 0x24) = iVar2;
    *(uint *)(local_70[0] + 5) = param_5;
    puVar39 = PTR_FUN_019a91e0;
    *(bool *)(local_70[0] + 8) = param_7 == 0 && param_6 == 0;
    local_70[0][9] = 0;
    local_70[0][10] = 0;
    puVar41 = PTR_FUN_019a91f0;
    puVar40 = PTR_DAT_019a91e8;
    local_70[0][6] = (long)FUN_017aa580;
    local_70[0][7] = (long)puVar39;
    local_70[0][0xc] = (long)puVar41;
    *local_70[0] = (long)(puVar40 + 0x10);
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
    uVar50 = uVar61 >> 5;
    uVar55 = (ulong)uVar1;
    iVar5 = -iVar2;
    if (param_5 == 2) {
      iVar5 = iVar2;
    }
    pauVar54 = (undefined1 (*) [16])(*param_1 + uVar61);
    lVar56 = 0;
    lVar59 = (long)pauVar54 * 3;
    pauVar45 = (undefined1 (*) [16])(*param_2 + iVar2 * (param_4 - 1));
    if (param_5 != 3) {
      pauVar45 = param_2;
    }
    pauVar44 = pauVar54;
    pauVar48 = param_1;
    do {
      pauVar47 = pauVar48;
      pauVar49 = pauVar45;
      if (uVar61 >> 4 != 0) {
        pauVar49 = pauVar48;
        lVar66 = 0;
        do {
          lVar64 = lVar66;
          pauVar47 = pauVar49 + 1;
          auVar70 = *pauVar49;
          puVar42 = *pauVar45 + lVar64;
          uVar68 = auVar70[0];
          *puVar42 = uVar68;
          puVar42[1] = uVar68;
          puVar42[2] = uVar68;
          uVar68 = auVar70[1];
          puVar42[3] = uVar68;
          puVar42[4] = uVar68;
          puVar42[5] = uVar68;
          uVar68 = auVar70[2];
          puVar42[6] = uVar68;
          puVar42[7] = uVar68;
          puVar42[8] = uVar68;
          uVar68 = auVar70[3];
          puVar42[9] = uVar68;
          puVar42[10] = uVar68;
          puVar42[0xb] = uVar68;
          uVar68 = auVar70[4];
          puVar42[0xc] = uVar68;
          puVar42[0xd] = uVar68;
          puVar42[0xe] = uVar68;
          uVar68 = auVar70[5];
          puVar42[0xf] = uVar68;
          puVar42[0x10] = uVar68;
          puVar42[0x11] = uVar68;
          uVar68 = auVar70[6];
          puVar42[0x12] = uVar68;
          puVar42[0x13] = uVar68;
          puVar42[0x14] = uVar68;
          uVar68 = auVar70[7];
          puVar42[0x15] = uVar68;
          puVar42[0x16] = uVar68;
          puVar42[0x17] = uVar68;
          uVar68 = auVar70[8];
          puVar42[0x18] = uVar68;
          puVar42[0x19] = uVar68;
          puVar42[0x1a] = uVar68;
          uVar68 = auVar70[9];
          puVar42[0x1b] = uVar68;
          puVar42[0x1c] = uVar68;
          puVar42[0x1d] = uVar68;
          uVar68 = auVar70[10];
          puVar42[0x1e] = uVar68;
          puVar42[0x1f] = uVar68;
          puVar42[0x20] = uVar68;
          uVar68 = auVar70[0xb];
          puVar42[0x21] = uVar68;
          puVar42[0x22] = uVar68;
          puVar42[0x23] = uVar68;
          uVar68 = auVar70[0xc];
          puVar42[0x24] = uVar68;
          puVar42[0x25] = uVar68;
          puVar42[0x26] = uVar68;
          uVar68 = auVar70[0xd];
          puVar42[0x27] = uVar68;
          puVar42[0x28] = uVar68;
          puVar42[0x29] = uVar68;
          uVar68 = auVar70[0xe];
          puVar42[0x2a] = uVar68;
          puVar42[0x2b] = uVar68;
          puVar42[0x2c] = uVar68;
          uVar68 = auVar70[0xf];
          puVar42[0x2d] = uVar68;
          puVar42[0x2e] = uVar68;
          puVar42[0x2f] = uVar68;
          pauVar49 = pauVar47;
          lVar66 = lVar64 + 0x30;
        } while ((uVar61 >> 4) * 0x30 - (lVar64 + 0x30) != 0);
        pauVar49 = (undefined1 (*) [16])(pauVar45[3] + lVar64);
      }
      if (pauVar47 != (undefined1 (*) [16])(*pauVar48 + uVar61)) {
        uVar63 = (long)(*param_1 + uVar61 + lVar56 * uVar55) - (long)pauVar47;
        if ((7 < uVar63) &&
           (((undefined1 (*) [16])(*param_1 + uVar61 + lVar56 * uVar55) <= pauVar49 ||
            ((undefined1 (*) [16])
             ((long)pauVar49 + (long)pauVar47 * -3 + lVar59 + (uVar55 + (ulong)uVar1 * 2) * lVar56)
             <= pauVar47)))) {
          if (uVar63 < 0x20) {
            uVar51 = 0;
          }
          else {
            uVar51 = uVar63 & 0xffffffffffffffe0;
            pauVar67 = pauVar47 + 1;
            uVar62 = (long)pauVar54 - (long)pauVar47 & 0xffffffffffffffe0;
            pauVar52 = pauVar49;
            do {
              auVar70 = pauVar67[-1];
              auVar71 = *pauVar67;
              uVar62 = uVar62 - 0x20;
              pauVar67 = pauVar67 + 2;
              uVar68 = auVar70[0];
              (*pauVar52)[0] = uVar68;
              (*pauVar52)[1] = uVar68;
              (*pauVar52)[2] = uVar68;
              uVar68 = auVar70[1];
              (*pauVar52)[3] = uVar68;
              (*pauVar52)[4] = uVar68;
              (*pauVar52)[5] = uVar68;
              uVar68 = auVar70[2];
              (*pauVar52)[6] = uVar68;
              (*pauVar52)[7] = uVar68;
              (*pauVar52)[8] = uVar68;
              uVar68 = auVar70[3];
              (*pauVar52)[9] = uVar68;
              (*pauVar52)[10] = uVar68;
              (*pauVar52)[0xb] = uVar68;
              uVar68 = auVar70[4];
              (*pauVar52)[0xc] = uVar68;
              (*pauVar52)[0xd] = uVar68;
              (*pauVar52)[0xe] = uVar68;
              uVar68 = auVar70[5];
              (*pauVar52)[0xf] = uVar68;
              pauVar52[1][0] = uVar68;
              pauVar52[1][1] = uVar68;
              uVar68 = auVar70[6];
              pauVar52[1][2] = uVar68;
              pauVar52[1][3] = uVar68;
              pauVar52[1][4] = uVar68;
              uVar68 = auVar70[7];
              pauVar52[1][5] = uVar68;
              pauVar52[1][6] = uVar68;
              pauVar52[1][7] = uVar68;
              uVar68 = auVar70[8];
              pauVar52[1][8] = uVar68;
              pauVar52[1][9] = uVar68;
              pauVar52[1][10] = uVar68;
              uVar68 = auVar70[9];
              pauVar52[1][0xb] = uVar68;
              pauVar52[1][0xc] = uVar68;
              pauVar52[1][0xd] = uVar68;
              uVar68 = auVar70[10];
              pauVar52[1][0xe] = uVar68;
              pauVar52[1][0xf] = uVar68;
              pauVar52[2][0] = uVar68;
              uVar68 = auVar70[0xb];
              pauVar52[2][1] = uVar68;
              pauVar52[2][2] = uVar68;
              pauVar52[2][3] = uVar68;
              uVar68 = auVar70[0xc];
              pauVar52[2][4] = uVar68;
              pauVar52[2][5] = uVar68;
              pauVar52[2][6] = uVar68;
              uVar68 = auVar70[0xd];
              pauVar52[2][7] = uVar68;
              pauVar52[2][8] = uVar68;
              pauVar52[2][9] = uVar68;
              uVar68 = auVar70[0xe];
              pauVar52[2][10] = uVar68;
              pauVar52[2][0xb] = uVar68;
              pauVar52[2][0xc] = uVar68;
              uVar68 = auVar70[0xf];
              pauVar52[2][0xd] = uVar68;
              pauVar52[2][0xe] = uVar68;
              pauVar52[2][0xf] = uVar68;
              uVar68 = auVar71[0];
              pauVar52[3][0] = uVar68;
              pauVar52[3][1] = uVar68;
              pauVar52[3][2] = uVar68;
              uVar68 = auVar71[1];
              pauVar52[3][3] = uVar68;
              pauVar52[3][4] = uVar68;
              pauVar52[3][5] = uVar68;
              uVar68 = auVar71[2];
              pauVar52[3][6] = uVar68;
              pauVar52[3][7] = uVar68;
              pauVar52[3][8] = uVar68;
              uVar68 = auVar71[3];
              pauVar52[3][9] = uVar68;
              pauVar52[3][10] = uVar68;
              pauVar52[3][0xb] = uVar68;
              uVar68 = auVar71[4];
              pauVar52[3][0xc] = uVar68;
              pauVar52[3][0xd] = uVar68;
              pauVar52[3][0xe] = uVar68;
              uVar68 = auVar71[5];
              pauVar52[3][0xf] = uVar68;
              pauVar52[4][0] = uVar68;
              pauVar52[4][1] = uVar68;
              uVar68 = auVar71[6];
              pauVar52[4][2] = uVar68;
              pauVar52[4][3] = uVar68;
              pauVar52[4][4] = uVar68;
              uVar68 = auVar71[7];
              pauVar52[4][5] = uVar68;
              pauVar52[4][6] = uVar68;
              pauVar52[4][7] = uVar68;
              uVar68 = auVar71[8];
              pauVar52[4][8] = uVar68;
              pauVar52[4][9] = uVar68;
              pauVar52[4][10] = uVar68;
              uVar68 = auVar71[9];
              pauVar52[4][0xb] = uVar68;
              pauVar52[4][0xc] = uVar68;
              pauVar52[4][0xd] = uVar68;
              uVar68 = auVar71[10];
              pauVar52[4][0xe] = uVar68;
              pauVar52[4][0xf] = uVar68;
              pauVar52[5][0] = uVar68;
              uVar68 = auVar71[0xb];
              pauVar52[5][1] = uVar68;
              pauVar52[5][2] = uVar68;
              pauVar52[5][3] = uVar68;
              uVar68 = auVar71[0xc];
              pauVar52[5][4] = uVar68;
              pauVar52[5][5] = uVar68;
              pauVar52[5][6] = uVar68;
              uVar68 = auVar71[0xd];
              pauVar52[5][7] = uVar68;
              pauVar52[5][8] = uVar68;
              pauVar52[5][9] = uVar68;
              uVar68 = auVar71[0xe];
              pauVar52[5][10] = uVar68;
              pauVar52[5][0xb] = uVar68;
              pauVar52[5][0xc] = uVar68;
              uVar68 = auVar71[0xf];
              pauVar52[5][0xd] = uVar68;
              pauVar52[5][0xe] = uVar68;
              pauVar52[5][0xf] = uVar68;
              pauVar52 = pauVar52 + 6;
            } while (uVar62 != 0);
            if (uVar51 == uVar63) goto LAB_017aa1f4;
            if ((uVar63 & 0x18) == 0) {
              pauVar49 = (undefined1 (*) [16])(*pauVar49 + uVar51 * 3);
              pauVar47 = (undefined1 (*) [16])(*pauVar47 + uVar51);
              goto LAB_017aa1d0;
            }
          }
          uVar62 = uVar63 & 0xfffffffffffffff8;
          puVar42 = *pauVar49 + uVar51 * 3;
          pauVar49 = (undefined1 (*) [16])(*pauVar49 + uVar62 * 3);
          lVar66 = uVar51 - ((long)pauVar54 - (long)pauVar47 & 0xfffffffffffffff8U);
          puVar60 = (undefined8 *)(*pauVar47 + uVar51);
          do {
            uVar69 = *puVar60;
            lVar66 = lVar66 + 8;
            uVar68 = (undefined1)uVar69;
            *puVar42 = uVar68;
            puVar42[1] = uVar68;
            puVar42[2] = uVar68;
            uVar68 = (undefined1)((ulong)uVar69 >> 8);
            puVar42[3] = uVar68;
            puVar42[4] = uVar68;
            puVar42[5] = uVar68;
            uVar68 = (undefined1)((ulong)uVar69 >> 0x10);
            puVar42[6] = uVar68;
            puVar42[7] = uVar68;
            puVar42[8] = uVar68;
            uVar68 = (undefined1)((ulong)uVar69 >> 0x18);
            puVar42[9] = uVar68;
            puVar42[10] = uVar68;
            puVar42[0xb] = uVar68;
            uVar68 = (undefined1)((ulong)uVar69 >> 0x20);
            puVar42[0xc] = uVar68;
            puVar42[0xd] = uVar68;
            puVar42[0xe] = uVar68;
            uVar68 = (undefined1)((ulong)uVar69 >> 0x28);
            puVar42[0xf] = uVar68;
            puVar42[0x10] = uVar68;
            puVar42[0x11] = uVar68;
            uVar68 = (undefined1)((ulong)uVar69 >> 0x30);
            puVar42[0x12] = uVar68;
            puVar42[0x13] = uVar68;
            puVar42[0x14] = uVar68;
            uVar68 = (undefined1)((ulong)uVar69 >> 0x38);
            puVar42[0x15] = uVar68;
            puVar42[0x16] = uVar68;
            puVar42[0x17] = uVar68;
            puVar42 = puVar42 + 0x18;
            puVar60 = puVar60 + 1;
          } while (lVar66 != 0);
          pauVar47 = (undefined1 (*) [16])(*pauVar47 + uVar62);
          if (uVar62 == uVar63) goto LAB_017aa1f4;
        }
LAB_017aa1d0:
        do {
          (*pauVar49)[0] = (*pauVar47)[0];
          (*pauVar49)[1] = (*pauVar47)[0];
          puVar42 = *pauVar47;
          (*pauVar49)[2] = (*pauVar47)[0];
          pauVar49 = (undefined1 (*) [16])(*pauVar49 + 3);
          pauVar47 = (undefined1 (*) [16])(puVar42 + 1);
        } while (pauVar44 != (undefined1 (*) [16])(puVar42 + 1));
      }
LAB_017aa1f4:
      if (uVar50 != 0) {
        lVar66 = 0;
        lVar64 = uVar61 * 3;
        do {
          puVar42 = *pauVar45 + lVar66;
          auVar70[0] = *puVar42;
          auVar71[0] = puVar42[1];
          auVar72[0] = puVar42[2];
          auVar70[1] = puVar42[3];
          auVar71[1] = puVar42[4];
          auVar72[1] = puVar42[5];
          auVar70[2] = puVar42[6];
          auVar71[2] = puVar42[7];
          auVar72[2] = puVar42[8];
          auVar70[3] = puVar42[9];
          auVar71[3] = puVar42[10];
          auVar72[3] = puVar42[0xb];
          auVar70[4] = puVar42[0xc];
          auVar71[4] = puVar42[0xd];
          auVar72[4] = puVar42[0xe];
          auVar70[5] = puVar42[0xf];
          auVar71[5] = puVar42[0x10];
          auVar72[5] = puVar42[0x11];
          auVar70[6] = puVar42[0x12];
          auVar71[6] = puVar42[0x13];
          auVar72[6] = puVar42[0x14];
          auVar70[7] = puVar42[0x15];
          auVar71[7] = puVar42[0x16];
          auVar72[7] = puVar42[0x17];
          auVar70[8] = puVar42[0x18];
          auVar71[8] = puVar42[0x19];
          auVar72[8] = puVar42[0x1a];
          auVar70[9] = puVar42[0x1b];
          auVar71[9] = puVar42[0x1c];
          auVar72[9] = puVar42[0x1d];
          auVar70[10] = puVar42[0x1e];
          auVar71[10] = puVar42[0x1f];
          auVar72[10] = puVar42[0x20];
          auVar70[0xb] = puVar42[0x21];
          auVar71[0xb] = puVar42[0x22];
          auVar72[0xb] = puVar42[0x23];
          auVar70[0xc] = puVar42[0x24];
          auVar71[0xc] = puVar42[0x25];
          auVar72[0xc] = puVar42[0x26];
          auVar70[0xd] = puVar42[0x27];
          auVar71[0xd] = puVar42[0x28];
          auVar72[0xd] = puVar42[0x29];
          auVar70[0xe] = puVar42[0x2a];
          auVar71[0xe] = puVar42[0x2b];
          auVar72[0xe] = puVar42[0x2c];
          auVar70[0xf] = puVar42[0x2d];
          auVar71[0xf] = puVar42[0x2e];
          auVar72[0xf] = puVar42[0x2f];
          puVar43 = pauVar45[-3] + lVar64;
          auVar73[0] = *puVar43;
          auVar74[0] = puVar43[1];
          auVar75[0] = puVar43[2];
          auVar73[1] = puVar43[3];
          auVar74[1] = puVar43[4];
          auVar75[1] = puVar43[5];
          auVar73[2] = puVar43[6];
          auVar74[2] = puVar43[7];
          auVar75[2] = puVar43[8];
          auVar73[3] = puVar43[9];
          auVar74[3] = puVar43[10];
          auVar75[3] = puVar43[0xb];
          auVar73[4] = puVar43[0xc];
          auVar74[4] = puVar43[0xd];
          auVar75[4] = puVar43[0xe];
          auVar73[5] = puVar43[0xf];
          auVar74[5] = puVar43[0x10];
          auVar75[5] = puVar43[0x11];
          auVar73[6] = puVar43[0x12];
          auVar74[6] = puVar43[0x13];
          auVar75[6] = puVar43[0x14];
          auVar73[7] = puVar43[0x15];
          auVar74[7] = puVar43[0x16];
          auVar75[7] = puVar43[0x17];
          auVar73[8] = puVar43[0x18];
          auVar74[8] = puVar43[0x19];
          auVar75[8] = puVar43[0x1a];
          auVar73[9] = puVar43[0x1b];
          auVar74[9] = puVar43[0x1c];
          auVar75[9] = puVar43[0x1d];
          auVar73[10] = puVar43[0x1e];
          auVar74[10] = puVar43[0x1f];
          auVar75[10] = puVar43[0x20];
          auVar73[0xb] = puVar43[0x21];
          auVar74[0xb] = puVar43[0x22];
          auVar75[0xb] = puVar43[0x23];
          auVar73[0xc] = puVar43[0x24];
          auVar74[0xc] = puVar43[0x25];
          auVar75[0xc] = puVar43[0x26];
          auVar73[0xd] = puVar43[0x27];
          auVar74[0xd] = puVar43[0x28];
          auVar75[0xd] = puVar43[0x29];
          auVar73[0xe] = puVar43[0x2a];
          auVar74[0xe] = puVar43[0x2b];
          auVar75[0xe] = puVar43[0x2c];
          auVar73[0xf] = puVar43[0x2d];
          auVar74[0xf] = puVar43[0x2e];
          auVar75[0xf] = puVar43[0x2f];
          lVar66 = lVar66 + 0x30;
          auVar76 = NEON_rev64(auVar70,1);
          auVar78 = NEON_rev64(auVar71,1);
          auVar70 = NEON_rev64(auVar72,1);
          auVar71 = NEON_rev64(auVar73,1);
          auVar79 = NEON_ext(auVar76,auVar76,8,1);
          auVar72 = NEON_rev64(auVar74,1);
          auVar73 = NEON_rev64(auVar75,1);
          auVar74 = NEON_ext(auVar71,auVar71,8,1);
          auVar80 = NEON_ext(auVar78,auVar78,8,1);
          auVar75 = NEON_ext(auVar72,auVar72,8,1);
          auVar81 = NEON_ext(auVar70,auVar70,8,1);
          auVar77 = NEON_ext(auVar73,auVar73,8,1);
          *puVar42 = auVar74[0];
          puVar42[1] = auVar75[0];
          puVar42[2] = auVar77[0];
          puVar42[3] = auVar74[1];
          puVar42[4] = auVar75[1];
          puVar42[5] = auVar77[1];
          puVar42[6] = auVar74[2];
          puVar42[7] = auVar75[2];
          puVar42[8] = auVar77[2];
          puVar42[9] = auVar74[3];
          puVar42[10] = auVar75[3];
          puVar42[0xb] = auVar77[3];
          puVar42[0xc] = auVar74[4];
          puVar42[0xd] = auVar75[4];
          puVar42[0xe] = auVar77[4];
          puVar42[0xf] = auVar74[5];
          puVar42[0x10] = auVar75[5];
          puVar42[0x11] = auVar77[5];
          puVar42[0x12] = auVar74[6];
          puVar42[0x13] = auVar75[6];
          puVar42[0x14] = auVar77[6];
          puVar42[0x15] = auVar74[7];
          puVar42[0x16] = auVar75[7];
          puVar42[0x17] = auVar77[7];
          puVar42[0x18] = auVar71[0];
          puVar42[0x19] = auVar72[0];
          puVar42[0x1a] = auVar73[0];
          puVar42[0x1b] = auVar71[1];
          puVar42[0x1c] = auVar72[1];
          puVar42[0x1d] = auVar73[1];
          puVar42[0x1e] = auVar71[2];
          puVar42[0x1f] = auVar72[2];
          puVar42[0x20] = auVar73[2];
          puVar42[0x21] = auVar71[3];
          puVar42[0x22] = auVar72[3];
          puVar42[0x23] = auVar73[3];
          puVar42[0x24] = auVar71[4];
          puVar42[0x25] = auVar72[4];
          puVar42[0x26] = auVar73[4];
          puVar42[0x27] = auVar71[5];
          puVar42[0x28] = auVar72[5];
          puVar42[0x29] = auVar73[5];
          puVar42[0x2a] = auVar71[6];
          puVar42[0x2b] = auVar72[6];
          puVar42[0x2c] = auVar73[6];
          puVar42[0x2d] = auVar71[7];
          puVar42[0x2e] = auVar72[7];
          puVar42[0x2f] = auVar73[7];
          *puVar43 = auVar79[0];
          puVar43[1] = auVar80[0];
          puVar43[2] = auVar81[0];
          puVar43[3] = auVar79[1];
          puVar43[4] = auVar80[1];
          puVar43[5] = auVar81[1];
          puVar43[6] = auVar79[2];
          puVar43[7] = auVar80[2];
          puVar43[8] = auVar81[2];
          puVar43[9] = auVar79[3];
          puVar43[10] = auVar80[3];
          puVar43[0xb] = auVar81[3];
          puVar43[0xc] = auVar79[4];
          puVar43[0xd] = auVar80[4];
          puVar43[0xe] = auVar81[4];
          puVar43[0xf] = auVar79[5];
          puVar43[0x10] = auVar80[5];
          puVar43[0x11] = auVar81[5];
          puVar43[0x12] = auVar79[6];
          puVar43[0x13] = auVar80[6];
          puVar43[0x14] = auVar81[6];
          puVar43[0x15] = auVar79[7];
          puVar43[0x16] = auVar80[7];
          puVar43[0x17] = auVar81[7];
          puVar43[0x18] = auVar76[0];
          puVar43[0x19] = auVar78[0];
          puVar43[0x1a] = auVar70[0];
          puVar43[0x1b] = auVar76[1];
          puVar43[0x1c] = auVar78[1];
          puVar43[0x1d] = auVar70[1];
          puVar43[0x1e] = auVar76[2];
          puVar43[0x1f] = auVar78[2];
          puVar43[0x20] = auVar70[2];
          puVar43[0x21] = auVar76[3];
          puVar43[0x22] = auVar78[3];
          puVar43[0x23] = auVar70[3];
          puVar43[0x24] = auVar76[4];
          puVar43[0x25] = auVar78[4];
          puVar43[0x26] = auVar70[4];
          puVar43[0x27] = auVar76[5];
          puVar43[0x28] = auVar78[5];
          puVar43[0x29] = auVar70[5];
          puVar43[0x2a] = auVar76[6];
          puVar43[0x2b] = auVar78[6];
          puVar43[0x2c] = auVar70[6];
          puVar43[0x2d] = auVar76[7];
          puVar43[0x2e] = auVar78[7];
          puVar43[0x2f] = auVar70[7];
          lVar64 = lVar64 + -0x30;
        } while (uVar50 * 0x30 - lVar66 != 0);
      }
      lVar66 = uVar50 * 0x30;
      lVar65 = (uVar61 >> 1) + uVar50 * -0x10;
      lVar64 = uVar61 * 3 + uVar50 * -0x30;
      if (uVar50 * 0x10 < uVar61 >> 1) {
        do {
          puVar3 = (undefined2 *)(*pauVar45 + lVar66);
          uVar68 = *(undefined1 *)(puVar3 + 1);
          uVar6 = *puVar3;
          puVar4 = (undefined2 *)(pauVar45[-1] + lVar64 + 0xd);
          lVar65 = lVar65 + -1;
          uVar7 = *puVar4;
          lVar66 = lVar66 + 3;
          *(undefined1 *)(puVar3 + 1) = *(undefined1 *)(puVar4 + 1);
          *puVar3 = uVar7;
          *(undefined1 *)(puVar4 + 1) = uVar68;
          *puVar4 = uVar6;
          lVar64 = lVar64 + -3;
        } while (lVar65 != 0);
      }
      lVar56 = lVar56 + 1;
      pauVar48 = (undefined1 (*) [16])(*pauVar48 + uVar55);
      pauVar45 = (undefined1 (*) [16])(*pauVar45 + iVar5);
      pauVar54 = (undefined1 (*) [16])(*pauVar54 + uVar55);
      pauVar44 = (undefined1 (*) [16])(*pauVar44 + uVar55);
      if ((uint)lVar56 == param_4) {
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
    uVar55 = (ulong)uVar1;
    pauVar54 = (undefined1 (*) [16])(*param_2 + iVar2 * (param_4 - 1));
    if (param_5 != 1) {
      pauVar54 = param_2;
    }
    lVar56 = (long)iVar5;
    if (uVar61 >> 4 == 0) {
      uVar50 = param_3 & 0xffffffe0;
      uVar63 = param_3 & 0xfffffff8;
      pauVar45 = (undefined1 (*) [16])(*param_1 + uVar61);
      lVar59 = 0;
      pauVar48 = param_1;
      pauVar44 = pauVar54;
      do {
        if (uVar46 != 0) {
          pauVar47 = pauVar48;
          pauVar49 = pauVar44;
          if (7 < uVar46) {
            if ((*param_1 + lVar59 * uVar55 + uVar61 <= *pauVar54 + lVar59 * lVar56) ||
               (*pauVar54 + uVar61 * 3 + lVar59 * lVar56 <= *param_1 + lVar59 * uVar55)) {
              if (uVar46 < 0x20) {
                uVar62 = 0;
              }
              else {
                uVar62 = 0;
                do {
                  auVar70 = *(undefined1 (*) [16])(*pauVar48 + uVar62);
                  auVar71 = ((undefined1 (*) [16])(*pauVar48 + uVar62))[1];
                  uVar62 = uVar62 + 0x20;
                  uVar68 = auVar70[0];
                  (*pauVar49)[0] = uVar68;
                  (*pauVar49)[1] = uVar68;
                  (*pauVar49)[2] = uVar68;
                  uVar68 = auVar70[1];
                  (*pauVar49)[3] = uVar68;
                  (*pauVar49)[4] = uVar68;
                  (*pauVar49)[5] = uVar68;
                  uVar68 = auVar70[2];
                  (*pauVar49)[6] = uVar68;
                  (*pauVar49)[7] = uVar68;
                  (*pauVar49)[8] = uVar68;
                  uVar68 = auVar70[3];
                  (*pauVar49)[9] = uVar68;
                  (*pauVar49)[10] = uVar68;
                  (*pauVar49)[0xb] = uVar68;
                  uVar68 = auVar70[4];
                  (*pauVar49)[0xc] = uVar68;
                  (*pauVar49)[0xd] = uVar68;
                  (*pauVar49)[0xe] = uVar68;
                  uVar68 = auVar70[5];
                  (*pauVar49)[0xf] = uVar68;
                  pauVar49[1][0] = uVar68;
                  pauVar49[1][1] = uVar68;
                  uVar68 = auVar70[6];
                  pauVar49[1][2] = uVar68;
                  pauVar49[1][3] = uVar68;
                  pauVar49[1][4] = uVar68;
                  uVar68 = auVar70[7];
                  pauVar49[1][5] = uVar68;
                  pauVar49[1][6] = uVar68;
                  pauVar49[1][7] = uVar68;
                  uVar68 = auVar70[8];
                  pauVar49[1][8] = uVar68;
                  pauVar49[1][9] = uVar68;
                  pauVar49[1][10] = uVar68;
                  uVar68 = auVar70[9];
                  pauVar49[1][0xb] = uVar68;
                  pauVar49[1][0xc] = uVar68;
                  pauVar49[1][0xd] = uVar68;
                  uVar68 = auVar70[10];
                  pauVar49[1][0xe] = uVar68;
                  pauVar49[1][0xf] = uVar68;
                  pauVar49[2][0] = uVar68;
                  uVar68 = auVar70[0xb];
                  pauVar49[2][1] = uVar68;
                  pauVar49[2][2] = uVar68;
                  pauVar49[2][3] = uVar68;
                  uVar68 = auVar70[0xc];
                  pauVar49[2][4] = uVar68;
                  pauVar49[2][5] = uVar68;
                  pauVar49[2][6] = uVar68;
                  uVar68 = auVar70[0xd];
                  pauVar49[2][7] = uVar68;
                  pauVar49[2][8] = uVar68;
                  pauVar49[2][9] = uVar68;
                  uVar68 = auVar70[0xe];
                  pauVar49[2][10] = uVar68;
                  pauVar49[2][0xb] = uVar68;
                  pauVar49[2][0xc] = uVar68;
                  uVar68 = auVar70[0xf];
                  pauVar49[2][0xd] = uVar68;
                  pauVar49[2][0xe] = uVar68;
                  pauVar49[2][0xf] = uVar68;
                  uVar68 = auVar71[0];
                  pauVar49[3][0] = uVar68;
                  pauVar49[3][1] = uVar68;
                  pauVar49[3][2] = uVar68;
                  uVar68 = auVar71[1];
                  pauVar49[3][3] = uVar68;
                  pauVar49[3][4] = uVar68;
                  pauVar49[3][5] = uVar68;
                  uVar68 = auVar71[2];
                  pauVar49[3][6] = uVar68;
                  pauVar49[3][7] = uVar68;
                  pauVar49[3][8] = uVar68;
                  uVar68 = auVar71[3];
                  pauVar49[3][9] = uVar68;
                  pauVar49[3][10] = uVar68;
                  pauVar49[3][0xb] = uVar68;
                  uVar68 = auVar71[4];
                  pauVar49[3][0xc] = uVar68;
                  pauVar49[3][0xd] = uVar68;
                  pauVar49[3][0xe] = uVar68;
                  uVar68 = auVar71[5];
                  pauVar49[3][0xf] = uVar68;
                  pauVar49[4][0] = uVar68;
                  pauVar49[4][1] = uVar68;
                  uVar68 = auVar71[6];
                  pauVar49[4][2] = uVar68;
                  pauVar49[4][3] = uVar68;
                  pauVar49[4][4] = uVar68;
                  uVar68 = auVar71[7];
                  pauVar49[4][5] = uVar68;
                  pauVar49[4][6] = uVar68;
                  pauVar49[4][7] = uVar68;
                  uVar68 = auVar71[8];
                  pauVar49[4][8] = uVar68;
                  pauVar49[4][9] = uVar68;
                  pauVar49[4][10] = uVar68;
                  uVar68 = auVar71[9];
                  pauVar49[4][0xb] = uVar68;
                  pauVar49[4][0xc] = uVar68;
                  pauVar49[4][0xd] = uVar68;
                  uVar68 = auVar71[10];
                  pauVar49[4][0xe] = uVar68;
                  pauVar49[4][0xf] = uVar68;
                  pauVar49[5][0] = uVar68;
                  uVar68 = auVar71[0xb];
                  pauVar49[5][1] = uVar68;
                  pauVar49[5][2] = uVar68;
                  pauVar49[5][3] = uVar68;
                  uVar68 = auVar71[0xc];
                  pauVar49[5][4] = uVar68;
                  pauVar49[5][5] = uVar68;
                  pauVar49[5][6] = uVar68;
                  uVar68 = auVar71[0xd];
                  pauVar49[5][7] = uVar68;
                  pauVar49[5][8] = uVar68;
                  pauVar49[5][9] = uVar68;
                  uVar68 = auVar71[0xe];
                  pauVar49[5][10] = uVar68;
                  pauVar49[5][0xb] = uVar68;
                  pauVar49[5][0xc] = uVar68;
                  uVar68 = auVar71[0xf];
                  pauVar49[5][0xd] = uVar68;
                  pauVar49[5][0xe] = uVar68;
                  pauVar49[5][0xf] = uVar68;
                  pauVar49 = pauVar49 + 6;
                } while (uVar50 != uVar62);
                if (uVar50 == uVar61) goto LAB_017aa36c;
                uVar62 = uVar50;
                if ((param_3 & 0x18) == 0) {
                  pauVar49 = (undefined1 (*) [16])(*pauVar44 + uVar50 * 3);
                  pauVar47 = (undefined1 (*) [16])(*pauVar48 + uVar50);
                  goto LAB_017aa470;
                }
              }
              pauVar49 = (undefined1 (*) [16])(*pauVar44 + uVar63 * 3);
              lVar66 = uVar62 * 3;
              do {
                uVar69 = *(undefined8 *)(*pauVar48 + uVar62);
                uVar62 = uVar62 + 8;
                puVar42 = *pauVar44 + lVar66;
                lVar66 = lVar66 + 0x18;
                uVar68 = (undefined1)uVar69;
                *puVar42 = uVar68;
                puVar42[1] = uVar68;
                puVar42[2] = uVar68;
                uVar68 = (undefined1)((ulong)uVar69 >> 8);
                puVar42[3] = uVar68;
                puVar42[4] = uVar68;
                puVar42[5] = uVar68;
                uVar68 = (undefined1)((ulong)uVar69 >> 0x10);
                puVar42[6] = uVar68;
                puVar42[7] = uVar68;
                puVar42[8] = uVar68;
                uVar68 = (undefined1)((ulong)uVar69 >> 0x18);
                puVar42[9] = uVar68;
                puVar42[10] = uVar68;
                puVar42[0xb] = uVar68;
                uVar68 = (undefined1)((ulong)uVar69 >> 0x20);
                puVar42[0xc] = uVar68;
                puVar42[0xd] = uVar68;
                puVar42[0xe] = uVar68;
                uVar68 = (undefined1)((ulong)uVar69 >> 0x28);
                puVar42[0xf] = uVar68;
                puVar42[0x10] = uVar68;
                puVar42[0x11] = uVar68;
                uVar68 = (undefined1)((ulong)uVar69 >> 0x30);
                puVar42[0x12] = uVar68;
                puVar42[0x13] = uVar68;
                puVar42[0x14] = uVar68;
                uVar68 = (undefined1)((ulong)uVar69 >> 0x38);
                puVar42[0x15] = uVar68;
                puVar42[0x16] = uVar68;
                puVar42[0x17] = uVar68;
              } while (uVar63 != uVar62);
              pauVar47 = (undefined1 (*) [16])(*pauVar48 + uVar63);
              if (uVar63 == uVar61) goto LAB_017aa36c;
            }
          }
LAB_017aa470:
          do {
            (*pauVar49)[0] = (*pauVar47)[0];
            (*pauVar49)[1] = (*pauVar47)[0];
            puVar42 = *pauVar47;
            (*pauVar49)[2] = (*pauVar47)[0];
            pauVar49 = (undefined1 (*) [16])(*pauVar49 + 3);
            pauVar47 = (undefined1 (*) [16])(puVar42 + 1);
          } while (pauVar45 != (undefined1 (*) [16])(puVar42 + 1));
        }
LAB_017aa36c:
        lVar59 = lVar59 + 1;
        pauVar48 = (undefined1 (*) [16])(*pauVar48 + uVar55);
        pauVar44 = (undefined1 (*) [16])(*pauVar44 + lVar56);
        pauVar45 = (undefined1 (*) [16])(*pauVar45 + uVar55);
        if ((uint)lVar59 == param_4) {
          return;
        }
      } while( true );
    }
    pauVar48 = (undefined1 (*) [16])(*param_1 + uVar61);
    lVar59 = 0;
    pauVar45 = pauVar54 + 3;
    lVar66 = (long)pauVar48 * 3;
    pauVar44 = param_1;
    do {
      uVar50 = 0;
      pauVar47 = pauVar44;
      pauVar49 = pauVar54;
      pauVar67 = pauVar45;
      uVar63 = uVar61;
      do {
        pauVar53 = pauVar67;
        uVar63 = uVar63 - 0x10;
        pauVar52 = pauVar47 + 1;
        auVar70 = *pauVar47;
        uVar50 = uVar50 + 1;
        uVar68 = auVar70[0];
        (*pauVar49)[0] = uVar68;
        (*pauVar49)[1] = uVar68;
        (*pauVar49)[2] = uVar68;
        uVar68 = auVar70[1];
        (*pauVar49)[3] = uVar68;
        (*pauVar49)[4] = uVar68;
        (*pauVar49)[5] = uVar68;
        uVar68 = auVar70[2];
        (*pauVar49)[6] = uVar68;
        (*pauVar49)[7] = uVar68;
        (*pauVar49)[8] = uVar68;
        uVar68 = auVar70[3];
        (*pauVar49)[9] = uVar68;
        (*pauVar49)[10] = uVar68;
        (*pauVar49)[0xb] = uVar68;
        uVar68 = auVar70[4];
        (*pauVar49)[0xc] = uVar68;
        (*pauVar49)[0xd] = uVar68;
        (*pauVar49)[0xe] = uVar68;
        uVar68 = auVar70[5];
        (*pauVar49)[0xf] = uVar68;
        pauVar49[1][0] = uVar68;
        pauVar49[1][1] = uVar68;
        uVar68 = auVar70[6];
        pauVar49[1][2] = uVar68;
        pauVar49[1][3] = uVar68;
        pauVar49[1][4] = uVar68;
        uVar68 = auVar70[7];
        pauVar49[1][5] = uVar68;
        pauVar49[1][6] = uVar68;
        pauVar49[1][7] = uVar68;
        uVar68 = auVar70[8];
        pauVar49[1][8] = uVar68;
        pauVar49[1][9] = uVar68;
        pauVar49[1][10] = uVar68;
        uVar68 = auVar70[9];
        pauVar49[1][0xb] = uVar68;
        pauVar49[1][0xc] = uVar68;
        pauVar49[1][0xd] = uVar68;
        uVar68 = auVar70[10];
        pauVar49[1][0xe] = uVar68;
        pauVar49[1][0xf] = uVar68;
        pauVar49[2][0] = uVar68;
        uVar68 = auVar70[0xb];
        pauVar49[2][1] = uVar68;
        pauVar49[2][2] = uVar68;
        pauVar49[2][3] = uVar68;
        uVar68 = auVar70[0xc];
        pauVar49[2][4] = uVar68;
        pauVar49[2][5] = uVar68;
        pauVar49[2][6] = uVar68;
        uVar68 = auVar70[0xd];
        pauVar49[2][7] = uVar68;
        pauVar49[2][8] = uVar68;
        pauVar49[2][9] = uVar68;
        uVar68 = auVar70[0xe];
        pauVar49[2][10] = uVar68;
        pauVar49[2][0xb] = uVar68;
        pauVar49[2][0xc] = uVar68;
        uVar68 = auVar70[0xf];
        pauVar49[2][0xd] = uVar68;
        pauVar49[2][0xe] = uVar68;
        pauVar49[2][0xf] = uVar68;
        pauVar49 = pauVar49 + 3;
        pauVar47 = pauVar52;
        pauVar67 = pauVar53 + 3;
      } while (uVar50 != uVar61 >> 4);
      if (pauVar52 != (undefined1 (*) [16])(*pauVar44 + uVar61)) {
        uVar50 = (long)(*param_1 + uVar61 + lVar59 * uVar55) - (long)pauVar52;
        if ((7 < uVar50) &&
           (((undefined1 (*) [16])(*param_1 + uVar61 + lVar59 * uVar55) <= pauVar49 ||
            ((undefined1 (*) [16])
             ((long)pauVar49 + (long)pauVar52 * -3 + lVar66 + uVar55 * 3 * lVar59) <= pauVar52)))) {
          if (uVar50 < 0x20) {
            uVar51 = 0;
          }
          else {
            uVar62 = 0;
            uVar51 = uVar50 & 0xffffffffffffffe0;
            do {
              auVar70 = *(undefined1 (*) [16])(*pauVar52 + uVar62);
              auVar71 = ((undefined1 (*) [16])(*pauVar52 + uVar62))[1];
              uVar62 = uVar62 + 0x20;
              uVar68 = auVar70[0];
              (*pauVar53)[0] = uVar68;
              (*pauVar53)[1] = uVar68;
              (*pauVar53)[2] = uVar68;
              uVar68 = auVar70[1];
              (*pauVar53)[3] = uVar68;
              (*pauVar53)[4] = uVar68;
              (*pauVar53)[5] = uVar68;
              uVar68 = auVar70[2];
              (*pauVar53)[6] = uVar68;
              (*pauVar53)[7] = uVar68;
              (*pauVar53)[8] = uVar68;
              uVar68 = auVar70[3];
              (*pauVar53)[9] = uVar68;
              (*pauVar53)[10] = uVar68;
              (*pauVar53)[0xb] = uVar68;
              uVar68 = auVar70[4];
              (*pauVar53)[0xc] = uVar68;
              (*pauVar53)[0xd] = uVar68;
              (*pauVar53)[0xe] = uVar68;
              uVar68 = auVar70[5];
              (*pauVar53)[0xf] = uVar68;
              pauVar53[1][0] = uVar68;
              pauVar53[1][1] = uVar68;
              uVar68 = auVar70[6];
              pauVar53[1][2] = uVar68;
              pauVar53[1][3] = uVar68;
              pauVar53[1][4] = uVar68;
              uVar68 = auVar70[7];
              pauVar53[1][5] = uVar68;
              pauVar53[1][6] = uVar68;
              pauVar53[1][7] = uVar68;
              uVar68 = auVar70[8];
              pauVar53[1][8] = uVar68;
              pauVar53[1][9] = uVar68;
              pauVar53[1][10] = uVar68;
              uVar68 = auVar70[9];
              pauVar53[1][0xb] = uVar68;
              pauVar53[1][0xc] = uVar68;
              pauVar53[1][0xd] = uVar68;
              uVar68 = auVar70[10];
              pauVar53[1][0xe] = uVar68;
              pauVar53[1][0xf] = uVar68;
              pauVar53[2][0] = uVar68;
              uVar68 = auVar70[0xb];
              pauVar53[2][1] = uVar68;
              pauVar53[2][2] = uVar68;
              pauVar53[2][3] = uVar68;
              uVar68 = auVar70[0xc];
              pauVar53[2][4] = uVar68;
              pauVar53[2][5] = uVar68;
              pauVar53[2][6] = uVar68;
              uVar68 = auVar70[0xd];
              pauVar53[2][7] = uVar68;
              pauVar53[2][8] = uVar68;
              pauVar53[2][9] = uVar68;
              uVar68 = auVar70[0xe];
              pauVar53[2][10] = uVar68;
              pauVar53[2][0xb] = uVar68;
              pauVar53[2][0xc] = uVar68;
              uVar68 = auVar70[0xf];
              pauVar53[2][0xd] = uVar68;
              pauVar53[2][0xe] = uVar68;
              pauVar53[2][0xf] = uVar68;
              uVar68 = auVar71[0];
              pauVar53[3][0] = uVar68;
              pauVar53[3][1] = uVar68;
              pauVar53[3][2] = uVar68;
              uVar68 = auVar71[1];
              pauVar53[3][3] = uVar68;
              pauVar53[3][4] = uVar68;
              pauVar53[3][5] = uVar68;
              uVar68 = auVar71[2];
              pauVar53[3][6] = uVar68;
              pauVar53[3][7] = uVar68;
              pauVar53[3][8] = uVar68;
              uVar68 = auVar71[3];
              pauVar53[3][9] = uVar68;
              pauVar53[3][10] = uVar68;
              pauVar53[3][0xb] = uVar68;
              uVar68 = auVar71[4];
              pauVar53[3][0xc] = uVar68;
              pauVar53[3][0xd] = uVar68;
              pauVar53[3][0xe] = uVar68;
              uVar68 = auVar71[5];
              pauVar53[3][0xf] = uVar68;
              pauVar53[4][0] = uVar68;
              pauVar53[4][1] = uVar68;
              uVar68 = auVar71[6];
              pauVar53[4][2] = uVar68;
              pauVar53[4][3] = uVar68;
              pauVar53[4][4] = uVar68;
              uVar68 = auVar71[7];
              pauVar53[4][5] = uVar68;
              pauVar53[4][6] = uVar68;
              pauVar53[4][7] = uVar68;
              uVar68 = auVar71[8];
              pauVar53[4][8] = uVar68;
              pauVar53[4][9] = uVar68;
              pauVar53[4][10] = uVar68;
              uVar68 = auVar71[9];
              pauVar53[4][0xb] = uVar68;
              pauVar53[4][0xc] = uVar68;
              pauVar53[4][0xd] = uVar68;
              uVar68 = auVar71[10];
              pauVar53[4][0xe] = uVar68;
              pauVar53[4][0xf] = uVar68;
              pauVar53[5][0] = uVar68;
              uVar68 = auVar71[0xb];
              pauVar53[5][1] = uVar68;
              pauVar53[5][2] = uVar68;
              pauVar53[5][3] = uVar68;
              uVar68 = auVar71[0xc];
              pauVar53[5][4] = uVar68;
              pauVar53[5][5] = uVar68;
              pauVar53[5][6] = uVar68;
              uVar68 = auVar71[0xd];
              pauVar53[5][7] = uVar68;
              pauVar53[5][8] = uVar68;
              pauVar53[5][9] = uVar68;
              uVar68 = auVar71[0xe];
              pauVar53[5][10] = uVar68;
              pauVar53[5][0xb] = uVar68;
              pauVar53[5][0xc] = uVar68;
              uVar68 = auVar71[0xf];
              pauVar53[5][0xd] = uVar68;
              pauVar53[5][0xe] = uVar68;
              pauVar53[5][0xf] = uVar68;
              pauVar53 = pauVar53 + 6;
            } while ((uVar63 & 0xffffffffffffffe0) != uVar62);
            if (uVar50 == uVar51) goto LAB_017a9e80;
            if ((uVar50 & 0x18) == 0) {
              pauVar49 = (undefined1 (*) [16])(*pauVar49 + uVar51 * 3);
              pauVar52 = (undefined1 (*) [16])(*pauVar52 + uVar51);
              goto LAB_017a9f24;
            }
          }
          uVar62 = uVar50 & 0xfffffffffffffff8;
          lVar64 = uVar51 * 3;
          do {
            uVar69 = *(undefined8 *)(*pauVar52 + uVar51);
            uVar51 = uVar51 + 8;
            puVar42 = *pauVar49 + lVar64;
            lVar64 = lVar64 + 0x18;
            uVar68 = (undefined1)uVar69;
            *puVar42 = uVar68;
            puVar42[1] = uVar68;
            puVar42[2] = uVar68;
            uVar68 = (undefined1)((ulong)uVar69 >> 8);
            puVar42[3] = uVar68;
            puVar42[4] = uVar68;
            puVar42[5] = uVar68;
            uVar68 = (undefined1)((ulong)uVar69 >> 0x10);
            puVar42[6] = uVar68;
            puVar42[7] = uVar68;
            puVar42[8] = uVar68;
            uVar68 = (undefined1)((ulong)uVar69 >> 0x18);
            puVar42[9] = uVar68;
            puVar42[10] = uVar68;
            puVar42[0xb] = uVar68;
            uVar68 = (undefined1)((ulong)uVar69 >> 0x20);
            puVar42[0xc] = uVar68;
            puVar42[0xd] = uVar68;
            puVar42[0xe] = uVar68;
            uVar68 = (undefined1)((ulong)uVar69 >> 0x28);
            puVar42[0xf] = uVar68;
            puVar42[0x10] = uVar68;
            puVar42[0x11] = uVar68;
            uVar68 = (undefined1)((ulong)uVar69 >> 0x30);
            puVar42[0x12] = uVar68;
            puVar42[0x13] = uVar68;
            puVar42[0x14] = uVar68;
            uVar68 = (undefined1)((ulong)uVar69 >> 0x38);
            puVar42[0x15] = uVar68;
            puVar42[0x16] = uVar68;
            puVar42[0x17] = uVar68;
          } while ((uVar63 & 0xfffffffffffffff8) != uVar51);
          pauVar52 = (undefined1 (*) [16])(*pauVar52 + uVar62);
          pauVar49 = (undefined1 (*) [16])(*pauVar49 + uVar62 * 3);
          if (uVar50 == uVar62) goto LAB_017a9e80;
        }
LAB_017a9f24:
        do {
          (*pauVar49)[0] = (*pauVar52)[0];
          (*pauVar49)[1] = (*pauVar52)[0];
          puVar42 = *pauVar52;
          (*pauVar49)[2] = (*pauVar52)[0];
          pauVar52 = (undefined1 (*) [16])(puVar42 + 1);
          pauVar49 = (undefined1 (*) [16])(*pauVar49 + 3);
        } while (pauVar48 != (undefined1 (*) [16])(puVar42 + 1));
      }
LAB_017a9e80:
      lVar59 = lVar59 + 1;
      pauVar44 = (undefined1 (*) [16])(*pauVar44 + uVar55);
      pauVar54 = (undefined1 (*) [16])(*pauVar54 + lVar56);
      pauVar45 = (undefined1 (*) [16])(*pauVar45 + lVar56);
      pauVar48 = (undefined1 (*) [16])(*pauVar48 + uVar55);
      if ((uint)lVar59 == param_4) {
        return;
      }
    } while( true );
  }
  param_4 = param_4 * uVar46;
  pauVar54 = (undefined1 (*) [16])(*param_1 + param_4);
  pauVar45 = param_1;
  for (uVar61 = (ulong)(param_4 >> 4); uVar61 != 0; uVar61 = uVar61 - 1) {
    uVar68 = (*pauVar45)[0];
    uVar8 = (*pauVar45)[1];
    uVar9 = (*pauVar45)[2];
    uVar10 = (*pauVar45)[3];
    uVar11 = (*pauVar45)[4];
    uVar12 = (*pauVar45)[5];
    uVar13 = (*pauVar45)[6];
    uVar14 = (*pauVar45)[7];
    uVar15 = (*pauVar45)[8];
    uVar16 = (*pauVar45)[9];
    uVar17 = (*pauVar45)[10];
    uVar18 = (*pauVar45)[0xb];
    uVar19 = (*pauVar45)[0xc];
    uVar20 = (*pauVar45)[0xd];
    uVar21 = (*pauVar45)[0xe];
    uVar22 = (*pauVar45)[0xf];
    (*param_2)[0] = uVar68;
    (*param_2)[1] = uVar68;
    (*param_2)[2] = uVar68;
    (*param_2)[3] = uVar8;
    (*param_2)[4] = uVar8;
    (*param_2)[5] = uVar8;
    (*param_2)[6] = uVar9;
    (*param_2)[7] = uVar9;
    (*param_2)[8] = uVar9;
    (*param_2)[9] = uVar10;
    (*param_2)[10] = uVar10;
    (*param_2)[0xb] = uVar10;
    (*param_2)[0xc] = uVar11;
    (*param_2)[0xd] = uVar11;
    (*param_2)[0xe] = uVar11;
    (*param_2)[0xf] = uVar12;
    param_2[1][0] = uVar12;
    param_2[1][1] = uVar12;
    param_2[1][2] = uVar13;
    param_2[1][3] = uVar13;
    param_2[1][4] = uVar13;
    param_2[1][5] = uVar14;
    param_2[1][6] = uVar14;
    param_2[1][7] = uVar14;
    param_2[1][8] = uVar15;
    param_2[1][9] = uVar15;
    param_2[1][10] = uVar15;
    param_2[1][0xb] = uVar16;
    param_2[1][0xc] = uVar16;
    param_2[1][0xd] = uVar16;
    param_2[1][0xe] = uVar17;
    param_2[1][0xf] = uVar17;
    param_2[2][0] = uVar17;
    param_2[2][1] = uVar18;
    param_2[2][2] = uVar18;
    param_2[2][3] = uVar18;
    param_2[2][4] = uVar19;
    param_2[2][5] = uVar19;
    param_2[2][6] = uVar19;
    param_2[2][7] = uVar20;
    param_2[2][8] = uVar20;
    param_2[2][9] = uVar20;
    param_2[2][10] = uVar21;
    param_2[2][0xb] = uVar21;
    param_2[2][0xc] = uVar21;
    param_2[2][0xd] = uVar22;
    param_2[2][0xe] = uVar22;
    param_2[2][0xf] = uVar22;
    param_2 = param_2 + 3;
    pauVar45 = pauVar45 + 1;
  }
  if (pauVar45 == pauVar54) {
    return;
  }
  lVar56 = (ulong)param_4 - (long)pauVar45;
  puVar42 = (undefined1 *)((long)param_1 + lVar56);
  if ((&DAT_00000007 < puVar42) &&
     ((pauVar54 <= param_2 ||
      ((undefined1 (*) [16])((long)param_2 + (long)pauVar45 * -3 + (long)pauVar54 * 3) <= pauVar45))
     )) {
    if (puVar42 < (undefined1 *)0x20) {
      puVar57 = (undefined1 *)0x0;
    }
    else {
      puVar57 = (undefined1 *)((ulong)puVar42 & 0xffffffffffffffe0);
      pauVar48 = pauVar45 + 1;
      puVar43 = puVar57;
      pauVar44 = param_2;
      do {
        uVar68 = pauVar48[-1][0];
        uVar8 = pauVar48[-1][1];
        uVar9 = pauVar48[-1][2];
        uVar10 = pauVar48[-1][3];
        uVar11 = pauVar48[-1][4];
        uVar12 = pauVar48[-1][5];
        uVar13 = pauVar48[-1][6];
        uVar14 = pauVar48[-1][7];
        uVar15 = pauVar48[-1][8];
        uVar16 = pauVar48[-1][9];
        uVar17 = pauVar48[-1][10];
        uVar18 = pauVar48[-1][0xb];
        uVar19 = pauVar48[-1][0xc];
        uVar20 = pauVar48[-1][0xd];
        uVar21 = pauVar48[-1][0xe];
        uVar22 = pauVar48[-1][0xf];
        uVar23 = (*pauVar48)[0];
        uVar24 = (*pauVar48)[1];
        uVar25 = (*pauVar48)[2];
        uVar26 = (*pauVar48)[3];
        uVar27 = (*pauVar48)[4];
        uVar28 = (*pauVar48)[5];
        uVar29 = (*pauVar48)[6];
        uVar30 = (*pauVar48)[7];
        uVar31 = (*pauVar48)[8];
        uVar32 = (*pauVar48)[9];
        uVar33 = (*pauVar48)[10];
        uVar34 = (*pauVar48)[0xb];
        uVar35 = (*pauVar48)[0xc];
        uVar36 = (*pauVar48)[0xd];
        uVar37 = (*pauVar48)[0xe];
        uVar38 = (*pauVar48)[0xf];
        puVar43 = puVar43 + -0x20;
        pauVar48 = pauVar48 + 2;
        (*pauVar44)[0] = uVar68;
        (*pauVar44)[1] = uVar68;
        (*pauVar44)[2] = uVar68;
        (*pauVar44)[3] = uVar8;
        (*pauVar44)[4] = uVar8;
        (*pauVar44)[5] = uVar8;
        (*pauVar44)[6] = uVar9;
        (*pauVar44)[7] = uVar9;
        (*pauVar44)[8] = uVar9;
        (*pauVar44)[9] = uVar10;
        (*pauVar44)[10] = uVar10;
        (*pauVar44)[0xb] = uVar10;
        (*pauVar44)[0xc] = uVar11;
        (*pauVar44)[0xd] = uVar11;
        (*pauVar44)[0xe] = uVar11;
        (*pauVar44)[0xf] = uVar12;
        pauVar44[1][0] = uVar12;
        pauVar44[1][1] = uVar12;
        pauVar44[1][2] = uVar13;
        pauVar44[1][3] = uVar13;
        pauVar44[1][4] = uVar13;
        pauVar44[1][5] = uVar14;
        pauVar44[1][6] = uVar14;
        pauVar44[1][7] = uVar14;
        pauVar44[1][8] = uVar15;
        pauVar44[1][9] = uVar15;
        pauVar44[1][10] = uVar15;
        pauVar44[1][0xb] = uVar16;
        pauVar44[1][0xc] = uVar16;
        pauVar44[1][0xd] = uVar16;
        pauVar44[1][0xe] = uVar17;
        pauVar44[1][0xf] = uVar17;
        pauVar44[2][0] = uVar17;
        pauVar44[2][1] = uVar18;
        pauVar44[2][2] = uVar18;
        pauVar44[2][3] = uVar18;
        pauVar44[2][4] = uVar19;
        pauVar44[2][5] = uVar19;
        pauVar44[2][6] = uVar19;
        pauVar44[2][7] = uVar20;
        pauVar44[2][8] = uVar20;
        pauVar44[2][9] = uVar20;
        pauVar44[2][10] = uVar21;
        pauVar44[2][0xb] = uVar21;
        pauVar44[2][0xc] = uVar21;
        pauVar44[2][0xd] = uVar22;
        pauVar44[2][0xe] = uVar22;
        pauVar44[2][0xf] = uVar22;
        pauVar44[3][0] = uVar23;
        pauVar44[3][1] = uVar23;
        pauVar44[3][2] = uVar23;
        pauVar44[3][3] = uVar24;
        pauVar44[3][4] = uVar24;
        pauVar44[3][5] = uVar24;
        pauVar44[3][6] = uVar25;
        pauVar44[3][7] = uVar25;
        pauVar44[3][8] = uVar25;
        pauVar44[3][9] = uVar26;
        pauVar44[3][10] = uVar26;
        pauVar44[3][0xb] = uVar26;
        pauVar44[3][0xc] = uVar27;
        pauVar44[3][0xd] = uVar27;
        pauVar44[3][0xe] = uVar27;
        pauVar44[3][0xf] = uVar28;
        pauVar44[4][0] = uVar28;
        pauVar44[4][1] = uVar28;
        pauVar44[4][2] = uVar29;
        pauVar44[4][3] = uVar29;
        pauVar44[4][4] = uVar29;
        pauVar44[4][5] = uVar30;
        pauVar44[4][6] = uVar30;
        pauVar44[4][7] = uVar30;
        pauVar44[4][8] = uVar31;
        pauVar44[4][9] = uVar31;
        pauVar44[4][10] = uVar31;
        pauVar44[4][0xb] = uVar32;
        pauVar44[4][0xc] = uVar32;
        pauVar44[4][0xd] = uVar32;
        pauVar44[4][0xe] = uVar33;
        pauVar44[4][0xf] = uVar33;
        pauVar44[5][0] = uVar33;
        pauVar44[5][1] = uVar34;
        pauVar44[5][2] = uVar34;
        pauVar44[5][3] = uVar34;
        pauVar44[5][4] = uVar35;
        pauVar44[5][5] = uVar35;
        pauVar44[5][6] = uVar35;
        pauVar44[5][7] = uVar36;
        pauVar44[5][8] = uVar36;
        pauVar44[5][9] = uVar36;
        pauVar44[5][10] = uVar37;
        pauVar44[5][0xb] = uVar37;
        pauVar44[5][0xc] = uVar37;
        pauVar44[5][0xd] = uVar38;
        pauVar44[5][0xe] = uVar38;
        pauVar44[5][0xf] = uVar38;
        pauVar44 = pauVar44 + 6;
      } while (puVar43 != (undefined1 *)0x0);
      if (puVar57 == puVar42) {
        return;
      }
      if (((ulong)puVar42 & 0x18) == 0) {
        param_2 = (undefined1 (*) [16])(*param_2 + (long)puVar57 * 3);
        pauVar45 = (undefined1 (*) [16])(puVar57 + (long)*pauVar45);
        goto LAB_017aa53c;
      }
    }
    puVar42 = (undefined1 *)((long)param_1 + lVar56);
    puVar58 = (undefined1 *)((ulong)puVar42 & 0xfffffffffffffff8);
    puVar43 = *param_2 + (long)puVar57 * 3;
    param_2 = (undefined1 (*) [16])(*param_2 + (long)puVar58 * 3);
    lVar56 = (long)puVar57 - (long)puVar58;
    puVar60 = (undefined8 *)(puVar57 + (long)*pauVar45);
    do {
      uVar69 = *puVar60;
      lVar56 = lVar56 + 8;
      uVar68 = (undefined1)uVar69;
      *puVar43 = uVar68;
      puVar43[1] = uVar68;
      puVar43[2] = uVar68;
      uVar68 = (undefined1)((ulong)uVar69 >> 8);
      puVar43[3] = uVar68;
      puVar43[4] = uVar68;
      puVar43[5] = uVar68;
      uVar68 = (undefined1)((ulong)uVar69 >> 0x10);
      puVar43[6] = uVar68;
      puVar43[7] = uVar68;
      puVar43[8] = uVar68;
      uVar68 = (undefined1)((ulong)uVar69 >> 0x18);
      puVar43[9] = uVar68;
      puVar43[10] = uVar68;
      puVar43[0xb] = uVar68;
      uVar68 = (undefined1)((ulong)uVar69 >> 0x20);
      puVar43[0xc] = uVar68;
      puVar43[0xd] = uVar68;
      puVar43[0xe] = uVar68;
      uVar68 = (undefined1)((ulong)uVar69 >> 0x28);
      puVar43[0xf] = uVar68;
      puVar43[0x10] = uVar68;
      puVar43[0x11] = uVar68;
      uVar68 = (undefined1)((ulong)uVar69 >> 0x30);
      puVar43[0x12] = uVar68;
      puVar43[0x13] = uVar68;
      puVar43[0x14] = uVar68;
      uVar68 = (undefined1)((ulong)uVar69 >> 0x38);
      puVar43[0x15] = uVar68;
      puVar43[0x16] = uVar68;
      puVar43[0x17] = uVar68;
      puVar43 = puVar43 + 0x18;
      puVar60 = puVar60 + 1;
    } while (lVar56 != 0);
    pauVar45 = (undefined1 (*) [16])(puVar58 + (long)*pauVar45);
    if (puVar58 == puVar42) {
      return;
    }
  }
LAB_017aa53c:
  do {
    (*param_2)[0] = (*pauVar45)[0];
    (*param_2)[1] = (*pauVar45)[0];
    puVar42 = *pauVar45;
    (*param_2)[2] = (*pauVar45)[0];
    param_2 = (undefined1 (*) [16])(*param_2 + 3);
    pauVar45 = (undefined1 (*) [16])(puVar42 + 1);
  } while (pauVar54 != (undefined1 (*) [16])(puVar42 + 1));
  return;
}


