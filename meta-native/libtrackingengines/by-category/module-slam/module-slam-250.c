// module-slam part 250 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0176c3c4  FUN_0176c3c4  [none]
//   0176db04  FUN_0176db04  [none]
//   0176db80  FUN_0176db80  [none]
//   0176dbb4  FUN_0176dbb4  [none]
//   0176dbe8  FUN_0176dbe8  [none]
//   0176dc10  FUN_0176dc10  [none]
//   0176dc3c  FUN_0176dc3c  [none]
//   0176ddb4  FUN_0176ddb4  [none]
//   0176df90  FUN_0176df90  [none]
//   0176e18c  FUN_0176e18c  [none]
//   0176ee14  FUN_0176ee14  [none]
//   0176f0d4  FUN_0176f0d4  [none]
//   0176f33c  FUN_0176f33c  [none]
//   0176f4f4  FUN_0176f4f4  [none]
//   0176f5bc  FUN_0176f5bc  [none]
//   0176f650  FUN_0176f650  [none]
//   0176fd84  FUN_0176fd84  [none]
//   0176ffd4  FUN_0176ffd4  [none]
//   01770208  FUN_01770208  [none]
//   01770444  FUN_01770444  [none]

// ==== 0176c3c4  FUN_0176c3c4  size=5952

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0176c3c4(long *param_1,long param_2,char *param_3,ulong param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,double *param_8)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  uint uVar33;
  long lVar34;
  long lVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  uint3 uVar38;
  uint3 uVar39;
  uint5 uVar40;
  uint5 uVar41;
  long lVar42;
  bool bVar43;
  bool bVar44;
  bool bVar45;
  int iVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined4 *puVar49;
  undefined4 *puVar50;
  undefined4 *puVar51;
  undefined4 *puVar52;
  int iVar53;
  ulong uVar54;
  long lVar55;
  long lVar56;
  long lVar57;
  undefined1 *puVar58;
  undefined1 *puVar59;
  uint uVar60;
  ulong uVar61;
  undefined4 *puVar62;
  undefined4 *puVar63;
  undefined4 *puVar64;
  undefined4 *puVar65;
  uint uVar66;
  undefined4 *puVar67;
  long lVar68;
  undefined4 *puVar69;
  undefined4 *puVar70;
  byte *pbVar71;
  undefined4 *puVar72;
  undefined4 *puVar73;
  undefined4 uVar74;
  float fVar75;
  double dVar76;
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  float fVar79;
  undefined4 uVar80;
  long lVar81;
  long lVar82;
  float fVar83;
  undefined4 uVar84;
  long lVar85;
  long lVar86;
  float fVar87;
  undefined4 uVar88;
  undefined4 uVar89;
  ulong uVar90;
  undefined1 uVar91;
  undefined1 uVar92;
  undefined1 uVar93;
  undefined1 uVar94;
  undefined1 uVar95;
  undefined1 uVar96;
  undefined1 uVar97;
  byte bVar98;
  undefined1 uVar99;
  undefined1 uVar100;
  undefined1 uVar101;
  undefined1 uVar102;
  undefined1 uVar103;
  undefined1 uVar104;
  undefined1 uVar105;
  byte bVar106;
  undefined4 uVar107;
  ulong uVar108;
  ulong uVar109;
  float fVar110;
  undefined4 uVar111;
  ulong uVar112;
  ulong uVar113;
  undefined8 uVar114;
  undefined4 uVar115;
  undefined1 auVar116 [12];
  int iVar119;
  undefined1 auVar117 [16];
  float fVar120;
  int iVar121;
  undefined4 uVar122;
  ulong uVar123;
  int iVar128;
  ulong uVar129;
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined4 uVar130;
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined4 uVar134;
  ulong uVar135;
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined4 uVar138;
  undefined1 auVar139 [16];
  undefined4 uVar140;
  undefined1 auVar141 [16];
  undefined4 uVar142;
  undefined4 uVar143;
  undefined4 uVar144;
  undefined4 uVar145;
  undefined4 uVar146;
  undefined4 uVar147;
  int iVar148;
  undefined4 uVar149;
  undefined4 uVar150;
  undefined4 uVar151;
  undefined4 uVar152;
  int local_384;
  undefined8 uStack_328;
  undefined4 *local_298;
  undefined4 *local_290;
  undefined4 *local_288;
  undefined4 *local_280;
  undefined4 *local_278;
  undefined4 *local_270;
  undefined4 *local_268;
  undefined4 *local_260;
  undefined4 *local_258;
  ulong local_250;
  ulong local_248;
  long local_240;
  long lStack_238;
  long local_230;
  long local_228;
  long lStack_220;
  long local_218;
  long lStack_210;
  long local_208;
  long lStack_200;
  long local_1f8;
  long lStack_1f0;
  long local_1e8;
  undefined8 local_1e0;
  undefined4 *puStack_1d8;
  undefined8 local_1d0;
  undefined4 *puStack_1c8;
  undefined8 local_1c0;
  undefined4 *puStack_1b8;
  undefined4 *local_1b0;
  undefined4 *local_1a8;
  undefined4 *local_1a0;
  undefined4 *local_198;
  undefined4 *local_190;
  undefined4 *local_188;
  undefined4 *local_180;
  undefined4 *local_178;
  undefined4 *local_170;
  undefined4 *local_168;
  undefined4 *local_160;
  undefined4 *local_158;
  undefined4 *local_150;
  undefined4 *local_148;
  undefined4 *local_140;
  undefined4 *local_138;
  undefined4 *local_130 [4];
  undefined4 *puStack_110;
  undefined4 *puStack_108;
  undefined4 *local_100;
  undefined4 *puStack_f8;
  undefined4 *puStack_f0;
  undefined4 *puStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  ulong uStack_a8;
  undefined8 uStack_a0;
  ulong uStack_98;
  float local_90;
  float fStack_8c;
  ulong uStack_88;
  undefined1 auVar118 [16];
  undefined1 auVar124 [12];
  
  FUN_0176df90(param_2,param_4,param_5,param_6,param_7);
  fStack_8c = (float)param_8[2];
  fVar79 = (float)*param_8;
  fVar87 = -fVar79;
  fVar83 = (float)(1.0 / (param_8[1] + 1.0));
  fVar75 = 1.0 - fVar83 * fVar79 * fVar79;
  fVar120 = 1.0 - fVar83 * (fVar79 * fVar79 + fStack_8c * fStack_8c);
  fVar110 = -fStack_8c;
  local_90 = fVar87 * fStack_8c * fVar83;
  uVar91 = (undefined1)((uint)fVar79 >> 0x18);
  uStack_d0 = CONCAT44(fVar120,fVar79);
  fVar83 = 1.0 - fVar83 * fStack_8c * fStack_8c;
  uStack_a8 = (ulong)(uint)local_90;
  local_b0 = CONCAT17(uVar91,CONCAT16((char)((uint)fVar79 >> 0x10),
                                      CONCAT15((char)((uint)fVar79 >> 8),
                                               CONCAT14(SUB41(fVar79,0),fVar75))));
  uStack_98 = (ulong)(uint)fVar110;
  uStack_a0 = CONCAT44(fVar120,fVar87);
  uVar74 = (undefined4)
           (CONCAT14((char)((uint)local_90 >> 0x18),
                     CONCAT13((char)((uint)local_90 >> 0x10),
                              CONCAT12((char)((uint)local_90 >> 8),
                                       CONCAT11(SUB41(local_90,0),uVar91)))) >> 8);
  uVar66 = (uint)param_4;
  uStack_b8 = CONCAT44(fVar83,fVar83);
  uStack_c8 = CONCAT44(fStack_8c,fStack_8c);
  auVar77._4_4_ = fVar87;
  auVar77._0_4_ = fVar75;
  auVar77._8_4_ = uVar74;
  auVar77._12_4_ = fVar110;
  auVar127._4_4_ = fVar87;
  auVar127._0_4_ = fVar75;
  auVar127._8_4_ = uVar74;
  auVar127._12_4_ = fVar110;
  auVar77 = NEON_ext(auVar77,auVar127,8,1);
  local_c0 = auVar77._0_8_;
  uStack_88 = (ulong)(uint)fVar83;
  uStack_d8 = CONCAT44(local_90,local_90);
  local_e0 = CONCAT44(fVar87,fVar75);
  if ((uVar66 & uVar66 - 1) == 0) {
    iVar46 = 0;
    uVar60 = 0x1e - (int)LZCOUNT(uVar66);
  }
  else {
    uVar60 = 0x1f - (int)LZCOUNT(uVar66);
    iVar46 = 0;
    if ((param_4 & 0xffffffff) != 0) {
      iVar46 = (int)(((ulong)(uint)(1 << (ulong)(uVar60 & 0x1f)) << 0x20) / (param_4 & 0xffffffff));
    }
    uVar33 = iVar46 * uVar66 * -2;
    iVar46 = (iVar46 << 1 | 1U) + (uint)(uVar66 <= uVar33 || uVar33 < -(iVar46 * uVar66));
  }
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  fVar75 = logf(1.0 - *(float *)(param_3 + 4));
  iVar53 = (int)((long)*(int *)(param_3 + 0xc) + 0xfU >> 4);
  if (0 < iVar53) {
    iVar119 = -(uVar60 & 0xff);
    auVar78._0_8_ = CONCAT44(iVar119,iVar119);
    auVar78._8_4_ = iVar119;
    auVar78._12_4_ = iVar119;
    uVar114 = CONCAT44(iVar46,iVar46);
    local_384 = 0;
    do {
      uVar54 = (ulong)*(uint *)(param_2 + 0x2a8);
      if ((uVar54 + 7 & 0x1fffffff8) != 0) {
        uVar61 = 0;
        do {
          lVar68 = *(long *)(param_2 + 0xe0);
          lVar57 = *(long *)(param_2 + 0xe8);
          lVar82 = *(long *)(param_2 + 0xf8);
          lVar81 = *(long *)(param_2 + 0xf0);
          lVar86 = *(long *)(param_2 + 0x108);
          lVar85 = *(long *)(param_2 + 0x100);
          lVar42 = *(long *)(param_2 + 0x118);
          lVar56 = *(long *)(param_2 + 0x110);
          uVar113 = *(ulong *)(param_2 + 0xa8);
          uVar112 = *(ulong *)(param_2 + 0xa0);
          uVar109 = *(ulong *)(param_2 + 0xb8);
          uVar108 = *(ulong *)(param_2 + 0xb0);
          uVar47 = *(undefined8 *)(param_2 + 200);
          uVar99 = (undefined1)uVar47;
          uVar100 = (undefined1)((ulong)uVar47 >> 8);
          uVar101 = (undefined1)((ulong)uVar47 >> 0x10);
          uVar102 = (undefined1)((ulong)uVar47 >> 0x18);
          uVar103 = (undefined1)((ulong)uVar47 >> 0x20);
          uVar104 = (undefined1)((ulong)uVar47 >> 0x28);
          uVar105 = (undefined1)((ulong)uVar47 >> 0x30);
          bVar106 = (byte)((ulong)uVar47 >> 0x38);
          uVar47 = *(undefined8 *)(param_2 + 0xc0);
          uVar91 = (undefined1)uVar47;
          uVar92 = (undefined1)((ulong)uVar47 >> 8);
          uVar93 = (undefined1)((ulong)uVar47 >> 0x10);
          uVar94 = (undefined1)((ulong)uVar47 >> 0x18);
          uVar95 = (undefined1)((ulong)uVar47 >> 0x20);
          uVar96 = (undefined1)((ulong)uVar47 >> 0x28);
          uVar97 = (undefined1)((ulong)uVar47 >> 0x30);
          bVar98 = (byte)((ulong)uVar47 >> 0x38);
          uVar90 = *(ulong *)(param_2 + 0xd8);
          uVar54 = *(ulong *)(param_2 + 0xd0);
          auVar37._8_8_ = auVar78._8_8_;
          auVar37._0_8_ = auVar78._0_8_;
          auVar36._8_8_ = auVar78._8_8_;
          auVar36._0_8_ = auVar78._0_8_;
          lVar55 = 0;
          bVar43 = true;
          do {
            bVar44 = bVar43;
            uVar123 = uVar112 >> 0x1b;
            uVar129 = uVar113 >> 0x1b;
            uVar135 = uVar108 >> 0x1b;
            uVar38 = CONCAT12(bVar98,CONCAT11(uVar97,uVar96));
            uVar39 = CONCAT12(bVar106,CONCAT11(uVar105,uVar104));
            uVar40 = CONCAT14(bVar98,CONCAT13(uVar97,CONCAT12(uVar96,CONCAT11(uVar95,uVar94)))) >> 3
            ;
            uVar41 = CONCAT14(bVar106,CONCAT13(uVar105,CONCAT12(uVar104,CONCAT11(uVar103,uVar102))))
                     >> 3;
            auVar117[0] = (byte)(uVar112 >> 0x2d) ^ (byte)uVar123;
            auVar117[1] = (byte)((uVar112 >> 0x2d) >> 8) ^ (byte)(uVar123 >> 8);
            auVar117[2] = (byte)(uVar112 >> 0x3d) ^ (byte)(uVar123 >> 0x10);
            auVar117[3] = (char)(uVar123 >> 0x18);
            auVar117[5] = (byte)((uVar113 >> 0x2d) >> 8) ^ (byte)(uVar129 >> 8);
            auVar117[4] = (byte)(uVar113 >> 0x2d) ^ (byte)uVar129;
            auVar117[6] = (byte)(uVar113 >> 0x3d) ^ (byte)(uVar129 >> 0x10);
            auVar117[7] = (char)(uVar129 >> 0x18);
            uVar74 = CONCAT13((char)(uVar40 >> 0x18),
                              CONCAT12(bVar98 >> 5 ^ (byte)(uVar40 >> 0x10),
                                       CONCAT11((byte)(uint7)(((ulong)uVar38 << 0x28) >> 0x35) ^
                                                (byte)(uVar40 >> 8),
                                                (byte)(uVar38 >> 5) ^ (byte)uVar40)));
            uVar80 = CONCAT13((char)(uVar41 >> 0x18),
                              CONCAT12(bVar106 >> 5 ^ (byte)(uVar41 >> 0x10),
                                       CONCAT11((byte)(uint7)(((ulong)uVar39 << 0x28) >> 0x35) ^
                                                (byte)(uVar41 >> 8),
                                                (byte)(uVar39 >> 5) ^ (byte)uVar41)));
            auVar117[9] = (byte)((uVar108 >> 0x2d) >> 8) ^ (byte)(uVar135 >> 8);
            auVar117[8] = (byte)(uVar108 >> 0x2d) ^ (byte)uVar135;
            auVar117[10] = (byte)(uVar108 >> 0x3d) ^ (byte)(uVar135 >> 0x10);
            auVar117[0xb] = (char)(uVar135 >> 0x18);
            auVar117[0xd] = (byte)((uVar109 >> 0x2d) >> 8) ^ (byte)((uVar109 >> 0x1b) >> 8);
            auVar117[0xc] = (byte)(uVar109 >> 0x2d) ^ (byte)(uVar109 >> 0x1b);
            auVar117[0xe] = (byte)(uVar109 >> 0x3d) ^ (byte)((uint7)(uVar109 >> 0x23) >> 8);
            auVar117[0xf] = (char)((uint6)(uVar109 >> 0x2b) >> 8);
            uVar84 = CONCAT13((char)(uint5)(uVar54 >> 0x33),
                              CONCAT12((byte)(uVar54 >> 0x3d) ^ (byte)(uint6)(uVar54 >> 0x2b),
                                       CONCAT11((byte)((uVar54 >> 0x2d) >> 8) ^
                                                (byte)(uint7)(uVar54 >> 0x23),
                                                (byte)(uVar54 >> 0x2d) ^ (byte)(uVar54 >> 0x1b))));
            uVar88 = CONCAT13((char)(uint5)(uVar90 >> 0x33),
                              CONCAT12((byte)(uVar90 >> 0x3d) ^ (byte)(uint6)(uVar90 >> 0x2b),
                                       CONCAT11((byte)((uVar90 >> 0x2d) >> 8) ^
                                                (byte)(uint7)(uVar90 >> 0x23),
                                                (byte)(uVar90 >> 0x2d) ^ (byte)(uVar90 >> 0x1b))));
            uVar123 = uVar108 >> 0x3b;
            uVar129 = uVar109 >> 0x3b;
            uVar108 = uVar108 * 0x5851f42d4c957f2d + lVar81;
            uVar109 = uVar109 * 0x5851f42d4c957f2d + lVar82;
            auVar125._0_4_ = -(uint)(uVar112 >> 0x3b);
            auVar125._4_4_ = -(uint)(uVar113 >> 0x3b);
            auVar125._8_4_ = -(uint)uVar123;
            auVar125._12_4_ = -(uint)uVar129;
            auVar131._0_4_ = -(uint)(((ulong)bVar98 << 0x38) >> 0x3b);
            auVar131._4_4_ = -(uint)(((ulong)bVar106 << 0x38) >> 0x3b);
            auVar131._8_4_ = -(uint)(uVar54 >> 0x3b);
            auVar131._12_4_ = -(uint)(uVar90 >> 0x3b);
            auVar136 = NEON_ushl(auVar117,auVar125,4);
            auVar126._0_5_ =
                 CONCAT14((char)auVar125._4_4_,(uint)((byte)auVar125._0_4_ & 0x1f)) & 0x1fffffffff;
            auVar126._5_3_ = 0;
            auVar126[8] = (byte)auVar125._8_4_ & 0x1f;
            auVar126._9_3_ = 0;
            auVar126[0xc] = (byte)auVar125._12_4_ & 0x1f;
            auVar126._13_3_ = 0;
            auVar139._4_4_ = uVar80;
            auVar139._0_4_ = uVar74;
            auVar139._8_4_ = uVar84;
            auVar139._12_4_ = uVar88;
            auVar139 = NEON_ushl(auVar139,auVar131,4);
            auVar132._0_5_ =
                 CONCAT14((char)auVar131._4_4_,(uint)((byte)auVar131._0_4_ & 0x1f)) & 0x1fffffffff;
            auVar132._5_3_ = 0;
            auVar132[8] = (byte)auVar131._8_4_ & 0x1f;
            auVar132._9_3_ = 0;
            auVar132[0xc] = (byte)auVar131._12_4_ & 0x1f;
            auVar132._13_3_ = 0;
            auVar77 = NEON_ushl(auVar117,auVar126,4);
            auVar141._4_4_ = uVar80;
            auVar141._0_4_ = uVar74;
            auVar141._8_4_ = uVar84;
            auVar141._12_4_ = uVar88;
            auVar127 = NEON_ushl(auVar141,auVar132,4);
            iVar46 = CONCAT13(auVar77[3] | auVar136[3],
                              CONCAT12(auVar77[2] | auVar136[2],
                                       CONCAT11(auVar77[1] | auVar136[1],auVar77[0] | auVar136[0])))
            ;
            auVar116._0_8_ =
                 CONCAT17(auVar77[7] | auVar136[7],
                          CONCAT16(auVar77[6] | auVar136[6],
                                   CONCAT15(auVar77[5] | auVar136[5],
                                            CONCAT14(auVar77[4] | auVar136[4],iVar46))));
            auVar116[8] = auVar77[8] | auVar136[8];
            auVar116[9] = auVar77[9] | auVar136[9];
            auVar116[10] = auVar77[10] | auVar136[10];
            auVar116[0xb] = auVar77[0xb] | auVar136[0xb];
            auVar118[0xc] = auVar77[0xc] | auVar136[0xc];
            auVar118._0_12_ = auVar116;
            auVar118[0xd] = auVar77[0xd] | auVar136[0xd];
            auVar118[0xe] = auVar77[0xe] | auVar136[0xe];
            auVar118[0xf] = auVar77[0xf] | auVar136[0xf];
            iVar121 = CONCAT13(auVar127[3] | auVar139[3],
                               CONCAT12(auVar127[2] | auVar139[2],
                                        CONCAT11(auVar127[1] | auVar139[1],auVar127[0] | auVar139[0]
                                                )));
            auVar124._0_8_ =
                 CONCAT17(auVar127[7] | auVar139[7],
                          CONCAT16(auVar127[6] | auVar139[6],
                                   CONCAT15(auVar127[5] | auVar139[5],
                                            CONCAT14(auVar127[4] | auVar139[4],iVar121))));
            auVar124[8] = auVar127[8] | auVar139[8];
            auVar124[9] = auVar127[9] | auVar139[9];
            auVar124[10] = auVar127[10] | auVar139[10];
            auVar124[0xb] = auVar127[0xb] | auVar139[0xb];
            auVar136[0xc] = auVar127[0xc] | auVar139[0xc];
            auVar136._0_12_ = auVar124;
            auVar136[0xd] = auVar127[0xd] | auVar139[0xd];
            auVar136[0xe] = auVar127[0xe] | auVar139[0xe];
            auVar136[0xf] = auVar127[0xf] | auVar139[0xf];
            uVar112 = uVar112 * 0x5851f42d4c957f2d + lVar68;
            uVar113 = uVar113 * 0x5851f42d4c957f2d + lVar57;
            uVar54 = uVar54 * 0x5851f42d4c957f2d + lVar56;
            uVar90 = uVar90 * 0x5851f42d4c957f2d + lVar42;
            auVar127 = NEON_ext(auVar118,auVar118,8,1);
            auVar141 = NEON_ext(auVar136,auVar136,8,1);
            auVar77 = NEON_umull(uVar114,auVar116._0_8_,4);
            auVar139 = NEON_umull(uVar114,auVar124._0_8_,4);
            auVar127 = NEON_umull(uVar114,auVar127._0_8_,4);
            auVar141 = NEON_umull(uVar114,auVar141._0_8_,4);
            iVar119 = (int)((ulong)auVar116._0_8_ >> 0x20);
            iVar128 = (int)((ulong)auVar124._0_8_ >> 0x20);
            auVar133._0_4_ = auVar77._4_4_ + ((uint)(iVar46 - auVar77._4_4_) >> 1);
            auVar133._4_4_ = auVar77._12_4_ + ((uint)(iVar119 - auVar77._12_4_) >> 1);
            auVar133._8_4_ = auVar127._4_4_ + ((uint)(auVar116._8_4_ - auVar127._4_4_) >> 1);
            auVar133._12_4_ = auVar127._12_4_ + ((uint)(auVar118._12_4_ - auVar127._12_4_) >> 1);
            auVar137._0_4_ = auVar139._4_4_ + ((uint)(iVar121 - auVar139._4_4_) >> 1);
            auVar137._4_4_ = auVar139._12_4_ + ((uint)(iVar128 - auVar139._12_4_) >> 1);
            auVar137._8_4_ = auVar141._4_4_ + ((uint)(auVar124._8_4_ - auVar141._4_4_) >> 1);
            auVar137._12_4_ = auVar141._12_4_ + ((uint)(auVar136._12_4_ - auVar141._12_4_) >> 1);
            auVar77 = NEON_ushl(auVar133,auVar36,4);
            auVar127 = NEON_ushl(auVar137,auVar37,4);
            lVar1 = lVar55 * 0x20;
            iVar148 = (int)((ulong)uStack_328 >> 0x20);
            lVar34 = CONCAT17(bVar98,CONCAT16(uVar97,CONCAT15(uVar96,CONCAT14(uVar95,CONCAT13(uVar94
                                                  ,CONCAT12(uVar93,CONCAT11(uVar92,uVar91))))))) *
                     0x5851f42d4c957f2d + lVar85;
            uVar91 = (undefined1)lVar34;
            uVar92 = (undefined1)((ulong)lVar34 >> 8);
            uVar93 = (undefined1)((ulong)lVar34 >> 0x10);
            uVar94 = (undefined1)((ulong)lVar34 >> 0x18);
            uVar95 = (undefined1)((ulong)lVar34 >> 0x20);
            uVar96 = (undefined1)((ulong)lVar34 >> 0x28);
            uVar97 = (undefined1)((ulong)lVar34 >> 0x30);
            bVar98 = (byte)((ulong)lVar34 >> 0x38);
            lVar35 = CONCAT17(bVar106,CONCAT16(uVar105,CONCAT15(uVar104,CONCAT14(uVar103,CONCAT13(
                                                  uVar102,CONCAT12(uVar101,CONCAT11(uVar100,uVar99))
                                                  ))))) * 0x5851f42d4c957f2d + lVar86;
            uVar99 = (undefined1)lVar35;
            uVar100 = (undefined1)((ulong)lVar35 >> 8);
            uVar101 = (undefined1)((ulong)lVar35 >> 0x10);
            uVar102 = (undefined1)((ulong)lVar35 >> 0x18);
            uVar103 = (undefined1)((ulong)lVar35 >> 0x20);
            uVar104 = (undefined1)((ulong)lVar35 >> 0x28);
            uVar105 = (undefined1)((ulong)lVar35 >> 0x30);
            bVar106 = (byte)((ulong)lVar35 >> 0x38);
            *(int *)(&local_1d0 + lVar55 * 4) = auVar116._8_4_ - auVar77._8_4_ * (int)uStack_328;
            *(int *)((long)&local_1d0 + lVar1 + 4) = auVar118._12_4_ - auVar77._12_4_ * iVar148;
            *(uint *)(&local_1e0 + lVar55 * 4) = iVar46 - auVar77._0_4_ * uVar66;
            *(uint *)((long)&local_1e0 + lVar1 + 4) = iVar119 - auVar77._4_4_ * uVar66;
            *(int *)(&local_1c0 + lVar55 * 4) = auVar124._8_4_ - auVar127._8_4_ * (int)uStack_328;
            *(int *)((long)&local_1c0 + lVar1 + 4) = auVar136._12_4_ - auVar127._12_4_ * iVar148;
            *(uint *)(&local_1d0 + lVar55 * 4) = iVar121 - auVar127._0_4_ * uVar66;
            *(uint *)((long)&local_1d0 + lVar1 + 4) = iVar128 - auVar127._4_4_ * uVar66;
            lVar55 = 1;
            bVar43 = false;
          } while (bVar44);
          *(ulong *)(param_2 + 0xa8) = uVar113;
          *(ulong *)(param_2 + 0xa0) = uVar112;
          *(ulong *)(param_2 + 0xb8) = uVar109;
          *(ulong *)(param_2 + 0xb0) = uVar108;
          *(long *)(param_2 + 200) = lVar35;
          *(long *)(param_2 + 0xc0) = lVar34;
          *(ulong *)(param_2 + 0xd8) = uVar90;
          *(ulong *)(param_2 + 0xd0) = uVar54;
          lVar56 = uVar61 * 0x20;
          local_130[3] = puStack_1d8;
          local_130[2] = local_1e0;
          puStack_108 = puStack_1c8;
          puStack_110 = local_1d0;
          puStack_f8 = puStack_1b8;
          local_100 = local_1c0;
          puStack_e8 = local_1a8;
          puStack_f0 = local_1b0;
          local_188 = (undefined4 *)(*(long *)(param_2 + 0x350) + lVar56);
          local_180 = (undefined4 *)(*(long *)(param_2 + 0x360) + lVar56);
          local_170 = (undefined4 *)(*(long *)(param_2 + 0x380) + lVar56);
          local_1e0 = (undefined4 *)(*(long *)(param_2 + 0x2a0) + lVar56);
          puStack_1d8 = (undefined4 *)(*(long *)(param_2 + 0x2b0) + lVar56);
          local_1d0 = (undefined4 *)(*(long *)(param_2 + 0x2c0) + lVar56);
          puStack_1c8 = (undefined4 *)(*(long *)(param_2 + 0x2d0) + lVar56);
          local_1c0 = (undefined4 *)(*(long *)(param_2 + 0x2e0) + lVar56);
          puStack_1b8 = (undefined4 *)(*(long *)(param_2 + 0x2f0) + lVar56);
          local_1b0 = (undefined4 *)(*(long *)(param_2 + 0x300) + lVar56);
          local_1a8 = (undefined4 *)(*(long *)(param_2 + 0x310) + lVar56);
          local_1a0 = (undefined4 *)(*(long *)(param_2 + 800) + lVar56);
          local_198 = (undefined4 *)(*(long *)(param_2 + 0x330) + lVar56);
          local_190 = (undefined4 *)(*(long *)(param_2 + 0x340) + lVar56);
          local_178 = (undefined4 *)(*(long *)(param_2 + 0x370) + lVar56);
          local_168 = (undefined4 *)(*(long *)(param_2 + 0x390) + lVar56);
          local_160 = (undefined4 *)(*(long *)(param_2 + 0x3a0) + lVar56);
          local_158 = (undefined4 *)(*(long *)(param_2 + 0x3b0) + lVar56);
          local_150 = (undefined4 *)(*(long *)(param_2 + 0x3c0) + lVar56);
          local_148 = (undefined4 *)(*(long *)(param_2 + 0x3d0) + lVar56);
          local_140 = (undefined4 *)(*(long *)(param_2 + 0x3e0) + lVar56);
          local_138 = (undefined4 *)(*(long *)(param_2 + 0x3f0) + lVar56);
          local_130[0] = (undefined4 *)(*(long *)(param_2 + 0x400) + uVar61 * 8);
          local_130[1] = (undefined4 *)(*(long *)(param_2 + 0x410) + uVar61 * 8);
          FUN_0176e18c(&local_1e0,param_2,param_2 + 0x30,param_2 + 0x60,local_130 + 2,&local_100,
                       &local_b0,&local_e0);
          uVar54 = (ulong)*(uint *)(param_2 + 0x2a8);
          uVar61 = uVar61 + 1;
        } while (uVar61 < uVar54 + 7 >> 3);
      }
      lVar42 = param_1[8];
      lVar56 = 0;
      bVar43 = true;
      while( true ) {
        if ((uVar54 + 7 & 0x1fffffff8) != 0) {
          local_258 = *(undefined4 **)(param_2 + 0x180);
          local_270 = *(undefined4 **)(param_2 + 0x1b0);
          local_290 = *(undefined4 **)(param_2 + 0x1e0);
          puVar63 = *(undefined4 **)(param_2 + 0x120);
          local_268 = *(undefined4 **)(param_2 + 0x1f0);
          puVar51 = *(undefined4 **)(param_2 + 0x130);
          puVar49 = *(undefined4 **)(param_2 + 0x140);
          puVar69 = *(undefined4 **)(param_2 + 0x150);
          local_298 = *(undefined4 **)(param_2 + 0x210);
          local_280 = *(undefined4 **)(param_2 + 0x220);
          puVar64 = *(undefined4 **)(param_2 + 0x160);
          puVar50 = *(undefined4 **)(param_2 + 0x170);
          local_278 = *(undefined4 **)(param_2 + 0x240);
          puVar67 = *(undefined4 **)(param_2 + 400);
          puVar52 = *(undefined4 **)(param_2 + 0x1a0);
          puVar73 = *(undefined4 **)(param_2 + 0x1c0);
          local_288 = *(undefined4 **)(param_2 + 0x260);
          puVar62 = *(undefined4 **)(param_2 + 0x1d0);
          puVar65 = *(undefined4 **)(param_2 + 0x200);
          puVar70 = *(undefined4 **)(param_2 + 0x230);
          local_260 = *(undefined4 **)(param_2 + 0x270);
          puVar72 = *(undefined4 **)(param_2 + 0x250);
          puVar58 = *(undefined1 **)(param_2 + 0x290);
          puVar59 = *(undefined1 **)(param_2 + 0x280);
          lVar57 = 0;
          lVar68 = 0x10;
          local_250 = 0;
          local_248 = 0;
          do {
            local_130[0] = (undefined4 *)(lVar57 + *(long *)(param_2 + 0x400));
            local_130[1] = (undefined4 *)(lVar57 + *(long *)(param_2 + 0x410));
            puVar2 = (undefined4 *)(*(long *)(param_2 + 0x2a0) + lVar68);
            puVar3 = (undefined4 *)(*(long *)(param_2 + 0x2b0) + lVar68);
            local_1e0 = puVar2 + -4;
            puStack_1d8 = puVar3 + -4;
            puVar4 = (undefined4 *)(*(long *)(param_2 + 0x2c0) + lVar68);
            puVar5 = (undefined4 *)(*(long *)(param_2 + 0x2d0) + lVar68);
            puStack_1c8 = puVar5 + -4;
            local_1d0 = puVar4 + -4;
            puVar6 = (undefined4 *)(*(long *)(param_2 + 0x2e0) + lVar68);
            puVar7 = (undefined4 *)(*(long *)(param_2 + 0x2f0) + lVar68);
            local_1c0 = puVar6 + -4;
            puStack_1b8 = puVar7 + -4;
            puVar8 = (undefined4 *)(*(long *)(param_2 + 0x300) + lVar68);
            local_1b0 = puVar8 + -4;
            puVar9 = (undefined4 *)(*(long *)(param_2 + 800) + lVar68);
            local_1a0 = puVar9 + -4;
            puVar10 = (undefined4 *)(*(long *)(param_2 + 0x340) + lVar68);
            puVar11 = (undefined4 *)(*(long *)(param_2 + 0x310) + lVar68);
            local_190 = puVar10 + -4;
            local_1a8 = puVar11 + -4;
            puVar12 = (undefined4 *)(*(long *)(param_2 + 0x360) + lVar68);
            puVar13 = (undefined4 *)(*(long *)(param_2 + 0x330) + lVar68);
            local_180 = puVar12 + -4;
            local_198 = puVar13 + -4;
            puVar14 = (undefined4 *)(*(long *)(param_2 + 0x380) + lVar68);
            puVar15 = (undefined4 *)(*(long *)(param_2 + 0x350) + lVar68);
            local_170 = puVar14 + -4;
            local_188 = puVar15 + -4;
            puVar16 = (undefined4 *)(*(long *)(param_2 + 0x3a0) + lVar68);
            puVar17 = (undefined4 *)(*(long *)(param_2 + 0x370) + lVar68);
            local_160 = puVar16 + -4;
            local_178 = puVar17 + -4;
            puVar18 = (undefined4 *)(lVar68 + *(long *)(param_2 + 0x3c0));
            puVar19 = (undefined4 *)(*(long *)(param_2 + 0x390) + lVar68);
            local_150 = puVar18 + -4;
            local_168 = puVar19 + -4;
            puVar20 = (undefined4 *)(lVar68 + *(long *)(param_2 + 0x3e0));
            puVar21 = (undefined4 *)(*(long *)(param_2 + 0x3b0) + lVar68);
            local_140 = puVar20 + -4;
            local_158 = puVar21 + -4;
            puVar22 = (undefined4 *)(lVar68 + *(long *)(param_2 + 0x3d0));
            puVar23 = (undefined4 *)(lVar68 + *(long *)(param_2 + 0x3f0));
            local_148 = puVar22 + -4;
            local_138 = puVar23 + -4;
            pbVar71 = (byte *)local_130[lVar56];
            uVar80 = puVar2[-3];
            uVar84 = puVar2[-2];
            uVar88 = puVar2[-1];
            uVar89 = *puVar2;
            uVar74 = puVar2[1];
            uVar107 = puVar2[2];
            uVar111 = puVar2[3];
            uVar115 = puVar3[-4];
            uVar122 = puVar3[-3];
            uVar130 = puVar3[-2];
            uVar134 = puVar3[-1];
            uVar138 = *puVar3;
            uVar140 = puVar3[1];
            uVar142 = puVar3[2];
            uVar143 = puVar3[3];
            bVar98 = *pbVar71;
            uVar144 = puVar4[-4];
            uVar145 = puVar4[-3];
            uVar146 = puVar4[-2];
            uVar147 = puVar4[-1];
            uVar149 = *puVar4;
            uVar150 = puVar4[1];
            uVar151 = puVar4[2];
            uVar152 = puVar4[3];
            bVar106 = pbVar71[1];
            bVar27 = pbVar71[2];
            bVar44 = pbVar71[3] != 0;
            bVar45 = pbVar71[7] != 0;
            bVar28 = pbVar71[4];
            bVar29 = pbVar71[5];
            puVar3 = puVar63 + bVar98;
            bVar30 = pbVar71[6];
            *puVar63 = puVar2[-4];
            *puVar3 = uVar80;
            puVar3 = puVar3 + bVar106;
            *puVar3 = uVar84;
            puVar3 = puVar3 + bVar27;
            *puVar3 = uVar88;
            puVar3 = puVar3 + bVar44;
            *puVar3 = uVar89;
            puVar3 = puVar3 + bVar28;
            *puVar3 = uVar74;
            puVar3 = puVar3 + bVar29;
            *puVar3 = uVar107;
            puVar2 = puVar51 + bVar98;
            puVar3[bVar30] = uVar111;
            *puVar51 = uVar115;
            *puVar2 = uVar122;
            puVar2 = puVar2 + bVar106;
            *puVar2 = uVar130;
            puVar2 = puVar2 + bVar27;
            *puVar2 = uVar134;
            puVar2 = puVar2 + bVar44;
            *puVar2 = uVar138;
            puVar2 = puVar2 + bVar28;
            puVar63 = puVar49 + bVar98;
            *puVar2 = uVar140;
            puVar2 = puVar2 + bVar29;
            *puVar2 = uVar142;
            puVar51 = puVar63 + bVar106;
            puVar2[bVar30] = uVar143;
            *puVar49 = uVar144;
            *puVar63 = uVar145;
            puVar63 = puVar51 + bVar27;
            puVar49 = puVar63 + bVar44;
            puVar4 = puVar49 + bVar28;
            puVar24 = puVar4 + bVar29;
            *puVar51 = uVar146;
            *puVar63 = uVar147;
            *puVar49 = uVar149;
            *puVar4 = uVar150;
            *puVar24 = uVar151;
            puVar24[bVar30] = uVar152;
            puVar63 = puVar3 + bVar30 + bVar45;
            puVar51 = puVar2 + bVar30 + bVar45;
            puVar49 = puVar24 + bVar30 + bVar45;
            uVar80 = puVar5[-3];
            uVar84 = puVar5[-2];
            uVar88 = puVar5[-1];
            uVar89 = *puVar5;
            uVar74 = puVar5[1];
            uVar107 = puVar5[2];
            uVar111 = puVar5[3];
            bVar98 = *pbVar71;
            uVar115 = *local_1c0;
            uVar122 = puVar6[-3];
            uVar130 = puVar6[-2];
            uVar134 = puVar6[-1];
            uVar138 = *puVar6;
            uVar140 = puVar6[1];
            uVar142 = puVar6[2];
            uVar143 = puVar6[3];
            bVar106 = pbVar71[1];
            uVar144 = *puStack_1b8;
            uVar145 = puVar7[-3];
            uVar146 = puVar7[-2];
            uVar147 = puVar7[-1];
            uVar149 = *puVar7;
            uVar150 = puVar7[1];
            uVar151 = puVar7[2];
            uVar152 = puVar7[3];
            bVar27 = pbVar71[2];
            bVar44 = pbVar71[3] != 0;
            bVar45 = pbVar71[7] != 0;
            bVar28 = pbVar71[4];
            bVar29 = pbVar71[5];
            puVar2 = puVar69 + bVar98;
            bVar30 = pbVar71[6];
            *puVar69 = *puStack_1c8;
            *puVar2 = uVar80;
            puVar2 = puVar2 + bVar106;
            *puVar2 = uVar84;
            puVar2 = puVar2 + bVar27;
            *puVar2 = uVar88;
            puVar2 = puVar2 + bVar44;
            *puVar2 = uVar89;
            puVar2 = puVar2 + bVar28;
            *puVar2 = uVar74;
            puVar2 = puVar2 + bVar29;
            *puVar2 = uVar107;
            puVar2[bVar30] = uVar111;
            *puVar64 = uVar115;
            puVar64 = puVar64 + bVar98;
            *puVar64 = uVar122;
            puVar64 = puVar64 + bVar106;
            *puVar64 = uVar130;
            puVar69 = puVar50 + bVar98;
            puVar64 = puVar64 + bVar27;
            *puVar64 = uVar134;
            puVar64 = puVar64 + bVar44;
            puVar3 = puVar69 + bVar106;
            *puVar64 = uVar138;
            puVar64 = puVar64 + bVar28;
            puVar4 = puVar3 + bVar27;
            *puVar64 = uVar140;
            puVar64 = puVar64 + bVar29;
            puVar5 = puVar4 + bVar44;
            *puVar64 = uVar142;
            puVar6 = puVar5 + bVar28;
            puVar64[bVar30] = uVar143;
            *puVar50 = uVar144;
            *puVar69 = uVar145;
            *puVar3 = uVar146;
            puVar50 = puVar6 + bVar29;
            *puVar4 = uVar147;
            *puVar5 = uVar149;
            *puVar6 = uVar150;
            *puVar50 = uVar151;
            puVar50[bVar30] = uVar152;
            uVar80 = puVar8[-3];
            uVar84 = puVar8[-2];
            uVar88 = puVar8[-1];
            uVar89 = *puVar8;
            uVar74 = puVar8[1];
            uVar107 = puVar8[2];
            uVar111 = puVar8[3];
            puVar69 = puVar2 + bVar30 + bVar45;
            puVar64 = puVar64 + bVar30 + bVar45;
            puVar50 = puVar50 + bVar30 + bVar45;
            bVar98 = *pbVar71;
            uVar115 = *local_1a8;
            uVar122 = puVar11[-3];
            uVar130 = puVar11[-2];
            uVar134 = puVar11[-1];
            uVar138 = *puVar11;
            uVar140 = puVar11[1];
            uVar142 = puVar11[2];
            uVar143 = puVar11[3];
            bVar106 = pbVar71[1];
            uVar144 = *local_1a0;
            uVar145 = puVar9[-3];
            uVar146 = puVar9[-2];
            uVar147 = puVar9[-1];
            uVar149 = *puVar9;
            uVar150 = puVar9[1];
            uVar151 = puVar9[2];
            uVar152 = puVar9[3];
            bVar27 = pbVar71[2];
            bVar44 = pbVar71[3] != 0;
            bVar45 = pbVar71[7] != 0;
            bVar28 = pbVar71[4];
            bVar29 = pbVar71[5];
            puVar2 = local_258 + bVar98;
            bVar30 = pbVar71[6];
            *local_258 = *local_1b0;
            *puVar2 = uVar80;
            puVar2 = puVar2 + bVar106;
            *puVar2 = uVar84;
            puVar2 = puVar2 + bVar27;
            *puVar2 = uVar88;
            puVar2 = puVar2 + bVar44;
            *puVar2 = uVar89;
            puVar2 = puVar2 + bVar28;
            *puVar2 = uVar74;
            puVar2 = puVar2 + bVar29;
            *puVar2 = uVar107;
            puVar2[bVar30] = uVar111;
            *puVar67 = uVar115;
            puVar67 = puVar67 + bVar98;
            *puVar67 = uVar122;
            puVar67 = puVar67 + bVar106;
            *puVar67 = uVar130;
            puVar3 = puVar52 + bVar98;
            puVar67 = puVar67 + bVar27;
            *puVar67 = uVar134;
            puVar67 = puVar67 + bVar44;
            puVar4 = puVar3 + bVar106;
            *puVar67 = uVar138;
            puVar67 = puVar67 + bVar28;
            puVar5 = puVar4 + bVar27;
            *puVar67 = uVar140;
            puVar67 = puVar67 + bVar29;
            puVar6 = puVar5 + bVar44;
            *puVar67 = uVar142;
            puVar7 = puVar6 + bVar28;
            puVar67[bVar30] = uVar143;
            *puVar52 = uVar144;
            *puVar3 = uVar145;
            *puVar4 = uVar146;
            puVar52 = puVar7 + bVar29;
            *puVar5 = uVar147;
            *puVar6 = uVar149;
            *puVar7 = uVar150;
            *puVar52 = uVar151;
            puVar52[bVar30] = uVar152;
            uVar80 = puVar13[-3];
            uVar84 = puVar13[-2];
            uVar88 = puVar13[-1];
            uVar89 = *puVar13;
            uVar74 = puVar13[1];
            uVar107 = puVar13[2];
            uVar111 = puVar13[3];
            local_258 = puVar2 + bVar30 + bVar45;
            puVar67 = puVar67 + bVar30 + bVar45;
            puVar52 = puVar52 + bVar30 + bVar45;
            bVar98 = *pbVar71;
            uVar115 = *local_190;
            uVar122 = puVar10[-3];
            uVar130 = puVar10[-2];
            uVar134 = puVar10[-1];
            uVar138 = *puVar10;
            uVar140 = puVar10[1];
            uVar142 = puVar10[2];
            uVar143 = puVar10[3];
            bVar106 = pbVar71[1];
            uVar144 = *local_188;
            uVar145 = puVar15[-3];
            uVar146 = puVar15[-2];
            uVar147 = puVar15[-1];
            uVar149 = *puVar15;
            uVar150 = puVar15[1];
            uVar151 = puVar15[2];
            uVar152 = puVar15[3];
            bVar27 = pbVar71[2];
            bVar44 = pbVar71[3] != 0;
            bVar45 = pbVar71[7] != 0;
            bVar28 = pbVar71[4];
            bVar29 = pbVar71[5];
            puVar2 = local_270 + bVar98;
            bVar30 = pbVar71[6];
            *local_270 = *local_198;
            *puVar2 = uVar80;
            puVar2 = puVar2 + bVar106;
            *puVar2 = uVar84;
            puVar2 = puVar2 + bVar27;
            *puVar2 = uVar88;
            puVar2 = puVar2 + bVar44;
            *puVar2 = uVar89;
            puVar2 = puVar2 + bVar28;
            *puVar2 = uVar74;
            puVar2 = puVar2 + bVar29;
            *puVar2 = uVar107;
            puVar2[bVar30] = uVar111;
            *puVar73 = uVar115;
            puVar73 = puVar73 + bVar98;
            *puVar73 = uVar122;
            puVar73 = puVar73 + bVar106;
            *puVar73 = uVar130;
            puVar3 = puVar62 + bVar98;
            puVar73 = puVar73 + bVar27;
            *puVar73 = uVar134;
            puVar73 = puVar73 + bVar44;
            puVar4 = puVar3 + bVar106;
            *puVar73 = uVar138;
            puVar73 = puVar73 + bVar28;
            puVar5 = puVar4 + bVar27;
            *puVar73 = uVar140;
            puVar73 = puVar73 + bVar29;
            puVar6 = puVar5 + bVar44;
            *puVar73 = uVar142;
            puVar7 = puVar6 + bVar28;
            puVar73[bVar30] = uVar143;
            *puVar62 = uVar144;
            *puVar3 = uVar145;
            *puVar4 = uVar146;
            puVar62 = puVar7 + bVar29;
            *puVar5 = uVar147;
            *puVar6 = uVar149;
            *puVar7 = uVar150;
            *puVar62 = uVar151;
            puVar62[bVar30] = uVar152;
            uVar80 = puVar12[-3];
            uVar84 = puVar12[-2];
            uVar88 = puVar12[-1];
            uVar89 = *puVar12;
            uVar74 = puVar12[1];
            uVar107 = puVar12[2];
            uVar111 = puVar12[3];
            local_270 = puVar2 + bVar30 + bVar45;
            puVar73 = puVar73 + bVar30 + bVar45;
            puVar62 = puVar62 + bVar30 + bVar45;
            bVar98 = *pbVar71;
            uVar115 = *local_178;
            uVar122 = puVar17[-3];
            uVar130 = puVar17[-2];
            uVar134 = puVar17[-1];
            uVar138 = *puVar17;
            uVar140 = puVar17[1];
            uVar142 = puVar17[2];
            uVar143 = puVar17[3];
            bVar106 = pbVar71[1];
            uVar144 = *local_170;
            uVar145 = puVar14[-3];
            uVar146 = puVar14[-2];
            uVar147 = puVar14[-1];
            uVar149 = *puVar14;
            uVar150 = puVar14[1];
            uVar151 = puVar14[2];
            uVar152 = puVar14[3];
            bVar27 = pbVar71[2];
            bVar44 = pbVar71[3] != 0;
            bVar45 = pbVar71[7] != 0;
            bVar28 = pbVar71[4];
            bVar29 = pbVar71[5];
            puVar2 = local_290 + bVar98;
            bVar30 = pbVar71[6];
            *local_290 = *local_180;
            *puVar2 = uVar80;
            puVar2 = puVar2 + bVar106;
            *puVar2 = uVar84;
            puVar2 = puVar2 + bVar27;
            *puVar2 = uVar88;
            puVar2 = puVar2 + bVar44;
            *puVar2 = uVar89;
            puVar2 = puVar2 + bVar28;
            *puVar2 = uVar74;
            puVar2 = puVar2 + bVar29;
            *puVar2 = uVar107;
            puVar2[bVar30] = uVar111;
            *local_268 = uVar115;
            local_268 = local_268 + bVar98;
            *local_268 = uVar122;
            local_268 = local_268 + bVar106;
            *local_268 = uVar130;
            puVar3 = puVar65 + bVar98;
            local_268 = local_268 + bVar27;
            *local_268 = uVar134;
            local_268 = local_268 + bVar44;
            puVar4 = puVar3 + bVar106;
            *local_268 = uVar138;
            local_268 = local_268 + bVar28;
            puVar5 = puVar4 + bVar27;
            *local_268 = uVar140;
            local_268 = local_268 + bVar29;
            puVar6 = puVar5 + bVar44;
            *local_268 = uVar142;
            puVar7 = puVar6 + bVar28;
            local_268[bVar30] = uVar143;
            *puVar65 = uVar144;
            *puVar3 = uVar145;
            *puVar4 = uVar146;
            puVar65 = puVar7 + bVar29;
            *puVar5 = uVar147;
            *puVar6 = uVar149;
            *puVar7 = uVar150;
            *puVar65 = uVar151;
            puVar65[bVar30] = uVar152;
            local_290 = puVar2 + bVar30 + bVar45;
            uVar80 = puVar19[-3];
            uVar84 = puVar19[-2];
            uVar88 = puVar19[-1];
            uVar89 = *puVar19;
            uVar74 = puVar19[1];
            uVar107 = puVar19[2];
            uVar111 = puVar19[3];
            local_268 = local_268 + bVar30 + bVar45;
            puVar65 = puVar65 + bVar30 + bVar45;
            bVar98 = *pbVar71;
            uVar115 = *local_160;
            uVar122 = puVar16[-3];
            uVar130 = puVar16[-2];
            uVar134 = puVar16[-1];
            uVar138 = *puVar16;
            uVar140 = puVar16[1];
            uVar142 = puVar16[2];
            uVar143 = puVar16[3];
            bVar106 = pbVar71[1];
            uVar144 = *local_158;
            uVar145 = puVar21[-3];
            uVar146 = puVar21[-2];
            uVar147 = puVar21[-1];
            uVar149 = *puVar21;
            uVar150 = puVar21[1];
            uVar151 = puVar21[2];
            uVar152 = puVar21[3];
            bVar27 = pbVar71[2];
            bVar44 = pbVar71[3] != 0;
            bVar45 = pbVar71[7] != 0;
            bVar28 = pbVar71[4];
            bVar29 = pbVar71[5];
            puVar2 = local_298 + bVar98;
            bVar30 = pbVar71[6];
            *local_298 = *local_168;
            *puVar2 = uVar80;
            puVar2 = puVar2 + bVar106;
            *puVar2 = uVar84;
            puVar2 = puVar2 + bVar27;
            *puVar2 = uVar88;
            puVar2 = puVar2 + bVar44;
            *puVar2 = uVar89;
            puVar2 = puVar2 + bVar28;
            *puVar2 = uVar74;
            puVar2 = puVar2 + bVar29;
            *puVar2 = uVar107;
            puVar2[bVar30] = uVar111;
            *local_280 = uVar115;
            local_280 = local_280 + bVar98;
            *local_280 = uVar122;
            local_280 = local_280 + bVar106;
            *local_280 = uVar130;
            puVar3 = puVar70 + bVar98;
            local_280 = local_280 + bVar27;
            *local_280 = uVar134;
            local_280 = local_280 + bVar44;
            puVar4 = puVar3 + bVar106;
            *local_280 = uVar138;
            local_280 = local_280 + bVar28;
            puVar5 = puVar4 + bVar27;
            *local_280 = uVar140;
            local_280 = local_280 + bVar29;
            puVar6 = puVar5 + bVar44;
            *local_280 = uVar142;
            puVar7 = puVar6 + bVar28;
            local_280[bVar30] = uVar143;
            *puVar70 = uVar144;
            *puVar3 = uVar145;
            *puVar4 = uVar146;
            puVar70 = puVar7 + bVar29;
            *puVar5 = uVar147;
            *puVar6 = uVar149;
            *puVar7 = uVar150;
            *puVar70 = uVar151;
            puVar70[bVar30] = uVar152;
            local_298 = puVar2 + bVar30 + bVar45;
            bVar98 = pbVar71[3];
            local_280 = local_280 + bVar30 + bVar45;
            bVar106 = *pbVar71;
            uVar80 = puVar18[-3];
            uVar84 = puVar18[-2];
            uVar88 = puVar18[-1];
            uVar89 = *puVar18;
            uVar74 = puVar18[1];
            uVar107 = puVar18[2];
            uVar111 = puVar18[3];
            bVar27 = pbVar71[7];
            puVar70 = puVar70 + bVar30 + bVar45;
            bVar28 = pbVar71[1];
            uVar115 = *local_148;
            uVar122 = puVar22[-3];
            uVar130 = puVar22[-2];
            uVar134 = puVar22[-1];
            uVar138 = *puVar22;
            uVar140 = puVar22[1];
            uVar142 = puVar22[2];
            uVar143 = puVar22[3];
            bVar29 = pbVar71[2];
            bVar30 = pbVar71[4];
            bVar31 = pbVar71[5];
            bVar32 = pbVar71[6];
            *local_278 = *local_150;
            local_278 = local_278 + bVar106;
            *local_278 = uVar80;
            local_278 = local_278 + bVar28;
            *local_278 = uVar84;
            local_278 = local_278 + bVar29;
            *local_278 = uVar88;
            local_278 = local_278 + (bVar98 != 0);
            puVar2 = puVar72 + bVar106;
            *local_278 = uVar89;
            local_278 = local_278 + bVar30;
            *local_278 = uVar74;
            local_278 = local_278 + bVar31;
            puVar3 = puVar2 + bVar28;
            *local_278 = uVar107;
            puVar4 = puVar3 + bVar29;
            local_278[bVar32] = uVar111;
            *puVar72 = uVar115;
            *puVar2 = uVar122;
            *puVar3 = uVar130;
            puVar72 = puVar4 + (bVar98 != 0);
            puVar2 = puVar72 + bVar30;
            puVar3 = puVar2 + bVar31;
            *puVar4 = uVar134;
            *puVar72 = uVar138;
            *puVar2 = uVar140;
            *puVar3 = uVar142;
            puVar3[bVar32] = uVar143;
            bVar98 = pbVar71[3];
            local_278 = local_278 + bVar32 + (bVar27 != 0);
            puVar72 = puVar3 + bVar32 + (bVar27 != 0);
            bVar106 = *pbVar71;
            uVar80 = puVar20[-3];
            uVar84 = puVar20[-2];
            uVar88 = puVar20[-1];
            uVar89 = *puVar20;
            uVar74 = puVar20[1];
            uVar107 = puVar20[2];
            uVar111 = puVar20[3];
            bVar27 = pbVar71[7];
            bVar28 = pbVar71[1];
            uVar115 = *local_138;
            uVar122 = puVar23[-3];
            uVar130 = puVar23[-2];
            uVar134 = puVar23[-1];
            uVar138 = *puVar23;
            uVar140 = puVar23[1];
            uVar142 = puVar23[2];
            uVar143 = puVar23[3];
            bVar29 = pbVar71[2];
            bVar30 = pbVar71[4];
            bVar31 = pbVar71[5];
            bVar32 = pbVar71[6];
            *local_288 = *local_140;
            local_288 = local_288 + bVar106;
            *local_288 = uVar80;
            local_288 = local_288 + bVar28;
            *local_288 = uVar84;
            local_288 = local_288 + bVar29;
            *local_288 = uVar88;
            local_288 = local_288 + (bVar98 != 0);
            puVar2 = local_260 + bVar106;
            *local_288 = uVar89;
            local_288 = local_288 + bVar30;
            *local_288 = uVar74;
            local_288 = local_288 + bVar31;
            puVar3 = puVar2 + bVar28;
            *local_288 = uVar107;
            puVar4 = puVar3 + bVar29;
            local_288[bVar32] = uVar111;
            *local_260 = uVar115;
            *puVar2 = uVar122;
            *puVar3 = uVar130;
            puVar2 = puVar4 + (bVar98 != 0);
            puVar3 = puVar2 + bVar30;
            puVar5 = puVar3 + bVar31;
            *puVar4 = uVar134;
            *puVar2 = uVar138;
            *puVar3 = uVar140;
            *puVar5 = uVar142;
            puVar5[bVar32] = uVar143;
            local_288 = local_288 + bVar32 + (bVar27 != 0);
            local_260 = puVar5 + bVar32 + (bVar27 != 0);
            bVar98 = *pbVar71;
            uVar48 = *(undefined8 *)local_130[0];
            bVar106 = pbVar71[1];
            bVar27 = pbVar71[2];
            bVar28 = pbVar71[3];
            bVar29 = pbVar71[4];
            puVar25 = puVar59 + bVar98;
            bVar30 = pbVar71[5];
            bVar31 = pbVar71[6];
            bVar32 = pbVar71[7];
            uVar47 = *(undefined8 *)local_130[1];
            *puVar59 = (char)uVar48;
            *puVar25 = (char)((ulong)uVar48 >> 8);
            puVar25 = puVar25 + bVar106;
            *puVar25 = (char)((ulong)uVar48 >> 0x10);
            puVar25 = puVar25 + bVar27;
            *puVar25 = (char)((ulong)uVar48 >> 0x18);
            puVar25 = puVar25 + bVar28;
            *puVar25 = (char)((ulong)uVar48 >> 0x20);
            puVar25 = puVar25 + bVar29;
            *puVar25 = (char)((ulong)uVar48 >> 0x28);
            puVar25 = puVar25 + bVar30;
            *puVar25 = (char)((ulong)uVar48 >> 0x30);
            puVar25[bVar31] = (char)((ulong)uVar48 >> 0x38);
            puVar26 = puVar58 + bVar98;
            *puVar58 = (char)uVar47;
            *puVar26 = (char)((ulong)uVar47 >> 8);
            puVar26 = puVar26 + bVar106;
            *puVar26 = (char)((ulong)uVar47 >> 0x10);
            puVar26 = puVar26 + bVar27;
            *puVar26 = (char)((ulong)uVar47 >> 0x18);
            puVar26 = puVar26 + bVar28;
            *puVar26 = (char)((ulong)uVar47 >> 0x20);
            puVar26 = puVar26 + bVar29;
            *puVar26 = (char)((ulong)uVar47 >> 0x28);
            puVar26 = puVar26 + bVar30;
            *puVar26 = (char)((ulong)uVar47 >> 0x30);
            puVar26[bVar31] = (char)((ulong)uVar47 >> 0x38);
            uVar60 = (int)local_248 +
                     (uint)bVar106 + (uint)bVar98 + (uint)bVar27 + (uint)bVar28 + (uint)bVar29 +
                     (uint)bVar30 + (uint)bVar31 + (uint)bVar32;
            local_248 = (ulong)uVar60;
            puVar59 = puVar25 + bVar31 + bVar32;
            puVar58 = puVar26 + bVar31 + bVar32;
            local_250 = local_250 + 1;
            lVar68 = lVar68 + 0x20;
            lVar57 = lVar57 + 8;
          } while (local_250 < (ulong)*(uint *)(param_2 + 0x2a8) + 7 >> 3);
          iVar46 = (int)((long)(int)uVar60 + 7U >> 3);
          if (iVar46 != 0) {
            *(uint *)((long)param_1 + 0x44) = *(int *)((long)param_1 + 0x44) + uVar60;
            if (0 < iVar46) {
              uVar54 = 0;
              do {
                local_230 = uVar54 * 0x20;
                local_1e0 = (undefined4 *)(*(long *)(param_2 + 0x120) + local_230);
                puStack_1d8 = (undefined4 *)(*(long *)(param_2 + 0x130) + local_230);
                local_1d0 = (undefined4 *)(*(long *)(param_2 + 0x140) + local_230);
                puStack_1c8 = (undefined4 *)(*(long *)(param_2 + 0x150) + local_230);
                local_1c0 = (undefined4 *)(*(long *)(param_2 + 0x160) + local_230);
                puStack_1b8 = (undefined4 *)(*(long *)(param_2 + 0x170) + local_230);
                local_1b0 = (undefined4 *)(*(long *)(param_2 + 0x180) + local_230);
                local_1a8 = (undefined4 *)(*(long *)(param_2 + 400) + local_230);
                local_1a0 = (undefined4 *)(*(long *)(param_2 + 0x1a0) + local_230);
                local_198 = (undefined4 *)(*(long *)(param_2 + 0x1b0) + local_230);
                local_190 = (undefined4 *)(*(long *)(param_2 + 0x1c0) + local_230);
                local_188 = (undefined4 *)(*(long *)(param_2 + 0x1d0) + local_230);
                local_180 = (undefined4 *)(*(long *)(param_2 + 0x1e0) + local_230);
                local_178 = (undefined4 *)(*(long *)(param_2 + 0x1f0) + local_230);
                local_170 = (undefined4 *)(*(long *)(param_2 + 0x200) + local_230);
                local_168 = (undefined4 *)(*(long *)(param_2 + 0x210) + local_230);
                local_160 = (undefined4 *)(*(long *)(param_2 + 0x220) + local_230);
                local_158 = (undefined4 *)(*(long *)(param_2 + 0x230) + local_230);
                local_150 = (undefined4 *)(*(long *)(param_2 + 0x240) + local_230);
                local_148 = (undefined4 *)(*(long *)(param_2 + 0x250) + local_230);
                local_140 = (undefined4 *)(*(long *)(param_2 + 0x260) + local_230);
                local_138 = (undefined4 *)(*(long *)(param_2 + 0x270) + local_230);
                local_130[0] = (undefined4 *)(*(long *)(param_2 + 0x280) + uVar54 * 8);
                local_130[1] = (undefined4 *)(*(long *)(param_2 + 0x290) + uVar54 * 8);
                local_228 = *(long *)(param_2 + 0x420) + local_230;
                lStack_220 = *(long *)(param_2 + 0x430) + local_230;
                local_218 = *(long *)(param_2 + 0x440) + local_230;
                lStack_210 = *(long *)(param_2 + 0x450) + local_230;
                local_208 = *(long *)(param_2 + 0x460) + local_230;
                lStack_200 = *(long *)(param_2 + 0x470) + local_230;
                local_1f8 = *(long *)(param_2 + 0x480) + local_230;
                lStack_1f0 = *(long *)(param_2 + 0x490) + local_230;
                local_1e8 = *(long *)(param_2 + 0x4a0) + local_230;
                local_240 = *(long *)(param_2 + 0x4b0) + local_230;
                lStack_238 = *(long *)(param_2 + 0x4c0) + local_230;
                local_230 = *(long *)(param_2 + 0x4d0) + local_230;
                FUN_0176ee14(&local_1e0,&local_e0,lVar56,&local_228,&local_240);
                uVar54 = uVar54 + 1;
              } while (uVar54 != ((long)(int)uVar60 + 7U >> 3 & 0xffffffff));
            }
            if (0 < (int)uVar60) {
              uVar54 = 0;
              do {
                lVar68 = (uVar54 & 0x3ffffffffffffff8) * 4;
                lVar56 = *(long *)(param_2 + 0x420) + lVar68;
                bVar44 = (uVar54 & 4) != 0;
                uVar61 = (ulong)(uint)((int)uVar54 << 2) & 0xc;
                if (bVar44) {
                  lVar56 = lVar56 + 0x10;
                }
                lVar57 = *(long *)(param_2 + 0x430) + lVar68;
                if (bVar44) {
                  lVar57 = lVar57 + 0x10;
                }
                lVar55 = *(long *)(param_2 + 0x440) + lVar68;
                local_1e0 = (undefined4 *)
                            CONCAT44(*(undefined4 *)(lVar57 + uVar61),
                                     *(undefined4 *)(lVar56 + uVar61));
                if (bVar44) {
                  lVar55 = lVar55 + 0x10;
                }
                lVar56 = *(long *)(param_2 + 0x450) + lVar68;
                if (bVar44) {
                  lVar56 = lVar56 + 0x10;
                }
                puStack_1d8 = (undefined4 *)(ulong)*(uint *)(lVar55 + uVar61);
                lVar57 = *(long *)(param_2 + 0x460) + lVar68;
                if (bVar44) {
                  lVar57 = lVar57 + 0x10;
                }
                lVar55 = *(long *)(param_2 + 0x470) + lVar68;
                local_1d0 = (undefined4 *)
                            CONCAT44(*(undefined4 *)(lVar57 + uVar61),
                                     *(undefined4 *)(lVar56 + uVar61));
                if (bVar44) {
                  lVar55 = lVar55 + 0x10;
                }
                lVar56 = *(long *)(param_2 + 0x480) + lVar68;
                if (bVar44) {
                  lVar56 = lVar56 + 0x10;
                }
                puStack_1c8 = (undefined4 *)(ulong)*(uint *)(lVar55 + uVar61);
                lVar57 = *(long *)(param_2 + 0x490) + lVar68;
                if (bVar44) {
                  lVar57 = lVar57 + 0x10;
                }
                lVar55 = *(long *)(param_2 + 0x4a0) + lVar68;
                local_1c0 = (undefined4 *)
                            CONCAT44(*(undefined4 *)(lVar57 + uVar61),
                                     *(undefined4 *)(lVar56 + uVar61));
                if (bVar44) {
                  lVar55 = lVar55 + 0x10;
                }
                puStack_1b8 = (undefined4 *)(ulong)*(uint *)(lVar55 + uVar61);
                lVar56 = *(long *)(param_2 + 0x4b0) + lVar68;
                if (bVar44) {
                  lVar56 = lVar56 + 0x10;
                }
                lVar57 = *(long *)(param_2 + 0x4c0) + lVar68;
                if (bVar44) {
                  lVar57 = lVar57 + 0x10;
                }
                lVar68 = *(long *)(param_2 + 0x4d0) + lVar68;
                local_130[2] = (undefined4 *)
                               CONCAT44(*(undefined4 *)(lVar57 + uVar61),
                                        *(undefined4 *)(lVar56 + uVar61));
                if (bVar44) {
                  lVar68 = lVar68 + 0x10;
                }
                local_130[3] = (undefined4 *)(ulong)*(uint *)(lVar68 + uVar61);
                iVar46 = FUN_0176f0d4(param_2,&local_1e0,local_130 + 2);
                if ((int)param_1[8] < iVar46) {
                  *(int *)(param_1 + 8) = iVar46;
                  param_1[1] = (long)puStack_1d8;
                  *param_1 = (long)local_1e0;
                  param_1[3] = (long)puStack_1c8;
                  param_1[2] = (long)local_1d0;
                  param_1[5] = (long)puStack_1b8;
                  param_1[4] = (long)local_1c0;
                  param_1[7] = (long)local_130[3];
                  param_1[6] = (long)local_130[2];
                }
                uVar54 = uVar54 + 1;
              } while (local_248 != uVar54);
            }
          }
        }
        if (!bVar43) break;
        bVar43 = false;
        lVar56 = 1;
        uVar54 = (ulong)*(uint *)(param_2 + 0x2a8);
      }
      uVar60 = *(uint *)(param_1 + 9);
      if (((*param_3 != '\0') && ((int)lVar42 < (int)param_1[8])) &&
         (*(int *)(param_3 + 8) < (int)uVar60)) {
        dVar76 = (double)((float)(int)param_1[8] / (float)(int)uVar66);
        dVar76 = log(1.0 - dVar76 * dVar76);
        dVar76 = (double)NEON_fminnm((double)(fVar75 / (float)(dVar76 + -1.1920928955078125e-07)),
                                     0x41efffffffe00000);
        if ((uint)(int)dVar76 < uVar60) {
          return;
        }
      }
      *(uint *)(param_1 + 9) = uVar60 + 0x10;
      local_384 = local_384 + 1;
    } while (local_384 != iVar53);
  }
  return;
}


