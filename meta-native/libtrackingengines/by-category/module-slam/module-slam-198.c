// module-slam part 198 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01028f18  FUN_01028f18  [none]
//   01029904  FUN_01029904  [none]
//   01029a00  FUN_01029a00  [none]
//   0102ab60  FUN_0102ab60  [none]
//   0102ab70  FUN_0102ab70  [none]
//   0102ba04  FUN_0102ba04  [none]
//   0102bab0  FUN_0102bab0  [none]
//   0102bbcc  FUN_0102bbcc  [none]
//   0102bd00  FUN_0102bd00  [none]
//   0102bde4  FUN_0102bde4  [none]
//   0102bf20  FUN_0102bf20  [none]
//   0102c05c  FUN_0102c05c  [none]
//   0102c8ac  FUN_0102c8ac  [none]
//   0102c9c0  FUN_0102c9c0  [none]
//   0102ca3c  FUN_0102ca3c  [none]
//   0102cb70  FUN_0102cb70  [none]
//   0102cd10  FUN_0102cd10  [none]
//   0102ce4c  FUN_0102ce4c  [none]
//   0102cee0  FUN_0102cee0  [none]
//   0102cfb4  FUN_0102cfb4  [none]
//   0102d0fc  FUN_0102d0fc  [none]
//   0102d230  FUN_0102d230  [none]
//   0102d33c  FUN_0102d33c  [none]
//   0102d478  FUN_0102d478  [none]
//   0102d5ac  FUN_0102d5ac  [none]
//   0102d7a8  FUN_0102d7a8  [none]
//   0102d8b0  FUN_0102d8b0  [none]
//   0102d994  FUN_0102d994  [none]
//   0102da7c  FUN_0102da7c  [none]
//   0102dc40  FUN_0102dc40  [none]
//   0102df6c  FUN_0102df6c  [none]
//   0102e0d8  FUN_0102e0d8  [none]
//   0102e214  FUN_0102e214  [none]
//   0102e5a4  FUN_0102e5a4  [none]
//   0102e6b8  FUN_0102e6b8  [none]
//   0102e734  FUN_0102e734  [none]
//   0102e7b0  FUN_0102e7b0  [none]
//   0102ec44  FUN_0102ec44  [none]
//   0102ed58  FUN_0102ed58  [none]
//   0102edd4  FUN_0102edd4  [none]
//   0102ee50  FUN_0102ee50  [none]
//   0102eecc  FUN_0102eecc  [none]
//   0102f0e0  FUN_0102f0e0  [none]
//   0102f21c  FUN_0102f21c  [none]
//   0102f630  FUN_0102f630  [none]
//   0102f744  FUN_0102f744  [none]
//   0102f7c0  FUN_0102f7c0  [none]
//   0102f83c  FUN_0102f83c  [none]
//   0102fe8c  FUN_0102fe8c  [none]
//   010304e8  FUN_010304e8  [none]
//   01030a54  FUN_01030a54  [none]
//   01030b40  FUN_01030b40  [none]
//   01030c2c  FUN_01030c2c  [none]
//   01030cbc  FUN_01030cbc  [none]
//   01030d4c  FUN_01030d4c  [none]
//   01030ee8  FUN_01030ee8  [none]
//   01030f7c  FUN_01030f7c  [none]
//   01031010  FUN_01031010  [none]
//   01031188  FUN_01031188  [none]
//   01031328  FUN_01031328  [none]
//   01031464  FUN_01031464  [none]
//   010314f8  FUN_010314f8  [none]
//   01031698  FUN_01031698  [none]
//   010317dc  FUN_010317dc  [none]
//   01031870  FUN_01031870  [none]
//   01031a24  FUN_01031a24  [none]
//   01031ba0  FUN_01031ba0  [none]
//   01031cd4  FUN_01031cd4  [none]
//   01031d4c  FUN_01031d4c  [none]
//   01031ee8  FUN_01031ee8  [none]
//   01032034  FUN_01032034  [none]
//   010320c0  FUN_010320c0  [none]
//   01032258  FUN_01032258  [none]
//   0103239c  FUN_0103239c  [none]

// ==== 01028f18  FUN_01028f18  size=2292

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01028f18(byte *param_1)