// ==== 0176db04  FUN_0176db04  size=124

void FUN_0176db04(long param_1,undefined8 param_2)

{
  FUN_0176dbb4();
  FUN_0176dbb4(param_1 + 0x30,param_2);
  FUN_0176dbb4(param_1 + 0x60,param_2);
  FUN_0176dbb4(param_1 + 0x90,param_2);
  FUN_0176dbb4(param_1 + 0xc0,param_2);
  FUN_0176dbb4(param_1 + 0xf0,param_2);
  FUN_0176dbe8(param_1 + 0x120,param_2);
  FUN_0176dbe8(param_1 + 0x140,param_2);
  FUN_0176dc10(param_1 + 0x160,param_2);
  return;
}


// ==== 0176db80  FUN_0176db80  size=52

void FUN_0176db80(long param_1,undefined8 param_2)

{
  FUN_0176dbb4();
  FUN_0176dbb4(param_1 + 0x30,param_2);
  FUN_0176dbb4(param_1 + 0x60,param_2);
  return;
}


// ==== 0176dbb4  FUN_0176dbb4  size=52

void FUN_0176dbb4(long param_1,undefined8 param_2)

{
  thunk_FUN_0176dc3c();
  thunk_FUN_0176dc3c(param_1 + 0x10,param_2);
  thunk_FUN_0176dc3c(param_1 + 0x20,param_2);
  return;
}


// ==== 0176dbe8  FUN_0176dbe8  size=40

void FUN_0176dbe8(long param_1,undefined8 param_2)

{
  thunk_FUN_0176dc3c();
  thunk_FUN_0176dc3c(param_1 + 0x10,param_2);
  return;
}


// ==== 0176dc10  FUN_0176dc10  size=40

void FUN_0176dc10(long param_1,undefined8 param_2)

{
  thunk_FUN_0176ddb4();
  thunk_FUN_0176ddb4(param_1 + 0x10,param_2);
  return;
}


// ==== 0176dc3c  FUN_0176dc3c  size=352

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0176dc3c(long *param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  void *__ptr;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  uVar4 = *(uint *)(param_1 + 1);
  if (uVar4 != param_2) {
    if ((int)*(uint *)((long)param_1 + 0xc) < 0) {
      uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 0176dd78 to 0176dd83 has its CatchHandler @ 0176dd9c */
      FUN_019114c0(uVar2,"Can\'t resize a mapped dynamic array!");
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar2,PTR_PTR_01998008,PTR_FUN_01998010);
    }
    uVar6 = 0;
    if (uVar4 == 1) {
      uVar6 = *(undefined4 *)*param_1;
    }
    uVar5 = param_2 + 7 >> 3;
    if (*(uint *)((long)param_1 + 0xc) < uVar5) {
      lVar3 = uVar5 << 5;
      if (param_2 + 7 >> 0x3e != 0) {
        lVar3 = -1;
      }
      lVar3 = thunk_FUN_0068b3fc(lVar3);
      __ptr = (void *)*param_1;
      *param_1 = lVar3;
      if (__ptr != (void *)0x0) {
        free(__ptr);
        uVar4 = *(uint *)(param_1 + 1);
      }
      *(int *)((long)param_1 + 0xc) = (int)uVar5;
    }
    if ((uVar4 == 1) && (uVar5 != 0)) {
      lVar3 = 0;
      do {
        uVar5 = uVar5 - 1;
        puVar1 = (undefined8 *)(*param_1 + lVar3);
        lVar3 = lVar3 + 0x20;
        puVar1[1] = CONCAT44(uVar6,uVar6);
        *puVar1 = CONCAT44(uVar6,uVar6);
        puVar1[3] = CONCAT44(uVar6,uVar6);
        puVar1[2] = CONCAT44(uVar6,uVar6);
      } while (uVar5 != 0);
    }
    uVar4 = (uint)param_2;
    *(uint *)(param_1 + 1) = uVar4;
    if ((uVar4 != 1) && (uVar4 = uVar4 & 7, (param_2 & 7) != 0)) {
      lVar3 = *param_1 + ((ulong)*(uint *)((long)param_1 + 0xc) & 0x7fffffff) * 0x20;
      uVar15 = *(undefined8 *)(lVar3 + -0x18);
      uVar2 = *(undefined8 *)(lVar3 + -0x20);
      uVar17 = *(undefined8 *)(lVar3 + -8);
      uVar16 = *(undefined8 *)(lVar3 + -0x10);
      iVar11 = -(uint)((uint)_DAT_00414930 < uVar4);
      iVar12 = -(uint)((uint)((ulong)_DAT_00414930 >> 0x20) < uVar4);
      iVar13 = -(uint)((uint)_UNK_00414938 < uVar4);
      iVar14 = -(uint)((uint)((ulong)_UNK_00414938 >> 0x20) < uVar4);
      iVar7 = -(uint)((uint)_DAT_0040fd20 < uVar4);
      iVar8 = -(uint)((uint)((ulong)_DAT_0040fd20 >> 0x20) < uVar4);
      iVar9 = -(uint)((uint)_UNK_0040fd28 < uVar4);
      iVar10 = -(uint)((uint)((ulong)_UNK_0040fd28 >> 0x20) < uVar4);
      *(ulong *)(lVar3 + -0x18) =
           CONCAT17((byte)((ulong)uVar15 >> 0x38) & (byte)((uint)iVar14 >> 0x18),
                    CONCAT16((byte)((ulong)uVar15 >> 0x30) & (byte)((uint)iVar14 >> 0x10),
                             CONCAT15((byte)((ulong)uVar15 >> 0x28) & (byte)((uint)iVar14 >> 8),
                                      CONCAT14((byte)((ulong)uVar15 >> 0x20) & (byte)iVar14,
                                               CONCAT13((byte)((ulong)uVar15 >> 0x18) &
                                                        (byte)((uint)iVar13 >> 0x18),
                                                        CONCAT12((byte)((ulong)uVar15 >> 0x10) &
                                                                 (byte)((uint)iVar13 >> 0x10),
                                                                 CONCAT11((byte)((ulong)uVar15 >> 8)
                                                                          & (byte)((uint)iVar13 >> 8
                                                                                  ),
                                                                          (byte)uVar15 &
                                                                          (byte)iVar13)))))));
      *(ulong *)(lVar3 + -0x20) =
           CONCAT17((byte)((ulong)uVar2 >> 0x38) & (byte)((uint)iVar12 >> 0x18),
                    CONCAT16((byte)((ulong)uVar2 >> 0x30) & (byte)((uint)iVar12 >> 0x10),
                             CONCAT15((byte)((ulong)uVar2 >> 0x28) & (byte)((uint)iVar12 >> 8),
                                      CONCAT14((byte)((ulong)uVar2 >> 0x20) & (byte)iVar12,
                                               CONCAT13((byte)((ulong)uVar2 >> 0x18) &
                                                        (byte)((uint)iVar11 >> 0x18),
                                                        CONCAT12((byte)((ulong)uVar2 >> 0x10) &
                                                                 (byte)((uint)iVar11 >> 0x10),
                                                                 CONCAT11((byte)((ulong)uVar2 >> 8)
                                                                          & (byte)((uint)iVar11 >> 8
                                                                                  ),
                                                                          (byte)uVar2 & (byte)iVar11
                                                                         )))))));
      *(ulong *)(lVar3 + -8) =
           CONCAT17((byte)((ulong)uVar17 >> 0x38) & (byte)((uint)iVar10 >> 0x18),
                    CONCAT16((byte)((ulong)uVar17 >> 0x30) & (byte)((uint)iVar10 >> 0x10),
                             CONCAT15((byte)((ulong)uVar17 >> 0x28) & (byte)((uint)iVar10 >> 8),
                                      CONCAT14((byte)((ulong)uVar17 >> 0x20) & (byte)iVar10,
                                               CONCAT13((byte)((ulong)uVar17 >> 0x18) &
                                                        (byte)((uint)iVar9 >> 0x18),
                                                        CONCAT12((byte)((ulong)uVar17 >> 0x10) &
                                                                 (byte)((uint)iVar9 >> 0x10),
                                                                 CONCAT11((byte)((ulong)uVar17 >> 8)
                                                                          & (byte)((uint)iVar9 >> 8)
                                                                          ,(byte)uVar17 &
                                                                           (byte)iVar9)))))));
      *(ulong *)(lVar3 + -0x10) =
           CONCAT17((byte)((ulong)uVar16 >> 0x38) & (byte)((uint)iVar8 >> 0x18),
                    CONCAT16((byte)((ulong)uVar16 >> 0x30) & (byte)((uint)iVar8 >> 0x10),
                             CONCAT15((byte)((ulong)uVar16 >> 0x28) & (byte)((uint)iVar8 >> 8),
                                      CONCAT14((byte)((ulong)uVar16 >> 0x20) & (byte)iVar8,
                                               CONCAT13((byte)((ulong)uVar16 >> 0x18) &
                                                        (byte)((uint)iVar7 >> 0x18),
                                                        CONCAT12((byte)((ulong)uVar16 >> 0x10) &
                                                                 (byte)((uint)iVar7 >> 0x10),
                                                                 CONCAT11((byte)((ulong)uVar16 >> 8)
                                                                          & (byte)((uint)iVar7 >> 8)
                                                                          ,(byte)uVar16 &
                                                                           (byte)iVar7)))))));
    }
  }
  return;
}


// ==== 0176ddb4  FUN_0176ddb4  size=456

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0176ddb4(long *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  void *__ptr;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = *(uint *)(param_1 + 1);
  if (uVar6 != param_2) {
    if ((int)*(uint *)((long)param_1 + 0xc) < 0) {
      uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 0176df58 to 0176df63 has its CatchHandler @ 0176df7c */
      FUN_019114c0(uVar4,"Can\'t resize a mapped dynamic array!");
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_PTR_01998008,PTR_FUN_01998010);
    }
    if (uVar6 == 1) {
      uVar7 = (uint)(*(char *)*param_1 != '\0');
    }
    else {
      uVar7 = 0;
    }
    uVar2 = param_2 + 7 >> 3;
    if (*(uint *)((long)param_1 + 0xc) < uVar2) {
      lVar3 = thunk_FUN_0068b3fc(param_2 + 7 & 0xfffffffffffffff8);
      __ptr = (void *)*param_1;
      *param_1 = lVar3;
      if (__ptr != (void *)0x0) {
        free(__ptr);
        uVar6 = *(uint *)(param_1 + 1);
      }
      *(int *)((long)param_1 + 0xc) = (int)uVar2;
    }
    if ((uVar6 == 1) && (uVar2 != 0)) {
      uVar5 = 0;
      do {
        uVar1 = uVar5 + 1;
        *(ulong *)(*param_1 + uVar5 * 8) = (ulong)uVar7 * 0x101010101010101;
        uVar5 = uVar1;
      } while (uVar2 != uVar1);
    }
    uVar6 = (uint)param_2;
    *(uint *)(param_1 + 1) = uVar6;
    if ((uVar6 != 1) && (uVar6 = uVar6 & 7, (param_2 & 7) != 0)) {
      lVar3 = *param_1 + ((ulong)*(uint *)((long)param_1 + 0xc) & 0x7fffffff) * 8;
      *(ulong *)(lVar3 + -8) =
           *(ulong *)(lVar3 + -8) &
           CONCAT17((uint)((ulong)_UNK_0040fd28 >> 0x20) < uVar6,
                    CONCAT16((uint)_UNK_0040fd28 < uVar6,
                             CONCAT15((uint)((ulong)_DAT_0040fd20 >> 0x20) < uVar6,
                                      CONCAT14((uint)_DAT_0040fd20 < uVar6,
                                               CONCAT13((uint)((ulong)_UNK_00414938 >> 0x20) < uVar6
                                                        ,CONCAT12((uint)_UNK_00414938 < uVar6,
                                                                  CONCAT11((uint)((ulong)
                                                  _DAT_00414930 >> 0x20) < uVar6,
                                                  (uint)_DAT_00414930 < uVar6)))))));
    }
  }
  return;
}


// ==== 0176df90  FUN_0176df90  size=508

void FUN_0176df90(long *param_1,undefined8 param_2,long param_3,undefined8 param_4,long param_5)

{
  long lVar1;
  bool bVar2;
  ulong uVar3;
  double *pdVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  FUN_0176dbb4();
  FUN_0176dbb4(param_1 + 6,param_2);
  FUN_0176dbb4(param_1 + 0xc,param_2);
  thunk_FUN_0176dc3c(param_1 + 0x12,param_4);
  if ((int)param_1[1] != 0) {
    uVar3 = 0;
    pdVar4 = (double *)(param_3 + 0x20);
    do {
      lVar5 = (uVar3 & 0x3ffffffffffffff8) * 4;
      bVar2 = (uVar3 & 4) != 0;
      lVar7 = param_1[2];
      uVar6 = (ulong)(uint)((int)uVar3 << 2) & 0xc;
      lVar1 = *param_1 + lVar5;
      if (bVar2) {
        lVar1 = *param_1 + lVar5 + 0x10;
      }
      lVar8 = param_1[4];
      *(float *)(lVar1 + uVar6) = (float)pdVar4[-4];
      lVar1 = lVar7 + lVar5;
      if (bVar2) {
        lVar1 = lVar7 + lVar5 + 0x10;
      }
      *(float *)(lVar1 + uVar6) = (float)pdVar4[-3];
      lVar1 = lVar8 + lVar5;
      if (bVar2) {
        lVar1 = lVar8 + lVar5 + 0x10;
      }
      *(float *)(lVar1 + uVar6) = (float)pdVar4[-2];
      lVar7 = param_1[8];
      lVar8 = param_1[10];
      lVar1 = param_1[6] + lVar5;
      if (bVar2) {
        lVar1 = param_1[6] + lVar5 + 0x10;
      }
      *(float *)(lVar1 + uVar6) = (float)pdVar4[-1];
      lVar1 = lVar7 + lVar5;
      if (bVar2) {
        lVar1 = lVar7 + lVar5 + 0x10;
      }
      *(float *)(lVar1 + uVar6) = (float)*pdVar4;
      lVar1 = lVar8 + lVar5;
      if (bVar2) {
        lVar1 = lVar8 + lVar5 + 0x10;
      }
      *(float *)(lVar1 + uVar6) = (float)pdVar4[1];
      lVar7 = param_1[0xe];
      lVar8 = param_1[0x10];
      lVar1 = param_1[0xc] + lVar5;
      if (bVar2) {
        lVar1 = param_1[0xc] + lVar5 + 0x10;
      }
      *(float *)(lVar1 + uVar6) = (float)pdVar4[2];
      lVar1 = lVar7 + lVar5;
      if (bVar2) {
        lVar1 = lVar7 + lVar5 + 0x10;
      }
      *(float *)(lVar1 + uVar6) = (float)pdVar4[3];
      lVar1 = lVar8 + lVar5;
      if (bVar2) {
        lVar1 = lVar8 + lVar5 + 0x10;
      }
      *(float *)(lVar1 + uVar6) = (float)pdVar4[4];
      lVar7 = uVar3 * 8;
      uVar3 = uVar3 + 1;
      pdVar4 = pdVar4 + 9;
      lVar1 = param_1[0x12] + lVar5;
      if (bVar2) {
        lVar1 = param_1[0x12] + lVar5 + 0x10;
      }
      *(float *)(lVar1 + uVar6) = (float)*(double *)(param_5 + lVar7);
    } while (uVar3 < *(uint *)(param_1 + 1));
    if (uVar3 < ((ulong)*(uint *)(param_1 + 1) + 7 & 0x1fffffff8)) {
      do {
        lVar1 = param_1[0x12] + (uVar3 & 0x3ffffffffffffff8) * 4;
        if ((uVar3 & 4) != 0) {
          lVar1 = lVar1 + 0x10;
        }
        *(undefined4 *)(lVar1 + (uVar3 & 3) * 4) = 0x4cbebc20;
        uVar3 = uVar3 + 1;
      } while (uVar3 < ((ulong)*(uint *)(param_1 + 1) + 7 & 0x1fffffff8));
    }
  }
  return;
}


// ==== 0176e18c  FUN_0176e18c  size=3208