{
  uint uVar1;
  byte bVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  long lVar13;
  long lVar14;
  bool bVar15;
  int iVar16;
  ulong uVar17;
  byte bVar18;
  double dVar19;
  ulong uVar20;
  byte local_148 [8];
  ulong local_140;
  void *local_138;
  void *local_130;
  ulong uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  FUN_01432da8(&local_120);
  *(undefined8 *)(param_1 + 8) = uStack_118;
  *(undefined8 *)param_1 = local_120;
  *(undefined8 *)(param_1 + 0x18) = uStack_108;
  *(undefined8 *)(param_1 + 0x10) = uStack_110;
  *(undefined8 *)(param_1 + 0x28) = uStack_f8;
  *(undefined8 *)(param_1 + 0x20) = local_100;
  *(undefined8 *)(param_1 + 0x38) = uStack_e8;
  *(undefined8 *)(param_1 + 0x30) = uStack_f0;
  *(undefined8 *)(param_1 + 0x48) = uStack_d8;
  *(undefined8 *)(param_1 + 0x40) = local_e0;
  *(undefined8 *)(param_1 + 0x58) = uStack_c8;
  *(undefined8 *)(param_1 + 0x50) = uStack_d0;
  *(undefined8 *)(param_1 + 0x88) = uStack_98;
  *(undefined8 *)(param_1 + 0x80) = local_a0;
  *(undefined8 *)(param_1 + 0x98) = uStack_88;
  *(undefined8 *)(param_1 + 0x90) = uStack_90;
  uVar8 = DAT_00418490;
  uVar5 = _UNK_004141e8;
  uVar4 = _DAT_004141e0;
  *(undefined8 *)(param_1 + 200) = uStack_58;
  *(undefined8 *)(param_1 + 0xc0) = local_60;
  *(undefined8 *)(param_1 + 0xd8) = uStack_48;
  *(undefined8 *)(param_1 + 0xd0) = uStack_50;
  uVar9 = DAT_00418c50;
  uVar7 = _UNK_00414f48;
  uVar6 = _DAT_00414f40;
  *(undefined8 *)(param_1 + 0x68) = uStack_b8;
  *(undefined8 *)(param_1 + 0x60) = local_c0;
  *(undefined8 *)(param_1 + 0x78) = uStack_a8;
  *(undefined8 *)(param_1 + 0x70) = uStack_b0;
  *(undefined8 *)(param_1 + 0xa8) = uStack_78;
  *(undefined8 *)(param_1 + 0xa0) = local_80;
  *(undefined8 *)(param_1 + 0xb8) = uStack_68;
  *(undefined8 *)(param_1 + 0xb0) = uStack_70;
  *(undefined8 *)(param_1 + 0xe8) = uVar5;
  *(undefined8 *)(param_1 + 0xe0) = uVar4;
  uVar5 = DAT_00418df8;
  *(undefined8 *)(param_1 + 0xf0) = uVar8;
  uVar4 = DAT_004185e0;
  param_1[0xf8] = 0xff;
  param_1[0xf9] = 0xff;
  param_1[0xfa] = 0xff;
  param_1[0xfb] = 0xff;
  param_1[0x108] = 0;
  param_1[0x109] = 0;
  param_1[0x10a] = 0;
  param_1[0x10b] = 0;
  param_1[0x10c] = 0;
  param_1[0x10d] = 0;
  param_1[0x10e] = 0;
  param_1[0x10f] = 0;
  *(undefined8 *)(param_1 + 0x118) = uVar7;
  *(undefined8 *)(param_1 + 0x110) = uVar6;
  *(undefined8 *)(param_1 + 0x120) = uVar9;
  param_1[0x128] = 5;
  param_1[0x129] = 0;
  param_1[0x12a] = 0;
  param_1[299] = 0;
  param_1[300] = 1;
  *(undefined8 *)(param_1 + 0x130) = uVar5;
  param_1[0x138] = 0x26;
  param_1[0x139] = 0x53;
  param_1[0x13a] = 0x55;
  param_1[0x13b] = 0x3f;
  param_1[0x170] = 0;
  param_1[0x171] = 0;
  param_1[0x172] = 0;
  param_1[0x173] = 0;
  param_1[0x174] = 0;
  param_1[0x175] = 0;
  param_1[0x176] = 0;
  param_1[0x177] = 0;
  param_1[0x178] = 0;
  *(undefined8 *)(param_1 + 0x17c) = uVar4;
  param_1[0x184] = 5;
  uVar8 = DAT_00418900;
  uVar7 = DAT_004188f8;
  uVar6 = DAT_00418520;
  uVar5 = _UNK_0040fa18;
  uVar4 = _DAT_0040fa10;
  param_1[0x185] = 0;
  param_1[0x186] = 0;
  param_1[0x187] = 0;
  param_1[0x188] = 0x9a;
  param_1[0x189] = 0x99;
  param_1[0x18a] = 0x99;
  param_1[0x18b] = 0x3e;
  param_1[400] = 0x20;
  param_1[0x191] = 3;
  param_1[0x192] = 0;
  param_1[0x193] = 0;
  param_1[0x18c] = 0;
  param_1[0x18d] = 0;
  *(undefined8 *)(param_1 + 0x19c) = uVar5;
  *(undefined8 *)(param_1 + 0x194) = uVar4;
  param_1[0x1a8] = 0;
  param_1[0x1a9] = 0;
  param_1[0x1aa] = 0;
  param_1[0x1ab] = 0x3f;
  param_1[0x1a4] = 0;
  *(undefined8 *)(param_1 + 0x1ac) = uVar7;
  param_1[0x1c0] = 0;
  param_1[0x1c1] = 0;
  param_1[0x1c2] = 0;
  param_1[0x1c3] = 0;
  param_1[0x1c4] = 0;
  param_1[0x1c5] = 0;
  param_1[0x1c6] = 0x34;
  param_1[0x1c7] = 0x40;
  param_1[0x1c8] = 0x1e;
  param_1[0x1c9] = 0;
  param_1[0x1ca] = 0;
  param_1[0x1cb] = 0;
  param_1[0x1e0] = 0xe8;
  param_1[0x1e1] = 3;
  param_1[0x1e2] = 0;
  param_1[0x1e3] = 0;
  param_1[0x1d0] = 0xf1;
  param_1[0x1d1] = 0x68;
  param_1[0x1d2] = 0xe3;
  param_1[0x1d3] = 0x88;
  param_1[0x1d4] = 0xb5;
  param_1[0x1d5] = 0xf8;
  param_1[0x1d6] = 0xd4;
  param_1[0x1d7] = 0x3e;
  param_1[0x1b8] = 0;
  param_1[0x1b9] = 0;
  param_1[0x1ba] = 0;
  param_1[0x1bb] = 0;
  *(undefined8 *)(param_1 + 0x1d8) = uVar6;
  *(undefined8 *)(param_1 + 0x1e4) = uVar8;
  param_1[0x1ec] = 0x73;
  puVar10 = PTR_DAT_01998250;
  param_1[0x1ed] = 0xc9;
  param_1[0x1ee] = 0x73;
  param_1[0x1ef] = 0x31;
  param_1[0x1f0] = 0xf;
  param_1[0x1f1] = 0;
  param_1[0x1f2] = 0;
  param_1[499] = 0;
  param_1[500] = 0;
  param_1[0x1f8] = 0;
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(puVar10 + 0x10);
  puVar11 = PTR_DAT_019a31f0;
  if (1.0 <= *(double *)(PTR_DAT_019a31f0 + 0x10)) {
    *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(puVar10 + 0x10);
  }
  else {
    dVar19 = *(double *)(PTR_DAT_019a31f0 + 0x10);
    iVar16 = *(int *)(puVar10 + 0x10);
    uVar1 = *(uint *)(PTR_PTR_019a31e0 + 0x10);
    *(int *)(param_1 + 0xe4) = (int)(dVar19 * (double)iVar16);
    if (2 < (uVar1 & 0xf)) {
                    /* try { // try from 01029110 to 0102912b has its CatchHandler @ 01029810 */
      FUN_01029a00(*(undefined8 *)(puVar11 + 0x10),PTR_PTR_019a31e0,3,
                   "Set maximum number of frame-to-frame tracks to: {} (ratio: {} of capacity: {})."
                   ,0x4f,(long)(int)(dVar19 * (double)iVar16),*(undefined4 *)(puVar10 + 0x10));
    }
  }
  puVar10 = PTR_DAT_019a3200;
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(PTR_DAT_019a31f8 + 0x10);
  puVar11 = PTR_DAT_019a3208;
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(puVar10 + 0x10);
  puVar10 = PTR_DAT_01997680;
  *(undefined4 *)(param_1 + 0x180) = *(undefined4 *)(puVar11 + 0x10);
  puVar11 = PTR_DAT_01997690;
  *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(puVar10 + 0x10);
  puVar10 = PTR_DAT_019a3210;
  *(float *)(param_1 + 0x188) = (float)*(double *)(puVar11 + 0x10);
  puVar11 = PTR_DAT_01998c98;
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(puVar10 + 0x10);
  puVar10 = PTR_DAT_01997720;
  *(float *)(param_1 + 0x138) = (float)*(double *)(puVar11 + 0x10);
  puVar12 = PTR_DAT_019a3218;
  param_1[0x178] = puVar10[0x10] & 1;
  puVar10 = PTR_DAT_019a3220;
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(puVar12 + 0x10);
  puVar12 = PTR_DAT_019a3228;
  *(float *)(param_1 + 0x130) = (float)*(double *)(puVar10 + 0x10);
  puVar10 = PTR_DAT_019a3230;
  *(float *)(param_1 + 0x134) = (float)*(double *)(puVar12 + 0x10);
  lVar13 = DAT_019cf9b0;
  param_1[300] = puVar10[0x10] & 1;
  puVar10 = PTR_DAT_01997318;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar16 = FUN_0192134c(PTR_DAT_01997318), iVar16 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 01029238 to 01029243 has its CatchHandler @ 0102984c */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 01029248 to 01029253 has its CatchHandler @ 01029848 */
  FUN_01911874(local_148,lVar13 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
  uStack_128 = (ulong)(local_148[0] >> 1);
  local_130 = (void *)((ulong)local_148 | 1);
  if ((local_148[0] & 1) != 0) {
    uStack_128 = local_140;
    local_130 = local_138;
  }
                    /* try { // try from 01029280 to 0102928b has its CatchHandler @ 01029844 */
  uVar17 = FUN_01029904(param_1 + 0x17c,&local_130);
  if ((local_148[0] & 1) != 0) {
    free(local_138);
  }
  lVar14 = DAT_019cf9b0;
  lVar13 = DAT_019cf9a0;
  if ((uVar17 & 1) == 0) {
    if (((*puVar10 & 1) == 0) && (iVar16 = FUN_0192134c(PTR_DAT_01997318), iVar16 != 0)) {
      __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01997318);
    }
                    /* try { // try from 01029678 to 01029683 has its CatchHandler @ 01029900 */
    FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 01029688 to 01029693 has its CatchHandler @ 010298e8 */
    FUN_01911874(local_148,lVar14 + 0x10);
    FUN_01910b6c(PTR_DAT_01997320);
    uVar17 = (ulong)(local_148[0] >> 1);
    pvVar3 = (void *)((ulong)local_148 | 1);
    if ((local_148[0] & 1) != 0) {
      uVar17 = local_140;
      pvVar3 = local_138;
    }
                    /* try { // try from 010296bc to 010296d7 has its CatchHandler @ 01029850 */
                    /* WARNING: Subroutine does not return */
    FUN_006c3678(1,"hasSetTrackCreatorType","Unable to set track creator type from string: \'{}\'",
                 0x32,pvVar3,uVar17);
  }
  if (((*puVar10 & 1) == 0) && (iVar16 = FUN_0192134c(PTR_DAT_01997318), iVar16 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 010292b4 to 010292bf has its CatchHandler @ 01029840 */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 010292c4 to 010292cb has its CatchHandler @ 0102983c */
  FUN_01911874(local_148,lVar13 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
  uVar20 = (ulong)(local_148[0] >> 1);
  uVar17 = uVar20;
  if ((local_148[0] & 1) != 0) {
    uVar17 = local_140;
  }
  if (uVar17 == 3) {
                    /* try { // try from 010292f4 to 0102930f has its CatchHandler @ 0102982c */
    iVar16 = FUN_01912414(local_148,0,0xffffffffffffffff,"frl",3);
    if (iVar16 == 0) {
      bVar18 = 0;
      param_1[0x82] = 0;
      goto joined_r0x0102945c;
    }
    uVar20 = (ulong)(local_148[0] >> 1);
  }
  uVar17 = uVar20;
  if ((local_148[0] & 1) != 0) {
    uVar17 = local_140;
  }
  if (uVar17 == 5) {
                    /* try { // try from 01029334 to 0102934f has its CatchHandler @ 01029820 */
    iVar16 = FUN_01912414(local_148,0,0xffffffffffffffff,"asad8",5);
    if (iVar16 == 0) {
      bVar18 = 1;
      param_1[0x82] = 1;
      goto joined_r0x0102945c;
    }
    uVar20 = (ulong)(local_148[0] >> 1);
  }
  uVar17 = uVar20;
  if ((local_148[0] & 1) != 0) {
    uVar17 = local_140;
  }
  if (uVar17 == 5) {
                    /* try { // try from 01029374 to 0102938f has its CatchHandler @ 0102981c */
    iVar16 = FUN_01912414(local_148,0,0xffffffffffffffff,"assd8",5);
    if (iVar16 == 0) {
      bVar18 = 2;
      param_1[0x82] = 2;
      goto joined_r0x0102945c;
    }
    uVar20 = (ulong)(local_148[0] >> 1);
  }
  uVar17 = uVar20;
  if ((local_148[0] & 1) != 0) {
    uVar17 = local_140;
  }
  if (uVar17 == 5) {
                    /* try { // try from 010293b4 to 010293cf has its CatchHandler @ 01029818 */
    iVar16 = FUN_01912414(local_148,0,0xffffffffffffffff,"assd6",5);
    if (iVar16 == 0) {
      bVar18 = 3;
      param_1[0x82] = 3;
      goto joined_r0x0102945c;
    }
    uVar20 = (ulong)(local_148[0] >> 1);
  }
  uVar17 = uVar20;
  if ((local_148[0] & 1) != 0) {
    uVar17 = local_140;
  }
  if (uVar17 == 5) {
                    /* try { // try from 010293f4 to 0102940f has its CatchHandler @ 01029824 */
    iVar16 = FUN_01912414(local_148,0,0xffffffffffffffff,"zssd8",5);
    if (iVar16 == 0) {
      bVar18 = 4;
      param_1[0x82] = 4;
joined_r0x0102945c:
      if ((local_148[0] & 1) != 0) {
        free(local_138);
        bVar18 = param_1[0x82];
      }
      puVar12 = PTR_DAT_019a3240;
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(PTR_DAT_019a3238 + 0x10);
      bVar2 = puVar12[0x10];
      param_1[0x78] = 0;
      param_1[0x70] = 1;
      param_1[0x81] = bVar2 & 1;
      puVar12 = PTR_PTR_019a31e0;
      if (bVar18 == 0) {
        param_1[0x38] = 0;
        param_1[0x34] = 0;
        param_1[0x35] = 0;
        param_1[0x36] = 0;
        param_1[0x37] = 0x3f;
        if ((puVar12[0x10] & 0xe) != 0) {
                    /* try { // try from 010294c0 to 010294e3 has its CatchHandler @ 0102980c */
          FUN_006c2d14(0x3fe0000000000000,PTR_PTR_019a31e0,2,
                       "Overwriting configuration for FRL linesearch! useIdentityObsH: {} H_sqrt_factor: {}"
                       ,0x53,0);
        }
      }
      puVar12 = PTR_DAT_0199d2b8;
      *(float *)(param_1 + 0x3c) = (float)*(double *)(puVar11 + 0x10);
      *param_1 = puVar12[0x10] & 1;
      puVar11 = PTR_DAT_01998c88;
      *(float *)(param_1 + 0x198) = (float)*(int *)(PTR_DAT_01998c58 + 0x10);
      puVar12 = PTR_DAT_01998c90;
      *(float *)(param_1 + 0x19c) = (float)*(double *)(puVar11 + 0x10);
      puVar11 = PTR_DAT_019a3248;
      *(float *)(param_1 + 0x1a0) = (float)*(double *)(puVar12 + 0x10);
      param_1[0x1a4] = puVar11[0x10] & 1;
      *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(PTR_DAT_019a3250 + 0x10);
      lVar13 = DAT_019cf9a8;
      if (((*puVar10 & 1) == 0) && (iVar16 = FUN_0192134c(PTR_DAT_01997318), iVar16 != 0)) {
        __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
        FUN_01921464(PTR_DAT_01997318);
      }
                    /* try { // try from 01029580 to 0102958b has its CatchHandler @ 01029838 */
      FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 01029590 to 01029597 has its CatchHandler @ 01029834 */
      FUN_01911874(local_148,lVar13 + 0x10);
      FUN_01910b6c(PTR_DAT_01997320);
      uVar17 = (ulong)(local_148[0] >> 1);
      if ((local_148[0] & 1) != 0) {
        uVar17 = local_140;
      }
      if (uVar17 == 10) {
                    /* try { // try from 010295c0 to 010295db has its CatchHandler @ 01029828 */
        iVar16 = FUN_01912414(local_148,0,0xffffffffffffffff,"harris_frl",10);
        bVar15 = iVar16 == 0;
      }
      else {
        bVar15 = false;
      }
      if ((local_148[0] & 1) != 0) {
        free(local_138);
      }
      if (bVar15) {
        param_1[0x1f8] = 1;
      }
      param_1[0x18c] = PTR_DAT_019a3258[0x10] & 1;
      param_1[0x18d] = PTR_DAT_019a3260[0x10] & 1;
      return;
    }
    uVar20 = (ulong)(local_148[0] >> 1);
  }
  pvVar3 = (void *)((ulong)local_148 | 1);
  if ((local_148[0] & 1) != 0) {
    uVar20 = local_140;
    pvVar3 = local_138;
  }
                    /* try { // try from 010297b4 to 010297cf has its CatchHandler @ 01029830 */
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","Unknown patch cost: {}.",0x17,pvVar3,uVar20);
}


// ==== 01029904  FUN_01029904  size=220

undefined8 FUN_01029904(undefined4 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [8];
  undefined8 local_30;
  undefined1 auStack_28 [8];
  
  local_30 = *param_2;
  FUN_0190ccac(auStack_38);
  FUN_0190cccc(auStack_28,auStack_38);
                    /* try { // try from 01029934 to 01029947 has its CatchHandler @ 010299e4 */
  uVar1 = FUN_00a85b20(&local_30,"Vega",auStack_28);
  FUN_0190cce0(auStack_28);
  FUN_0190cce0(auStack_38);
  if ((uVar1 & 1) == 0) {
    local_30 = *param_2;
    FUN_0190ccac(auStack_38);
    FUN_0190cccc(auStack_28,auStack_38);
                    /* try { // try from 01029984 to 01029997 has its CatchHandler @ 010299e0 */
    uVar1 = FUN_00a85b20(&local_30,&DAT_0037251e,auStack_28);
    FUN_0190cce0(auStack_28);
    FUN_0190cce0(auStack_38);
    if ((uVar1 & 1) == 0) {
      return 0;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  *param_1 = uVar2;
  return 1;
}


// ==== 01029a00  FUN_01029a00  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01029a00(undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,ulong param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  ulong local_120;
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
  local_120 = param_7 & 0xffffffff;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_138 = 0;
  uStack_118 = 0;
  local_128 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 01029a7c to 01029aa7 has its CatchHandler @ 01029aec */
  local_140 = param_6;
  local_130 = param_1;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_4,param_5,0x1a3,&local_140,0);
  thunk_FUN_01849690(param_3,*param_2,param_2[1],local_e0,local_d8);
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


// ==== 0102ab60  FUN_0102ab60  size=16

void FUN_0102ab60(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *param_2;
  *param_2 = 0;
  *param_1 = uVar1;
  return;
}


// ==== 0102ab70  FUN_0102ab70  size=3468

void FUN_0102ab70(undefined8 *param_1,long param_2,long param_3,undefined4 param_4,
                 undefined8 *param_5,long param_6,long param_7,undefined8 param_8,undefined8 param_9
                 ,undefined8 *param_10,undefined8 param_11,long param_12,undefined8 param_13,
                 long param_14,ulong param_15,long param_16,undefined8 param_17,long param_18,
                 ulong param_19,byte *param_20,long *param_21,undefined8 param_22,long param_23,
                 undefined8 param_24,long *param_25,undefined8 param_26,long param_27,
                 undefined8 param_28,undefined8 param_29,long *param_30)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  byte bVar5;
  undefined2 uVar6;
  char cVar7;
  char cVar8;
  ushort uVar9;
  short sVar10;
  long lVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 uVar16;
  undefined8 uVar17;
  double dVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  bool bVar23;
  uint uVar24;
  undefined8 uVar25;
  long *plVar26;
  long *plVar27;
  long *plVar28;
  long lVar29;
  long lVar30;
  uint uVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  undefined4 *puVar35;
  long *plVar36;
  uint uVar37;
  float *pfVar38;
  int *piVar39;
  undefined8 *puVar40;
  long *plVar41;
  ulong uVar42;
  undefined8 *puVar43;
  long *plVar44;
  uint uVar45;
  int iVar46;
  ulong uVar47;
  byte *pbVar48;
  float fVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  float fVar53;
  double dVar52;
  undefined8 uVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  undefined1 auVar59 [16];
  float fVar60;
  double dVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  undefined1 auVar65 [16];
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  undefined8 auStackY_6be0 [3238];
  ulong local_600;
  int local_5b0 [10];
  int aiStack_588 [4];
  long local_578;
  int aiStack_570 [4];
  long local_560;
  int aiStack_558 [4];
  long local_548;
  undefined8 local_540;
  undefined8 uStack_538;
  undefined8 local_530;
  float local_528;
  int local_520 [4];
  long local_510;
  int aiStack_508 [4];
  long local_4f8;
  float afStack_4f0 [12];
  long local_4c0;
  float afStack_4b8 [36];
  long local_428;
  long local_420;
  long lStack_418;
  long local_410;
  undefined8 local_400;
  undefined8 local_3f8;
  undefined4 local_3f0;
  undefined8 auStack_3e0 [4];
  undefined8 uStack_3c0;
  undefined4 auStack_3b8 [2];
  undefined8 auStack_3b0 [19];
  undefined8 auStack_318 [79];
  long local_a0;
  long local_88;
  
  lVar11 = tpidr_el0;
  local_88 = *(long *)(lVar11 + 0x28);
  lVar29 = (long)(int)param_15;
  local_a0 = 0;
  FUN_0102ba04(auStack_3e0);
  iVar46 = (int)param_19;
  if (0 < iVar46) {
    lVar33 = 0;
    puVar40 = param_10;
    do {
      uVar42 = (ulong)param_20[lVar33];
      auStack_3e0[uVar42 * 0x1a] = *(undefined8 *)(param_16 + uVar42 * 8);
      uVar50 = puVar40[2];
      uVar16 = puVar40[5];
      uVar25 = puVar40[4];
      uVar51 = puVar40[1];
      uVar17 = *puVar40;
      auStack_3b0[uVar42 * 0x1a + 3] = puVar40[3];
      auStack_3b0[uVar42 * 0x1a + 2] = uVar50;
      auStack_3b0[uVar42 * 0x1a + 5] = uVar16;
      auStack_3b0[uVar42 * 0x1a + 4] = uVar25;
      auStack_3b0[uVar42 * 0x1a + 1] = uVar51;
      auStack_3b0[uVar42 * 0x1a] = uVar17;
      puVar4 = puVar40 + 0xc;
      uVar51 = puVar40[9];
      uVar17 = puVar40[8];
      uVar16 = puVar40[0xb];
      uVar25 = puVar40[10];
      uVar54 = puVar40[7];
      uVar50 = puVar40[6];
      puVar40 = puVar40 + 0xd;
      auStack_318[uVar42 * 0x1a + -7] = *puVar4;
      puVar43 = (undefined8 *)(param_12 + uVar42 * 0x30);
      auStack_3b0[uVar42 * 0x1a + 9] = uVar51;
      auStack_3b0[uVar42 * 0x1a + 8] = uVar17;
      auStack_318[uVar42 * 0x1a + -8] = uVar16;
      auStack_318[uVar42 * 0x1a + -9] = uVar25;
      auStack_3b0[uVar42 * 0x1a + 7] = uVar54;
      auStack_3b0[uVar42 * 0x1a + 6] = uVar50;
      uVar50 = puVar43[3];
      uVar51 = puVar43[2];
      uVar25 = puVar43[4];
      uVar17 = puVar43[1];
      uVar16 = *puVar43;
      puVar4 = (undefined8 *)(param_7 + uVar42 * 0x20);
      auStack_318[uVar42 * 0x1a + -1] = puVar43[5];
      auStack_318[uVar42 * 0x1a + -2] = uVar25;
      auStack_318[uVar42 * 0x1a + -3] = uVar50;
      auStack_318[uVar42 * 0x1a + -4] = uVar51;
      auStack_318[uVar42 * 0x1a + -5] = uVar17;
      auStack_318[uVar42 * 0x1a + -6] = uVar16;
      uVar25 = *puVar4;
      (&uStack_3c0)[uVar42 * 0x1a + -1] = puVar4[1];
      auStack_3e0[uVar42 * 0x1a + 2] = uVar25;
      *(undefined4 *)(&uStack_3c0 + uVar42 * 0x1a) = *(undefined4 *)(puVar4 + 2);
      *(undefined4 *)((long)&uStack_3c0 + (uVar42 * 0x34 + 1) * 4) =
           *(undefined4 *)((long)puVar4 + 0x14);
      *(undefined4 *)(&uStack_3c0 + uVar42 * 0x1a + 1) = *(undefined4 *)(puVar4 + 3);
      lVar34 = lVar33 * 4;
      lVar33 = lVar33 + 1;
      *(undefined4 *)(auStack_318 + uVar42 * 0x1a) = *(undefined4 *)(param_18 + lVar34);
    } while (lVar33 < iVar46);
  }
  local_428 = 0;
  local_4c0 = 0;
  if (param_6 != 0) {
    fVar62 = *(float *)((long)param_5 + 0x14);
    fVar60 = *(float *)(param_5 + 3);
    fVar49 = -(float)*param_5;
    fVar53 = -(float)((ulong)*param_5 >> 0x20);
    fVar56 = -*(float *)(param_5 + 1);
    fVar55 = *(float *)((long)param_5 + 0xc);
    fVar63 = *(float *)(param_5 + 2);
    param_6 = param_6 << 5;
    pfVar38 = (float *)(param_7 + 0xc);
    fVar57 = fVar49 * fVar49;
    fVar58 = fVar53 * fVar53;
    auVar59._4_4_ = fVar58;
    auVar59._0_4_ = fVar57;
    auVar59._8_4_ = fVar56 * fVar56;
    auVar59._12_4_ = fVar55 * fVar55;
    auVar65._4_4_ = fVar58;
    auVar65._0_4_ = fVar57;
    auVar65._8_4_ = fVar56 * fVar56;
    auVar65._12_4_ = fVar55 * fVar55;
    auVar59 = NEON_ext(auVar59,auVar65,8,1);
    fVar57 = SQRT(fVar57 + fVar58 + auVar59._0_4_ + auVar59._4_4_);
    fVar49 = fVar49 / fVar57;
    fVar53 = fVar53 / fVar57;
    fVar56 = fVar56 / fVar57;
    fVar55 = fVar55 / fVar57;
    fVar64 = fVar62 * fVar56 - fVar60 * fVar53;
    fVar66 = fVar60 * fVar49 - fVar63 * fVar56;
    fVar64 = fVar64 + fVar64;
    fVar68 = fVar63 * fVar53 - fVar62 * fVar49;
    fVar66 = fVar66 + fVar66;
    fVar68 = fVar68 + fVar68;
    fVar57 = (fVar64 * fVar55 - fVar63) + (fVar68 * fVar53 - fVar66 * fVar56);
    fVar58 = (fVar64 * fVar56 - fVar68 * fVar49) + (fVar66 * fVar55 - fVar62);
    fVar60 = (fVar66 * fVar49 - fVar64 * fVar53) + (fVar68 * fVar55 - fVar60);
    do {
      lVar32 = local_428;
      lVar30 = local_4c0;
      fVar62 = pfVar38[-3];
      fVar69 = pfVar38[-2];
      fVar70 = pfVar38[-1];
      fVar67 = *pfVar38;
      fVar77 = fVar62 * fVar58 - fVar69 * fVar57;
      fVar75 = fVar69 * fVar60 - fVar70 * fVar58;
      fVar76 = fVar70 * fVar57 - fVar62 * fVar60;
      fVar77 = fVar77 + fVar77;
      fVar75 = fVar75 + fVar75;
      fVar76 = fVar76 + fVar76;
      fVar74 = ((fVar67 * fVar55 - fVar62 * fVar49) - fVar53 * fVar69) - fVar70 * fVar56;
      fVar64 = (fVar69 + fVar56 * (fVar62 + fVar55 * fVar67 * fVar49)) - fVar70 * fVar53;
      fVar66 = (fVar49 + fVar70 * (fVar55 + fVar69 * fVar67 * fVar53)) - fVar56 * fVar62;
      fVar68 = (fVar62 + fVar53 * (fVar67 + fVar56 * fVar55 * fVar70)) - fVar69 * fVar49;
      local_428 = local_428 + 1;
      fVar72 = pfVar38[1];
      fVar73 = pfVar38[2];
      lVar33 = local_4c0 * 3;
      fVar63 = fVar64 * fVar64;
      fVar71 = fVar66 * fVar66;
      lVar34 = local_4c0 * 3;
      local_4c0 = local_4c0 + 1;
      afStack_4f0[lVar34 + 2] =
           pfVar38[3] + (fVar62 * fVar76 - fVar69 * fVar75) + fVar67 + fVar77 * fVar60;
      auVar21._4_4_ = fVar71;
      auVar21._0_4_ = fVar63;
      auVar21._8_4_ = fVar68 * fVar68;
      auVar21._12_4_ = fVar74 * fVar74;
      auVar22._4_4_ = fVar71;
      auVar22._0_4_ = fVar63;
      auVar22._8_4_ = fVar68 * fVar68;
      auVar22._12_4_ = fVar74 * fVar74;
      auVar59 = NEON_ext(auVar21,auVar22,8,1);
      fVar63 = SQRT(fVar63 + fVar71 + auVar59._0_4_ + auVar59._4_4_);
      fVar64 = fVar64 / fVar63;
      fVar66 = fVar66 / fVar63;
      fVar68 = fVar68 / fVar63;
      fVar74 = fVar74 / fVar63;
      afStack_4f0[lVar33] = fVar72 + fVar67 + fVar75 * fVar57 + (fVar69 * fVar77 - fVar70 * fVar76);
      afStack_4f0[lVar30 * 3 + 1] =
           fVar73 + fVar67 + fVar76 * fVar58 + (fVar70 * fVar75 - fVar62 * fVar77);
      fVar63 = fVar66 + fVar66;
      fVar67 = fVar68 + fVar68;
      fVar69 = (fVar64 + fVar64) * fVar74;
      fVar62 = (fVar64 + fVar64) * fVar64;
      param_6 = param_6 + -0x20;
      pfVar38 = pfVar38 + 8;
      afStack_4b8[lVar32 * 9 + 2] = fVar67 * fVar64 - fVar63 * fVar74;
      afStack_4b8[lVar32 * 9 + 3] = fVar63 * fVar64 - fVar67 * fVar74;
      afStack_4b8[lVar32 * 9 + 6] = fVar67 * fVar64 + fVar63 * fVar74;
      afStack_4b8[lVar32 * 9 + 7] = fVar67 * fVar66 - fVar69;
      afStack_4b8[lVar32 * 9] = 1.0 - (fVar63 * fVar66 + fVar67 * fVar68);
      afStack_4b8[lVar32 * 9 + 1] = fVar63 * fVar64 + fVar67 * fVar74;
      afStack_4b8[lVar32 * 9 + 4] = 1.0 - (fVar62 + fVar67 * fVar68);
      afStack_4b8[lVar32 * 9 + 5] = fVar67 * fVar66 + fVar69;
      afStack_4b8[lVar32 * 9 + 8] = 1.0 - (fVar62 + fVar63 * fVar66);
    } while (param_6 != 0);
  }
  lVar33 = param_2 + 8;
  sVar10 = *(short *)(*param_21 + 8);
  uVar47 = param_19 * (long)sVar10;
  uVar42 = uVar47 << 0x20;
  uVar25 = FUN_007f0050(lVar33);
  plVar26 = (long *)FUN_016f173c(uVar25,(-(uVar47 >> 0x1f & 1) & 0xfffffff800000000 |
                                        (uVar47 & 0xffffffff) << 3) + 0x28,8,&local_420,0);
  *plVar26 = param_2;
  plVar26[1] = (long)(int)uVar47;
  plVar26[3] = lStack_418;
  plVar26[2] = local_420;
  plVar26[4] = local_410;
  if (uVar42 != 0) {
    uVar47 = uVar42;
    if ((long)uVar42 < 0) {
      uVar47 = 0xffffffffffffffff;
    }
    lVar34 = (ulong)(uint)(iVar46 * sVar10) << 0x20;
    if (0 < (long)uVar47) {
      uVar47 = 1;
    }
    if (-uVar42 != lVar34 && (long)uVar42 <= -lVar34) {
      uVar42 = -lVar34;
    }
    lVar34 = uVar47 * (uVar42 >> 0x20);
    plVar27 = plVar26 + 5;
    do {
      *plVar27 = 0;
      *(undefined1 *)((long)plVar27 + 4) = 0xff;
      *(undefined4 *)plVar27 = 0xffffffff;
      lVar34 = lVar34 + -1;
      plVar27 = plVar27 + 1;
    } while (lVar34 != 0);
  }
  uVar42 = -(param_15 >> 0x1f & 1) & 0xfffffffc00000000 | (param_15 & 0xffffffff) << 2;
  local_4f8 = lVar29;
  if (param_15 << 0x20 == 0) {
    local_510 = lVar29;
  }
  else {
    memset(aiStack_508,0,uVar42);
    local_510 = lVar29;
    memset(local_520,0,uVar42);
  }
  if (iVar46 < 1) {
    uVar45 = 0;
  }
  else {
    uVar47 = 0;
    uVar45 = 0;
    do {
      lVar34 = param_21[1];
      uVar9 = *(ushort *)(*param_21 + 4);
      if ((short)uVar9 < 0) {
        uVar37 = 0;
      }
      else {
        uVar37 = 0;
        do {
          if (-1 < *(short *)(lVar34 + (long)(short)uVar37 * 2)) break;
          uVar37 = (uint)(short)((short)uVar37 + 1);
        } while ((int)uVar37 <= (int)(short)uVar9);
      }
      uVar1 = uVar9 + 1;
      uVar24 = uVar1 & 0xffff;
      uVar2 = 0;
      if (uVar24 == uVar1) {
        uVar2 = uVar37;
      }
      if (uVar24 != (uVar2 & 0xffff)) {
        bVar5 = param_20[uVar47];
        uVar37 = uVar2 & 0xffff | (uint)uVar9 << 0x10;
        do {
          lVar30 = param_21[2];
          lVar32 = (long)(short)uVar37;
          uVar24 = uVar37;
          uVar1 = uVar37;
          if (*(char *)(lVar30 + lVar32 * 0x28 + 0x1a) == '\0') {
            if (*(int *)(lVar30 + lVar32 * 0x28 + 0x24) != -1) {
              aiStack_508[bVar5] = aiStack_508[bVar5] + 1;
            }
            plVar27 = plVar26 + 5 + (int)uVar45;
            *(short *)plVar27 = (short)uVar37;
            *(byte *)((long)plVar27 + 2) = bVar5;
            uVar45 = uVar45 + 1;
            bVar23 = *(char *)(lVar30 + lVar32 * 0x28 + 0x1b) == '\x03';
            puVar35 = (undefined4 *)(param_3 + 0x74);
            if (!bVar23) {
              puVar35 = (undefined4 *)(param_3 + 0x44);
            }
            *(bool *)((long)plVar27 + 5) = bVar23;
            *(char *)((long)plVar27 + 3) = (char)*puVar35;
            *(char *)((long)plVar27 + 4) = (char)*(undefined4 *)(param_14 + uVar47 * 4);
            *(undefined1 *)((long)plVar27 + 6) = *(undefined1 *)(param_3 + 0x78);
            local_520[bVar5] = local_520[bVar5] + 1;
          }
          do {
            uVar31 = uVar1;
            uVar2 = uVar31 + 1;
            uVar1 = (uint)(short)uVar2;
            uVar24 = uVar24 & 0xffff0000 | uVar2 & 0xffff;
            if ((int)uVar37 >> 0x10 < (int)uVar1) break;
          } while (*(short *)(lVar34 + (long)(int)uVar1 * 2) < 0);
          uVar37 = uVar24;
        } while ((uint)uVar9 != (uVar31 & 0xffff));
      }
      uVar47 = uVar47 + 1;
    } while (uVar47 != (param_19 & 0xffffffff));
  }
                    /* try { // try from 0102b170 to 0102b193 has its CatchHandler @ 0102b90c */
  uVar25 = FUN_007f0050(lVar33);
  lVar34 = (long)(int)uVar45;
  plVar27 = (long *)FUN_016f173c(uVar25,lVar34 * 0x10 + 0x28,8,&local_420,0);
  *plVar27 = param_2;
  plVar27[1] = lVar34;
  plVar27[4] = local_410;
  plVar27[3] = lStack_418;
  plVar27[2] = local_420;
  if (uVar45 != 0) {
    puVar35 = (undefined4 *)((long)plVar27 + 0x33);
    lVar30 = lVar34;
    do {
      *(undefined8 *)((long)puVar35 + -3) = 0;
      *(undefined8 *)((long)puVar35 + -0xb) = 0;
      *(undefined1 *)(puVar35 + 1) = 0xff;
      *puVar35 = 0xffffffff;
      lVar30 = lVar30 + -1;
      puVar35 = puVar35 + 4;
    } while (lVar30 != 0);
  }
                    /* try { // try from 0102b1dc to 0102b1fb has its CatchHandler @ 0102b904 */
  uVar25 = FUN_007f0050(lVar33);
  plVar28 = (long *)FUN_016f173c(uVar25,lVar34 * 0x20 + 0x30,0x10,&local_420,0);
  *plVar28 = param_2;
  plVar28[1] = lVar34;
  plVar44 = plVar28 + 6;
  plVar28[4] = local_410;
  plVar28[3] = lStack_418;
  plVar28[2] = local_420;
  if (uVar45 != 0) {
    memset(plVar44,0,lVar34 * 0x20);
  }
  fVar57 = (float)*(undefined8 *)((long)param_5 + 0x14);
  fVar60 = (float)((ulong)*(undefined8 *)((long)param_5 + 0x14) >> 0x20);
  fVar49 = -(float)*param_5;
  fVar53 = -(float)((ulong)*param_5 >> 0x20);
  fVar56 = -*(float *)(param_5 + 1);
  fVar63 = *(float *)(param_5 + 2);
  fVar55 = *(float *)((long)param_5 + 0xc);
  fVar58 = fVar49 * fVar49;
  fVar62 = fVar53 * fVar53;
  auVar19._4_4_ = fVar62;
  auVar19._0_4_ = fVar58;
  auVar19._8_4_ = fVar56 * fVar56;
  auVar19._12_4_ = fVar55 * fVar55;
  auVar20._4_4_ = fVar62;
  auVar20._0_4_ = fVar58;
  auVar20._8_4_ = fVar56 * fVar56;
  auVar20._12_4_ = fVar55 * fVar55;
  auVar59 = NEON_ext(auVar19,auVar20,8,1);
  fVar58 = SQRT(fVar58 + fVar62 + auVar59._0_4_ + auVar59._4_4_);
  fVar49 = fVar49 / fVar58;
  fVar53 = fVar53 / fVar58;
  fVar56 = fVar56 / fVar58;
  fVar55 = fVar55 / fVar58;
  auVar12._4_4_ = fVar53;
  auVar12._0_4_ = fVar49;
  auVar12._8_4_ = fVar56;
  auVar12._12_4_ = fVar55;
  auVar13._4_4_ = fVar53;
  auVar13._0_4_ = fVar49;
  auVar13._8_4_ = fVar56;
  auVar13._12_4_ = fVar55;
  auVar59 = NEON_ext(auVar12,auVar13,8,1);
  auVar14._4_4_ = fVar53;
  auVar14._0_4_ = fVar49;
  auVar14._8_4_ = fVar56;
  auVar14._12_4_ = fVar55;
  auVar15._4_4_ = fVar53;
  auVar15._0_4_ = fVar49;
  auVar15._8_4_ = fVar56;
  auVar15._12_4_ = fVar55;
  auVar65 = NEON_ext(auVar14,auVar15,4,1);
  fVar64 = fVar63 * fVar53 - fVar57 * fVar49;
  fVar64 = fVar64 + fVar64;
  dVar61 = (double)CONCAT44(fVar60 * fVar49,fVar57 * auVar59._0_4_) -
           (double)CONCAT44(fVar63 * auVar65._4_4_,fVar60 * auVar65._0_4_);
  fVar58 = SUB84(dVar61,0);
  fVar62 = (float)((ulong)dVar61 >> 0x20);
  fVar58 = fVar58 + fVar58;
  fVar62 = fVar62 + fVar62;
  uStack_538 = CONCAT44(fVar55,fVar56);
  local_540 = CONCAT44(fVar53,fVar49);
  dVar61 = (double)CONCAT44(auVar65._4_4_ * fVar58,auVar65._0_4_ * fVar64) -
           (double)CONCAT44(fVar49 * fVar64,auVar59._0_4_ * fVar62);
  local_528 = (fVar49 * fVar62 - fVar53 * fVar58) + (fVar64 * fVar55 - fVar60);
  local_530 = CONCAT44(-fVar57 + fVar62 * fVar55 + (float)((ulong)dVar61 >> 0x20),
                       -fVar63 + fVar58 * fVar55 + SUB84(dVar61,0));
  if ((((local_a0 == -1) || (*(long *)(param_21[3] + -8) == -1)) ||
      (*(long *)(param_21[4] + -8) == -1)) || (uVar45 == 0xffffffff)) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
                    /* try { // try from 0102b34c to 0102b373 has its CatchHandler @ 0102b8fc */
  (**(code **)(*(long *)*param_1 + 0x18))((long *)*param_1,param_3,&local_540,local_a0,auStack_3e0);
  local_548 = lVar29;
  if (param_15 << 0x20 == 0) {
    local_560 = lVar29;
  }
  else {
    memset(aiStack_558,0,uVar42);
    local_560 = lVar29;
    memset(aiStack_570,0,uVar42);
  }
  if (0 < (int)param_15) {
    param_15 = param_15 & 0xffffffff;
    piVar39 = local_520;
    plVar36 = param_25;
    do {
                    /* try { // try from 0102b3f4 to 0102b3fb has its CatchHandler @ 0102b918 */
      FUN_00866258(plVar36,(long)*piVar39 + (plVar36[1] - *plVar36 >> 2) * -0x5555555555555555);
      piVar39 = piVar39 + 1;
      param_15 = param_15 - 1;
      plVar36 = plVar36 + 3;
    } while (param_15 != 0);
  }
  local_578 = lVar29;
  if (0 < iVar46) {
    uVar42 = param_19 & 0xffffffff;
    piVar39 = (int *)((long)param_10 + 100);
    pbVar48 = param_20;
    do {
      uVar42 = uVar42 - 1;
      aiStack_588[*pbVar48] = *piVar39;
      piVar39 = piVar39 + 0x1a;
      pbVar48 = pbVar48 + 1;
    } while (uVar42 != 0);
  }
  local_5b0[2] = 0;
  local_5b0[3] = 0;
  local_5b0[0] = 0;
  local_5b0[1] = 0;
  local_5b0[6] = 0;
  local_5b0[7] = 0;
  local_5b0[4] = 0;
  local_5b0[5] = 0;
  if (0 < (int)uVar45) {
    lVar29 = 0;
    iVar46 = 0;
    puVar40 = (undefined8 *)((ulong)&local_420 | 4);
    do {
      cVar7 = *(char *)((long)plVar27 + lVar29 + 0x30);
      cVar8 = *(char *)((long)plVar27 + lVar29 + 0x35);
      lVar33 = (long)cVar8;
      local_5b0[cVar7] = local_5b0[cVar7] + 1;
      sVar10 = *(short *)((long)plVar27 + lVar29 + 0x36);
      lVar30 = param_21[2];
      lVar34 = (long)sVar10;
      puVar3 = (undefined1 *)(lVar30 + lVar34 * 0x28 + 0x20);
      if ((byte)(cVar7 - 2U) < 3) {
        *puVar3 = 0;
      }
      else {
        uVar6 = *(undefined2 *)(*(long *)(*param_21 + 0x10) + lVar34 * 2);
        *puVar3 = 1;
        if (*(char *)((long)plVar27 + lVar29 + 0x30) == '\x01') {
          local_420 = CONCAT62(local_420._2_6_,0xffff);
          local_3f8 = 0;
          local_400 = 0;
          *puVar40 = 0;
          puVar40[1] = 0;
          *(undefined4 *)(puVar40 + 2) = 0;
          local_3f0 = 0xbf800000;
          pbVar48 = (byte *)((long)plVar27 + lVar29 + 0x34);
          pfVar38 = (float *)(plVar44 + (long)iVar46 * 4);
                    /* try { // try from 0102b5a0 to 0102b6bf has its CatchHandler @ 0102b914 */
          uVar42 = FUN_00e8510c(pfVar38,(long)(char)*pbVar48,aiStack_588[lVar33],0,
                                auStack_3e0[lVar33 * 0x1a],cVar8,param_3 + 0x24,
                                afStack_4b8 + lVar33 * 9,afStack_4f0 + lVar33 * 3,
                                param_21[3] + lVar34 * 0x40,&local_420);
          if ((uVar42 & 1) != 0) {
            local_600 = (ulong)CONCAT22(uVar6,sVar10) | local_600 & 0xffffffff00000000;
            FUN_01676324(param_21,local_600,param_4,&local_420,1);
            if (*(int *)(lVar30 + lVar34 * 0x28 + 0x24) != -1) {
              aiStack_570[lVar33] = aiStack_570[lVar33] + 1;
            }
          }
          if ((*(byte *)(lVar30 + lVar34 * 0x28 + 0x1b) & 0xfe) == 2) {
            lVar34 = param_27 + lVar33 * 0x18;
            plVar36 = (long *)(lVar34 + 8);
            plVar41 = (long *)*plVar36;
            if (plVar41 < *(long **)(lVar34 + 0x10)) {
LAB_0102b68c:
              bVar5 = *pbVar48;
              *plVar41 = *(long *)pfVar38;
              *(byte *)(plVar41 + 1) = bVar5;
              *plVar36 = (long)plVar41 + 0xc;
            }
            else {
              FUN_0102bab0(param_27 + lVar33 * 0x18,pfVar38,pbVar48);
            }
          }
          else {
            plVar36 = param_25 + lVar33 * 3 + 1;
            plVar41 = (long *)*plVar36;
            if (plVar41 < (long *)param_25[lVar33 * 3 + 2]) goto LAB_0102b68c;
            FUN_0102bab0(param_25 + lVar33 * 3,pfVar38,pbVar48);
          }
          if (param_30 != (long *)0x0) {
            uVar25 = *(undefined8 *)((long)plVar27 + lVar29 + 0x28);
            fVar49 = (float)uVar25;
            fVar53 = (float)((ulong)uVar25 >> 0x20);
            uVar37 = (uint)*(byte *)((long)plVar27 + lVar29 + 0x33);
            if (uVar37 != *pbVar48) {
              fVar56 = (float)(1 << (ulong)(uVar37 & 0x1f)) / (float)(1 << (ulong)(*pbVar48 & 0x1f))
              ;
              fVar55 = fVar56 + -1.0;
              if (aiStack_588[*(char *)((long)plVar27 + lVar29 + 0x35)] == 0) {
                fVar55 = fVar55 * 0.5;
              }
              fVar49 = fVar55 + fVar49 * fVar56;
              fVar53 = fVar55 + fVar53 * fVar56;
            }
            fVar53 = fVar53 - *(float *)((long)plVar44 + (long)iVar46 * 0x20 + 4);
            lVar34 = *param_30 + (long)(int)(float)lStack_418 * 0x30;
            dVar52 = *(double *)(lVar34 + 0x28) + 1.0;
            dVar61 = (double)((fVar49 - *pfVar38) + (fVar49 - *pfVar38) * fVar53 * fVar53) -
                     *(double *)(lVar34 + 8);
            *(double *)(lVar34 + 0x28) = dVar52;
            dVar52 = 1.0 / dVar52;
            dVar18 = dVar52 * dVar61;
            *(double *)(lVar34 + 8) = *(double *)(lVar34 + 8) + dVar18;
            *(double *)(lVar34 + 0x18) =
                 (1.0 - dVar52) * (*(double *)(lVar34 + 0x18) + dVar18 * dVar61);
          }
          iVar46 = iVar46 + 1;
          aiStack_558[lVar33] = aiStack_558[lVar33] + 1;
        }
      }
      lVar29 = lVar29 + 0x10;
    } while ((ulong)uVar45 << 4 != lVar29);
  }
  if (param_19 != 0) {
    do {
      param_19 = param_19 - 1;
      lVar29 = (ulong)*param_20 * 4;
      *(int *)(param_23 + lVar29) = *(int *)(param_23 + lVar29) + aiStack_558[*param_20];
      param_20 = param_20 + 1;
    } while (param_19 != 0);
  }
  local_560 = 0;
  local_410 = plVar28[4];
  lStack_418 = plVar28[3];
  local_420 = plVar28[2];
  lVar29 = *plVar28;
  plVar44 = &local_420;
  do {
    plVar28 = (long *)plVar44[2];
                    /* try { // try from 0102b81c to 0102b82b has its CatchHandler @ 0102ba00 */
    uVar25 = FUN_007f0050(lVar29 + 8);
    FUN_016f194c(uVar25,plVar44);
    plVar44 = plVar28;
  } while (plVar28 != (long *)0x0);
  local_410 = plVar27[4];
  lStack_418 = plVar27[3];
  local_420 = plVar27[2];
  lVar29 = *plVar27;
  plVar27 = &local_420;
  do {
    plVar44 = (long *)plVar27[2];
                    /* try { // try from 0102b85c to 0102b86b has its CatchHandler @ 0102b9fc */
    uVar25 = FUN_007f0050(lVar29 + 8);
    FUN_016f194c(uVar25,plVar27);
    plVar27 = plVar44;
  } while (plVar44 != (long *)0x0);
  local_510 = 0;
  local_410 = plVar26[4];
  lStack_418 = plVar26[3];
  local_420 = plVar26[2];
  lVar29 = *plVar26;
  plVar26 = &local_420;
  do {
    plVar27 = (long *)plVar26[2];
                    /* try { // try from 0102b8a0 to 0102b8af has its CatchHandler @ 0102b9f8 */
    uVar25 = FUN_007f0050(lVar29 + 8);
    FUN_016f194c(uVar25,plVar26);
    plVar26 = plVar27;
  } while (plVar27 != (long *)0x0);
  if (*(long *)(lVar11 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0102ba04  FUN_0102ba04  size=172

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0102ba04(long param_1,ulong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  undefined2 *puVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined8 uVar8;
  
  uVar4 = *(ulong *)(param_1 + 0x340);
  *(ulong *)(param_1 + 0x340) = param_2;
  uVar2 = _UNK_00415c78;
  uVar1 = _DAT_00415c70;
  if (uVar4 < param_2) {
    lVar3 = param_2 - uVar4;
    puVar5 = (undefined2 *)(param_1 + uVar4 * 0xd0 + 0x66);
    auVar7 = NEON_fmov(0xbf800000,4);
    do {
      *(undefined8 *)(puVar5 + -0x33) = 0;
      *(undefined8 *)(puVar5 + -0x27) = uVar2;
      *(undefined8 *)(puVar5 + -0x2b) = uVar1;
      *(undefined8 *)(puVar5 + -0x23) = 0;
      *(undefined4 *)(puVar5 + -0x1f) = 0;
      *(undefined8 *)(puVar5 + -0x1b) = 0x101000000000000;
      *(undefined8 *)(puVar5 + -0x17) = 0;
      *(undefined8 *)(puVar5 + -0x14) = 0;
      puVar5[-0x10] = 0x101;
      *(undefined8 *)(puVar5 + -0xf) = 0;
      *(undefined8 *)(puVar5 + -0xc) = 0;
      puVar5[-8] = 0x101;
      *(undefined8 *)(puVar5 + -4) = 0;
      *(undefined8 *)(puVar5 + -7) = 0;
      *puVar5 = 0x101;
      *(undefined8 *)(puVar5 + 4) = 0;
      *(undefined8 *)(puVar5 + 1) = 0;
      puVar5[8] = 0x101;
      *(undefined8 *)(puVar5 + 0xc) = 0;
      *(undefined8 *)(puVar5 + 9) = 0;
      puVar5[0x10] = 0x101;
      *(undefined8 *)(puVar5 + 0x15) = 0;
      *(undefined8 *)(puVar5 + 0x11) = 0;
      uVar8 = auVar7._8_8_;
      *(undefined8 *)(puVar5 + 0x1d) = uVar8;
      uVar6 = auVar7._0_8_;
      *(undefined8 *)(puVar5 + 0x19) = uVar6;
      *(undefined8 *)(puVar5 + 0x25) = uVar8;
      *(undefined8 *)(puVar5 + 0x21) = uVar6;
      *(undefined8 *)(puVar5 + 0x2d) = uVar8;
      *(undefined8 *)(puVar5 + 0x29) = uVar6;
      *(undefined4 *)(puVar5 + 0x31) = 0;
      lVar3 = lVar3 + -1;
      puVar5 = puVar5 + 0x68;
    } while (lVar3 != 0);
  }
  return;
}


// ==== 0102bab0  FUN_0102bab0  size=284

void FUN_0102bab0(undefined8 *param_1,undefined8 *param_2,undefined1 *param_3)

{
  ulong uVar1;
  void *__src;
  undefined1 uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 2) * -0x5555555555555555 + 1;
  if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - (long)__src >> 2;
  uVar5 = lVar4 * 0x5555555555555556;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar4 * -0x5555555555555555)) {
    uVar1 = 0x1555555555555555;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0xc);
  }
  uVar2 = *param_3;
  puVar3 = (undefined8 *)(lVar4 + ((long)__n >> 2) * 4);
  *puVar3 = *param_2;
  *(undefined1 *)(puVar3 + 1) = uVar2;
  if (0 < (long)__n) {
    memcpy((void *)((long)puVar3 - __n),__src,__n);
  }
  *param_1 = (void *)((long)puVar3 - __n);
  param_1[1] = (long)puVar3 + 0xc;
  param_1[2] = lVar4 + uVar1 * 0xc;
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 0102bbcc  FUN_0102bbcc  size=268

void FUN_0102bbcc(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [48];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  FUN_014365f0(param_1);
  local_70 = (undefined8 *)0x0;
  local_68 = 0;
  uStack_60 = 0;
  pvVar3 = malloc(0x58);
  if (pvVar3 != (void *)0x0) {
    puVar1 = (undefined8 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
    puVar1[-1] = pvVar3;
    if (puVar1 != (undefined8 *)0x0) {
      uStack_60 = 3;
      local_68 = 3;
      uVar4 = *param_2;
      puVar1[1] = param_2[1];
      *puVar1 = uVar4;
      uVar4 = param_2[2];
      puVar1[3] = param_2[3];
      puVar1[2] = uVar4;
      uVar4 = param_2[4];
      puVar1[5] = param_2[5];
      puVar1[4] = uVar4;
      uVar4 = param_2[6];
      puVar1[7] = param_2[7];
      puVar1[6] = uVar4;
      puVar1[8] = param_2[8];
                    /* try { // try from 0102bc50 to 0102bc5b has its CatchHandler @ 0102bcd8 */
      local_70 = puVar1;
      FUN_014108d0(auStack_58,&local_70);
      FUN_01436614(param_1,"RectificationMatrix","",auStack_58);
      FUN_0147da84(auStack_58);
      if (local_70 != (undefined8 *)0x0) {
        free((void *)local_70[-1]);
      }
      if (*(long *)(lVar2 + 0x28) == local_28) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  uVar4 = FUN_01920e78(8);
  FUN_01923740();
                    /* try { // try from 0102bcbc to 0102bcd3 has its CatchHandler @ 0102bcdc */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 0102bd00  FUN_0102bd00  size=228

void FUN_0102bd00(undefined8 param_1,uint *param_2,long param_3)

{
  uint uVar1;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  if (param_3 < 3) {
    local_30 = "version";
    local_20 = "calib_structs::kMinimumCalibrationFormatVersion";
    uStack_18 = 3;
    lStack_28 = param_3;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("version >= calib_structs::kMinimumCalibrationFormatVersion",&local_30,
                 &DAT_0040e0d9,0);
  }
  uVar1 = *param_2 ^ (int)*param_2 >> 0x1f;
  if (uVar1 != 0) {
    switch(uVar1) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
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
                    /* WARNING: Subroutine does not return */
      FUN_00f50888();
    default:
                    /* WARNING: Subroutine does not return */
      FUN_00f50888();
    }
  }
  FUN_0102bbcc(param_1,param_2 + 2);
  local_30 = (char *)0x7261656e694c0c;
  FUN_0143673c(param_1,"Name","",&local_30);
  if (((ulong)local_30 & 1) != 0) {
    free(local_20);
  }
  return;
}


// ==== 0102bde4  FUN_0102bde4  size=288

void FUN_0102bde4(undefined8 param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  byte local_98 [16];
  void *local_88;
  byte local_80 [16];
  void *local_70;
  undefined1 auStack_68 [48];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_014365f0(param_1);
                    /* try { // try from 0102be14 to 0102be53 has its CatchHandler @ 0102bf0c */
  FUN_01911874(local_80,param_2);
  FUN_0143673c(param_1,"Label","",local_80);
  if ((local_80[0] & 1) != 0) {
    free(local_70);
  }
  FUN_01911874(local_98,param_2 + 0x18);
  FUN_0143673c(param_1,"SerialNumber","",local_98);
  if ((local_98[0] & 1) != 0) {
    free(local_88);
  }
                    /* try { // try from 0102be80 to 0102be8b has its CatchHandler @ 0102bf08 */
  FUN_0102bd00(auStack_68,param_2 + 0x30,param_3);
  FUN_014366a8(param_1,"Model","",auStack_68);
  FUN_0147da84(auStack_68);
                    /* try { // try from 0102beb0 to 0102bebb has its CatchHandler @ 0102bf04 */
  FUN_0105e3a4(auStack_68,param_2 + 0x80,param_3);
  FUN_014366a8(param_1,&DAT_0037e6ba,&DAT_0037e6be,auStack_68);
  FUN_0147da84(auStack_68);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0102bf20  FUN_0102bf20  size=316

void FUN_0102bf20(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  byte local_30;
  undefined7 uStack_2f;
  long lStack_28;
  void *local_20;
  char local_18;
  
  FUN_01412110(&local_30,param_2,"RectificationMatrix","",0xffffffffffffffff);
  if (local_18 == '\x02') {
                    /* try { // try from 0102bf50 to 0102bf5b has its CatchHandler @ 0102c014 */
    FUN_01911874(&local_48,&local_30);
    param_1[2] = local_38;
    param_1[1] = uStack_40;
    *param_1 = local_48;
    *(undefined1 *)(param_1 + 9) = 2;
    if (local_18 == '\x02') {
      if ((local_30 & 1) == 0) {
        return;
      }
      free(local_20);
      return;
    }
    if (local_18 != '\x01') {
      return;
    }
    lVar2 = CONCAT71(uStack_2f,local_30);
  }
  else {
    if (local_18 != '\x01') {
                    /* try { // try from 0102c00c to 0102c00f has its CatchHandler @ 0102c010 */
      uVar4 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 0102c00c with catch @ 0102c010 */
                    /* catch() { ... } // from try @ 0102bf50 with catch @ 0102c014 */
      if (local_18 == '\x02') {
        if ((local_30 & 1) != 0) {
          free(local_20);
        }
      }
      else if ((local_18 == '\x01') && (CONCAT71(uStack_2f,local_30) != 0)) {
        free(*(void **)(CONCAT71(uStack_2f,local_30) + -8));
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar4);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar4);
    }
    puVar3 = (undefined8 *)CONCAT71(uStack_2f,local_30);
    uVar4 = *puVar3;
    uVar6 = puVar3[3];
    uVar5 = puVar3[2];
    puVar1 = puVar3 + lStack_28 * 2;
    uVar8 = puVar3[lStack_28 + 2];
    uVar7 = puVar3[lStack_28 + 1];
    uVar10 = puVar1[1];
    uVar9 = *puVar1;
    uVar11 = puVar1[2];
    param_1[1] = puVar3[1];
    *param_1 = uVar4;
    param_1[3] = uVar6;
    param_1[2] = uVar5;
    param_1[5] = uVar8;
    param_1[4] = uVar7;
    param_1[7] = uVar10;
    param_1[6] = uVar9;
    param_1[8] = uVar11;
    *(undefined1 *)(param_1 + 9) = 1;
    lVar2 = CONCAT71(uStack_2f,local_30);
  }
  if (lVar2 == 0) {
    return;
  }
  free(*(void **)(lVar2 + -8));
  return;
}


// ==== 0102c05c  FUN_0102c05c  size=1548

void FUN_0102c05c(long *param_1,undefined8 param_2)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  undefined8 in_x4;
  undefined8 in_x5;
  byte local_2d8;
  undefined1 uStack_2d7;
  undefined6 uStack_2d6;
  undefined8 uStack_2d0;
  void *local_2c8;
  char local_2c0;
  byte local_2b8;
  undefined1 uStack_2b7;
  undefined6 uStack_2b6;
  undefined8 uStack_2b0;
  void *local_2a8;
  char local_2a0;
  long *local_298;
  uint uStack_290;
  undefined4 uStack_28c;
  void *local_288;
  char local_250;
  int local_248 [4];
  void *local_238;
  char local_230;
  undefined1 local_228 [8];
  long *local_220;
  void *local_218;
  byte local_210 [8];
  long *local_208;
  void *local_200;
  char local_1f8;
  long *local_1f0;
  long lStack_1e8;
  void *local_1e0;
  char local_1a0;
  undefined8 local_190;
  undefined8 uStack_188;
  void *local_180;
  ulong uStack_178;
  undefined8 uStack_170;
  void *local_168;
  uint local_160 [2];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined1 auStack_114 [12];
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  uint *local_a8;
  long lStack_a0;
  void *pvStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_160[0] = 0;
  uStack_178 = 0;
  local_180 = (void *)0x0;
  local_168 = (void *)0x0;
  uStack_170 = 0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_150 = 0;
  local_158 = 0;
  uStack_140 = 0;
  local_148 = 0;
  uStack_130 = 0;
  local_138 = 0;
  uStack_120 = 0;
  local_128 = 0;
  auStack_114._0_8_ = 0;
  uStack_11c = 0;
  uStack_118 = 0;
  uStack_100 = 0;
  local_108 = 0;
  uStack_f0 = 0;
  local_f8 = 0;
  uStack_e0 = 0;
  local_e8 = 0;
  local_d8 = 0x3ff0000000000000;
  local_d0 = 0;
  local_c0 = 0;
  local_c8 = 0;
  FUN_01435e40(&local_2b8,param_2,"Label","");
  if (local_2a0 == '\x02') {
                    /* try { // try from 0102c0f4 to 0102c0ff has its CatchHandler @ 0102c874 */
    FUN_01911874(&local_1f0,&local_2b8);
    *(undefined1 *)(param_1 + 0x1c) = 2;
    param_1[2] = (long)local_1e0;
    param_1[1] = lStack_1e8;
    *param_1 = (long)local_1f0;
  }
  else {
    if (local_2a0 != '\x01') {
                    /* try { // try from 0102c630 to 0102c633 has its CatchHandler @ 0102c83c */
      FUN_00c5c824();
LAB_0102c634:
                    /* try { // try from 0102c634 to 0102c637 has its CatchHandler @ 0102c6ac */
      FUN_00c5c824();
LAB_0102c638:
                    /* try { // try from 0102c638 to 0102c653 has its CatchHandler @ 0102c6a4 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","logic error; switch must return",0x1f);
    }
    local_190 = CONCAT62(uStack_2b6,CONCAT11(uStack_2b7,local_2b8));
    local_180 = local_2a8;
    uStack_188 = uStack_2b0;
    local_2b8 = 0;
    uStack_2b7 = 0;
    FUN_01435e40(&local_2d8,param_2,"SerialNumber","");
    if (local_2c0 == '\x02') {
                    /* try { // try from 0102c15c to 0102c167 has its CatchHandler @ 0102c844 */
      FUN_01911874(&local_1f0,&local_2d8);
      *(undefined1 *)(param_1 + 0x1c) = 2;
      param_1[2] = (long)local_1e0;
      param_1[1] = lStack_1e8;
      *param_1 = (long)local_1f0;
    }
    else {
      if (local_2c0 != '\x01') goto LAB_0102c634;
      if ((uStack_178 & 1) != 0) {
        free(local_168);
      }
      uStack_178 = CONCAT62(uStack_2d6,CONCAT11(uStack_2d7,local_2d8));
      local_168 = local_2c8;
      local_2d8 = 0;
      uStack_2d7 = 0;
      local_60 = 0;
      uStack_68 = 0;
      local_70 = 0;
      uStack_78 = 0;
      local_80 = 0;
      uStack_88 = 0;
      local_90 = 0;
      pvStack_98 = (void *)0x0;
      lStack_a0 = 0;
      uStack_170 = uStack_2d0;
      local_a8 = (uint *)((ulong)local_a8 & 0xffffffff00000000);
      FUN_01435a38(local_210,param_2,"Model","");
      if (local_1f8 != '\x02') {
        if (local_1f8 == '\x01') {
          local_220 = local_208;
          if (local_208 != (long *)0x0) {
            FUN_0192a820(1,local_208 + 1);
          }
          local_218 = local_200;
                    /* try { // try from 0102c254 to 0102c26b has its CatchHandler @ 0102c788 */
          FUN_0102c8ac(local_248,local_228,"Name","");
          if (local_230 == '\x02') {
                    /* try { // try from 0102c278 to 0102c283 has its CatchHandler @ 0102c6a8 */
            FUN_01911874(&local_298,local_248);
            local_1a0 = '\x02';
            local_1f0 = local_298;
            local_1e0 = local_288;
joined_r0x0102c2a4:
            if ((local_230 == '\x02') && (((byte)local_248[0] & 1) != 0)) {
              free(local_238);
            }
            plVar3 = local_220;
            if ((local_220 != (long *)0x0) &&
               (lVar4 = FUN_0192a880(0xffffffffffffffff,local_220 + 1), lVar4 == 0)) {
              (**(code **)(*plVar3 + 0x10))(plVar3);
              FUN_01910a4c(plVar3);
            }
            goto LAB_0102c340;
          }
          if (local_230 == '\x01') {
            if (local_248[0] != 0) goto LAB_0102c638;
                    /* try { // try from 0102c2bc to 0102c2c7 has its CatchHandler @ 0102c704 */
            FUN_0102bf20(&local_298,local_228);
                    /* try { // try from 0102c2c8 to 0102c2d3 has its CatchHandler @ 0102c67c */
            FUN_0102c9c0(&local_1f0,&local_298);
            if ((local_250 == '\x02') && (((ulong)local_298 & 1) != 0)) {
              free(local_288);
            }
            local_250 = '\0';
            goto joined_r0x0102c2a4;
          }
        }
        else {
                    /* try { // try from 0102c654 to 0102c657 has its CatchHandler @ 0102c66c */
          FUN_00c5c824();
LAB_0102c658:
                    /* try { // try from 0102c658 to 0102c65b has its CatchHandler @ 0102c668 */
          FUN_00c5c824();
        }
                    /* try { // try from 0102c65c to 0102c65f has its CatchHandler @ 0102c704 */
        FUN_00c5c824();
LAB_0102c660:
                    /* try { // try from 0102c660 to 0102c663 has its CatchHandler @ 0102c6b0 */
        FUN_00c5c824();
        goto LAB_0102c664;
      }
                    /* try { // try from 0102c204 to 0102c20f has its CatchHandler @ 0102c7c0 */
      FUN_01911874(&local_298,local_210);
      local_1f0 = local_298;
      local_1e0 = local_288;
      local_1a0 = '\x02';
LAB_0102c340:
      if (local_1f8 == '\x02') {
        if ((local_210[0] & 1) != 0) {
          free(local_200);
        }
      }
      else if (((local_1f8 == '\x01') && (local_208 != (long *)0x0)) &&
              (lVar4 = FUN_0192a880(0xffffffffffffffff,local_208 + 1), lVar4 == 0)) {
        (**(code **)(*local_208 + 0x10))(local_208);
        FUN_01910a4c(local_208);
      }
                    /* try { // try from 0102c3a0 to 0102c3b3 has its CatchHandler @ 0102c840 */
      FUN_00f9aab4((ulong)local_a8 & 0xffffffff,(uint)local_a8 ^ (int)(uint)local_a8 >> 0x1f,
                   local_210,&lStack_a0,in_x4,in_x5,0,0);
      if (local_1a0 == '\x02') {
                    /* try { // try from 0102c3c0 to 0102c3cb has its CatchHandler @ 0102c734 */
        FUN_01911874(&local_a8,&local_1f0);
        *(undefined1 *)(param_1 + 0x1c) = 2;
        param_1[2] = (long)pvStack_98;
        param_1[1] = lStack_a0;
        *param_1 = (long)local_a8;
      }
      else {
        if (local_1a0 != '\x01') goto LAB_0102c658;
        if (local_160[0] == (uint)local_1f0) {
          local_a8 = (uint *)((ulong)&local_1f0 | 8);
                    /* try { // try from 0102c418 to 0102c45b has its CatchHandler @ 0102c730 */
          FUN_00fcc424(local_160[0],local_160[0] ^ (int)local_160[0] >> 0x1f,&local_a8,&local_158,
                       in_x4,in_x5,0,0);
        }
        else {
          uVar1 = (uint)local_1f0 ^ (int)(uint)local_1f0 >> 0x1f;
          local_a8 = local_160;
          lStack_a0 = CONCAT44(lStack_a0._4_4_,uVar1);
          FUN_00fcc4b0((ulong)local_1f0 & 0xffffffff,uVar1,&local_a8,(ulong)&local_1f0 | 8,in_x4,
                       in_x5,0,0);
        }
                    /* try { // try from 0102c45c to 0102c473 has its CatchHandler @ 0102c72c */
        FUN_0105e7ac(&local_a8,param_2,&DAT_0037e6ba,&DAT_0037e6be);
        if ((char)uStack_88 == '\x02') {
                    /* try { // try from 0102c480 to 0102c48b has its CatchHandler @ 0102c678 */
          FUN_01911874(&local_298,&local_a8);
          *(undefined1 *)(param_1 + 0x1c) = 2;
          param_1[2] = (long)local_288;
          param_1[1] = CONCAT44(uStack_28c,uStack_290);
          *param_1 = (long)local_298;
        }
        else {
          if ((char)uStack_88 != '\x01') goto LAB_0102c660;
          if (auStack_114._4_4_ == (uint)local_a8) {
            local_298 = &lStack_a0;
                    /* try { // try from 0102c4d4 to 0102c517 has its CatchHandler @ 0102c674 */
            FUN_00fcb880(auStack_114._4_4_,auStack_114._4_4_ ^ (int)auStack_114._4_4_ >> 0x1f,
                         &local_298,&local_108,in_x4,in_x5,0,0);
            uVar5 = extraout_x1;
          }
          else {
            uStack_290 = (uint)local_a8 ^ (int)(uint)local_a8 >> 0x1f;
            local_298 = (long *)(auStack_114 + 4);
            FUN_00fcb8dc((ulong)local_a8 & 0xffffffff,uStack_290,&local_298,&lStack_a0,in_x4,in_x5,0
                         ,0);
            uVar5 = extraout_x1_00;
          }
                    /* try { // try from 0102c518 to 0102c523 has its CatchHandler @ 0102c6b0 */
          FUN_0102cee0(param_1,uVar5,&local_190);
        }
        if ((char)uStack_88 == '\x02') {
          if (((ulong)local_a8 & 1) != 0) {
            free(pvStack_98);
          }
        }
        else if ((char)uStack_88 == '\x01') {
                    /* try { // try from 0102c548 to 0102c557 has its CatchHandler @ 0102c670 */
          FUN_00f9aab4((ulong)local_a8 & 0xffffffff,(uint)local_a8 ^ (int)(uint)local_a8 >> 0x1f,
                       &local_298,&lStack_a0,in_x4,in_x5,0,0);
        }
      }
      if (local_1a0 == '\x02') {
        if (((ulong)local_1f0 & 1) != 0) {
          free(local_1e0);
        }
      }
      else if (local_1a0 == '\x01') {
                    /* try { // try from 0102c590 to 0102c59f has its CatchHandler @ 0102c728 */
        FUN_00f9aab4((ulong)local_1f0 & 0xffffffff,(uint)local_1f0 ^ (int)(uint)local_1f0 >> 0x1f,
                     &local_a8,(ulong)&local_1f0 | 8,in_x4,in_x5,0,0);
      }
    }
    if (((local_2c0 == '\x02') || (local_2c0 == '\x01')) && ((local_2d8 & 1) != 0)) {
      free(local_2c8);
    }
  }
  if (((local_2a0 == '\x02') || (local_2a0 == '\x01')) && ((local_2b8 & 1) != 0)) {
    free(local_2a8);
  }
  FUN_00f9ad94(&local_190);
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_0102c664:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0102c8ac  FUN_0102c8ac  size=276

void FUN_0102c8ac(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  ulong local_30;
  ulong uStack_28;
  void *local_20;
  char local_18;
  
  FUN_01435e40(&local_30);
  pvVar3 = local_20;
  uVar2 = uStack_28;
  uVar1 = local_30;
  if (local_18 == '\x01') {
    local_30 = 0;
    uStack_28 = 0;
    local_20 = (void *)0x0;
    uStack_48 = uVar2;
    local_50 = uVar1;
    local_40 = pvVar3;
                    /* try { // try from 0102c8e4 to 0102c8ef has its CatchHandler @ 0102c970 */
    FUN_0102ca3c(param_1,&local_50);
    if ((local_50 & 1) != 0) {
      free(local_40);
    }
  }
  else {
    if (local_18 != '\x02') {
      uVar4 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 0102c8e4 with catch @ 0102c970 */
      if ((local_50 & 1) != 0) {
        free(local_40);
      }
                    /* catch() { ... } // from try @ 0102c918 with catch @ 0102c98c */
      if (((local_18 == '\x02') || (local_18 == '\x01')) && (((byte)local_30 & 1) != 0)) {
        free(local_20);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar4);
    }
                    /* try { // try from 0102c918 to 0102c96f has its CatchHandler @ 0102c98c */
    FUN_01911874(&local_50,&local_30);
    *(undefined1 *)(param_1 + 3) = 2;
    param_1[2] = (ulong)local_40;
    param_1[1] = uStack_48;
    *param_1 = local_50;
  }
  if (((local_18 == '\x02') || (local_18 == '\x01')) && ((local_30 & 1) != 0)) {
    free(local_20);
  }
  return;
}


// ==== 0102c9c0  FUN_0102c9c0  size=36

void FUN_0102c9c0(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[0x50] = 0;
                    /* try { // try from 0102c9d4 to 0102c9d7 has its CatchHandler @ 0102c9e4 */
  FUN_0102cb70();
  return;
}


// ==== 0102ca3c  FUN_0102ca3c  size=280

void FUN_0102ca3c(undefined4 *param_1,byte *param_2)

{
  ulong uVar1;
  size_t __n;
  byte bVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  int iVar8;
  byte *__s1;
  byte local_68;
  char local_67 [8];
  char acStack_5f [6];
  char cStack_59;
  char cStack_58;
  char acStack_57 [6];
  undefined1 uStack_51;
  undefined1 local_50;
  undefined7 uStack_4f;
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_40;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  bVar2 = *param_2;
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  __n = uVar1;
  if (5 < uVar1) {
    __n = 6;
  }
  if (__n == 0) {
    if (uVar1 != 6) goto LAB_0102cab8;
  }
  else {
    __s1 = *(byte **)(param_2 + 0x10);
    if ((bVar2 & 1) == 0) {
      __s1 = param_2 + 1;
    }
    iVar8 = memcmp(__s1,"Linear",__n);
    if ((uVar1 != 6) || (iVar8 != 0)) {
LAB_0102cab8:
      local_68 = 0x2c;
      acStack_5f[0] = s_enumFromString_invalid_003a72e5[8];
      acStack_5f[1] = s_enumFromString_invalid_003a72e5[9];
      acStack_5f[2] = s_enumFromString_invalid_003a72e5[10];
      acStack_5f[3] = s_enumFromString_invalid_003a72e5[0xb];
      acStack_5f[4] = s_enumFromString_invalid_003a72e5[0xc];
      acStack_5f[5] = s_enumFromString_invalid_003a72e5[0xd];
      local_67[0] = s_enumFromString_invalid_003a72e5[0];
      local_67[1] = s_enumFromString_invalid_003a72e5[1];
      local_67[2] = s_enumFromString_invalid_003a72e5[2];
      local_67[3] = s_enumFromString_invalid_003a72e5[3];
      local_67[4] = s_enumFromString_invalid_003a72e5[4];
      local_67[5] = s_enumFromString_invalid_003a72e5[5];
      local_67[6] = s_enumFromString_invalid_003a72e5[6];
      local_67[7] = s_enumFromString_invalid_003a72e5[7];
      cStack_59 = (char)s_enumFromString_invalid_003a72e5._14_2_;
      cStack_58 = SUB21(s_enumFromString_invalid_003a72e5._14_2_,1);
      acStack_57[0] = s_enumFromString_invalid_003a72e5[0x10];
      acStack_57[1] = s_enumFromString_invalid_003a72e5[0x11];
      acStack_57[2] = s_enumFromString_invalid_003a72e5[0x12];
      acStack_57[3] = s_enumFromString_invalid_003a72e5[0x13];
      acStack_57[4] = s_enumFromString_invalid_003a72e5[0x14];
      acStack_57[5] = s_enumFromString_invalid_003a72e5[0x15];
      uStack_51 = 0;
                    /* try { // try from 0102cadc to 0102cae7 has its CatchHandler @ 0102cb54 */
      FUN_014ca77c(&local_50,&local_68);
      uVar7 = uStack_40;
      uVar6 = uStack_48;
      uVar4 = CONCAT71(uStack_47,uStack_48);
      uStack_48 = 0;
      uStack_47 = 0;
      uStack_40 = 0;
      uVar5 = CONCAT17(uVar6,uStack_4f);
      *(undefined1 *)param_1 = local_50;
      *(undefined8 *)(param_1 + 2) = uVar4;
      *(undefined8 *)(param_1 + 4) = uVar7;
      local_50 = 0;
      uStack_4f = 0;
      *(undefined8 *)((long)param_1 + 1) = uVar5;
      *(undefined1 *)(param_1 + 6) = 2;
      if ((local_68 & 1) != 0) {
        free((void *)CONCAT17(uStack_51,CONCAT61(acStack_57,cStack_58)));
      }
      goto LAB_0102cb30;
    }
  }
  *param_1 = 0;
  *(undefined1 *)(param_1 + 6) = 1;
LAB_0102cb30:
  if (*(long *)(lVar3 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0102cb70  FUN_0102cb70  size=408

void FUN_0102cb70(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_28 [8];
  undefined1 auStack_18 [8];
  
  if (*(char *)(param_2 + 9) == '\x02') {
    if ((char)param_1[0x14] == '\x01') {
      uVar1 = *param_1;
                    /* try { // try from 0102cca0 to 0102ccaf has its CatchHandler @ 0102cd08 */
      FUN_00f9aab4(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_28,param_1 + 2,param_5,param_6,0,0);
    }
    else if ((char)param_1[0x14] == '\x02') {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 4));
      }
      uVar3 = param_2[1];
      uVar2 = *param_2;
      *(undefined8 *)(param_1 + 4) = param_2[2];
      *(undefined8 *)(param_1 + 2) = uVar3;
      *(undefined8 *)param_1 = uVar2;
      *(undefined2 *)param_2 = 0;
      return;
    }
    *(undefined1 *)(param_1 + 0x14) = 0;
    uVar3 = param_2[1];
    uVar2 = *param_2;
    *(undefined8 *)(param_1 + 4) = param_2[2];
    *(undefined8 *)(param_1 + 2) = uVar3;
    *(undefined8 *)param_1 = uVar2;
    param_2[1] = 0;
    param_2[2] = 0;
    *param_2 = 0;
    *(undefined1 *)(param_1 + 0x14) = 2;
    return;
  }
  if (*(char *)(param_2 + 9) == '\x01') {
    if ((char)param_1[0x14] == '\x02') {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 4));
      }
    }
    else if ((char)param_1[0x14] == '\x01') {
      FUN_0102cd10(param_1,param_2);
      return;
    }
    *(undefined1 *)(param_1 + 0x14) = 0;
    uVar2 = *param_2;
    *(undefined8 *)(param_1 + 4) = param_2[1];
    *(undefined8 *)(param_1 + 2) = uVar2;
    uVar8 = param_2[5];
    uVar7 = param_2[4];
    uVar4 = param_2[7];
    uVar3 = param_2[6];
    uVar2 = param_2[8];
    uVar6 = param_2[3];
    uVar5 = param_2[2];
    *param_1 = 0;
    *(undefined8 *)(param_1 + 0x10) = uVar4;
    *(undefined8 *)(param_1 + 0xe) = uVar3;
    *(undefined8 *)(param_1 + 0x12) = uVar2;
    *(undefined8 *)(param_1 + 0xc) = uVar8;
    *(undefined8 *)(param_1 + 10) = uVar7;
    *(undefined8 *)(param_1 + 8) = uVar6;
    *(undefined8 *)(param_1 + 6) = uVar5;
    *(undefined1 *)(param_1 + 0x14) = 1;
    return;
  }
  if ((char)param_1[0x14] == '\x02') {
    if ((*param_1 & 1) != 0) {
      free(*(void **)(param_1 + 4));
    }
  }
  else if ((char)param_1[0x14] == '\x01') {
    uVar1 = *param_1;
                    /* try { // try from 0102cc2c to 0102cc3b has its CatchHandler @ 0102cd0c */
    FUN_00f9aab4(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,param_1 + 2,param_5,param_6,0,0);
  }
  *(undefined1 *)(param_1 + 0x14) = 0;
  return;
}


// ==== 0102cd10  FUN_0102cd10  size=268

void FUN_0102cd10(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *local_a8 [2];
  uint *local_98;
  undefined4 local_90;
  undefined8 **local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_88 = local_a8;
  uVar1 = *param_1;
  local_a8[0] = param_2;
  uVar3 = FUN_0102ce4c(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_88,param_1 + 2,param_5,param_6,0,0);
  if ((uVar3 & 1) == 0) {
    uStack_78 = param_2[1];
    local_80 = *param_2;
    uStack_68 = param_2[3];
    uStack_70 = param_2[2];
    local_40 = param_2[8];
    uStack_58 = param_2[5];
    local_60 = param_2[4];
    uStack_48 = param_2[7];
    uStack_50 = param_2[6];
    local_88 = (undefined8 **)((ulong)local_88 & 0xffffffff00000000);
    if (*param_1 == 0) {
      local_98 = (uint *)&local_80;
      FUN_00fcc424(0,0,&local_98,param_1 + 2,param_5,param_6,0,0);
    }
    else {
      local_90 = 0;
                    /* try { // try from 0102cd98 to 0102cdd7 has its CatchHandler @ 0102ce20 */
      local_98 = param_1;
      FUN_00fcc4b0(0,0,&local_98,&local_80,param_5,param_6,0,0);
    }
                    /* try { // try from 0102cde0 to 0102cdf3 has its CatchHandler @ 0102ce1c */
    FUN_00f9aab4((ulong)local_88 & 0xffffffff,(uint)local_88 ^ (int)(uint)local_88 >> 0x1f,&local_98
                 ,&local_80,param_5,param_6,0,0);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0102ce4c  FUN_0102ce4c  size=148

/* WARNING: Switch with 1 destination removed at 0x0102ced8 : 19 cases all go to same destination */

undefined8 FUN_0102ce4c(undefined8 param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_2 == 0) {
    uVar4 = param_4[1];
    uVar2 = *param_4;
    puVar1 = *(undefined8 **)*param_3;
    uVar3 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar3;
    puVar1[1] = uVar4;
    *puVar1 = uVar2;
    uVar3 = puVar1[2];
    uVar4 = param_4[3];
    uVar2 = param_4[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar3;
    puVar1[3] = uVar4;
    puVar1[2] = uVar2;
    uVar3 = puVar1[4];
    uVar4 = param_4[5];
    uVar2 = param_4[4];
    param_4[5] = puVar1[5];
    param_4[4] = uVar3;
    puVar1[5] = uVar4;
    puVar1[4] = uVar2;
    uVar3 = puVar1[6];
    uVar4 = param_4[7];
    uVar2 = param_4[6];
    param_4[7] = puVar1[7];
    param_4[6] = uVar3;
    puVar1[7] = uVar4;
    puVar1[6] = uVar2;
    uVar3 = puVar1[8];
    puVar1[8] = param_4[8];
    param_4[8] = uVar3;
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00f50888();
}


// ==== 0102cee0  FUN_0102cee0  size=204

void FUN_0102cee0(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *local_18;
  
  uVar3 = param_3[1];
  uVar2 = *param_3;
  local_18 = param_1 + 7;
  param_1[2] = param_3[2];
  param_1[1] = uVar3;
  *param_1 = uVar2;
  uVar3 = param_3[4];
  uVar2 = param_3[3];
  param_3[1] = 0;
  param_3[2] = 0;
  *param_3 = 0;
  param_1[5] = param_3[5];
  param_1[4] = uVar3;
  param_1[3] = uVar2;
  param_3[4] = 0;
  param_3[5] = 0;
  param_3[3] = 0;
  uVar1 = *(uint *)(param_3 + 6);
                    /* try { // try from 0102cf34 to 0102cf43 has its CatchHandler @ 0102cfb0 */
  FUN_00f9ad38(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_18,param_3 + 7,param_5,param_6,0,0);
  local_18 = param_1 + 0x11;
  *(uint *)(param_1 + 6) = *(uint *)(param_3 + 6) ^ (int)*(uint *)(param_3 + 6) >> 0x1f;
  uVar1 = *(uint *)(param_3 + 0x10);
                    /* try { // try from 0102cf64 to 0102cf73 has its CatchHandler @ 0102cfac */
  FUN_00f9a950(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_18,param_3 + 0x11,param_5,param_6,0,0);
  *(uint *)(param_1 + 0x10) = *(uint *)(param_3 + 0x10) ^ (int)*(uint *)(param_3 + 0x10) >> 0x1f;
  uVar4 = param_3[0x14];
  uVar3 = param_3[0x17];
  uVar2 = param_3[0x16];
  param_1[0x15] = param_3[0x15];
  param_1[0x14] = uVar4;
  param_1[0x17] = uVar3;
  param_1[0x16] = uVar2;
  uVar2 = param_3[0x1a];
  uVar4 = param_3[0x19];
  uVar3 = param_3[0x18];
  *(undefined1 *)(param_1 + 0x1c) = 1;
  param_1[0x1a] = uVar2;
  param_1[0x19] = uVar4;
  param_1[0x18] = uVar3;
  return;
}


// ==== 0102cfb4  FUN_0102cfb4  size=280

void FUN_0102cfb4(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [48];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  FUN_014365f0(param_1);
                    /* try { // try from 0102cfdc to 0102cfe3 has its CatchHandler @ 0102d0d0 */
  puVar3 = (undefined8 *)FUN_0068f824(param_2);
  local_70 = (undefined8 *)0x0;
  local_68 = 0;
  uStack_60 = 0;
  pvVar4 = malloc(0x58);
  if (pvVar4 != (void *)0x0) {
    puVar1 = (undefined8 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
    puVar1[-1] = pvVar4;
    if (puVar1 != (undefined8 *)0x0) {
      uStack_60 = 3;
      local_68 = 3;
      uVar5 = *puVar3;
      puVar1[1] = puVar3[1];
      *puVar1 = uVar5;
      uVar5 = puVar3[2];
      puVar1[3] = puVar3[3];
      puVar1[2] = uVar5;
      uVar5 = puVar3[4];
      puVar1[5] = puVar3[5];
      puVar1[4] = uVar5;
      uVar5 = puVar3[6];
      puVar1[7] = puVar3[7];
      puVar1[6] = uVar5;
      puVar1[8] = puVar3[8];
                    /* try { // try from 0102d044 to 0102d04f has its CatchHandler @ 0102d0cc */
      local_70 = puVar1;
      FUN_014108d0(auStack_58,&local_70);
      FUN_01436614(param_1,"RectificationMatrix","",auStack_58);
      FUN_0147da84(auStack_58);
      if (local_70 != (undefined8 *)0x0) {
        free((void *)local_70[-1]);
      }
      if (*(long *)(lVar2 + 0x28) == local_28) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  uVar5 = FUN_01920e78(8);
  FUN_01923740();
                    /* try { // try from 0102d0b0 to 0102d0c7 has its CatchHandler @ 0102d0d8 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 0102d0fc  FUN_0102d0fc  size=268

void FUN_0102d0fc(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [48];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  FUN_014365f0(param_1);
  local_70 = (undefined8 *)0x0;
  local_68 = 0;
  uStack_60 = 0;
  pvVar3 = malloc(0x58);
  if (pvVar3 != (void *)0x0) {
    puVar1 = (undefined8 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
    puVar1[-1] = pvVar3;
    if (puVar1 != (undefined8 *)0x0) {
      uStack_60 = 3;
      local_68 = 3;
      uVar4 = *param_2;
      puVar1[1] = param_2[1];
      *puVar1 = uVar4;
      uVar4 = param_2[2];
      puVar1[3] = param_2[3];
      puVar1[2] = uVar4;
      uVar4 = param_2[4];
      puVar1[5] = param_2[5];
      puVar1[4] = uVar4;
      uVar4 = param_2[6];
      puVar1[7] = param_2[7];
      puVar1[6] = uVar4;
      puVar1[8] = param_2[8];
                    /* try { // try from 0102d180 to 0102d18b has its CatchHandler @ 0102d208 */
      local_70 = puVar1;
      FUN_014108d0(auStack_58,&local_70);
      FUN_01436614(param_1,"RectificationMatrix","",auStack_58);
      FUN_0147da84(auStack_58);
      if (local_70 != (undefined8 *)0x0) {
        free((void *)local_70[-1]);
      }
      if (*(long *)(lVar2 + 0x28) == local_28) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  uVar4 = FUN_01920e78(8);
  FUN_01923740();
                    /* try { // try from 0102d1ec to 0102d203 has its CatchHandler @ 0102d20c */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 0102d230  FUN_0102d230  size=268

void FUN_0102d230(undefined8 param_1,uint *param_2,long param_3)

{
  byte local_30;
  undefined4 uStack_2f;
  undefined2 uStack_2b;
  char cStack_29;
  char cStack_28;
  undefined7 uStack_27;
  char cStack_20;
  undefined4 uStack_1f;
  undefined1 uStack_1b;
  undefined2 uStack_1a;
  undefined8 uStack_18;
  
  if (2 < param_3) {
    switch(*param_2 ^ (int)*param_2 >> 0x1f) {
    case 0:
      FUN_0102cfb4(param_1);
      local_30 = 0x28;
      uStack_1f = 0x7261656e;
      uStack_27 = (undefined7)s_UpperTriagonalLinear_003862c2._8_8_;
      cStack_20 = SUB81(s_UpperTriagonalLinear_003862c2._8_8_,7);
      uStack_2f = (undefined4)s_UpperTriagonalLinear_003862c2._0_8_;
      uStack_2b = SUB82(s_UpperTriagonalLinear_003862c2._0_8_,4);
      cStack_29 = SUB81(s_UpperTriagonalLinear_003862c2._0_8_,6);
      cStack_28 = SUB81(s_UpperTriagonalLinear_003862c2._0_8_,7);
      uStack_1b = 0;
      break;
    case 1:
      FUN_0102d0fc(param_1);
      local_30 = 0xc;
      uStack_2f = 0x656e694c;
      uStack_2b = 0x7261;
      cStack_29 = '\0';
      break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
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
                    /* WARNING: Subroutine does not return */
      FUN_00f50888(param_2 + 2);
    default:
                    /* WARNING: Subroutine does not return */
      FUN_00f50888(param_2 + 2);
    }
    FUN_0143673c(param_1,"Name","",&local_30);
    if ((local_30 & 1) != 0) {
      free((void *)CONCAT26(uStack_1a,CONCAT15(uStack_1b,CONCAT41(uStack_1f,cStack_20))));
    }
    return;
  }
  local_30 = 0x77;
  uStack_2f = 0x390c;
  uStack_2b = 0;
  cStack_29 = 0;
  cStack_28 = (char)param_3;
  uStack_27 = (undefined7)((ulong)param_3 >> 8);
  cStack_20 = 0x10;
  uStack_1f = 0x390d;
  uStack_1b = 0;
  uStack_1a = 0;
  uStack_18 = 3;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("version >= calib_structs::kMinimumCalibrationFormatVersion",&local_30,&DAT_0040e0d9,
               0);
}


// ==== 0102d33c  FUN_0102d33c  size=292

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0102d33c(undefined8 param_1,uint *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  byte local_40;
  undefined7 uStack_3f;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined6 uStack_36;
  char *local_30;
  
  switch(*param_2 ^ (int)*param_2 >> 0x1f) {
  case 0:
    FUN_0105e294(param_1);
    local_40 = 0x10;
    uStack_3f = 0x6e6174736e6f43;
    uStack_38 = 0x74;
    uStack_37 = 0;
    break;
  case 1:
    FUN_0105e0e0(param_1);
                    /* try { // try from 0102d3a8 to 0102d3af has its CatchHandler @ 0102d464 */
    local_30 = (char *)FUN_0068b3fc(0x20);
    uVar3 = CONCAT26(s_PiecewiseLinearTemperatureDepend_00375f9c._25_2_,
                     CONCAT15(s_PiecewiseLinearTemperatureDepend_00375f9c[0x18],
                              s_PiecewiseLinearTemperatureDepend_00375f9c._19_5_));
    uVar2 = CONCAT17(s_PiecewiseLinearTemperatureDepend_00375f9c[0x18],
                     CONCAT52(s_PiecewiseLinearTemperatureDepend_00375f9c._19_5_,
                              s_PiecewiseLinearTemperatureDepend_00375f9c._17_2_));
    uVar1 = CONCAT17(s_PiecewiseLinearTemperatureDepend_00375f9c[0x10],
                     s_PiecewiseLinearTemperatureDepend_00375f9c._9_7_);
    uStack_38 = (undefined1)_UNK_004125f8;
    uStack_37 = (undefined1)((ulong)_UNK_004125f8 >> 8);
    uStack_36 = (undefined6)((ulong)_UNK_004125f8 >> 0x10);
    local_40 = (byte)_DAT_004125f0;
    uStack_3f = (undefined7)((ulong)_DAT_004125f0 >> 8);
    *(ulong *)(local_30 + 0x12) =
         CONCAT35(s_PiecewiseLinearTemperatureDepend_00375f9c._32_3_,
                  s_PiecewiseLinearTemperatureDepend_00375f9c._27_5_);
    *(undefined8 *)(local_30 + 10) = uVar3;
    *(undefined8 *)(local_30 + 8) = uVar2;
    *(undefined8 *)local_30 = uVar1;
    local_30[0x1a] = '\0';
    break;
  case 2:
    FUN_0105df28(param_1);
                    /* try { // try from 0102d3e8 to 0102d3ef has its CatchHandler @ 0102d460 */
    local_30 = (char *)FUN_0068b3fc(0x30);
    uVar3 = s_PiecewiseLinearTemperatureDepend_00375f9c._0_8_;
    uVar2 = CONCAT53(s_PiecewiseLinearTemperatureDepend_00375f9c._27_5_,
                     CONCAT21(s_PiecewiseLinearTemperatureDepend_00375f9c._25_2_,
                              s_PiecewiseLinearTemperatureDepend_00375f9c[0x18]));
    uVar1 = CONCAT53(s_PiecewiseLinearTemperatureDepend_00375f9c._19_5_,
                     CONCAT21(s_PiecewiseLinearTemperatureDepend_00375f9c._17_2_,
                              s_PiecewiseLinearTemperatureDepend_00375f9c[0x10]));
    uStack_38 = (undefined1)_UNK_00411928;
    uStack_37 = (undefined1)((ulong)_UNK_00411928 >> 8);
    uStack_36 = (undefined6)((ulong)_UNK_00411928 >> 0x10);
    local_40 = (byte)_DAT_00411920;
    uStack_3f = (undefined7)((ulong)_DAT_00411920 >> 8);
    *(ulong *)(local_30 + 8) =
         CONCAT71(s_PiecewiseLinearTemperatureDepend_00375f9c._9_7_,
                  s_PiecewiseLinearTemperatureDepend_00375f9c[8]);
    *(undefined8 *)local_30 = uVar3;
    *(undefined8 *)(local_30 + 0x18) = uVar2;
    *(undefined8 *)(local_30 + 0x10) = uVar1;
    local_30[0x1f] = 'd';
    local_30[0x20] = 'e';
    local_30[0x21] = 'n';
    local_30[0x22] = 't';
    local_30[0x23] = '\0';
    break;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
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
                    /* WARNING: Subroutine does not return */
    FUN_00f50888(param_2 + 2);
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888(param_2 + 2);
  }
  FUN_0143673c(param_1,"Name","",&local_40);
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  return;
}


// ==== 0102d478  FUN_0102d478  size=268

void FUN_0102d478(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [48];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  FUN_014365f0(param_1);
  local_70 = (undefined8 *)0x0;
  local_68 = 0;
  uStack_60 = 0;
  pvVar3 = malloc(0x58);
  if (pvVar3 != (void *)0x0) {
    puVar1 = (undefined8 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
    puVar1[-1] = pvVar3;
    if (puVar1 != (undefined8 *)0x0) {
      uStack_60 = 3;
      local_68 = 3;
      uVar4 = *param_2;
      puVar1[1] = param_2[1];
      *puVar1 = uVar4;
      uVar4 = param_2[2];
      puVar1[3] = param_2[3];
      puVar1[2] = uVar4;
      uVar4 = param_2[4];
      puVar1[5] = param_2[5];
      puVar1[4] = uVar4;
      uVar4 = param_2[6];
      puVar1[7] = param_2[7];
      puVar1[6] = uVar4;
      puVar1[8] = param_2[8];
                    /* try { // try from 0102d4fc to 0102d507 has its CatchHandler @ 0102d584 */
      local_70 = puVar1;
      FUN_014108d0(auStack_58,&local_70);
      FUN_01436614(param_1,"RectificationMatrix","",auStack_58);
      FUN_0147da84(auStack_58);
      if (local_70 != (undefined8 *)0x0) {
        free((void *)local_70[-1]);
      }
      if (*(long *)(lVar2 + 0x28) == local_28) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  uVar4 = FUN_01920e78(8);
  FUN_01923740();
                    /* try { // try from 0102d568 to 0102d57f has its CatchHandler @ 0102d588 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 0102d5ac  FUN_0102d5ac  size=460

void FUN_0102d5ac(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [48];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  FUN_014365f0(param_1);
  local_70 = (undefined8 *)0x0;
  local_68 = 0;
  uStack_60 = 0;
  pvVar3 = malloc(0x58);
  if (pvVar3 != (void *)0x0) {
    puVar1 = (undefined8 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
    puVar1[-1] = pvVar3;
    if (puVar1 != (undefined8 *)0x0) {
      uStack_60 = 3;
      local_68 = 3;
      uVar4 = param_2[9];
      puVar1[1] = param_2[10];
      *puVar1 = uVar4;
      uVar4 = param_2[0xb];
      puVar1[3] = param_2[0xc];
      puVar1[2] = uVar4;
      uVar4 = param_2[0xd];
      puVar1[5] = param_2[0xe];
      puVar1[4] = uVar4;
      uVar4 = param_2[0xf];
      puVar1[7] = param_2[0x10];
      puVar1[6] = uVar4;
      puVar1[8] = param_2[0x11];
                    /* try { // try from 0102d630 to 0102d63b has its CatchHandler @ 0102d77c */
      local_70 = puVar1;
      FUN_014108d0(auStack_58,&local_70);
      FUN_01436614(param_1,"GSensitivityMatrix","",auStack_58);
      FUN_0147da84(auStack_58);
      if (local_70 != (undefined8 *)0x0) {
        free((void *)local_70[-1]);
      }
      local_70 = (undefined8 *)0x0;
      local_68 = 0;
      uStack_60 = 0;
      pvVar3 = malloc(0x58);
      if (pvVar3 != (void *)0x0) {
        puVar1 = (undefined8 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        puVar1[-1] = pvVar3;
        if (puVar1 != (undefined8 *)0x0) {
          uStack_60 = 3;
          local_68 = 3;
          uVar4 = *param_2;
          puVar1[1] = param_2[1];
          *puVar1 = uVar4;
          uVar4 = param_2[2];
          puVar1[3] = param_2[3];
          puVar1[2] = uVar4;
          uVar4 = param_2[4];
          puVar1[5] = param_2[5];
          puVar1[4] = uVar4;
          uVar4 = param_2[6];
          puVar1[7] = param_2[7];
          puVar1[6] = uVar4;
          puVar1[8] = param_2[8];
                    /* try { // try from 0102d6c8 to 0102d6d3 has its CatchHandler @ 0102d778 */
          local_70 = puVar1;
          FUN_014108d0(auStack_58,&local_70);
          FUN_01436614(param_1,"RectificationMatrix","",auStack_58);
          FUN_0147da84(auStack_58);
          if (local_70 != (undefined8 *)0x0) {
            free((void *)local_70[-1]);
          }
          if (*(long *)(lVar2 + 0x28) == local_28) {
            return;
          }
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
      }
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 0102d75c to 0102d773 has its CatchHandler @ 0102d780 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
  uVar4 = FUN_01920e78(8);
  FUN_01923740();
                    /* try { // try from 0102d734 to 0102d74b has its CatchHandler @ 0102d784 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 0102d7a8  FUN_0102d7a8  size=264

void FUN_0102d7a8(undefined8 param_1,uint *param_2,long param_3)

{
  byte local_30;
  undefined4 uStack_2f;
  undefined2 uStack_2b;
  char cStack_29;
  char cStack_28;
  undefined7 uStack_27;
  char cStack_20;
  undefined2 uStack_1f;
  undefined1 uStack_1d;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  
  if (2 < param_3) {
    switch(*param_2 ^ (int)*param_2 >> 0x1f) {
    case 0:
      FUN_0102d5ac(param_1);
      local_30 = 0x24;
      uStack_1f = 0x7974;
      uStack_27 = (undefined7)s_LinearGSensitivity_0036f45c._8_8_;
      cStack_20 = SUB81(s_LinearGSensitivity_0036f45c._8_8_,7);
      uStack_2f = (undefined4)s_LinearGSensitivity_0036f45c._0_8_;
      uStack_2b = SUB82(s_LinearGSensitivity_0036f45c._0_8_,4);
      cStack_29 = SUB81(s_LinearGSensitivity_0036f45c._0_8_,6);
      cStack_28 = SUB81(s_LinearGSensitivity_0036f45c._0_8_,7);
      uStack_1d = 0;
      break;
    case 1:
      FUN_0102d478(param_1);
      local_30 = 0xc;
      uStack_2f = 0x656e694c;
      uStack_2b = 0x7261;
      cStack_29 = '\0';
      break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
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
                    /* WARNING: Subroutine does not return */
      FUN_00f50888(param_2 + 2);
    default:
                    /* WARNING: Subroutine does not return */
      FUN_00f50888(param_2 + 2);
    }
    FUN_0143673c(param_1,"Name","",&local_30);
    if ((local_30 & 1) != 0) {
      free((void *)CONCAT44(uStack_1c,CONCAT13(uStack_1d,CONCAT21(uStack_1f,cStack_20))));
    }
    return;
  }
  local_30 = 0x77;
  uStack_2f = 0x390c;
  uStack_2b = 0;
  cStack_29 = 0;
  cStack_28 = (char)param_3;
  uStack_27 = (undefined7)((ulong)param_3 >> 8);
  cStack_20 = 0x10;
  uStack_1f = 0x390d;
  uStack_1d = 0;
  uStack_1c = 0;
  uStack_18 = 3;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("version >= calib_structs::kMinimumCalibrationFormatVersion",&local_30,&DAT_0040e0d9,
               0);
}


// ==== 0102d8b0  FUN_0102d8b0  size=204

void FUN_0102d8b0(undefined8 param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  undefined1 auStack_68 [48];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_014365f0(param_1);
                    /* try { // try from 0102d8e0 to 0102d8ef has its CatchHandler @ 0102d980 */
  FUN_0102d230(auStack_68,param_2,param_3);
  FUN_014366a8(param_1,"Model","",auStack_68);
  FUN_0147da84(auStack_68);
                    /* try { // try from 0102d914 to 0102d91b has its CatchHandler @ 0102d97c */
  FUN_0102d33c(auStack_68,param_2 + 0x50);
  FUN_014366a8(param_1,&DAT_0037e6ba,&DAT_0037e6be,auStack_68);
  FUN_0147da84(auStack_68);
  FUN_01436940(*(undefined8 *)(param_2 + 0x88),param_1,"TimeOffsetSec_Device_Accel","");
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0102d994  FUN_0102d994  size=208

void FUN_0102d994(undefined8 param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  undefined1 auStack_68 [48];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_014365f0(param_1);
                    /* try { // try from 0102d9c4 to 0102d9d3 has its CatchHandler @ 0102da68 */
  FUN_0102d7a8(auStack_68,param_2,param_3);
  FUN_014366a8(param_1,"Model","",auStack_68);
  FUN_0147da84(auStack_68);
                    /* try { // try from 0102d9f8 to 0102da03 has its CatchHandler @ 0102da64 */
  FUN_0105e3a4(auStack_68,param_2 + 0x98,param_3);
  FUN_014366a8(param_1,&DAT_0037e6ba,&DAT_0037e6be,auStack_68);
  FUN_0147da84(auStack_68);
  FUN_01436940(*(undefined8 *)(param_2 + 0xb8),param_1,"TimeOffsetSec_Device_Gyro","");
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0102da7c  FUN_0102da7c  size=420

void FUN_0102da7c(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  byte local_98 [16];
  void *local_88;
  byte local_80 [16];
  void *local_70;
  char *local_68;
  long lStack_60;
  char *local_58;
  undefined8 uStack_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_3 < 3) {
    local_68 = "version";
    local_58 = "calib_structs::kMinimumCalibrationFormatVersion";
    uStack_50 = 3;
    lStack_60 = param_3;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("version >= calib_structs::kMinimumCalibrationFormatVersion",&local_68,
                 &DAT_0040e0d9,0);
  }
  FUN_014365f0(param_1);
                    /* try { // try from 0102dab4 to 0102daf3 has its CatchHandler @ 0102dc2c */
  FUN_01911874(local_80,param_2);
  FUN_0143673c(param_1,"Label","",local_80);
  if ((local_80[0] & 1) != 0) {
    free(local_70);
  }
  FUN_01911874(local_98,param_2 + 0x18);
  FUN_0143673c(param_1,"SerialNumber","",local_98);
  if ((local_98[0] & 1) != 0) {
    free(local_88);
  }
                    /* try { // try from 0102db20 to 0102db27 has its CatchHandler @ 0102dc28 */
  FUN_013fcba4(&local_68,param_2 + 0x30);
  FUN_014366a8(param_1,"T_Device_Imu","",&local_68);
  FUN_0147da84(&local_68);
                    /* try { // try from 0102db4c to 0102db57 has its CatchHandler @ 0102dc24 */
  FUN_0102d8b0(&local_68,param_2 + 0x70,param_3);
  FUN_014366a8(param_1,"Accelerometer","",&local_68);
  FUN_0147da84(&local_68);
                    /* try { // try from 0102db7c to 0102db87 has its CatchHandler @ 0102dc20 */
  FUN_0102d994(&local_68,param_2 + 0x100,param_3);
  FUN_014366a8(param_1,"Gyroscope","",&local_68);
  FUN_0147da84(&local_68);
  FUN_01436a18(param_1,"Calibrated","",*(undefined1 *)(param_2 + 0x1c0));
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0102dc40  FUN_0102dc40  size=696

void FUN_0102dc40(undefined8 *param_1,undefined8 param_2)

{
  ulong *puVar1;
  long lVar2;
  undefined1 uVar3;
  undefined7 uVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  void *pvVar7;
  undefined8 uVar8;
  ulong uVar9;
  double *pdVar10;
  ulong *__dest;
  ulong local_110;
  ulong uStack_108;
  void *local_100;
  ulong uStack_f8;
  double local_f0;
  double dStack_e8;
  ulong local_e0;
  ulong uStack_d8;
  ulong local_d0;
  undefined1 local_c0;
  undefined7 uStack_bf;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  byte local_78;
  undefined7 uStack_77;
  long local_70;
  void *local_68;
  char local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_01412110(&local_78,param_2,"RectificationMatrix","",0xffffffffffffffff);
  if (local_60 == '\x02') {
                    /* try { // try from 0102dc8c to 0102dc97 has its CatchHandler @ 0102df20 */
    FUN_01911874(&local_c0,&local_78);
    *(undefined1 *)(param_1 + 9) = 2;
    param_1[2] = local_b0;
    param_1[1] = CONCAT71(uStack_b7,uStack_b8);
    *param_1 = CONCAT71(uStack_bf,local_c0);
    if (local_60 == '\x02') goto LAB_0102de10;
LAB_0102dcbc:
    if ((local_60 == '\x01') && (CONCAT71(uStack_77,local_78) != 0)) {
      free(*(void **)(CONCAT71(uStack_77,local_78) + -8));
    }
  }
  else {
    if (local_60 != '\x01') {
      FUN_00c5c824();
      goto LAB_0102def4;
    }
    uVar9 = (long)local_68 * local_70;
    if (uVar9 == 0) {
      __dest = (ulong *)0x0;
      pdVar10 = (double *)0x8;
      if (dRam0000000000000008 != 0.0) goto LAB_0102dd74;
LAB_0102dd58:
      if (((double)__dest[2] != 0.0) || ((double)__dest[local_70 + 2] != 0.0)) goto LAB_0102dd74;
      uStack_108 = __dest[1];
      local_110 = *__dest;
      uStack_f8 = __dest[3];
      local_100 = (void *)__dest[2];
      dStack_e8 = (pdVar10 + local_70)[1];
      local_f0 = pdVar10[local_70];
      puVar1 = __dest + local_70 * 2;
      uStack_d8 = puVar1[1];
      local_e0 = *puVar1;
      local_d0 = puVar1[2];
                    /* try { // try from 0102de70 to 0102de7b has its CatchHandler @ 0102def8 */
      FUN_016d33f8(&local_c0,&local_110);
      param_1[5] = uStack_98;
      param_1[4] = local_a0;
      param_1[7] = uStack_88;
      param_1[6] = uStack_90;
      param_1[8] = local_80;
      param_1[1] = CONCAT71(uStack_b7,uStack_b8);
      *param_1 = CONCAT71(uStack_bf,local_c0);
      param_1[3] = uStack_a8;
      param_1[2] = local_b0;
      *(undefined1 *)(param_1 + 9) = 1;
    }
    else {
      if (uVar9 >> 0x3d != 0) {
        uVar8 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 0102ded8 to 0102def3 has its CatchHandler @ 0102df24 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar8,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      pvVar7 = malloc(uVar9 * 8 + 0x10);
      if (pvVar7 == (void *)0x0) {
LAB_0102dea0:
        uVar8 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 0102deb0 to 0102dec7 has its CatchHandler @ 0102df24 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar8,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      __dest = (ulong *)((long)pvVar7 + 0x10U & 0xfffffffffffffff0);
      __dest[-1] = (ulong)pvVar7;
      if (__dest == (ulong *)0x0) goto LAB_0102dea0;
      if ((long)local_68 * local_70 != 0) {
        memcpy(__dest,(void *)CONCAT71(uStack_77,local_78),(long)local_68 * local_70 * 8);
      }
      pdVar10 = (double *)(__dest + 1);
      if (*pdVar10 == 0.0) goto LAB_0102dd58;
LAB_0102dd74:
      FUN_014364c4(&local_110,param_2);
      uVar9 = local_110 >> 1 & 0x7f;
      pvVar7 = (void *)((ulong)&local_110 | 1);
      if ((local_110 & 1) != 0) {
        uVar9 = uStack_108;
        pvVar7 = local_100;
      }
                    /* try { // try from 0102dda0 to 0102ddb3 has its CatchHandler @ 0102df00 */
      FUN_0102df6c(&local_c0,"This 3x3 matrix is not upper triagnular!\nDetails: {}",0x34,pvVar7,
                   uVar9);
      uVar6 = local_b0;
      uVar5 = uStack_b8;
      uVar4 = uStack_bf;
      uVar3 = local_c0;
      local_c0 = 0;
      uStack_bf = 0;
      uVar8 = CONCAT71(uStack_b7,uStack_b8);
      *(undefined1 *)param_1 = uVar3;
      uStack_b8 = 0;
      uStack_b7 = 0;
      local_b0 = 0;
      param_1[1] = uVar8;
      param_1[2] = uVar6;
      *(undefined1 *)(param_1 + 9) = 2;
      *(ulong *)((long)param_1 + 1) = CONCAT17(uVar5,uVar4);
      if ((local_110 & 1) != 0) {
        free(local_100);
      }
    }
    free((void *)__dest[-1]);
    if (local_60 != '\x02') goto LAB_0102dcbc;
LAB_0102de10:
    if ((local_78 & 1) != 0) {
      free(local_68);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
LAB_0102def4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0102df6c  FUN_0102df6c  size=248

void FUN_0102df6c(undefined8 param_1,ulong param_2,ulong param_3,undefined8 param_4,
                 undefined8 param_5)

{
  ulong uVar1;
  void *pvVar2;
  ulong *puVar3;
  ulong local_90;
  ulong local_88;
  void *local_80;
  byte local_78 [16];
  void *local_68;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  undefined1 auStack_40 [16];
  
  local_90 = param_2;
  local_88 = param_3;
  FUN_018808a0(local_78,"{}: ",4,0xd,&local_90);
                    /* try { // try from 0102dfa8 to 0102dfc3 has its CatchHandler @ 0102e0bc */
  FUN_018808a0(&local_90,param_4,param_5,0,auStack_40);
  uVar1 = local_90 >> 1 & 0x7f;
  pvVar2 = (void *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    uVar1 = local_88;
    pvVar2 = local_80;
  }
                    /* try { // try from 0102dfe0 to 0102dfe7 has its CatchHandler @ 0102e09c */
  puVar3 = (ulong *)FUN_01911f28(local_78,pvVar2,uVar1);
  local_50 = (void *)puVar3[2];
  uStack_58 = puVar3[1];
  local_60 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 0102e000 to 0102e00b has its CatchHandler @ 0102e064 */
  FUN_014ca77c(param_1,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_78[0] & 1) != 0) {
    free(local_68);
  }
  return;
}


// ==== 0102e0d8  FUN_0102e0d8  size=316

void FUN_0102e0d8(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  byte local_30;
  undefined7 uStack_2f;
  long lStack_28;
  void *local_20;
  char local_18;
  
  FUN_01412110(&local_30,param_2,"RectificationMatrix","",0xffffffffffffffff);
  if (local_18 == '\x02') {
                    /* try { // try from 0102e108 to 0102e113 has its CatchHandler @ 0102e1cc */
    FUN_01911874(&local_48,&local_30);
    param_1[2] = local_38;
    param_1[1] = uStack_40;
    *param_1 = local_48;
    *(undefined1 *)(param_1 + 9) = 2;
    if (local_18 == '\x02') {
      if ((local_30 & 1) == 0) {
        return;
      }
      free(local_20);
      return;
    }
    if (local_18 != '\x01') {
      return;
    }
    lVar2 = CONCAT71(uStack_2f,local_30);
  }
  else {
    if (local_18 != '\x01') {
                    /* try { // try from 0102e1c4 to 0102e1c7 has its CatchHandler @ 0102e1c8 */
      uVar4 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 0102e1c4 with catch @ 0102e1c8 */
                    /* catch() { ... } // from try @ 0102e108 with catch @ 0102e1cc */
      if (local_18 == '\x02') {
        if ((local_30 & 1) != 0) {
          free(local_20);
        }
      }
      else if ((local_18 == '\x01') && (CONCAT71(uStack_2f,local_30) != 0)) {
        free(*(void **)(CONCAT71(uStack_2f,local_30) + -8));
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar4);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar4);
    }
    puVar3 = (undefined8 *)CONCAT71(uStack_2f,local_30);
    uVar4 = *puVar3;
    uVar6 = puVar3[3];
    uVar5 = puVar3[2];
    puVar1 = puVar3 + lStack_28 * 2;
    uVar8 = puVar3[lStack_28 + 2];
    uVar7 = puVar3[lStack_28 + 1];
    uVar10 = puVar1[1];
    uVar9 = *puVar1;
    uVar11 = puVar1[2];
    param_1[1] = puVar3[1];
    *param_1 = uVar4;
    param_1[3] = uVar6;
    param_1[2] = uVar5;
    param_1[5] = uVar8;
    param_1[4] = uVar7;
    param_1[7] = uVar10;
    param_1[6] = uVar9;
    param_1[8] = uVar11;
    *(undefined1 *)(param_1 + 9) = 1;
    lVar2 = CONCAT71(uStack_2f,local_30);
  }
  if (lVar2 == 0) {
    return;
  }
  free(*(void **)(lVar2 + -8));
  return;
}


// ==== 0102e214  FUN_0102e214  size=848

void FUN_0102e214(undefined8 *param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  byte local_130 [16];
  void *local_120;
  char local_e8;
  byte local_e0 [16];
  void *local_d0;
  char local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  int local_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  void *local_68;
  char local_60;
  undefined1 local_58 [8];
  long *local_50;
  void *local_48;
  byte local_40 [8];
  long *local_38;
  void *local_30;
  char local_28;
  
  FUN_01435a38(local_40);
  if (local_28 == '\x02') {
                    /* try { // try from 0102e238 to 0102e243 has its CatchHandler @ 0102e53c */
    FUN_01911874(&local_78,local_40);
    *(undefined1 *)(param_1 + 10) = 2;
    param_1[2] = local_68;
    param_1[1] = uStack_70;
    *param_1 = CONCAT44(uStack_74,local_78);
    plVar1 = local_38;
  }
  else {
    if (local_28 != '\x01') {
                    /* try { // try from 0102e460 to 0102e463 has its CatchHandler @ 0102e4d8 */
      FUN_00c5c824();
LAB_0102e464:
                    /* try { // try from 0102e464 to 0102e47f has its CatchHandler @ 0102e4d4 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","logic error; switch must return",0x1f);
    }
    local_50 = local_38;
    if (local_38 != (long *)0x0) {
      FUN_0192a820(1,local_38 + 1);
    }
    local_48 = local_30;
                    /* try { // try from 0102e294 to 0102e2ab has its CatchHandler @ 0102e504 */
    FUN_0102e5a4(&local_78,local_58,"Name","");
    if (local_60 == '\x02') {
                    /* try { // try from 0102e2b8 to 0102e2c3 has its CatchHandler @ 0102e4dc */
      FUN_01911874(&local_90,&local_78);
      *(undefined1 *)(param_1 + 10) = 2;
      param_1[2] = local_80;
      param_1[1] = uStack_88;
      *param_1 = local_90;
    }
    else {
      if (local_60 != '\x01') {
                    /* try { // try from 0102e480 to 0102e483 has its CatchHandler @ 0102e4e0 */
        uVar4 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 0102e358 with catch @ 0102e484 */
        if ((local_98 == '\x02') && ((local_e0[0] & 1) != 0)) {
          free(local_d0);
        }
        local_98 = 0;
        if ((local_60 == '\x02') && (((byte)local_78 & 1) != 0)) {
          free(local_68);
        }
        plVar1 = local_50;
        if ((local_50 != (long *)0x0) &&
           (lVar3 = FUN_0192a880(0xffffffffffffffff,local_50 + 1), lVar3 == 0)) {
          (**(code **)(*plVar1 + 0x10))(plVar1);
          FUN_01910a4c(plVar1);
        }
        if (local_28 == '\x02') {
          if ((local_40[0] & 1) != 0) {
            free(local_30);
          }
        }
        else if (((local_28 == '\x01') && (local_38 != (long *)0x0)) &&
                (lVar3 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar3 == 0)) {
          (**(code **)(*local_38 + 0x10))(local_38);
          FUN_01910a4c(local_38);
                    /* WARNING: Subroutine does not return */
          FUN_01923a6c(uVar4);
        }
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar4);
      }
      if (local_78 == 0) {
                    /* try { // try from 0102e34c to 0102e357 has its CatchHandler @ 0102e4e0 */
        FUN_0102dc40(local_e0,local_58);
                    /* try { // try from 0102e358 to 0102e363 has its CatchHandler @ 0102e484 */
        FUN_0102e6b8(param_1,local_e0);
        if ((local_98 == '\x02') && ((local_e0[0] & 1) != 0)) {
          free(local_d0);
        }
        local_98 = '\0';
      }
      else {
        if (local_78 != 1) goto LAB_0102e464;
                    /* try { // try from 0102e304 to 0102e30f has its CatchHandler @ 0102e4e0 */
        FUN_0102e0d8(local_130,local_58);
                    /* try { // try from 0102e310 to 0102e31b has its CatchHandler @ 0102e4ac */
        FUN_0102e734(param_1,local_130);
        if ((local_e8 == '\x02') && ((local_130[0] & 1) != 0)) {
          free(local_120);
        }
        local_e8 = '\0';
      }
    }
    if ((local_60 == '\x02') && (((byte)local_78 & 1) != 0)) {
      free(local_68);
    }
    plVar2 = local_50;
    plVar1 = local_38;
    if ((local_50 != (long *)0x0) &&
       (lVar3 = FUN_0192a880(0xffffffffffffffff,local_50 + 1), plVar1 = local_38, lVar3 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
      plVar1 = local_38;
    }
  }
  if (local_28 == '\x02') {
    if ((local_40[0] & 1) != 0) {
      free(local_30);
      return;
    }
  }
  else if (((local_28 == '\x01') && (plVar1 != (long *)0x0)) &&
          (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 0102e5a4  FUN_0102e5a4  size=276

void FUN_0102e5a4(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  ulong local_30;
  ulong uStack_28;
  void *local_20;
  char local_18;
  
  FUN_01435e40(&local_30);
  pvVar3 = local_20;
  uVar2 = uStack_28;
  uVar1 = local_30;
  if (local_18 == '\x01') {
    local_30 = 0;
    uStack_28 = 0;
    local_20 = (void *)0x0;
    uStack_48 = uVar2;
    local_50 = uVar1;
    local_40 = pvVar3;
                    /* try { // try from 0102e5dc to 0102e5e7 has its CatchHandler @ 0102e668 */
    FUN_01031010(param_1,&local_50);
    if ((local_50 & 1) != 0) {
      free(local_40);
    }
  }
  else {
    if (local_18 != '\x02') {
      uVar4 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 0102e5dc with catch @ 0102e668 */
      if ((local_50 & 1) != 0) {
        free(local_40);
      }
                    /* catch() { ... } // from try @ 0102e610 with catch @ 0102e684 */
      if (((local_18 == '\x02') || (local_18 == '\x01')) && (((byte)local_30 & 1) != 0)) {
        free(local_20);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar4);
    }
                    /* try { // try from 0102e610 to 0102e667 has its CatchHandler @ 0102e684 */
    FUN_01911874(&local_50,&local_30);
    *(undefined1 *)(param_1 + 3) = 2;
    param_1[2] = (ulong)local_40;
    param_1[1] = uStack_48;
    *param_1 = local_50;
  }
  if (((local_18 == '\x02') || (local_18 == '\x01')) && ((local_30 & 1) != 0)) {
    free(local_20);
  }
  return;
}


// ==== 0102e6b8  FUN_0102e6b8  size=36

void FUN_0102e6b8(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[0x50] = 0;
                    /* try { // try from 0102e6cc to 0102e6cf has its CatchHandler @ 0102e6dc */
  FUN_01031188();
  return;
}


// ==== 0102e734  FUN_0102e734  size=36

void FUN_0102e734(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[0x50] = 0;
                    /* try { // try from 0102e748 to 0102e74b has its CatchHandler @ 0102e758 */
  FUN_010314f8();
  return;
}


// ==== 0102e7b0  FUN_0102e7b0  size=788

void FUN_0102e7b0(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 in_x4;
  undefined8 in_x5;
  byte local_158;
  undefined7 uStack_157;
  void *local_148;
  char local_140;
  byte local_138 [16];
  void *local_128;
  char local_108;
  byte local_100 [16];
  void *local_f0;
  char local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  int local_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  void *local_b8;
  char local_b0;
  undefined1 local_a8 [8];
  long *local_a0;
  void *local_98;
  byte local_90 [8];
  long *local_88;
  void *local_80;
  char local_78;
  uint local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_70 = 0;
  FUN_01435a38(local_90);
  if (local_78 == '\x02') {
                    /* try { // try from 0102e7f8 to 0102e803 has its CatchHandler @ 0102ebbc */
    FUN_01911874(&local_c8,local_90);
    *(undefined1 *)(param_1 + 7) = 2;
    param_1[2] = local_b8;
    param_1[1] = uStack_c0;
    *param_1 = CONCAT44(uStack_c4,local_c8);
joined_r0x0102e824:
    if (local_78 != '\x02') goto LAB_0102e9ec;
LAB_0102ea4c:
    if ((local_90[0] & 1) != 0) {
      free(local_80);
    }
  }
  else {
    if (local_78 != '\x01') {
                    /* try { // try from 0102ea9c to 0102ea9f has its CatchHandler @ 0102eb58 */
      FUN_00c5c824();
LAB_0102eaa0:
                    /* try { // try from 0102eaa0 to 0102eabb has its CatchHandler @ 0102eb54 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","logic error; switch must return",0x1f);
    }
    local_a0 = local_88;
    if (local_88 != (long *)0x0) {
      FUN_0192a820(1,local_88 + 1);
    }
    local_98 = local_80;
                    /* try { // try from 0102e854 to 0102e86b has its CatchHandler @ 0102eb84 */
    FUN_0102ec44(&local_c8,local_a8,"Name","");
    if (local_b0 == '\x02') {
                    /* try { // try from 0102e878 to 0102e883 has its CatchHandler @ 0102eb5c */
      FUN_01911874(&local_e0,&local_c8);
      *(undefined1 *)(param_1 + 7) = 2;
      param_1[2] = local_d0;
      param_1[1] = uStack_d8;
      *param_1 = local_e0;
    }
    else {
      if (local_b0 != '\x01') {
                    /* try { // try from 0102eabc to 0102eabf has its CatchHandler @ 0102eb60 */
        FUN_00c5c824();
        goto LAB_0102eac0;
      }
      if (local_c8 == 0) {
                    /* try { // try from 0102e950 to 0102e95b has its CatchHandler @ 0102eb60 */
        FUN_0105e684(local_100,local_a8);
                    /* try { // try from 0102e95c to 0102e967 has its CatchHandler @ 0102eb04 */
        FUN_0102ed58(param_1,local_100);
        if ((local_e8 == '\x02') && ((local_100[0] & 1) != 0)) {
          free(local_f0);
        }
        local_e8 = '\0';
      }
      else if (local_c8 == 1) {
                    /* try { // try from 0102e908 to 0102e913 has its CatchHandler @ 0102eb60 */
        FUN_0105e488(local_138,local_a8);
                    /* try { // try from 0102e914 to 0102e91f has its CatchHandler @ 0102eb2c */
        FUN_0102edd4(param_1,local_138);
        if ((local_108 == '\x02') && ((local_138[0] & 1) != 0)) {
          free(local_128);
        }
        local_108 = '\0';
      }
      else {
        if (local_c8 != 2) goto LAB_0102eaa0;
                    /* try { // try from 0102e8cc to 0102e8d7 has its CatchHandler @ 0102eb60 */
        FUN_0105e664(&local_158,local_a8);
                    /* try { // try from 0102e8d8 to 0102e8e3 has its CatchHandler @ 0102eac4 */
        FUN_0102ee50(param_1,&local_158);
        if (local_140 == '\x02') {
          if ((local_158 & 1) != 0) goto LAB_0102e9a4;
        }
        else if ((local_140 == '\x01') &&
                (local_148 = (void *)CONCAT71(uStack_157,local_158), local_148 != (void *)0x0)) {
LAB_0102e9a4:
          free(local_148);
        }
        local_140 = '\0';
      }
    }
    if ((local_b0 == '\x02') && (((byte)local_c8 & 1) != 0)) {
      free(local_b8);
    }
    plVar2 = local_a0;
    if ((local_a0 == (long *)0x0) ||
       (lVar3 = FUN_0192a880(0xffffffffffffffff,local_a0 + 1), lVar3 != 0)) goto joined_r0x0102e824;
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    if (local_78 == '\x02') goto LAB_0102ea4c;
LAB_0102e9ec:
    if (((local_78 == '\x01') && (local_88 != (long *)0x0)) &&
       (lVar3 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar3 == 0)) {
      (**(code **)(*local_88 + 0x10))(local_88);
      FUN_01910a4c(local_88);
    }
  }
                    /* try { // try from 0102ea64 to 0102ea77 has its CatchHandler @ 0102ec3c */
  FUN_00f9a99c(local_70,local_70 ^ (int)local_70 >> 0x1f,local_90,&local_68,in_x4,in_x5,0,0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_0102eac0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0102ec44  FUN_0102ec44  size=276

void FUN_0102ec44(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  ulong local_30;
  ulong uStack_28;
  void *local_20;
  char local_18;
  
  FUN_01435e40(&local_30);
  pvVar3 = local_20;
  uVar2 = uStack_28;
  uVar1 = local_30;
  if (local_18 == '\x01') {
    local_30 = 0;
    uStack_28 = 0;
    local_20 = (void *)0x0;
    uStack_48 = uVar2;
    local_50 = uVar1;
    local_40 = pvVar3;
                    /* try { // try from 0102ec7c to 0102ec87 has its CatchHandler @ 0102ed08 */
    FUN_01031870(param_1,&local_50);
    if ((local_50 & 1) != 0) {
      free(local_40);
    }
  }
  else {
    if (local_18 != '\x02') {
      uVar4 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 0102ec7c with catch @ 0102ed08 */
      if ((local_50 & 1) != 0) {
        free(local_40);
      }
                    /* catch() { ... } // from try @ 0102ecb0 with catch @ 0102ed24 */
      if (((local_18 == '\x02') || (local_18 == '\x01')) && (((byte)local_30 & 1) != 0)) {
        free(local_20);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar4);
    }
                    /* try { // try from 0102ecb0 to 0102ed07 has its CatchHandler @ 0102ed24 */
    FUN_01911874(&local_50,&local_30);
    *(undefined1 *)(param_1 + 3) = 2;
    param_1[2] = (ulong)local_40;
    param_1[1] = uStack_48;
    *param_1 = local_50;
  }
  if (((local_18 == '\x02') || (local_18 == '\x01')) && ((local_30 & 1) != 0)) {
    free(local_20);
  }
  return;
}


// ==== 0102ed58  FUN_0102ed58  size=36

void FUN_0102ed58(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[0x38] = 0;
                    /* try { // try from 0102ed6c to 0102ed6f has its CatchHandler @ 0102ed7c */
  FUN_01031a24();
  return;
}


// ==== 0102edd4  FUN_0102edd4  size=36

void FUN_0102edd4(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[0x38] = 0;
                    /* try { // try from 0102ede8 to 0102edeb has its CatchHandler @ 0102edf8 */
  FUN_01031d4c();
  return;
}


// ==== 0102ee50  FUN_0102ee50  size=36

void FUN_0102ee50(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[0x38] = 0;
                    /* try { // try from 0102ee64 to 0102ee67 has its CatchHandler @ 0102ee74 */
  FUN_010320c0();
  return;
}


// ==== 0102eecc  FUN_0102eecc  size=520

void FUN_0102eecc(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  byte local_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  void *local_50;
  char local_48;
  byte local_40;
  undefined7 uStack_3f;
  long lStack_38;
  void *local_30;
  char local_28;
  
  FUN_01412110(&local_40,param_2,"RectificationMatrix","",0xffffffffffffffff);
  if (local_28 == '\x02') {
                    /* try { // try from 0102ef08 to 0102ef13 has its CatchHandler @ 0102f098 */
    FUN_01911874(&local_60,&local_40);
  }
  else {
    if (local_28 != '\x01') {
                    /* try { // try from 0102f080 to 0102f087 has its CatchHandler @ 0102f088 */
      FUN_00c5c824();
LAB_0102f084:
      uVar3 = FUN_00c5c824();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0102f080 with catch @ 0102f088
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0102ef08 with catch @ 0102f098
                        */
      if (local_28 == '\x02') {
        if ((local_40 & 1) != 0) {
          free(local_30);
        }
      }
      else if ((local_28 == '\x01') && (CONCAT71(uStack_3f,local_40) != 0)) {
        free(*(void **)(CONCAT71(uStack_3f,local_40) + -8));
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar3);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar3);
    }
    puVar2 = (undefined8 *)CONCAT71(uStack_3f,local_40);
    uVar12 = puVar2[1];
    uVar9 = *puVar2;
    uVar6 = puVar2[3];
    uVar3 = puVar2[2];
    puVar1 = puVar2 + lStack_38 * 2;
    uVar20 = puVar1[2];
    uVar13 = puVar2[lStack_38 + 2];
    uVar10 = puVar2[lStack_38 + 1];
    uVar7 = puVar1[1];
    uVar4 = *puVar1;
                    /* try { // try from 0102ef44 to 0102ef5f has its CatchHandler @ 0102f094 */
    FUN_01412110(&local_60,param_2,"GSensitivityMatrix","",0xffffffffffffffff);
                    /* try { // try from 0102ef60 to 0102ef6b has its CatchHandler @ 0102f090 */
    FUN_01030d4c(&local_40,&local_60);
    if (local_48 == '\x02') {
      if ((local_60 & 1) != 0) {
        free(local_50);
      }
    }
    else if ((local_48 == '\x01') && (CONCAT71(uStack_5f,local_60) != 0)) {
      free(*(void **)(CONCAT71(uStack_5f,local_60) + -8));
    }
    if (local_28 != '\x02') {
      if (local_28 != '\x01') goto LAB_0102f084;
      puVar2 = (undefined8 *)CONCAT71(uStack_3f,local_40);
      uVar8 = puVar2[1];
      uVar5 = *puVar2;
      uVar14 = puVar2[3];
      uVar11 = puVar2[2];
      puVar1 = puVar2 + lStack_38 * 2;
      uVar16 = puVar2[lStack_38 + 2];
      uVar15 = puVar2[lStack_38 + 1];
      uVar18 = puVar1[1];
      uVar17 = *puVar1;
      uVar19 = puVar1[2];
      param_1[1] = uVar12;
      *param_1 = uVar9;
      param_1[3] = uVar6;
      param_1[2] = uVar3;
      param_1[8] = uVar20;
      param_1[10] = uVar8;
      param_1[9] = uVar5;
      param_1[5] = uVar13;
      param_1[4] = uVar10;
      param_1[7] = uVar7;
      param_1[6] = uVar4;
      param_1[0xc] = uVar14;
      param_1[0xb] = uVar11;
      param_1[0xe] = uVar16;
      param_1[0xd] = uVar15;
      param_1[0x10] = uVar18;
      param_1[0xf] = uVar17;
      param_1[0x11] = uVar19;
      *(undefined1 *)(param_1 + 0x12) = 1;
      local_28 = '\x01';
      goto LAB_0102efe0;
    }
                    /* try { // try from 0102efb0 to 0102efbb has its CatchHandler @ 0102f08c */
    FUN_01911874(&local_60,&local_40);
  }
  param_1[2] = local_50;
  param_1[1] = uStack_58;
  *param_1 = CONCAT71(uStack_5f,local_60);
  *(undefined1 *)(param_1 + 0x12) = 2;
  if (local_28 == '\x02') {
    if ((local_40 & 1) == 0) {
      return;
    }
    free(local_30);
    return;
  }
LAB_0102efe0:
  if ((local_28 == '\x01') && (CONCAT71(uStack_3f,local_40) != 0)) {
    free(*(void **)(CONCAT71(uStack_3f,local_40) + -8));
  }
  return;
}


// ==== 0102f0e0  FUN_0102f0e0  size=316

void FUN_0102f0e0(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  byte local_30;
  undefined7 uStack_2f;
  long lStack_28;
  void *local_20;
  char local_18;
  
  FUN_01412110(&local_30,param_2,"RectificationMatrix","",0xffffffffffffffff);
  if (local_18 == '\x02') {
                    /* try { // try from 0102f110 to 0102f11b has its CatchHandler @ 0102f1d4 */
    FUN_01911874(&local_48,&local_30);
    param_1[2] = local_38;
    param_1[1] = uStack_40;
    *param_1 = local_48;
    *(undefined1 *)(param_1 + 9) = 2;
    if (local_18 == '\x02') {
      if ((local_30 & 1) == 0) {
        return;
      }
      free(local_20);
      return;
    }
    if (local_18 != '\x01') {
      return;
    }
    lVar2 = CONCAT71(uStack_2f,local_30);
  }
  else {
    if (local_18 != '\x01') {
                    /* try { // try from 0102f1cc to 0102f1cf has its CatchHandler @ 0102f1d0 */
      uVar4 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 0102f1cc with catch @ 0102f1d0 */
                    /* catch() { ... } // from try @ 0102f110 with catch @ 0102f1d4 */
      if (local_18 == '\x02') {
        if ((local_30 & 1) != 0) {
          free(local_20);
        }
      }
      else if ((local_18 == '\x01') && (CONCAT71(uStack_2f,local_30) != 0)) {
        free(*(void **)(CONCAT71(uStack_2f,local_30) + -8));
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar4);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar4);
    }
    puVar3 = (undefined8 *)CONCAT71(uStack_2f,local_30);
    uVar4 = *puVar3;
    uVar6 = puVar3[3];
    uVar5 = puVar3[2];
    puVar1 = puVar3 + lStack_28 * 2;
    uVar8 = puVar3[lStack_28 + 2];
    uVar7 = puVar3[lStack_28 + 1];
    uVar10 = puVar1[1];
    uVar9 = *puVar1;
    uVar11 = puVar1[2];
    param_1[1] = puVar3[1];
    *param_1 = uVar4;
    param_1[3] = uVar6;
    param_1[2] = uVar5;
    param_1[5] = uVar8;
    param_1[4] = uVar7;
    param_1[7] = uVar10;
    param_1[6] = uVar9;
    param_1[8] = uVar11;
    *(undefined1 *)(param_1 + 9) = 1;
    lVar2 = CONCAT71(uStack_2f,local_30);
  }
  if (lVar2 == 0) {
    return;
  }
  free(*(void **)(lVar2 + -8));
  return;
}


// ==== 0102f21c  FUN_0102f21c  size=724

void FUN_0102f21c(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 in_x4;
  undefined8 in_x5;
  byte local_228 [16];
  void *local_218;
  char local_1e0;
  byte local_1d8 [16];
  void *local_1c8;
  char local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  int local_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  void *local_118;
  char local_110;
  undefined1 local_108 [8];
  long *local_100;
  void *local_f8;
  byte local_f0 [8];
  long *local_e8;
  void *local_e0;
  char local_d8;
  uint local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uStack_40 = 0;
  local_48 = 0;
  uStack_50 = 0;
  local_58 = 0;
  uStack_60 = 0;
  local_68 = 0;
  uStack_70 = 0;
  local_78 = 0;
  uStack_80 = 0;
  local_88 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_b0 = 0;
  local_b8 = 0;
  uStack_c0 = 0;
  local_c8 = 0;
  local_d0 = 0;
  FUN_01435a38(local_f0);
  if (local_d8 == '\x02') {
                    /* try { // try from 0102f288 to 0102f293 has its CatchHandler @ 0102f5a8 */
    FUN_01911874(&local_128,local_f0);
    *(undefined1 *)(param_1 + 0x13) = 2;
    param_1[2] = local_118;
    param_1[1] = uStack_120;
    *param_1 = CONCAT44(uStack_124,local_128);
joined_r0x0102f474:
    if (local_d8 == '\x02') goto LAB_0102f478;
LAB_0102f418:
    if (((local_d8 == '\x01') && (local_e8 != (long *)0x0)) &&
       (lVar3 = FUN_0192a880(0xffffffffffffffff,local_e8 + 1), lVar3 == 0)) {
      (**(code **)(*local_e8 + 0x10))(local_e8);
      FUN_01910a4c(local_e8);
    }
  }
  else {
    if (local_d8 != '\x01') {
                    /* try { // try from 0102f4c8 to 0102f4cb has its CatchHandler @ 0102f544 */
      FUN_00c5c824();
LAB_0102f4cc:
                    /* try { // try from 0102f4cc to 0102f4e7 has its CatchHandler @ 0102f540 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","logic error; switch must return",0x1f);
    }
    local_100 = local_e8;
    if (local_e8 != (long *)0x0) {
      FUN_0192a820(1,local_e8 + 1);
    }
    local_f8 = local_e0;
                    /* try { // try from 0102f2e8 to 0102f2ff has its CatchHandler @ 0102f570 */
    FUN_0102f630(&local_128,local_108,"Name","");
    if (local_110 == '\x02') {
                    /* try { // try from 0102f30c to 0102f317 has its CatchHandler @ 0102f548 */
      FUN_01911874(&local_140,&local_128);
      *(undefined1 *)(param_1 + 0x13) = 2;
      param_1[2] = local_130;
      param_1[1] = uStack_138;
      *param_1 = local_140;
    }
    else {
      if (local_110 != '\x01') {
                    /* try { // try from 0102f4e8 to 0102f4eb has its CatchHandler @ 0102f54c */
        FUN_00c5c824();
        goto LAB_0102f4ec;
      }
      if (local_128 == 0) {
                    /* try { // try from 0102f3a0 to 0102f3ab has its CatchHandler @ 0102f54c */
        FUN_0102eecc(local_1d8,local_108);
                    /* try { // try from 0102f3ac to 0102f3b7 has its CatchHandler @ 0102f4f0 */
        FUN_0102f744(param_1,local_1d8);
        if ((local_148 == '\x02') && ((local_1d8[0] & 1) != 0)) {
          free(local_1c8);
        }
        local_148 = '\0';
      }
      else {
        if (local_128 != 1) goto LAB_0102f4cc;
                    /* try { // try from 0102f358 to 0102f363 has its CatchHandler @ 0102f54c */
        FUN_0102f0e0(local_228,local_108);
                    /* try { // try from 0102f364 to 0102f36f has its CatchHandler @ 0102f518 */
        FUN_0102f7c0(param_1,local_228);
        if ((local_1e0 == '\x02') && ((local_228[0] & 1) != 0)) {
          free(local_218);
        }
        local_1e0 = '\0';
      }
    }
    if ((local_110 == '\x02') && (((byte)local_128 & 1) != 0)) {
      free(local_118);
    }
    plVar2 = local_100;
    if ((local_100 != (long *)0x0) &&
       (lVar3 = FUN_0192a880(0xffffffffffffffff,local_100 + 1), lVar3 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
      goto joined_r0x0102f474;
    }
    if (local_d8 != '\x02') goto LAB_0102f418;
LAB_0102f478:
    if ((local_f0[0] & 1) != 0) {
      free(local_e0);
    }
  }
                    /* try { // try from 0102f490 to 0102f4a3 has its CatchHandler @ 0102f628 */
  FUN_00f50ce0(local_d0,local_d0 ^ (int)local_d0 >> 0x1f,local_f0,&local_c8,in_x4,in_x5,0,0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_0102f4ec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0102f630  FUN_0102f630  size=276

void FUN_0102f630(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  ulong local_30;
  ulong uStack_28;
  void *local_20;
  char local_18;
  
  FUN_01435e40(&local_30);
  pvVar3 = local_20;
  uVar2 = uStack_28;
  uVar1 = local_30;
  if (local_18 == '\x01') {
    local_30 = 0;
    uStack_28 = 0;
    local_20 = (void *)0x0;
    uStack_48 = uVar2;
    local_50 = uVar1;
    local_40 = pvVar3;
                    /* try { // try from 0102f668 to 0102f673 has its CatchHandler @ 0102f6f4 */
    FUN_01032434(param_1,&local_50);
    if ((local_50 & 1) != 0) {
      free(local_40);
    }
  }
  else {
    if (local_18 != '\x02') {
      uVar4 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 0102f668 with catch @ 0102f6f4 */
      if ((local_50 & 1) != 0) {
        free(local_40);
      }
                    /* catch() { ... } // from try @ 0102f69c with catch @ 0102f710 */
      if (((local_18 == '\x02') || (local_18 == '\x01')) && (((byte)local_30 & 1) != 0)) {
        free(local_20);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar4);
    }
                    /* try { // try from 0102f69c to 0102f6f3 has its CatchHandler @ 0102f710 */
    FUN_01911874(&local_50,&local_30);
    *(undefined1 *)(param_1 + 3) = 2;
    param_1[2] = (ulong)local_40;
    param_1[1] = uStack_48;
    *param_1 = local_50;
  }
  if (((local_18 == '\x02') || (local_18 == '\x01')) && ((local_30 & 1) != 0)) {
    free(local_20);
  }
  return;
}


// ==== 0102f744  FUN_0102f744  size=36

void FUN_0102f744(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[0x98] = 0;
                    /* try { // try from 0102f758 to 0102f75b has its CatchHandler @ 0102f768 */
  FUN_010325ac();
  return;
}


// ==== 0102f7c0  FUN_0102f7c0  size=36

void FUN_0102f7c0(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[0x98] = 0;
                    /* try { // try from 0102f7d4 to 0102f7d7 has its CatchHandler @ 0102f7e4 */
  FUN_010329b8();
  return;
}


// ==== 0102f83c  FUN_0102f83c  size=1144

void FUN_0102f83c(long *param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined1 auVar5 [16];
  long local_1e0;
  long lStack_1d8;
  long local_1d0;
  uint *local_1c8;
  uint uStack_1c0;
  undefined4 uStack_1bc;
  void *local_1b8;
  char local_1b0;
  undefined1 local_1a8 [8];
  long *local_1a0;
  void *local_198;
  byte local_190 [8];
  long *local_188;
  void *local_180;
  char local_178;
  uint *local_170;
  uint uStack_168;
  undefined4 uStack_164;
  void *local_160;
  char local_138;
  uint local_130 [2];
  uint auStack_128 [2];
  void *local_120;
  char local_e0;
  uint local_d8;
  undefined4 uStack_d4;
  long lStack_d0;
  long local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  uint *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_01435a38(local_190);
  if (local_178 == '\x02') {
                    /* try { // try from 0102f878 to 0102f883 has its CatchHandler @ 0102fe20 */
    FUN_01911874(&local_d8,local_190);
    *(undefined1 *)(param_1 + 0x12) = 2;
    param_1[2] = local_c8;
    param_1[1] = lStack_d0;
    *param_1 = CONCAT44(uStack_d4,local_d8);
joined_r0x0102f8a4:
    if (local_178 == '\x02') {
LAB_0102fc68:
      if ((local_190[0] & 1) != 0) {
        free(local_180);
      }
    }
    else {
LAB_0102fc08:
      if (((local_178 == '\x01') && (local_188 != (long *)0x0)) &&
         (lVar3 = FUN_0192a880(0xffffffffffffffff,local_188 + 1), lVar3 == 0)) {
        (**(code **)(*local_188 + 0x10))(local_188);
        FUN_01910a4c(local_188);
      }
    }
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
    goto LAB_0102fcb0;
  }
  if (local_178 == '\x01') {
    local_1a0 = local_188;
    if (local_188 != (long *)0x0) {
      FUN_0192a820(1,local_188 + 1);
    }
    local_d8 = 0;
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    local_50 = (uint *)0x0;
    local_198 = local_180;
    local_c8 = 0;
    lStack_d0 = 0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_8c = 0;
    uStack_94 = 0;
    uStack_90 = 0;
                    /* try { // try from 0102f908 to 0102f91f has its CatchHandler @ 0102fdac */
    FUN_0102e214(local_130,local_1a8,"Model","");
    if (local_e0 == '\x02') {
                    /* try { // try from 0102f92c to 0102f937 has its CatchHandler @ 0102fd50 */
      FUN_01911874(&local_170,local_130);
      *(undefined1 *)(param_1 + 0x12) = 2;
      param_1[2] = (long)local_160;
      param_1[1] = CONCAT44(uStack_164,uStack_168);
      *param_1 = (long)local_170;
LAB_0102fb64:
      if (local_e0 == '\x02') {
        if ((local_130[0] & 1) != 0) {
          free(local_120);
        }
      }
      else if (local_e0 == '\x01') {
                    /* try { // try from 0102fb88 to 0102fb97 has its CatchHandler @ 0102fd44 */
        FUN_00f50ce0(local_130[0],local_130[0] ^ (int)local_130[0] >> 0x1f,&local_170,auStack_128,
                     in_x4,in_x5,0,0);
      }
                    /* try { // try from 0102fbb4 to 0102fbc7 has its CatchHandler @ 0102fda8 */
      FUN_00f9a99c(uStack_8c._4_4_,uStack_8c._4_4_ ^ (int)uStack_8c._4_4_ >> 0x1f,local_130,
                   &local_80,in_x4,in_x5,0,0);
                    /* try { // try from 0102fbd0 to 0102fbe3 has its CatchHandler @ 0102fda4 */
      FUN_00f50ce0(local_d8,local_d8 ^ (int)local_d8 >> 0x1f,local_130,&lStack_d0,in_x4,in_x5,0,0);
      plVar2 = local_1a0;
      if ((local_1a0 == (long *)0x0) ||
         (lVar3 = FUN_0192a880(0xffffffffffffffff,local_1a0 + 1), lVar3 != 0))
      goto joined_r0x0102f8a4;
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
      if (local_178 == '\x02') goto LAB_0102fc68;
      goto LAB_0102fc08;
    }
    if (local_e0 != '\x01') goto LAB_0102fca4;
    if (local_d8 == local_130[0]) {
      local_170 = auStack_128;
                    /* try { // try from 0102f97c to 0102f9bf has its CatchHandler @ 0102fd4c */
      FUN_00fcb220(local_d8,local_d8 ^ (int)local_d8 >> 0x1f,&local_170,&lStack_d0,in_x4,in_x5,0,0);
    }
    else {
      uStack_168 = local_130[0] ^ (int)local_130[0] >> 0x1f;
      local_170 = &local_d8;
      FUN_00fcb2a8(local_130[0],uStack_168,&local_170,auStack_128,in_x4,in_x5,0,0);
    }
                    /* try { // try from 0102f9c0 to 0102f9d7 has its CatchHandler @ 0102fd48 */
    FUN_0102e7b0(&local_170,local_1a8,&DAT_0037e6ba,&DAT_0037e6be);
    if (local_138 == '\x02') {
                    /* try { // try from 0102f9e4 to 0102f9ef has its CatchHandler @ 0102fcec */
      FUN_01911874(&local_1c8,&local_170);
      *(undefined1 *)(param_1 + 0x12) = 2;
      param_1[2] = (long)local_1b8;
      param_1[1] = CONCAT44(uStack_1bc,uStack_1c0);
      *param_1 = (long)local_1c8;
LAB_0102fb1c:
      if (local_138 == '\x02') {
        if (((ulong)local_170 & 1) != 0) {
          free(local_160);
        }
      }
      else if (local_138 == '\x01') {
                    /* try { // try from 0102fb40 to 0102fb4f has its CatchHandler @ 0102fce4 */
        FUN_00f9a99c((ulong)local_170 & 0xffffffff,(uint)local_170 ^ (int)(uint)local_170 >> 0x1f,
                     &local_1c8,&uStack_168,in_x4,in_x5,0,0);
      }
      goto LAB_0102fb64;
    }
    if (local_138 != '\x01') goto LAB_0102fca8;
    if (uStack_8c._4_4_ == (uint)local_170) {
      local_1c8 = &uStack_168;
                    /* try { // try from 0102fa34 to 0102fa7b has its CatchHandler @ 0102fce8 */
      FUN_00fcbb00(uStack_8c._4_4_,uStack_8c._4_4_ ^ (int)uStack_8c._4_4_ >> 0x1f,&local_1c8,
                   &local_80,in_x4,in_x5,0,0);
    }
    else {
      uStack_1c0 = (uint)local_170 ^ (int)(uint)local_170 >> 0x1f;
      local_1c8 = (uint *)((long)&uStack_8c + 4);
      FUN_00fcbbfc((ulong)local_170 & 0xffffffff,uStack_1c0,&local_1c8,&uStack_168,in_x4,in_x5,0,0);
    }
    auVar5 = FUN_014363fc(local_1a8,"TimeOffsetSec_Device_Accel","");
    uVar4 = auVar5._8_8_;
    if ((auVar5 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
LAB_0102fb10:
      FUN_01030ee8(param_1,uVar4,&local_d8);
      goto LAB_0102fb1c;
    }
    FUN_01436114(&local_1c8,local_1a8,"TimeOffsetSec_Device_Accel","");
    if (local_1b0 == '\x02') {
                    /* try { // try from 0102fabc to 0102fac7 has its CatchHandler @ 0102fcb8 */
      FUN_01911874(&local_1e0,&local_1c8);
      param_1[2] = local_1d0;
      param_1[1] = lStack_1d8;
      *param_1 = local_1e0;
      *(undefined1 *)(param_1 + 0x12) = 2;
      if ((local_1b0 == '\x02') && (((ulong)local_1c8 & 1) != 0)) {
        free(local_1b8);
      }
      goto LAB_0102fb1c;
    }
    if (local_1b0 == '\x01') {
      local_50 = local_1c8;
      uVar4 = extraout_x1;
      goto LAB_0102fb10;
    }
  }
  else {
                    /* try { // try from 0102fca0 to 0102fca3 has its CatchHandler @ 0102fd40 */
    FUN_00c5c824();
LAB_0102fca4:
                    /* try { // try from 0102fca4 to 0102fca7 has its CatchHandler @ 0102fce0 */
    FUN_00c5c824();
LAB_0102fca8:
                    /* try { // try from 0102fca8 to 0102fcab has its CatchHandler @ 0102fcdc */
    FUN_00c5c824();
  }
                    /* try { // try from 0102fcac to 0102fcaf has its CatchHandler @ 0102fcb4 */
  FUN_00c5c824();
LAB_0102fcb0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0102fe8c  FUN_0102fe8c  size=1156

void FUN_0102fe8c(long *param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined1 auVar5 [16];
  long local_240;
  long lStack_238;
  long local_230;
  uint *local_228;
  uint uStack_220;
  undefined4 uStack_21c;
  void *local_218;
  char local_210;
  undefined1 local_208 [8];
  long *local_200;
  void *local_1f8;
  byte local_1f0 [8];
  long *local_1e8;
  void *local_1e0;
  char local_1d8;
  uint *local_1d0;
  uint uStack_1c8;
  undefined4 uStack_1c4;
  void *local_1c0;
  char local_1b0;
  uint local_1a8 [2];
  uint auStack_1a0 [2];
  void *local_198;
  char local_110;
  uint local_108;
  undefined4 uStack_104;
  long lStack_100;
  long local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  uint *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_01435a38(local_1f0);
  if (local_1d8 == '\x02') {
                    /* try { // try from 0102fec8 to 0102fed3 has its CatchHandler @ 0103047c */
    FUN_01911874(&local_108,local_1f0);
    *(undefined1 *)(param_1 + 0x18) = 2;
    param_1[2] = local_f8;
    param_1[1] = lStack_100;
    *param_1 = CONCAT44(uStack_104,local_108);
joined_r0x0102fef4:
    if (local_1d8 == '\x02') {
LAB_010302c4:
      if ((local_1f0[0] & 1) != 0) {
        free(local_1e0);
      }
    }
    else {
LAB_01030264:
      if (((local_1d8 == '\x01') && (local_1e8 != (long *)0x0)) &&
         (lVar3 = FUN_0192a880(0xffffffffffffffff,local_1e8 + 1), lVar3 == 0)) {
        (**(code **)(*local_1e8 + 0x10))(local_1e8);
        FUN_01910a4c(local_1e8);
      }
    }
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
    goto LAB_0103030c;
  }
  if (local_1d8 == '\x01') {
    local_200 = local_1e8;
    if (local_1e8 != (long *)0x0) {
      FUN_0192a820(1,local_1e8 + 1);
    }
    local_108 = 0;
    local_70[0] = 0;
    local_1f8 = local_1e0;
    local_f8 = 0;
    lStack_100 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    local_e0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_60 = 0;
    local_68 = 0;
    local_50 = (uint *)0x0;
    uStack_58 = 0;
                    /* try { // try from 0102ff64 to 0102ff7b has its CatchHandler @ 01030408 */
    FUN_0102f21c(local_1a8,local_208,"Model","");
    if (local_110 == '\x02') {
                    /* try { // try from 0102ff88 to 0102ff93 has its CatchHandler @ 010303ac */
      FUN_01911874(&local_1d0,local_1a8);
      *(undefined1 *)(param_1 + 0x18) = 2;
      param_1[2] = (long)local_1c0;
      param_1[1] = CONCAT44(uStack_1c4,uStack_1c8);
      *param_1 = (long)local_1d0;
LAB_010301c0:
      if (local_110 == '\x02') {
        if ((local_1a8[0] & 1) != 0) {
          free(local_198);
        }
      }
      else if (local_110 == '\x01') {
                    /* try { // try from 010301e4 to 010301f3 has its CatchHandler @ 010303a0 */
        FUN_00f50ce0(local_1a8[0],local_1a8[0] ^ (int)local_1a8[0] >> 0x1f,&local_1d0,auStack_1a0,
                     in_x4,in_x5,0,0);
      }
                    /* try { // try from 01030210 to 01030223 has its CatchHandler @ 01030404 */
      FUN_00f9aab4(local_70[0],local_70[0] ^ (int)local_70[0] >> 0x1f,local_1a8,&local_68,in_x4,
                   in_x5,0,0);
                    /* try { // try from 0103022c to 0103023f has its CatchHandler @ 01030400 */
      FUN_00f50ce0(local_108,local_108 ^ (int)local_108 >> 0x1f,local_1a8,&lStack_100,in_x4,in_x5,0,
                   0);
      plVar2 = local_200;
      if ((local_200 == (long *)0x0) ||
         (lVar3 = FUN_0192a880(0xffffffffffffffff,local_200 + 1), lVar3 != 0))
      goto joined_r0x0102fef4;
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
      if (local_1d8 == '\x02') goto LAB_010302c4;
      goto LAB_01030264;
    }
    if (local_110 != '\x01') goto LAB_01030300;
    if (local_108 == local_1a8[0]) {
      local_1d0 = auStack_1a0;
                    /* try { // try from 0102ffd8 to 0103001b has its CatchHandler @ 010303a8 */
      FUN_00fcb4b8(local_108,local_108 ^ (int)local_108 >> 0x1f,&local_1d0,&lStack_100,in_x4,in_x5,0
                   ,0);
    }
    else {
      uStack_1c8 = local_1a8[0] ^ (int)local_1a8[0] >> 0x1f;
      local_1d0 = &local_108;
      FUN_00fcb5e8(local_1a8[0],uStack_1c8,&local_1d0,auStack_1a0,in_x4,in_x5,0,0);
    }
                    /* try { // try from 0103001c to 01030033 has its CatchHandler @ 010303a4 */
    FUN_0105e7ac(&local_1d0,local_208,&DAT_0037e6ba,&DAT_0037e6be);
    if (local_1b0 == '\x02') {
                    /* try { // try from 01030040 to 0103004b has its CatchHandler @ 01030348 */
      FUN_01911874(&local_228,&local_1d0);
      *(undefined1 *)(param_1 + 0x18) = 2;
      param_1[2] = (long)local_218;
      param_1[1] = CONCAT44(uStack_21c,uStack_220);
      *param_1 = (long)local_228;
LAB_01030178:
      if (local_1b0 == '\x02') {
        if (((ulong)local_1d0 & 1) != 0) {
          free(local_1c0);
        }
      }
      else if (local_1b0 == '\x01') {
                    /* try { // try from 0103019c to 010301ab has its CatchHandler @ 01030340 */
        FUN_00f9aab4((ulong)local_1d0 & 0xffffffff,(uint)local_1d0 ^ (int)(uint)local_1d0 >> 0x1f,
                     &local_228,&uStack_1c8,in_x4,in_x5,0,0);
      }
      goto LAB_010301c0;
    }
    if (local_1b0 != '\x01') goto LAB_01030304;
    if (local_70[0] == (uint)local_1d0) {
      local_228 = &uStack_1c8;
                    /* try { // try from 01030090 to 010300d7 has its CatchHandler @ 01030344 */
      FUN_00fcb880(local_70[0],local_70[0] ^ (int)local_70[0] >> 0x1f,&local_228,&local_68,in_x4,
                   in_x5,0,0);
    }
    else {
      uStack_220 = (uint)local_1d0 ^ (int)(uint)local_1d0 >> 0x1f;
      local_228 = local_70;
      FUN_00fcb8dc((ulong)local_1d0 & 0xffffffff,uStack_220,&local_228,&uStack_1c8,in_x4,in_x5,0,0);
    }
    auVar5 = FUN_014363fc(local_208,"TimeOffsetSec_Device_Gyro","");
    uVar4 = auVar5._8_8_;
    if ((auVar5 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
LAB_0103016c:
      FUN_01030f7c(param_1,uVar4,&local_108);
      goto LAB_01030178;
    }
    FUN_01436114(&local_228,local_208,"TimeOffsetSec_Device_Gyro","");
    if (local_210 == '\x02') {
                    /* try { // try from 01030118 to 01030123 has its CatchHandler @ 01030314 */
      FUN_01911874(&local_240,&local_228);
      param_1[2] = local_230;
      param_1[1] = lStack_238;
      *param_1 = local_240;
      *(undefined1 *)(param_1 + 0x18) = 2;
      if ((local_210 == '\x02') && (((ulong)local_228 & 1) != 0)) {
        free(local_218);
      }
      goto LAB_01030178;
    }
    if (local_210 == '\x01') {
      local_50 = local_228;
      uVar4 = extraout_x1;
      goto LAB_0103016c;
    }
  }
  else {
                    /* try { // try from 010302fc to 010302ff has its CatchHandler @ 0103039c */
    FUN_00c5c824();
LAB_01030300:
                    /* try { // try from 01030300 to 01030303 has its CatchHandler @ 0103033c */
    FUN_00c5c824();
LAB_01030304:
                    /* try { // try from 01030304 to 01030307 has its CatchHandler @ 01030338 */
    FUN_00c5c824();
  }
                    /* try { // try from 01030308 to 0103030b has its CatchHandler @ 01030310 */
  FUN_00c5c824();
LAB_0103030c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 010304e8  FUN_010304e8  size=1148

void FUN_010304e8(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  byte bVar2;
  ulong uVar3;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  byte local_430;
  undefined7 uStack_42f;
  undefined8 uStack_428;
  void *local_420;
  char local_418;
  byte local_410;
  undefined1 uStack_40f;
  undefined6 uStack_40e;
  undefined8 uStack_408;
  void *local_400;
  char local_3f8;
  byte local_3f0;
  undefined1 uStack_3ef;
  undefined6 uStack_3ee;
  undefined8 uStack_3e8;
  void *local_3e0;
  char local_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  char local_310;
  undefined1 auStack_308 [144];
  char local_278;
  byte local_270;
  undefined7 uStack_26f;
  undefined8 uStack_268;
  void *local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  char local_230;
  ulong local_220;
  undefined8 uStack_218;
  void *local_210;
  ulong local_208;
  undefined8 uStack_200;
  void *pvStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  void *local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined4 local_1b0 [2];
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined8 uStack_164;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_128;
  undefined4 local_120 [2];
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  byte local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pvStack_1f8 = (void *)0x0;
  uStack_200 = 0;
  uStack_1e8 = 0;
  local_1f0 = 0;
  uStack_218 = 0;
  local_220 = 0;
  local_208 = 0;
  local_210 = (void *)0x0;
  local_1d8 = 0x3ff0000000000000;
  local_1e0 = (void *)0x0;
  local_1c0 = 0;
  local_1d0 = 0;
  uStack_1c8 = 0;
  local_1b0[0] = 0;
  local_158 = 0;
  local_150 = 0;
  local_148 = 0;
  local_128 = 0;
  uStack_1a0 = 0;
  local_1a8 = 0;
  uStack_190 = 0;
  local_198 = 0;
  uStack_180 = 0;
  local_188 = 0;
  uStack_170 = 0;
  local_178 = 0;
  uStack_164 = 0;
  uStack_16c = 0;
  uStack_168 = 0;
  local_120[0] = 0;
  uStack_110 = 0;
  local_118 = 0;
  uStack_100 = 0;
  local_108 = 0;
  uStack_f0 = 0;
  local_f8 = 0;
  uStack_e0 = 0;
  local_e8 = 0;
  uStack_d0 = 0;
  local_d8 = 0;
  uStack_c0 = 0;
  local_c8 = 0;
  uStack_b0 = 0;
  local_b8 = 0;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  local_88 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_60 = 1;
  FUN_01435e40(&local_3f0,param_2,"Label","");
  if (local_3d8 == '\x02') {
                    /* try { // try from 010305e0 to 010305eb has its CatchHandler @ 01030a1c */
    FUN_01911874(&local_3d0,&local_3f0);
    *(undefined1 *)(param_1 + 0x3a) = 2;
    param_1[2] = local_3c0;
    param_1[1] = uStack_3c8;
    *param_1 = local_3d0;
LAB_010308f4:
    if (((local_3d8 == '\x02') || (local_3d8 == '\x01')) && ((local_3f0 & 1) != 0)) {
      free(local_3e0);
    }
    FUN_00f9a9e8(&local_220);
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
  }
  else {
    if (local_3d8 == '\x01') {
      if ((local_220 & 1) != 0) {
        free(local_210);
      }
      local_220 = CONCAT62(uStack_3ee,CONCAT11(uStack_3ef,local_3f0));
      local_210 = local_3e0;
      uStack_218 = uStack_3e8;
      local_3f0 = 0;
      uStack_3ef = 0;
      FUN_01435e40(&local_410,param_2,"SerialNumber","");
      if (local_3f8 == '\x02') {
                    /* try { // try from 01030658 to 01030663 has its CatchHandler @ 010309f0 */
        FUN_01911874(&local_3d0,&local_410);
        *(undefined1 *)(param_1 + 0x3a) = 2;
        param_1[2] = local_3c0;
        param_1[1] = uStack_3c8;
        *param_1 = local_3d0;
LAB_010308d0:
        if (((local_3f8 == '\x02') || (local_3f8 == '\x01')) && ((local_410 & 1) != 0)) {
          free(local_400);
        }
        goto LAB_010308f4;
      }
      if (local_3f8 != '\x01') goto LAB_0103094c;
      if ((local_208 & 1) != 0) {
        free(pvStack_1f8);
      }
      local_208 = CONCAT62(uStack_40e,CONCAT11(uStack_40f,local_410));
      local_410 = 0;
      uStack_40f = 0;
      pvStack_1f8 = local_400;
      uStack_200 = uStack_408;
                    /* try { // try from 010306b4 to 010306cb has its CatchHandler @ 010309ec */
      FUN_013fd30c(&local_270,param_2,"T_Device_Imu","");
      if (local_230 == '\x02') {
                    /* try { // try from 010306d8 to 010306e3 has its CatchHandler @ 010309c4 */
        FUN_01911874(&local_3d0,&local_270);
        *(undefined1 *)(param_1 + 0x3a) = 2;
        param_1[2] = local_3c0;
        param_1[1] = uStack_3c8;
        *param_1 = local_3d0;
joined_r0x01030704:
        if ((local_230 == '\x02') && ((local_270 & 1) != 0)) {
          free(local_260);
        }
        goto LAB_010308d0;
      }
      if (local_230 != '\x01') goto LAB_01030950;
      local_1f0 = CONCAT71(uStack_26f,local_270);
      uStack_1e8 = uStack_268;
      local_1d8 = uStack_258;
      local_1e0 = local_260;
      uStack_1c8 = uStack_248;
      local_1d0 = local_250;
      local_1c0 = local_240;
                    /* try { // try from 0103072c to 01030743 has its CatchHandler @ 010309c0 */
      FUN_0102f83c(auStack_308,param_2,"Accelerometer","");
      if (local_278 == '\x02') {
                    /* try { // try from 01030750 to 0103075b has its CatchHandler @ 010309ac */
        FUN_01911874(&local_3d0,auStack_308);
        *(undefined1 *)(param_1 + 0x3a) = 2;
        param_1[2] = local_3c0;
        param_1[1] = uStack_3c8;
        *param_1 = local_3d0;
LAB_010308ac:
        FUN_01030cbc(auStack_308);
        goto joined_r0x01030704;
      }
      if (local_278 != '\x01') goto LAB_01030954;
      FUN_01030a54(local_1b0,auStack_308);
                    /* try { // try from 01030790 to 010307a7 has its CatchHandler @ 010309a8 */
      FUN_0102fe8c(&local_3d0,param_2,"Gyroscope","");
      if (local_310 == '\x02') {
                    /* try { // try from 010307b4 to 010307bf has its CatchHandler @ 01030990 */
        FUN_01911874(&local_430,&local_3d0);
        *(undefined1 *)(param_1 + 0x3a) = 2;
        param_1[2] = local_420;
        param_1[1] = uStack_428;
        *param_1 = CONCAT71(uStack_42f,local_430);
LAB_010308a4:
        FUN_01030c2c(&local_3d0);
        goto LAB_010308ac;
      }
      if (local_310 != '\x01') goto LAB_01030958;
      FUN_01030b40(local_120,&local_3d0);
      uVar3 = FUN_014363fc(param_2,"Calibrated","");
      if ((uVar3 & 1) == 0) {
        bVar2 = 1;
LAB_0103088c:
        local_60 = bVar2;
                    /* try { // try from 01030890 to 0103089b has its CatchHandler @ 01030994 */
        FUN_00fffd7c(param_1,&local_220);
        *(undefined1 *)(param_1 + 0x3a) = 1;
        goto LAB_010308a4;
      }
      FUN_01436294(&local_430,param_2,"Calibrated","");
      if (local_418 == '\x02') {
                    /* try { // try from 01030834 to 0103083f has its CatchHandler @ 01030968 */
        FUN_01911874(&local_448,&local_430);
        param_1[2] = local_438;
        param_1[1] = uStack_440;
        *param_1 = local_448;
        *(undefined1 *)(param_1 + 0x3a) = 2;
        if ((local_418 == '\x02') && ((local_430 & 1) != 0)) {
          free(local_420);
        }
        goto LAB_010308a4;
      }
      bVar2 = local_430;
      if (local_418 == '\x01') goto LAB_0103088c;
    }
    else {
                    /* try { // try from 01030948 to 0103094b has its CatchHandler @ 010309e8 */
      FUN_00c5c824();
LAB_0103094c:
                    /* try { // try from 0103094c to 0103094f has its CatchHandler @ 010309bc */
      FUN_00c5c824();
LAB_01030950:
                    /* try { // try from 01030950 to 01030953 has its CatchHandler @ 010309a4 */
      FUN_00c5c824();
LAB_01030954:
                    /* try { // try from 01030954 to 01030957 has its CatchHandler @ 0103098c */
      FUN_00c5c824();
LAB_01030958:
                    /* try { // try from 01030958 to 0103095b has its CatchHandler @ 01030994 */
      FUN_00c5c824();
    }
                    /* try { // try from 0103095c to 0103095f has its CatchHandler @ 01030964 */
    FUN_00c5c824();
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01030a54  FUN_01030a54  size=228

uint * FUN_01030a54(uint *param_1,uint *param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  uint uVar2;
  uint *local_30;
  uint local_28;
  
  uVar1 = *param_1;
  uVar2 = *param_2;
  if (uVar1 == uVar2) {
    local_30 = param_2 + 2;
                    /* try { // try from 01030a88 to 01030abf has its CatchHandler @ 01030b3c */
    FUN_00fcb220(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_30,param_1 + 2,param_5,param_6,0,0);
  }
  else {
    local_28 = uVar2 ^ (int)uVar2 >> 0x1f;
    local_30 = param_1;
    FUN_00fcb2a8(uVar2,local_28,&local_30,param_2 + 2,param_5,param_6,0,0);
  }
  local_30 = param_1 + 0x14;
  uVar2 = *local_30;
  uVar1 = param_2[0x14];
  if (uVar2 == uVar1) {
    local_30 = param_2 + 0x16;
                    /* try { // try from 01030ae4 to 01030b1b has its CatchHandler @ 01030b38 */
    FUN_00fcbb00(uVar2,uVar2 ^ (int)uVar2 >> 0x1f,&local_30,param_1 + 0x16,param_5,param_6,0,0);
  }
  else {
    local_28 = uVar1 ^ (int)uVar1 >> 0x1f;
    FUN_00fcbbfc(uVar1,local_28,&local_30,param_2 + 0x16,param_5,param_6,0,0);
  }
  *(undefined8 *)(param_1 + 0x22) = *(undefined8 *)(param_2 + 0x22);
  return param_1;
}


// ==== 01030b40  FUN_01030b40  size=228

uint * FUN_01030b40(uint *param_1,uint *param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  uint uVar2;
  uint *local_30;
  uint local_28;
  
  uVar1 = *param_1;
  uVar2 = *param_2;
  if (uVar1 == uVar2) {
    local_30 = param_2 + 2;
                    /* try { // try from 01030b74 to 01030bab has its CatchHandler @ 01030c28 */
    FUN_00fcb4b8(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_30,param_1 + 2,param_5,param_6,0,0);
  }
  else {
    local_28 = uVar2 ^ (int)uVar2 >> 0x1f;
    local_30 = param_1;
    FUN_00fcb5e8(uVar2,local_28,&local_30,param_2 + 2,param_5,param_6,0,0);
  }
  local_30 = param_1 + 0x26;
  uVar2 = *local_30;
  uVar1 = param_2[0x26];
  if (uVar2 == uVar1) {
    local_30 = param_2 + 0x28;
                    /* try { // try from 01030bd0 to 01030c07 has its CatchHandler @ 01030c24 */
    FUN_00fcb880(uVar2,uVar2 ^ (int)uVar2 >> 0x1f,&local_30,param_1 + 0x28,param_5,param_6,0,0);
  }
  else {
    local_28 = uVar1 ^ (int)uVar1 >> 0x1f;
    FUN_00fcb8dc(uVar1,local_28,&local_30,param_2 + 0x28,param_5,param_6,0,0);
  }
  *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_2 + 0x2e);
  return param_1;
}


// ==== 01030c2c  FUN_01030c2c  size=136

void FUN_01030c2c(uint *param_1)

{
  uint uVar1;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  
  if ((char)param_1[0x30] == '\x02') {
    if ((*param_1 & 1) != 0) {
      free(*(void **)(param_1 + 4));
      *(undefined1 *)(param_1 + 0x30) = 0;
      return;
    }
  }
  else if ((char)param_1[0x30] == '\x01') {
    uVar1 = param_1[0x26];
                    /* try { // try from 01030c58 to 01030c67 has its CatchHandler @ 01030cb8 */
    FUN_00f9aab4(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_20,param_1 + 0x28,in_x4,in_x5,0,0);
    uVar1 = *param_1;
                    /* try { // try from 01030c74 to 01030c83 has its CatchHandler @ 01030cb4 */
    FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,param_1 + 2,in_x4,in_x5,0,0);
  }
  *(undefined1 *)(param_1 + 0x30) = 0;
  return;
}


// ==== 01030cbc  FUN_01030cbc  size=136

void FUN_01030cbc(uint *param_1)

{
  uint uVar1;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  
  if ((char)param_1[0x24] == '\x02') {
    if ((*param_1 & 1) != 0) {
      free(*(void **)(param_1 + 4));
      *(undefined1 *)(param_1 + 0x24) = 0;
      return;
    }
  }
  else if ((char)param_1[0x24] == '\x01') {
    uVar1 = param_1[0x14];
                    /* try { // try from 01030ce8 to 01030cf7 has its CatchHandler @ 01030d48 */
    FUN_00f9a99c(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_20,param_1 + 0x16,in_x4,in_x5,0,0);
    uVar1 = *param_1;
                    /* try { // try from 01030d04 to 01030d13 has its CatchHandler @ 01030d44 */
    FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,param_1 + 2,in_x4,in_x5,0,0);
  }
  *(undefined1 *)(param_1 + 0x24) = 0;
  return;
}


// ==== 01030d4c  FUN_01030d4c  size=412

void FUN_01030d4c(byte *param_1,byte *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (param_1 == param_2) {
    return;
  }
  if (param_2[0x18] != 2) {
    if (param_2[0x18] != 1) {
      if (param_1[0x18] == 2) {
        if ((*param_1 & 1) != 0) {
          free(*(void **)(param_1 + 0x10));
          param_1[0x18] = 0;
          return;
        }
      }
      else if ((param_1[0x18] == 1) && (*(long *)param_1 != 0)) {
        free(*(void **)(*(long *)param_1 + -8));
      }
      param_1[0x18] = 0;
      return;
    }
    if (param_1[0x18] == 2) {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 0x10));
      }
    }
    else if (param_1[0x18] == 1) {
      uVar1 = *(undefined8 *)param_2;
      *(undefined8 *)param_2 = *(undefined8 *)param_1;
      *(undefined8 *)param_1 = uVar1;
      uVar1 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_1 + 8);
      *(undefined8 *)(param_1 + 8) = uVar1;
      uVar1 = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_1 + 0x10);
      *(undefined8 *)(param_1 + 0x10) = uVar1;
      return;
    }
    param_1[0x18] = 0;
    *(undefined8 *)param_1 = *(undefined8 *)param_2;
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    param_2[0] = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    param_2[0x12] = 0;
    param_2[0x13] = 0;
    param_2[0x14] = 0;
    param_2[0x15] = 0;
    param_2[0x16] = 0;
    param_2[0x17] = 0;
    param_1[0x18] = 1;
    return;
  }
  if (param_1[0x18] == 1) {
    if (*(long *)param_1 != 0) {
      free(*(void **)(*(long *)param_1 + -8));
    }
  }
  else if (param_1[0x18] == 2) {
    if ((*param_1 & 1) != 0) {
      free(*(void **)(param_1 + 0x10));
    }
    uVar2 = *(undefined8 *)(param_2 + 8);
    uVar1 = *(undefined8 *)param_2;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 8) = uVar2;
    *(undefined8 *)param_1 = uVar1;
    param_2[0] = 0;
    param_2[1] = 0;
    return;
  }
  param_1[0x18] = 0;
  uVar2 = *(undefined8 *)(param_2 + 8);
  uVar1 = *(undefined8 *)param_2;
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar2;
  *(undefined8 *)param_1 = uVar1;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_1[0x18] = 2;
  return;
}


// ==== 01030ee8  FUN_01030ee8  size=140

void FUN_01030ee8(uint *param_1,undefined8 param_2,uint *param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  uint *local_18;
  
  local_18 = param_1 + 2;
  uVar1 = *param_3;
                    /* try { // try from 01030f0c to 01030f1b has its CatchHandler @ 01030f78 */
  FUN_00f9a724(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_18,param_3 + 2,param_5,param_6,0,0);
  local_18 = param_1 + 0x16;
  *param_1 = *param_3 ^ (int)*param_3 >> 0x1f;
  uVar1 = param_3[0x14];
                    /* try { // try from 01030f3c to 01030f4b has its CatchHandler @ 01030f74 */
  FUN_00fffec8(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_18,param_3 + 0x16,param_5,param_6,0,0);
  param_1[0x14] = param_3[0x14] ^ (int)param_3[0x14] >> 0x1f;
  uVar2 = *(undefined8 *)(param_3 + 0x22);
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined8 *)(param_1 + 0x22) = uVar2;
  return;
}


// ==== 01030f7c  FUN_01030f7c  size=140

void FUN_01030f7c(uint *param_1,undefined8 param_2,uint *param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  uint *local_18;
  
  local_18 = param_1 + 2;
  uVar1 = *param_3;
                    /* try { // try from 01030fa0 to 01030faf has its CatchHandler @ 0103100c */
  FUN_00f9a8a4(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_18,param_3 + 2,param_5,param_6,0,0);
  local_18 = param_1 + 0x28;
  *param_1 = *param_3 ^ (int)*param_3 >> 0x1f;
  uVar1 = param_3[0x26];
                    /* try { // try from 01030fd0 to 01030fdf has its CatchHandler @ 01031008 */
  FUN_00f9a950(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_18,param_3 + 0x28,param_5,param_6,0,0);
  param_1[0x26] = param_3[0x26] ^ (int)param_3[0x26] >> 0x1f;
  uVar2 = *(undefined8 *)(param_3 + 0x2e);
  *(undefined1 *)(param_1 + 0x30) = 1;
  *(undefined8 *)(param_1 + 0x2e) = uVar2;
  return;
}


// ==== 01031010  FUN_01031010  size=348

void FUN_01031010(undefined4 *param_1,byte *param_2)

{
  size_t sVar1;
  ulong uVar2;
  byte *__s1;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  int iVar8;
  undefined4 uVar9;
  byte local_78;
  char local_77 [8];
  char acStack_6f [6];
  char cStack_69;
  char cStack_68;
  char acStack_67 [6];
  undefined1 uStack_61;
  undefined1 local_60;
  undefined7 uStack_5f;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  uVar2 = *(ulong *)(param_2 + 8);
  __s1 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    __s1 = param_2 + 1;
    uVar2 = (ulong)(*param_2 >> 1);
  }
  sVar1 = uVar2;
  if (0x13 < uVar2) {
    sVar1 = 0x14;
  }
  if (sVar1 == 0) {
    if (uVar2 != 0x14) goto LAB_01031084;
LAB_01031074:
    uVar9 = 0;
  }
  else {
    iVar8 = memcmp(__s1,"UpperTriagonalLinear",sVar1);
    if ((uVar2 == 0x14) && (iVar8 == 0)) goto LAB_01031074;
LAB_01031084:
    sVar1 = uVar2;
    if (5 < uVar2) {
      sVar1 = 6;
    }
    if (sVar1 == 0) {
      if (uVar2 != 6) goto LAB_010310ec;
    }
    else {
      iVar8 = memcmp(__s1,"Linear",sVar1);
      if ((uVar2 != 6) || (iVar8 != 0)) {
LAB_010310ec:
        local_78 = 0x2c;
        acStack_6f[0] = s_enumFromString_invalid_003a72e5[8];
        acStack_6f[1] = s_enumFromString_invalid_003a72e5[9];
        acStack_6f[2] = s_enumFromString_invalid_003a72e5[10];
        acStack_6f[3] = s_enumFromString_invalid_003a72e5[0xb];
        acStack_6f[4] = s_enumFromString_invalid_003a72e5[0xc];
        acStack_6f[5] = s_enumFromString_invalid_003a72e5[0xd];
        local_77[0] = s_enumFromString_invalid_003a72e5[0];
        local_77[1] = s_enumFromString_invalid_003a72e5[1];
        local_77[2] = s_enumFromString_invalid_003a72e5[2];
        local_77[3] = s_enumFromString_invalid_003a72e5[3];
        local_77[4] = s_enumFromString_invalid_003a72e5[4];
        local_77[5] = s_enumFromString_invalid_003a72e5[5];
        local_77[6] = s_enumFromString_invalid_003a72e5[6];
        local_77[7] = s_enumFromString_invalid_003a72e5[7];
        cStack_69 = (char)s_enumFromString_invalid_003a72e5._14_2_;
        cStack_68 = SUB21(s_enumFromString_invalid_003a72e5._14_2_,1);
        acStack_67[0] = s_enumFromString_invalid_003a72e5[0x10];
        acStack_67[1] = s_enumFromString_invalid_003a72e5[0x11];
        acStack_67[2] = s_enumFromString_invalid_003a72e5[0x12];
        acStack_67[3] = s_enumFromString_invalid_003a72e5[0x13];
        acStack_67[4] = s_enumFromString_invalid_003a72e5[0x14];
        acStack_67[5] = s_enumFromString_invalid_003a72e5[0x15];
        uStack_61 = 0;
                    /* try { // try from 01031110 to 0103111b has its CatchHandler @ 0103116c */
        FUN_014ca77c(&local_60,&local_78);
        uVar7 = uStack_50;
        uVar6 = uStack_58;
        uVar4 = CONCAT71(uStack_57,uStack_58);
        uStack_58 = 0;
        uStack_57 = 0;
        uStack_50 = 0;
        uVar5 = CONCAT17(uVar6,uStack_5f);
        *(undefined1 *)param_1 = local_60;
        *(undefined8 *)(param_1 + 2) = uVar4;
        *(undefined8 *)(param_1 + 4) = uVar7;
        local_60 = 0;
        uStack_5f = 0;
        *(undefined8 *)((long)param_1 + 1) = uVar5;
        *(undefined1 *)(param_1 + 6) = 2;
        if ((local_78 & 1) != 0) {
          free((void *)CONCAT17(uStack_61,CONCAT61(acStack_67,cStack_68)));
        }
        goto LAB_010310c0;
      }
    }
    uVar9 = 1;
  }
  *param_1 = uVar9;
  *(undefined1 *)(param_1 + 6) = 1;
LAB_010310c0:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01031188  FUN_01031188  size=408

void FUN_01031188(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_28 [8];
  undefined1 auStack_18 [8];
  
  if (*(char *)(param_2 + 9) == '\x02') {
    if ((char)param_1[0x14] == '\x01') {
      uVar1 = *param_1;
                    /* try { // try from 010312b8 to 010312c7 has its CatchHandler @ 01031320 */
      FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_28,param_1 + 2,param_5,param_6,0,0);
    }
    else if ((char)param_1[0x14] == '\x02') {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 4));
      }
      uVar3 = param_2[1];
      uVar2 = *param_2;
      *(undefined8 *)(param_1 + 4) = param_2[2];
      *(undefined8 *)(param_1 + 2) = uVar3;
      *(undefined8 *)param_1 = uVar2;
      *(undefined2 *)param_2 = 0;
      return;
    }
    *(undefined1 *)(param_1 + 0x14) = 0;
    uVar3 = param_2[1];
    uVar2 = *param_2;
    *(undefined8 *)(param_1 + 4) = param_2[2];
    *(undefined8 *)(param_1 + 2) = uVar3;
    *(undefined8 *)param_1 = uVar2;
    param_2[1] = 0;
    param_2[2] = 0;
    *param_2 = 0;
    *(undefined1 *)(param_1 + 0x14) = 2;
    return;
  }
  if (*(char *)(param_2 + 9) == '\x01') {
    if ((char)param_1[0x14] == '\x02') {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 4));
      }
    }
    else if ((char)param_1[0x14] == '\x01') {
      FUN_01031328(param_1,param_2);
      return;
    }
    *(undefined1 *)(param_1 + 0x14) = 0;
    uVar2 = *param_2;
    *(undefined8 *)(param_1 + 4) = param_2[1];
    *(undefined8 *)(param_1 + 2) = uVar2;
    uVar8 = param_2[5];
    uVar7 = param_2[4];
    uVar4 = param_2[7];
    uVar3 = param_2[6];
    uVar2 = param_2[8];
    uVar6 = param_2[3];
    uVar5 = param_2[2];
    *param_1 = 0;
    *(undefined8 *)(param_1 + 0x10) = uVar4;
    *(undefined8 *)(param_1 + 0xe) = uVar3;
    *(undefined8 *)(param_1 + 0x12) = uVar2;
    *(undefined8 *)(param_1 + 0xc) = uVar8;
    *(undefined8 *)(param_1 + 10) = uVar7;
    *(undefined8 *)(param_1 + 8) = uVar6;
    *(undefined8 *)(param_1 + 6) = uVar5;
    *(undefined1 *)(param_1 + 0x14) = 1;
    return;
  }
  if ((char)param_1[0x14] == '\x02') {
    if ((*param_1 & 1) != 0) {
      free(*(void **)(param_1 + 4));
    }
  }
  else if ((char)param_1[0x14] == '\x01') {
    uVar1 = *param_1;
                    /* try { // try from 01031244 to 01031253 has its CatchHandler @ 01031324 */
    FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,param_1 + 2,param_5,param_6,0,0);
  }
  *(undefined1 *)(param_1 + 0x14) = 0;
  return;
}


// ==== 01031328  FUN_01031328  size=268

void FUN_01031328(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *local_a8 [2];
  uint *local_98;
  undefined4 local_90;
  undefined8 **local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_88 = local_a8;
  uVar1 = *param_1;
  local_a8[0] = param_2;
  uVar3 = FUN_01031464(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_88,param_1 + 2,param_5,param_6,0,0);
  if ((uVar3 & 1) == 0) {
    uStack_78 = param_2[1];
    local_80 = *param_2;
    uStack_68 = param_2[3];
    uStack_70 = param_2[2];
    local_40 = param_2[8];
    uStack_58 = param_2[5];
    local_60 = param_2[4];
    uStack_48 = param_2[7];
    uStack_50 = param_2[6];
    local_88 = (undefined8 **)((ulong)local_88 & 0xffffffff00000000);
    if (*param_1 == 0) {
      local_98 = (uint *)&local_80;
      FUN_00fcb220(0,0,&local_98,param_1 + 2,param_5,param_6,0,0);
    }
    else {
      local_90 = 0;
                    /* try { // try from 010313b0 to 010313ef has its CatchHandler @ 01031438 */
      local_98 = param_1;
      FUN_00fcb2a8(0,0,&local_98,&local_80,param_5,param_6,0,0);
    }
                    /* try { // try from 010313f8 to 0103140b has its CatchHandler @ 01031434 */
    FUN_00f50ce0((ulong)local_88 & 0xffffffff,(uint)local_88 ^ (int)(uint)local_88 >> 0x1f,&local_98
                 ,&local_80,param_5,param_6,0,0);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01031464  FUN_01031464  size=148

undefined8
FUN_01031464(undefined8 param_1,undefined4 param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar1 = 0;
  switch(param_2) {
  case 0:
    uVar5 = param_4[1];
    uVar3 = *param_4;
    uVar1 = 1;
    puVar2 = *(undefined8 **)*param_3;
    uVar4 = *puVar2;
    param_4[1] = puVar2[1];
    *param_4 = uVar4;
    puVar2[1] = uVar5;
    *puVar2 = uVar3;
    uVar4 = puVar2[2];
    uVar5 = param_4[3];
    uVar3 = param_4[2];
    param_4[3] = puVar2[3];
    param_4[2] = uVar4;
    puVar2[3] = uVar5;
    puVar2[2] = uVar3;
    uVar4 = puVar2[4];
    uVar5 = param_4[5];
    uVar3 = param_4[4];
    param_4[5] = puVar2[5];
    param_4[4] = uVar4;
    puVar2[5] = uVar5;
    puVar2[4] = uVar3;
    uVar4 = puVar2[6];
    uVar5 = param_4[7];
    uVar3 = param_4[6];
    param_4[7] = puVar2[7];
    param_4[6] = uVar4;
    puVar2[7] = uVar5;
    puVar2[6] = uVar3;
    uVar4 = puVar2[8];
    puVar2[8] = param_4[8];
    param_4[8] = uVar4;
switchD_0103148c_caseD_1:
    return uVar1;
  case 1:
    goto switchD_0103148c_caseD_1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888(0);
  }
}


// ==== 010314f8  FUN_010314f8  size=408

void FUN_010314f8(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_28 [8];
  undefined1 auStack_18 [8];
  
  if (*(char *)(param_2 + 9) == '\x02') {
    if ((char)param_1[0x14] == '\x01') {
      uVar1 = *param_1;
                    /* try { // try from 01031628 to 01031637 has its CatchHandler @ 01031690 */
      FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_28,param_1 + 2,param_5,param_6,0,0);
    }
    else if ((char)param_1[0x14] == '\x02') {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 4));
      }
      uVar3 = param_2[1];
      uVar2 = *param_2;
      *(undefined8 *)(param_1 + 4) = param_2[2];
      *(undefined8 *)(param_1 + 2) = uVar3;
      *(undefined8 *)param_1 = uVar2;
      *(undefined2 *)param_2 = 0;
      return;
    }
    *(undefined1 *)(param_1 + 0x14) = 0;
    uVar3 = param_2[1];
    uVar2 = *param_2;
    *(undefined8 *)(param_1 + 4) = param_2[2];
    *(undefined8 *)(param_1 + 2) = uVar3;
    *(undefined8 *)param_1 = uVar2;
    param_2[1] = 0;
    param_2[2] = 0;
    *param_2 = 0;
    *(undefined1 *)(param_1 + 0x14) = 2;
    return;
  }
  if (*(char *)(param_2 + 9) == '\x01') {
    if ((char)param_1[0x14] == '\x02') {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 4));
      }
    }
    else if ((char)param_1[0x14] == '\x01') {
      FUN_01031698(param_1,param_2);
      return;
    }
    *(undefined1 *)(param_1 + 0x14) = 0;
    uVar2 = *param_2;
    *(undefined8 *)(param_1 + 4) = param_2[1];
    *(undefined8 *)(param_1 + 2) = uVar2;
    uVar8 = param_2[5];
    uVar7 = param_2[4];
    uVar4 = param_2[7];
    uVar3 = param_2[6];
    uVar2 = param_2[8];
    uVar6 = param_2[3];
    uVar5 = param_2[2];
    *param_1 = 1;
    *(undefined8 *)(param_1 + 0x10) = uVar4;
    *(undefined8 *)(param_1 + 0xe) = uVar3;
    *(undefined8 *)(param_1 + 0x12) = uVar2;
    *(undefined8 *)(param_1 + 0xc) = uVar8;
    *(undefined8 *)(param_1 + 10) = uVar7;
    *(undefined8 *)(param_1 + 8) = uVar6;
    *(undefined8 *)(param_1 + 6) = uVar5;
    *(undefined1 *)(param_1 + 0x14) = 1;
    return;
  }
  if ((char)param_1[0x14] == '\x02') {
    if ((*param_1 & 1) != 0) {
      free(*(void **)(param_1 + 4));
    }
  }
  else if ((char)param_1[0x14] == '\x01') {
    uVar1 = *param_1;
                    /* try { // try from 010315b4 to 010315c3 has its CatchHandler @ 01031694 */
    FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,param_1 + 2,param_5,param_6,0,0);
  }
  *(undefined1 *)(param_1 + 0x14) = 0;
  return;
}


// ==== 01031698  FUN_01031698  size=276

void FUN_01031698(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *local_a8 [2];
  uint *local_98;
  undefined4 local_90;
  undefined8 **local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_88 = local_a8;
  uVar1 = *param_1;
  local_a8[0] = param_2;
  uVar3 = FUN_010317dc(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_88,param_1 + 2,param_5,param_6,0,0);
  if ((uVar3 & 1) == 0) {
    uStack_78 = param_2[1];
    local_80 = *param_2;
    uStack_68 = param_2[3];
    uStack_70 = param_2[2];
    uStack_58 = param_2[5];
    local_60 = param_2[4];
    uStack_48 = param_2[7];
    uStack_50 = param_2[6];
    local_40 = param_2[8];
    local_88 = (undefined8 **)CONCAT44(local_88._4_4_,1);
    if (*param_1 == 1) {
                    /* try { // try from 01031724 to 01031767 has its CatchHandler @ 010317b0 */
      local_98 = (uint *)&local_80;
      FUN_00fcb220(1,1,&local_98,param_1 + 2,param_5,param_6,0,0);
    }
    else {
      local_90 = 1;
      local_98 = param_1;
      FUN_00fcb2a8(1,1,&local_98,&local_80,param_5,param_6,0,0);
    }
                    /* try { // try from 01031770 to 01031783 has its CatchHandler @ 010317ac */
    FUN_00f50ce0((ulong)local_88 & 0xffffffff,(uint)local_88 ^ (int)(uint)local_88 >> 0x1f,&local_98
                 ,&local_80,param_5,param_6,0,0);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 010317dc  FUN_010317dc  size=148

undefined8
FUN_010317dc(undefined8 param_1,undefined4 param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar1 = 0;
  switch(param_2) {
  case 0:
    goto switchD_01031804_caseD_0;
  case 1:
    uVar5 = param_4[1];
    uVar3 = *param_4;
    uVar1 = 1;
    puVar2 = *(undefined8 **)*param_3;
    uVar4 = *puVar2;
    param_4[1] = puVar2[1];
    *param_4 = uVar4;
    puVar2[1] = uVar5;
    *puVar2 = uVar3;
    uVar4 = puVar2[2];
    uVar5 = param_4[3];
    uVar3 = param_4[2];
    param_4[3] = puVar2[3];
    param_4[2] = uVar4;
    puVar2[3] = uVar5;
    puVar2[2] = uVar3;
    uVar4 = puVar2[4];
    uVar5 = param_4[5];
    uVar3 = param_4[4];
    param_4[5] = puVar2[5];
    param_4[4] = uVar4;
    puVar2[5] = uVar5;
    puVar2[4] = uVar3;
    uVar4 = puVar2[6];
    uVar5 = param_4[7];
    uVar3 = param_4[6];
    param_4[7] = puVar2[7];
    param_4[6] = uVar4;
    puVar2[7] = uVar5;
    puVar2[6] = uVar3;
    uVar4 = puVar2[8];
    puVar2[8] = param_4[8];
    param_4[8] = uVar4;
switchD_01031804_caseD_0:
    return uVar1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888(0);
  }
}


// ==== 01031870  FUN_01031870  size=408

void FUN_01031870(undefined4 *param_1,byte *param_2)

{
  size_t sVar1;
  ulong uVar2;
  byte *__s1;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  int iVar8;
  undefined4 uVar9;
  byte local_78;
  char local_77 [8];
  char acStack_6f [6];
  char cStack_69;
  char cStack_68;
  char acStack_67 [6];
  undefined1 uStack_61;
  undefined1 local_60;
  undefined7 uStack_5f;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  uVar2 = *(ulong *)(param_2 + 8);
  __s1 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    __s1 = param_2 + 1;
    uVar2 = (ulong)(*param_2 >> 1);
  }
  sVar1 = uVar2;
  if (7 < uVar2) {
    sVar1 = 8;
  }
  if (sVar1 == 0) {
    if (uVar2 != 8) goto LAB_010318e4;
LAB_010318d4:
    uVar9 = 0;
  }
  else {
    iVar8 = memcmp(__s1,"Constant",sVar1);
    if ((uVar2 == 8) && (iVar8 == 0)) goto LAB_010318d4;
LAB_010318e4:
    sVar1 = uVar2;
    if (0x19 < uVar2) {
      sVar1 = 0x1a;
    }
    if (sVar1 == 0) {
      if (uVar2 == 0x1a) goto LAB_01031910;
LAB_01031920:
      sVar1 = uVar2;
      if (0x22 < uVar2) {
        sVar1 = 0x23;
      }
      if (sVar1 == 0) {
        if (uVar2 != 0x23) goto LAB_01031988;
      }
      else {
        iVar8 = memcmp(__s1,"PiecewiseLinearTemperatureDependent",sVar1);
        if ((uVar2 != 0x23) || (iVar8 != 0)) {
LAB_01031988:
          local_78 = 0x2c;
          acStack_6f[0] = s_enumFromString_invalid_003a72e5[8];
          acStack_6f[1] = s_enumFromString_invalid_003a72e5[9];
          acStack_6f[2] = s_enumFromString_invalid_003a72e5[10];
          acStack_6f[3] = s_enumFromString_invalid_003a72e5[0xb];
          acStack_6f[4] = s_enumFromString_invalid_003a72e5[0xc];
          acStack_6f[5] = s_enumFromString_invalid_003a72e5[0xd];
          local_77[0] = s_enumFromString_invalid_003a72e5[0];
          local_77[1] = s_enumFromString_invalid_003a72e5[1];
          local_77[2] = s_enumFromString_invalid_003a72e5[2];
          local_77[3] = s_enumFromString_invalid_003a72e5[3];
          local_77[4] = s_enumFromString_invalid_003a72e5[4];
          local_77[5] = s_enumFromString_invalid_003a72e5[5];
          local_77[6] = s_enumFromString_invalid_003a72e5[6];
          local_77[7] = s_enumFromString_invalid_003a72e5[7];
          cStack_69 = (char)s_enumFromString_invalid_003a72e5._14_2_;
          cStack_68 = SUB21(s_enumFromString_invalid_003a72e5._14_2_,1);
          acStack_67[0] = s_enumFromString_invalid_003a72e5[0x10];
          acStack_67[1] = s_enumFromString_invalid_003a72e5[0x11];
          acStack_67[2] = s_enumFromString_invalid_003a72e5[0x12];
          acStack_67[3] = s_enumFromString_invalid_003a72e5[0x13];
          acStack_67[4] = s_enumFromString_invalid_003a72e5[0x14];
          acStack_67[5] = s_enumFromString_invalid_003a72e5[0x15];
          uStack_61 = 0;
                    /* try { // try from 010319ac to 010319b7 has its CatchHandler @ 01031a08 */
          FUN_014ca77c(&local_60,&local_78);
          uVar7 = uStack_50;
          uVar6 = uStack_58;
          uVar4 = CONCAT71(uStack_57,uStack_58);
          uStack_58 = 0;
          uStack_57 = 0;
          uStack_50 = 0;
          uVar5 = CONCAT17(uVar6,uStack_5f);
          *(undefined1 *)param_1 = local_60;
          *(undefined8 *)(param_1 + 2) = uVar4;
          *(undefined8 *)(param_1 + 4) = uVar7;
          local_60 = 0;
          uStack_5f = 0;
          *(undefined8 *)((long)param_1 + 1) = uVar5;
          *(undefined1 *)(param_1 + 6) = 2;
          if ((local_78 & 1) != 0) {
            free((void *)CONCAT17(uStack_61,CONCAT61(acStack_67,cStack_68)));
          }
          goto LAB_0103195c;
        }
      }
      uVar9 = 2;
    }
    else {
      iVar8 = memcmp(__s1,"LinearTemperatureDependent",sVar1);
      if ((uVar2 != 0x1a) || (iVar8 != 0)) goto LAB_01031920;
LAB_01031910:
      uVar9 = 1;
    }
  }
  *param_1 = uVar9;
  *(undefined1 *)(param_1 + 6) = 1;
LAB_0103195c:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01031a24  FUN_01031a24  size=372

void FUN_01031a24(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auStack_28 [8];
  undefined1 auStack_18 [8];
  
  if (*(char *)(param_2 + 3) == '\x02') {
    if ((char)param_1[0xe] == '\x01') {
      uVar1 = *param_1;
                    /* try { // try from 01031b30 to 01031b3f has its CatchHandler @ 01031b98 */
      FUN_00f9a99c(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_28,param_1 + 2,param_5,param_6,0,0);
    }
    else if ((char)param_1[0xe] == '\x02') {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 4));
      }
      uVar4 = param_2[1];
      uVar2 = *param_2;
      *(undefined8 *)(param_1 + 4) = param_2[2];
      *(undefined8 *)(param_1 + 2) = uVar4;
      *(undefined8 *)param_1 = uVar2;
      *(undefined2 *)param_2 = 0;
      return;
    }
    *(undefined1 *)(param_1 + 0xe) = 0;
    uVar4 = param_2[1];
    uVar2 = *param_2;
    uVar3 = 2;
    *(undefined8 *)(param_1 + 4) = param_2[2];
    *(undefined8 *)(param_1 + 2) = uVar4;
    *(undefined8 *)param_1 = uVar2;
    param_2[1] = 0;
    param_2[2] = 0;
    *param_2 = 0;
  }
  else {
    if (*(char *)(param_2 + 3) != '\x01') {
      if ((char)param_1[0xe] == '\x02') {
        if ((*param_1 & 1) != 0) {
          free(*(void **)(param_1 + 4));
        }
      }
      else if ((char)param_1[0xe] == '\x01') {
        uVar1 = *param_1;
                    /* try { // try from 01031ae0 to 01031aef has its CatchHandler @ 01031b9c */
        FUN_00f9a99c(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,param_1 + 2,param_5,param_6,0,0);
      }
      *(undefined1 *)(param_1 + 0xe) = 0;
      return;
    }
    if ((char)param_1[0xe] == '\x02') {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 4));
      }
    }
    else if ((char)param_1[0xe] == '\x01') {
      FUN_01031ba0(param_1,param_2);
      return;
    }
    *(undefined1 *)(param_1 + 0xe) = 0;
    uVar2 = param_2[2];
    uVar5 = param_2[1];
    uVar4 = *param_2;
    uVar3 = 1;
    *param_1 = 0;
    *(undefined8 *)(param_1 + 6) = uVar2;
    *(undefined8 *)(param_1 + 4) = uVar5;
    *(undefined8 *)(param_1 + 2) = uVar4;
  }
  *(undefined1 *)(param_1 + 0xe) = uVar3;
  return;
}


// ==== 01031ba0  FUN_01031ba0  size=260

void FUN_01031ba0(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *local_90 [2];
  uint *local_80;
  undefined4 local_78;
  undefined1 *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long local_38;
  
  local_70 = (undefined1 *)local_90;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *param_1;
  local_90[0] = param_2;
  uVar3 = FUN_01031cd4(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_70,param_1 + 2,param_5,param_6,0,0);
  if ((uVar3 & 1) == 0) {
    local_58 = param_2[2];
    uStack_60 = param_2[1];
    local_68 = *param_2;
    local_70 = (undefined1 *)((ulong)local_70 & 0xffffffff00000000);
    if (*param_1 == 0) {
      local_80 = (uint *)&local_68;
      FUN_00fcbb00(0,0,&local_80,param_1 + 2,param_5,param_6,0,0);
    }
    else {
      local_78 = 0;
                    /* try { // try from 01031c20 to 01031c5f has its CatchHandler @ 01031ca8 */
      local_80 = param_1;
      FUN_00fcbbfc(0,0,&local_80,&local_68,param_5,param_6,0,0);
    }
                    /* try { // try from 01031c68 to 01031c7b has its CatchHandler @ 01031ca4 */
    FUN_00f9a99c((ulong)local_70 & 0xffffffff,(uint)local_70 ^ (int)(uint)local_70 >> 0x1f,&local_80
                 ,&local_68,param_5,param_6,0,0);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01031cd4  FUN_01031cd4  size=120

undefined8 FUN_01031cd4(undefined8 param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_2 - 1U < 2) {
    return 0;
  }
  switch(param_2) {
  case 0:
    uVar4 = param_4[1];
    uVar2 = *param_4;
    puVar1 = *(undefined8 **)*param_3;
    uVar3 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar3;
    puVar1[1] = uVar4;
    *puVar1 = uVar2;
    uVar3 = puVar1[2];
    puVar1[2] = param_4[2];
    param_4[2] = uVar3;
    return 1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
}


// ==== 01031d4c  FUN_01031d4c  size=404

void FUN_01031d4c(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auStack_28 [8];
  undefined1 auStack_18 [8];
  
  if (*(char *)(param_2 + 6) == '\x02') {
    if ((char)param_1[0xe] == '\x01') {
      uVar1 = *param_1;
                    /* try { // try from 01031e78 to 01031e87 has its CatchHandler @ 01031ee0 */
      FUN_00f9a99c(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_28,param_1 + 2,param_5,param_6,0,0);
    }
    else if ((char)param_1[0xe] == '\x02') {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 4));
      }
      uVar3 = param_2[1];
      uVar2 = *param_2;
      *(undefined8 *)(param_1 + 4) = param_2[2];
      *(undefined8 *)(param_1 + 2) = uVar3;
      *(undefined8 *)param_1 = uVar2;
      *(undefined2 *)param_2 = 0;
      return;
    }
    *(undefined1 *)(param_1 + 0xe) = 0;
    uVar3 = param_2[1];
    uVar2 = *param_2;
    *(undefined8 *)(param_1 + 4) = param_2[2];
    *(undefined8 *)(param_1 + 2) = uVar3;
    *(undefined8 *)param_1 = uVar2;
    param_2[1] = 0;
    param_2[2] = 0;
    *param_2 = 0;
    *(undefined1 *)(param_1 + 0xe) = 2;
    return;
  }
  if (*(char *)(param_2 + 6) == '\x01') {
    if ((char)param_1[0xe] == '\x02') {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 4));
      }
    }
    else if ((char)param_1[0xe] == '\x01') {
      FUN_01031ee8(param_1,param_2);
      return;
    }
    *(undefined1 *)(param_1 + 0xe) = 0;
    uVar3 = param_2[1];
    uVar2 = *param_2;
    *(undefined8 *)(param_1 + 6) = param_2[2];
    *(undefined8 *)(param_1 + 4) = uVar3;
    *(undefined8 *)(param_1 + 2) = uVar2;
    uVar2 = param_2[5];
    uVar4 = param_2[4];
    uVar3 = param_2[3];
    *param_1 = 1;
    *(undefined1 *)(param_1 + 0xe) = 1;
    *(undefined8 *)(param_1 + 0xc) = uVar2;
    *(undefined8 *)(param_1 + 10) = uVar4;
    *(undefined8 *)(param_1 + 8) = uVar3;
    return;
  }
  if ((char)param_1[0xe] == '\x02') {
    if ((*param_1 & 1) != 0) {
      free(*(void **)(param_1 + 4));
    }
  }
  else if ((char)param_1[0xe] == '\x01') {
    uVar1 = *param_1;
                    /* try { // try from 01031e08 to 01031e17 has its CatchHandler @ 01031ee4 */
    FUN_00f9a99c(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,param_1 + 2,param_5,param_6,0,0);
  }
  *(undefined1 *)(param_1 + 0xe) = 0;
  return;
}


// ==== 01031ee8  FUN_01031ee8  size=284

void FUN_01031ee8(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *local_90 [2];
  uint *local_80;
  undefined4 local_78;
  undefined1 *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  local_70 = (undefined1 *)local_90;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *param_1;
  local_90[0] = param_2;
  uVar3 = FUN_01032034(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_70,param_1 + 2,param_5,param_6,0,0);
  if ((uVar3 & 1) == 0) {
    local_58 = param_2[2];
    uStack_60 = param_2[1];
    local_68 = *param_2;
    local_40 = param_2[5];
    uStack_48 = param_2[4];
    local_50 = param_2[3];
    local_70 = (undefined1 *)CONCAT44(local_70._4_4_,1);
    if (*param_1 == 1) {
                    /* try { // try from 01031f7c to 01031fbf has its CatchHandler @ 01032008 */
      local_80 = (uint *)&local_68;
      FUN_00fcbb00(1,1,&local_80,param_1 + 2,param_5,param_6,0,0);
    }
    else {
      local_78 = 1;
      local_80 = param_1;
      FUN_00fcbbfc(1,1,&local_80,&local_68,param_5,param_6,0,0);
    }
                    /* try { // try from 01031fc8 to 01031fdb has its CatchHandler @ 01032004 */
    FUN_00f9a99c((ulong)local_70 & 0xffffffff,(uint)local_70 ^ (int)(uint)local_70 >> 0x1f,&local_80
                 ,&local_68,param_5,param_6,0,0);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01032034  FUN_01032034  size=140

undefined8
FUN_01032034(undefined8 param_1,undefined4 param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  switch(param_2) {
  case 0:
  case 2:
    return 0;
  case 1:
    uVar4 = param_4[1];
    uVar2 = *param_4;
    puVar1 = *(undefined8 **)*param_3;
    uVar3 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar3;
    puVar1[1] = uVar4;
    *puVar1 = uVar2;
    uVar3 = puVar1[2];
    puVar1[2] = param_4[2];
    param_4[2] = uVar3;
    uVar3 = puVar1[3];
    uVar4 = param_4[4];
    uVar2 = param_4[3];
    param_4[4] = puVar1[4];
    param_4[3] = uVar3;
    puVar1[4] = uVar4;
    puVar1[3] = uVar2;
    uVar3 = puVar1[5];
    puVar1[5] = param_4[5];
    param_4[5] = uVar3;
    return 1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888(0);
  }
}


// ==== 010320c0  FUN_010320c0  size=400

void FUN_010320c0(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auStack_28 [8];
  undefined1 auStack_18 [8];
  
  if (*(char *)(param_2 + 3) == '\x02') {
    if ((char)param_1[0xe] == '\x01') {
      uVar1 = *param_1;
                    /* try { // try from 010321e8 to 010321f7 has its CatchHandler @ 01032250 */
      FUN_00f9a99c(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_28,param_1 + 2,param_5,param_6,0,0);
    }
    else if ((char)param_1[0xe] == '\x02') {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 4));
      }
      uVar4 = param_2[1];
      uVar3 = *param_2;
      *(undefined8 *)(param_1 + 4) = param_2[2];
      *(undefined8 *)(param_1 + 2) = uVar4;
      *(undefined8 *)param_1 = uVar3;
      *(undefined2 *)param_2 = 0;
      return;
    }
    *(undefined1 *)(param_1 + 0xe) = 0;
    uVar4 = param_2[1];
    uVar3 = *param_2;
    uVar2 = 2;
    *(undefined8 *)(param_1 + 4) = param_2[2];
    *(undefined8 *)(param_1 + 2) = uVar4;
    *(undefined8 *)param_1 = uVar3;
    param_2[1] = 0;
    param_2[2] = 0;
    *param_2 = 0;
  }
  else {
    if (*(char *)(param_2 + 3) != '\x01') {
      if ((char)param_1[0xe] == '\x02') {
        if ((*param_1 & 1) != 0) {
          free(*(void **)(param_1 + 4));
        }
      }
      else if ((char)param_1[0xe] == '\x01') {
        uVar1 = *param_1;
                    /* try { // try from 0103217c to 0103218b has its CatchHandler @ 01032254 */
        FUN_00f9a99c(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,param_1 + 2,param_5,param_6,0,0);
      }
      *(undefined1 *)(param_1 + 0xe) = 0;
      return;
    }
    if ((char)param_1[0xe] == '\x02') {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 4));
      }
    }
    else if ((char)param_1[0xe] == '\x01') {
      FUN_01032258(param_1,param_2);
      return;
    }
    *(undefined1 *)(param_1 + 0xe) = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar2 = 1;
    *(undefined8 *)(param_1 + 2) = *param_2;
    *(undefined8 *)(param_1 + 4) = param_2[1];
    *(undefined8 *)(param_1 + 6) = param_2[2];
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    *param_1 = 2;
  }
  *(undefined1 *)(param_1 + 0xe) = uVar2;
  return;
}