void FUN_0176e18c(long *param_1,long *param_2,long *param_3,long *param_4,int *param_5,
                 undefined8 *param_6,undefined8 *param_7)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  undefined1 (*pauVar6) [12];
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  undefined1 (*pauVar10) [12];
  undefined1 auVar11 [16];
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined2 uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  undefined8 *puVar30;
  ulong uVar31;
  long lVar32;
  float *pfVar33;
  undefined8 *puVar34;
  undefined4 *puVar35;
  long lVar36;
  float *pfVar37;
  long lVar38;
  undefined8 *puVar39;
  long lVar40;
  float *pfVar41;
  long lVar42;
  long lVar43;
  long lVar44;
  long lVar45;
  long lVar46;
  ulong uVar47;
  ulong uVar48;
  ulong uVar49;
  ulong uVar50;
  ulong uVar51;
  ulong uVar52;
  ulong uVar53;
  ulong uVar54;
  ulong uVar55;
  ulong uVar56;
  undefined4 uVar57;
  float fVar58;
  uint uVar59;
  undefined4 uVar65;
  float fVar66;
  undefined8 uVar60;
  uint uVar67;
  float fVar68;
  undefined4 uVar69;
  float fVar70;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  byte bVar71;
  byte bVar81;
  byte bVar82;
  float fVar72;
  byte bVar83;
  int iVar73;
  uint uVar74;
  int iVar75;
  float fVar84;
  undefined8 uVar76;
  int iVar85;
  int iVar86;
  int iVar87;
  int iVar88;
  undefined1 auVar78 [12];
  int iVar89;
  int iVar90;
  float fVar91;
  float fVar92;
  uint uVar93;
  float fVar101;
  undefined8 uVar94;
  undefined1 auVar96 [12];
  float fVar102;
  float fVar103;
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  int iVar104;
  byte bVar105;
  byte bVar106;
  byte bVar107;
  byte bVar108;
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
  byte bVar121;
  byte bVar122;
  byte bVar123;
  byte bVar124;
  undefined1 uVar125;
  byte bVar126;
  undefined1 uVar127;
  byte bVar128;
  undefined1 uVar129;
  byte bVar130;
  undefined1 uVar131;
  byte bVar132;
  undefined1 uVar133;
  byte bVar134;
  undefined1 uVar135;
  byte bVar136;
  undefined1 uVar137;
  byte bVar138;
  undefined1 uVar139;
  byte bVar140;
  undefined1 uVar141;
  byte bVar142;
  undefined1 uVar143;
  byte bVar144;
  undefined1 uVar145;
  byte bVar146;
  undefined1 uVar147;
  byte bVar148;
  float fVar149;
  float fVar150;
  float fVar152;
  float fVar153;
  float fVar154;
  float fVar155;
  undefined1 auVar151 [16];
  float fVar156;
  float fVar157;
  float fVar159;
  float fVar160;
  float fVar161;
  float fVar162;
  float fVar163;
  float fVar164;
  undefined1 auVar158 [16];
  float fVar165;
  float fVar166;
  float fVar167;
  float fVar168;
  float fVar169;
  float fVar170;
  float fVar171;
  float fVar172;
  float fVar173;
  float fVar174;
  float fVar175;
  float fVar176;
  float fVar177;
  float fVar178;
  float fVar179;
  float fVar180;
  float fVar181;
  float fVar182;
  float fVar183;
  float fVar184;
  float fVar185;
  float fVar186;
  float fVar187;
  float fVar188;
  float fVar189;
  int iVar190;
  int iVar191;
  float fVar192;
  int iVar193;
  float fVar194;
  float fVar195;
  int iVar196;
  int iVar197;
  int iVar198;
  float fVar199;
  float fVar200;
  float fVar201;
  int iVar202;
  float fVar203;
  int iVar204;
  float fVar205;
  float fVar207;
  float fVar208;
  float fVar209;
  undefined1 auVar206 [16];
  float fVar210;
  float fVar211;
  float fVar212;
  float fVar213;
  float fVar215;
  float fVar216;
  undefined1 auVar214 [16];
  float fVar217;
  float fVar218;
  float fVar219;
  float fVar220;
  float fVar221;
  float fVar222;
  float fVar223;
  float fVar224;
  float fVar225;
  float fVar226;
  float fVar227;
  float fVar228;
  float fVar229;
  float fVar230;
  float fVar231;
  float fVar232;
  float fVar233;
  float fVar234;
  float fVar235;
  float fVar236;
  float fVar237;
  float fVar238;
  float fVar239;
  float fVar240;
  float fVar241;
  float fVar242;
  float fVar243;
  float fVar244;
  float fVar245;
  float fVar246;
  float fVar247;
  float fVar248;
  float fVar249;
  float fVar250;
  float fVar251;
  float fVar252;
  float fVar253;
  float fVar254;
  float fVar255;
  float fVar256;
  float fVar257;
  float fVar258;
  float fVar259;
  float fVar260;
  float fStack_19c;
  float fStack_10c;
  float fStack_104;
  float fStack_fc;
  undefined1 auVar61 [12];
  undefined1 auVar64 [16];
  undefined1 auVar77 [12];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar95 [12];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  
  lVar32 = *param_2;
  puVar35 = (undefined4 *)*param_1;
  uVar57 = *(undefined4 *)(lVar32 + (ulong)(uint)(*param_5 << 2));
  uVar12 = *(undefined4 *)(lVar32 + (ulong)(uint)((int)*(undefined8 *)(param_5 + 4) << 2));
  uVar65 = *(undefined4 *)(lVar32 + (ulong)(uint)(param_5[1] << 2));
  uVar13 = *(undefined4 *)
            (lVar32 + (ulong)(uint)((int)((ulong)*(undefined8 *)(param_5 + 4) >> 0x20) << 2));
  uVar14 = *(undefined4 *)(lVar32 + (ulong)(uint)((int)*(undefined8 *)(param_5 + 6) << 2));
  uVar69 = *(undefined4 *)(lVar32 + (ulong)(uint)(param_5[3] << 2));
  uVar15 = *(undefined4 *)
            (lVar32 + (ulong)(uint)((int)((ulong)*(undefined8 *)(param_5 + 6) >> 0x20) << 2));
  puVar35[4] = *(undefined4 *)(lVar32 + (ulong)(uint)(param_5[2] << 2));
  puVar35[5] = uVar69;
  *puVar35 = uVar57;
  puVar35[1] = uVar65;
  *(ulong *)(puVar35 + 6) =
       CONCAT17((char)((uint)uVar15 >> 0x18),
                CONCAT16((char)((uint)uVar15 >> 0x10),
                         CONCAT15((char)((uint)uVar15 >> 8),CONCAT14((char)uVar15,uVar14))));
  *(ulong *)(puVar35 + 4) =
       CONCAT17((char)((uint)uVar13 >> 0x18),
                CONCAT16((char)((uint)uVar13 >> 0x10),
                         CONCAT15((char)((uint)uVar13 >> 8),CONCAT14((char)uVar13,uVar12))));
  lVar32 = param_2[2];
  puVar35 = (undefined4 *)param_1[1];
  uVar57 = *(undefined4 *)(lVar32 + (ulong)(uint)(*param_5 << 2));
  uVar12 = *(undefined4 *)(lVar32 + (ulong)(uint)((int)*(undefined8 *)(param_5 + 4) << 2));
  uVar65 = *(undefined4 *)(lVar32 + (ulong)(uint)(param_5[1] << 2));
  uVar13 = *(undefined4 *)
            (lVar32 + (ulong)(uint)((int)((ulong)*(undefined8 *)(param_5 + 4) >> 0x20) << 2));
  uVar14 = *(undefined4 *)(lVar32 + (ulong)(uint)((int)*(undefined8 *)(param_5 + 6) << 2));
  uVar69 = *(undefined4 *)(lVar32 + (ulong)(uint)(param_5[3] << 2));
  uVar15 = *(undefined4 *)
            (lVar32 + (ulong)(uint)((int)((ulong)*(undefined8 *)(param_5 + 6) >> 0x20) << 2));
  puVar35[4] = *(undefined4 *)(lVar32 + (ulong)(uint)(param_5[2] << 2));
  puVar35[5] = uVar69;
  *puVar35 = uVar57;
  puVar35[1] = uVar65;
  *(ulong *)(puVar35 + 6) =
       CONCAT17((char)((uint)uVar15 >> 0x18),
                CONCAT16((char)((uint)uVar15 >> 0x10),
                         CONCAT15((char)((uint)uVar15 >> 8),CONCAT14((char)uVar15,uVar14))));
  *(ulong *)(puVar35 + 4) =
       CONCAT17((char)((uint)uVar13 >> 0x18),
                CONCAT16((char)((uint)uVar13 >> 0x10),
                         CONCAT15((char)((uint)uVar13 >> 8),CONCAT14((char)uVar13,uVar12))));
  lVar32 = param_2[4];
  puVar35 = (undefined4 *)param_1[2];
  uVar57 = *(undefined4 *)(lVar32 + (ulong)(uint)(*param_5 << 2));
  uVar12 = *(undefined4 *)(lVar32 + (ulong)(uint)((int)*(undefined8 *)(param_5 + 4) << 2));
  uVar65 = *(undefined4 *)(lVar32 + (ulong)(uint)(param_5[1] << 2));
  uVar13 = *(undefined4 *)
            (lVar32 + (ulong)(uint)((int)((ulong)*(undefined8 *)(param_5 + 4) >> 0x20) << 2));
  uVar14 = *(undefined4 *)(lVar32 + (ulong)(uint)((int)*(undefined8 *)(param_5 + 6) << 2));
  uVar69 = *(undefined4 *)(lVar32 + (ulong)(uint)(param_5[3] << 2));
  uVar15 = *(undefined4 *)
            (lVar32 + (ulong)(uint)((int)((ulong)*(undefined8 *)(param_5 + 6) >> 0x20) << 2));
  puVar35[4] = *(undefined4 *)(lVar32 + (ulong)(uint)(param_5[2] << 2));
  puVar35[5] = uVar69;
  *puVar35 = uVar57;
  puVar35[1] = uVar65;
  *(ulong *)(puVar35 + 6) =
       CONCAT17((char)((uint)uVar15 >> 0x18),
                CONCAT16((char)((uint)uVar15 >> 0x10),
                         CONCAT15((char)((uint)uVar15 >> 8),CONCAT14((char)uVar15,uVar14))));
  *(ulong *)(puVar35 + 4) =
       CONCAT17((char)((uint)uVar13 >> 0x18),
                CONCAT16((char)((uint)uVar13 >> 0x10),
                         CONCAT15((char)((uint)uVar13 >> 8),CONCAT14((char)uVar13,uVar12))));
  lVar36 = param_2[2];
  lVar40 = param_2[4];
  lVar32 = *param_3;
  lVar38 = *param_2;
  lVar42 = param_3[2];
  uVar27 = (ulong)(uint)(*(int *)(param_6 + 2) << 2);
  uVar53 = (ulong)(uint)((int)*(undefined8 *)param_5 << 2);
  lVar43 = param_3[4];
  lVar44 = *param_4;
  lVar45 = param_4[2];
  lVar46 = param_4[4];
  uVar55 = (ulong)(uint)(param_5[4] << 2);
  fVar157 = *(float *)(lVar40 + uVar27);
  fVar185 = *(float *)(lVar32 + uVar55);
  fVar181 = *(float *)(lVar32 + uVar53);
  fVar177 = *(float *)(lVar42 + uVar53);
  uVar54 = (ulong)(uint)(param_5[5] << 2);
  uVar56 = (ulong)(uint)((int)((ulong)*(undefined8 *)param_5 >> 0x20) << 2);
  fVar165 = *(float *)(lVar42 + uVar55);
  fVar173 = *(float *)(lVar43 + uVar55);
  fVar222 = *(float *)(lVar44 + uVar55);
  fVar211 = *(float *)(lVar45 + uVar55);
  fVar210 = *(float *)(lVar46 + uVar55);
  fVar169 = *(float *)(lVar43 + uVar53);
  fVar217 = *(float *)(lVar44 + uVar53);
  fVar156 = *(float *)(lVar45 + uVar53);
  fVar205 = *(float *)(lVar46 + uVar53);
  fVar186 = *(float *)(lVar32 + uVar54);
  fVar182 = *(float *)(lVar32 + uVar56);
  fVar178 = *(float *)(lVar42 + uVar56);
  uVar52 = (ulong)(uint)((int)*(undefined8 *)(param_5 + 2) << 2);
  uVar50 = (ulong)(uint)(param_5[6] << 2);
  fVar166 = *(float *)(lVar42 + uVar54);
  fVar183 = *(float *)(lVar32 + uVar52);
  fVar187 = *(float *)(lVar32 + uVar50);
  fVar179 = *(float *)(lVar42 + uVar52);
  uVar51 = (ulong)(uint)((int)((ulong)*(undefined8 *)(param_5 + 2) >> 0x20) << 2);
  uVar49 = (ulong)(uint)(param_5[7] << 2);
  fVar167 = *(float *)(lVar42 + uVar50);
  fVar184 = *(float *)(lVar32 + uVar51);
  fVar188 = *(float *)(lVar32 + uVar49);
  fVar180 = *(float *)(lVar42 + uVar51);
  fVar174 = *(float *)(lVar43 + uVar54);
  uVar29 = (ulong)(uint)(*(int *)((long)param_6 + 0x14) << 2);
  uVar47 = (ulong)(uint)((int)*param_6 << 2);
  fVar168 = *(float *)(lVar42 + uVar49);
  fVar150 = (float)*param_7;
  fVar149 = *(float *)(lVar45 + uVar47);
  fVar175 = *(float *)(lVar43 + uVar50);
  fVar153 = *(float *)(lVar38 + uVar47);
  fVar72 = *(float *)(lVar36 + uVar47);
  uVar53 = (ulong)(uint)((int)((ulong)*param_6 >> 0x20) << 2);
  fVar189 = (float)*(undefined8 *)((long)param_7 + 4);
  fVar58 = *(float *)(lVar40 + uVar47);
  fVar176 = *(float *)(lVar43 + uVar49);
  uVar12 = *(undefined4 *)(lVar38 + uVar53);
  fVar253 = *(float *)(lVar32 + uVar47);
  fVar84 = *(float *)(lVar36 + uVar53);
  fVar257 = *(float *)(lVar32 + uVar27);
  fVar238 = *(float *)(lVar42 + uVar47);
  fVar170 = *(float *)(lVar43 + uVar56);
  uVar65 = *(undefined4 *)(lVar40 + uVar53);
  fVar226 = *(float *)(lVar42 + uVar27);
  fVar152 = *(float *)(lVar40 + uVar29);
  fVar230 = *(float *)(lVar43 + uVar47);
  fVar254 = *(float *)(lVar32 + uVar53);
  fVar234 = *(float *)(lVar43 + uVar27);
  fVar258 = *(float *)(lVar32 + uVar29);
  fVar171 = *(float *)(lVar43 + uVar52);
  fVar239 = *(float *)(lVar42 + uVar53);
  fVar227 = *(float *)(lVar42 + uVar29);
  fVar231 = *(float *)(lVar43 + uVar53);
  uVar55 = (ulong)(uint)((int)param_6[1] << 2);
  fVar235 = *(float *)(lVar43 + uVar29);
  uVar28 = (ulong)(uint)((int)((ulong)param_6[1] >> 0x20) << 2);
  fVar172 = *(float *)(lVar43 + uVar51);
  fVar219 = *(float *)(lVar44 + uVar56);
  uVar31 = (ulong)(uint)(*(int *)(param_6 + 3) << 2);
  uVar48 = (ulong)(uint)(*(int *)((long)param_6 + 0x1c) << 2);
  fVar223 = *(float *)(lVar44 + uVar54);
  fVar159 = *(float *)(lVar45 + uVar56);
  uVar14 = *(undefined4 *)(lVar45 + uVar54);
  fVar201 = (float)*(undefined8 *)((long)param_7 + 0x14);
  fVar213 = *(float *)(lVar45 + uVar27);
  fVar91 = (float)param_7[1];
  fVar92 = *(float *)(lVar44 + uVar47);
  fVar215 = *(float *)(lVar45 + uVar29);
  uVar15 = *(undefined4 *)(lVar46 + uVar54);
  fVar101 = *(float *)(lVar44 + uVar53);
  fVar66 = *(float *)(lVar45 + uVar53);
  fVar218 = *(float *)(lVar38 + uVar55);
  fVar154 = (float)param_7[2];
  uVar13 = *(undefined4 *)(lVar38 + uVar28);
  fVar102 = *(float *)(lVar36 + uVar55);
  fVar240 = *(float *)(lVar42 + uVar55);
  fVar192 = *(float *)(lVar36 + uVar31);
  fVar103 = *(float *)(lVar36 + uVar28);
  fVar163 = *(float *)(lVar40 + uVar55);
  fVar194 = *(float *)(lVar36 + uVar48);
  fVar207 = *(float *)(lVar46 + uVar56);
  uVar57 = *(undefined4 *)(lVar40 + uVar28);
  fVar255 = *(float *)(lVar32 + uVar55);
  fVar228 = *(float *)(lVar42 + uVar31);
  fVar259 = *(float *)(lVar32 + uVar31);
  fVar256 = *(float *)(lVar32 + uVar28);
  fVar232 = *(float *)(lVar43 + uVar55);
  fVar236 = *(float *)(lVar43 + uVar31);
  fVar260 = *(float *)(lVar32 + uVar48);
  fVar242 = *(float *)(lVar44 + uVar27);
  fVar220 = *(float *)(lVar44 + uVar52);
  fVar241 = *(float *)(lVar42 + uVar28);
  fVar244 = *(float *)(lVar44 + uVar29);
  fVar229 = *(float *)(lVar42 + uVar48);
  fVar161 = *(float *)(lVar45 + uVar52);
  fVar233 = *(float *)(lVar43 + uVar28);
  fVar224 = *(float *)(lVar44 + uVar50);
  fVar199 = *(float *)(lVar44 + uVar55);
  fVar237 = *(float *)(lVar43 + uVar48);
  fStack_19c = (float)(CONCAT17((char)((uint)uVar14 >> 0x18),
                                CONCAT16((char)((uint)uVar14 >> 0x10),
                                         CONCAT15((char)((uint)uVar14 >> 8),
                                                  CONCAT14((char)uVar14,fVar211)))) >> 0x20);
  fVar221 = *(float *)(lVar44 + uVar51);
  fVar225 = *(float *)(lVar44 + uVar49);
  fVar162 = *(float *)(lVar45 + uVar50);
  fVar216 = *(float *)(lVar45 + uVar51);
  fVar208 = *(float *)(lVar46 + uVar52);
  fVar160 = *(float *)(lVar46 + uVar50);
  fVar248 = (float)param_7[4];
  fVar243 = *(float *)(lVar46 + uVar47);
  fVar249 = *(float *)(lVar46 + uVar27);
  fVar155 = *(float *)(lVar45 + uVar49);
  fVar245 = *(float *)(lVar46 + uVar53);
  fVar250 = *(float *)(lVar46 + uVar29);
  fVar68 = *(float *)(lVar45 + uVar55);
  fVar200 = *(float *)(lVar45 + uVar31);
  fVar195 = *(float *)(lVar46 + uVar51);
  fStack_fc = (float)(CONCAT17((char)((uint)uVar15 >> 0x18),
                               CONCAT16((char)((uint)uVar15 >> 0x10),
                                        CONCAT15((char)((uint)uVar15 >> 8),
                                                 CONCAT14((char)uVar15,fVar210)))) >> 0x20);
  fVar212 = *(float *)(lVar44 + uVar31);
  fVar246 = *(float *)(lVar46 + uVar55);
  pfVar33 = (float *)param_1[3];
  fVar251 = *(float *)(lVar46 + uVar31);
  fVar209 = *(float *)(lVar46 + uVar49);
  fVar70 = *(float *)(lVar45 + uVar28);
  fVar203 = *(float *)(lVar45 + uVar48);
  fVar164 = *(float *)(lVar44 + uVar28);
  uVar14 = *(undefined4 *)(lVar44 + uVar48);
  uVar109 = (undefined1)((uint)uVar14 >> 0x10);
  uVar110 = (undefined1)((uint)uVar14 >> 0x18);
  fVar247 = *(float *)(lVar46 + uVar28);
  fVar252 = *(float *)(lVar46 + uVar48);
  uVar94 = param_7[3];
  uVar60 = *(undefined8 *)((long)param_7 + 0x24);
  uVar76 = param_7[5];
  pfVar33[4] = fVar183 * fVar150 + fVar179 * fVar154 + fVar171 * fVar248;
  pfVar33[5] = fVar184 * fVar150 + fVar180 * fVar154 + fVar172 * fVar248;
  *pfVar33 = fVar181 * fVar150 + fVar177 * fVar154 + fVar169 * fVar248;
  pfVar33[1] = fVar182 * fVar150 + fVar178 * fVar154 + fVar170 * fVar248;
  *(ulong *)(pfVar33 + 6) =
       CONCAT44(fVar188 * fVar150 + fVar168 * fVar154 + fVar176 * fVar248,
                fVar187 * fVar150 + fVar167 * fVar154 + fVar175 * fVar248);
  *(ulong *)(pfVar33 + 4) =
       CONCAT44(fVar186 * fVar150 + fVar166 * fVar154 + fVar174 * fVar248,
                fVar185 * fVar150 + fVar165 * fVar154 + fVar173 * fVar248);
  puVar34 = (undefined8 *)param_1[4];
  fVar154 = (float)uVar60;
  fVar150 = (float)uVar94;
  puVar34[1] = CONCAT44(fVar184 * fVar189 + fVar180 * fVar201 + fVar172 * fVar154,
                        fVar183 * fVar189 + fVar179 * fVar201 + fVar171 * fVar154);
  *puVar34 = CONCAT44(fVar182 * fVar189 + fVar178 * fVar201 + fVar170 * fVar154,
                      fVar181 * fVar189 + fVar177 * fVar201 + fVar169 * fVar154);
  puVar34[3] = CONCAT44(fVar188 * fVar189 + fVar168 * fVar201 + fVar176 * fVar154,
                        fVar187 * fVar189 + fVar167 * fVar201 + fVar175 * fVar154);
  puVar34[2] = CONCAT44(fVar186 * fVar189 + fVar166 * fVar201 + fVar174 * fVar154,
                        fVar185 * fVar189 + fVar165 * fVar201 + fVar173 * fVar154);
  puVar34 = (undefined8 *)param_1[5];
  fVar154 = (float)uVar76;
  puVar34[1] = CONCAT44(fVar184 * fVar91 + fVar180 * fVar150 + fVar172 * fVar154,
                        fVar183 * fVar91 + fVar179 * fVar150 + fVar171 * fVar154);
  *puVar34 = CONCAT44(fVar182 * fVar91 + fVar178 * fVar150 + fVar170 * fVar154,
                      fVar181 * fVar91 + fVar177 * fVar150 + fVar169 * fVar154);
  puVar34[3] = CONCAT44(fVar188 * fVar91 + fVar168 * fVar150 + fVar176 * fVar154,
                        fVar187 * fVar91 + fVar167 * fVar150 + fVar175 * fVar154);
  puVar34[2] = CONCAT44(fVar186 * fVar91 + fVar166 * fVar150 + fVar174 * fVar154,
                        fVar185 * fVar91 + fVar165 * fVar150 + fVar173 * fVar154);
  fVar154 = (float)*param_7;
  fVar150 = (float)*(undefined8 *)((long)param_7 + 4);
  fVar167 = (float)param_7[1];
  fVar91 = (float)param_7[2];
  uVar60 = param_7[3];
  puVar34 = (undefined8 *)param_1[6];
  fVar166 = (float)param_7[4];
  fVar165 = (float)*(undefined8 *)((long)param_7 + 0x14);
  uVar94 = *(undefined8 *)((long)param_7 + 0x24);
  uVar76 = param_7[5];
  puVar34[1] = CONCAT44(fVar256 * fVar154 + fVar241 * fVar91 + fVar233 * fVar166,
                        fVar255 * fVar154 + fVar240 * fVar91 + fVar232 * fVar166);
  *puVar34 = CONCAT44(fVar254 * fVar154 + fVar239 * fVar91 + fVar231 * fVar166,
                      fVar253 * fVar154 + fVar238 * fVar91 + fVar230 * fVar166);
  *(float *)(puVar34 + 4) = fVar259 * fVar154 + fVar228 * fVar91 + fVar236 * fVar166;
  *(float *)((long)puVar34 + 0x24) = fVar260 * fVar154 + fVar229 * fVar91 + fVar237 * fVar166;
  *(float *)(puVar34 + 2) = fVar257 * fVar154 + fVar226 * fVar91 + fVar234 * fVar166;
  *(float *)((long)puVar34 + 0x14) = fVar258 * fVar154 + fVar227 * fVar91 + fVar235 * fVar166;
  puVar34 = (undefined8 *)param_1[7];
  fVar166 = (float)uVar94;
  fVar154 = fVar258 * fVar150 + fVar227 * fVar165 + fVar235 * fVar166;
  fVar91 = fVar260 * fVar150 + fVar229 * fVar165 + fVar237 * fVar166;
  fVar168 = (float)uVar60;
  puVar34[1] = CONCAT44(fVar256 * fVar150 + fVar241 * fVar165 + fVar233 * fVar166,
                        fVar255 * fVar150 + fVar240 * fVar165 + fVar232 * fVar166);
  *puVar34 = CONCAT44(fVar254 * fVar150 + fVar239 * fVar165 + fVar231 * fVar166,
                      fVar253 * fVar150 + fVar238 * fVar165 + fVar230 * fVar166);
  puVar34[3] = CONCAT17((char)((uint)fVar91 >> 0x18),
                        CONCAT16((char)((uint)fVar91 >> 0x10),
                                 CONCAT15((char)((uint)fVar91 >> 8),
                                          CONCAT14(SUB41(fVar91,0),
                                                   fVar259 * fVar150 + fVar228 * fVar165 +
                                                   fVar236 * fVar166))));
  puVar34[2] = CONCAT17((char)((uint)fVar154 >> 0x18),
                        CONCAT16((char)((uint)fVar154 >> 0x10),
                                 CONCAT15((char)((uint)fVar154 >> 8),
                                          CONCAT14(SUB41(fVar154,0),
                                                   fVar257 * fVar150 + fVar226 * fVar165 +
                                                   fVar234 * fVar166))));
  puVar34 = (undefined8 *)param_1[8];
  fVar150 = (float)uVar76;
  puVar34[1] = CONCAT44(fVar256 * fVar167 + fVar241 * fVar168 + fVar233 * fVar150,
                        fVar255 * fVar167 + fVar240 * fVar168 + fVar232 * fVar150);
  *puVar34 = CONCAT44(fVar254 * fVar167 + fVar239 * fVar168 + fVar231 * fVar150,
                      fVar253 * fVar167 + fVar238 * fVar168 + fVar230 * fVar150);
  *(float *)(puVar34 + 4) = fVar259 * fVar167 + fVar228 * fVar168 + fVar236 * fVar150;
  *(float *)((long)puVar34 + 0x24) = fVar260 * fVar167 + fVar229 * fVar168 + fVar237 * fVar150;
  *(float *)(puVar34 + 2) = fVar257 * fVar167 + fVar226 * fVar168 + fVar234 * fVar150;
  *(float *)((long)puVar34 + 0x14) = fVar258 * fVar167 + fVar227 * fVar168 + fVar235 * fVar150;
  fVar154 = (float)*param_7;
  fVar150 = (float)*(undefined8 *)((long)param_7 + 4);
  fVar167 = (float)param_7[1];
  fVar91 = (float)param_7[2];
  uVar60 = param_7[3];
  fVar166 = (float)param_7[4];
  puVar34 = (undefined8 *)param_1[9];
  fVar165 = (float)*(undefined8 *)((long)param_7 + 0x14);
  uVar94 = *(undefined8 *)((long)param_7 + 0x24);
  fVar169 = (float)param_7[5];
  puVar34[1] = CONCAT44(fVar221 * fVar154 + fVar216 * fVar91 + fVar195 * fVar166,
                        fVar220 * fVar154 + fVar161 * fVar91 + fVar208 * fVar166);
  *puVar34 = CONCAT44(fVar219 * fVar154 + fVar159 * fVar91 + fVar207 * fVar166,
                      fVar217 * fVar154 + fVar156 * fVar91 + fVar205 * fVar166);
  *(float *)(puVar34 + 4) = fVar224 * fVar154 + fVar162 * fVar91 + fVar160 * fVar166;
  *(float *)((long)puVar34 + 0x24) = fVar225 * fVar154 + fVar155 * fVar91 + fVar209 * fVar166;
  *(float *)(puVar34 + 2) = fVar222 * fVar154 + fVar211 * fVar91 + fVar210 * fVar166;
  *(float *)((long)puVar34 + 0x14) = fVar223 * fVar154 + fStack_19c * fVar91 + fStack_fc * fVar166;
  puVar34 = (undefined8 *)param_1[10];
  fVar166 = (float)uVar94;
  fVar154 = fVar223 * fVar150 + fStack_19c * fVar165 + fStack_fc * fVar166;
  fVar91 = fVar225 * fVar150 + fVar155 * fVar165 + fVar209 * fVar166;
  fVar168 = (float)uVar60;
  puVar34[1] = CONCAT44(fVar221 * fVar150 + fVar216 * fVar165 + fVar195 * fVar166,
                        fVar220 * fVar150 + fVar161 * fVar165 + fVar208 * fVar166);
  *puVar34 = CONCAT44(fVar219 * fVar150 + fVar159 * fVar165 + fVar207 * fVar166,
                      fVar217 * fVar150 + fVar156 * fVar165 + fVar205 * fVar166);
  puVar34[3] = CONCAT17((char)((uint)fVar91 >> 0x18),
                        CONCAT16((char)((uint)fVar91 >> 0x10),
                                 CONCAT15((char)((uint)fVar91 >> 8),
                                          CONCAT14(SUB41(fVar91,0),
                                                   fVar224 * fVar150 + fVar162 * fVar165 +
                                                   fVar160 * fVar166))));
  puVar34[2] = CONCAT17((char)((uint)fVar154 >> 0x18),
                        CONCAT16((char)((uint)fVar154 >> 0x10),
                                 CONCAT15((char)((uint)fVar154 >> 8),
                                          CONCAT14(SUB41(fVar154,0),
                                                   fVar222 * fVar150 + fVar211 * fVar165 +
                                                   fVar210 * fVar166))));
  puVar34 = (undefined8 *)param_1[0xb];
  puVar34[1] = CONCAT44(fVar221 * fVar167 + fVar216 * fVar168 + fVar195 * fVar169,
                        fVar220 * fVar167 + fVar161 * fVar168 + fVar208 * fVar169);
  *puVar34 = CONCAT44(fVar219 * fVar167 + fVar159 * fVar168 + fVar207 * fVar169,
                      fVar217 * fVar167 + fVar156 * fVar168 + fVar205 * fVar169);
  *(float *)(puVar34 + 4) = fVar224 * fVar167 + fVar162 * fVar168 + fVar160 * fVar169;
  *(float *)((long)puVar34 + 0x24) = fVar225 * fVar167 + fVar155 * fVar168 + fVar209 * fVar169;
  *(float *)(puVar34 + 2) = fVar222 * fVar167 + fVar211 * fVar168 + fVar210 * fVar169;
  *(float *)((long)puVar34 + 0x14) = fVar223 * fVar167 + fStack_19c * fVar168 + fStack_fc * fVar169;
  uVar76 = param_7[3];
  pfVar33 = (float *)param_1[0xc];
  fVar154 = (float)*param_7;
  fVar150 = (float)*(undefined8 *)((long)param_7 + 4);
  fVar166 = (float)param_7[1];
  uVar20 = (undefined2)(CONCAT15((char)((uint)uVar14 >> 8),CONCAT14((char)uVar14,fVar212)) >> 0x20);
  uVar60 = *(undefined8 *)((long)param_7 + 0x24);
  fVar91 = (float)param_7[2];
  uVar94 = param_7[5];
  fVar165 = (float)*(undefined8 *)((long)param_7 + 0x14);
  fVar211 = (float)param_7[4];
  pfVar33[4] = fVar199 * fVar154 + fVar161 * fVar91 + fVar246 * fVar211;
  pfVar33[5] = fVar164 * fVar154 + fVar91 * 0.0 + fVar247 * fVar211;
  *pfVar33 = fVar92 * fVar154 + fVar149 * fVar91 + fVar243 * fVar211;
  pfVar33[1] = fVar101 * fVar154 + fVar66 * fVar91 + fVar245 * fVar211;
  pfVar33[8] = fVar212 * fVar154 + fVar200 * fVar91 + fVar251 * fVar211;
  pfVar33[9] = (float)CONCAT13(uVar110,CONCAT12(uVar109,uVar20)) * fVar154 + fVar203 * fVar91 +
               fVar252 * fVar211;
  pfVar33[4] = fVar242 * fVar154 + fVar213 * fVar91 + fVar249 * fVar211;
  pfVar33[5] = fVar244 * fVar154 + fVar215 * fVar91 + fVar250 * fVar211;
  pfVar33 = (float *)param_1[0xd];
  fVar211 = (float)uVar60;
  fVar154 = fVar244 * fVar150 + fVar215 * fVar165 + fVar250 * fVar211;
  fVar91 = (float)CONCAT13(uVar110,CONCAT12(uVar109,uVar20)) * fVar150 + fVar203 * fVar165 +
           fVar252 * fVar211;
  pfVar33[4] = fVar199 * fVar150 + fVar161 * fVar165 + fVar246 * fVar211;
  pfVar33[5] = fVar164 * fVar150 + fVar165 * 0.0 + fVar247 * fVar211;
  *pfVar33 = fVar92 * fVar150 + fVar149 * fVar165 + fVar243 * fVar211;
  pfVar33[1] = fVar101 * fVar150 + fVar66 * fVar165 + fVar245 * fVar211;
  *(ulong *)(pfVar33 + 6) =
       CONCAT17((char)((uint)fVar91 >> 0x18),
                CONCAT16((char)((uint)fVar91 >> 0x10),
                         CONCAT15((char)((uint)fVar91 >> 8),
                                  CONCAT14(SUB41(fVar91,0),
                                           fVar212 * fVar150 + fVar200 * fVar165 + fVar251 * fVar211
                                          ))));
  *(ulong *)(pfVar33 + 4) =
       CONCAT17((char)((uint)fVar154 >> 0x18),
                CONCAT16((char)((uint)fVar154 >> 0x10),
                         CONCAT15((char)((uint)fVar154 >> 8),
                                  CONCAT14(SUB41(fVar154,0),
                                           fVar242 * fVar150 + fVar213 * fVar165 + fVar249 * fVar211
                                          ))));
  puVar34 = (undefined8 *)param_1[0xe];
  fVar154 = (float)uVar76;
  fVar150 = (float)uVar94;
  puVar34[1] = CONCAT44(fVar164 * fVar166 + fVar154 * 0.0 + fVar247 * fVar150,
                        fVar199 * fVar166 + fVar161 * fVar154 + fVar246 * fVar150);
  *puVar34 = CONCAT44(fVar101 * fVar166 + fVar66 * fVar154 + fVar245 * fVar150,
                      fVar92 * fVar166 + fVar149 * fVar154 + fVar243 * fVar150);
  *(float *)(puVar34 + 4) = fVar212 * fVar166 + fVar200 * fVar154 + fVar251 * fVar150;
  *(float *)((long)puVar34 + 0x24) =
       (float)CONCAT13(uVar110,CONCAT12(uVar109,uVar20)) * fVar166 + fVar203 * fVar154 +
       fVar252 * fVar150;
  *(float *)(puVar34 + 2) = fVar242 * fVar166 + fVar213 * fVar154 + fVar249 * fVar150;
  *(float *)((long)puVar34 + 0x14) = fVar244 * fVar166 + fVar215 * fVar154 + fVar250 * fVar150;
  pfVar33 = (float *)*param_1;
  pfVar37 = (float *)param_1[1];
  puVar34 = (undefined8 *)param_1[2];
  pfVar41 = (float *)param_1[0xf];
  fVar211 = *pfVar33;
  fVar160 = pfVar33[1];
  fVar212 = pfVar33[3];
  uVar60 = *(undefined8 *)(pfVar33 + 6);
  uVar94 = *(undefined8 *)(pfVar33 + 4);
  fVar66 = *pfVar37;
  fVar167 = pfVar37[1];
  fVar92 = pfVar37[2];
  fVar168 = pfVar37[3];
  fVar101 = pfVar37[4];
  fVar150 = pfVar37[5];
  fVar149 = pfVar37[6];
  fVar165 = pfVar37[7];
  uVar16 = puVar34[1];
  uVar76 = *puVar34;
  fVar155 = *(float *)(puVar34 + 2);
  fVar154 = *(float *)((long)puVar34 + 0x14);
  fVar156 = *(float *)(puVar34 + 3);
  fVar166 = *(float *)((long)puVar34 + 0x1c);
  fVar70 = (float)((ulong)uVar94 >> 0x20) - fVar70;
  fVar91 = (float)((ulong)uVar60 >> 0x20) - 0.0;
  pfVar41[4] = pfVar33[2] - fVar218;
  pfVar41[5] = fVar212 - (float)(CONCAT17((char)((uint)uVar13 >> 0x18),
                                          CONCAT16((char)((uint)uVar13 >> 0x10),
                                                   CONCAT15((char)((uint)uVar13 >> 8),
                                                            CONCAT14((char)uVar13,fVar218)))) >>
                                0x20);
  *pfVar41 = fVar211 - fVar153;
  pfVar41[1] = fVar160 - (float)(CONCAT17((char)((uint)uVar12 >> 0x18),
                                          CONCAT16((char)((uint)uVar12 >> 0x10),
                                                   CONCAT15((char)((uint)uVar12 >> 8),
                                                            CONCAT14((char)uVar12,fVar153)))) >>
                                0x20);
  *(ulong *)(pfVar41 + 6) =
       CONCAT17((char)((uint)fVar91 >> 0x18),
                CONCAT16((char)((uint)fVar91 >> 0x10),
                         CONCAT15((char)((uint)fVar91 >> 8),
                                  CONCAT14(SUB41(fVar91,0),(float)uVar60 - 0.0))));
  *(ulong *)(pfVar41 + 4) =
       CONCAT17((char)((uint)fVar70 >> 0x18),
                CONCAT16((char)((uint)fVar70 >> 0x10),
                         CONCAT15((char)((uint)fVar70 >> 8),
                                  CONCAT14(SUB41(fVar70,0),(float)uVar94 - fVar68))));
  pfVar33 = (float *)param_1[0x10];
  fVar150 = fVar150 - fVar103;
  fVar165 = fVar165 - fVar194;
  pfVar33[4] = fVar92 - 0.0;
  pfVar33[5] = fVar168 - 0.0;
  *pfVar33 = fVar66 - fVar72;
  pfVar33[1] = fVar167 - fVar84;
  *(ulong *)(pfVar33 + 6) =
       CONCAT17((char)((uint)fVar165 >> 0x18),
                CONCAT16((char)((uint)fVar165 >> 0x10),
                         CONCAT15((char)((uint)fVar165 >> 8),
                                  CONCAT14(SUB41(fVar165,0),fVar149 - fVar192))));
  *(ulong *)(pfVar33 + 4) =
       CONCAT17((char)((uint)fVar150 >> 0x18),
                CONCAT16((char)((uint)fVar150 >> 0x10),
                         CONCAT15((char)((uint)fVar150 >> 8),
                                  CONCAT14(SUB41(fVar150,0),fVar101 - fVar102))));
  fStack_10c = (float)(CONCAT17((char)((uint)uVar65 >> 0x18),
                                CONCAT16((char)((uint)uVar65 >> 0x10),
                                         CONCAT15((char)((uint)uVar65 >> 8),
                                                  CONCAT14((char)uVar65,fVar58)))) >> 0x20);
  fStack_104 = (float)(CONCAT17((char)((uint)uVar57 >> 0x18),
                                CONCAT16((char)((uint)uVar57 >> 0x10),
                                         CONCAT15((char)((uint)uVar57 >> 8),
                                                  CONCAT14((char)uVar57,fVar163)))) >> 0x20);
  pfVar33 = (float *)param_1[0x11];
  fVar154 = fVar154 - fVar152;
  fVar166 = fVar166 - 0.0;
  pfVar33[4] = (float)uVar16 - fVar163;
  pfVar33[5] = (float)((ulong)uVar16 >> 0x20) - fStack_104;
  *pfVar33 = (float)uVar76 - fVar58;
  pfVar33[1] = (float)((ulong)uVar76 >> 0x20) - fStack_10c;
  *(ulong *)(pfVar33 + 6) =
       CONCAT17((char)((uint)fVar166 >> 0x18),
                CONCAT16((char)((uint)fVar166 >> 0x10),
                         CONCAT15((char)((uint)fVar166 >> 8),
                                  CONCAT14(SUB41(fVar166,0),fVar156 - 0.0))));
  *(ulong *)(pfVar33 + 4) =
       CONCAT17((char)((uint)fVar154 >> 0x18),
                CONCAT16((char)((uint)fVar154 >> 0x10),
                         CONCAT15((char)((uint)fVar154 >> 8),
                                  CONCAT14(SUB41(fVar154,0),fVar155 - fVar157))));
  pfVar33 = (float *)param_1[9];
  pfVar3 = (float *)param_1[10];
  puVar34 = (undefined8 *)param_1[0xb];
  pfVar4 = (float *)param_1[0xc];
  puVar39 = (undefined8 *)param_1[0xd];
  pfVar5 = (float *)param_1[0xe];
  puVar1 = (undefined8 *)param_1[3];
  pauVar6 = (undefined1 (*) [12])param_1[4];
  pfVar37 = (float *)param_1[0xf];
  pfVar7 = (float *)param_1[0x10];
  puVar30 = (undefined8 *)param_1[0x11];
  fVar165 = (float)*(undefined8 *)(*pauVar6 + 8);
  fVar166 = (float)((ulong)*(undefined8 *)(*pauVar6 + 8) >> 0x20);
  fVar218 = (float)*(undefined8 *)*pauVar6;
  fVar91 = (float)((ulong)*(undefined8 *)*pauVar6 >> 0x20);
  pauVar10 = (undefined1 (*) [12])(pauVar6[1] + 4);
  fVar66 = (float)*(undefined8 *)pauVar6[2];
  fVar92 = (float)((ulong)*(undefined8 *)pauVar6[2] >> 0x20);
  fVar211 = (float)*(undefined8 *)*pauVar10;
  fVar212 = (float)((ulong)*(undefined8 *)*pauVar10 >> 0x20);
  puVar2 = (undefined8 *)param_1[7];
  pfVar8 = (float *)param_1[8];
  pfVar41 = (float *)param_1[5];
  pfVar9 = (float *)param_1[6];
  fVar84 = *pfVar7;
  fVar102 = pfVar7[1];
  fVar103 = pfVar7[2];
  fVar152 = pfVar7[3];
  fVar159 = pfVar7[4];
  fVar161 = pfVar7[5];
  fVar162 = pfVar7[6];
  fVar164 = pfVar7[7];
  fVar189 = *pfVar3 - (float)*puVar39;
  fVar194 = pfVar3[1] - (float)((ulong)*puVar39 >> 0x20);
  fVar199 = pfVar3[2] - (float)puVar39[1];
  fVar203 = pfVar3[3] - (float)((ulong)puVar39[1] >> 0x20);
  fVar207 = pfVar3[4] - (float)puVar39[2];
  fVar209 = pfVar3[5] - (float)((ulong)puVar39[2] >> 0x20);
  fVar201 = pfVar3[6] - (float)puVar39[3];
  fVar215 = pfVar3[7] - (float)((ulong)puVar39[3] >> 0x20);
  auVar21._12_4_ = fVar166;
  auVar21._0_12_ = *pauVar6;
  auVar97 = NEON_frecpe(auVar21,4);
  auVar24._12_4_ = fVar92;
  auVar24._0_12_ = *pauVar10;
  auVar206 = NEON_frecpe(auVar24,4);
  auVar22._12_4_ = fVar166;
  auVar22._0_12_ = *pauVar6;
  auVar62 = NEON_frecps(auVar97,auVar22,4);
  auVar63._0_4_ = auVar97._0_4_ * auVar62._0_4_;
  auVar63._4_4_ = auVar97._4_4_ * auVar62._4_4_;
  auVar63._8_4_ = auVar97._8_4_ * auVar62._8_4_;
  auVar63._12_4_ = auVar97._12_4_ * auVar62._12_4_;
  auVar25._12_4_ = fVar92;
  auVar25._0_12_ = *pauVar10;
  auVar62 = NEON_frecps(auVar206,auVar25,4);
  fVar226 = (float)*(undefined8 *)(pfVar37 + 4);
  fVar227 = (float)((ulong)*(undefined8 *)(pfVar37 + 4) >> 0x20);
  fVar228 = (float)*(undefined8 *)(pfVar37 + 6);
  fVar229 = (float)((ulong)*(undefined8 *)(pfVar37 + 6) >> 0x20);
  auVar98._0_4_ = auVar206._0_4_ * auVar62._0_4_;
  auVar98._4_4_ = auVar206._4_4_ * auVar62._4_4_;
  auVar98._8_4_ = auVar206._8_4_ * auVar62._8_4_;
  auVar98._12_4_ = auVar206._12_4_ * auVar62._12_4_;
  auVar23._12_4_ = fVar166;
  auVar23._0_12_ = *pauVar6;
  auVar62 = NEON_frecps(auVar63,auVar23,4);
  fVar150 = (float)*puVar30;
  fVar153 = (float)((ulong)*puVar30 >> 0x20);
  fVar154 = (float)puVar30[1];
  fVar70 = (float)((ulong)puVar30[1] >> 0x20);
  fVar173 = auVar63._0_4_ * auVar62._0_4_;
  fVar174 = auVar63._4_4_ * auVar62._4_4_;
  fVar175 = auVar63._8_4_ * auVar62._8_4_;
  fVar176 = auVar63._12_4_ * auVar62._12_4_;
  auVar26._12_4_ = fVar92;
  auVar26._0_12_ = *pauVar10;
  auVar62 = NEON_frecps(auVar98,auVar26,4);
  fVar177 = auVar98._0_4_ * auVar62._0_4_;
  fVar178 = auVar98._4_4_ * auVar62._4_4_;
  fVar179 = auVar98._8_4_ * auVar62._8_4_;
  fVar180 = auVar98._12_4_ * auVar62._12_4_;
  fVar169 = (fVar84 - fVar189) * fVar173;
  fVar170 = (fVar102 - fVar194) * fVar174;
  fVar171 = (fVar103 - fVar199) * fVar175;
  fVar172 = (fVar152 - fVar203) * fVar176;
  fVar217 = (float)*puVar2;
  fVar173 = fVar173 * fVar217;
  fVar219 = (float)((ulong)*puVar2 >> 0x20);
  fVar174 = fVar174 * fVar219;
  fVar220 = (float)puVar2[1];
  fVar175 = fVar175 * fVar220;
  fVar221 = (float)((ulong)puVar2[1] >> 0x20);
  fVar176 = fVar176 * fVar221;
  fVar157 = (float)*puVar1;
  fVar160 = (float)((ulong)*puVar1 >> 0x20);
  fVar163 = (float)puVar1[1];
  fVar167 = (float)((ulong)puVar1[1] >> 0x20);
  fVar101 = *pfVar9 - fVar157 * fVar173;
  fVar155 = pfVar9[1] - fVar160 * fVar174;
  fVar58 = pfVar9[2] - fVar163 * fVar175;
  fVar72 = pfVar9[3] - fVar167 * fVar176;
  fVar181 = (*pfVar33 - *pfVar4) + fVar157 * fVar169;
  fVar182 = (pfVar33[1] - pfVar4[1]) + fVar160 * fVar170;
  fVar183 = (pfVar33[2] - pfVar4[2]) + fVar163 * fVar171;
  fVar184 = (pfVar33[3] - pfVar4[3]) + fVar167 * fVar172;
  fVar217 = fVar217 - fVar218 * fVar173;
  fVar219 = fVar219 - fVar91 * fVar174;
  fVar220 = fVar220 - fVar165 * fVar175;
  fVar221 = fVar221 - fVar166 * fVar176;
  fVar189 = fVar189 + fVar218 * fVar169;
  fVar194 = fVar194 + fVar91 * fVar170;
  fVar199 = fVar199 + fVar165 * fVar171;
  fVar203 = fVar203 + fVar166 * fVar172;
  fVar218 = (fVar159 - fVar207) * fVar177;
  fVar91 = (fVar161 - fVar209) * fVar178;
  fVar165 = (fVar162 - fVar201) * fVar179;
  fVar166 = (fVar164 - fVar215) * fVar180;
  fVar222 = (float)puVar2[2];
  fVar177 = fVar177 * fVar222;
  fVar223 = (float)((ulong)puVar2[2] >> 0x20);
  fVar178 = fVar178 * fVar223;
  fVar224 = (float)puVar2[3];
  fVar179 = fVar179 * fVar224;
  fVar225 = (float)((ulong)puVar2[3] >> 0x20);
  fVar180 = fVar180 * fVar225;
  fVar157 = (float)puVar1[2];
  fVar160 = (float)((ulong)puVar1[2] >> 0x20);
  fVar163 = (float)puVar1[3];
  fVar167 = (float)((ulong)puVar1[3] >> 0x20);
  fVar230 = (float)*(undefined8 *)(pfVar9 + 4) - fVar157 * fVar177;
  fVar231 = (float)((ulong)*(undefined8 *)(pfVar9 + 4) >> 0x20) - fVar160 * fVar178;
  fVar232 = (float)*(undefined8 *)(pfVar9 + 6) - fVar163 * fVar179;
  fVar233 = (float)((ulong)*(undefined8 *)(pfVar9 + 6) >> 0x20) - fVar167 * fVar180;
  fVar185 = ((float)*(undefined8 *)(pfVar33 + 4) - pfVar4[4]) + fVar157 * fVar218;
  fVar186 = ((float)((ulong)*(undefined8 *)(pfVar33 + 4) >> 0x20) - pfVar4[5]) + fVar160 * fVar91;
  fVar187 = ((float)*(undefined8 *)(pfVar33 + 6) - pfVar4[6]) + fVar163 * fVar165;
  fVar188 = ((float)((ulong)*(undefined8 *)(pfVar33 + 6) >> 0x20) - pfVar4[7]) + fVar167 * fVar166;
  fVar192 = *pfVar8 - *pfVar41 * fVar173;
  fVar195 = pfVar8[1] - pfVar41[1] * fVar174;
  fVar200 = pfVar8[2] - pfVar41[2] * fVar175;
  fVar205 = pfVar8[3] - pfVar41[3] * fVar176;
  fVar157 = ((float)*puVar34 - *pfVar5) + *pfVar41 * fVar169;
  fVar160 = ((float)((ulong)*puVar34 >> 0x20) - pfVar5[1]) + pfVar41[1] * fVar170;
  fVar163 = ((float)puVar34[1] - pfVar5[2]) + pfVar41[2] * fVar171;
  fVar167 = ((float)((ulong)puVar34[1] >> 0x20) - pfVar5[3]) + pfVar41[3] * fVar172;
  fVar222 = fVar222 - fVar211 * fVar177;
  fVar223 = fVar223 - fVar212 * fVar178;
  fVar224 = fVar224 - fVar66 * fVar179;
  fVar225 = fVar225 - fVar92 * fVar180;
  fVar207 = fVar207 + fVar211 * fVar218;
  fVar209 = fVar209 + fVar212 * fVar91;
  fVar201 = fVar201 + fVar66 * fVar165;
  fVar215 = fVar215 + fVar92 * fVar166;
  fVar211 = (float)*(undefined8 *)(pfVar41 + 4);
  fVar212 = (float)((ulong)*(undefined8 *)(pfVar41 + 4) >> 0x20);
  fVar66 = (float)*(undefined8 *)(pfVar41 + 6);
  fVar92 = (float)((ulong)*(undefined8 *)(pfVar41 + 6) >> 0x20);
  fVar208 = (float)*(undefined8 *)(pfVar8 + 4) - fVar211 * fVar177;
  fVar210 = (float)((ulong)*(undefined8 *)(pfVar8 + 4) >> 0x20) - fVar212 * fVar178;
  fVar213 = (float)*(undefined8 *)(pfVar8 + 6) - fVar66 * fVar179;
  fVar216 = (float)((ulong)*(undefined8 *)(pfVar8 + 6) >> 0x20) - fVar92 * fVar180;
  fVar168 = ((float)puVar34[2] - (float)*(undefined8 *)(pfVar5 + 4)) + fVar211 * fVar218;
  fVar149 = ((float)((ulong)puVar34[2] >> 0x20) -
            (float)((ulong)*(undefined8 *)(pfVar5 + 4) >> 0x20)) + fVar212 * fVar91;
  fVar156 = ((float)puVar34[3] - (float)*(undefined8 *)(pfVar5 + 6)) + fVar66 * fVar165;
  fVar68 = ((float)((ulong)puVar34[3] >> 0x20) - (float)((ulong)*(undefined8 *)(pfVar5 + 6) >> 0x20)
           ) + fVar92 * fVar166;
  fVar211 = fVar101 * fVar101 + fVar217 * fVar217 + fVar192 * fVar192;
  fVar212 = fVar155 * fVar155 + fVar219 * fVar219 + fVar195 * fVar195;
  fVar66 = fVar58 * fVar58 + fVar220 * fVar220 + fVar200 * fVar200;
  fVar92 = fVar72 * fVar72 + fVar221 * fVar221 + fVar205 * fVar205;
  fVar192 = fVar181 * fVar101 + fVar189 * fVar217 + fVar157 * fVar192;
  fVar195 = fVar182 * fVar155 + fVar194 * fVar219 + fVar160 * fVar195;
  fVar200 = fVar183 * fVar58 + fVar199 * fVar220 + fVar163 * fVar200;
  fVar205 = fVar184 * fVar72 + fVar203 * fVar221 + fVar167 * fVar205;
  fVar101 = fVar230 * fVar230 + fVar222 * fVar222 + fVar208 * fVar208;
  fVar155 = fVar231 * fVar231 + fVar223 * fVar223 + fVar210 * fVar210;
  fVar58 = fVar232 * fVar232 + fVar224 * fVar224 + fVar213 * fVar213;
  fVar72 = fVar233 * fVar233 + fVar225 * fVar225 + fVar216 * fVar216;
  fVar208 = fVar185 * fVar230 + fVar207 * fVar222 + fVar168 * fVar208;
  fVar210 = fVar186 * fVar231 + fVar209 * fVar223 + fVar149 * fVar210;
  fVar213 = fVar187 * fVar232 + fVar201 * fVar224 + fVar156 * fVar213;
  fVar216 = fVar188 * fVar233 + fVar215 * fVar225 + fVar68 * fVar216;
  fVar211 = fVar211 + fVar211;
  fVar212 = fVar212 + fVar212;
  uVar109 = SUB41(fVar212,0);
  uVar110 = (undefined1)((uint)fVar212 >> 8);
  uVar111 = (undefined1)((uint)fVar212 >> 0x10);
  uVar112 = (undefined1)((uint)fVar212 >> 0x18);
  fVar66 = fVar66 + fVar66;
  uVar113 = SUB41(fVar66,0);
  uVar114 = (undefined1)((uint)fVar66 >> 8);
  uVar115 = (undefined1)((uint)fVar66 >> 0x10);
  uVar116 = (undefined1)((uint)fVar66 >> 0x18);
  fVar92 = fVar92 + fVar92;
  uVar117 = SUB41(fVar92,0);
  uVar118 = (undefined1)((uint)fVar92 >> 8);
  uVar119 = (undefined1)((uint)fVar92 >> 0x10);
  uVar120 = (undefined1)((uint)fVar92 >> 0x18);
  fVar192 = fVar192 + fVar192;
  fVar195 = fVar195 + fVar195;
  fVar200 = fVar200 + fVar200;
  fVar205 = fVar205 + fVar205;
  fVar150 = (fVar181 * fVar181 + fVar189 * fVar189 + fVar157 * fVar157) -
            (*pfVar37 * *pfVar37 + fVar84 * fVar84 + fVar150 * fVar150);
  fVar153 = (fVar182 * fVar182 + fVar194 * fVar194 + fVar160 * fVar160) -
            (pfVar37[1] * pfVar37[1] + fVar102 * fVar102 + fVar153 * fVar153);
  fVar154 = (fVar183 * fVar183 + fVar199 * fVar199 + fVar163 * fVar163) -
            (pfVar37[2] * pfVar37[2] + fVar103 * fVar103 + fVar154 * fVar154);
  fVar70 = (fVar184 * fVar184 + fVar203 * fVar203 + fVar167 * fVar167) -
           (pfVar37[3] * pfVar37[3] + fVar152 * fVar152 + fVar70 * fVar70);
  fVar101 = fVar101 + fVar101;
  fVar155 = fVar155 + fVar155;
  uVar125 = SUB41(fVar155,0);
  uVar127 = (undefined1)((uint)fVar155 >> 8);
  uVar129 = (undefined1)((uint)fVar155 >> 0x10);
  uVar131 = (undefined1)((uint)fVar155 >> 0x18);
  fVar58 = fVar58 + fVar58;
  uVar133 = SUB41(fVar58,0);
  uVar135 = (undefined1)((uint)fVar58 >> 8);
  uVar137 = (undefined1)((uint)fVar58 >> 0x10);
  uVar139 = (undefined1)((uint)fVar58 >> 0x18);
  fVar72 = fVar72 + fVar72;
  uVar141 = SUB41(fVar72,0);
  uVar143 = (undefined1)((uint)fVar72 >> 8);
  uVar145 = (undefined1)((uint)fVar72 >> 0x10);
  uVar147 = (undefined1)((uint)fVar72 >> 0x18);
  fVar208 = fVar208 + fVar208;
  fVar210 = fVar210 + fVar210;
  fVar213 = fVar213 + fVar213;
  fVar216 = fVar216 + fVar216;
  fVar157 = (fVar185 * fVar185 + fVar207 * fVar207 + fVar168 * fVar168) -
            (fVar226 * fVar226 + fVar159 * fVar159 +
            *(float *)(puVar30 + 2) * *(float *)(puVar30 + 2));
  fVar160 = (fVar186 * fVar186 + fVar209 * fVar209 + fVar149 * fVar149) -
            (fVar227 * fVar227 + fVar161 * fVar161 +
            *(float *)((long)puVar30 + 0x14) * *(float *)((long)puVar30 + 0x14));
  fVar163 = (fVar187 * fVar187 + fVar201 * fVar201 + fVar156 * fVar156) -
            (fVar228 * fVar228 + fVar162 * fVar162 +
            *(float *)(puVar30 + 3) * *(float *)(puVar30 + 3));
  fVar167 = (fVar188 * fVar188 + fVar215 * fVar215 + fVar68 * fVar68) -
            (fVar229 * fVar229 + fVar164 * fVar164 +
            *(float *)((long)puVar30 + 0x1c) * *(float *)((long)puVar30 + 0x1c));
  auVar62[4] = uVar109;
  auVar62._0_4_ = fVar211;
  auVar62[5] = uVar110;
  auVar62[6] = uVar111;
  auVar62[7] = uVar112;
  auVar62[8] = uVar113;
  auVar62[9] = uVar114;
  auVar62[10] = uVar115;
  auVar62[0xb] = uVar116;
  auVar62[0xc] = uVar117;
  auVar62[0xd] = uVar118;
  auVar62[0xe] = uVar119;
  auVar62[0xf] = uVar120;
  auVar206 = NEON_frecpe(auVar62,4);
  auVar17[4] = uVar125;
  auVar17._0_4_ = fVar101;
  auVar17[5] = uVar127;
  auVar17[6] = uVar129;
  auVar17[7] = uVar131;
  auVar17[8] = uVar133;
  auVar17[9] = uVar135;
  auVar17[10] = uVar137;
  auVar17[0xb] = uVar139;
  auVar17[0xc] = uVar141;
  auVar17[0xd] = uVar143;
  auVar17[0xe] = uVar145;
  auVar17[0xf] = uVar147;
  auVar214 = NEON_frecpe(auVar17,4);
  fVar168 = fVar192 * fVar192 - (fVar150 + fVar150) * fVar211;
  fVar149 = fVar195 * fVar195 - (fVar153 + fVar153) * fVar212;
  fVar156 = fVar200 * fVar200 - (fVar154 + fVar154) * fVar66;
  fVar68 = fVar205 * fVar205 - (fVar70 + fVar70) * fVar92;
  auVar97[4] = uVar109;
  auVar97._0_4_ = fVar211;
  auVar97[5] = uVar110;
  auVar97[6] = uVar111;
  auVar97[7] = uVar112;
  auVar97[8] = uVar113;
  auVar97[9] = uVar114;
  auVar97[10] = uVar115;
  auVar97[0xb] = uVar116;
  auVar97[0xc] = uVar117;
  auVar97[0xd] = uVar118;
  auVar97[0xe] = uVar119;
  auVar97[0xf] = uVar120;
  auVar62 = NEON_frecps(auVar206,auVar97,4);
  fVar84 = fVar208 * fVar208 - (fVar157 + fVar157) * fVar101;
  fVar102 = fVar210 * fVar210 - (fVar160 + fVar160) * fVar155;
  fVar103 = fVar213 * fVar213 - (fVar163 + fVar163) * fVar58;
  fVar152 = fVar216 * fVar216 - (fVar167 + fVar167) * fVar72;
  auVar18[4] = uVar125;
  auVar18._0_4_ = fVar101;
  auVar18[5] = uVar127;
  auVar18[6] = uVar129;
  auVar18[7] = uVar131;
  auVar18[8] = uVar133;
  auVar18[9] = uVar135;
  auVar18[10] = uVar137;
  auVar18[0xb] = uVar139;
  auVar18[0xc] = uVar141;
  auVar18[0xd] = uVar143;
  auVar18[0xe] = uVar145;
  auVar18[0xf] = uVar147;
  auVar97 = NEON_frecps(auVar214,auVar18,4);
  auVar151._0_4_ = auVar206._0_4_ * auVar62._0_4_;
  auVar151._4_4_ = auVar206._4_4_ * auVar62._4_4_;
  auVar151._8_4_ = auVar206._8_4_ * auVar62._8_4_;
  auVar151._12_4_ = auVar206._12_4_ * auVar62._12_4_;
  auVar158._0_4_ = auVar214._0_4_ * auVar97._0_4_;
  auVar158._4_4_ = auVar214._4_4_ * auVar97._4_4_;
  auVar158._8_4_ = auVar214._8_4_ * auVar97._8_4_;
  auVar158._12_4_ = auVar214._12_4_ * auVar97._12_4_;
  auVar206[4] = uVar109;
  auVar206._0_4_ = fVar211;
  auVar206[5] = uVar110;
  auVar206[6] = uVar111;
  auVar206[7] = uVar112;
  auVar206[8] = uVar113;
  auVar206[9] = uVar114;
  auVar206[10] = uVar115;
  auVar206[0xb] = uVar116;
  auVar206[0xc] = uVar117;
  auVar206[0xd] = uVar118;
  auVar206[0xe] = uVar119;
  auVar206[0xf] = uVar120;
  auVar62 = NEON_frecps(auVar151,auVar206,4);
  pfVar33 = (float *)param_1[0x14];
  fVar150 = auVar151._0_4_ * auVar62._0_4_;
  fVar153 = auVar151._4_4_ * auVar62._4_4_;
  fVar154 = auVar151._8_4_ * auVar62._8_4_;
  fVar70 = auVar151._12_4_ * auVar62._12_4_;
  auVar19[4] = uVar125;
  auVar19._0_4_ = fVar101;
  auVar19[5] = uVar127;
  auVar19[6] = uVar129;
  auVar19[7] = uVar131;
  auVar19[8] = uVar133;
  auVar19[9] = uVar135;
  auVar19[10] = uVar137;
  auVar19[0xb] = uVar139;
  auVar19[0xc] = uVar141;
  auVar19[0xd] = uVar143;
  auVar19[0xe] = uVar145;
  auVar19[0xf] = uVar147;
  auVar62 = NEON_frecps(auVar158,auVar19,4);
  fVar157 = auVar158._0_4_ * auVar62._0_4_;
  fVar160 = auVar158._4_4_ * auVar62._4_4_;
  fVar163 = auVar158._8_4_ * auVar62._8_4_;
  fVar167 = auVar158._12_4_ * auVar62._12_4_;
  fVar192 = fVar192 * fVar150;
  fVar195 = fVar195 * fVar153;
  fVar200 = fVar200 * fVar154;
  fVar205 = fVar205 * fVar70;
  fVar208 = fVar208 * fVar157;
  fVar210 = fVar210 * fVar160;
  fVar213 = fVar213 * fVar163;
  fVar216 = fVar216 * fVar167;
  fVar150 = fVar150 * SQRT(fVar168);
  fVar153 = fVar153 * SQRT(fVar149);
  fVar154 = fVar154 * SQRT(fVar156);
  fVar70 = fVar70 * SQRT(fVar68);
  fVar157 = SQRT(fVar84) * fVar157;
  fVar160 = SQRT(fVar102) * fVar160;
  fVar163 = SQRT(fVar103) * fVar163;
  fVar167 = SQRT(fVar152) * fVar167;
  pfVar33[4] = fVar200 - fVar154;
  pfVar33[5] = fVar205 - fVar70;
  *pfVar33 = fVar192 - fVar150;
  pfVar33[1] = fVar195 - fVar153;
  pfVar33[8] = fVar213 - fVar163;
  pfVar33[9] = fVar216 - fVar167;
  pfVar33[4] = fVar208 - fVar157;
  pfVar33[5] = fVar210 - fVar160;
  pfVar33 = (float *)param_1[0x15];
  pfVar33[4] = fVar200 + fVar154;
  pfVar33[5] = fVar205 + fVar70;
  *pfVar33 = fVar192 + fVar150;
  pfVar33[1] = fVar195 + fVar153;
  pfVar33[8] = fVar213 + fVar163;
  pfVar33[9] = fVar216 + fVar167;
  pfVar33[4] = fVar208 + fVar157;
  pfVar33[5] = fVar210 + fVar160;
  pfVar33 = (float *)param_1[0x14];
  iVar73 = -(uint)(fVar101 == 0.0);
  iVar85 = -(uint)(fVar155 == 0.0);
  iVar87 = -(uint)(fVar58 == 0.0);
  iVar89 = -(uint)(fVar72 == 0.0);
  iVar75 = -(uint)(fVar211 == 0.0);
  iVar86 = -(uint)(fVar212 == 0.0);
  iVar88 = -(uint)(fVar66 == 0.0);
  iVar90 = -(uint)(fVar92 == 0.0);
  fVar150 = *pfVar33;
  fVar153 = pfVar33[1];
  fVar154 = pfVar33[4];
  fVar70 = pfVar33[5];
  fVar157 = pfVar33[6];
  fVar211 = pfVar33[7];
  puVar34 = (undefined8 *)param_1[0x12];
  puVar34[1] = CONCAT44(fVar172 + pfVar33[3] * fVar176,fVar171 + pfVar33[2] * fVar175);
  *puVar34 = CONCAT44(fVar170 + fVar153 * fVar174,fVar169 + fVar150 * fVar173);
  *(float *)(puVar34 + 4) = fVar165 + fVar157 * fVar179;
  *(float *)((long)puVar34 + 0x24) =
       (float)(CONCAT17((char)((uint)fVar166 >> 0x18),
                        CONCAT16((char)((uint)fVar166 >> 0x10),
                                 CONCAT15((char)((uint)fVar166 >> 8),
                                          CONCAT14(SUB41(fVar166,0),fVar165)))) >> 0x20) +
       fVar211 * fVar180;
  *(float *)(puVar34 + 2) = fVar218 + fVar154 * fVar177;
  *(float *)((long)puVar34 + 0x14) =
       (float)(CONCAT17((char)((uint)fVar91 >> 0x18),
                        CONCAT16((char)((uint)fVar91 >> 0x10),
                                 CONCAT15((char)((uint)fVar91 >> 8),
                                          CONCAT14(SUB41(fVar91,0),fVar218)))) >> 0x20) +
       fVar70 * fVar178;
  puVar34 = (undefined8 *)param_1[0x15];
  auVar214[1] = ~(byte)((uint)iVar73 >> 8) | ~(byte)((uint)iVar75 >> 8);
  auVar214[0] = ~(byte)iVar73 | ~(byte)iVar75;
  auVar214[2] = ~(byte)((uint)iVar73 >> 0x10) | ~(byte)((uint)iVar75 >> 0x10);
  auVar214[3] = ~(byte)((uint)iVar73 >> 0x18) | ~(byte)((uint)iVar75 >> 0x18);
  auVar214[4] = ~(byte)iVar85 | ~(byte)iVar86;
  auVar214[5] = ~(byte)((uint)iVar85 >> 8) | ~(byte)((uint)iVar86 >> 8);
  auVar214[6] = ~(byte)((uint)iVar85 >> 0x10) | ~(byte)((uint)iVar86 >> 0x10);
  auVar214[7] = ~(byte)((uint)iVar85 >> 0x18) | ~(byte)((uint)iVar86 >> 0x18);
  auVar214[8] = ~(byte)iVar87 | ~(byte)iVar88;
  auVar214[9] = ~(byte)((uint)iVar87 >> 8) | ~(byte)((uint)iVar88 >> 8);
  auVar214[10] = ~(byte)((uint)iVar87 >> 0x10) | ~(byte)((uint)iVar88 >> 0x10);
  auVar214[0xb] = ~(byte)((uint)iVar87 >> 0x18) | ~(byte)((uint)iVar88 >> 0x18);
  auVar214[0xc] = ~(byte)iVar89 | ~(byte)iVar90;
  auVar214[0xd] = ~(byte)((uint)iVar89 >> 8) | ~(byte)((uint)iVar90 >> 8);
  auVar214[0xe] = ~(byte)((uint)iVar89 >> 0x10) | ~(byte)((uint)iVar90 >> 0x10);
  auVar214[0xf] = ~(byte)((uint)iVar89 >> 0x18) | ~(byte)((uint)iVar90 >> 0x18);
  iVar75 = NEON_sminv(auVar214,4);
  uVar16 = puVar34[1];
  uVar76 = *puVar34;
  uVar60 = puVar34[3];
  uVar94 = puVar34[2];
  pfVar33 = (float *)param_1[0x13];
  fVar91 = fVar91 + (float)((ulong)uVar94 >> 0x20) * fVar178;
  fVar166 = fVar166 + (float)((ulong)uVar60 >> 0x20) * fVar180;
  pfVar33[4] = fVar171 + (float)uVar16 * fVar175;
  pfVar33[5] = fVar172 + (float)((ulong)uVar16 >> 0x20) * fVar176;
  *pfVar33 = fVar169 + (float)uVar76 * fVar173;
  pfVar33[1] = fVar170 + (float)((ulong)uVar76 >> 0x20) * fVar174;
  *(ulong *)(pfVar33 + 6) =
       CONCAT17((char)((uint)fVar166 >> 0x18),
                CONCAT16((char)((uint)fVar166 >> 0x10),
                         CONCAT15((char)((uint)fVar166 >> 8),
                                  CONCAT14(SUB41(fVar166,0),fVar165 + (float)uVar60 * fVar179))));
  *(ulong *)(pfVar33 + 4) =
       CONCAT17((char)((uint)fVar91 >> 0x18),
                CONCAT16((char)((uint)fVar91 >> 0x10),
                         CONCAT15((char)((uint)fVar91 >> 8),
                                  CONCAT14(SUB41(fVar91,0),fVar218 + (float)uVar94 * fVar177))));
  puVar34 = (undefined8 *)param_1[4];
  bVar71 = 0;
  bVar81 = 0;
  bVar82 = 0;
  bVar83 = 0;
  if (iVar75 < 0) {
    bVar71 = 0xff;
    bVar81 = 0xff;
    bVar82 = 0xff;
    bVar83 = 0xff;
  }
  iVar190 = -(uint)(0.0 <= fVar168);
  iVar191 = -(uint)(0.0 <= fVar149);
  iVar193 = -(uint)(0.0 <= fVar156);
  iVar196 = -(uint)(0.0 <= fVar68);
  iVar197 = -(uint)(0.0 <= fVar84);
  iVar198 = -(uint)(0.0 <= fVar102);
  iVar202 = -(uint)(0.0 <= fVar103);
  iVar204 = -(uint)(0.0 <= fVar152);
  pfVar33 = (float *)param_1[0x14];
  puVar39 = (undefined8 *)param_1[0x12];
  iVar73 = -(uint)(*(float *)(puVar34 + 2) == 0.0);
  iVar85 = -(uint)(*(float *)((long)puVar34 + 0x14) == 0.0);
  iVar87 = -(uint)(*(float *)(puVar34 + 3) == 0.0);
  iVar89 = -(uint)(*(float *)((long)puVar34 + 0x1c) == 0.0);
  iVar75 = -(uint)((float)*puVar34 == 0.0);
  iVar86 = -(uint)((float)((ulong)*puVar34 >> 0x20) == 0.0);
  iVar88 = -(uint)((float)puVar34[1] == 0.0);
  iVar90 = -(uint)((float)((ulong)puVar34[1] >> 0x20) == 0.0);
  auVar11[1] = ~(byte)((uint)iVar73 >> 8) | ~(byte)((uint)iVar75 >> 8);
  auVar11[0] = ~(byte)iVar73 | ~(byte)iVar75;
  auVar11[2] = ~(byte)((uint)iVar73 >> 0x10) | ~(byte)((uint)iVar75 >> 0x10);
  auVar11[3] = ~(byte)((uint)iVar73 >> 0x18) | ~(byte)((uint)iVar75 >> 0x18);
  auVar11[4] = ~(byte)iVar85 | ~(byte)iVar86;
  auVar11[5] = ~(byte)((uint)iVar85 >> 8) | ~(byte)((uint)iVar86 >> 8);
  auVar11[6] = ~(byte)((uint)iVar85 >> 0x10) | ~(byte)((uint)iVar86 >> 0x10);
  auVar11[7] = ~(byte)((uint)iVar85 >> 0x18) | ~(byte)((uint)iVar86 >> 0x18);
  auVar11[8] = ~(byte)iVar87 | ~(byte)iVar88;
  auVar11[9] = ~(byte)((uint)iVar87 >> 8) | ~(byte)((uint)iVar88 >> 8);
  auVar11[10] = ~(byte)((uint)iVar87 >> 0x10) | ~(byte)((uint)iVar88 >> 0x10);
  auVar11[0xb] = ~(byte)((uint)iVar87 >> 0x18) | ~(byte)((uint)iVar88 >> 0x18);
  auVar11[0xc] = ~(byte)iVar89 | ~(byte)iVar90;
  auVar11[0xd] = ~(byte)((uint)iVar89 >> 8) | ~(byte)((uint)iVar90 >> 8);
  auVar11[0xe] = ~(byte)((uint)iVar89 >> 0x10) | ~(byte)((uint)iVar90 >> 0x10);
  auVar11[0xf] = ~(byte)((uint)iVar89 >> 0x18) | ~(byte)((uint)iVar90 >> 0x18);
  iVar75 = NEON_sminv(auVar11,4);
  iVar85 = -(uint)(0.0 < *pfVar33);
  iVar87 = -(uint)(0.0 < pfVar33[1]);
  iVar89 = -(uint)(0.0 < pfVar33[2]);
  iVar104 = -(uint)(0.0 < pfVar33[3]);
  iVar86 = -(uint)(0.0 < (float)*puVar39);
  iVar88 = -(uint)(0.0 < (float)((ulong)*puVar39 >> 0x20));
  iVar90 = -(uint)(0.0 < (float)puVar39[1]);
  iVar73 = -(uint)(0.0 < (float)((ulong)puVar39[1] >> 0x20));
  uVar93 = CONCAT13((byte)((uint)iVar86 >> 0x18) & (byte)((uint)iVar85 >> 0x18),
                    CONCAT12((byte)((uint)iVar86 >> 0x10) & (byte)((uint)iVar85 >> 0x10),
                             CONCAT11((byte)((uint)iVar86 >> 8) & (byte)((uint)iVar85 >> 8),
                                      (byte)iVar86 & (byte)iVar85)));
  auVar95._0_8_ =
       CONCAT17((byte)((uint)iVar88 >> 0x18) & (byte)((uint)iVar87 >> 0x18),
                CONCAT16((byte)((uint)iVar88 >> 0x10) & (byte)((uint)iVar87 >> 0x10),
                         CONCAT15((byte)((uint)iVar88 >> 8) & (byte)((uint)iVar87 >> 8),
                                  CONCAT14((byte)iVar88 & (byte)iVar87,uVar93))));
  auVar95[8] = (byte)iVar90 & (byte)iVar89;
  auVar95[9] = (byte)((uint)iVar90 >> 8) & (byte)((uint)iVar89 >> 8);
  auVar95[10] = (byte)((uint)iVar90 >> 0x10) & (byte)((uint)iVar89 >> 0x10);
  auVar95[0xb] = (byte)((uint)iVar90 >> 0x18) & (byte)((uint)iVar89 >> 0x18);
  auVar99[0xc] = (byte)iVar73 & (byte)iVar104;
  auVar99._0_12_ = auVar95;
  auVar99[0xd] = (byte)((uint)iVar73 >> 8) & (byte)((uint)iVar104 >> 8);
  auVar99[0xe] = (byte)((uint)iVar73 >> 0x10) & (byte)((uint)iVar104 >> 0x10);
  auVar99[0xf] = (byte)((uint)iVar73 >> 0x18) & (byte)((uint)iVar104 >> 0x18);
  iVar85 = -(uint)(0.0 < (float)*(undefined8 *)(pfVar33 + 4));
  iVar87 = -(uint)(0.0 < (float)((ulong)*(undefined8 *)(pfVar33 + 4) >> 0x20));
  iVar89 = -(uint)(0.0 < (float)*(undefined8 *)(pfVar33 + 6));
  iVar104 = -(uint)(0.0 < (float)((ulong)*(undefined8 *)(pfVar33 + 6) >> 0x20));
  iVar86 = -(uint)(0.0 < (float)puVar39[2]);
  iVar88 = -(uint)(0.0 < (float)((ulong)puVar39[2] >> 0x20));
  iVar90 = -(uint)(0.0 < (float)puVar39[3]);
  iVar73 = -(uint)(0.0 < (float)((ulong)puVar39[3] >> 0x20));
  uVar74 = CONCAT13((byte)((uint)iVar86 >> 0x18) & (byte)((uint)iVar85 >> 0x18),
                    CONCAT12((byte)((uint)iVar86 >> 0x10) & (byte)((uint)iVar85 >> 0x10),
                             CONCAT11((byte)((uint)iVar86 >> 8) & (byte)((uint)iVar85 >> 8),
                                      (byte)iVar86 & (byte)iVar85)));
  auVar77._0_8_ =
       CONCAT17((byte)((uint)iVar88 >> 0x18) & (byte)((uint)iVar87 >> 0x18),
                CONCAT16((byte)((uint)iVar88 >> 0x10) & (byte)((uint)iVar87 >> 0x10),
                         CONCAT15((byte)((uint)iVar88 >> 8) & (byte)((uint)iVar87 >> 8),
                                  CONCAT14((byte)iVar88 & (byte)iVar87,uVar74))));
  auVar77[8] = (byte)iVar90 & (byte)iVar89;
  auVar77[9] = (byte)((uint)iVar90 >> 8) & (byte)((uint)iVar89 >> 8);
  auVar77[10] = (byte)((uint)iVar90 >> 0x10) & (byte)((uint)iVar89 >> 0x10);
  auVar77[0xb] = (byte)((uint)iVar90 >> 0x18) & (byte)((uint)iVar89 >> 0x18);
  auVar79[0xc] = (byte)iVar73 & (byte)iVar104;
  auVar79._0_12_ = auVar77;
  auVar79[0xd] = (byte)((uint)iVar73 >> 8) & (byte)((uint)iVar104 >> 8);
  auVar79[0xe] = (byte)((uint)iVar73 >> 0x10) & (byte)((uint)iVar104 >> 0x10);
  auVar79[0xf] = (byte)((uint)iVar73 >> 0x18) & (byte)((uint)iVar104 >> 0x18);
  bVar105 = 0;
  bVar106 = 0;
  bVar107 = 0;
  bVar108 = 0;
  if (iVar75 < 0) {
    bVar105 = 0xff;
    bVar106 = 0xff;
    bVar107 = 0xff;
    bVar108 = 0xff;
  }
  bVar121 = bVar105 & bVar71 & (byte)iVar190;
  bVar122 = bVar106 & bVar81 & (byte)((uint)iVar190 >> 8);
  bVar123 = bVar107 & bVar82 & (byte)((uint)iVar190 >> 0x10);
  bVar124 = bVar108 & bVar83 & (byte)((uint)iVar190 >> 0x18);
  bVar126 = bVar105 & bVar71 & (byte)iVar191;
  bVar128 = bVar106 & bVar81 & (byte)((uint)iVar191 >> 8);
  bVar130 = bVar107 & bVar82 & (byte)((uint)iVar191 >> 0x10);
  bVar132 = bVar108 & bVar83 & (byte)((uint)iVar191 >> 0x18);
  bVar134 = bVar105 & bVar71 & (byte)iVar193;
  bVar136 = bVar106 & bVar81 & (byte)((uint)iVar193 >> 8);
  bVar138 = bVar107 & bVar82 & (byte)((uint)iVar193 >> 0x10);
  bVar140 = bVar108 & bVar83 & (byte)((uint)iVar193 >> 0x18);
  bVar142 = bVar105 & bVar71 & (byte)iVar196;
  bVar144 = bVar106 & bVar81 & (byte)((uint)iVar196 >> 8);
  bVar146 = bVar107 & bVar82 & (byte)((uint)iVar196 >> 0x10);
  bVar148 = bVar108 & bVar83 & (byte)((uint)iVar196 >> 0x18);
  uVar59 = CONCAT13(bVar108 & bVar83 & (byte)((uint)iVar197 >> 0x18),
                    CONCAT12(bVar107 & bVar82 & (byte)((uint)iVar197 >> 0x10),
                             CONCAT11(bVar106 & bVar81 & (byte)((uint)iVar197 >> 8),
                                      bVar105 & bVar71 & (byte)iVar197)));
  auVar61._0_8_ =
       CONCAT17(bVar108 & bVar83 & (byte)((uint)iVar198 >> 0x18),
                CONCAT16(bVar107 & bVar82 & (byte)((uint)iVar198 >> 0x10),
                         CONCAT15(bVar106 & bVar81 & (byte)((uint)iVar198 >> 8),
                                  CONCAT14(bVar105 & bVar71 & (byte)iVar198,uVar59))));
  auVar61[8] = bVar105 & bVar71 & (byte)iVar202;
  auVar61[9] = bVar106 & bVar81 & (byte)((uint)iVar202 >> 8);
  auVar61[10] = bVar107 & bVar82 & (byte)((uint)iVar202 >> 0x10);
  auVar61[0xb] = bVar108 & bVar83 & (byte)((uint)iVar202 >> 0x18);
  auVar64[0xc] = bVar105 & bVar71 & (byte)iVar204;
  auVar64._0_12_ = auVar61;
  auVar64[0xd] = bVar106 & bVar81 & (byte)((uint)iVar204 >> 8);
  auVar64[0xe] = bVar107 & bVar82 & (byte)((uint)iVar204 >> 0x10);
  auVar64[0xf] = bVar108 & bVar83 & (byte)((uint)iVar204 >> 0x18);
  uVar67 = (uint)((ulong)auVar61._0_8_ >> 0x20);
  *(ulong *)param_1[0x16] =
       CONCAT17(-((auVar64._12_4_ & auVar79._12_4_) != 0),
                CONCAT16(-((auVar61._8_4_ & auVar77._8_4_) != 0),
                         CONCAT15(-((uVar67 & (uint)((ulong)auVar77._0_8_ >> 0x20)) != 0),
                                  CONCAT14(-((uVar59 & uVar74) != 0),
                                           CONCAT13(-((CONCAT13(bVar148,CONCAT12(bVar146,CONCAT11(
                                                  bVar144,bVar142))) & auVar99._12_4_) != 0),
                                                  CONCAT12(-((CONCAT13(bVar140,CONCAT12(bVar138,
                                                  CONCAT11(bVar136,bVar134))) & auVar95._8_4_) != 0)
                                                  ,CONCAT11(-((CONCAT13(bVar132,CONCAT12(bVar130,
                                                  CONCAT11(bVar128,bVar126))) &
                                                  (uint)((ulong)auVar95._0_8_ >> 0x20)) != 0),
                                                  -((CONCAT13(bVar124,CONCAT12(bVar123,CONCAT11(
                                                  bVar122,bVar121))) & uVar93) != 0)))))))) &
       0x101010101010101;
  pfVar33 = (float *)param_1[0x15];
  pfVar37 = (float *)param_1[0x13];
  iVar75 = -(uint)(0.0 < *pfVar33);
  iVar86 = -(uint)(0.0 < pfVar33[1]);
  iVar88 = -(uint)(0.0 < pfVar33[2]);
  iVar90 = -(uint)(0.0 < pfVar33[3]);
  iVar73 = -(uint)(0.0 < *pfVar37);
  iVar85 = -(uint)(0.0 < pfVar37[1]);
  iVar87 = -(uint)(0.0 < pfVar37[2]);
  iVar89 = -(uint)(0.0 < pfVar37[3]);
  uVar74 = CONCAT13((byte)((uint)iVar73 >> 0x18) & (byte)((uint)iVar75 >> 0x18),
                    CONCAT12((byte)((uint)iVar73 >> 0x10) & (byte)((uint)iVar75 >> 0x10),
                             CONCAT11((byte)((uint)iVar73 >> 8) & (byte)((uint)iVar75 >> 8),
                                      (byte)iVar73 & (byte)iVar75)));
  auVar78._0_8_ =
       CONCAT17((byte)((uint)iVar85 >> 0x18) & (byte)((uint)iVar86 >> 0x18),
                CONCAT16((byte)((uint)iVar85 >> 0x10) & (byte)((uint)iVar86 >> 0x10),
                         CONCAT15((byte)((uint)iVar85 >> 8) & (byte)((uint)iVar86 >> 8),
                                  CONCAT14((byte)iVar85 & (byte)iVar86,uVar74))));
  auVar78[8] = (byte)iVar87 & (byte)iVar88;
  auVar78[9] = (byte)((uint)iVar87 >> 8) & (byte)((uint)iVar88 >> 8);
  auVar78[10] = (byte)((uint)iVar87 >> 0x10) & (byte)((uint)iVar88 >> 0x10);
  auVar78[0xb] = (byte)((uint)iVar87 >> 0x18) & (byte)((uint)iVar88 >> 0x18);
  auVar80[0xc] = (byte)iVar89 & (byte)iVar90;
  auVar80._0_12_ = auVar78;
  auVar80[0xd] = (byte)((uint)iVar89 >> 8) & (byte)((uint)iVar90 >> 8);
  auVar80[0xe] = (byte)((uint)iVar89 >> 0x10) & (byte)((uint)iVar90 >> 0x10);
  auVar80[0xf] = (byte)((uint)iVar89 >> 0x18) & (byte)((uint)iVar90 >> 0x18);
  iVar73 = -(uint)(0.0 < (float)*(undefined8 *)(pfVar33 + 4));
  iVar85 = -(uint)(0.0 < (float)((ulong)*(undefined8 *)(pfVar33 + 4) >> 0x20));
  iVar87 = -(uint)(0.0 < (float)*(undefined8 *)(pfVar33 + 6));
  iVar89 = -(uint)(0.0 < (float)((ulong)*(undefined8 *)(pfVar33 + 6) >> 0x20));
  iVar75 = -(uint)(0.0 < pfVar37[4]);
  iVar86 = -(uint)(0.0 < pfVar37[5]);
  iVar88 = -(uint)(0.0 < pfVar37[6]);
  iVar90 = -(uint)(0.0 < pfVar37[7]);
  uVar93 = CONCAT13((byte)((uint)iVar75 >> 0x18) & (byte)((uint)iVar73 >> 0x18),
                    CONCAT12((byte)((uint)iVar75 >> 0x10) & (byte)((uint)iVar73 >> 0x10),
                             CONCAT11((byte)((uint)iVar75 >> 8) & (byte)((uint)iVar73 >> 8),
                                      (byte)iVar75 & (byte)iVar73)));
  auVar96._0_8_ =
       CONCAT17((byte)((uint)iVar86 >> 0x18) & (byte)((uint)iVar85 >> 0x18),
                CONCAT16((byte)((uint)iVar86 >> 0x10) & (byte)((uint)iVar85 >> 0x10),
                         CONCAT15((byte)((uint)iVar86 >> 8) & (byte)((uint)iVar85 >> 8),
                                  CONCAT14((byte)iVar86 & (byte)iVar85,uVar93))));
  auVar96[8] = (byte)iVar88 & (byte)iVar87;
  auVar96[9] = (byte)((uint)iVar88 >> 8) & (byte)((uint)iVar87 >> 8);
  auVar96[10] = (byte)((uint)iVar88 >> 0x10) & (byte)((uint)iVar87 >> 0x10);
  auVar96[0xb] = (byte)((uint)iVar88 >> 0x18) & (byte)((uint)iVar87 >> 0x18);
  auVar100[0xc] = (byte)iVar90 & (byte)iVar89;
  auVar100._0_12_ = auVar96;
  auVar100[0xd] = (byte)((uint)iVar90 >> 8) & (byte)((uint)iVar89 >> 8);
  auVar100[0xe] = (byte)((uint)iVar90 >> 0x10) & (byte)((uint)iVar89 >> 0x10);
  auVar100[0xf] = (byte)((uint)iVar90 >> 0x18) & (byte)((uint)iVar89 >> 0x18);
  *(ulong *)param_1[0x17] =
       CONCAT17(-((auVar64._12_4_ & auVar100._12_4_) != 0),
                CONCAT16(-((auVar61._8_4_ & auVar96._8_4_) != 0),
                         CONCAT15(-((uVar67 & (uint)((ulong)auVar96._0_8_ >> 0x20)) != 0),
                                  CONCAT14(-((uVar59 & uVar93) != 0),
                                           CONCAT13(-((CONCAT13(bVar148,CONCAT12(bVar146,CONCAT11(
                                                  bVar144,bVar142))) & auVar80._12_4_) != 0),
                                                  CONCAT12(-((CONCAT13(bVar140,CONCAT12(bVar138,
                                                  CONCAT11(bVar136,bVar134))) & auVar78._8_4_) != 0)
                                                  ,CONCAT11(-((CONCAT13(bVar132,CONCAT12(bVar130,
                                                  CONCAT11(bVar128,bVar126))) &
                                                  (uint)((ulong)auVar78._0_8_ >> 0x20)) != 0),
                                                  -((CONCAT13(bVar124,CONCAT12(bVar123,CONCAT11(
                                                  bVar122,bVar121))) & uVar74) != 0)))))))) &
       0x101010101010101;
  return;
}