// ==== 01032258  FUN_01032258  size=276

void FUN_01032258(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *local_90 [2];
  uint *local_80;
  undefined4 local_78;
  undefined1 *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long local_38;
  
  local_70 = (undefined1 *)local_90;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *param_1;
  local_90[0] = param_2;
  uVar3 = FUN_0103239c(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_70,param_1 + 2,param_5,param_6,0,0);
  if ((uVar3 & 1) == 0) {
    uStack_60 = param_2[1];
    local_68 = *param_2;
    local_58 = param_2[2];
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    local_70 = (undefined1 *)CONCAT44(local_70._4_4_,2);
    if (*param_1 == 2) {
                    /* try { // try from 010322e4 to 01032327 has its CatchHandler @ 01032370 */
      local_80 = (uint *)&local_68;
      FUN_00fcbb00(2,2,&local_80,param_1 + 2,param_5,param_6,0,0);
    }
    else {
      local_78 = 2;
      local_80 = param_1;
      FUN_00fcbbfc(2,2,&local_80,&local_68,param_5,param_6,0,0);
    }
                    /* try { // try from 01032330 to 01032343 has its CatchHandler @ 0103236c */
    FUN_00f9a99c((ulong)local_70 & 0xffffffff,(uint)local_70 ^ (int)(uint)local_70 >> 0x1f,&local_80
                 ,&local_68,param_5,param_6,0,0);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0103239c  FUN_0103239c  size=152

undefined8 FUN_0103239c(undefined8 param_1,uint param_2,undefined8 *param_3,undefined8 *param_4)

{
  void *__ptr;
  undefined8 *puVar1;
  
  if (param_2 < 2) {
    return 0;
  }
  switch(param_2) {
  case 2:
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  __ptr = (void *)*param_4;
  puVar1 = *(undefined8 **)*param_3;
  if (__ptr != (void *)0x0) {
    param_4[1] = __ptr;
    free(__ptr);
    *param_4 = 0;
    param_4[1] = 0;
    param_4[2] = 0;
  }
  *param_4 = *puVar1;
  param_4[1] = puVar1[1];
  param_4[2] = puVar1[2];
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  return 1;
}