// ==== 0176ee14  FUN_0176ee14  size=704

void FUN_0176ee14(long *param_1,undefined8 *param_2,int param_3,long *param_4,long *param_5)

{
  undefined8 *puVar1;
  float *pfVar2;
  float *pfVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  float *pfVar6;
  float *pfVar7;
  undefined8 *puVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined1 auVar16 [16];
  float fVar17;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar18 [16];
  float fVar22;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar23 [16];
  undefined4 uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar46;
  undefined8 uVar45;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  undefined8 uVar57;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar72;
  float fVar73;
  undefined8 uVar71;
  float fVar74;
  float fVar75;
  float fVar76;
  undefined8 uVar77;
  float fVar78;
  
  pfVar9 = (float *)param_1[3];
  pfVar3 = (float *)param_1[4];
  puVar13 = (undefined8 *)param_1[5];
  puVar15 = (undefined8 *)param_1[2];
  puVar8 = (undefined8 *)param_1[9];
  puVar4 = (undefined8 *)param_1[10];
  puVar14 = (undefined8 *)param_1[8];
  puVar1 = (undefined8 *)param_1[0xb];
  puVar5 = (undefined8 *)param_1[0xc];
  pfVar10 = (float *)param_1[(long)param_3 + 0x12];
  pfVar7 = (float *)param_1[(long)param_3 + 0x14];
  pfVar12 = (float *)param_1[6];
  fVar44 = *pfVar10;
  fVar46 = pfVar10[1];
  fVar47 = pfVar10[2];
  fVar48 = pfVar10[3];
  fVar32 = (float)*puVar8 + *pfVar9 * fVar44;
  fVar33 = (float)((ulong)*puVar8 >> 0x20) + pfVar9[1] * fVar46;
  fVar34 = (float)puVar8[1] + pfVar9[2] * fVar47;
  fVar35 = (float)((ulong)puVar8[1] >> 0x20) + pfVar9[3] * fVar48;
  pfVar2 = (float *)param_1[0xe];
  pfVar6 = (float *)param_1[0xf];
  fVar24 = (float)*(undefined8 *)(pfVar10 + 4);
  fVar25 = (float)((ulong)*(undefined8 *)(pfVar10 + 4) >> 0x20);
  fVar26 = (float)*(undefined8 *)(pfVar10 + 6);
  fVar62 = (float)((ulong)*(undefined8 *)(pfVar10 + 6) >> 0x20);
  fVar36 = (float)puVar8[2] + pfVar9[4] * fVar24;
  fVar37 = (float)((ulong)puVar8[2] >> 0x20) + pfVar9[5] * fVar25;
  fVar38 = (float)puVar8[3] + pfVar9[6] * fVar26;
  fVar39 = (float)((ulong)puVar8[3] >> 0x20) + pfVar9[7] * fVar62;
  pfVar11 = (float *)param_1[0x11];
  fVar53 = (float)puVar1[2] + (float)puVar13[2] * fVar24;
  fVar54 = (float)((ulong)puVar1[2] >> 0x20) + (float)((ulong)puVar13[2] >> 0x20) * fVar25;
  fVar55 = (float)puVar1[3] + (float)puVar13[3] * fVar26;
  fVar56 = (float)((ulong)puVar1[3] >> 0x20) + (float)((ulong)puVar13[3] >> 0x20) * fVar62;
  fVar49 = (float)*puVar1 + (float)*puVar13 * fVar44;
  fVar50 = (float)((ulong)*puVar1 >> 0x20) + (float)((ulong)*puVar13 >> 0x20) * fVar46;
  fVar51 = (float)puVar1[1] + (float)puVar13[1] * fVar47;
  fVar52 = (float)((ulong)puVar1[1] >> 0x20) + (float)((ulong)puVar13[1] >> 0x20) * fVar48;
  pfVar9 = (float *)*param_1;
  pfVar10 = (float *)param_1[1];
  fVar22 = (float)*(undefined8 *)(pfVar7 + 4);
  fVar70 = (float)((ulong)*(undefined8 *)(pfVar7 + 4) >> 0x20);
  fVar73 = (float)*(undefined8 *)(pfVar7 + 6);
  fVar75 = (float)((ulong)*(undefined8 *)(pfVar7 + 6) >> 0x20);
  fVar61 = fVar32 - ((float)*puVar5 + *pfVar12 * *pfVar7);
  fVar63 = fVar33 - ((float)((ulong)*puVar5 >> 0x20) + pfVar12[1] * pfVar7[1]);
  fVar65 = fVar34 - ((float)puVar5[1] + pfVar12[2] * pfVar7[2]);
  fVar67 = fVar35 - ((float)((ulong)puVar5[1] >> 0x20) + pfVar12[3] * pfVar7[3]);
  fVar17 = fVar49 - (*pfVar2 + (float)*puVar14 * *pfVar7);
  fVar19 = fVar50 - (pfVar2[1] + (float)((ulong)*puVar14 >> 0x20) * pfVar7[1]);
  fVar20 = fVar51 - (pfVar2[2] + (float)puVar14[1] * pfVar7[2]);
  fVar21 = fVar52 - (pfVar2[3] + (float)((ulong)puVar14[1] >> 0x20) * pfVar7[3]);
  fVar69 = fVar36 - ((float)puVar5[2] + (float)*(undefined8 *)(pfVar12 + 4) * fVar22);
  fVar72 = fVar37 - ((float)((ulong)puVar5[2] >> 0x20) +
                    (float)((ulong)*(undefined8 *)(pfVar12 + 4) >> 0x20) * fVar70);
  fVar74 = fVar38 - ((float)puVar5[3] + (float)*(undefined8 *)(pfVar12 + 6) * fVar73);
  fVar76 = fVar39 - ((float)((ulong)puVar5[3] >> 0x20) +
                    (float)((ulong)*(undefined8 *)(pfVar12 + 6) >> 0x20) * fVar75);
  fVar40 = ((float)*puVar4 + *pfVar3 * fVar44) - *pfVar10;
  fVar41 = ((float)((ulong)*puVar4 >> 0x20) + pfVar3[1] * fVar46) - pfVar10[1];
  fVar42 = ((float)puVar4[1] + pfVar3[2] * fVar47) - pfVar10[2];
  fVar43 = ((float)((ulong)puVar4[1] >> 0x20) + pfVar3[3] * fVar48) - pfVar10[3];
  fVar28 = ((float)puVar4[2] + pfVar3[4] * fVar24) - (float)*(undefined8 *)(pfVar10 + 4);
  fVar29 = ((float)((ulong)puVar4[2] >> 0x20) + pfVar3[5] * fVar25) -
           (float)((ulong)*(undefined8 *)(pfVar10 + 4) >> 0x20);
  fVar30 = ((float)puVar4[3] + pfVar3[6] * fVar26) - (float)*(undefined8 *)(pfVar10 + 6);
  fVar31 = ((float)((ulong)puVar4[3] >> 0x20) + pfVar3[7] * fVar62) -
           (float)((ulong)*(undefined8 *)(pfVar10 + 6) >> 0x20);
  fVar22 = fVar53 - (pfVar2[4] + *(float *)(puVar14 + 2) * fVar22);
  fVar24 = fVar54 - (pfVar2[5] + *(float *)((long)puVar14 + 0x14) * fVar70);
  fVar25 = fVar55 - (pfVar2[6] + *(float *)(puVar14 + 3) * fVar73);
  fVar26 = fVar56 - (pfVar2[7] + *(float *)((long)puVar14 + 0x1c) * fVar75);
  fVar44 = fVar61 * *pfVar11 - fVar17 * *pfVar6;
  fVar46 = fVar63 * pfVar11[1] - fVar19 * pfVar6[1];
  fVar47 = fVar65 * pfVar11[2] - fVar20 * pfVar6[2];
  fVar48 = fVar67 * pfVar11[3] - fVar21 * pfVar6[3];
  fVar70 = (float)*(undefined8 *)(pfVar11 + 4);
  fVar73 = (float)((ulong)*(undefined8 *)(pfVar11 + 4) >> 0x20);
  fVar75 = (float)*(undefined8 *)(pfVar11 + 6);
  fVar78 = (float)((ulong)*(undefined8 *)(pfVar11 + 6) >> 0x20);
  fVar62 = fVar61 * *pfVar6 + fVar17 * *pfVar11;
  fVar64 = fVar63 * pfVar6[1] + fVar19 * pfVar11[1];
  fVar66 = fVar65 * pfVar6[2] + fVar20 * pfVar11[2];
  fVar68 = fVar67 * pfVar6[3] + fVar21 * pfVar11[3];
  fVar17 = fVar69 * fVar70 - fVar22 * pfVar6[4];
  fVar19 = fVar72 * fVar73 - fVar24 * pfVar6[5];
  fVar20 = fVar74 * fVar75 - fVar25 * pfVar6[6];
  fVar21 = fVar76 * fVar78 - fVar26 * pfVar6[7];
  auVar16._0_4_ = fVar44 * fVar44 + fVar62 * fVar62;
  auVar16._4_4_ = fVar46 * fVar46 + fVar64 * fVar64;
  auVar16._8_4_ = fVar47 * fVar47 + fVar66 * fVar66;
  auVar16._12_4_ = fVar48 * fVar48 + fVar68 * fVar68;
  fVar70 = fVar69 * pfVar6[4] + fVar22 * fVar70;
  fVar73 = fVar72 * pfVar6[5] + fVar24 * fVar73;
  fVar75 = fVar74 * pfVar6[6] + fVar25 * fVar75;
  fVar61 = fVar76 * pfVar6[7] + fVar26 * fVar78;
  auVar23 = NEON_frsqrte(auVar16,4);
  auVar18._0_4_ = fVar17 * fVar17 + fVar70 * fVar70;
  auVar18._4_4_ = fVar19 * fVar19 + fVar73 * fVar73;
  auVar18._8_4_ = fVar20 * fVar20 + fVar75 * fVar75;
  auVar18._12_4_ = fVar21 * fVar21 + fVar61 * fVar61;
  fVar22 = auVar23._0_4_;
  auVar58._0_4_ = fVar22 * fVar22;
  fVar24 = auVar23._4_4_;
  auVar58._4_4_ = fVar24 * fVar24;
  fVar25 = auVar23._8_4_;
  auVar58._8_4_ = fVar25 * fVar25;
  fVar26 = auVar23._12_4_;
  auVar58._12_4_ = fVar26 * fVar26;
  auVar23 = NEON_frsqrte(auVar18,4);
  auVar58 = NEON_frsqrts(auVar58,auVar16,4);
  fVar22 = fVar22 * auVar58._0_4_;
  fVar24 = fVar24 * auVar58._4_4_;
  fVar25 = fVar25 * auVar58._8_4_;
  fVar26 = fVar26 * auVar58._12_4_;
  fVar63 = auVar23._0_4_;
  auVar59._0_4_ = fVar63 * fVar63;
  fVar65 = auVar23._4_4_;
  auVar59._4_4_ = fVar65 * fVar65;
  fVar67 = auVar23._8_4_;
  auVar59._8_4_ = fVar67 * fVar67;
  fVar69 = auVar23._12_4_;
  auVar59._12_4_ = fVar69 * fVar69;
  auVar23 = NEON_frsqrts(auVar59,auVar18,4);
  fVar63 = fVar63 * auVar23._0_4_;
  fVar65 = fVar65 * auVar23._4_4_;
  fVar67 = fVar67 * auVar23._8_4_;
  fVar69 = fVar69 * auVar23._12_4_;
  auVar23._0_4_ = fVar22 * fVar22;
  auVar23._4_4_ = fVar24 * fVar24;
  auVar23._8_4_ = fVar25 * fVar25;
  auVar23._12_4_ = fVar26 * fVar26;
  auVar16 = NEON_frsqrts(auVar23,auVar16,4);
  auVar60._0_4_ = fVar63 * fVar63;
  auVar60._4_4_ = fVar65 * fVar65;
  auVar60._8_4_ = fVar67 * fVar67;
  auVar60._12_4_ = fVar69 * fVar69;
  auVar18 = NEON_frsqrts(auVar60,auVar18,4);
  fVar22 = fVar22 * auVar16._0_4_;
  fVar24 = fVar24 * auVar16._4_4_;
  fVar25 = fVar25 * auVar16._8_4_;
  fVar26 = fVar26 * auVar16._12_4_;
  fVar63 = fVar63 * auVar18._0_4_;
  fVar65 = fVar65 * auVar18._4_4_;
  fVar67 = fVar67 * auVar18._8_4_;
  fVar69 = fVar69 * auVar18._12_4_;
  fVar44 = fVar44 * fVar22;
  fVar46 = fVar46 * fVar24;
  fVar47 = fVar47 * fVar25;
  fVar48 = fVar48 * fVar26;
  fVar62 = fVar62 * fVar22;
  fVar64 = fVar64 * fVar24;
  fVar66 = fVar66 * fVar25;
  fVar68 = fVar68 * fVar26;
  fVar17 = fVar17 * fVar63;
  fVar19 = fVar19 * fVar65;
  fVar20 = fVar20 * fVar67;
  fVar21 = fVar21 * fVar69;
  fVar70 = fVar70 * fVar63;
  fVar73 = fVar73 * fVar65;
  fVar75 = fVar75 * fVar67;
  fVar61 = fVar61 * fVar69;
  fVar22 = (float)*puVar15;
  fVar24 = (float)((ulong)*puVar15 >> 0x20);
  fVar25 = (float)puVar15[1];
  fVar26 = (float)((ulong)puVar15[1] >> 0x20);
  fVar63 = (float)puVar15[2];
  fVar65 = (float)((ulong)puVar15[2] >> 0x20);
  fVar67 = (float)puVar15[3];
  fVar69 = (float)((ulong)puVar15[3] >> 0x20);
  fVar72 = (float)*(undefined8 *)(pfVar9 + 4);
  fVar74 = (float)((ulong)*(undefined8 *)(pfVar9 + 4) >> 0x20);
  fVar76 = (float)*(undefined8 *)(pfVar9 + 6);
  fVar78 = (float)((ulong)*(undefined8 *)(pfVar9 + 6) >> 0x20);
  fVar32 = fVar32 - (fVar44 * fVar22 + fVar62 * *pfVar9);
  fVar33 = fVar33 - (fVar46 * fVar24 + fVar64 * pfVar9[1]);
  fVar34 = fVar34 - (fVar47 * fVar25 + fVar66 * pfVar9[2]);
  fVar35 = fVar35 - (fVar48 * fVar26 + fVar68 * pfVar9[3]);
  fVar36 = fVar36 - (fVar17 * fVar63 + fVar70 * fVar72);
  fVar37 = fVar37 - (fVar19 * fVar65 + fVar73 * fVar74);
  fVar38 = fVar38 - (fVar20 * fVar67 + fVar75 * fVar76);
  fVar39 = fVar39 - (fVar21 * fVar69 + fVar61 * fVar78);
  fVar49 = fVar49 - (fVar62 * fVar22 - fVar44 * *pfVar9);
  fVar50 = fVar50 - (fVar64 * fVar24 - fVar46 * pfVar9[1]);
  fVar51 = fVar51 - (fVar66 * fVar25 - fVar47 * pfVar9[2]);
  fVar52 = fVar52 - (fVar68 * fVar26 - fVar48 * pfVar9[3]);
  fVar53 = fVar53 - (fVar70 * fVar63 - fVar17 * fVar72);
  fVar54 = fVar54 - (fVar73 * fVar65 - fVar19 * fVar74);
  fVar55 = fVar55 - (fVar75 * fVar67 - fVar20 * fVar76);
  fVar56 = fVar56 - (fVar61 * fVar69 - fVar21 * fVar78);
  fVar65 = (float)*param_2;
  fVar22 = (float)*(undefined8 *)((long)param_2 + 4);
  fVar26 = (float)param_2[1];
  fVar25 = (float)param_2[2];
  uVar71 = param_2[3];
  puVar8 = (undefined8 *)*param_5;
  fVar63 = (float)param_2[4];
  fVar24 = (float)*(undefined8 *)((long)param_2 + 0x14);
  uVar57 = *(undefined8 *)((long)param_2 + 0x24);
  uVar77 = param_2[5];
  puVar8[1] = CONCAT44(fVar35 * fVar65 + fVar43 * fVar25 + fVar52 * fVar63,
                       fVar34 * fVar65 + fVar42 * fVar25 + fVar51 * fVar63);
  *puVar8 = CONCAT44(fVar33 * fVar65 + fVar41 * fVar25 + fVar50 * fVar63,
                     fVar32 * fVar65 + fVar40 * fVar25 + fVar49 * fVar63);
  puVar8[3] = CONCAT44(fVar39 * fVar65 + fVar31 * fVar25 + fVar56 * fVar63,
                       fVar38 * fVar65 + fVar30 * fVar25 + fVar55 * fVar63);
  puVar8[2] = CONCAT44(fVar37 * fVar65 + fVar29 * fVar25 + fVar54 * fVar63,
                       fVar36 * fVar65 + fVar28 * fVar25 + fVar53 * fVar63);
  puVar8 = (undefined8 *)param_5[1];
  fVar25 = (float)uVar57;
  fVar63 = (float)uVar71;
  puVar8[1] = CONCAT44(fVar35 * fVar22 + fVar43 * fVar24 + fVar52 * fVar25,
                       fVar34 * fVar22 + fVar42 * fVar24 + fVar51 * fVar25);
  *puVar8 = CONCAT44(fVar33 * fVar22 + fVar41 * fVar24 + fVar50 * fVar25,
                     fVar32 * fVar22 + fVar40 * fVar24 + fVar49 * fVar25);
  puVar8[3] = CONCAT44(fVar39 * fVar22 + fVar31 * fVar24 + fVar56 * fVar25,
                       fVar38 * fVar22 + fVar30 * fVar24 + fVar55 * fVar25);
  puVar8[2] = CONCAT44(fVar37 * fVar22 + fVar29 * fVar24 + fVar54 * fVar25,
                       fVar36 * fVar22 + fVar28 * fVar24 + fVar53 * fVar25);
  puVar8 = (undefined8 *)param_5[2];
  fVar22 = (float)uVar77;
  puVar8[1] = CONCAT44(fVar35 * fVar26 + fVar43 * fVar63 + fVar52 * fVar22,
                       fVar34 * fVar26 + fVar42 * fVar63 + fVar51 * fVar22);
  *puVar8 = CONCAT44(fVar33 * fVar26 + fVar41 * fVar63 + fVar50 * fVar22,
                     fVar32 * fVar26 + fVar40 * fVar63 + fVar49 * fVar22);
  puVar8[3] = CONCAT44(fVar39 * fVar26 + fVar31 * fVar63 + fVar56 * fVar22,
                       fVar38 * fVar26 + fVar30 * fVar63 + fVar55 * fVar22);
  puVar8[2] = CONCAT44(fVar37 * fVar26 + fVar29 * fVar63 + fVar54 * fVar22,
                       fVar36 * fVar26 + fVar28 * fVar63 + fVar53 * fVar22);
  uVar77 = param_2[1];
  uVar45 = param_2[5];
  puVar8 = (undefined8 *)*param_4;
  uVar57 = *(undefined8 *)((long)param_2 + 4);
  fVar22 = (float)*param_2;
  fVar24 = (float)param_2[4];
  uVar71 = *(undefined8 *)((long)param_2 + 0x24);
  puVar8[1] = CONCAT44(fVar68 * fVar22 - fVar48 * fVar24,fVar66 * fVar22 - fVar47 * fVar24);
  *puVar8 = CONCAT44(fVar64 * fVar22 - fVar46 * fVar24,fVar62 * fVar22 - fVar44 * fVar24);
  puVar8[3] = CONCAT44(fVar61 * fVar22 - fVar21 * fVar24,fVar75 * fVar22 - fVar20 * fVar24);
  puVar8[2] = CONCAT44(fVar73 * fVar22 - fVar19 * fVar24,fVar70 * fVar22 - fVar17 * fVar24);
  puVar8 = (undefined8 *)param_4[1];
  fVar22 = (float)uVar57;
  fVar24 = (float)uVar71;
  puVar8[1] = CONCAT44(fVar68 * fVar22 - fVar48 * fVar24,fVar66 * fVar22 - fVar47 * fVar24);
  *puVar8 = CONCAT44(fVar64 * fVar22 - fVar46 * fVar24,fVar62 * fVar22 - fVar44 * fVar24);
  puVar8[3] = CONCAT44(fVar61 * fVar22 - fVar21 * fVar24,fVar75 * fVar22 - fVar20 * fVar24);
  puVar8[2] = CONCAT44(fVar73 * fVar22 - fVar19 * fVar24,fVar70 * fVar22 - fVar17 * fVar24);
  puVar8 = (undefined8 *)param_4[2];
  fVar22 = (float)uVar77;
  fVar24 = (float)uVar45;
  puVar8[1] = CONCAT44(fVar68 * fVar22 - fVar48 * fVar24,fVar66 * fVar22 - fVar47 * fVar24);
  *puVar8 = CONCAT44(fVar64 * fVar22 - fVar46 * fVar24,fVar62 * fVar22 - fVar44 * fVar24);
  puVar8[3] = CONCAT44(fVar61 * fVar22 - fVar21 * fVar24,fVar75 * fVar22 - fVar20 * fVar24);
  puVar8[2] = CONCAT44(fVar73 * fVar22 - fVar19 * fVar24,fVar70 * fVar22 - fVar17 * fVar24);
  puVar8 = (undefined8 *)param_4[3];
  uVar27 = (undefined4)param_2[2];
  puVar8[1] = CONCAT44(uVar27,uVar27);
  *puVar8 = CONCAT44(uVar27,uVar27);
  puVar8[3] = CONCAT44(uVar27,uVar27);
  puVar8[2] = CONCAT44(uVar27,uVar27);
  puVar8 = (undefined8 *)param_4[4];
  uVar27 = (undefined4)*(undefined8 *)((long)param_2 + 0x14);
  puVar8[1] = CONCAT44(uVar27,uVar27);
  *puVar8 = CONCAT44(uVar27,uVar27);
  puVar8[3] = CONCAT44(uVar27,uVar27);
  puVar8[2] = CONCAT44(uVar27,uVar27);
  puVar8 = (undefined8 *)param_4[5];
  uVar27 = (undefined4)param_2[3];
  puVar8[1] = CONCAT44(uVar27,uVar27);
  *puVar8 = CONCAT44(uVar27,uVar27);
  puVar8[3] = CONCAT44(uVar27,uVar27);
  puVar8[2] = CONCAT44(uVar27,uVar27);
  uVar45 = param_2[5];
  uVar77 = param_2[1];
  puVar8 = (undefined8 *)param_4[6];
  uVar71 = *(undefined8 *)((long)param_2 + 0x24);
  fVar24 = (float)param_2[4];
  fVar22 = (float)*param_2;
  uVar57 = *(undefined8 *)((long)param_2 + 4);
  puVar8[1] = CONCAT44(fVar68 * fVar24 + fVar48 * fVar22,fVar66 * fVar24 + fVar47 * fVar22);
  *puVar8 = CONCAT44(fVar64 * fVar24 + fVar46 * fVar22,fVar62 * fVar24 + fVar44 * fVar22);
  puVar8[3] = CONCAT44(fVar61 * fVar24 + fVar21 * fVar22,fVar75 * fVar24 + fVar20 * fVar22);
  puVar8[2] = CONCAT44(fVar73 * fVar24 + fVar19 * fVar22,fVar70 * fVar24 + fVar17 * fVar22);
  puVar8 = (undefined8 *)param_4[7];
  fVar24 = (float)uVar71;
  fVar22 = (float)uVar57;
  puVar8[1] = CONCAT44(fVar68 * fVar24 + fVar48 * fVar22,fVar66 * fVar24 + fVar47 * fVar22);
  *puVar8 = CONCAT44(fVar64 * fVar24 + fVar46 * fVar22,fVar62 * fVar24 + fVar44 * fVar22);
  puVar8[3] = CONCAT44(fVar61 * fVar24 + fVar21 * fVar22,fVar75 * fVar24 + fVar20 * fVar22);
  puVar8[2] = CONCAT44(fVar73 * fVar24 + fVar19 * fVar22,fVar70 * fVar24 + fVar17 * fVar22);
  pfVar9 = (float *)param_4[8];
  fVar24 = (float)uVar45;
  fVar22 = (float)uVar77;
  pfVar9[4] = fVar66 * fVar24 + fVar47 * fVar22;
  pfVar9[5] = fVar68 * fVar24 + fVar48 * fVar22;
  *pfVar9 = fVar62 * fVar24 + fVar44 * fVar22;
  pfVar9[1] = fVar64 * fVar24 + fVar46 * fVar22;
  pfVar9[8] = fVar75 * fVar24 + fVar20 * fVar22;
  pfVar9[9] = fVar61 * fVar24 + fVar21 * fVar22;
  pfVar9[4] = fVar70 * fVar24 + fVar17 * fVar22;
  pfVar9[5] = fVar73 * fVar24 + fVar19 * fVar22;
  return;
}


// ==== 0176f0d4  FUN_0176f0d4  size=616

int FUN_0176f0d4(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  float *pfVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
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
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  
  if (((ulong)*(uint *)(param_1 + 1) + 7 & 0x1fffffff8) == 0) {
    iVar1 = 0;
  }
  else {
    uVar4 = 0;
    iVar1 = 0;
    fVar13 = (float)*param_2;
    fVar14 = (float)*(undefined8 *)((long)param_2 + 4);
    fVar15 = (float)param_2[1];
    fVar16 = (float)param_2[2];
    fVar17 = (float)*(undefined8 *)((long)param_2 + 0x14);
    fVar18 = (float)param_2[3];
    fVar19 = (float)param_2[4];
    fVar20 = (float)*(undefined8 *)((long)param_2 + 0x24);
    fVar21 = (float)param_2[5];
    fVar22 = (float)*param_3;
    fVar23 = (float)*(undefined8 *)((long)param_3 + 4);
    fVar24 = (float)param_3[1];
    puVar5 = (undefined8 *)(param_1[10] + 0x10);
    puVar6 = (undefined8 *)(param_1[8] + 0x10);
    puVar7 = (undefined8 *)(param_1[6] + 0x10);
    puVar8 = (undefined8 *)(param_1[0x10] + 0x10);
    puVar9 = (undefined8 *)(param_1[0xe] + 0x10);
    puVar10 = (undefined8 *)(param_1[0xc] + 0x10);
    puVar11 = (undefined8 *)(param_1[4] + 0x10);
    puVar12 = (undefined8 *)(param_1[2] + 0x10);
    puVar2 = (undefined8 *)(*param_1 + 0x10);
    pfVar3 = (float *)(param_1[0x12] + 0x10);
    do {
      fVar42 = (float)puVar2[-2];
      fVar44 = (float)((ulong)puVar2[-2] >> 0x20);
      fVar46 = (float)puVar2[-1];
      fVar48 = (float)((ulong)puVar2[-1] >> 0x20);
      fVar50 = (float)*puVar2;
      fVar52 = (float)((ulong)*puVar2 >> 0x20);
      fVar54 = (float)puVar2[1];
      fVar56 = (float)((ulong)puVar2[1] >> 0x20);
      fVar57 = (float)puVar12[-2];
      fVar58 = (float)((ulong)puVar12[-2] >> 0x20);
      fVar59 = (float)puVar12[-1];
      fVar60 = (float)((ulong)puVar12[-1] >> 0x20);
      fVar61 = (float)*puVar12;
      fVar62 = (float)((ulong)*puVar12 >> 0x20);
      fVar63 = (float)puVar12[1];
      fVar64 = (float)((ulong)puVar12[1] >> 0x20);
      fVar41 = (float)puVar11[-2];
      fVar43 = (float)((ulong)puVar11[-2] >> 0x20);
      fVar45 = (float)puVar11[-1];
      fVar47 = (float)((ulong)puVar11[-1] >> 0x20);
      fVar49 = (float)*puVar11;
      fVar51 = (float)((ulong)*puVar11 >> 0x20);
      fVar53 = (float)puVar11[1];
      fVar55 = (float)((ulong)puVar11[1] >> 0x20);
      fVar25 = (fVar42 * fVar13 + fVar57 * fVar16 + fVar41 * fVar19 + fVar22) - (float)puVar10[-2];
      fVar26 = (fVar44 * fVar13 + fVar58 * fVar16 + fVar43 * fVar19 + fVar22) -
               (float)((ulong)puVar10[-2] >> 0x20);
      fVar27 = (fVar46 * fVar13 + fVar59 * fVar16 + fVar45 * fVar19 + fVar22) - (float)puVar10[-1];
      fVar28 = (fVar48 * fVar13 + fVar60 * fVar16 + fVar47 * fVar19 + fVar22) -
               (float)((ulong)puVar10[-1] >> 0x20);
      fVar29 = (fVar50 * fVar13 + fVar61 * fVar16 + fVar49 * fVar19 + fVar22) - (float)*puVar10;
      fVar30 = (fVar52 * fVar13 + fVar62 * fVar16 + fVar51 * fVar19 + fVar22) -
               (float)((ulong)*puVar10 >> 0x20);
      fVar31 = (fVar54 * fVar13 + fVar63 * fVar16 + fVar53 * fVar19 + fVar22) - (float)puVar10[1];
      fVar32 = (fVar56 * fVar13 + fVar64 * fVar16 + fVar55 * fVar19 + fVar22) -
               (float)((ulong)puVar10[1] >> 0x20);
      fVar37 = (fVar50 * fVar14 + fVar61 * fVar17 + fVar49 * fVar20 + fVar23) - (float)*puVar9;
      fVar38 = (fVar52 * fVar14 + fVar62 * fVar17 + fVar51 * fVar20 + fVar23) -
               (float)((ulong)*puVar9 >> 0x20);
      fVar39 = (fVar54 * fVar14 + fVar63 * fVar17 + fVar53 * fVar20 + fVar23) - (float)puVar9[1];
      fVar40 = (fVar56 * fVar14 + fVar64 * fVar17 + fVar55 * fVar20 + fVar23) -
               (float)((ulong)puVar9[1] >> 0x20);
      fVar33 = (fVar42 * fVar14 + fVar57 * fVar17 + fVar41 * fVar20 + fVar23) - (float)puVar9[-2];
      fVar34 = (fVar44 * fVar14 + fVar58 * fVar17 + fVar43 * fVar20 + fVar23) -
               (float)((ulong)puVar9[-2] >> 0x20);
      fVar35 = (fVar46 * fVar14 + fVar59 * fVar17 + fVar45 * fVar20 + fVar23) - (float)puVar9[-1];
      fVar36 = (fVar48 * fVar14 + fVar60 * fVar17 + fVar47 * fVar20 + fVar23) -
               (float)((ulong)puVar9[-1] >> 0x20);
      fVar42 = (fVar42 * fVar15 + fVar57 * fVar18 + fVar41 * fVar21 + fVar24) - (float)puVar8[-2];
      fVar44 = (fVar44 * fVar15 + fVar58 * fVar18 + fVar43 * fVar21 + fVar24) -
               (float)((ulong)puVar8[-2] >> 0x20);
      fVar46 = (fVar46 * fVar15 + fVar59 * fVar18 + fVar45 * fVar21 + fVar24) - (float)puVar8[-1];
      fVar48 = (fVar48 * fVar15 + fVar60 * fVar18 + fVar47 * fVar21 + fVar24) -
               (float)((ulong)puVar8[-1] >> 0x20);
      fVar50 = (fVar50 * fVar15 + fVar61 * fVar18 + fVar49 * fVar21 + fVar24) - (float)*puVar8;
      fVar52 = (fVar52 * fVar15 + fVar62 * fVar18 + fVar51 * fVar21 + fVar24) -
               (float)((ulong)*puVar8 >> 0x20);
      fVar54 = (fVar54 * fVar15 + fVar63 * fVar18 + fVar53 * fVar21 + fVar24) - (float)puVar8[1];
      fVar56 = (fVar56 * fVar15 + fVar64 * fVar18 + fVar55 * fVar21 + fVar24) -
               (float)((ulong)puVar8[1] >> 0x20);
      fVar57 = fVar25 * (float)puVar7[-2] + *(float *)(puVar6 + -2) * fVar33 +
               (float)puVar5[-2] * fVar42;
      fVar58 = fVar26 * (float)((ulong)puVar7[-2] >> 0x20) +
               *(float *)((long)puVar6 + -0xc) * fVar34 +
               (float)((ulong)puVar5[-2] >> 0x20) * fVar44;
      fVar59 = fVar27 * (float)puVar7[-1] + *(float *)(puVar6 + -1) * fVar35 +
               (float)puVar5[-1] * fVar46;
      fVar60 = fVar28 * (float)((ulong)puVar7[-1] >> 0x20) + *(float *)((long)puVar6 + -4) * fVar36
               + (float)((ulong)puVar5[-1] >> 0x20) * fVar48;
      fVar61 = fVar29 * (float)*puVar7 + (float)*puVar6 * fVar37 + (float)*puVar5 * fVar50;
      fVar62 = fVar30 * (float)((ulong)*puVar7 >> 0x20) + (float)((ulong)*puVar6 >> 0x20) * fVar38 +
               (float)((ulong)*puVar5 >> 0x20) * fVar52;
      fVar63 = fVar31 * (float)puVar7[1] + (float)puVar6[1] * fVar39 + (float)puVar5[1] * fVar54;
      fVar64 = fVar32 * (float)((ulong)puVar7[1] >> 0x20) +
               (float)((ulong)puVar6[1] >> 0x20) * fVar40 +
               (float)((ulong)puVar5[1] >> 0x20) * fVar56;
      if ((fVar25 * fVar25 + fVar33 * fVar33 + fVar42 * fVar42) *
          (float)*(undefined8 *)(pfVar3 + -4) <= fVar57 * fVar57) {
        iVar1 = iVar1 + 1;
      }
      if ((fVar26 * fVar26 + fVar34 * fVar34 + fVar44 * fVar44) *
          (float)((ulong)*(undefined8 *)(pfVar3 + -4) >> 0x20) <= fVar58 * fVar58) {
        iVar1 = iVar1 + 1;
      }
      if ((fVar27 * fVar27 + fVar35 * fVar35 + fVar46 * fVar46) *
          (float)*(undefined8 *)(pfVar3 + -2) <= fVar59 * fVar59) {
        iVar1 = iVar1 + 1;
      }
      if ((fVar28 * fVar28 + fVar36 * fVar36 + fVar48 * fVar48) *
          (float)((ulong)*(undefined8 *)(pfVar3 + -2) >> 0x20) <= fVar60 * fVar60) {
        iVar1 = iVar1 + 1;
      }
      if ((fVar29 * fVar29 + fVar37 * fVar37 + fVar50 * fVar50) * *pfVar3 <= fVar61 * fVar61) {
        iVar1 = iVar1 + 1;
      }
      if ((fVar30 * fVar30 + fVar38 * fVar38 + fVar52 * fVar52) * pfVar3[1] <= fVar62 * fVar62) {
        iVar1 = iVar1 + 1;
      }
      uVar4 = uVar4 + 1;
      if ((fVar31 * fVar31 + fVar39 * fVar39 + fVar54 * fVar54) * pfVar3[2] <= fVar63 * fVar63) {
        iVar1 = iVar1 + 1;
      }
      puVar5 = puVar5 + 4;
      puVar6 = puVar6 + 4;
      puVar7 = puVar7 + 4;
      puVar8 = puVar8 + 4;
      puVar9 = puVar9 + 4;
      puVar10 = puVar10 + 4;
      puVar11 = puVar11 + 4;
      puVar12 = puVar12 + 4;
      puVar2 = puVar2 + 4;
      if ((fVar32 * fVar32 + fVar40 * fVar40 + fVar56 * fVar56) * pfVar3[3] <= fVar64 * fVar64) {
        iVar1 = iVar1 + 1;
      }
      pfVar3 = pfVar3 + 8;
    } while (uVar4 < (ulong)*(uint *)(param_1 + 1) + 7 >> 3);
  }
  return iVar1;
}


// ==== 0176f33c  FUN_0176f33c  size=440

void FUN_0176f33c(long param_1)

{
  int iVar1;
  void *pvVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)(param_1 + 0x170);
  if ((*(int *)(param_1 + 0x17c) < 0) || (pvVar2 = (void *)*puVar3, pvVar2 == (void *)0x0)) {
    *puVar3 = 0;
    *(undefined8 *)(param_1 + 0x178) = 0;
    if (-1 < *(int *)(param_1 + 0x16c)) goto LAB_0176f394;
LAB_0176f3c4:
    *(undefined8 *)(param_1 + 0x160) = 0;
    *(undefined8 *)(param_1 + 0x168) = 0;
    if (*(int *)(param_1 + 0x15c) < 0) goto LAB_0176f404;
LAB_0176f3d4:
    puVar3 = (undefined8 *)(param_1 + 0x150);
    pvVar2 = (void *)*puVar3;
    if (pvVar2 == (void *)0x0) goto LAB_0176f404;
    *puVar3 = 0;
    free(pvVar2);
    pvVar2 = (void *)*puVar3;
    *puVar3 = 0;
    *(undefined8 *)(param_1 + 0x158) = 0;
    if (pvVar2 != (void *)0x0) {
      free(pvVar2);
    }
    if (-1 < *(int *)(param_1 + 0x14c)) goto LAB_0176f414;
LAB_0176f444:
    *(undefined8 *)(param_1 + 0x140) = 0;
    *(undefined8 *)(param_1 + 0x148) = 0;
    if (*(int *)(param_1 + 0x13c) < 0) goto LAB_0176f484;
LAB_0176f454:
    puVar3 = (undefined8 *)(param_1 + 0x130);
    pvVar2 = (void *)*puVar3;
    if (pvVar2 == (void *)0x0) goto LAB_0176f484;
    *puVar3 = 0;
    free(pvVar2);
    pvVar2 = (void *)*puVar3;
    *puVar3 = 0;
    *(undefined8 *)(param_1 + 0x138) = 0;
    if (pvVar2 != (void *)0x0) {
      free(pvVar2);
    }
    iVar1 = *(int *)(param_1 + 300);
  }
  else {
    *puVar3 = 0;
    free(pvVar2);
    pvVar2 = (void *)*puVar3;
    *puVar3 = 0;
    *(undefined8 *)(param_1 + 0x178) = 0;
    if (pvVar2 != (void *)0x0) {
      free(pvVar2);
    }
    if (*(int *)(param_1 + 0x16c) < 0) goto LAB_0176f3c4;
LAB_0176f394:
    puVar3 = (undefined8 *)(param_1 + 0x160);
    pvVar2 = (void *)*puVar3;
    if (pvVar2 == (void *)0x0) goto LAB_0176f3c4;
    *puVar3 = 0;
    free(pvVar2);
    pvVar2 = (void *)*puVar3;
    *puVar3 = 0;
    *(undefined8 *)(param_1 + 0x168) = 0;
    if (pvVar2 != (void *)0x0) {
      free(pvVar2);
    }
    if (-1 < *(int *)(param_1 + 0x15c)) goto LAB_0176f3d4;
LAB_0176f404:
    *(undefined8 *)(param_1 + 0x150) = 0;
    *(undefined8 *)(param_1 + 0x158) = 0;
    if (*(int *)(param_1 + 0x14c) < 0) goto LAB_0176f444;
LAB_0176f414:
    puVar3 = (undefined8 *)(param_1 + 0x140);
    pvVar2 = (void *)*puVar3;
    if (pvVar2 == (void *)0x0) goto LAB_0176f444;
    *puVar3 = 0;
    free(pvVar2);
    pvVar2 = (void *)*puVar3;
    *puVar3 = 0;
    *(undefined8 *)(param_1 + 0x148) = 0;
    if (pvVar2 != (void *)0x0) {
      free(pvVar2);
    }
    if (-1 < *(int *)(param_1 + 0x13c)) goto LAB_0176f454;
LAB_0176f484:
    *(undefined8 *)(param_1 + 0x130) = 0;
    *(undefined8 *)(param_1 + 0x138) = 0;
    iVar1 = *(int *)(param_1 + 300);
  }
  if (-1 < iVar1) {
    puVar3 = (undefined8 *)(param_1 + 0x120);
    pvVar2 = (void *)*puVar3;
    if (pvVar2 != (void *)0x0) {
      *puVar3 = 0;
      free(pvVar2);
      pvVar2 = (void *)*puVar3;
      *puVar3 = 0;
      *(undefined8 *)(param_1 + 0x128) = 0;
      if (pvVar2 != (void *)0x0) {
        free(pvVar2);
      }
      goto LAB_0176f4bc;
    }
  }
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
LAB_0176f4bc:
  FUN_0176f4f4(param_1 + 0xf0);
  FUN_0176f4f4(param_1 + 0xc0);
  FUN_0176f4f4(param_1 + 0x90);
  FUN_0176f4f4(param_1 + 0x60);
  FUN_0176f4f4(param_1 + 0x30);
  FUN_0176f4f4(param_1);
  return;
}


// ==== 0176f4f4  FUN_0176f4f4  size=200

void FUN_0176f4f4(undefined8 *param_1)

{
  int iVar1;
  void *pvVar2;
  undefined8 *puVar3;
  
  puVar3 = param_1 + 4;
  if ((*(int *)((long)param_1 + 0x2c) < 0) || (pvVar2 = (void *)*puVar3, pvVar2 == (void *)0x0)) {
    *puVar3 = 0;
    param_1[5] = 0;
    iVar1 = *(int *)((long)param_1 + 0x1c);
  }
  else {
    *puVar3 = 0;
    free(pvVar2);
    pvVar2 = (void *)*puVar3;
    *puVar3 = 0;
    param_1[5] = 0;
    if (pvVar2 != (void *)0x0) {
      free(pvVar2);
    }
    iVar1 = *(int *)((long)param_1 + 0x1c);
  }
  if (-1 < iVar1) {
    puVar3 = param_1 + 2;
    pvVar2 = (void *)*puVar3;
    if (pvVar2 != (void *)0x0) {
      *puVar3 = 0;
      free(pvVar2);
      pvVar2 = (void *)*puVar3;
      *puVar3 = 0;
      param_1[3] = 0;
      if (pvVar2 != (void *)0x0) {
        free(pvVar2);
      }
      iVar1 = *(int *)((long)param_1 + 0xc);
      goto joined_r0x0176f580;
    }
  }
  param_1[2] = 0;
  param_1[3] = 0;
  iVar1 = *(int *)((long)param_1 + 0xc);
joined_r0x0176f580:
  if ((iVar1 < 0) || (pvVar2 = (void *)*param_1, pvVar2 == (void *)0x0)) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    *param_1 = 0;
    free(pvVar2);
    pvVar2 = (void *)*param_1;
    *param_1 = 0;
    param_1[1] = 0;
    if (pvVar2 != (void *)0x0) {
      free(pvVar2);
      return;
    }
  }
  return;
}


// ==== 0176f5bc  FUN_0176f5bc  size=148

void FUN_0176f5bc(long param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  
  FUN_0176f4f4(param_1 + 0x4b0);
  FUN_0176f4f4(param_1 + 0x480);
  FUN_0176f4f4(param_1 + 0x450);
  FUN_0176f4f4(param_1 + 0x420);
  FUN_0176f33c(param_1 + 0x2a0);
  FUN_0176f33c(param_1 + 0x120);
  puVar1 = (undefined8 *)(param_1 + 0x90);
  if ((*(int *)(param_1 + 0x9c) < 0) || (pvVar2 = (void *)*puVar1, pvVar2 == (void *)0x0)) {
    *puVar1 = 0;
    *(undefined8 *)(param_1 + 0x98) = 0;
  }
  else {
    *puVar1 = 0;
    free(pvVar2);
    pvVar2 = (void *)*puVar1;
    *puVar1 = 0;
    *(undefined8 *)(param_1 + 0x98) = 0;
    if (pvVar2 != (void *)0x0) {
      free(pvVar2);
    }
  }
  FUN_0176f4f4(param_1 + 0x60);
  FUN_0176f4f4(param_1 + 0x30);
  FUN_0176f4f4(param_1);
  return;
}


// ==== 0176f650  FUN_0176f650  size=1844

int FUN_0176f650(double *param_1,double *param_2,double *param_3,double *param_4,double *param_5,
                double *param_6,long param_7,long param_8)

{
  double *pdVar1;
  uint uVar2;
  int iVar3;
  double *pdVar4;
  double *pdVar5;
  long lVar6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  ulong uVar10;
  undefined8 *puVar11;
  double dVar12;
  double dVar13;
  undefined8 uVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  undefined8 local_e8;
  undefined8 local_e0 [4];
  double local_c0;
  double dStack_b8;
  double dStack_b0;
  double dStack_a8;
  
  if (((DAT_01a50758 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_01a50758), iVar3 != 0)) {
    DAT_01a50750 = 0.9999984769132877;
    FUN_01921464(&DAT_01a50758);
  }
  dVar42 = *param_5 * *param_6 + param_5[1] * param_6[1] + param_6[2] * param_5[2];
  iVar3 = 0;
  if (dVar42 <= DAT_01a50750) {
    dVar21 = *param_4 * *param_5 + param_4[1] * param_5[1] + param_5[2] * param_4[2];
    if ((dVar21 <= DAT_01a50750) &&
       (dVar12 = *param_4 * *param_6 + param_4[1] * param_6[1] + param_6[2] * param_4[2],
       dVar12 <= DAT_01a50750)) {
      dVar13 = *param_2 - *param_3;
      dVar16 = param_2[1] - param_3[1];
      dVar36 = param_2[2] - param_3[2];
      dVar13 = dVar13 * dVar13 + dVar16 * dVar16 + dVar36 * dVar36;
      iVar3 = 0;
      if (DAT_00418620 <= dVar13) {
        dVar36 = *param_1 - *param_2;
        dVar30 = param_1[1] - param_2[1];
        dVar16 = param_1[2] - param_2[2];
        dVar16 = dVar36 * dVar36 + dVar30 * dVar30 + dVar16 * dVar16;
        if ((DAT_00418620 <= dVar16) &&
           (dVar30 = *param_1 - *param_3, dVar24 = param_1[1] - param_3[1],
           dVar36 = param_1[2] - param_3[2],
           dVar36 = dVar30 * dVar30 + dVar24 * dVar24 + dVar36 * dVar36, DAT_00418620 <= dVar36)) {
          dVar44 = dVar36 / dVar16;
          dVar49 = 1.0 - dVar21 * dVar21;
          dVar47 = dVar12 * dVar42 - dVar21;
          dVar43 = dVar21 * dVar42 - dVar12;
          dVar32 = ((dVar13 - dVar16) - dVar36) / (dVar16 + dVar16);
          dVar37 = (dVar49 - dVar12 * dVar12) + dVar21 * dVar12 * dVar42 + dVar32 * dVar49;
          dVar36 = 1.0 / (dVar32 * dVar32 - dVar42 * dVar42 * dVar44);
          dVar45 = dVar49 * dVar44 - (1.0 - dVar12 * dVar12);
          dVar30 = (dVar47 * dVar32 - dVar42 * dVar43 * dVar44) * dVar36;
          dVar30 = dVar30 + dVar30;
          dVar24 = dVar36 * (dVar47 * dVar37 - dVar42 * dVar43 * dVar45);
          dVar24 = dVar24 + dVar24;
          dVar41 = dVar36 * (((dVar32 * dVar37 + dVar32 * dVar37 + dVar47 * dVar47) -
                             dVar43 * dVar44 * dVar43) - dVar42 * dVar45 * dVar42);
          dVar36 = dVar36 * (dVar37 * dVar37 - dVar43 * dVar43 * dVar45);
          uVar2 = FUN_018b1254(dVar30,dVar41,dVar24,dVar36,local_e0);
          dVar13 = DAT_00418830;
          dVar29 = *param_2 - *param_1;
          dVar31 = param_2[1] - param_1[1];
          dVar33 = param_2[2] - param_1[2];
          dVar22 = dVar29 * dVar29 + dVar31 * dVar31 + dVar33 * dVar33;
          if (0.0 < dVar22) {
            dVar22 = SQRT(dVar22);
            dVar29 = dVar29 / dVar22;
            dVar31 = dVar31 / dVar22;
            dVar33 = dVar33 / dVar22;
          }
          dVar23 = *param_3 - *param_1;
          dVar25 = param_3[1] - param_1[1];
          dVar22 = param_3[2] - param_1[2];
          dVar17 = dVar29 * dVar23 + dVar31 * dVar25 + dVar22 * dVar33;
          dVar23 = dVar23 - dVar29 * dVar17;
          dVar25 = dVar25 - dVar31 * dVar17;
          dVar22 = dVar22 - dVar17 * dVar33;
          dVar17 = dVar23 * dVar23 + dVar25 * dVar25 + dVar22 * dVar22;
          if (0.0 < dVar17) {
            dVar17 = SQRT(dVar17);
            dVar23 = dVar23 / dVar17;
            dVar25 = dVar25 / dVar17;
            dVar22 = dVar22 / dVar17;
          }
          if ((int)uVar2 < 1) {
            iVar3 = 0;
          }
          else {
            dVar17 = dVar22 * dVar31 - dVar33 * dVar25;
            dVar38 = dVar33 * dVar23 - dVar22 * dVar29;
            dVar40 = dVar29 * dVar25 - dVar31 * dVar23;
            iVar3 = 0;
            uVar10 = (ulong)uVar2;
            puVar11 = local_e0;
            do {
              local_e8 = *puVar11;
              uVar14 = FUN_018b1490(dVar30,dVar41,dVar24,dVar36,&local_e8);
              uVar14 = FUN_018b1490(dVar30,dVar41,dVar24,dVar36,uVar14,&local_e8);
              uVar14 = FUN_018b1490(dVar30,dVar41,dVar24,dVar36,uVar14,&local_e8);
              uVar14 = FUN_018b1490(dVar30,dVar41,dVar24,dVar36,uVar14,&local_e8);
              dVar15 = (double)FUN_018b1490(dVar30,dVar41,dVar24,dVar36,uVar14,&local_e8);
              dVar18 = dVar43 + dVar15 * dVar42;
              if (ABS(dVar18) <= dVar13) {
                dVar18 = SQRT(dVar45 + dVar44 * dVar15 * dVar15);
              }
              else {
                dVar18 = -(dVar37 + dVar15 * dVar32 * dVar15 + dVar15 * dVar47) / dVar18;
              }
              dVar26 = SQRT(dVar16 / (dVar49 + dVar15 * dVar15));
              if (((0.0 < dVar26) && (dVar15 = (dVar21 + dVar15) * dVar26, 0.0 < dVar15)) &&
                 (dVar18 = dVar26 * (dVar12 + dVar18), 0.0 < dVar18)) {
                dVar19 = *param_4 * dVar26;
                dVar20 = param_4[1] * dVar26;
                dVar26 = dVar26 * param_4[2];
                dVar27 = -dVar19 + *param_5 * dVar15;
                dVar28 = -dVar20 + param_5[1] * dVar15;
                dVar15 = dVar15 * param_5[2] - dVar26;
                dVar34 = dVar27 * dVar27 + dVar28 * dVar28 + dVar15 * dVar15;
                if (0.0 < dVar34) {
                  dVar34 = SQRT(dVar34);
                  dVar27 = dVar27 / dVar34;
                  dVar28 = dVar28 / dVar34;
                  dVar15 = dVar15 / dVar34;
                }
                dVar34 = *param_6 * dVar18 - dVar19;
                dVar35 = param_6[1] * dVar18 - dVar20;
                dVar18 = dVar18 * param_6[2] - dVar26;
                dVar39 = dVar34 * dVar27 + dVar35 * dVar28 + dVar15 * dVar18;
                dVar34 = dVar34 - dVar27 * dVar39;
                dVar35 = dVar35 - dVar28 * dVar39;
                dVar18 = dVar18 - dVar39 * dVar15;
                dVar39 = dVar34 * dVar34 + dVar35 * dVar35 + dVar18 * dVar18;
                if (0.0 < dVar39) {
                  dVar39 = SQRT(dVar39);
                  dVar34 = dVar34 / dVar39;
                  dVar35 = dVar35 / dVar39;
                  dVar18 = dVar18 / dVar39;
                }
                dVar48 = dVar27 * dVar35 - dVar28 * dVar34;
                dVar39 = dVar18 * dVar28 - dVar15 * dVar35;
                dVar46 = dVar15 * dVar34 - dVar18 * dVar27;
                dStack_b8 = dVar27 * dVar31 + dVar25 * dVar34 + dVar38 * dVar39;
                dStack_b0 = dVar28 * dVar31 + dVar25 * dVar35 + dVar38 * dVar46;
                pdVar4 = (double *)(param_7 + (long)iVar3 * 0x48);
                local_c0 = dVar17 * dVar48 + dVar18 * dVar23 + dVar15 * dVar29;
                pdVar9 = (double *)(param_8 + (long)iVar3 * 0x18);
                dStack_a8 = dVar48 * dVar38 + dVar25 * dVar18 + dVar31 * dVar15;
                pdVar4[1] = dVar28 * dVar29 + dVar23 * dVar35 + dVar17 * dVar46;
                *pdVar4 = dVar27 * dVar29 + dVar23 * dVar34 + dVar17 * dVar39;
                pdVar8 = pdVar4 + 2;
                pdVar4[3] = dStack_b8;
                *pdVar8 = local_c0;
                pdVar4[5] = dStack_a8;
                pdVar4[4] = dStack_b0;
                pdVar7 = pdVar4 + 6;
                pdVar4[7] = dVar28 * dVar33 + dVar22 * dVar35 + dVar40 * dVar46;
                *pdVar7 = dVar27 * dVar33 + dVar22 * dVar34 + dVar40 * dVar39;
                pdVar5 = pdVar4 + 8;
                *pdVar5 = dVar48 * dVar40 + dVar22 * dVar18 + dVar33 * dVar15;
                pdVar1 = (double *)(param_7 + (long)iVar3 * 0x48);
                dVar15 = *param_1;
                dVar18 = param_1[1];
                dVar27 = param_1[2];
                dVar19 = dVar19 - (*pdVar1 * dVar15 + pdVar4[3] * dVar18 + *pdVar7 * dVar27);
                dVar26 = dVar26 - (dVar27 * *pdVar5 + pdVar4[5] * dVar18 + *pdVar8 * dVar15);
                pdVar9[1] = dVar20 - (pdVar1[1] * dVar15 + pdVar4[4] * dVar18 + pdVar4[7] * dVar27);
                *pdVar9 = dVar19;
                pdVar9[2] = dVar26;
                if (((((!NAN(*(double *)(param_7 + (long)iVar3 * 0x48))) &&
                      (lVar6 = (long)iVar3, !NAN(*(double *)(param_7 + lVar6 * 0x48 + 8)))) &&
                     ((!NAN(*pdVar8) && ((!NAN(pdVar4[3]) && (!NAN(pdVar4[4]))))))) &&
                    (!NAN(pdVar4[5]))) &&
                   ((((!NAN(*pdVar7) && (!NAN(*(double *)(param_7 + lVar6 * 0x48 + 0x38)))) &&
                     (!NAN(*pdVar5))) &&
                    ((!NAN(dVar19) &&
                     (!NAN(*(double *)(param_8 + lVar6 * 0x18 + 8)) && !NAN(dVar26))))))) {
                  iVar3 = iVar3 + 1;
                }
              }
              uVar10 = uVar10 - 1;
              puVar11 = puVar11 + 1;
            } while (uVar10 != 0);
          }
        }
      }
    }
  }
  return iVar3;
}


// ==== 0176fd84  FUN_0176fd84  size=592

ulong FUN_0176fd84(double *param_1,double *param_2,double *param_3,double *param_4,double *param_5,
                  double *param_6,long param_7)

{
  ulong uVar1;
  ulong uVar2;
  double *pdVar3;
  double *pdVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double local_50 [2];
  
  dVar5 = param_1[1];
  uVar1 = 0;
  if ((DAT_00418620 <= ABS(dVar5)) && (DAT_00418620 <= ABS(param_2[1]))) {
    dVar14 = param_2[1] / dVar5;
    dVar17 = *param_5 - *param_6;
    dVar18 = param_5[1] - param_6[1];
    dVar16 = param_5[2] - param_6[2];
    dVar5 = (dVar18 - (param_3[1] - param_4[1])) / dVar5;
    dVar6 = *param_2 - *param_1 * dVar14;
    dVar7 = param_2[1] - param_1[1] * dVar14;
    dVar9 = (*param_3 - *param_4) + *param_1 * dVar5;
    dVar10 = (param_3[1] - param_4[1]) + param_1[1] * dVar5;
    dVar11 = param_2[2] - param_1[2] * dVar14;
    dVar8 = (param_3[2] - param_4[2]) + param_1[2] * dVar5;
    uVar1 = FUN_018b11b4(dVar6 * dVar6 + dVar7 * dVar7 + dVar11 * dVar11,
                         (dVar6 * dVar9 + dVar7 * dVar10 + dVar8 * dVar11) * -2.0,
                         (dVar9 * dVar9 + dVar10 * dVar10 + dVar8 * dVar8) -
                         (dVar17 * dVar17 + dVar18 * dVar18 + dVar16 * dVar16),local_50);
    if ((int)uVar1 != 0) {
      uVar2 = uVar1 & 0xffffffff;
      if ((int)uVar1 < 1) {
        uVar1 = 0;
      }
      else {
        uVar1 = 0;
        pdVar3 = local_50;
        do {
          dVar6 = *pdVar3;
          if ((0.0 <= dVar6) && (dVar7 = dVar5 + dVar6 * dVar14, 0.0 <= dVar7)) {
            dVar12 = param_1[1];
            dVar9 = param_3[1];
            dVar8 = *param_3 + *param_1 * dVar7;
            dVar10 = param_3[2] + param_1[2] * dVar7;
            dVar11 = dVar8 - (*param_4 + *param_2 * dVar6);
            dVar18 = dVar10 - (param_4[2] + param_2[2] * dVar6);
            dVar6 = dVar16 * dVar11 + -dVar17 * dVar18;
            dVar11 = dVar17 * dVar11 + dVar16 * dVar18;
            dVar18 = dVar6 * dVar6 + dVar11 * dVar11;
            if (0.0 < dVar18) {
              dVar18 = SQRT(dVar18);
              dVar6 = dVar6 / dVar18;
              dVar11 = dVar11 / dVar18;
            }
            pdVar4 = (double *)(param_7 + (long)(int)uVar1 * 0x60);
            pdVar4[1] = 0.0;
            pdVar4[3] = 0.0;
            pdVar4[4] = 1.0;
            pdVar4[5] = 0.0;
            pdVar4[7] = 0.0;
            *pdVar4 = dVar11;
            pdVar4[8] = dVar11;
            pdVar4[6] = dVar6;
            pdVar4[2] = -dVar6;
            dVar18 = *param_5;
            dVar13 = param_5[1];
            dVar15 = param_5[2];
            uVar1 = (ulong)((int)uVar1 + 1);
            pdVar4[10] = (dVar9 + dVar12 * dVar7) -
                         (pdVar4[1] * dVar18 + pdVar4[4] * dVar13 + pdVar4[7] * dVar15);
            pdVar4[9] = dVar8 - (*pdVar4 * dVar18 + pdVar4[3] * dVar13 + pdVar4[6] * dVar15);
            pdVar4[0xb] = dVar10 - ((dVar15 * dVar11 + dVar13 * 0.0) - dVar18 * dVar6);
          }
          uVar2 = uVar2 - 1;
          pdVar3 = pdVar3 + 1;
        } while (uVar2 != 0);
      }
    }
  }
  return uVar1;
}


// ==== 0176ffd4  FUN_0176ffd4  size=564

ulong FUN_0176ffd4(undefined8 param_1,undefined8 param_2,double *param_3,double *param_4,
                  double *param_5,double *param_6,double *param_7,double *param_8)

{
  uint uVar1;
  ulong uVar2;
  undefined1 *puVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double *local_238;
  undefined1 *puStack_230;
  undefined1 *local_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  double local_200;
  double dStack_1f8;
  double local_1f0;
  double dStack_1e8;
  undefined1 auStack_1e0 [192];
  double local_120;
  double dStack_118;
  double local_110;
  double local_100;
  double dStack_f8;
  double local_f0;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double local_a0;
  double dStack_98;
  double local_90;
  double local_88;
  double dStack_80;
  double local_78;
  double local_70;
  double dStack_68;
  double local_60;
  
  dStack_98 = *param_7;
  dStack_68 = param_7[2];
  local_88 = -dStack_98;
  dVar4 = 1.0 / (param_7[1] + 1.0);
  local_78 = -dStack_68;
  local_90 = dStack_68 * local_88 * dVar4;
  local_a0 = 1.0 - dVar4 * dStack_98 * dStack_98;
  dStack_80 = 1.0 - dVar4 * (dStack_98 * dStack_98 + dStack_68 * dStack_68);
  local_60 = 1.0 - dVar4 * dStack_68 * dStack_68;
  dVar4 = *param_3;
  dVar5 = param_3[1];
  dVar6 = param_3[2];
  local_c0 = local_a0 * dVar4 + local_88 * dVar5 + local_90 * dVar6;
  dStack_b8 = dStack_98 * dVar4 + dStack_80 * dVar5 + dStack_68 * dVar6;
  local_b0 = (dVar6 * local_60 - dStack_68 * dVar5) + dVar4 * local_90;
  dVar4 = *param_4;
  dVar5 = param_4[1];
  dVar6 = param_4[2];
  local_e0 = local_a0 * dVar4 + local_88 * dVar5 + local_90 * dVar6;
  dStack_d8 = dStack_98 * dVar4 + dStack_80 * dVar5 + dStack_68 * dVar6;
  local_d0 = (local_60 * dVar6 - dStack_68 * dVar5) + dVar4 * local_90;
  dVar4 = *param_5;
  dVar5 = param_5[1];
  dVar6 = param_5[2];
  local_100 = local_a0 * dVar4 + local_88 * dVar5 + local_90 * dVar6;
  dStack_f8 = dStack_98 * dVar4 + dStack_80 * dVar5 + dStack_68 * dVar6;
  local_f0 = (local_60 * dVar6 - dStack_68 * dVar5) + dVar4 * local_90;
  dVar4 = *param_6;
  dVar5 = param_6[1];
  dVar6 = param_6[2];
  local_120 = local_a0 * dVar4 + local_88 * dVar5 + local_90 * dVar6;
  dStack_118 = dStack_98 * dVar4 + dStack_80 * dVar5 + dStack_68 * dVar6;
  local_110 = (local_60 * dVar6 - dStack_68 * dVar5) + dVar4 * local_90;
  local_70 = local_90;
  uVar1 = FUN_0176fd84(&local_c0,&local_e0,&local_100,&local_120,param_1,param_2,auStack_1e0);
  if (0 < (int)uVar1) {
    puVar3 = auStack_1e0;
    uVar2 = (ulong)uVar1;
    do {
      local_218 = 0;
      uStack_210 = 0;
      local_208 = 3;
      local_238 = &local_a0;
      puStack_230 = puVar3;
      local_220 = puVar3;
      FUN_01770208(&local_200,&local_238);
      uVar2 = uVar2 - 1;
      param_8[1] = dStack_1f8;
      *param_8 = local_200;
      dVar4 = SQRT(local_1f0 * local_1f0 + local_200 * local_200 +
                   dStack_1e8 * dStack_1e8 + dStack_1f8 * dStack_1f8);
      param_8[1] = dStack_1f8 / dVar4;
      *param_8 = local_200 / dVar4;
      param_8[3] = dStack_1e8 / dVar4;
      param_8[2] = local_1f0 / dVar4;
      dVar5 = *(double *)(puVar3 + 0x50);
      dVar4 = *(double *)(puVar3 + 0x48);
      dVar6 = *(double *)(puVar3 + 0x58);
      puVar3 = puVar3 + 0x60;
      param_8[6] = dVar4 * local_70 + dVar5 * dStack_68 + local_60 * dVar6;
      param_8[5] = dVar4 * local_88 + dVar5 * dStack_80 + local_78 * dVar6;
      param_8[4] = local_a0 * dVar4 + dStack_98 * dVar5 + dVar6 * local_90;
      param_8 = param_8 + 8;
    } while (uVar2 != 0);
  }
  return (ulong)uVar1;
}


// ==== 01770208  FUN_01770208  size=572

void FUN_01770208(double *param_1,long *param_2)

{
  double *pdVar1;
  long lVar2;
  ulong uVar3;
  double *pdVar4;
  double *pdVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double local_48 [5];
  double dStack_20;
  double local_18;
  double local_10;
  double local_8;
  
  pdVar4 = (double *)*param_2;
  pdVar5 = (double *)param_2[1];
  dVar9 = pdVar5[1];
  dVar12 = *pdVar5;
  dVar10 = pdVar5[2];
  local_48[0] = *pdVar4 * dVar12 + pdVar4[1] * dVar9 + dVar10 * pdVar4[2];
  pdVar1 = pdVar5 + param_2[6];
  pdVar5 = pdVar5 + param_2[6] * 2;
  local_48[1] = dVar12 * pdVar4[3] + dVar9 * pdVar4[4] + pdVar4[5] * dVar10;
  dVar11 = pdVar4[8];
  local_48[2] = dVar12 * pdVar4[6] + dVar9 * pdVar4[7] + dVar11 * dVar10;
  dVar9 = pdVar1[1];
  dVar12 = *pdVar1;
  dVar10 = pdVar1[2];
  local_48[3] = *pdVar4 * dVar12 + pdVar4[1] * dVar9 + dVar10 * pdVar4[2];
  dStack_20 = pdVar4[6] * dVar12 + pdVar4[7] * dVar9 + dVar10 * dVar11;
  local_48[4] = dVar12 * pdVar4[3] + dVar9 * pdVar4[4] + dVar10 * pdVar4[5];
  dVar9 = pdVar5[1];
  dVar12 = *pdVar5;
  dVar10 = pdVar5[2];
  local_18 = *pdVar4 * dVar12 + pdVar4[1] * dVar9 + dVar10 * pdVar4[2];
  local_10 = dVar12 * pdVar4[3] + dVar9 * pdVar4[4] + pdVar4[5] * dVar10;
  local_8 = dVar12 * pdVar4[6] + dVar9 * pdVar4[7] + dVar10 * dVar11;
  dVar12 = local_48[0] + local_48[4] + local_8;
  if (0.0 < dVar12) {
    dVar12 = SQRT(dVar12 + 1.0);
    dVar9 = 0.5 / dVar12;
    *param_1 = dVar9 * (dStack_20 - local_10);
    param_1[1] = dVar9 * (local_18 - local_48[2]);
    param_1[2] = dVar9 * (local_48[1] - local_48[3]);
    param_1[3] = dVar12 * 0.5;
    return;
  }
  lVar2 = 3;
  if (local_48[4] <= local_48[0]) {
    lVar2 = 0;
  }
  uVar3 = 2;
  if (local_8 <= local_48[lVar2 + (ulong)(local_48[0] < local_48[4])]) {
    uVar3 = (ulong)(local_48[0] < local_48[4]);
  }
  uVar6 = ((int)uVar3 + 1U) % 3;
  uVar7 = (ulong)uVar6;
  uVar8 = (ulong)((uVar6 + 1) % 3);
  lVar2 = uVar7 + (ulong)uVar6 * 2;
  dVar12 = SQRT(((local_48[uVar3 * 4] - local_48[uVar7 * 4]) - local_48[uVar8 * 4]) + 1.0);
  param_1[uVar3] = dVar12 * 0.5;
  dVar12 = 0.5 / dVar12;
  param_1[3] = (local_48[lVar2 + uVar8] - local_48[uVar8 * 3 + uVar7]) * dVar12;
  param_1[uVar7] = dVar12 * (local_48[uVar3 * 3 + uVar7] + local_48[lVar2 + uVar3]);
  param_1[uVar8] = dVar12 * (local_48[uVar3 * 3 + uVar8] + local_48[uVar8 * 3 + uVar3]);
  return;
}


// ==== 01770444  FUN_01770444  size=2192

int FUN_01770444(double *param_1,long param_2)

{
  double *pdVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  uint uVar7;
  ulong uVar8;
  double *pdVar9;
  int iVar10;
  ulong uVar11;
  double dVar12;
  double dVar14;
  undefined1 auVar13 [16];
  double dVar15;
  double dVar16;
  double dVar19;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  undefined1 auVar25 [16];
  double dVar26;
  undefined1 auVar27 [16];
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double local_620 [24];
  double local_560;
  double dStack_558;
  double local_550;
  double dStack_548;
  double local_540;
  double local_538;
  double local_530;
  double local_528;
  double local_520;
  double local_518;
  double local_510;
  double local_508;
  undefined8 local_4f8;
  undefined8 uStack_4f0;
  undefined8 local_4e8;
  undefined8 uStack_4e0;
  undefined8 local_4d8;
  undefined8 uStack_4d0;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  double local_4b8 [8];
  undefined1 auStack_478 [72];
  double local_430;
  double *pdStack_428;
  double local_420;
  double *pdStack_418;
  double local_410;
  double dStack_408;
  double local_400;
  double dStack_3f8;
  double local_3f0;
  double local_3e8;
  double *pdStack_3e0;
  undefined8 local_3d8;
  double *pdStack_3d0;
  double local_3c8;
  undefined8 uStack_3c0;
  undefined8 local_3b8;
  undefined8 uStack_3b0;
  undefined8 local_3a8;
  double local_3a0;
  double *pdStack_398;
  undefined8 uStack_390;
  double *pdStack_388;
  double local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  double local_358;
  double *pdStack_350;
  undefined8 local_348;
  double *pdStack_340;
  double local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  double local_310;
  double *pdStack_308;
  double local_300;
  double *pdStack_2f8;
  double local_2f0;
  double dStack_2e8;
  double local_2e0;
  double dStack_2d8;
  double local_2d0;
  double local_2c8;
  double *pdStack_2c0;
  undefined8 local_2b8;
  double *pdStack_2b0;
  double local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  double local_280;
  double *pdStack_278;
  undefined8 local_270;
  double *pdStack_268;
  undefined1 local_260 [16];
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  double local_238;
  double *pdStack_230;
  undefined8 local_228;
  double *pdStack_220;
  double local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  double *local_1d0;
  double *local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  double local_190;
  double *local_188;
  double *local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  double local_148;
  double *local_140;
  double *local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  double local_100;
  double *local_f8;
  double *local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  long local_88;
  
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
  dVar34 = *param_1 - param_1[9];
  dVar36 = param_1[1] - param_1[10];
  dVar12 = *param_1 - param_1[0x12];
  dVar14 = param_1[1] - param_1[0x13];
  dVar15 = param_1[0x12] - param_1[9];
  dVar19 = param_1[0x13] - param_1[10];
  dVar26 = param_1[2] - param_1[0xb];
  dVar21 = param_1[2] - param_1[0x14];
  dVar22 = param_1[0x14] - param_1[0xb];
  dVar35 = param_1[5];
  dVar31 = param_1[6] - param_1[0xf];
  dVar32 = param_1[7] - param_1[0x10];
  dVar33 = param_1[8] - param_1[0x11];
  dStack_558 = dVar31 * param_1[3] + dVar32 * param_1[4] + dVar35 * dVar33;
  local_560 = (param_1[3] * param_1[0xc] + param_1[4] * param_1[0xd] + param_1[0xe] * dVar35) * -2.0
  ;
  dStack_558 = dStack_558 + dStack_558;
  local_550 = (dVar31 * param_1[0xc] + dVar32 * param_1[0xd] + param_1[0xe] * dVar33) * -2.0;
  dStack_548 = (dVar31 * dVar31 + dVar32 * dVar32 + dVar33 * dVar33) -
               (dVar34 * dVar34 + dVar36 * dVar36 + dVar26 * dVar26);
  dVar31 = param_1[0x16];
  dVar26 = param_1[0x15];
  dVar34 = param_1[0x17];
  local_540 = (param_1[3] * dVar26 + param_1[4] * dVar31 + dVar34 * dVar35) * -2.0;
  dVar32 = param_1[6] - param_1[0x18];
  dVar33 = param_1[7] - param_1[0x19];
  dVar36 = param_1[8] - param_1[0x1a];
  local_528 = (dVar32 * dVar32 + dVar33 * dVar33 + dVar36 * dVar36) -
              (dVar12 * dVar12 + dVar14 * dVar14 + dVar21 * dVar21);
  local_538 = dVar32 * param_1[3] + dVar33 * param_1[4] + dVar35 * dVar36;
  local_530 = (dVar32 * dVar26 + dVar33 * dVar31 + dVar34 * dVar36) * -2.0;
  local_538 = local_538 + local_538;
  dVar12 = param_1[0xf] - param_1[0x18];
  dVar14 = param_1[0x10] - param_1[0x19];
  dVar21 = param_1[0x11] - param_1[0x1a];
  local_518 = dVar12 * param_1[0xc] + dVar14 * param_1[0xd] + param_1[0xe] * dVar21;
  local_520 = (param_1[0xc] * dVar26 + param_1[0xd] * dVar31 + dVar34 * param_1[0xe]) * -2.0;
  local_518 = local_518 + local_518;
  local_510 = (dVar12 * dVar26 + dVar14 * dVar31 + dVar34 * dVar21) * -2.0;
  local_508 = (dVar12 * dVar12 + dVar14 * dVar14 + dVar21 * dVar21) -
              (dVar15 * dVar15 + dVar19 * dVar19 + dVar22 * dVar22);
  FUN_0177195c(&local_310,&local_560);
  pdStack_428 = pdStack_308;
  local_430 = local_310;
  pdStack_418 = pdStack_2f8;
  local_420 = local_300;
  dStack_408 = dStack_2e8;
  local_410 = local_2f0;
  dStack_3f8 = dStack_2d8;
  local_400 = local_2e0;
  local_3f0 = local_2d0;
  pdStack_3e0 = pdStack_2c0;
  local_3e8 = local_2c8;
  pdStack_3d0 = pdStack_2b0;
  local_3d8 = local_2b8;
  uStack_3c0 = uStack_2a0;
  local_3c8 = local_2a8;
  uStack_3b0 = uStack_290;
  local_3b8 = local_298;
  local_3a8 = local_288;
  pdStack_398 = pdStack_278;
  local_3a0 = local_280;
  pdStack_388 = pdStack_268;
  uStack_390 = local_270;
  uStack_378 = local_260._8_8_;
  local_380 = local_260._0_8_;
  uStack_368 = uStack_248;
  local_370 = local_250;
  local_360 = local_240;
  pdStack_350 = pdStack_230;
  local_358 = local_238;
  pdStack_340 = pdStack_220;
  local_348 = local_228;
  uStack_330 = uStack_210;
  local_338 = local_218;
  uStack_320 = uStack_200;
  local_328 = local_208;
  local_318 = local_1f8;
  FUN_01770e9c(auStack_478,local_1f0,&local_430);
  uVar7 = FUN_018b14e8(auStack_478,local_4b8);
  if ((int)uVar7 < 1) {
    uVar7 = 0;
  }
  else {
    uVar11 = (ulong)uVar7;
    pdVar9 = local_4b8;
    uVar7 = 0;
    do {
      dVar12 = *pdVar9;
      if (0.0 <= dVar12) {
        auVar6._8_8_ = uStack_320;
        auVar6._0_8_ = local_328;
        auVar27._8_8_ = uStack_320;
        auVar27._0_8_ = local_328;
        auVar5._8_8_ = uStack_368;
        auVar5._0_8_ = local_370;
        auVar17._8_8_ = uStack_368;
        auVar17._0_8_ = local_370;
        auVar27 = NEON_ext(auVar27,auVar6,8,1);
        auVar17 = NEON_ext(auVar17,auVar5,8,1);
        dVar14 = local_430 + (local_3e8 + (local_3a0 + local_358 * dVar12) * dVar12) * dVar12;
        dVar15 = (double)pdStack_428 +
                 ((double)pdStack_3e0 +
                 ((double)pdStack_398 + (double)pdStack_350 * dVar12) * dVar12) * dVar12;
        auVar25._8_8_ = uStack_3b0;
        auVar25._0_8_ = local_3b8;
        auVar13._8_8_ = dStack_3f8;
        auVar13._0_8_ = local_400;
        dVar26 = (double)pdStack_418 +
                 ((double)pdStack_3d0 +
                 ((double)pdStack_388 + (double)pdStack_340 * dVar12) * dVar12) * dVar12;
        dVar31 = local_410 + (local_3c8 + (local_380 + local_338 * dVar12) * dVar12) * dVar12;
        auVar25 = NEON_ext(auVar25,auVar25,8,1);
        auVar13 = NEON_ext(auVar13,auVar13,8,1);
        auVar18._8_8_ = dVar15;
        auVar18._0_8_ = dVar14;
        auVar4._8_8_ = dVar15;
        auVar4._0_8_ = dVar14;
        auVar18 = NEON_ext(auVar18,auVar4,8,1);
        dVar19 = auVar13._0_8_ +
                 (auVar25._0_8_ + (auVar17._0_8_ + auVar27._0_8_ * dVar12) * dVar12) * dVar12;
        dVar21 = auVar13._8_8_ +
                 (auVar25._8_8_ + (auVar17._8_8_ + auVar27._8_8_ * dVar12) * dVar12) * dVar12;
        dVar22 = 1.0 / (dVar26 * auVar18._0_8_ - dVar31 * auVar18._8_8_);
        dVar26 = dVar22 * (dVar31 * dVar21 - dVar26 * dVar19);
        uStack_4c0 = 0;
        local_4c8 = 0;
        uStack_4d0 = 0;
        local_4d8 = 0;
        uStack_4e0 = 0;
        local_4e8 = 0;
        uStack_4f0 = 0;
        local_4f8 = 0;
        if ((0.0 <= dVar26) &&
           (dVar22 = dVar22 * (dVar14 * dVar19 - dVar15 * dVar21), 0.0 <= dVar22)) {
          dStack_2e8 = 0.0;
          local_2f0 = 0.0;
          local_2e0 = 1.48219693752374e-323;
          local_298 = 3;
          local_250 = 3;
          local_208 = 3;
          uStack_1b0 = 0;
          local_1b8 = 0;
          local_1a8 = 3;
          uStack_168 = 0;
          local_170 = 0;
          local_160 = 3;
          uStack_120 = 0;
          local_128 = 0;
          local_118 = 3;
          uStack_d8 = 0;
          local_e0 = 0;
          local_d0 = 3;
          pdStack_308 = &local_430;
          pdStack_2f8 = &local_430;
          local_2c8 = dVar12;
          pdStack_2c0 = &local_3e8;
          pdStack_2b0 = &local_3e8;
          local_280 = dVar12;
          pdStack_278 = &local_3a0;
          pdStack_268 = &local_3a0;
          local_238 = dVar12;
          pdStack_230 = &local_358;
          pdStack_220 = &local_358;
          local_1d0 = &local_430;
          local_1c0 = &local_430;
          local_190 = dVar12;
          local_188 = &local_3e8;
          local_178 = &local_3e8;
          local_148 = dVar12;
          local_140 = &local_3a0;
          local_130 = &local_3a0;
          local_100 = dVar12;
          local_f8 = &local_358;
          local_e8 = &local_358;
          uVar8 = FUN_01770cd4(&local_310);
          if ((!NAN(dVar12)) && ((uVar8 & 1) != 0)) {
            lVar2 = (long)(int)uVar7;
            uVar7 = uVar7 + 1;
            local_620[lVar2 * 3] = dVar12;
            local_620[lVar2 * 3 + 1] = dVar26;
            local_620[lVar2 * 3 + 2] = dVar22;
          }
        }
      }
      uVar11 = uVar11 - 1;
      pdVar9 = pdVar9 + 1;
    } while (uVar11 != 0);
  }
  dVar12 = DAT_00418830;
  dVar15 = param_1[9] - *param_1;
  dVar19 = param_1[10] - param_1[1];
  dVar21 = param_1[0xb] - param_1[2];
  dVar14 = dVar15 * dVar15 + dVar19 * dVar19 + dVar21 * dVar21;
  if (0.0 < dVar14) {
    dVar14 = SQRT(dVar14);
    dVar15 = dVar15 / dVar14;
    dVar19 = dVar19 / dVar14;
    dVar21 = dVar21 / dVar14;
  }
  dVar26 = SUB168(*(undefined1 (*) [16])(param_1 + 0x12),0) - *param_1;
  dVar31 = SUB168(*(undefined1 (*) [16])(param_1 + 0x12),8) - param_1[1];
  dVar14 = param_1[0x14] - param_1[2];
  dVar22 = dVar15 * dVar26 + dVar19 * dVar31 + dVar14 * dVar21;
  dVar26 = dVar26 - dVar15 * dVar22;
  dVar31 = dVar31 - dVar19 * dVar22;
  dVar14 = dVar14 - dVar22 * dVar21;
  dVar22 = dVar26 * dVar26 + dVar31 * dVar31 + dVar14 * dVar14;
  if (0.0 < dVar22) {
    dVar22 = SQRT(dVar22);
    dVar26 = dVar26 / dVar22;
    dVar31 = dVar31 / dVar22;
    dVar14 = dVar14 / dVar22;
  }
  if ((int)uVar7 < 1) {
    iVar10 = 0;
  }
  else {
    uVar11 = (ulong)uVar7;
    dVar22 = dVar14 * dVar19 - dVar21 * dVar31;
    dVar32 = dVar21 * dVar26 - dVar14 * dVar15;
    dVar33 = dVar15 * dVar31 - dVar19 * dVar26;
    iVar10 = 0;
    pdVar9 = local_620 + 2;
    do {
      dVar34 = pdVar9[-2];
      dVar23 = pdVar9[-1];
      dVar37 = param_1[6] + param_1[3] * dVar34;
      dVar38 = param_1[7] + param_1[4] * dVar34;
      dVar30 = param_1[8] + param_1[5] * dVar34;
      dVar36 = (param_1[0xf] + param_1[0xc] * dVar23) - dVar37;
      dVar35 = (param_1[0x10] + param_1[0xd] * dVar23) - dVar38;
      dVar34 = (param_1[0x11] + param_1[0xe] * dVar23) - dVar30;
      dVar23 = dVar36 * dVar36 + dVar35 * dVar35 + dVar34 * dVar34;
      if (0.0 < dVar23) {
        dVar23 = SQRT(dVar23);
        dVar36 = dVar36 / dVar23;
        dVar35 = dVar35 / dVar23;
        dVar34 = dVar34 / dVar23;
      }
      dVar23 = *pdVar9;
      dVar16 = (param_1[0x18] + param_1[0x15] * dVar23) - dVar37;
      dVar20 = (param_1[0x19] + param_1[0x16] * dVar23) - dVar38;
      dVar23 = (param_1[0x1a] + param_1[0x17] * dVar23) - dVar30;
      dVar24 = dVar36 * dVar16 + dVar35 * dVar20 + dVar23 * dVar34;
      dVar16 = dVar16 - dVar36 * dVar24;
      dVar20 = dVar20 - dVar35 * dVar24;
      dVar23 = dVar23 - dVar24 * dVar34;
      dVar24 = dVar16 * dVar16 + dVar20 * dVar20 + dVar23 * dVar23;
      if (0.0 < dVar24) {
        dVar24 = SQRT(dVar24);
        dVar16 = dVar16 / dVar24;
        dVar20 = dVar20 / dVar24;
        dVar23 = dVar23 / dVar24;
      }
      dVar29 = dVar36 * dVar20 - dVar35 * dVar16;
      dVar28 = dVar34 * dVar16 - dVar23 * dVar36;
      dVar24 = dVar23 * dVar35 - dVar34 * dVar20;
      dStack_2e8 = dVar23 * dVar31 + dVar32 * dVar29 + dVar19 * dVar34;
      local_310 = dVar36 * dVar15 + dVar26 * dVar16 + dVar22 * dVar24;
      pdStack_308 = (double *)(dVar35 * dVar15 + dVar26 * dVar20 + dVar22 * dVar28);
      pdStack_2f8 = (double *)(dVar36 * dVar19 + dVar31 * dVar16 + dVar32 * dVar24);
      local_2f0 = dVar35 * dVar19 + dVar31 * dVar20 + dVar32 * dVar28;
      local_2e0 = dVar36 * dVar21 + dVar14 * dVar16 + dVar33 * dVar24;
      dStack_2d8 = dVar35 * dVar21 + dVar14 * dVar20 + dVar33 * dVar28;
      local_2d0 = dVar23 * dVar14 + dVar33 * dVar29 + dVar21 * dVar34;
      local_300 = dVar22 * dVar29 + dVar26 * dVar23 + dVar15 * dVar34;
      FUN_00706090(&local_430,&local_310);
      if (dVar12 < local_430 * local_430 + local_420 * local_420 +
                   (double)pdStack_428 * (double)pdStack_428 +
                   (double)pdStack_418 * (double)pdStack_418) {
        pdVar1 = (double *)(param_2 + (long)iVar10 * 0x40);
        pdVar1[1] = (double)pdStack_428;
        *pdVar1 = local_430;
        iVar10 = iVar10 + 1;
        dVar34 = SQRT(local_430 * local_430 + local_420 * local_420 +
                      (double)pdStack_428 * (double)pdStack_428 +
                      (double)pdStack_418 * (double)pdStack_418);
        pdVar1[1] = (double)pdStack_428 / dVar34;
        *pdVar1 = local_430 / dVar34;
        pdVar1[3] = (double)pdStack_418 / dVar34;
        pdVar1[2] = local_420 / dVar34;
        dVar34 = *param_1;
        dVar36 = param_1[1];
        dVar35 = param_1[2];
        pdVar1[6] = dVar30 - (dVar35 * local_2d0 + dStack_2e8 * dVar36 + local_300 * dVar34);
        pdVar1[5] = dVar38 - ((double)pdStack_308 * dVar34 + local_2f0 * dVar36 +
                             dStack_2d8 * dVar35);
        pdVar1[4] = dVar37 - (local_310 * dVar34 + (double)pdStack_2f8 * dVar36 + local_2e0 * dVar35
                             );
      }
      uVar11 = uVar11 - 1;
      pdVar9 = pdVar9 + 3;
    } while (uVar11 != 0);
  }
  if (*(long *)(lVar3 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar10;
}


