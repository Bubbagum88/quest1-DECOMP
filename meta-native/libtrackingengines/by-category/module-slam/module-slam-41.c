// module-slam part 41 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0094345c  FUN_0094345c  [none]
//   009441c0  FUN_009441c0  [none]
//   009443b0  FUN_009443b0  [none]
//   009443c0  FUN_009443c0  [none]
//   00944b40  FUN_00944b40  [none]
//   00944e58  FUN_00944e58  [none]
//   00945910  FUN_00945910  [none]
//   00945b4c  FUN_00945b4c  [none]
//   00945c7c  FUN_00945c7c  [none]
//   00945d78  FUN_00945d78  [none]
//   00945ea0  FUN_00945ea0  [none]
//   00945f60  FUN_00945f60  [none]
//   0094600c  FUN_0094600c  [none]
//   009460f4  FUN_009460f4  [none]
//   00946198  FUN_00946198  [none]
//   00946238  FUN_00946238  [none]
//   009462d8  FUN_009462d8  [none]
//   00946364  FUN_00946364  [none]
//   009463f0  FUN_009463f0  [none]
//   009465b8  FUN_009465b8  [none]
//   00946898  FUN_00946898  [none]
//   00946bac  FUN_00946bac  [none]
//   00946d70  FUN_00946d70  [none]
//   00946edc  FUN_00946edc  [none]
//   00947118  FUN_00947118  [none]
//   00947fbc  FUN_00947fbc  [none]
//   009484f0  FUN_009484f0  [none]
//   00948d58  FUN_00948d58  [none]
//   009491fc  FUN_009491fc  [none]
//   0094a150  FUN_0094a150  [none]
//   0094a4f4  FUN_0094a4f4  [none]
//   0094a754  FUN_0094a754  [none]
//   0094aa6c  FUN_0094aa6c  [none]
//   0094b0f0  FUN_0094b0f0  [none]
//   0094b1f8  FUN_0094b1f8  [none]
//   0094b20c  FUN_0094b20c  [none]
//   0094b234  FUN_0094b234  [none]

// ==== 0094345c  FUN_0094345c  size=3080

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0094345c(undefined8 *param_1,long param_2,long param_3,long param_4,undefined8 *param_5,
                 uint param_6)

{
  undefined *puVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined4 uVar4;
  char cVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined1 auVar8 [16];
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  void *pvVar16;
  ulong uVar17;
  int iVar18;
  long *plVar19;
  char *pcVar20;
  undefined8 *puVar21;
  ulong *puVar22;
  undefined8 *puVar23;
  ulong uVar24;
  ulong uVar25;
  int *piVar26;
  undefined8 uVar27;
  ulong *puVar28;
  long lVar29;
  long *plVar30;
  long lVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined8 uVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined8 uVar41;
  undefined8 uVar42;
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
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  float fVar56;
  double dVar57;
  undefined1 auVar58 [16];
  ulong local_ab0;
  ulong uStack_aa8;
  void *local_aa0;
  ulong uStack_a98;
  undefined8 local_a90;
  undefined4 local_a88;
  float local_a80;
  undefined4 uStack_a7c;
  ulong uStack_a78;
  ulong uStack_a70;
  undefined4 uStack_a68;
  float local_a64;
  float fStack_a48;
  undefined4 uStack_a44;
  ulong uStack_a40;
  ulong uStack_a38;
  undefined4 uStack_a30;
  float fStack_a2c;
  float local_a10;
  undefined4 uStack_a0c;
  ulong uStack_a08;
  ulong uStack_a00;
  undefined4 uStack_9f8;
  float local_9f4;
  undefined8 local_9e8;
  undefined8 uStack_9e0;
  undefined8 local_9d8;
  undefined8 local_9d0;
  undefined8 uStack_9c8;
  undefined8 local_9c0;
  undefined8 local_9b8;
  undefined8 uStack_9b0;
  undefined8 local_9a8;
  undefined8 local_9a0;
  undefined8 uStack_998;
  undefined8 local_990;
  undefined8 local_980;
  undefined8 uStack_978;
  char local_970 [8];
  ulong local_968;
  undefined8 local_960;
  undefined8 uStack_958;
  float local_950;
  float local_94c;
  float local_948;
  ulong auStack_938 [10];
  long local_8e8;
  undefined8 local_8e0;
  undefined8 uStack_8d8;
  char local_8d0 [8];
  undefined8 auStack_8c8 [4];
  undefined8 uStack_8a8;
  char acStack_8a0 [16];
  undefined8 auStack_890 [9];
  undefined8 auStack_848 [4];
  undefined8 auStack_828 [5];
  char local_800;
  char local_7d0;
  ulong local_7c0;
  ulong uStack_7b8;
  ulong local_7b0;
  ulong uStack_7a8;
  ulong local_7a0;
  undefined4 local_798;
  ulong local_790;
  ulong uStack_788;
  ulong local_780;
  ulong uStack_778;
  ulong uStack_770;
  ulong uStack_768;
  ulong local_760;
  ulong uStack_758;
  ulong uStack_750;
  ulong uStack_748;
  ulong local_740;
  ulong uStack_738;
  ulong uStack_730;
  ulong uStack_728;
  ulong local_720;
  ulong uStack_718;
  ulong uStack_710;
  ulong uStack_708;
  ulong local_c0;
  long local_a8;
  
  lVar9 = tpidr_el0;
  local_a8 = *(long *)(lVar9 + 0x28);
  local_8e8 = 0;
  plVar19 = (long *)FUN_0068b3fc(0x200);
  plVar19[2] = 0;
  puVar1 = PTR_DAT_0199af28 + 0x10;
  plVar19[1] = 0;
  *plVar19 = (long)puVar1;
  plVar19[0x33] = 0;
  plVar19[0x32] = 0;
  plVar19[0x35] = 0;
  plVar19[0x34] = 0;
  plVar30 = plVar19 + 4;
  plVar19[5] = 0;
  *plVar30 = 0;
  *(undefined4 *)(plVar19 + 0x34) = 0xffffffff;
  plVar19[0x35] = 0x101000000000000;
  puVar1 = PTR_FUN_01999138;
  plVar19[0x37] = 0;
  plVar19[0x36] = 0;
  plVar19[0x36] = 0;
  plVar19[0x37] = (long)puVar1;
  puVar1 = PTR_free_01999140;
  plVar19[0x39] = 0;
  plVar19[0x38] = 0;
  plVar19[7] = 0;
  plVar19[6] = 0;
  plVar19[9] = 0;
  plVar19[8] = 0;
  plVar19[0xb] = 0;
  plVar19[10] = 0;
  plVar19[0xd] = 0;
  plVar19[0xc] = 0;
  plVar19[0x38] = (long)puVar1;
  plVar19[0xf] = 0;
  plVar19[0xe] = 0;
  plVar19[0x11] = 0;
  plVar19[0x10] = 0;
  plVar19[0x13] = 0;
  plVar19[0x12] = 0;
  plVar19[0x15] = 0;
  plVar19[0x14] = 0;
  plVar19[0x17] = 0;
  plVar19[0x16] = 0;
  plVar19[0x19] = 0;
  plVar19[0x18] = 0;
  plVar19[0x1b] = 0;
  plVar19[0x1a] = 0;
  plVar19[0x1d] = 0;
  plVar19[0x1c] = 0;
  plVar19[0x1f] = 0;
  plVar19[0x1e] = 0;
  plVar19[0x21] = 0;
  plVar19[0x20] = 0;
  plVar19[0x23] = 0;
  plVar19[0x22] = 0;
  plVar19[0x25] = 0;
  plVar19[0x24] = 0;
  plVar19[0x27] = 0;
  plVar19[0x26] = 0;
  plVar19[0x29] = 0;
  plVar19[0x28] = 0;
  plVar19[0x2b] = 0;
  plVar19[0x2a] = 0;
  plVar19[0x2d] = 0;
  plVar19[0x2c] = 0;
  plVar19[0x2f] = 0;
  plVar19[0x2e] = 0;
  plVar19[0x31] = 0;
  plVar19[0x30] = 0;
  plVar19[0x3b] = 0;
  plVar19[0x3a] = 0;
  plVar19[0x3d] = 0;
  plVar19[0x3c] = 0;
  plVar19[0x3f] = 0;
  plVar19[0x3e] = 0;
  plVar19[0x3a] = 0;
  plVar19[0x39] = 0;
  plVar19[0x3c] = 0;
  plVar19[0x3b] = 0;
  plVar19[0x3e] = 0;
  plVar19[0x3d] = 0;
  *(undefined1 *)(plVar19 + 0x3f) = 0;
                    /* try { // try from 00943578 to 0094357f has its CatchHandler @ 0094406c */
  FUN_0094209c(plVar30,*(char *)(param_2 + 0x19) == '\0',(int)param_4 + (param_6 & 1));
  uVar17 = _UNK_00415c78;
  pvVar16 = _DAT_00415c70;
  if (param_4 != 0) {
    puVar28 = param_5 + 3;
    lVar31 = param_4 * 0xd0;
    do {
      puVar23 = (undefined8 *)plVar19[8];
      lVar29 = plVar19[7];
      if (puVar23 < (undefined8 *)plVar19[9]) {
        *puVar23 = 0xffffffffffffffff;
        puVar21 = puVar23 + 6;
        puVar23[4] = 0;
        *(undefined4 *)(puVar23 + 5) = 0;
        puVar23[3] = uVar17;
        puVar23[2] = pvVar16;
        plVar19[8] = (long)puVar21;
      }
      else {
                    /* try { // try from 00943648 to 0094364f has its CatchHandler @ 009440a4 */
        FUN_0094b23c(plVar19 + 7);
        puVar21 = (undefined8 *)plVar19[8];
      }
      puVar21[-6] = *puVar28;
      fVar32 = *(float *)(param_3 + 0x34);
      fVar38 = *(float *)(param_3 + 0x38);
      fVar49 = *(float *)(param_3 + 0x40);
      fVar52 = *(float *)(param_3 + 0x44);
      fVar48 = *(float *)(param_3 + 0x20);
      fVar53 = *(float *)(param_3 + 0x24);
      fVar46 = *(float *)(param_3 + 0x48);
      fVar50 = *(float *)(param_3 + 0x4c);
      fVar33 = *(float *)(param_3 + 0x30);
      fVar51 = *(float *)(param_3 + 0x28);
      fVar47 = *(float *)(param_3 + 0x2c);
      fVar39 = *(float *)(param_3 + 0x50);
      fVar34 = *(float *)(param_3 + 0x54);
      fVar35 = *(float *)(param_3 + 0x58);
      local_ab0 = *(ulong *)(param_3 + 0x10);
                    /* try { // try from 00943698 to 0094369f has its CatchHandler @ 00944184 */
      pcVar20 = (char *)FUN_00cb7fe8(*(undefined8 *)(param_2 + 0x50),&local_ab0);
      if (*pcVar20 == '\0') {
                    /* try { // try from 00944038 to 00944047 has its CatchHandler @ 009440a0 */
        FUN_0191138c(&local_8e0,"Attempted to access the value of an uninitialized optional object."
                    );
        local_8e0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00944058 to 0094405f has its CatchHandler @ 00944090 */
        FUN_006be334(&local_8e0);
        goto LAB_00944060;
      }
      fVar45 = ((fVar50 * fVar47 - fVar49 * fVar48) - fVar53 * fVar52) - fVar51 * fVar46;
      fVar44 = (fVar52 + fVar51 * (fVar47 + fVar49 * fVar50 * fVar48)) - fVar46 * fVar53;
      fVar36 = fVar49 * fVar32 - fVar52 * fVar33;
      fVar56 = (fVar48 + fVar46 * (fVar47 + fVar52 * fVar50 * fVar53)) - fVar51 * fVar49;
      fVar43 = fVar52 * fVar38 - fVar46 * fVar32;
      fVar40 = fVar46 * fVar33 - fVar49 * fVar38;
      fVar36 = fVar36 + fVar36;
      fVar43 = fVar43 + fVar43;
      fVar40 = fVar40 + fVar40;
      fVar51 = (fVar49 + fVar53 * (fVar47 + fVar46 * fVar50 * fVar51)) - fVar52 * fVar48;
      fVar34 = fVar34 + fVar50 + fVar40 * fVar32 + (fVar46 * fVar43 - fVar49 * fVar36);
      fVar35 = fVar35 + (fVar49 * fVar40 - fVar52 * fVar43) + fVar50 + fVar36 * fVar38;
      fVar32 = fVar44 * fVar44;
      fVar38 = fVar56 * fVar56;
      auVar14._4_4_ = fVar38;
      auVar14._0_4_ = fVar32;
      auVar14._8_4_ = fVar51 * fVar51;
      auVar14._12_4_ = fVar45 * fVar45;
      auVar15._4_4_ = fVar38;
      auVar15._0_4_ = fVar32;
      auVar15._8_4_ = fVar51 * fVar51;
      auVar15._12_4_ = fVar45 * fVar45;
      auVar54 = NEON_ext(auVar14,auVar15,8,1);
      fVar32 = SQRT(fVar32 + fVar38 + auVar54._0_4_ + auVar54._4_4_);
      fVar45 = fVar45 / fVar32;
      fVar39 = fVar39 + fVar50 + fVar43 * fVar33 + (fVar52 * fVar36 - fVar46 * fVar40);
      fVar47 = -(fVar44 / fVar32);
      fVar48 = -(fVar56 / fVar32);
      fVar49 = -(fVar51 / fVar32);
      fVar32 = fVar47 * fVar47;
      fVar38 = fVar48 * fVar48;
      auVar54._4_4_ = fVar38;
      auVar54._0_4_ = fVar32;
      auVar54._8_4_ = fVar49 * fVar49;
      auVar54._12_4_ = fVar45 * fVar45;
      auVar58._4_4_ = fVar38;
      auVar58._0_4_ = fVar32;
      auVar58._8_4_ = fVar49 * fVar49;
      auVar58._12_4_ = fVar45 * fVar45;
      auVar54 = NEON_ext(auVar54,auVar58,8,1);
      fVar33 = *(float *)(pcVar20 + 0x10);
      fVar46 = *(float *)(pcVar20 + 0x1c);
      fVar32 = SQRT(fVar32 + fVar38 + auVar54._0_4_ + auVar54._4_4_);
      fVar47 = fVar47 / fVar32;
      fVar48 = fVar48 / fVar32;
      fVar49 = fVar49 / fVar32;
      fVar45 = fVar45 / fVar32;
      fVar32 = (float)*(undefined8 *)(pcVar20 + 0x14);
      auVar10._4_4_ = fVar48;
      auVar10._0_4_ = fVar47;
      auVar10._8_4_ = fVar49;
      auVar10._12_4_ = fVar45;
      auVar11._4_4_ = fVar48;
      auVar11._0_4_ = fVar47;
      auVar11._8_4_ = fVar49;
      auVar11._12_4_ = fVar45;
      auVar58 = NEON_ext(auVar10,auVar11,8,1);
      fVar38 = (float)((ulong)*(undefined8 *)(pcVar20 + 0x14) >> 0x20);
      fVar50 = fVar34 * fVar49 - fVar35 * fVar48;
      fVar51 = fVar35 * fVar47 - fVar39 * fVar49;
      auVar12._4_4_ = fVar48;
      auVar12._0_4_ = fVar47;
      auVar12._8_4_ = fVar49;
      auVar12._12_4_ = fVar45;
      auVar13._4_4_ = fVar48;
      auVar13._0_4_ = fVar47;
      auVar13._8_4_ = fVar49;
      auVar13._12_4_ = fVar45;
      auVar54 = NEON_ext(auVar12,auVar13,4,1);
      fVar52 = fVar39 * fVar48 - fVar34 * fVar47;
      fVar50 = fVar50 + fVar50;
      fVar51 = fVar51 + fVar51;
      fVar52 = fVar52 + fVar52;
      dVar57 = (double)CONCAT44(fVar48 * fVar46 + fVar32 * fVar45 + fVar38 * fVar47,
                                fVar47 * fVar46 + fVar33 * fVar45 + fVar32 * auVar58._0_4_) -
               (double)CONCAT44(fVar33 * auVar54._4_4_,fVar38 * auVar54._0_4_);
      fVar53 = ((fVar46 * fVar45 - fVar33 * fVar47) - fVar32 * fVar48) - fVar38 * fVar49;
      fVar36 = (fVar46 * fVar49 + fVar38 * fVar45 + fVar33 * fVar48) - fVar32 * fVar47;
      fVar39 = (fVar50 * fVar45 - fVar39) + (fVar52 * fVar48 - fVar51 * fVar49);
      fVar35 = (fVar51 * fVar47 - fVar50 * fVar48) + (fVar52 * fVar45 - fVar35);
      fVar34 = (fVar50 * fVar49 - fVar52 * fVar47) + (fVar51 * fVar45 - fVar34);
      fVar51 = SUB84(dVar57,0);
      auVar55._0_4_ = fVar51 * fVar51;
      fVar52 = (float)((ulong)dVar57 >> 0x20);
      auVar55._4_4_ = fVar52 * fVar52;
      auVar55._8_4_ = fVar36 * fVar36;
      auVar55._12_4_ = fVar53 * fVar53;
      auVar54 = NEON_ext(auVar55,auVar55,8,1);
      fVar48 = fVar35 * fVar32 - fVar34 * fVar38;
      fVar50 = fVar33 * fVar34 - fVar39 * fVar32;
      fVar49 = fVar39 * fVar38 - fVar35 * fVar33;
      fVar48 = fVar48 + fVar48;
      fVar50 = fVar50 + fVar50;
      fVar49 = fVar49 + fVar49;
      fVar47 = SQRT(auVar55._0_4_ + auVar55._4_4_ + auVar54._0_4_ + auVar54._4_4_);
      local_960 = CONCAT44(fVar52 / fVar47,fVar51 / fVar47);
      uStack_958 = CONCAT44(fVar53 / fVar47,fVar36 / fVar47);
      local_950 = *(float *)(pcVar20 + 0x20) +
                  fVar46 + fVar48 * fVar39 + (fVar50 * fVar32 - fVar49 * fVar38);
      local_94c = *(float *)(pcVar20 + 0x24) +
                  fVar46 + fVar49 * fVar34 + (fVar48 * fVar38 - fVar50 * fVar33);
      local_948 = *(float *)(pcVar20 + 0x28) +
                  (fVar33 * fVar49 - fVar48 * fVar32) + fVar46 + fVar50 * fVar35;
      local_968 = puVar28[-2];
      local_8e0 = (undefined *)((ulong)local_8e0 & 0xffffffffffffff00);
                    /* try { // try from 0094393c to 00943957 has its CatchHandler @ 00944188 */
      iVar18 = FUN_009422cc(param_2,*(undefined8 *)(param_2 + 0x50),&local_968,&local_960,
                            *(undefined4 *)(param_3 + 0x90),
                            (int)((ulong)((long)puVar23 - lVar29) >> 4) * -0x55555555,plVar30,
                            *(long *)(param_2 + 0x60) + 0x10,&local_8e0);
      local_8d0[0] = '\0';
      local_7d0 = '\0';
      uStack_8d8 = _UNK_00411948;
      local_8e0 = _DAT_00411940;
                    /* try { // try from 00943974 to 0094397f has its CatchHandler @ 0094418c */
      FUN_00b8cbec(*(undefined8 *)(param_2 + 0x70),puVar28,&local_8e0);
      if (iVar18 == 0) {
        uVar24 = *puVar28;
        bVar6 = PTR_PTR_01998578[0x10];
        plVar19[8] = plVar19[8] + -0x30;
        puVar22 = auStack_938 + local_8e8;
        local_8e8 = local_8e8 + 1;
        *puVar22 = uVar24;
        if ((bVar6 & 0xe) != 0) {
                    /* try { // try from 00943a34 to 00943a3b has its CatchHandler @ 0094408c */
          FUN_00981c08(&local_ab0,*puVar28,*(undefined8 *)(param_2 + 0x50),
                       *(undefined8 *)(param_2 + 0x70));
          pvVar3 = (void *)((ulong)&local_ab0 | 1);
          uVar24 = local_ab0 >> 1 & 0x7f;
          if ((local_ab0 & 1) != 0) {
            pvVar3 = local_aa0;
            uVar24 = uStack_aa8;
          }
                    /* try { // try from 00943a58 to 00943a73 has its CatchHandler @ 00944074 */
          FUN_0069cf20(PTR_PTR_01998578,2,"skip publishing {}",0x12,pvVar3,uVar24);
          if ((local_ab0 & 1) != 0) {
            free(local_aa0);
          }
        }
      }
      else if ((*(char *)((long)puVar28 + -0x14) == '\0') || (local_7d0 == '\0')) {
        local_970[0] = '\0';
        local_970[1] = '\0';
        local_970[2] = '\0';
        local_970[3] = '\0';
        local_970[4] = '\0';
        local_970[5] = '\0';
        local_970[6] = '\0';
        local_970[7] = '\0';
        local_980 = 0;
        uStack_978 = 0;
        uStack_998 = 0;
        local_990 = 0;
        local_9a8 = 0;
        local_9a0 = 0;
        local_9b8 = 0;
        uStack_9b0 = 0;
        uStack_9c8 = 0;
        local_9c0 = 0;
        local_9d8 = 0;
        local_9d0 = 0;
        local_9e8 = 0;
        uStack_9e0 = 0;
        puVar22 = (ulong *)plVar19[0xb];
        local_ab0 = *puVar28;
        local_a80 = (float)(*(double *)(PTR_DAT_0199af40 + 0x10) *
                           *(double *)(PTR_DAT_0199af40 + 0x10));
        uStack_a98 = uVar17;
        local_aa0 = pvVar16;
        local_a90 = 0;
        local_a88 = 0;
        fStack_a2c = (float)(*(double *)(PTR_DAT_0199af48 + 0x10) *
                            *(double *)(PTR_DAT_0199af48 + 0x10));
        uStack_aa8 = local_ab0;
        local_a64 = local_a80;
        fStack_a48 = local_a80;
        local_a10 = fStack_a2c;
        local_9f4 = fStack_a2c;
        if (puVar22 != (ulong *)plVar19[0xc]) {
          puVar22[1] = local_ab0;
          *puVar22 = local_ab0;
          puVar22[3] = uVar17;
          puVar22[2] = (ulong)pvVar16;
          *(undefined4 *)(puVar22 + 5) = 0;
          puVar22[4] = 0;
          puVar22[0xd] = CONCAT44(uStack_a44,local_a80);
          puVar22[0xc] = 0;
          puVar22[0xf] = uStack_a38;
          puVar22[0xe] = uStack_a40;
          puVar22[9] = CONCAT44(local_a80,uStack_a68);
          puVar22[8] = uStack_a70;
          puVar22[0xb] = 0;
          puVar22[10] = 0;
          puVar22[0x15] = uStack_a08;
          puVar22[0x14] = CONCAT44(uStack_a0c,fStack_a2c);
          puVar22[0x17] = CONCAT44(fStack_a2c,uStack_9f8);
          puVar22[0x16] = uStack_a00;
          puVar22[0x11] = 0;
          puVar22[0x10] = CONCAT44(fStack_a2c,uStack_a30);
          puVar22[0x13] = 0;
          puVar22[0x12] = 0;
          uVar24 = CONCAT44(uStack_a7c,local_a80);
          uVar25 = uStack_a78;
          goto LAB_00943bd0;
        }
                    /* try { // try from 00943be0 to 00943beb has its CatchHandler @ 00944070 */
        FUN_0094deec(plVar19 + 10,&local_ab0);
      }
      else {
        puVar22 = (ulong *)plVar19[0xb];
        if (puVar22 == (ulong *)plVar19[0xc]) {
                    /* try { // try from 00943bf0 to 00943bfb has its CatchHandler @ 0094418c */
          FUN_0094deec(plVar19 + 10,&local_7c0);
        }
        else {
          puVar22[1] = uStack_7b8;
          *puVar22 = local_7c0;
          puVar22[3] = uStack_7a8;
          puVar22[2] = local_7b0;
          *(undefined4 *)(puVar22 + 5) = local_798;
          puVar22[4] = local_7a0;
          puVar22[0xd] = uStack_758;
          puVar22[0xc] = local_760;
          puVar22[0xf] = uStack_748;
          puVar22[0xe] = uStack_750;
          puVar22[9] = uStack_778;
          puVar22[8] = local_780;
          puVar22[0xb] = uStack_768;
          puVar22[10] = uStack_770;
          puVar22[0x15] = uStack_718;
          puVar22[0x14] = local_720;
          puVar22[0x17] = uStack_708;
          puVar22[0x16] = uStack_710;
          puVar22[0x11] = uStack_738;
          puVar22[0x10] = local_740;
          puVar22[0x13] = uStack_728;
          puVar22[0x12] = uStack_730;
          uVar24 = local_790;
          uVar25 = uStack_788;
LAB_00943bd0:
          puVar22[7] = uVar25;
          puVar22[6] = uVar24;
          plVar19[0xb] = (long)(puVar22 + 0x18);
        }
      }
      if ((local_8d0[0] != '\0') && (local_800 != '\0')) {
        local_800 = '\0';
      }
      lVar31 = lVar31 + -0xd0;
      puVar28 = puVar28 + 0x1a;
    } while (lVar31 != 0);
  }
  if (local_8e8 != 0) {
    local_c0 = 0;
    if (param_4 != 0) {
      puVar23 = param_5 + param_4 * 0x1a;
      if (local_8e8 << 3 == 0) {
        param_5 = param_5 + 0xf;
        do {
          uVar17 = local_c0;
          lVar31 = local_c0 * 0xd0;
          lVar29 = local_c0 * 0x1a;
          uVar7 = *(undefined1 *)((long)param_5 + -0x74);
          local_c0 = local_c0 + 1;
          *(undefined4 *)(&local_8e0 + lVar29) = *(undefined4 *)(param_5 + -0xf);
          *(undefined1 *)((long)&local_8e0 + lVar31 + 4) = uVar7;
          *(undefined8 *)(local_8d0 + lVar31 + -8) = param_5[-0xe];
          *(undefined8 *)(local_8d0 + lVar31) = param_5[-0xd];
          auStack_8c8[uVar17 * 0x1a] = param_5[-0xc];
          uVar27 = param_5[-0xb];
          auStack_8c8[uVar17 * 0x1a + 2] = param_5[-10];
          auStack_8c8[uVar17 * 0x1a + 1] = uVar27;
          uVar4 = *(undefined4 *)(param_5 + -8);
          uVar27 = param_5[-9];
          acStack_8a0[lVar31] = '\0';
          *(undefined4 *)(&uStack_8a8 + uVar17 * 0x1a) = uVar4;
          (&uStack_8a8)[uVar17 * 0x1a + -1] = uVar27;
          if (*(char *)(param_5 + -7) != '\0') {
            uVar37 = param_5[-2];
            uVar27 = param_5[-3];
            uVar42 = param_5[-4];
            uVar41 = param_5[-5];
            auStack_890[uVar17 * 0x1a + 4] = param_5[-1];
            auStack_890[uVar17 * 0x1a + 1] = uVar42;
            auStack_890[uVar17 * 0x1a] = uVar41;
            auStack_890[uVar17 * 0x1a + 3] = uVar37;
            auStack_890[uVar17 * 0x1a + 2] = uVar27;
            auStack_848[uVar17 * 0x1a + -4] = *param_5;
            uVar27 = param_5[1];
            auStack_848[uVar17 * 0x1a + -2] = param_5[2];
            auStack_848[uVar17 * 0x1a + -3] = uVar27;
            uVar27 = param_5[3];
            *(undefined4 *)(auStack_848 + uVar17 * 0x1a) = *(undefined4 *)(param_5 + 4);
            auStack_848[uVar17 * 0x1a + -1] = uVar27;
            uVar27 = param_5[5];
            auStack_848[uVar17 * 0x1a + 2] = param_5[6];
            auStack_848[uVar17 * 0x1a + 1] = uVar27;
            uVar27 = param_5[7];
            *(undefined4 *)(auStack_828 + uVar17 * 0x1a) = *(undefined4 *)(param_5 + 8);
            auStack_828[uVar17 * 0x1a + -1] = uVar27;
            acStack_8a0[lVar31] = '\x01';
          }
          puVar21 = param_5 + 9;
          puVar2 = param_5 + 0xb;
          param_5 = param_5 + 0x1a;
          auStack_828[uVar17 * 0x1a + 1] = *puVar21;
        } while (puVar2 != puVar23);
      }
      else {
        do {
          uVar17 = local_c0;
          lVar31 = local_8e8 << 3;
          piVar26 = (int *)((ulong)auStack_938 | 4);
          do {
            if ((piVar26[-1] == *(int *)(param_5 + 3)) &&
               (*piVar26 == *(int *)((long)param_5 + 0x1c))) {
              if (lVar31 != 0) goto LAB_00943c60;
              break;
            }
            lVar31 = lVar31 + -8;
            piVar26 = piVar26 + 2;
          } while (lVar31 != 0);
          uVar4 = *(undefined4 *)param_5;
          lVar31 = local_c0 * 0xd0;
          lVar29 = local_c0 * 0x1a;
          local_c0 = local_c0 + 1;
          *(undefined1 *)((long)&local_8e0 + lVar31 + 4) = *(undefined1 *)((long)param_5 + 4);
          *(undefined4 *)(&local_8e0 + lVar29) = uVar4;
          *(undefined8 *)(local_8d0 + lVar31 + -8) = param_5[1];
          *(undefined8 *)(local_8d0 + lVar31) = param_5[2];
          auStack_8c8[uVar17 * 0x1a] = param_5[3];
          uVar27 = param_5[4];
          auStack_8c8[uVar17 * 0x1a + 2] = param_5[5];
          auStack_8c8[uVar17 * 0x1a + 1] = uVar27;
          uVar4 = *(undefined4 *)(param_5 + 7);
          uVar27 = param_5[6];
          acStack_8a0[lVar31] = '\0';
          *(undefined4 *)(&uStack_8a8 + uVar17 * 0x1a) = uVar4;
          (&uStack_8a8)[uVar17 * 0x1a + -1] = uVar27;
          if (*(char *)(param_5 + 8) != '\0') {
            uVar42 = param_5[0xb];
            uVar41 = param_5[10];
            uVar37 = param_5[0xd];
            uVar27 = param_5[0xc];
            auStack_890[uVar17 * 0x1a + 4] = param_5[0xe];
            auStack_890[uVar17 * 0x1a + 1] = uVar42;
            auStack_890[uVar17 * 0x1a] = uVar41;
            auStack_890[uVar17 * 0x1a + 3] = uVar37;
            auStack_890[uVar17 * 0x1a + 2] = uVar27;
            auStack_848[uVar17 * 0x1a + -4] = param_5[0xf];
            uVar27 = param_5[0x10];
            auStack_848[uVar17 * 0x1a + -2] = param_5[0x11];
            auStack_848[uVar17 * 0x1a + -3] = uVar27;
            uVar27 = param_5[0x12];
            *(undefined4 *)(auStack_848 + uVar17 * 0x1a) = *(undefined4 *)(param_5 + 0x13);
            auStack_848[uVar17 * 0x1a + -1] = uVar27;
            uVar27 = param_5[0x14];
            auStack_848[uVar17 * 0x1a + 2] = param_5[0x15];
            auStack_848[uVar17 * 0x1a + 1] = uVar27;
            uVar27 = param_5[0x16];
            *(undefined4 *)(auStack_828 + uVar17 * 0x1a) = *(undefined4 *)(param_5 + 0x17);
            auStack_828[uVar17 * 0x1a + -1] = uVar27;
            acStack_8a0[lVar31] = '\x01';
          }
          auStack_828[uVar17 * 0x1a + 1] = param_5[0x18];
LAB_00943c60:
          param_5 = param_5 + 0x1a;
        } while (param_5 != puVar23);
      }
      if (local_c0 == 0xffffffffffffffff) goto LAB_00944034;
    }
    if (local_8e8 == -1) {
LAB_00944034:
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
                    /* try { // try from 00943e68 to 00943e7b has its CatchHandler @ 00944068 */
    FUN_009441c0(param_2,local_c0,&local_8e0,local_8e8,auStack_938,plVar30);
    lVar31 = local_8e8 << 3;
    if (lVar31 != 0) {
      puVar28 = auStack_938;
      do {
                    /* try { // try from 00943e90 to 00943e97 has its CatchHandler @ 009440a8 */
        FUN_00b8c868(*(undefined8 *)(param_2 + 0x70),puVar28);
        lVar31 = lVar31 + -8;
        puVar28 = puVar28 + 1;
      } while (lVar31 != 0);
    }
    if ((PTR_PTR_0199af08[0x10] & 0xe) != 0) {
                    /* try { // try from 00943ebc to 00943ed7 has its CatchHandler @ 00944064 */
      FUN_0069c7cc(PTR_PTR_0199af08,2,"Cleaned up {} empty submapIds during publication",0x30,
                   local_8e8);
    }
    uVar17 = local_c0;
    if (local_c0 != 0) {
      uVar24 = local_c0 - 1;
      if (uVar24 != 0) {
        auVar8._8_8_ = 0;
        auVar8._0_8_ = uVar24;
        uVar24 = 0;
        if (((char *)(local_c0 * 0xd0 + -0xd0) <= local_970 + local_c0 * 0xd0) &&
           (SUB168(auVar8 * ZEXT816(0xd0),8) == 0)) {
          uVar25 = 0;
          uVar24 = local_c0 & 0xfffffffffffffffe;
          pcVar20 = local_970 + local_c0 * 0xd0;
          do {
            cVar5 = acStack_8a0[(uVar17 + (uVar25 ^ 0xfffffffffffffffe)) * 0xd0];
            if (*pcVar20 != '\0') {
              *pcVar20 = '\0';
            }
            if (cVar5 != '\0') {
              acStack_8a0[(uVar17 + (uVar25 ^ 0xfffffffffffffffe)) * 0xd0] = '\0';
            }
            uVar25 = uVar25 + 2;
            pcVar20 = pcVar20 + -0x1a0;
          } while (uVar24 != uVar25);
          if (uVar17 == uVar24) goto LAB_00943fac;
        }
      }
      lVar31 = uVar17 - uVar24;
      pcVar20 = local_970 + lVar31 * 0xd0;
      do {
        if (*pcVar20 != '\0') {
          *pcVar20 = '\0';
        }
        lVar31 = lVar31 + -1;
        pcVar20 = pcVar20 + -0xd0;
      } while (lVar31 != 0);
    }
  }
LAB_00943fac:
  if (plVar19[4] == plVar19[5]) {
    *param_1 = 0;
    param_1[1] = 0;
    lVar31 = FUN_0192a880(0xffffffffffffffff,plVar19 + 1);
    if (lVar31 == 0) {
      (**(code **)(*plVar19 + 0x10))(plVar19);
      FUN_01910a4c(plVar19);
    }
  }
  else {
    *param_1 = plVar30;
    param_1[1] = plVar19;
  }
  if (*(long *)(lVar9 + 0x28) == local_a8) {
    return;
  }
LAB_00944060:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009441c0  FUN_009441c0  size=496

void FUN_009441c0(undefined8 param_1,long param_2,long param_3,long param_4,int *param_5,
                 long param_6)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  int *piVar7;
  
  piVar7 = *(int **)(param_6 + 0x30);
  piVar2 = *(int **)(param_6 + 0x38);
  if (piVar7 != piVar2) {
    piVar1 = param_5 + param_4 * 2;
    if (param_2 == 0) {
      do {
        if ((*piVar7 != 0x7ffffffe) || (piVar7[1] != 0x7fffffff)) {
          piVar5 = param_5;
          lVar4 = param_4 << 3;
          if (param_4 == 0) {
            if (param_5 != piVar1) {
LAB_00944378:
              FUN_00940f20(param_1,param_3,0,param_3);
            }
          }
          else {
            do {
              if ((*piVar5 == *piVar7) && (piVar5[1] == piVar7[1])) {
                if (piVar5 != piVar1) goto LAB_00944378;
                break;
              }
              lVar4 = lVar4 + -8;
              piVar5 = piVar5 + 2;
            } while (lVar4 != 0);
          }
        }
        piVar7 = piVar7 + 0x30;
      } while (piVar7 != piVar2);
    }
    else {
      do {
        lVar4 = param_3;
        lVar6 = param_2 * 0xd0;
        do {
          if ((*(int *)(lVar4 + 0x18) == piVar7[2]) && (*(int *)(lVar4 + 0x1c) == piVar7[3])) {
            iVar3 = *piVar7;
            goto joined_r0x00944268;
          }
          lVar6 = lVar6 + -0xd0;
          lVar4 = lVar4 + 0xd0;
        } while (lVar6 != 0);
        iVar3 = *piVar7;
        lVar4 = param_3 + param_2 * 0xd0;
joined_r0x00944268:
        if ((iVar3 != 0x7ffffffe) || (piVar7[1] != 0x7fffffff)) {
          piVar5 = param_5;
          lVar6 = param_4 << 3;
          if (param_4 == 0) {
            if (param_5 != piVar1) {
LAB_009442e0:
              FUN_00940f20(param_1,lVar4,param_2,param_3);
            }
          }
          else {
            do {
              if ((*piVar5 == iVar3) && (piVar5[1] == piVar7[1])) {
                if (piVar5 != piVar1) goto LAB_009442e0;
                break;
              }
              lVar6 = lVar6 + -8;
              piVar5 = piVar5 + 2;
            } while (lVar6 != 0);
          }
        }
        piVar7 = piVar7 + 0x30;
      } while (piVar7 != piVar2);
    }
  }
  return;
}


// ==== 009443b0  FUN_009443b0  size=16

void FUN_009443b0(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 200);
  *param_1 = *(undefined8 *)(param_2 + 0xc0);
  param_1[1] = uVar1;
  *(undefined8 *)(param_2 + 0xc0) = 0;
  *(undefined8 *)(param_2 + 200) = 0;
  return;
}


// ==== 009443c0  FUN_009443c0  size=1600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_009443c0(long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,char *param_9)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  bool bVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  void *pvVar9;
  long lVar10;
  void *pvVar11;
  ulong uVar12;
  char *pcVar13;
  ulong uVar14;
  long *plVar15;
  long *plVar16;
  long *local_a8;
  undefined8 local_a0;
  void *local_98;
  void *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar6 = FUN_0093ea88(param_1,param_2,param_9);
  local_98 = (void *)0x0;
  local_90 = (void *)0x0;
  uStack_88 = 0;
  if ((uVar6 & 1) == 0) {
    FUN_009401d8(param_1,param_9,param_3,param_4,param_5,param_6,0);
    bVar5 = false;
  }
  else {
                    /* try { // try from 00944420 to 0094443b has its CatchHandler @ 00944a7c */
    FUN_0093f200(&local_80,param_1,param_2,param_7,param_8,param_9);
    pvVar11 = (void *)CONCAT44(uStack_74,local_78);
    pvVar9 = (void *)CONCAT44(local_80._4_4_,(uint)local_80);
    uStack_88 = uStack_70;
    local_98 = pvVar9;
    local_90 = pvVar11;
    if (pvVar9 == pvVar11) {
      if ((PTR_PTR_0199af08[0x10] & 0xe) != 0) {
                    /* try { // try from 00944470 to 00944483 has its CatchHandler @ 00944a38 */
        thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199af08,*(undefined8 *)(PTR_PTR_0199af08 + 8),
                           "Zero candidates meets requirement, does not send new neighboring submaps"
                           ,0x48);
      }
      if (*param_9 != '\0') goto LAB_0094448c;
    }
    else {
LAB_0094448c:
      if (((long)pvVar11 - (long)pvVar9 == -0xd0) ||
         ((pvVar9 == (void *)0x0 && (pvVar11 != (void *)0x0)))) goto LAB_009449d0;
                    /* try { // try from 009444b8 to 00944527 has its CatchHandler @ 00944a80 */
      FUN_009401d8(param_1,param_9,param_3,param_4,param_5,param_6,1);
      lVar7 = FUN_0094083c(param_1,&local_98);
      puVar4 = PTR_PTR_0199af08;
      if ((local_90 != local_98) || (*param_9 != '\0')) {
        if (((PTR_PTR_0199af08[0x10] & 0xe) != 0) && (*(long *)(param_1 + 0xc0) != 0)) {
                    /* try { // try from 009445d0 to 009445e3 has its CatchHandler @ 00944a34 */
          lVar7 = thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199af08,
                                     *(undefined8 *)(PTR_PTR_0199af08 + 8),
                                     "Previous published vega submap is not consumed by VegaMapper. Clear the buffered message!"
                                     ,0x59);
        }
        plVar16 = *(long **)(param_1 + 200);
        *(undefined8 *)(param_1 + 0xc0) = 0;
        *(undefined8 *)(param_1 + 200) = 0;
        if ((plVar16 == (long *)0x0) ||
           (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar16 + 1), lVar7 != 0)) {
          lVar8 = (long)local_90 - (long)local_98;
          pvVar9 = local_98;
        }
        else {
          (**(code **)(*plVar16 + 0x10))(plVar16);
          lVar7 = FUN_01910a4c(plVar16);
          lVar8 = (long)local_90 - (long)local_98;
          pvVar9 = local_98;
        }
        local_98 = pvVar9;
        if (lVar8 != 0) {
          lVar7 = (lVar8 >> 4) * 0x4ec4ec4ec4ec4ec5;
          if ((PTR_DAT_019976f0[0x10] & 1) == 0) {
            local_80._0_4_ = (uint)local_80 & 0xffffff00;
            if ((lVar8 == -0xd0) || (pvVar9 == (void *)0x0)) {
LAB_009449d0:
                    /* WARNING: Subroutine does not return */
              FUN_0068cbd4();
            }
                    /* try { // try from 00944644 to 00944657 has its CatchHandler @ 00944a30 */
            FUN_00940b64(param_1,&local_80,lVar7,pvVar9);
                    /* try { // try from 0094465c to 00944673 has its CatchHandler @ 00944a28 */
            lVar7 = FUN_0094345c(&local_80,param_1,param_2,lVar7,pvVar9,*param_9);
          }
          else {
            if ((lVar8 == -0xd0) || (pvVar9 == (void *)0x0)) goto LAB_009449d0;
                    /* try { // try from 009446e0 to 009446ff has its CatchHandler @ 00944a2c */
            local_a0 = FUN_00944b40(param_1,param_3,param_4,param_5,param_6,lVar7,pvVar9);
            *(undefined8 *)(param_1 + 0xd4) = local_a0;
            local_80._4_4_ = (undefined4)local_a0;
            local_78 = (undefined4)((ulong)local_a0 >> 0x20);
            local_80._0_4_ = CONCAT31(local_80._1_3_,1);
                    /* try { // try from 00944714 to 00944727 has its CatchHandler @ 00944a24 */
            FUN_00940b64(param_1,&local_80,lVar7,pvVar9);
                    /* try { // try from 0094472c to 00944747 has its CatchHandler @ 00944a20 */
            lVar7 = FUN_00944e58(&local_80,param_1,param_2,lVar7,pvVar9,&local_a0,*param_9);
          }
          uVar2 = CONCAT44(local_80._4_4_,(uint)local_80);
          uVar3 = CONCAT44(uStack_74,local_78);
          local_80._0_4_ = 0;
          local_80._4_4_ = 0;
          local_78 = 0;
          uStack_74 = 0;
          plVar16 = *(long **)(param_1 + 200);
          *(undefined8 *)(param_1 + 0xc0) = uVar2;
          *(undefined8 *)(param_1 + 200) = uVar3;
          if ((plVar16 != (long *)0x0) &&
             (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar16 + 1), lVar7 == 0)) {
            (**(code **)(*plVar16 + 0x10))(plVar16);
            lVar7 = FUN_01910a4c(plVar16);
          }
          plVar16 = (long *)CONCAT44(uStack_74,local_78);
          if ((plVar16 != (long *)0x0) &&
             (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar16 + 1), lVar7 == 0)) {
            (**(code **)(*plVar16 + 0x10))(plVar16);
            lVar7 = FUN_01910a4c(plVar16);
          }
          if (((puVar4[0x10] & 0xe) != 0) && (*(long *)(param_1 + 0xc0) == 0)) {
                    /* try { // try from 009447e8 to 00944803 has its CatchHandler @ 00944a18 */
            lVar7 = FUN_0069c7cc(PTR_PTR_0199af08,2,
                                 "Tried to assemble {} submaps, but published none.",0x31,
                                 ((long)local_90 - (long)local_98 >> 4) * 0x4ec4ec4ec4ec4ec5);
          }
        }
        if (*param_9 != '\0') {
          lVar8 = *(long *)(param_1 + 0xc0);
          if (lVar8 == 0) {
                    /* try { // try from 0094483c to 00944843 has its CatchHandler @ 00944a1c */
            plVar16 = (long *)FUN_0068b3fc(0x200);
            plVar16[2] = 0;
            puVar4 = PTR_DAT_0199af28;
            plVar16[0x33] = 0;
            plVar16[0x32] = 0;
            plVar16[0x35] = 0;
            plVar16[0x34] = 0;
            *plVar16 = (long)(puVar4 + 0x10);
            plVar16[1] = 0;
            plVar16[5] = 0;
            plVar16[4] = 0;
            *(undefined4 *)(plVar16 + 0x34) = 0xffffffff;
            plVar16[0x35] = 0x101000000000000;
            puVar4 = PTR_FUN_01999138;
            plVar16[0x37] = 0;
            plVar16[0x36] = 0;
            plVar16[0x36] = 0;
            plVar16[0x37] = (long)puVar4;
            puVar4 = PTR_free_01999140;
            plVar16[0x39] = 0;
            plVar16[0x38] = 0;
            plVar16[7] = 0;
            plVar16[6] = 0;
            plVar16[9] = 0;
            plVar16[8] = 0;
            plVar16[0xb] = 0;
            plVar16[10] = 0;
            plVar16[0xd] = 0;
            plVar16[0xc] = 0;
            plVar16[0x38] = (long)puVar4;
            plVar16[0xf] = 0;
            plVar16[0xe] = 0;
            plVar16[0x11] = 0;
            plVar16[0x10] = 0;
            plVar16[0x13] = 0;
            plVar16[0x12] = 0;
            plVar16[0x15] = 0;
            plVar16[0x14] = 0;
            plVar16[0x17] = 0;
            plVar16[0x16] = 0;
            plVar16[0x19] = 0;
            plVar16[0x18] = 0;
            plVar16[0x1b] = 0;
            plVar16[0x1a] = 0;
            plVar16[0x1d] = 0;
            plVar16[0x1c] = 0;
            plVar16[0x1f] = 0;
            plVar16[0x1e] = 0;
            plVar16[0x21] = 0;
            plVar16[0x20] = 0;
            plVar16[0x23] = 0;
            plVar16[0x22] = 0;
            plVar16[0x25] = 0;
            plVar16[0x24] = 0;
            plVar16[0x27] = 0;
            plVar16[0x26] = 0;
            plVar16[0x29] = 0;
            plVar16[0x28] = 0;
            plVar16[0x2b] = 0;
            plVar16[0x2a] = 0;
            plVar16[0x2d] = 0;
            plVar16[0x2c] = 0;
            plVar16[0x2f] = 0;
            plVar16[0x2e] = 0;
            plVar16[0x31] = 0;
            plVar16[0x30] = 0;
            plVar16[0x3b] = 0;
            plVar16[0x3a] = 0;
            plVar16[0x3d] = 0;
            plVar16[0x3c] = 0;
            plVar16[0x3f] = 0;
            plVar16[0x3e] = 0;
            plVar16[0x3a] = 0;
            plVar16[0x39] = 0;
            plVar16[0x3c] = 0;
            plVar16[0x3b] = 0;
            plVar16[0x3e] = 0;
            plVar16[0x3d] = 0;
            *(undefined1 *)(plVar16 + 0x3f) = 0;
            plVar15 = *(long **)(param_1 + 200);
            *(long **)(param_1 + 0xc0) = plVar16 + 4;
            *(long **)(param_1 + 200) = plVar16;
            if ((plVar15 != (long *)0x0) &&
               (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar15 + 1), lVar7 == 0)) {
              (**(code **)(*plVar15 + 0x10))(plVar15);
              FUN_01910a4c(plVar15);
            }
                    /* try { // try from 00944920 to 00944927 has its CatchHandler @ 00944a80 */
            lVar7 = FUN_0094209c(*(undefined8 *)(param_1 + 0xc0),*(char *)(param_1 + 0x19) == '\0',1
                                );
            if (*param_9 == '\0') {
                    /* try { // try from 009449d4 to 009449e3 has its CatchHandler @ 00944a78 */
              FUN_0191138c(&local_80,
                           "Attempted to access the value of an uninitialized optional object.");
              local_80 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009449f4 to 009449fb has its CatchHandler @ 00944a00 */
              FUN_006be334(&local_80);
              goto LAB_009449fc;
            }
            lVar8 = *(long *)(param_1 + 0xc0);
          }
                    /* try { // try from 00944938 to 0094493b has its CatchHandler @ 00944a78 */
          FUN_00942d6c(lVar7,param_9 + 0x10,lVar8);
        }
        bVar5 = *(long *)(param_1 + 0xc0) != 0;
        plVar16 = *(long **)PTR_DAT_01997910;
        if (plVar16 != (long *)0x0) {
                    /* try { // try from 00944958 to 0094495f has its CatchHandler @ 00944a74 */
          local_a8 = (long *)FUN_0068b3fc(0x38);
          lVar10 = *(long *)(param_2 + 8);
          *(undefined4 *)(local_a8 + 1) = 1;
          local_a8[2] = (long)"PublishSubmap";
          puVar4 = PTR_DAT_0199af50;
          lVar8 = _UNK_00411d58;
          lVar7 = _DAT_00411d50;
          *(bool *)(local_a8 + 6) = bVar5;
          local_a8[5] = lVar10;
          local_a8[4] = lVar8;
          local_a8[3] = lVar7;
          *local_a8 = (long)(puVar4 + 0x10);
                    /* try { // try from 009449a8 to 009449b3 has its CatchHandler @ 00944a3c */
          (**(code **)(*plVar16 + 0x120))(plVar16,&local_a8);
          plVar16 = local_a8;
          local_a8 = (long *)0x0;
          if (plVar16 != (long *)0x0) {
            (**(code **)(*plVar16 + 8))();
          }
        }
        goto LAB_0094452c;
      }
    }
    bVar5 = false;
  }
LAB_0094452c:
  if (local_98 != (void *)0x0) {
    if ((long)local_90 - (long)local_98 != 0) {
      uVar6 = ((long)local_90 - (long)local_98) - 0xd0;
      pvVar9 = local_90;
      if (0xcf < uVar6) {
        uVar6 = uVar6 / 0xd0 + 1;
        uVar12 = uVar6 & 0x3fffffffffffffe;
        pcVar13 = (char *)((long)local_90 + -0x160);
        uVar14 = uVar12;
        do {
          if (pcVar13[0xd0] != '\0') {
            pcVar13[0xd0] = '\0';
          }
          if (*pcVar13 != '\0') {
            *pcVar13 = '\0';
          }
          uVar14 = uVar14 - 2;
          pcVar13 = pcVar13 + -0x1a0;
        } while (uVar14 != 0);
        pvVar9 = (void *)((long)local_90 + uVar12 * -0xd0);
        if (uVar6 == uVar12) goto LAB_00944680;
      }
      do {
        pvVar11 = (void *)((long)pvVar9 + -0xd0);
        if (*(char *)((long)pvVar9 + -0x90) != '\0') {
          *(undefined1 *)((long)pvVar9 + -0x90) = 0;
        }
        pvVar9 = pvVar11;
      } while (local_98 != pvVar11);
    }
LAB_00944680:
    free(local_98);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return bVar5;
  }
LAB_009449fc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00944b40  FUN_00944b40  size=792

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00944b40(long param_1,long param_2,int *param_3,undefined8 param_4,long param_5,
                 long param_6,long param_7)

{
  long lVar1;
  undefined *puVar2;
  float fVar3;
  ulong uVar4;
  float fVar5;
  int *piVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  char local_250;
  undefined1 local_150;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  local_268 = 0xffffffffffffffff;
  piVar6 = param_3;
  if (param_2 == 0) {
    iVar8 = *(int *)(param_1 + 0xd4);
joined_r0x00944bdc:
    if (-1 < iVar8) goto LAB_00944be0;
joined_r0x00944e4c:
    if (param_6 != 0) goto LAB_00944c90;
LAB_00944c34:
    iVar10 = -1;
    iVar8 = -1;
  }
  else {
    iVar8 = *(int *)(param_1 + 0xd4);
    lVar7 = param_2 << 3;
    do {
      if ((*piVar6 == iVar8) && (piVar6[1] == *(int *)(param_1 + 0xd8))) goto joined_r0x00944bdc;
      lVar7 = lVar7 + -8;
      piVar6 = piVar6 + 2;
    } while (lVar7 != 0);
    piVar6 = param_3 + param_2 * 2;
    if (iVar8 < 0) goto joined_r0x00944e4c;
LAB_00944be0:
    if (*(int *)(param_1 + 0xd8) < 0) goto joined_r0x00944e4c;
    if (piVar6 == param_3 + param_2 * 2) {
      if (*(char *)(param_1 + 0xdc) == '\0') {
        local_268 = *(ulong *)(param_1 + 0xd4);
      }
      goto joined_r0x00944e4c;
    }
    if (*(char *)(param_5 + ((long)piVar6 - (long)param_3 >> 3)) != '\x03') goto joined_r0x00944e4c;
    local_268 = *(ulong *)(param_1 + 0xd4);
    *(undefined1 *)(param_1 + 0xdc) = 1;
    uVar4 = FUN_00b8c5a8(*(undefined8 *)(param_1 + 0x70),&local_268);
    if ((uVar4 & 1) == 0) goto joined_r0x00944e4c;
    FUN_00945910(param_1,&local_268);
    if (param_6 == 0) goto LAB_00944c34;
LAB_00944c90:
    iVar12 = *(int *)(param_1 + 0x38);
    iVar11 = 0;
    piVar6 = (int *)(param_7 + 0xc4);
    lVar7 = param_6 * 0xd0;
    fVar5 = 3.4028235e+38;
    iVar10 = -1;
    iVar9 = -1;
    do {
      uVar4 = FUN_00b8c5a8(*(undefined8 *)(param_1 + 0x70),piVar6 + -0x2b);
      iVar8 = iVar9;
      if ((uVar4 & 1) != 0) {
        iVar8 = iVar11;
        fVar3 = (float)piVar6[-1];
        if (fVar5 <= (float)piVar6[-1]) {
          iVar8 = iVar9;
          fVar3 = fVar5;
        }
        fVar5 = fVar3;
        if (iVar12 <= *piVar6) {
          iVar12 = *piVar6;
          iVar10 = iVar11;
        }
      }
      iVar11 = iVar11 + 1;
      lVar7 = lVar7 + -0xd0;
      piVar6 = piVar6 + 0x34;
      iVar9 = iVar8;
    } while (lVar7 != 0);
  }
  if (((-1 < (int)local_268) && (-1 < (long)local_268)) &&
     (uVar4 = FUN_00b8c5a8(*(undefined8 *)(param_1 + 0x70),&local_268), (uVar4 & 1) != 0)) {
    if (iVar10 == -1) {
      iVar11 = *(int *)(param_7 + (long)iVar8 * 0xd0 + 0x18);
      iVar12 = iVar8;
    }
    else {
      iVar11 = *(int *)(param_7 + (long)iVar10 * 0xd0 + 0x18);
      iVar12 = iVar10;
    }
    if ((iVar11 == (int)local_268) &&
       (*(int *)(param_7 + (long)iVar12 * 0xd0 + 0x1c) == local_268._4_4_)) {
      *(undefined1 *)(param_1 + 0xd0) = 0;
      goto LAB_00944e0c;
    }
  }
  puVar2 = PTR_PTR_0199af08;
  if (param_6 != 0) {
    if (iVar10 != -1) {
      iVar8 = iVar10;
    }
    uVar4 = *(ulong *)(param_7 + (long)iVar8 * 0xd0 + 0x18);
    local_268 = uVar4;
    if (2 < (*(uint *)(PTR_PTR_0199af08 + 0x10) & 0xf)) {
      FUN_00751564(PTR_PTR_0199af08,3,"New master submap {}",0x14);
      uVar4 = local_268 & 0xffffffff;
    }
    *(undefined1 *)(param_1 + 0xdc) = 0;
    if ((-1 < (int)uVar4) && (-1 < (long)local_268)) {
      local_250 = '\0';
      local_150 = 0;
      uStack_258 = _UNK_00411948;
      local_260 = _DAT_00411940;
      uVar4 = FUN_00b8cbec(*(undefined8 *)(param_1 + 0x70),&local_268,&local_260);
      if (((uVar4 & 1) != 0) && (local_250 != '\0')) {
        *(undefined1 *)(param_1 + 0xd0) = 0;
        if (2 < (*(uint *)(puVar2 + 0x10) & 0xf)) {
          FUN_00751564(PTR_PTR_0199af08,3,"New master submap from reloc {}",0x1f,local_268);
        }
        goto LAB_00944e0c;
      }
    }
    *(undefined1 *)(param_1 + 0xd0) = 1;
  }
LAB_00944e0c:
  if (*(long *)(lVar1 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_268);
  }
  return;
}


// ==== 00944e58  FUN_00944e58  size=2648

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00944e58(undefined8 *param_1,long param_2,long param_3,long param_4,long param_5,
                 long *param_6,ulong param_7)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  ulong uVar13;
  int iVar14;
  long *plVar15;
  long *plVar16;
  char *pcVar17;
  long lVar18;
  undefined4 uVar19;
  int iVar20;
  undefined8 *puVar21;
  ulong uVar22;
  long lVar23;
  int iVar24;
  long *plVar25;
  long lVar26;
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
  undefined8 uVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  float fVar49;
  double dVar50;
  undefined1 auVar51 [16];
  ulong local_340;
  long lStack_338;
  undefined8 local_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  float local_308;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined *local_290;
  undefined *puStack_288;
  ulong local_280;
  long lStack_278;
  undefined8 local_270;
  undefined4 local_268;
  float local_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 local_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  float fStack_244;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  float fStack_228;
  undefined4 uStack_224;
  undefined4 local_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  float fStack_20c;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  float local_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  float fStack_1d4;
  char local_180;
  int local_170;
  int local_16c;
  int local_168;
  int local_164;
  ulong local_160;
  long lStack_158;
  undefined8 local_150;
  undefined4 local_148;
  long local_a8;
  
  lVar6 = tpidr_el0;
  local_a8 = *(long *)(lVar6 + 0x28);
  plVar15 = (long *)FUN_0068b3fc(0x200);
  plVar15[2] = 0;
  puVar1 = PTR_DAT_0199af28 + 0x10;
  plVar25 = plVar15 + 1;
  *plVar25 = 0;
  *plVar15 = (long)puVar1;
  plVar15[0x33] = 0;
  plVar15[0x32] = 0;
  plVar15[0x35] = 0;
  plVar15[0x34] = 0;
  plVar16 = plVar15 + 4;
  plVar15[5] = 0;
  *plVar16 = 0;
  *(undefined4 *)(plVar15 + 0x34) = 0xffffffff;
  plVar15[0x35] = 0x101000000000000;
  puVar1 = PTR_FUN_01999138;
  plVar15[0x37] = 0;
  plVar15[0x36] = 0;
  plVar15[0x36] = 0;
  plVar15[0x37] = (long)puVar1;
  puVar1 = PTR_free_01999140;
  plVar15[0x39] = 0;
  plVar15[0x38] = 0;
  plVar15[7] = 0;
  plVar15[6] = 0;
  plVar15[9] = 0;
  plVar15[8] = 0;
  plVar15[0xb] = 0;
  plVar15[10] = 0;
  plVar15[0xd] = 0;
  plVar15[0xc] = 0;
  plVar15[0x38] = (long)puVar1;
  plVar15[0xf] = 0;
  plVar15[0xe] = 0;
  plVar15[0x11] = 0;
  plVar15[0x10] = 0;
  plVar15[0x13] = 0;
  plVar15[0x12] = 0;
  plVar15[0x15] = 0;
  plVar15[0x14] = 0;
  plVar15[0x17] = 0;
  plVar15[0x16] = 0;
  plVar15[0x19] = 0;
  plVar15[0x18] = 0;
  plVar15[0x1b] = 0;
  plVar15[0x1a] = 0;
  plVar15[0x1d] = 0;
  plVar15[0x1c] = 0;
  plVar15[0x1f] = 0;
  plVar15[0x1e] = 0;
  plVar15[0x21] = 0;
  plVar15[0x20] = 0;
  plVar15[0x23] = 0;
  plVar15[0x22] = 0;
  plVar15[0x25] = 0;
  plVar15[0x24] = 0;
  plVar15[0x27] = 0;
  plVar15[0x26] = 0;
  plVar15[0x29] = 0;
  plVar15[0x28] = 0;
  plVar15[0x2b] = 0;
  plVar15[0x2a] = 0;
  plVar15[0x2d] = 0;
  plVar15[0x2c] = 0;
  plVar15[0x2f] = 0;
  plVar15[0x2e] = 0;
  plVar15[0x31] = 0;
  plVar15[0x30] = 0;
  plVar15[0x3b] = 0;
  plVar15[0x3a] = 0;
  plVar15[0x3d] = 0;
  plVar15[0x3c] = 0;
  plVar15[0x3f] = 0;
  plVar15[0x3e] = 0;
  plVar15[0x3a] = 0;
  plVar15[0x39] = 0;
  plVar15[0x3c] = 0;
  plVar15[0x3b] = 0;
  plVar15[0x3e] = 0;
  plVar15[0x3d] = 0;
  *(undefined1 *)(plVar15 + 0x3f) = 0;
  uVar19 = 1;
  if ((param_7 & 1) != 0) {
    uVar19 = 2;
  }
                    /* try { // try from 00944f6c to 00944faf has its CatchHandler @ 009458cc */
  FUN_0094209c(plVar16,*(char *)(param_2 + 0x19) == '\0',uVar19);
  lVar18 = _UNK_00415c78;
  uVar22 = _DAT_00415c70;
  puVar2 = (undefined8 *)plVar15[8];
  if (puVar2 < (undefined8 *)plVar15[9]) {
    puVar21 = puVar2 + 6;
    puVar2[4] = 0;
    *(undefined4 *)(puVar2 + 5) = 0;
    *puVar2 = 0xffffffffffffffff;
    puVar2[3] = lVar18;
    puVar2[2] = uVar22;
    plVar15[8] = (long)puVar21;
  }
  else {
    FUN_0094b23c(plVar15 + 7);
    puVar21 = (undefined8 *)plVar15[8];
  }
  puVar21[-6] = *param_6;
  lVar18 = _UNK_00415c78;
  uVar22 = _DAT_00415c70;
  if (*(char *)(param_2 + 0xd0) == '\0') {
    uStack_318 = 0;
    local_310 = 0;
    local_320 = 0;
    uStack_2a8 = 0;
    local_2a0 = 0;
    local_2b8 = 0;
    local_2b0 = 0;
    local_2c8 = 0;
    uStack_2c0 = 0;
    uStack_2d8 = 0;
    local_2d0 = 0;
    local_2e8 = 0;
    local_2e0 = 0;
    local_2f8 = 0;
    uStack_2f0 = 0;
    local_290 = (undefined *)*param_6;
    local_260 = (float)(*(double *)(PTR_DAT_0199af40 + 0x10) * *(double *)(PTR_DAT_0199af40 + 0x10))
    ;
    lStack_278 = _UNK_00415c78;
    local_280 = _DAT_00415c70;
    local_270 = 0;
    local_268 = 0;
    uStack_254 = 0;
    local_250 = 0;
    uStack_25c = 0;
    uStack_258 = 0;
    uStack_24c = 0;
    uStack_248 = 0;
    plVar3 = (long *)plVar15[0xb];
    uStack_238 = 0;
    local_240 = 0;
    local_230 = 0;
    uStack_214 = 0;
    uStack_210 = 0;
    uStack_21c = 0;
    uStack_218 = 0;
    uStack_224 = 0;
    local_220 = 0;
    fStack_20c = (float)(*(double *)(PTR_DAT_0199af48 + 0x10) * *(double *)(PTR_DAT_0199af48 + 0x10)
                        );
    uStack_1f8 = 0;
    local_200 = 0;
    uStack_208 = 0;
    uStack_1dc = 0;
    uStack_1d8 = 0;
    uStack_1e4 = 0;
    local_1e0 = 0;
    uStack_1ec = 0;
    uStack_1e8 = 0;
    puStack_288 = local_290;
    fStack_244 = local_260;
    fStack_228 = local_260;
    local_1f0 = fStack_20c;
    fStack_1d4 = fStack_20c;
    if (plVar3 == (long *)plVar15[0xc]) {
                    /* try { // try from 009452ac to 009452b3 has its CatchHandler @ 009458b0 */
      FUN_0094deec(plVar15 + 10,&local_290);
    }
    else {
      plVar3[1] = (long)local_290;
      *plVar3 = (long)local_290;
      plVar3[3] = lVar18;
      plVar3[2] = uVar22;
      *(undefined4 *)(plVar3 + 5) = 0;
      plVar3[4] = 0;
      plVar3[0xd] = (ulong)(uint)local_260;
      plVar3[0xc] = 0;
      plVar3[0xf] = 0;
      plVar3[0xe] = 0;
      plVar3[9] = (ulong)(uint)local_260 << 0x20;
      plVar3[8] = 0;
      plVar3[0xb] = 0;
      plVar3[10] = 0;
      plVar3[0x15] = 0;
      plVar3[0x14] = (ulong)(uint)fStack_20c;
      plVar3[0x17] = (ulong)(uint)fStack_20c << 0x20;
      plVar3[0x16] = 0;
      plVar3[0x11] = 0;
      plVar3[0x10] = (ulong)(uint)fStack_20c << 0x20;
      plVar3[0x13] = 0;
      plVar3[0x12] = 0;
      plVar3[7] = 0;
      plVar3[6] = (ulong)(uint)local_260;
      plVar15[0xb] = (long)(plVar3 + 0x18);
    }
  }
  else {
    lVar18 = param_5;
    if (param_4 != 0) {
      lVar23 = param_4 * 0xd0;
      lVar26 = param_5;
      do {
        if ((*(int *)(lVar26 + 0x18) == (int)*param_6) &&
           (lVar18 = lVar26, *(int *)(lVar26 + 0x1c) == *(int *)((long)param_6 + 4))) break;
        lVar23 = lVar23 + -0xd0;
        lVar26 = lVar26 + 0xd0;
        lVar18 = param_5 + param_4 * 0xd0;
      } while (lVar23 != 0);
    }
    local_260 = (float)(*(double *)(PTR_DAT_0199af18 + 0x10) * *(double *)(PTR_DAT_0199af18 + 0x10))
    ;
    uStack_248 = 0;
    local_290 = (undefined *)0x7fffffff7ffffffe;
    puStack_288 = *(undefined **)(lVar18 + 0x18);
    lStack_278 = *(long *)(lVar18 + 0x28);
    local_280 = *(ulong *)(lVar18 + 0x20);
    local_270 = *(undefined8 *)(lVar18 + 0x30);
    puVar2 = (undefined8 *)plVar15[0xb];
    local_268 = *(undefined4 *)(lVar18 + 0x38);
    fStack_20c = (float)((*(double *)(PTR_DAT_0199af20 + 0x10) *
                          *(double *)(PTR_DAT_0199af20 + 0x10) * DAT_00417e90 * DAT_00417e90) /
                        32400.0);
    uStack_210 = 0;
    uStack_1d8 = 0;
    uStack_258 = 0;
    uStack_254 = 0;
    uStack_25c = 0;
    local_250 = 0;
    uStack_24c = 0;
    uStack_238 = 0;
    local_240 = 0;
    uStack_224 = 0;
    local_230 = 0;
    uStack_218 = 0;
    uStack_214 = 0;
    local_220 = 0;
    uStack_21c = 0;
    uStack_208 = 0;
    uStack_1f8 = 0;
    local_200 = 0;
    uStack_1e8 = 0;
    uStack_1e4 = 0;
    uStack_1ec = 0;
    local_1e0 = 0;
    uStack_1dc = 0;
    fStack_244 = local_260;
    fStack_228 = local_260;
    local_1f0 = fStack_20c;
    fStack_1d4 = fStack_20c;
    if (puVar2 == (undefined8 *)plVar15[0xc]) {
                    /* try { // try from 0094529c to 009452a3 has its CatchHandler @ 009458b4 */
      FUN_0094deec(plVar15 + 10,&local_290);
    }
    else {
      puVar2[1] = puStack_288;
      *puVar2 = 0x7fffffff7ffffffe;
      puVar2[3] = lStack_278;
      puVar2[2] = local_280;
      *(undefined4 *)(puVar2 + 5) = local_268;
      puVar2[4] = local_270;
      puVar2[0xd] = (ulong)(uint)local_260;
      puVar2[0xc] = 0;
      puVar2[0xf] = 0;
      puVar2[0xe] = 0;
      puVar2[9] = (ulong)(uint)local_260 << 0x20;
      puVar2[8] = 0;
      puVar2[0xb] = 0;
      puVar2[10] = 0;
      puVar2[0x15] = 0;
      puVar2[0x14] = (ulong)(uint)fStack_20c;
      puVar2[0x17] = (ulong)(uint)fStack_20c << 0x20;
      puVar2[0x16] = 0;
      puVar2[0x11] = 0;
      puVar2[0x10] = (ulong)(uint)fStack_20c << 0x20;
      puVar2[0x13] = 0;
      puVar2[0x12] = 0;
      puVar2[7] = 0;
      puVar2[6] = (ulong)(uint)local_260;
      plVar15[0xb] = (long)(puVar2 + 0x18);
    }
  }
  fVar27 = *(float *)(param_3 + 0x38);
  fVar42 = *(float *)(param_3 + 0x40);
  fVar45 = *(float *)(param_3 + 0x44);
  fVar41 = *(float *)(param_3 + 0x20);
  fVar46 = *(float *)(param_3 + 0x24);
  fVar38 = *(float *)(param_3 + 0x48);
  fVar43 = *(float *)(param_3 + 0x4c);
  fVar28 = *(float *)(param_3 + 0x34);
  fVar44 = *(float *)(param_3 + 0x28);
  fVar40 = *(float *)(param_3 + 0x2c);
  fVar29 = *(float *)(param_3 + 0x30);
  fVar30 = *(float *)(param_3 + 0x50);
  fVar31 = *(float *)(param_3 + 0x54);
  fVar32 = *(float *)(param_3 + 0x58);
  local_320 = *(undefined8 *)(param_3 + 0x10);
                    /* try { // try from 00945304 to 0094530b has its CatchHandler @ 009458c8 */
  pcVar17 = (char *)FUN_00cb7fe8(*(undefined8 *)(param_2 + 0x50),&local_320);
  if (*pcVar17 == '\0') {
                    /* try { // try from 00945884 to 00945893 has its CatchHandler @ 009458c8 */
    FUN_0191138c(&local_290,"Attempted to access the value of an uninitialized optional object.");
    local_290 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009458a4 to 009458ab has its CatchHandler @ 009458b8 */
    FUN_006be334(&local_290);
    goto LAB_009458ac;
  }
  fVar37 = ((fVar43 * fVar40 - fVar42 * fVar41) - fVar46 * fVar45) - fVar44 * fVar38;
  fVar36 = (fVar45 + fVar44 * (fVar40 + fVar42 * fVar43 * fVar41)) - fVar38 * fVar46;
  fVar33 = fVar42 * fVar28 - fVar45 * fVar29;
  fVar49 = (fVar41 + fVar38 * (fVar40 + fVar45 * fVar43 * fVar46)) - fVar44 * fVar42;
  fVar35 = fVar45 * fVar27 - fVar38 * fVar28;
  fVar34 = fVar38 * fVar29 - fVar42 * fVar27;
  fVar33 = fVar33 + fVar33;
  fVar35 = fVar35 + fVar35;
  fVar34 = fVar34 + fVar34;
  fVar44 = (fVar42 + fVar46 * (fVar40 + fVar38 * fVar43 * fVar44)) - fVar45 * fVar41;
  fVar31 = fVar31 + fVar43 + fVar34 * fVar28 + (fVar38 * fVar35 - fVar42 * fVar33);
  fVar32 = fVar32 + (fVar42 * fVar34 - fVar45 * fVar35) + fVar43 + fVar33 * fVar27;
  fVar27 = fVar36 * fVar36;
  fVar28 = fVar49 * fVar49;
  auVar11._4_4_ = fVar28;
  auVar11._0_4_ = fVar27;
  auVar11._8_4_ = fVar44 * fVar44;
  auVar11._12_4_ = fVar37 * fVar37;
  auVar12._4_4_ = fVar28;
  auVar12._0_4_ = fVar27;
  auVar12._8_4_ = fVar44 * fVar44;
  auVar12._12_4_ = fVar37 * fVar37;
  auVar47 = NEON_ext(auVar11,auVar12,8,1);
  fVar27 = SQRT(fVar27 + fVar28 + auVar47._0_4_ + auVar47._4_4_);
  fVar37 = fVar37 / fVar27;
  fVar30 = fVar30 + fVar43 + fVar35 * fVar29 + (fVar45 * fVar33 - fVar38 * fVar34);
  fVar40 = -(fVar36 / fVar27);
  fVar41 = -(fVar49 / fVar27);
  fVar42 = -(fVar44 / fVar27);
  fVar27 = fVar40 * fVar40;
  fVar29 = fVar41 * fVar41;
  auVar47._4_4_ = fVar29;
  auVar47._0_4_ = fVar27;
  auVar47._8_4_ = fVar42 * fVar42;
  auVar47._12_4_ = fVar37 * fVar37;
  auVar51._4_4_ = fVar29;
  auVar51._0_4_ = fVar27;
  auVar51._8_4_ = fVar42 * fVar42;
  auVar51._12_4_ = fVar37 * fVar37;
  auVar47 = NEON_ext(auVar47,auVar51,8,1);
  fVar28 = *(float *)(pcVar17 + 0x10);
  fVar38 = *(float *)(pcVar17 + 0x1c);
  fVar27 = SQRT(fVar27 + fVar29 + auVar47._0_4_ + auVar47._4_4_);
  fVar40 = fVar40 / fVar27;
  fVar41 = fVar41 / fVar27;
  fVar42 = fVar42 / fVar27;
  fVar37 = fVar37 / fVar27;
  fVar27 = (float)*(undefined8 *)(pcVar17 + 0x14);
  auVar7._4_4_ = fVar41;
  auVar7._0_4_ = fVar40;
  auVar7._8_4_ = fVar42;
  auVar7._12_4_ = fVar37;
  auVar8._4_4_ = fVar41;
  auVar8._0_4_ = fVar40;
  auVar8._8_4_ = fVar42;
  auVar8._12_4_ = fVar37;
  auVar51 = NEON_ext(auVar7,auVar8,8,1);
  fVar29 = (float)((ulong)*(undefined8 *)(pcVar17 + 0x14) >> 0x20);
  fVar43 = fVar31 * fVar42 - fVar32 * fVar41;
  fVar44 = fVar32 * fVar40 - fVar30 * fVar42;
  auVar9._4_4_ = fVar41;
  auVar9._0_4_ = fVar40;
  auVar9._8_4_ = fVar42;
  auVar9._12_4_ = fVar37;
  auVar10._4_4_ = fVar41;
  auVar10._0_4_ = fVar40;
  auVar10._8_4_ = fVar42;
  auVar10._12_4_ = fVar37;
  auVar47 = NEON_ext(auVar9,auVar10,4,1);
  fVar45 = fVar30 * fVar41 - fVar31 * fVar40;
  fVar43 = fVar43 + fVar43;
  fVar44 = fVar44 + fVar44;
  fVar45 = fVar45 + fVar45;
  dVar50 = (double)CONCAT44(fVar41 * fVar38 + fVar27 * fVar37 + fVar29 * fVar40,
                            fVar40 * fVar38 + fVar28 * fVar37 + fVar27 * auVar51._0_4_) -
           (double)CONCAT44(fVar28 * auVar47._4_4_,fVar29 * auVar47._0_4_);
  fVar46 = ((fVar38 * fVar37 - fVar28 * fVar40) - fVar27 * fVar41) - fVar29 * fVar42;
  fVar33 = (fVar38 * fVar42 + fVar29 * fVar37 + fVar28 * fVar41) - fVar27 * fVar40;
  fVar30 = (fVar43 * fVar37 - fVar30) + (fVar45 * fVar41 - fVar44 * fVar42);
  fVar32 = (fVar44 * fVar40 - fVar43 * fVar41) + (fVar45 * fVar37 - fVar32);
  fVar31 = (fVar43 * fVar42 - fVar45 * fVar40) + (fVar44 * fVar37 - fVar31);
  fVar44 = SUB84(dVar50,0);
  auVar48._0_4_ = fVar44 * fVar44;
  fVar45 = (float)((ulong)dVar50 >> 0x20);
  auVar48._4_4_ = fVar45 * fVar45;
  auVar48._8_4_ = fVar33 * fVar33;
  auVar48._12_4_ = fVar46 * fVar46;
  auVar47 = NEON_ext(auVar48,auVar48,8,1);
  fVar41 = fVar32 * fVar27 - fVar31 * fVar29;
  fVar43 = fVar28 * fVar31 - fVar30 * fVar27;
  fVar42 = fVar30 * fVar29 - fVar32 * fVar28;
  fVar41 = fVar41 + fVar41;
  fVar43 = fVar43 + fVar43;
  fVar42 = fVar42 + fVar42;
  fVar40 = SQRT(auVar48._0_4_ + auVar48._4_4_ + auVar47._0_4_ + auVar47._4_4_);
  local_320 = CONCAT44(fVar45 / fVar40,fVar44 / fVar40);
  uStack_318 = CONCAT44(fVar46 / fVar40,fVar33 / fVar40);
  local_308 = *(float *)(pcVar17 + 0x28) +
              (fVar28 * fVar42 - fVar41 * fVar27) + fVar38 + fVar43 * fVar32;
  local_310 = CONCAT44(*(float *)(pcVar17 + 0x24) +
                       fVar38 + fVar42 * fVar31 + (fVar41 * fVar29 - fVar43 * fVar28),
                       *(float *)(pcVar17 + 0x20) +
                       fVar38 + fVar41 * fVar30 + (fVar43 * fVar27 - fVar42 * fVar29));
  if (param_4 == 0) {
LAB_00945818:
    *param_1 = 0;
    param_1[1] = 0;
    lVar18 = FUN_0192a880(0xffffffffffffffff,plVar25);
  }
  else {
    iVar24 = 0;
    lVar18 = param_5 + param_4 * 0xd0;
    do {
      lVar26 = *(long *)(param_2 + 0x70);
      uVar4 = *(uint *)(lVar26 + 4);
      if (*(int *)(lVar26 + 0xc) == 0) {
        uVar22 = (ulong)(uVar4 + 1);
LAB_00945614:
        if (uVar4 + 1 != (int)uVar22) goto LAB_00945644;
      }
      else if ((int)uVar4 < 1) {
        uVar22 = 0;
        if (uVar4 != 0xffffffff) goto LAB_00945644;
      }
      else {
        uVar22 = 0;
        do {
          if (-1 < *(int *)(*(long *)(lVar26 + 0x10) + uVar22 * 4)) goto LAB_00945614;
          uVar22 = uVar22 + 1;
        } while (uVar4 != uVar22);
        uVar22 = (ulong)uVar4;
        if (uVar4 + 1 != uVar4) {
LAB_00945644:
          uVar39 = 0;
          uVar19 = 0;
          lStack_338 = _UNK_00415c78;
          local_340 = _DAT_00415c70;
          lVar23 = lVar26;
          do {
            local_2b0 = uVar22 & 0xffffffff;
            iVar14 = (int)uVar22;
            local_2b0 = local_2b0 |
                        (ulong)*(uint *)(*(long *)(lVar26 + 0x10) +
                                        (-(local_2b0 >> 0x1f) & 0xfffffffc00000000 | local_2b0 << 2)
                                        ) << 0x20;
            uStack_2a8 = *(undefined8 *)(*(long *)(lVar26 + 0x5b8) + (long)iVar14 * 0x1e0);
            puStack_288 = _UNK_00411948;
            local_290 = _DAT_00411940;
            local_280 = local_280 & 0xffffffffffffff00;
            local_180 = '\0';
                    /* try { // try from 00945694 to 0094569f has its CatchHandler @ 009458d4 */
            FUN_00b8cbec(lVar23,&local_2b0,&local_290);
            if ((((local_180 != '\0') && (local_170 == (int)*param_6)) &&
                (local_16c == *(int *)((long)param_6 + 4))) &&
               ((local_168 == *(int *)(param_5 + 0x18) && (local_164 == *(int *)(param_5 + 0x1c)))))
            {
              lStack_338 = lStack_158;
              local_340 = local_160;
              uVar39 = local_150;
              uVar19 = local_148;
            }
            iVar5 = *(int *)(lVar26 + 4);
            iVar20 = iVar5;
            if ((long)iVar5 <= (long)iVar14) {
              iVar20 = iVar14;
            }
            iVar20 = iVar20 + 1;
            uVar13 = (long)iVar14 + 1;
            do {
              uVar22 = uVar13;
              if ((long)iVar5 <= (long)(uVar22 - 1)) goto LAB_00945734;
              uVar13 = uVar22 + 1;
            } while (*(int *)(*(long *)(lVar26 + 0x10) + uVar22 * 4) < 0);
            iVar20 = (int)(uVar22 + 1) + -1;
LAB_00945734:
            if (uVar4 + 1 == iVar20) goto LAB_0094575c;
            lVar23 = *(long *)(param_2 + 0x70);
          } while( true );
        }
      }
      uVar39 = 0;
      uVar19 = 0;
      lStack_338 = _UNK_00415c78;
      local_340 = _DAT_00415c70;
LAB_0094575c:
      if ((ulong)((plVar15[5] - plVar15[4] >> 3) * 0x4ec4ec4ec4ec4ec5) <
          (ulong)(long)*(int *)(PTR_DAT_01997870 + 0x10)) {
        local_328 = *(undefined8 *)(param_5 + 8);
        lStack_278 = lStack_338;
        local_280 = local_340;
        local_290 = (undefined *)CONCAT71(local_290._1_7_,1);
                    /* try { // try from 009457b8 to 009457d3 has its CatchHandler @ 009458d0 */
        local_270 = uVar39;
        local_268 = uVar19;
        iVar14 = FUN_009422cc(param_2,*(undefined8 *)(param_2 + 0x50),&local_328,&local_320,
                              *(undefined4 *)(param_3 + 0x90),0,plVar16,
                              *(long *)(param_2 + 0x60) + 0x10,&local_290);
        iVar24 = iVar14 + iVar24;
      }
      param_5 = param_5 + 0xd0;
    } while (param_5 != lVar18);
    if (iVar24 < 1) goto LAB_00945818;
    *param_1 = plVar16;
    param_1[1] = plVar15;
    FUN_0192a820(1,plVar15 + 1);
    lVar18 = FUN_0192a880(0xffffffffffffffff,plVar25);
  }
  if (lVar18 == 0) {
    (**(code **)(*plVar15 + 0x10))(plVar15);
    FUN_01910a4c(plVar15);
  }
  if (*(long *)(lVar6 + 0x28) == local_a8) {
    return;
  }
LAB_009458ac:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00945910  FUN_00945910  size=572

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00945910(long param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined *puVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  undefined4 uVar10;
  long lVar11;
  ulong uVar12;
  int iVar13;
  long lVar14;
  ulong local_70;
  undefined8 local_68;
  
  puVar6 = PTR_PTR_0199af08;
  lVar5 = _UNK_0040fba8;
  lVar4 = _DAT_0040fba0;
  lVar14 = *(long *)(param_1 + 0x70);
  uVar1 = *(uint *)(lVar14 + 4);
  if (*(int *)(lVar14 + 0xc) == 0) {
    uVar12 = (ulong)(uVar1 + 1);
LAB_00945980:
    if (uVar1 + 1 == (int)uVar12) {
      return;
    }
  }
  else if ((int)uVar1 < 1) {
    uVar12 = 0;
    if (uVar1 == 0xffffffff) {
      return;
    }
  }
  else {
    uVar12 = 0;
    do {
      if (-1 < *(int *)(*(long *)(lVar14 + 0x10) + uVar12 * 4)) goto LAB_00945980;
      uVar12 = uVar12 + 1;
    } while (uVar1 != uVar12);
    uVar12 = (ulong)uVar1;
    if (uVar1 + 1 == uVar1) {
      return;
    }
  }
  do {
    local_70 = uVar12 & 0xffffffff;
    uVar2 = *(uint *)(*(long *)(lVar14 + 0x10) +
                     (-(local_70 >> 0x1f) & 0xfffffffc00000000 | local_70 << 2));
    local_70 = local_70 | (ulong)uVar2 << 0x20;
    iVar13 = (int)uVar12;
    local_68 = *(undefined8 *)(*(long *)(lVar14 + 0x5b8) + (long)iVar13 * 0x1e0);
    if (((*param_2 != iVar13) || (uVar2 != param_2[1])) &&
       (iVar9 = FUN_00b8c5e0(*(undefined8 *)(param_1 + 0x70),&local_70), iVar9 == 2)) {
      if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
        if (((DAT_019bf550 & 1) == 0) && (iVar9 = FUN_0192134c(&DAT_019bf550), iVar9 != 0)) {
          DAT_019bf5b0 = 0;
          DAT_019bf5a8 = lVar5;
          DAT_019bf5a0 = lVar4;
          FUN_01921464();
        }
        lVar11 = FUN_018f5418();
        lVar7 = DAT_019bf5a0;
        if ((lVar11 < DAT_019bf5a0) ||
           (lVar11 = FUN_0192a4f0(DAT_019bf5a0,DAT_019bf5a8 + lVar11,&DAT_019bf5a0), lVar11 != lVar7
           )) {
          FUN_0192a790(1,&DAT_019bf5b0);
        }
        else {
          uVar10 = FUN_0192a640(0,&DAT_019bf5b0);
          FUN_0094e3e8(puVar6,3,"{}Deleting old tracked submap {}",0x20,uVar10,local_70);
        }
      }
      FUN_00b8c868(*(undefined8 *)(param_1 + 0x70),&local_70);
    }
    iVar3 = *(int *)(lVar14 + 4);
    iVar9 = iVar3;
    if ((long)iVar3 <= (long)iVar13) {
      iVar9 = iVar13;
    }
    iVar9 = iVar9 + 1;
    uVar8 = (long)iVar13 + 1;
    do {
      uVar12 = uVar8;
      if ((long)iVar3 <= (long)(uVar12 - 1)) goto LAB_009459f0;
      uVar8 = uVar12 + 1;
    } while (*(int *)(*(long *)(lVar14 + 0x10) + uVar12 * 4) < 0);
    iVar9 = (int)(uVar12 + 1) + -1;
LAB_009459f0:
    if (uVar1 + 1 == iVar9) {
      return;
    }
  } while( true );
}


// ==== 00945b4c  FUN_00945b4c  size=304

void FUN_00945b4c(long *param_1,ulong param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 *local_38;
  undefined4 *local_30;
  undefined4 *local_28;
  long lStack_20;
  undefined4 *puVar3;
  
  if ((ulong)((param_1[2] - *param_1 >> 3) * 0x4ec4ec4ec4ec4ec5) < param_2) {
    FUN_009460f4(&local_38,param_2,(param_1[1] - *param_1 >> 3) * 0x4ec4ec4ec4ec4ec5,param_1 + 2);
    puVar1 = (undefined4 *)*param_1;
    local_38 = puVar1;
    puVar2 = (undefined4 *)param_1[1];
    if ((undefined4 *)param_1[1] != puVar1) {
      do {
        puVar3 = puVar2 + -0x1a;
        *(undefined4 *)((long)local_30 + -0x68) = *puVar3;
        uVar5 = *(undefined8 *)(puVar2 + -0x19);
        *(undefined4 *)((long)local_30 + -0x5c) = puVar2[-0x17];
        *(undefined8 *)((long)local_30 + -100) = uVar5;
        uVar8 = *(undefined8 *)(puVar2 + -0x14);
        uVar7 = *(undefined8 *)(puVar2 + -0x16);
        uVar6 = *(undefined8 *)(puVar2 + -0x10);
        uVar5 = *(undefined8 *)(puVar2 + -0x12);
        *(undefined4 *)((long)local_30 + -0x38) = puVar2[-0xe];
        *(undefined8 *)((long)local_30 + -0x40) = uVar6;
        *(undefined8 *)((long)local_30 + -0x48) = uVar5;
        *(undefined8 *)((long)local_30 + -0x50) = uVar8;
        *(undefined8 *)((long)local_30 + -0x58) = uVar7;
        uVar5 = *(undefined8 *)((long)puVar2 + -0x17);
        uVar7 = *(undefined8 *)(puVar2 + -7);
        uVar6 = *(undefined8 *)(puVar2 + -9);
        uVar9 = *(undefined8 *)(puVar2 + -0xb);
        uVar8 = *(undefined8 *)(puVar2 + -0xd);
        *(undefined8 *)((long)local_30 + -0xf) = *(undefined8 *)((long)puVar2 + -0xf);
        *(undefined8 *)((long)local_30 + -0x17) = uVar5;
        *(undefined8 *)((long)local_30 + -0x1c) = uVar7;
        *(undefined8 *)((long)local_30 + -0x24) = uVar6;
        *(undefined8 *)((long)local_30 + -0x2c) = uVar9;
        *(undefined8 *)((long)local_30 + -0x34) = uVar8;
        local_30 = (undefined4 *)((long)local_30 + -0x68);
        puVar2 = puVar3;
      } while (puVar1 != puVar3);
      puVar1 = (undefined4 *)param_1[1];
      local_38 = (undefined4 *)*param_1;
    }
    *param_1 = (long)local_30;
    lVar4 = param_1[2];
    param_1[2] = lStack_20;
    param_1[1] = (long)local_28;
    local_28 = puVar1;
    if ((long)puVar1 - (long)local_38 != 0) {
      local_28 = puVar1 + ((((long)puVar1 - (long)local_38) - 0x68U) / 0x68 ^ 0xffffffffffffffff) *
                          0x1a;
    }
    if (local_38 != (undefined4 *)0x0) {
      local_30 = local_38;
      lStack_20 = lVar4;
      free(*(void **)(local_38 + -2));
    }
  }
  return;
}


// ==== 00945c7c  FUN_00945c7c  size=252

void FUN_00945c7c(long *param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar4;
  undefined8 uVar5;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  long lStack_20;
  undefined8 *puVar3;
  
  if ((ulong)((param_1[2] - *param_1 >> 4) * -0x5555555555555555) < param_2) {
    FUN_00946198(&local_38,param_2,(param_1[1] - *param_1 >> 4) * -0x5555555555555555,param_1 + 2);
    puVar1 = (undefined8 *)*param_1;
    local_38 = puVar1;
    puVar2 = (undefined8 *)param_1[1];
    if ((undefined8 *)param_1[1] != puVar1) {
      do {
        puVar3 = puVar2 + -6;
        *(undefined8 *)((long)local_30 + -0x30) = *puVar3;
        uVar5 = puVar2[-4];
        *(undefined8 *)((long)local_30 + -0x18) = puVar2[-3];
        *(undefined8 *)((long)local_30 + -0x20) = uVar5;
        uVar5 = puVar2[-2];
        *(undefined4 *)((long)local_30 + -8) = *(undefined4 *)(puVar2 + -1);
        *(undefined8 *)((long)local_30 + -0x10) = uVar5;
        local_30 = (undefined8 *)((long)local_30 + -0x30);
        puVar2 = puVar3;
      } while (puVar1 != puVar3);
      puVar1 = (undefined8 *)param_1[1];
      local_38 = (undefined8 *)*param_1;
    }
    *param_1 = (long)local_30;
    lVar4 = param_1[2];
    param_1[2] = lStack_20;
    param_1[1] = (long)local_28;
    local_28 = puVar1;
    if ((long)puVar1 - (long)local_38 != 0) {
      local_28 = puVar1 + ((((long)puVar1 - (long)local_38) - 0x30U) / 0x30 ^ 0xffffffffffffffff) *
                          6;
    }
    if (local_38 != (undefined8 *)0x0) {
      local_30 = local_38;
      lStack_20 = lVar4;
      free((void *)local_38[-1]);
    }
  }
  return;
}


// ==== 00945d78  FUN_00945d78  size=296

void FUN_00945d78(long *param_1,ulong param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long local_38;
  long local_30;
  long local_28;
  long lStack_20;
  
  if ((ulong)((param_1[2] - *param_1 >> 6) * -0x5555555555555555) < param_2) {
    FUN_00946238(&local_38,param_2,(param_1[1] - *param_1 >> 6) * -0x5555555555555555,param_1 + 2);
    lVar2 = *param_1;
    lVar3 = param_1[1];
    local_38 = lVar2;
    if (lVar3 != lVar2) {
      do {
        uVar4 = *(undefined8 *)(lVar3 + -0xc0);
        *(undefined8 *)(local_30 + -0xb8) = *(undefined8 *)(lVar3 + -0xb8);
        *(undefined8 *)(local_30 + -0xc0) = uVar4;
        uVar4 = *(undefined8 *)(lVar3 + -0xb0);
        *(undefined8 *)(local_30 + -0xa8) = *(undefined8 *)(lVar3 + -0xa8);
        *(undefined8 *)(local_30 + -0xb0) = uVar4;
        uVar4 = *(undefined8 *)(lVar3 + -0xa0);
        *(undefined4 *)(local_30 + -0x98) = *(undefined4 *)(lVar3 + -0x98);
        *(undefined8 *)(local_30 + -0xa0) = uVar4;
        uVar6 = *(undefined8 *)(lVar3 + -0x60);
        uVar5 = *(undefined8 *)(lVar3 + -0x48);
        uVar4 = *(undefined8 *)(lVar3 + -0x50);
        uVar8 = *(undefined8 *)(lVar3 + -0x78);
        uVar7 = *(undefined8 *)(lVar3 + -0x80);
        uVar10 = *(undefined8 *)(lVar3 + -0x68);
        uVar9 = *(undefined8 *)(lVar3 + -0x70);
        *(undefined8 *)(local_30 + -0x58) = *(undefined8 *)(lVar3 + -0x58);
        *(undefined8 *)(local_30 + -0x60) = uVar6;
        *(undefined8 *)(local_30 + -0x48) = uVar5;
        *(undefined8 *)(local_30 + -0x50) = uVar4;
        *(undefined8 *)(local_30 + -0x78) = uVar8;
        *(undefined8 *)(local_30 + -0x80) = uVar7;
        *(undefined8 *)(local_30 + -0x68) = uVar10;
        *(undefined8 *)(local_30 + -0x70) = uVar9;
        uVar6 = *(undefined8 *)(lVar3 + -0x20);
        uVar5 = *(undefined8 *)(lVar3 + -8);
        uVar4 = *(undefined8 *)(lVar3 + -0x10);
        uVar8 = *(undefined8 *)(lVar3 + -0x38);
        uVar7 = *(undefined8 *)(lVar3 + -0x40);
        uVar10 = *(undefined8 *)(lVar3 + -0x28);
        uVar9 = *(undefined8 *)(lVar3 + -0x30);
        *(undefined8 *)(local_30 + -0x18) = *(undefined8 *)(lVar3 + -0x18);
        *(undefined8 *)(local_30 + -0x20) = uVar6;
        *(undefined8 *)(local_30 + -8) = uVar5;
        *(undefined8 *)(local_30 + -0x10) = uVar4;
        *(undefined8 *)(local_30 + -0x38) = uVar8;
        *(undefined8 *)(local_30 + -0x40) = uVar7;
        *(undefined8 *)(local_30 + -0x28) = uVar10;
        *(undefined8 *)(local_30 + -0x30) = uVar9;
        puVar1 = (undefined8 *)(lVar3 + -0x88);
        uVar4 = *(undefined8 *)(lVar3 + -0x90);
        lVar3 = lVar3 + -0xc0;
        *(undefined8 *)(local_30 + -0x88) = *puVar1;
        *(undefined8 *)(local_30 + -0x90) = uVar4;
        local_30 = local_30 + -0xc0;
      } while (lVar2 != lVar3);
      lVar2 = param_1[1];
      local_38 = *param_1;
    }
    *param_1 = local_30;
    lVar3 = param_1[2];
    param_1[2] = lStack_20;
    param_1[1] = local_28;
    local_28 = lVar2;
    if (lVar2 - local_38 != 0) {
      local_28 = lVar2 + (((lVar2 - local_38) - 0xc0U) / 0xc0 ^ 0xffffffffffffffff) * 0xc0;
    }
    if (local_38 != 0) {
      local_30 = local_38;
      lStack_20 = lVar3;
      free(*(void **)(local_38 + -8));
    }
  }
  return;
}


// ==== 00945ea0  FUN_00945ea0  size=192

void FUN_00945ea0(long *param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  long lStack_20;
  
  if ((ulong)(param_1[2] - *param_1 >> 3) < param_2) {
    FUN_009462d8(&local_38,param_2,param_1[1] - *param_1 >> 3,param_1 + 2);
    puVar1 = (undefined8 *)*param_1;
    puVar2 = (undefined8 *)param_1[1];
    local_38 = puVar1;
    if (puVar2 != puVar1) {
      do {
        puVar2 = puVar2 + -1;
        *(undefined8 *)((long)local_30 + -8) = *puVar2;
        local_30 = (undefined8 *)((long)local_30 + -8);
      } while (puVar1 != puVar2);
      puVar1 = (undefined8 *)param_1[1];
      local_38 = (undefined8 *)*param_1;
    }
    *param_1 = (long)local_30;
    lVar3 = param_1[2];
    param_1[2] = lStack_20;
    param_1[1] = (long)local_28;
    local_28 = puVar1;
    if ((long)puVar1 - (long)local_38 != 0) {
      local_28 = puVar1 + (((long)puVar1 - (long)local_38) - 8U >> 3 ^ 0xffffffffffffffff);
    }
    if (local_38 != (undefined8 *)0x0) {
      local_30 = local_38;
      lStack_20 = lVar3;
      free((void *)local_38[-1]);
    }
  }
  return;
}


// ==== 00945f60  FUN_00945f60  size=172

void FUN_00945f60(undefined8 *param_1,int param_2)

{
  void *__dest;
  void *__src;
  size_t __n;
  long lVar1;
  
  __src = (void *)*param_1;
  if ((ulong)(param_1[2] - (long)__src >> 3) < (ulong)(long)param_2) {
    if (param_2 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar1 = (long)param_2 * 8;
    __n = param_1[1] - (long)__src;
    __dest = (void *)FUN_0068b3fc(lVar1);
    if (0 < (long)__n) {
      memcpy(__dest,__src,__n);
    }
    *param_1 = __dest;
    param_1[1] = (long)__dest + __n;
    param_1[2] = (void *)((long)__dest + lVar1);
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  return;
}


// ==== 0094600c  FUN_0094600c  size=232

void FUN_0094600c(long *param_1,ulong param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar5;
  undefined8 uVar6;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  long lStack_20;
  undefined8 *puVar4;
  
  if ((ulong)(param_1[2] - *param_1 >> 6) < param_2) {
    FUN_00946364(&local_38,param_2,param_1[1] - *param_1 >> 6,param_1 + 2);
    puVar2 = (undefined8 *)*param_1;
    local_38 = puVar2;
    puVar3 = (undefined8 *)param_1[1];
    if ((undefined8 *)param_1[1] != puVar2) {
      do {
        puVar4 = puVar3 + -8;
        uVar1 = *(undefined4 *)(puVar3 + -7);
        *(undefined8 *)((long)local_30 + -0x40) = *puVar4;
        *(undefined4 *)((long)local_30 + -0x38) = uVar1;
        uVar6 = *(undefined8 *)((long)puVar3 + -0x34);
        *(undefined4 *)((long)local_30 + -0x2c) = *(undefined4 *)((long)puVar3 + -0x2c);
        *(undefined8 *)((long)local_30 + -0x34) = uVar6;
        uVar6 = puVar3[-4];
        *(undefined8 *)((long)local_30 + -0x18) = puVar3[-3];
        *(undefined8 *)((long)local_30 + -0x20) = uVar6;
        *(undefined8 *)((long)local_30 + -0x10) = puVar3[-2];
        local_30 = (undefined8 *)((long)local_30 + -0x40);
        puVar3 = puVar4;
      } while (puVar2 != puVar4);
      puVar2 = (undefined8 *)param_1[1];
      local_38 = (undefined8 *)*param_1;
    }
    *param_1 = (long)local_30;
    lVar5 = param_1[2];
    param_1[2] = lStack_20;
    param_1[1] = (long)local_28;
    local_28 = puVar2;
    if ((long)puVar2 - (long)local_38 != 0) {
      local_28 = puVar2 + (((long)puVar2 - (long)local_38) - 0x40U >> 6 ^ 0xffffffffffffffff) * 8;
    }
    if (local_38 != (undefined8 *)0x0) {
      local_30 = local_38;
      lStack_20 = lVar5;
      free((void *)local_38[-1]);
    }
  }
  return;
}


// ==== 009460f4  FUN_009460f4  size=164

void FUN_009460f4(ulong *param_1,ulong param_2,long param_3,ulong param_4)

{
  void *pvVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 != 0) {
    if ((param_2 < 0x276276276276277) &&
       (pvVar1 = malloc(param_2 * 0x68 + 0x10), pvVar1 != (void *)0x0)) {
      uVar3 = (long)pvVar1 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar3 - 8) = pvVar1;
      if (uVar3 != 0) goto LAB_00946178;
    }
    uVar2 = FUN_01920e78(8);
    FUN_01923740();
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  uVar3 = 0;
LAB_00946178:
  uVar4 = uVar3 + param_3 * 0x68;
  *param_1 = uVar3;
  param_1[1] = uVar4;
  param_1[2] = uVar4;
  param_1[3] = uVar3 + param_2 * 0x68;
  return;
}


// ==== 00946198  FUN_00946198  size=160

void FUN_00946198(ulong *param_1,ulong param_2,long param_3,ulong param_4)

{
  void *pvVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 != 0) {
    if ((param_2 < 0x555555555555556) &&
       (pvVar1 = malloc(param_2 * 0x30 + 0x10), pvVar1 != (void *)0x0)) {
      uVar3 = (long)pvVar1 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar3 - 8) = pvVar1;
      if (uVar3 != 0) goto LAB_00946218;
    }
    uVar2 = FUN_01920e78(8);
    FUN_01923740();
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  uVar3 = 0;
LAB_00946218:
  uVar4 = uVar3 + param_3 * 0x30;
  *param_1 = uVar3;
  param_1[1] = uVar4;
  param_1[2] = uVar4;
  param_1[3] = uVar3 + param_2 * 0x30;
  return;
}


// ==== 00946238  FUN_00946238  size=160

void FUN_00946238(ulong *param_1,ulong param_2,long param_3,ulong param_4)

{
  void *pvVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 != 0) {
    if ((param_2 < 0x155555555555556) &&
       (pvVar1 = malloc(param_2 * 0xc0 | 0x10), pvVar1 != (void *)0x0)) {
      uVar3 = (long)pvVar1 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar3 - 8) = pvVar1;
      if (uVar3 != 0) goto LAB_009462b8;
    }
    uVar2 = FUN_01920e78(8);
    FUN_01923740();
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  uVar3 = 0;
LAB_009462b8:
  uVar4 = uVar3 + param_3 * 0xc0;
  *param_1 = uVar3;
  param_1[1] = uVar4;
  param_1[2] = uVar4;
  param_1[3] = uVar3 + param_2 * 0xc0;
  return;
}


// ==== 009462d8  FUN_009462d8  size=140

void FUN_009462d8(ulong *param_1,ulong param_2,long param_3,ulong param_4)

{
  ulong uVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 != 0) {
    if ((param_2 >> 0x3d == 0) && (pvVar2 = malloc(param_2 * 8 + 0x10), pvVar2 != (void *)0x0)) {
      uVar4 = (long)pvVar2 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar4 - 8) = pvVar2;
      if (uVar4 != 0) goto LAB_00946348;
    }
    uVar3 = FUN_01920e78(8);
    FUN_01923740();
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  uVar4 = 0;
LAB_00946348:
  uVar1 = uVar4 + param_3 * 8;
  *param_1 = uVar4;
  param_1[1] = uVar1;
  param_1[2] = uVar1;
  param_1[3] = uVar4 + param_2 * 8;
  return;
}


// ==== 00946364  FUN_00946364  size=140

void FUN_00946364(ulong *param_1,ulong param_2,long param_3,ulong param_4)

{
  ulong uVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 != 0) {
    if ((param_2 >> 0x3a == 0) && (pvVar2 = malloc(param_2 << 6 | 0x10), pvVar2 != (void *)0x0)) {
      uVar4 = (long)pvVar2 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar4 - 8) = pvVar2;
      if (uVar4 != 0) goto LAB_009463d4;
    }
    uVar3 = FUN_01920e78(8);
    FUN_01923740();
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  uVar4 = 0;
LAB_009463d4:
  uVar1 = uVar4 + param_3 * 0x40;
  *param_1 = uVar4;
  param_1[1] = uVar1;
  param_1[2] = uVar1;
  param_1[3] = uVar4 + param_2 * 0x40;
  return;
}


// ==== 009463f0  FUN_009463f0  size=424

void FUN_009463f0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  uVar6 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar6;
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  uVar6 = param_2[4];
  param_1[5] = param_2[5];
  param_1[4] = uVar6;
  uVar6 = param_2[6];
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
  param_1[6] = uVar6;
  uVar6 = param_2[8];
  param_1[9] = param_2[9];
  param_1[8] = uVar6;
  uVar6 = param_2[10];
  *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(param_2 + 0xb);
  param_1[10] = uVar6;
  uVar6 = param_2[0xc];
  *(undefined4 *)(param_1 + 0xd) = *(undefined4 *)(param_2 + 0xd);
  param_1[0xc] = uVar6;
  uVar6 = *(undefined8 *)((long)param_2 + 0x6c);
  uVar3 = *(undefined4 *)((long)param_2 + 0x74);
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined8 *)((long)param_1 + 0x6c) = uVar6;
  *(undefined4 *)((long)param_1 + 0x74) = uVar3;
  if (param_2[0x10] - param_2[0xf] != 0) {
    lVar5 = (long)(param_2[0x10] - param_2[0xf]) >> 4;
    if (0x555555555555555 < (ulong)(lVar5 * -0x5555555555555555)) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0xf);
    }
                    /* try { // try from 009464a8 to 00946597 has its CatchHandler @ 00946598 */
    puVar4 = (undefined8 *)FUN_0068b3fc();
    param_1[0xf] = puVar4;
    param_1[0x10] = puVar4;
    param_1[0x11] = puVar4 + lVar5 * 2;
    puVar2 = (undefined8 *)param_2[0x10];
    for (puVar1 = (undefined8 *)param_2[0xf]; puVar1 != puVar2; puVar1 = puVar1 + 6) {
      *puVar4 = *puVar1;
      puVar4[1] = puVar1[1];
      uVar6 = puVar1[2];
      puVar4[3] = puVar1[3];
      puVar4[2] = uVar6;
      uVar6 = puVar1[4];
      *(undefined4 *)(puVar4 + 5) = *(undefined4 *)(puVar1 + 5);
      puVar4[4] = uVar6;
      puVar4 = puVar4 + 6;
    }
    param_1[0x10] = puVar4;
  }
  uVar6 = param_2[0x12];
  *(undefined4 *)(param_1 + 0x13) = *(undefined4 *)(param_2 + 0x13);
  param_1[0x12] = uVar6;
  *(undefined8 *)((long)param_1 + 0x9c) = *(undefined8 *)((long)param_2 + 0x9c);
  uVar7 = param_2[0x16];
  uVar6 = param_2[0x15];
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x16] = uVar7;
  param_1[0x15] = uVar6;
  if (*(char *)(param_2 + 0x18) != '\0') {
    uVar6 = param_2[0x1a];
    param_1[0x1b] = param_2[0x1b];
    param_1[0x1a] = uVar6;
    uVar6 = param_2[0x1c];
    param_1[0x1d] = param_2[0x1d];
    param_1[0x1c] = uVar6;
    uVar6 = param_2[0x1e];
    *(undefined4 *)(param_1 + 0x1f) = *(undefined4 *)(param_2 + 0x1f);
    param_1[0x1e] = uVar6;
    uVar8 = param_2[0x26];
    uVar7 = param_2[0x29];
    uVar6 = param_2[0x28];
    uVar12 = param_2[0x23];
    uVar11 = param_2[0x22];
    uVar10 = param_2[0x25];
    uVar9 = param_2[0x24];
    param_1[0x27] = param_2[0x27];
    param_1[0x26] = uVar8;
    param_1[0x29] = uVar7;
    param_1[0x28] = uVar6;
    param_1[0x23] = uVar12;
    param_1[0x22] = uVar11;
    param_1[0x25] = uVar10;
    param_1[0x24] = uVar9;
    uVar8 = param_2[0x2e];
    uVar7 = param_2[0x31];
    uVar6 = param_2[0x30];
    uVar12 = param_2[0x2b];
    uVar11 = param_2[0x2a];
    uVar10 = param_2[0x2d];
    uVar9 = param_2[0x2c];
    param_1[0x2f] = param_2[0x2f];
    param_1[0x2e] = uVar8;
    param_1[0x31] = uVar7;
    param_1[0x30] = uVar6;
    param_1[0x2b] = uVar12;
    param_1[0x2a] = uVar11;
    param_1[0x2d] = uVar10;
    param_1[0x2c] = uVar9;
    uVar7 = param_2[0x21];
    uVar6 = param_2[0x20];
    *(undefined1 *)(param_1 + 0x18) = 1;
    param_1[0x21] = uVar7;
    param_1[0x20] = uVar6;
  }
  return;
}


// ==== 009465b8  FUN_009465b8  size=736

long FUN_009465b8(float *param_1,float *param_2,undefined8 param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  
  fVar2 = (float)((ulong)param_3 >> 0x20);
  fVar1 = (float)param_3;
  pfVar3 = param_1 + 0x34;
  if (pfVar3 == param_2) {
    return 1;
  }
  if (param_1[0x34] == 0.0) {
    if (*param_1 == 1.4013e-45) goto LAB_00946728;
  }
  else if (*param_1 != 0.0) {
    if (((param_1[0x3a] == fVar1) && (param_1[0x3b] == fVar2)) &&
       (((uint)param_1[0x3b] & (uint)fVar1) != 0xffffffff)) goto LAB_00946728;
    if (((param_1[6] != fVar1) || (param_1[7] != fVar2)) ||
       (((uint)param_1[7] & (uint)fVar1) == 0xffffffff)) {
      if (((int)param_1[0x65] < 1) && ((int)param_1[0x31] < 1)) {
        if (param_1[100] < param_1[0x30]) {
LAB_00946728:
          pfVar6 = param_1 + 0x68;
          if (pfVar6 < param_2) {
            pfVar5 = param_1 + 100;
            do {
              pfVar4 = pfVar5;
              if (pfVar4[4] == 0.0) {
                if (pfVar4[-0x30] != 1.4013e-45) {
                  pfVar6 = pfVar4 + 4;
                  pfVar3 = pfVar4 + -0x30;
                  goto joined_r0x00946840;
                }
              }
              else {
                if (pfVar4[-0x30] == 0.0) goto joined_r0x00946840;
                if (((pfVar4[10] != fVar1) || (pfVar4[0xb] != fVar2)) ||
                   (((uint)pfVar4[0xb] & (uint)fVar1) == 0xffffffff)) {
                  if (((pfVar4[-0x2a] == fVar1) && (pfVar4[-0x29] == fVar2)) &&
                     (((uint)pfVar4[-0x29] & (uint)fVar1) != 0xffffffff)) goto joined_r0x00946840;
                  if (((int)pfVar4[0x35] < 1) && ((int)pfVar4[1] < 1)) {
                    if (*pfVar4 <= pfVar4[0x34]) goto joined_r0x00946840;
                  }
                  else if ((int)pfVar4[0x35] <= (int)pfVar4[1]) goto joined_r0x00946840;
                }
              }
              pfVar3 = pfVar6;
              pfVar5 = pfVar4 + 0x34;
              pfVar6 = pfVar4 + 0x38;
            } while (pfVar4 + 0x38 < param_2);
            pfVar6 = pfVar4 + 0x38;
          }
joined_r0x00946840:
          if ((param_1 < pfVar3) && (pfVar5 = param_1, pfVar6 != param_1)) {
            do {
              FUN_00946bac(pfVar5,pfVar3);
              pfVar5 = pfVar5 + 0x34;
              pfVar3 = pfVar3 + -0x34;
            } while (pfVar5 < pfVar3);
          }
          goto LAB_0094686c;
        }
      }
      else if ((int)param_1[0x31] < (int)param_1[0x65]) goto LAB_00946728;
    }
  }
  pfVar6 = param_1 + 0x68;
  if (pfVar6 < param_2) {
    pfVar3 = param_1 + 100;
    do {
      if (pfVar3[4] == 0.0) {
        if (pfVar3[-0x30] == 1.4013e-45) goto LAB_0094686c;
      }
      else if (pfVar3[-0x30] != 0.0) {
        if (((pfVar3[10] == fVar1) && (pfVar3[0xb] == fVar2)) &&
           (((uint)pfVar3[0xb] & (uint)fVar1) != 0xffffffff)) break;
        if (((pfVar3[-0x2a] != fVar1) || (pfVar3[-0x29] != fVar2)) ||
           (((uint)pfVar3[-0x29] & (uint)fVar1) == 0xffffffff)) {
          if (((int)pfVar3[0x35] < 1) && ((int)pfVar3[1] < 1)) {
            if (pfVar3[0x34] < *pfVar3) goto LAB_0094686c;
          }
          else if ((int)pfVar3[1] < (int)pfVar3[0x35]) goto LAB_0094686c;
        }
      }
      pfVar6 = pfVar3 + 0x38;
      pfVar3 = pfVar3 + 0x34;
    } while (pfVar6 < param_2);
    pfVar6 = pfVar3 + 4;
  }
LAB_0094686c:
  return ((long)pfVar6 - (long)param_1 >> 4) * 0x4ec4ec4ec4ec4ec5;
}


// ==== 00946898  FUN_00946898  size=788

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00946898(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined8 param_4,
                 ulong param_5)

{
  long lVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ulong unaff_x23;
  undefined4 local_140;
  undefined1 local_13c;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined4 local_108;
  char local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  puVar7 = param_3 + 0x34;
  if (param_3 != param_1) {
    puVar7 = param_3;
  }
  if (puVar7 < param_2) {
    do {
      local_13c = *(undefined1 *)(puVar7 + 1);
      local_140 = *puVar7;
      local_138 = *(undefined8 *)(puVar7 + 2);
      uStack_130 = *(undefined8 *)(puVar7 + 4);
      *(undefined8 *)(puVar7 + 2) = 0xffffffffffffffff;
      local_128 = *(undefined8 *)(puVar7 + 6);
      *(undefined8 *)(puVar7 + 4) = 0xffffffffffffffff;
      uStack_118 = *(undefined8 *)(puVar7 + 10);
      local_120 = *(undefined8 *)(puVar7 + 8);
      local_108 = puVar7[0xe];
      local_110 = *(undefined8 *)(puVar7 + 0xc);
      local_100 = '\0';
      if (*(char *)(puVar7 + 0x10) != '\0') {
        local_d0 = *(undefined8 *)(puVar7 + 0x1c);
        uStack_e8 = *(undefined8 *)(puVar7 + 0x16);
        local_f0 = *(undefined8 *)(puVar7 + 0x14);
        uStack_d8 = *(undefined8 *)(puVar7 + 0x1a);
        uStack_e0 = *(undefined8 *)(puVar7 + 0x18);
        local_c8 = *(undefined8 *)(puVar7 + 0x1e);
        uStack_b8 = *(undefined8 *)(puVar7 + 0x22);
        local_c0 = *(undefined8 *)(puVar7 + 0x20);
        *(undefined8 *)(puVar7 + 0x1e) = 0xffffffffffffffff;
        local_a8 = puVar7[0x26];
        local_b0 = *(undefined8 *)(puVar7 + 0x24);
        uStack_98 = *(undefined8 *)(puVar7 + 0x2a);
        local_a0 = *(undefined8 *)(puVar7 + 0x28);
        local_88 = puVar7[0x2e];
        local_90 = *(undefined8 *)(puVar7 + 0x2c);
        local_100 = '\x01';
        if (*(char *)(puVar7 + 0x10) != '\0') {
          *(undefined1 *)(puVar7 + 0x10) = 0;
        }
      }
      local_80 = *(undefined8 *)(puVar7 + 0x30);
      unaff_x23 = unaff_x23 & 0xffffffff00000000 | param_5 & 0xffffffff;
      puVar6 = (undefined4 *)FUN_00946edc(param_1,puVar7,&local_140,param_4,unaff_x23);
      puVar2 = puVar7;
      uVar3 = local_110;
      uVar4 = local_b0;
      uVar5 = local_90;
      while (local_110 = uVar3, local_b0 = uVar4, local_90 = uVar5, puVar6 < puVar2) {
        FUN_00946d70(puVar2,puVar2 + -0x34);
        puVar2 = puVar2 + -0x34;
        uVar3 = local_110;
        uVar4 = local_b0;
        uVar5 = local_90;
      }
      *(undefined1 *)(puVar6 + 1) = local_13c;
      *puVar6 = local_140;
      puVar6[2] = (undefined4)local_138;
      local_138._4_4_ = (undefined4)((ulong)local_138 >> 0x20);
      puVar6[3] = local_138._4_4_;
      puVar6[4] = (undefined4)uStack_130;
      uStack_130._4_4_ = (undefined4)((ulong)uStack_130 >> 0x20);
      puVar6[5] = uStack_130._4_4_;
      uStack_130 = 0xffffffffffffffff;
      local_138 = 0xffffffffffffffff;
      *(undefined8 *)(puVar6 + 6) = local_128;
      *(undefined8 *)(puVar6 + 10) = uStack_118;
      *(undefined8 *)(puVar6 + 8) = local_120;
      local_110._0_4_ = (undefined4)uVar3;
      puVar6[0xc] = (undefined4)local_110;
      local_110._4_4_ = (undefined4)((ulong)uVar3 >> 0x20);
      puVar6[0xd] = local_110._4_4_;
      puVar6[0xe] = local_108;
      if (*(char *)(puVar6 + 0x10) == '\0') {
        if (local_100 != '\0') {
          *(undefined8 *)(puVar6 + 0x1c) = local_d0;
          *(undefined8 *)(puVar6 + 0x16) = uStack_e8;
          *(undefined8 *)(puVar6 + 0x14) = local_f0;
          *(undefined8 *)(puVar6 + 0x1a) = uStack_d8;
          *(undefined8 *)(puVar6 + 0x18) = uStack_e0;
          *(undefined8 *)(puVar6 + 0x1e) = local_c8;
          local_c8 = 0xffffffffffffffff;
          *(undefined8 *)(puVar6 + 0x22) = uStack_b8;
          *(undefined8 *)(puVar6 + 0x20) = local_c0;
          puVar6[0x26] = local_a8;
          *(undefined8 *)(puVar6 + 0x24) = uVar4;
          *(undefined8 *)(puVar6 + 0x2a) = uStack_98;
          *(undefined8 *)(puVar6 + 0x28) = local_a0;
          puVar6[0x2e] = local_88;
          *(undefined8 *)(puVar6 + 0x2c) = uVar5;
          *(undefined1 *)(puVar6 + 0x10) = 1;
        }
      }
      else if (local_100 == '\0') {
        *(undefined1 *)(puVar6 + 0x10) = 0;
      }
      else {
        *(undefined8 *)(puVar6 + 0x1c) = local_d0;
        *(undefined8 *)(puVar6 + 0x16) = uStack_e8;
        *(undefined8 *)(puVar6 + 0x14) = local_f0;
        *(undefined8 *)(puVar6 + 0x1a) = uStack_d8;
        *(undefined8 *)(puVar6 + 0x18) = uStack_e0;
        puVar6[0x1e] = (undefined4)local_c8;
        local_c8._4_4_ = (undefined4)((ulong)local_c8 >> 0x20);
        puVar6[0x1f] = local_c8._4_4_;
        local_c8 = 0xffffffffffffffff;
        *(undefined8 *)(puVar6 + 0x22) = uStack_b8;
        *(undefined8 *)(puVar6 + 0x20) = local_c0;
        local_b0._0_4_ = (undefined4)uVar4;
        puVar6[0x24] = (undefined4)local_b0;
        local_b0._4_4_ = (undefined4)((ulong)uVar4 >> 0x20);
        puVar6[0x25] = local_b0._4_4_;
        puVar6[0x26] = local_a8;
        *(undefined8 *)(puVar6 + 0x2a) = uStack_98;
        *(undefined8 *)(puVar6 + 0x28) = local_a0;
        local_90._0_4_ = (undefined4)uVar5;
        puVar6[0x2c] = (undefined4)local_90;
        local_90._4_4_ = (undefined4)((ulong)uVar5 >> 0x20);
        puVar6[0x2d] = local_90._4_4_;
        puVar6[0x2e] = local_88;
      }
      puVar7 = puVar7 + 0x34;
      *(undefined8 *)(puVar6 + 0x30) = local_80;
    } while (puVar7 < param_2);
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00946bac  FUN_00946bac  size=452

void FUN_00946bac(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined4 unaff_w21;
  undefined4 unaff_w22;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 unaff_s8;
  undefined4 unaff_s9;
  undefined4 unaff_s10;
  undefined4 unaff_s11;
  undefined4 unaff_s12;
  undefined4 unaff_s13;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_c1;
  undefined8 uStack_b9;
  undefined8 local_b1;
  undefined8 uStack_a9;
  undefined8 local_a1;
  
  lVar4 = tpidr_el0;
  lVar5 = *(long *)(lVar4 + 0x28);
  uVar2 = *(undefined1 *)(param_1 + 1);
  uVar1 = *param_1;
  uVar11 = *(undefined8 *)(param_1 + 4);
  uVar10 = *(undefined8 *)(param_1 + 2);
  uVar9 = *(undefined8 *)(param_1 + 10);
  uVar8 = *(undefined8 *)(param_1 + 8);
  uVar6 = *(undefined8 *)(param_1 + 6);
  uVar12 = *(undefined8 *)(param_1 + 0xc);
  cVar3 = *(char *)(param_1 + 0x10);
  uVar13 = param_1[0xe];
  *(undefined8 *)(param_1 + 4) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 2) = 0xffffffffffffffff;
  if (cVar3 != '\0') {
    local_a1 = *(undefined8 *)(param_1 + 0x1c);
    uStack_b9 = *(undefined8 *)(param_1 + 0x16);
    local_c1 = *(undefined8 *)(param_1 + 0x14);
    uStack_a9 = *(undefined8 *)(param_1 + 0x1a);
    local_b1 = *(undefined8 *)(param_1 + 0x18);
    uStack_108 = *(undefined8 *)(param_1 + 0x22);
    local_110 = *(undefined8 *)(param_1 + 0x20);
    uStack_118 = *(undefined8 *)(param_1 + 0x2a);
    local_120 = *(undefined8 *)(param_1 + 0x28);
    unaff_w22 = param_1[0x1e];
    unaff_w21 = param_1[0x1f];
    unaff_s8 = param_1[0x24];
    unaff_s10 = param_1[0x25];
    unaff_s11 = param_1[0x26];
    unaff_s12 = param_1[0x2c];
    unaff_s13 = param_1[0x2d];
    unaff_s9 = param_1[0x2e];
    *(undefined8 *)(param_1 + 0x1e) = 0xffffffffffffffff;
    *(undefined1 *)(param_1 + 0x10) = 0;
  }
  uVar7 = *(undefined8 *)(param_1 + 0x30);
  FUN_00946d70(param_1,param_2);
  *(undefined8 *)(param_2 + 4) = uVar11;
  *(undefined8 *)(param_2 + 2) = uVar10;
  *(undefined8 *)(param_2 + 6) = uVar6;
  *(undefined8 *)(param_2 + 0xc) = uVar12;
  *param_2 = uVar1;
  *(undefined8 *)(param_2 + 10) = uVar9;
  *(undefined8 *)(param_2 + 8) = uVar8;
  *(undefined1 *)(param_2 + 1) = uVar2;
  param_2[0xe] = uVar13;
  if (*(char *)(param_2 + 0x10) == '\0') {
    if (cVar3 != '\0') {
      *(undefined8 *)(param_2 + 0x22) = uStack_108;
      *(undefined8 *)(param_2 + 0x20) = local_110;
      param_2[0x1e] = unaff_w22;
      param_2[0x1f] = unaff_w21;
      param_2[0x24] = unaff_s8;
      param_2[0x25] = unaff_s10;
      param_2[0x26] = unaff_s11;
      *(undefined8 *)(param_2 + 0x2a) = uStack_118;
      *(undefined8 *)(param_2 + 0x28) = local_120;
      param_2[0x2c] = unaff_s12;
      param_2[0x2d] = unaff_s13;
      param_2[0x2e] = unaff_s9;
      *(undefined8 *)(param_2 + 0x1c) = local_a1;
      *(undefined8 *)(param_2 + 0x16) = uStack_b9;
      *(undefined8 *)(param_2 + 0x14) = local_c1;
      *(undefined8 *)(param_2 + 0x1a) = uStack_a9;
      *(undefined8 *)(param_2 + 0x18) = local_b1;
      *(undefined1 *)(param_2 + 0x10) = 1;
    }
  }
  else if (cVar3 == '\0') {
    *(undefined1 *)(param_2 + 0x10) = 0;
  }
  else {
    *(undefined8 *)(param_2 + 0x22) = uStack_108;
    *(undefined8 *)(param_2 + 0x20) = local_110;
    param_2[0x1e] = unaff_w22;
    param_2[0x1f] = unaff_w21;
    param_2[0x24] = unaff_s8;
    param_2[0x25] = unaff_s10;
    param_2[0x26] = unaff_s11;
    *(undefined8 *)(param_2 + 0x2a) = uStack_118;
    *(undefined8 *)(param_2 + 0x28) = local_120;
    param_2[0x2c] = unaff_s12;
    param_2[0x2d] = unaff_s13;
    *(undefined8 *)(param_2 + 0x1c) = local_a1;
    *(undefined8 *)(param_2 + 0x16) = uStack_b9;
    *(undefined8 *)(param_2 + 0x14) = local_c1;
    *(undefined8 *)(param_2 + 0x1a) = uStack_a9;
    *(undefined8 *)(param_2 + 0x18) = local_b1;
    param_2[0x2e] = unaff_s9;
  }
  *(undefined8 *)(param_2 + 0x30) = uVar7;
  if (*(long *)(lVar4 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00946d70  FUN_00946d70  size=364

void FUN_00946d70(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = *param_2;
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
  *param_1 = uVar1;
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  *(undefined8 *)(param_2 + 2) = 0xffffffffffffffff;
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  *(undefined8 *)(param_2 + 4) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
  uVar3 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
  *(undefined8 *)(param_1 + 8) = uVar3;
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  if (*(char *)(param_1 + 0x10) == '\0') {
    if (*(char *)(param_2 + 0x10) != '\0') {
      uVar6 = *(undefined8 *)(param_2 + 0x16);
      uVar5 = *(undefined8 *)(param_2 + 0x14);
      uVar4 = *(undefined8 *)(param_2 + 0x1a);
      uVar3 = *(undefined8 *)(param_2 + 0x18);
      *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_2 + 0x1c);
      *(undefined8 *)(param_1 + 0x16) = uVar6;
      *(undefined8 *)(param_1 + 0x14) = uVar5;
      *(undefined8 *)(param_1 + 0x1a) = uVar4;
      *(undefined8 *)(param_1 + 0x18) = uVar3;
      *(undefined8 *)(param_1 + 0x1e) = *(undefined8 *)(param_2 + 0x1e);
      uVar3 = *(undefined8 *)(param_2 + 0x20);
      *(undefined8 *)(param_2 + 0x1e) = 0xffffffffffffffff;
      *(undefined8 *)(param_1 + 0x22) = *(undefined8 *)(param_2 + 0x22);
      *(undefined8 *)(param_1 + 0x20) = uVar3;
      uVar3 = *(undefined8 *)(param_2 + 0x24);
      param_1[0x26] = param_2[0x26];
      *(undefined8 *)(param_1 + 0x24) = uVar3;
      uVar3 = *(undefined8 *)(param_2 + 0x28);
      *(undefined8 *)(param_1 + 0x2a) = *(undefined8 *)(param_2 + 0x2a);
      *(undefined8 *)(param_1 + 0x28) = uVar3;
      uVar3 = *(undefined8 *)(param_2 + 0x2c);
      param_1[0x2e] = param_2[0x2e];
      *(undefined8 *)(param_1 + 0x2c) = uVar3;
      *(undefined1 *)(param_1 + 0x10) = 1;
    }
    cVar2 = *(char *)(param_2 + 0x10);
  }
  else if (*(char *)(param_2 + 0x10) == '\0') {
    *(undefined1 *)(param_1 + 0x10) = 0;
    cVar2 = *(char *)(param_2 + 0x10);
  }
  else {
    uVar6 = *(undefined8 *)(param_2 + 0x16);
    uVar5 = *(undefined8 *)(param_2 + 0x14);
    uVar4 = *(undefined8 *)(param_2 + 0x1a);
    uVar3 = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_2 + 0x1c);
    *(undefined8 *)(param_1 + 0x16) = uVar6;
    *(undefined8 *)(param_1 + 0x14) = uVar5;
    *(undefined8 *)(param_1 + 0x1a) = uVar4;
    *(undefined8 *)(param_1 + 0x18) = uVar3;
    param_1[0x1e] = param_2[0x1e];
    param_1[0x1f] = param_2[0x1f];
    uVar3 = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)(param_2 + 0x1e) = 0xffffffffffffffff;
    *(undefined8 *)(param_1 + 0x22) = *(undefined8 *)(param_2 + 0x22);
    *(undefined8 *)(param_1 + 0x20) = uVar3;
    param_1[0x24] = param_2[0x24];
    param_1[0x25] = param_2[0x25];
    param_1[0x26] = param_2[0x26];
    uVar3 = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_1 + 0x2a) = *(undefined8 *)(param_2 + 0x2a);
    *(undefined8 *)(param_1 + 0x28) = uVar3;
    param_1[0x2c] = param_2[0x2c];
    param_1[0x2d] = param_2[0x2d];
    param_1[0x2e] = param_2[0x2e];
    cVar2 = *(char *)(param_2 + 0x10);
  }
  if (cVar2 != '\0') {
    *(undefined1 *)(param_2 + 0x10) = 0;
  }
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
  return;
}


// ==== 00946edc  FUN_00946edc  size=572

void FUN_00946edc(int *param_1,long param_2,int *param_3,undefined8 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar4 = (uint)((ulong)param_4 >> 0x20);
  uVar3 = (uint)param_4;
  if (param_2 - (long)param_1 != 0) {
    uVar5 = (param_2 - (long)param_1 >> 4) * 0x4ec4ec4ec4ec4ec5;
    if (*param_3 == 0) {
      do {
        uVar6 = uVar5 >> 1;
        uVar7 = uVar5 + ~uVar6;
        uVar5 = uVar6;
        if (param_1[uVar6 * 0x34] != 1) {
          param_1 = param_1 + uVar6 * 0x34 + 0x34;
          uVar5 = uVar7;
        }
      } while (uVar5 != 0);
    }
    else {
      iVar2 = param_3[0x31];
      if (param_3[6] == uVar3) {
        if (param_3[7] == uVar4 && (param_3[7] & uVar3) != 0xffffffff) {
          do {
            uVar7 = uVar5 >> 1;
            piVar1 = param_1 + uVar7 * 0x34 + 0x34;
            uVar5 = uVar5 + ~uVar7;
            if (param_1[uVar7 * 0x34] != 0) {
              piVar1 = param_1;
              uVar5 = uVar7;
            }
            param_1 = piVar1;
          } while (uVar5 != 0);
        }
        else {
          do {
            uVar7 = uVar5 >> 1;
            if ((param_1[uVar7 * 0x34] == 0) ||
               (((param_1[uVar7 * 0x34 + 6] == uVar3 && (param_1[uVar7 * 0x34 + 7] == uVar4)) &&
                ((param_1[uVar7 * 0x34 + 7] & uVar3) != 0xffffffff)))) {
LAB_00946f44:
              param_1 = param_1 + uVar7 * 0x34 + 0x34;
              uVar7 = uVar5 + ~uVar7;
            }
            else if ((iVar2 < 1) && (param_1[uVar7 * 0x34 + 0x31] < 1)) {
              if ((float)param_1[uVar7 * 0x34 + 0x30] <= (float)param_3[0x30]) goto LAB_00946f44;
            }
            else if (iVar2 <= param_1[uVar7 * 0x34 + 0x31]) goto LAB_00946f44;
            uVar5 = uVar7;
          } while (uVar5 != 0);
        }
      }
      else if (iVar2 < 1) {
        do {
          uVar7 = uVar5 >> 1;
          if ((param_1[uVar7 * 0x34] == 0) ||
             (((param_1[uVar7 * 0x34 + 6] == uVar3 && (param_1[uVar7 * 0x34 + 7] == uVar4)) &&
              ((param_1[uVar7 * 0x34 + 7] & uVar3) != 0xffffffff)))) {
LAB_0094706c:
            param_1 = param_1 + uVar7 * 0x34 + 0x34;
            uVar7 = uVar5 + ~uVar7;
          }
          else if (param_1[uVar7 * 0x34 + 0x31] < 1) {
            if ((float)param_1[uVar7 * 0x34 + 0x30] <= (float)param_3[0x30]) goto LAB_0094706c;
          }
          else if (iVar2 <= param_1[uVar7 * 0x34 + 0x31]) goto LAB_0094706c;
          uVar5 = uVar7;
        } while (uVar5 != 0);
      }
      else {
        do {
          uVar7 = uVar5 >> 1;
          if ((param_1[uVar7 * 0x34] == 0) ||
             ((((param_1[uVar7 * 0x34 + 6] == uVar3 && (param_1[uVar7 * 0x34 + 7] == uVar4)) &&
               ((param_1[uVar7 * 0x34 + 7] & uVar3) != 0xffffffff)) ||
              (iVar2 <= param_1[uVar7 * 0x34 + 0x31])))) {
            param_1 = param_1 + uVar7 * 0x34 + 0x34;
            uVar7 = uVar5 + ~uVar7;
          }
          uVar5 = uVar7;
        } while (uVar5 != 0);
      }
    }
  }
  return;
}


// ==== 00947118  FUN_00947118  size=3748

void FUN_00947118(int *param_1,long param_2,ulong param_3,undefined4 param_4)

{
  long *plVar1;
  long *plVar2;
  char cVar3;
  undefined1 uVar4;
  undefined8 *puVar5;
  long lVar6;
  int iVar7;
  bool bVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  char *pcVar13;
  long lVar14;
  ulong uVar15;
  undefined4 *puVar16;
  long lVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  uint uVar20;
  undefined4 uVar21;
  int iVar22;
  ulong uVar23;
  undefined8 uVar24;
  int *piVar25;
  int *piVar26;
  int *piVar27;
  long lVar28;
  undefined8 uVar29;
  undefined4 uVar30;
  uint uVar31;
  ulong uVar32;
  int *piVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined4 unaff_s8;
  undefined4 unaff_s9;
  undefined4 unaff_s10;
  undefined4 unaff_s11;
  undefined4 unaff_s12;
  undefined4 unaff_s13;
  undefined8 uVar38;
  undefined4 uVar39;
  ulong local_140;
  undefined8 uStack_138;
  int *local_130;
  undefined8 uStack_128;
  int *local_110;
  undefined8 uStack_108;
  undefined8 local_d1;
  undefined8 uStack_c9;
  undefined8 local_c1;
  undefined8 uStack_b9;
  undefined8 local_b1;
  
  lVar6 = tpidr_el0;
  lVar11 = *(long *)(lVar6 + 0x28);
  lVar12 = **(long **)(param_1 + 4);
  lVar9 = (*(long **)(param_1 + 4))[1];
  plVar1 = (long *)(lVar12 + param_2 * 0x10);
  plVar2 = (long *)(lVar12 + (param_2 + 1) * 0x10);
  lVar17 = *plVar1;
  lVar14 = plVar1[1];
  puVar16 = (undefined4 *)*plVar2;
  lVar10 = plVar2[1];
  plVar1[1] = lVar10 + lVar14;
  if ((lVar9 - lVar12 >> 4) + -3 == param_2) {
    lVar12 = **(long **)(param_1 + 4) + param_2 * 0x10;
    uVar29 = *(undefined8 *)(lVar12 + 0x20);
    puVar5 = (undefined8 *)(**(long **)(param_1 + 4) + (param_2 + 1) * 0x10);
    puVar5[1] = *(undefined8 *)(lVar12 + 0x28);
    *puVar5 = uVar29;
  }
  *(long *)(*(long *)(param_1 + 4) + 8) = *(long *)(*(long *)(param_1 + 4) + 8) + -0x10;
  lVar9 = FUN_00947fbc(puVar16,lVar17,lVar14,0,param_3,param_4);
  lVar12 = lVar14 - lVar9;
  if (lVar12 == 0) goto LAB_00947f48;
  lVar28 = lVar12 + -1;
  puVar18 = (undefined4 *)(lVar17 + lVar9 * 0xd0);
  lVar10 = FUN_009484f0(puVar18 + lVar28 * 0x34,puVar16,lVar10,lVar10 + -1,param_3,param_4);
  if (lVar10 == 0) goto LAB_00947f48;
  local_140 = param_3 >> 0x20;
  uVar20 = (uint)param_3;
  uVar31 = (uint)(param_3 >> 0x20);
  local_110 = param_1;
  if (lVar10 < lVar12) {
    if (lVar12 != 1) {
      if (lVar10 != 1) {
        FUN_00948d58(*(undefined8 *)(param_1 + 2),puVar16,puVar16 + lVar10 * 0x34);
        piVar26 = (int *)(lVar17 + lVar14 * 0xd0);
        piVar25 = (int *)(**(long **)(param_1 + 2) + lVar10 * 0xd0 + -0xd0);
        FUN_00946d70(puVar16 + lVar10 * 0x34 + -0x34,piVar26 + -0x34);
        puVar16 = puVar16 + lVar10 * 0x34 + -0x34 + -0x34;
        iVar7 = *param_1;
LAB_009474b0:
        iVar22 = iVar7;
        uVar15 = 0;
        uVar32 = 0;
        piVar27 = piVar26 + -0x68;
        puVar19 = puVar16;
        do {
          if (*piVar25 == 0) {
            if (*piVar27 == 1) goto LAB_00947598;
LAB_00947564:
            FUN_00946d70(puVar19,piVar25);
            lVar10 = lVar10 + -1;
            piVar33 = piVar25 + -0x34;
            puVar16 = puVar19 + -0x34;
            if (lVar10 == 1) {
              piVar26 = piVar27 + 0x34;
              goto LAB_00947de0;
            }
            uVar32 = 0;
            uVar15 = uVar15 + 1;
            piVar25 = piVar33;
          }
          else {
            if (*piVar27 == 0) goto LAB_00947564;
            if (((piVar25[6] == uVar20) && (piVar25[7] == uVar31)) &&
               ((piVar25[7] & uVar20) != 0xffffffff)) goto LAB_00947598;
            if (((piVar27[6] == uVar20) && (piVar27[7] == uVar31)) &&
               ((piVar27[7] & uVar20) != 0xffffffff)) goto LAB_00947564;
            if ((piVar25[0x31] < 1) && (piVar27[0x31] < 1)) {
              if ((float)piVar27[0x30] <= (float)piVar25[0x30]) goto LAB_00947564;
            }
            else if (piVar25[0x31] <= piVar27[0x31]) goto LAB_00947564;
LAB_00947598:
            FUN_00946d70(puVar19,piVar27);
            lVar28 = lVar28 + -1;
            puVar16 = puVar19 + -0x34;
            lVar12 = lVar10;
            piVar33 = piVar25;
            if (lVar28 == 0) goto LAB_00947e54;
            uVar15 = 0;
            uVar32 = uVar32 + 1;
            piVar27 = piVar27 + -0x34;
          }
          puVar16 = puVar19 + -0x34;
          puVar19 = puVar16;
        } while ((long)(uVar32 | uVar15) < (long)iVar22);
        local_130 = piVar27 + 0x34;
        iVar7 = iVar22;
LAB_009475d8:
        iVar22 = iVar7;
        lVar12 = FUN_00947fbc(piVar25,puVar18,lVar28,lVar28 + -1,param_3);
        lVar17 = lVar28 - lVar12;
        puVar19 = puVar16;
        piVar26 = local_130;
        if (lVar17 == 0) {
LAB_00947674:
          FUN_00946d70(puVar19,piVar25);
          lVar9 = lVar10 + -1;
          piVar33 = piVar25 + -0x34;
          puVar16 = puVar19 + -0x34;
          if (lVar9 == 1) goto LAB_00947de0;
          local_130 = piVar26 + -0x34;
          lVar12 = FUN_009484f0(local_130,**(undefined8 **)(param_1 + 2),lVar9,lVar10 + -2,param_3);
          lVar14 = lVar9 - lVar12;
          if (lVar14 != 0) {
            puVar16 = puVar16 + lVar14 * -0x34;
            piVar33 = piVar33 + lVar14 * -0x34;
            lVar9 = lVar10 * -0xd0 + lVar12 * 0xd0 + 0xd0;
            do {
              FUN_00946d70((long)puVar19 + lVar9,(long)piVar25 + lVar9);
              lVar9 = lVar9 + 0xd0;
            } while (lVar9 != 0);
            piVar27 = piVar26;
            lVar9 = lVar12;
            if (lVar12 < 2) goto LAB_00947e54;
          }
          lVar10 = lVar9;
          piVar25 = piVar33;
          FUN_00946d70(puVar16,local_130);
          lVar28 = lVar28 + -1;
          puVar16 = puVar16 + -0x34;
          lVar12 = lVar10;
          piVar27 = local_130;
          piVar33 = piVar25;
          if (lVar28 == 0) goto LAB_00947e54;
          iVar7 = iVar22 + -1;
          if ((6 < lVar17) || (6 < lVar14)) goto LAB_009475d8;
          iVar7 = 2;
          if (0 < iVar22) {
            iVar7 = iVar22 + 1;
          }
          goto LAB_009474b0;
        }
        piVar26 = local_130 + lVar17 * -0x34;
        lVar9 = lVar28 * -0xd0 + lVar12 * 0xd0;
        do {
          local_130 = local_130 + -0x34;
          FUN_00946d70(puVar19,local_130);
          puVar19 = puVar19 + -0x34;
          lVar9 = lVar9 + 0xd0;
        } while (lVar9 != 0);
        puVar16 = puVar16 + lVar17 * -0x34;
        puVar19 = puVar16;
        lVar28 = lVar12;
        if (lVar12 != 0) goto LAB_00947674;
        lVar28 = 0;
        lVar12 = lVar10;
        piVar27 = piVar26;
        piVar33 = piVar25;
LAB_00947e54:
        if (0 < iVar22) {
          iVar22 = 1;
        }
        *param_1 = iVar22;
        piVar26 = piVar27;
        if (lVar12 != 1) {
          if (lVar12 != 0) {
            lVar17 = **(long **)(param_1 + 2);
            lVar12 = lVar12 * -0xd0;
            do {
              FUN_00946d70((long)puVar16 + lVar12 + 0xd0,lVar17);
              lVar12 = lVar12 + 0xd0;
              lVar17 = lVar17 + 0xd0;
            } while (lVar12 != 0);
          }
          goto LAB_00947f48;
        }
        goto LAB_00947e6c;
      }
      uVar4 = *(undefined1 *)(puVar16 + 1);
      uVar30 = *puVar16;
      uVar37 = *(undefined8 *)(puVar16 + 4);
      uVar36 = *(undefined8 *)(puVar16 + 2);
      uVar35 = *(undefined8 *)(puVar16 + 10);
      uVar34 = *(undefined8 *)(puVar16 + 8);
      uVar29 = *(undefined8 *)(puVar16 + 6);
      cVar3 = *(char *)(puVar16 + 0x10);
      uVar38 = *(undefined8 *)(puVar16 + 0xc);
      *(undefined8 *)(puVar16 + 4) = 0xffffffffffffffff;
      *(undefined8 *)(puVar16 + 2) = 0xffffffffffffffff;
      if (cVar3 != '\0') {
        local_b1 = *(undefined8 *)(puVar16 + 0x1c);
        uStack_c9 = *(undefined8 *)(puVar16 + 0x16);
        local_d1 = *(undefined8 *)(puVar16 + 0x14);
        uStack_b9 = *(undefined8 *)(puVar16 + 0x1a);
        local_c1 = *(undefined8 *)(puVar16 + 0x18);
        uStack_128 = *(undefined8 *)(puVar16 + 0x22);
        local_130 = *(int **)(puVar16 + 0x20);
        uStack_138 = *(undefined8 *)(puVar16 + 0x2a);
        local_140 = *(ulong *)(puVar16 + 0x28);
        param_3 = (ulong)(uint)puVar16[0x1e];
        param_4 = puVar16[0x1f];
        unaff_s8 = puVar16[0x24];
        unaff_s9 = puVar16[0x25];
        unaff_s10 = puVar16[0x26];
        unaff_s11 = puVar16[0x2c];
        unaff_s13 = puVar16[0x2d];
        unaff_s12 = puVar16[0x2e];
        *(undefined8 *)(puVar16 + 0x1e) = 0xffffffffffffffff;
        *(undefined1 *)(puVar16 + 0x10) = 0;
      }
      uVar21 = (undefined4)param_3;
      uVar39 = puVar16[0xe];
      uVar24 = *(undefined8 *)(puVar16 + 0x30);
      while (puVar18 != puVar16) {
        FUN_00946d70(puVar16,puVar16 + -0x34);
        puVar16 = puVar16 + -0x34;
      }
      lVar12 = lVar17 + lVar9 * 0xd0;
      *puVar18 = uVar30;
      *(undefined1 *)(puVar18 + 1) = uVar4;
      pcVar13 = (char *)(lVar12 + 0x40);
      *(undefined8 *)(lVar12 + 0x18) = uVar29;
      *(undefined8 *)(lVar12 + 0x10) = uVar37;
      *(undefined8 *)(lVar12 + 8) = uVar36;
      *(undefined8 *)(lVar12 + 0x30) = uVar38;
      *(undefined4 *)(lVar12 + 0x38) = uVar39;
      *(undefined8 *)(lVar12 + 0x28) = uVar35;
      *(undefined8 *)(lVar12 + 0x20) = uVar34;
      if (*pcVar13 == '\0') {
LAB_00947d54:
        if (cVar3 != '\0') {
          lVar12 = lVar17 + lVar9 * 0xd0;
          *(undefined8 *)(lVar12 + 0x88) = uStack_128;
          *(int **)(lVar12 + 0x80) = local_130;
          *(undefined4 *)(lVar12 + 0x78) = uVar21;
          *(undefined4 *)(lVar12 + 0x7c) = param_4;
          *(undefined4 *)(lVar12 + 0x90) = unaff_s8;
          *(undefined4 *)(lVar12 + 0x94) = unaff_s9;
          *(undefined4 *)(lVar12 + 0x98) = unaff_s10;
          *(undefined8 *)(lVar12 + 0xa8) = uStack_138;
          *(ulong *)(lVar12 + 0xa0) = local_140;
          *(undefined4 *)(lVar12 + 0xb0) = unaff_s11;
          *(undefined4 *)(lVar12 + 0xb4) = unaff_s13;
          *(undefined4 *)(lVar12 + 0xb8) = unaff_s12;
          *(undefined8 *)(lVar12 + 0x70) = local_b1;
          *(undefined8 *)(lVar12 + 0x58) = uStack_c9;
          *(undefined8 *)(lVar12 + 0x50) = local_d1;
          *(undefined8 *)(lVar12 + 0x68) = uStack_b9;
          *(undefined8 *)(lVar12 + 0x60) = local_c1;
          *pcVar13 = '\x01';
        }
      }
      else {
        if (cVar3 == '\0') goto LAB_00947d4c;
LAB_00947c9c:
        lVar12 = lVar17 + lVar9 * 0xd0;
        *(undefined8 *)(lVar12 + 0x88) = uStack_128;
        *(int **)(lVar12 + 0x80) = local_130;
        *(undefined4 *)(lVar12 + 0x78) = uVar21;
        *(undefined4 *)(lVar12 + 0x7c) = param_4;
        *(undefined4 *)(lVar12 + 0x90) = unaff_s8;
        *(undefined4 *)(lVar12 + 0x94) = unaff_s9;
        *(undefined4 *)(lVar12 + 0x98) = unaff_s10;
        *(undefined8 *)(lVar12 + 0xa8) = uStack_138;
        *(ulong *)(lVar12 + 0xa0) = local_140;
        *(undefined4 *)(lVar12 + 0xb0) = unaff_s11;
        *(undefined4 *)(lVar12 + 0xb4) = unaff_s13;
        *(undefined8 *)(lVar12 + 0x70) = local_b1;
        *(undefined8 *)(lVar12 + 0x58) = uStack_c9;
        *(undefined8 *)(lVar12 + 0x50) = local_d1;
        *(undefined8 *)(lVar12 + 0x68) = uStack_b9;
        *(undefined8 *)(lVar12 + 0x60) = local_c1;
        *(undefined4 *)(lVar12 + 0xb8) = unaff_s12;
      }
LAB_00947da0:
      *(undefined8 *)(lVar17 + lVar9 * 0xd0 + 0xc0) = uVar24;
      goto LAB_00947f48;
    }
    uVar21 = *puVar18;
    uVar4 = *(undefined1 *)(puVar18 + 1);
    lVar12 = lVar17 + lVar9 * 0xd0;
    cVar3 = *(char *)(lVar12 + 0x40);
    uVar35 = *(undefined8 *)(lVar12 + 0x10);
    uVar34 = *(undefined8 *)(lVar12 + 8);
    uVar29 = *(undefined8 *)(lVar12 + 0x18);
    uVar37 = *(undefined8 *)(lVar12 + 0x28);
    uVar36 = *(undefined8 *)(lVar12 + 0x20);
    uVar38 = *(undefined8 *)(lVar12 + 0x30);
    uVar39 = *(undefined4 *)(lVar12 + 0x38);
    *(undefined8 *)(lVar12 + 0x10) = 0xffffffffffffffff;
    *(undefined8 *)(lVar12 + 8) = 0xffffffffffffffff;
    uVar30 = 1;
    if (cVar3 != '\0') {
      lVar14 = lVar17 + lVar9 * 0xd0;
      local_b1 = *(undefined8 *)(lVar14 + 0x70);
      uStack_c9 = *(undefined8 *)(lVar14 + 0x58);
      local_d1 = *(undefined8 *)(lVar14 + 0x50);
      uStack_b9 = *(undefined8 *)(lVar14 + 0x68);
      local_c1 = *(undefined8 *)(lVar14 + 0x60);
      uStack_138 = *(undefined8 *)(lVar14 + 0x88);
      local_140 = *(ulong *)(lVar14 + 0x80);
      uVar30 = *(undefined4 *)(lVar14 + 0x78);
      param_4 = *(undefined4 *)(lVar14 + 0x7c);
      unaff_s13 = *(undefined4 *)(lVar14 + 0x90);
      unaff_s12 = *(undefined4 *)(lVar14 + 0x94);
      unaff_s11 = *(undefined4 *)(lVar14 + 0x98);
      uStack_108 = *(undefined8 *)(lVar14 + 0xa8);
      local_110 = *(int **)(lVar14 + 0xa0);
      unaff_s10 = *(undefined4 *)(lVar14 + 0xb0);
      unaff_s8 = *(undefined4 *)(lVar14 + 0xb4);
      unaff_s9 = *(undefined4 *)(lVar14 + 0xb8);
      *(undefined8 *)(lVar14 + 0x78) = 0xffffffffffffffff;
      *(char *)(lVar12 + 0x40) = '\0';
    }
    uVar24 = *(undefined8 *)(lVar17 + lVar9 * 0xd0 + 0xc0);
    if (puVar18 + 0x34 == puVar16 + lVar10 * 0x34) {
      bVar8 = true;
    }
    else {
      do {
        puVar19 = puVar18;
        puVar18 = puVar19 + 0x34;
        FUN_00946d70(puVar19,puVar18);
      } while (puVar19 + 0x68 != puVar16 + lVar10 * 0x34);
      bVar8 = *(char *)(puVar19 + 0x44) == '\0';
    }
    *(undefined8 *)(puVar18 + 4) = uVar35;
    *(undefined8 *)(puVar18 + 2) = uVar34;
    *(undefined8 *)(puVar18 + 6) = uVar29;
    *(undefined8 *)(puVar18 + 10) = uVar37;
    *(undefined8 *)(puVar18 + 8) = uVar36;
    *(undefined8 *)(puVar18 + 0xc) = uVar38;
    *(undefined1 *)(puVar18 + 1) = uVar4;
    *puVar18 = uVar21;
    puVar18[0xe] = uVar39;
    if (!bVar8) {
      if (cVar3 != '\0') {
        *(undefined8 *)(puVar18 + 0x22) = uStack_138;
        *(ulong *)(puVar18 + 0x20) = local_140;
        puVar18[0x1e] = uVar30;
        puVar18[0x1f] = param_4;
        puVar18[0x24] = unaff_s13;
        puVar18[0x25] = unaff_s12;
        puVar18[0x26] = unaff_s11;
        *(undefined8 *)(puVar18 + 0x2a) = uStack_108;
        *(int **)(puVar18 + 0x28) = local_110;
        puVar18[0x2c] = unaff_s10;
        puVar18[0x2d] = unaff_s8;
        *(undefined8 *)(puVar18 + 0x1c) = local_b1;
        *(undefined8 *)(puVar18 + 0x16) = uStack_c9;
        *(undefined8 *)(puVar18 + 0x14) = local_d1;
        *(undefined8 *)(puVar18 + 0x1a) = uStack_b9;
        *(undefined8 *)(puVar18 + 0x18) = local_c1;
        puVar18[0x2e] = unaff_s9;
        *(undefined8 *)(puVar18 + 0x30) = uVar24;
        goto LAB_00947f48;
      }
LAB_00947c24:
      *(undefined1 *)(puVar18 + 0x10) = 0;
      *(undefined8 *)(puVar18 + 0x30) = uVar24;
      goto LAB_00947f48;
    }
    if (cVar3 != '\0') {
      *(undefined8 *)(puVar18 + 0x22) = uStack_138;
      *(ulong *)(puVar18 + 0x20) = local_140;
      puVar18[0x1e] = uVar30;
      puVar18[0x1f] = param_4;
      puVar18[0x24] = unaff_s13;
      puVar18[0x25] = unaff_s12;
      puVar18[0x26] = unaff_s11;
      *(undefined8 *)(puVar18 + 0x2a) = uStack_108;
      *(int **)(puVar18 + 0x28) = local_110;
      puVar18[0x2c] = unaff_s10;
      puVar18[0x2d] = unaff_s8;
      puVar18[0x2e] = unaff_s9;
LAB_00947bcc:
      *(undefined8 *)(puVar18 + 0x1c) = local_b1;
      *(undefined8 *)(puVar18 + 0x16) = uStack_c9;
      *(undefined8 *)(puVar18 + 0x14) = local_d1;
      *(undefined8 *)(puVar18 + 0x1a) = uStack_b9;
      *(undefined8 *)(puVar18 + 0x18) = local_c1;
      *(undefined1 *)(puVar18 + 0x10) = 1;
    }
  }
  else {
    if (lVar12 != 1) {
      uVar15 = lVar10 - 1;
      if (uVar15 != 0) {
        FUN_00948d58(*(undefined8 *)(param_1 + 2),puVar18,lVar17 + lVar14 * 0xd0);
        piVar33 = (int *)**(long **)(param_1 + 2);
        FUN_00946d70(puVar18,puVar16);
        piVar26 = puVar16 + 0x34;
        puVar18 = puVar18 + 0x34;
        iVar7 = *param_1;
LAB_009477b0:
        iVar22 = iVar7;
        uVar23 = 0;
        uVar32 = 0;
        puVar16 = puVar18;
        piVar25 = piVar26;
        do {
          if (*piVar25 == 0) {
            if (*piVar33 == 1) goto LAB_00947884;
LAB_00947850:
            FUN_00946d70(puVar16,piVar33);
            lVar12 = lVar12 + -1;
            piVar33 = piVar33 + 0x34;
            puVar18 = puVar16 + 0x34;
            if (lVar12 == 1) goto LAB_00947e0c;
            uVar23 = 0;
            uVar32 = uVar32 + 1;
          }
          else {
            if (*piVar33 == 0) goto LAB_00947850;
            if (((piVar25[6] == uVar20) && (piVar25[7] == uVar31)) &&
               ((piVar25[7] & uVar20) != 0xffffffff)) goto LAB_00947884;
            if (((piVar33[6] == uVar20) && (piVar33[7] == uVar31)) &&
               ((piVar33[7] & uVar20) != 0xffffffff)) goto LAB_00947850;
            if ((piVar25[0x31] < 1) && (piVar33[0x31] < 1)) {
              if ((float)piVar33[0x30] <= (float)piVar25[0x30]) goto LAB_00947850;
            }
            else if (piVar25[0x31] <= piVar33[0x31]) goto LAB_00947850;
LAB_00947884:
            FUN_00946d70(puVar16,piVar25);
            uVar32 = 0;
            piVar25 = piVar25 + 0x34;
            uVar15 = uVar15 - 1;
            puVar19 = puVar16 + 0x34;
            piVar27 = piVar33;
            if (uVar15 == 0) goto LAB_00947ef4;
            uVar23 = uVar23 + 1;
          }
          puVar18 = puVar16 + 0x34;
          puVar16 = puVar18;
          iVar7 = iVar22;
        } while ((long)(uVar32 | uVar23) < (long)iVar22);
LAB_009478bc:
        iVar22 = iVar7;
        uVar32 = uVar15;
        lVar17 = FUN_00947fbc(piVar25,piVar33,lVar12,0,param_3);
        if (lVar17 != 0) {
          lVar9 = lVar17 * 0xd0;
          piVar27 = piVar33 + lVar17 * 0x34;
          puVar19 = puVar18 + lVar17 * 0x34;
          do {
            FUN_00946d70((long)puVar18 + lVar9 + -0xd0,(long)piVar33 + lVar9 + -0xd0);
            lVar9 = lVar9 + -0xd0;
          } while (lVar9 != 0);
          lVar12 = lVar12 - lVar17;
          puVar18 = puVar19;
          piVar33 = piVar27;
          if (lVar12 < 2) goto LAB_00947ef4;
        }
        FUN_00946d70(puVar18,piVar25);
        piVar26 = piVar25 + 0x34;
        uVar15 = uVar32 - 1;
        puVar19 = puVar18 + 0x34;
        piVar27 = piVar33;
        if (uVar15 != 0) {
          lVar9 = FUN_009484f0(piVar33,piVar26,uVar15,0,param_3);
          if (lVar9 != 0) {
            lVar14 = lVar9 * 0xd0;
            puVar16 = puVar19;
            do {
              FUN_00946d70(puVar16,piVar26);
              piVar26 = piVar26 + 0x34;
              lVar14 = lVar14 + -0xd0;
              puVar16 = puVar16 + 0x34;
            } while (lVar14 != 0);
            uVar15 = uVar15 - lVar9;
            puVar19 = puVar19 + lVar9 * 0x34;
            piVar26 = piVar25 + lVar9 * 0x34 + 0x34;
            if (uVar15 == 0) {
              uVar32 = 0;
              piVar25 = piVar25 + lVar9 * 0x34 + 0x34;
              goto LAB_00947ef4;
            }
          }
          FUN_00946d70(puVar19,piVar33);
          lVar12 = lVar12 + -1;
          piVar33 = piVar33 + 0x34;
          puVar18 = puVar19 + 0x34;
          piVar25 = piVar26;
          if (lVar12 == 1) goto LAB_00947e0c;
          iVar7 = iVar22 + -1;
          if ((6 < lVar17) || (6 < lVar9)) goto LAB_009478bc;
          iVar7 = 2;
          if (0 < iVar22) {
            iVar7 = iVar22 + 1;
          }
          goto LAB_009477b0;
        }
        uVar32 = 0;
        piVar25 = piVar26;
LAB_00947ef4:
        if (0 < iVar22) {
          iVar22 = 1;
        }
        *param_1 = iVar22;
        puVar18 = puVar19;
        piVar33 = piVar27;
        if (lVar12 != 1) {
          if (lVar12 != 0) {
            lVar12 = lVar12 * 0xd0;
            do {
              FUN_00946d70(puVar19,piVar27);
              piVar27 = piVar27 + 0x34;
              lVar12 = lVar12 + -0xd0;
              puVar19 = puVar19 + 0x34;
            } while (lVar12 != 0);
          }
          goto LAB_00947f48;
        }
        goto LAB_00947f0c;
      }
      uVar4 = *(undefined1 *)(puVar16 + 1);
      uVar30 = *puVar16;
      uVar37 = *(undefined8 *)(puVar16 + 4);
      uVar36 = *(undefined8 *)(puVar16 + 2);
      uVar35 = *(undefined8 *)(puVar16 + 10);
      uVar34 = *(undefined8 *)(puVar16 + 8);
      uVar29 = *(undefined8 *)(puVar16 + 6);
      cVar3 = *(char *)(puVar16 + 0x10);
      uVar38 = *(undefined8 *)(puVar16 + 0xc);
      *(undefined8 *)(puVar16 + 4) = 0xffffffffffffffff;
      *(undefined8 *)(puVar16 + 2) = 0xffffffffffffffff;
      if (cVar3 != '\0') {
        local_b1 = *(undefined8 *)(puVar16 + 0x1c);
        uStack_c9 = *(undefined8 *)(puVar16 + 0x16);
        local_d1 = *(undefined8 *)(puVar16 + 0x14);
        uStack_b9 = *(undefined8 *)(puVar16 + 0x1a);
        local_c1 = *(undefined8 *)(puVar16 + 0x18);
        uStack_128 = *(undefined8 *)(puVar16 + 0x22);
        local_130 = *(int **)(puVar16 + 0x20);
        uStack_138 = *(undefined8 *)(puVar16 + 0x2a);
        local_140 = *(ulong *)(puVar16 + 0x28);
        param_3 = (ulong)(uint)puVar16[0x1e];
        param_4 = puVar16[0x1f];
        unaff_s8 = puVar16[0x24];
        unaff_s9 = puVar16[0x25];
        unaff_s10 = puVar16[0x26];
        unaff_s11 = puVar16[0x2c];
        unaff_s13 = puVar16[0x2d];
        unaff_s12 = puVar16[0x2e];
        *(undefined8 *)(puVar16 + 0x1e) = 0xffffffffffffffff;
        *(undefined1 *)(puVar16 + 0x10) = 0;
      }
      uVar21 = (undefined4)param_3;
      uVar39 = puVar16[0xe];
      uVar24 = *(undefined8 *)(puVar16 + 0x30);
      while (puVar18 != puVar16) {
        FUN_00946d70(puVar16,puVar16 + -0x34);
        puVar16 = puVar16 + -0x34;
      }
      lVar12 = lVar17 + lVar9 * 0xd0;
      *puVar18 = uVar30;
      *(undefined1 *)(puVar18 + 1) = uVar4;
      pcVar13 = (char *)(lVar12 + 0x40);
      *(undefined8 *)(lVar12 + 0x18) = uVar29;
      *(undefined8 *)(lVar12 + 0x10) = uVar37;
      *(undefined8 *)(lVar12 + 8) = uVar36;
      *(undefined8 *)(lVar12 + 0x30) = uVar38;
      *(undefined4 *)(lVar12 + 0x38) = uVar39;
      *(undefined8 *)(lVar12 + 0x28) = uVar35;
      *(undefined8 *)(lVar12 + 0x20) = uVar34;
      if (*pcVar13 == '\0') goto LAB_00947d54;
      if (cVar3 != '\0') goto LAB_00947c9c;
LAB_00947d4c:
      *pcVar13 = '\0';
      goto LAB_00947da0;
    }
    uVar21 = *puVar18;
    uVar4 = *(undefined1 *)(puVar18 + 1);
    lVar12 = lVar17 + lVar9 * 0xd0;
    cVar3 = *(char *)(lVar12 + 0x40);
    uVar35 = *(undefined8 *)(lVar12 + 0x10);
    uVar34 = *(undefined8 *)(lVar12 + 8);
    uVar29 = *(undefined8 *)(lVar12 + 0x18);
    uVar37 = *(undefined8 *)(lVar12 + 0x28);
    uVar36 = *(undefined8 *)(lVar12 + 0x20);
    uVar38 = *(undefined8 *)(lVar12 + 0x30);
    uVar39 = *(undefined4 *)(lVar12 + 0x38);
    *(undefined8 *)(lVar12 + 0x10) = 0xffffffffffffffff;
    *(undefined8 *)(lVar12 + 8) = 0xffffffffffffffff;
    uVar30 = 1;
    if (cVar3 != '\0') {
      lVar14 = lVar17 + lVar9 * 0xd0;
      local_b1 = *(undefined8 *)(lVar14 + 0x70);
      uStack_c9 = *(undefined8 *)(lVar14 + 0x58);
      local_d1 = *(undefined8 *)(lVar14 + 0x50);
      uStack_b9 = *(undefined8 *)(lVar14 + 0x68);
      local_c1 = *(undefined8 *)(lVar14 + 0x60);
      uStack_138 = *(undefined8 *)(lVar14 + 0x88);
      local_140 = *(ulong *)(lVar14 + 0x80);
      uVar30 = *(undefined4 *)(lVar14 + 0x78);
      param_4 = *(undefined4 *)(lVar14 + 0x7c);
      unaff_s13 = *(undefined4 *)(lVar14 + 0x90);
      unaff_s12 = *(undefined4 *)(lVar14 + 0x94);
      unaff_s11 = *(undefined4 *)(lVar14 + 0x98);
      uStack_108 = *(undefined8 *)(lVar14 + 0xa8);
      local_110 = *(int **)(lVar14 + 0xa0);
      unaff_s10 = *(undefined4 *)(lVar14 + 0xb0);
      unaff_s9 = *(undefined4 *)(lVar14 + 0xb4);
      unaff_s8 = *(undefined4 *)(lVar14 + 0xb8);
      *(undefined8 *)(lVar14 + 0x78) = 0xffffffffffffffff;
      *(char *)(lVar12 + 0x40) = '\0';
    }
    uVar24 = *(undefined8 *)(lVar17 + lVar9 * 0xd0 + 0xc0);
    if (puVar18 + 0x34 == puVar16 + lVar10 * 0x34) {
      bVar8 = true;
    }
    else {
      do {
        puVar19 = puVar18;
        puVar18 = puVar19 + 0x34;
        FUN_00946d70(puVar19,puVar18);
      } while (puVar19 + 0x68 != puVar16 + lVar10 * 0x34);
      bVar8 = *(char *)(puVar19 + 0x44) == '\0';
    }
    *(undefined8 *)(puVar18 + 4) = uVar35;
    *(undefined8 *)(puVar18 + 2) = uVar34;
    *(undefined8 *)(puVar18 + 6) = uVar29;
    *(undefined8 *)(puVar18 + 10) = uVar37;
    *(undefined8 *)(puVar18 + 8) = uVar36;
    *(undefined8 *)(puVar18 + 0xc) = uVar38;
    *(undefined1 *)(puVar18 + 1) = uVar4;
    *puVar18 = uVar21;
    puVar18[0xe] = uVar39;
    if (!bVar8) {
      if (cVar3 != '\0') {
        *(undefined8 *)(puVar18 + 0x22) = uStack_138;
        *(ulong *)(puVar18 + 0x20) = local_140;
        puVar18[0x1e] = uVar30;
        puVar18[0x1f] = param_4;
        puVar18[0x24] = unaff_s13;
        puVar18[0x25] = unaff_s12;
        puVar18[0x26] = unaff_s11;
        *(undefined8 *)(puVar18 + 0x2a) = uStack_108;
        *(int **)(puVar18 + 0x28) = local_110;
        puVar18[0x2c] = unaff_s10;
        puVar18[0x2d] = unaff_s9;
        *(undefined8 *)(puVar18 + 0x1c) = local_b1;
        *(undefined8 *)(puVar18 + 0x16) = uStack_c9;
        *(undefined8 *)(puVar18 + 0x14) = local_d1;
        *(undefined8 *)(puVar18 + 0x1a) = uStack_b9;
        *(undefined8 *)(puVar18 + 0x18) = local_c1;
        puVar18[0x2e] = unaff_s8;
        *(undefined8 *)(puVar18 + 0x30) = uVar24;
        goto LAB_00947f48;
      }
      goto LAB_00947c24;
    }
    if (cVar3 != '\0') {
      *(undefined8 *)(puVar18 + 0x22) = uStack_138;
      *(ulong *)(puVar18 + 0x20) = local_140;
      puVar18[0x1e] = uVar30;
      puVar18[0x1f] = param_4;
      puVar18[0x24] = unaff_s13;
      puVar18[0x25] = unaff_s12;
      puVar18[0x26] = unaff_s11;
      *(undefined8 *)(puVar18 + 0x2a) = uStack_108;
      *(int **)(puVar18 + 0x28) = local_110;
      puVar18[0x2c] = unaff_s10;
      puVar18[0x2d] = unaff_s9;
      puVar18[0x2e] = unaff_s8;
      goto LAB_00947bcc;
    }
  }
  *(undefined8 *)(puVar18 + 0x30) = uVar24;
  goto LAB_00947f48;
LAB_00947e0c:
  uVar32 = uVar15;
  if (0 < iVar22) {
    iVar22 = 1;
  }
  *param_1 = iVar22;
LAB_00947f0c:
  if (uVar32 != 0) {
    lVar12 = uVar32 * 0xd0;
    puVar16 = puVar18;
    do {
      FUN_00946d70(puVar16,piVar25);
      piVar25 = piVar25 + 0x34;
      lVar12 = lVar12 + -0xd0;
      puVar16 = puVar16 + 0x34;
    } while (lVar12 != 0);
  }
  puVar18 = puVar18 + uVar32 * 0x34;
  goto LAB_00947f44;
LAB_00947de0:
  if (0 < iVar22) {
    iVar22 = 1;
  }
  *param_1 = iVar22;
LAB_00947e6c:
  puVar18 = puVar16 + lVar28 * -0x34;
  if (lVar28 != 0) {
    lVar28 = lVar28 * -0xd0;
    do {
      piVar26 = piVar26 + -0x34;
      FUN_00946d70(puVar16,piVar26);
      puVar16 = puVar16 + -0x34;
      lVar28 = lVar28 + 0xd0;
    } while (lVar28 != 0);
  }
LAB_00947f44:
  FUN_00946d70(puVar18,piVar33);
LAB_00947f48:
  if (*(long *)(lVar6 + 0x28) != lVar11) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00947fbc  FUN_00947fbc  size=1332

long FUN_00947fbc(int *param_1,long param_2,long param_3,long param_4,undefined8 param_5,
                 undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  iVar1 = *param_1;
  iVar3 = *(int *)(param_2 + param_4 * 0xd0);
  uVar6 = (uint)((ulong)param_5 >> 0x20);
  uVar5 = (uint)param_5;
  if (iVar1 == 0) {
    if (iVar3 == 1) goto LAB_009480d4;
  }
  else if (iVar3 != 0) {
    if (((param_1[6] == uVar5) && (param_1[7] == uVar6)) && ((param_1[7] & uVar5) != 0xffffffff))
    goto LAB_009480d4;
    if (((*(uint *)(param_2 + param_4 * 0xd0 + 0x18) != uVar5) ||
        (uVar2 = *(uint *)(param_2 + param_4 * 0xd0 + 0x1c), uVar2 != uVar6)) ||
       ((uVar2 & uVar5) == 0xffffffff)) {
      iVar3 = *(int *)(param_2 + param_4 * 0xd0 + 0xc4);
      if ((param_1[0x31] < 1) && (iVar3 < 1)) {
        if ((float)param_1[0x30] < *(float *)(param_2 + param_4 * 0xd0 + 0xc0)) {
LAB_009480d4:
          lVar4 = param_4 + -1;
          uVar8 = param_4 + 1;
          if (param_4 < 1) {
LAB_00948438:
            uVar7 = 0;
            uVar10 = 1;
          }
          else {
            if (iVar1 != 0) {
              iVar1 = param_1[0x31];
              iVar3 = *(int *)(param_2 + lVar4 * 0xd0);
              if (param_1[6] == uVar5) {
                if (iVar3 != 0) {
                  uVar7 = 0;
                  uVar9 = 1;
                  do {
                    if (param_1[7] != uVar6 || (param_1[7] & uVar5) == 0xffffffff) {
                      uVar10 = uVar9;
                      if (((*(uint *)(param_2 + lVar4 * 0xd0 + 0x18) == uVar5) &&
                          (uVar2 = *(uint *)(param_2 + lVar4 * 0xd0 + 0x1c), uVar2 == uVar6)) &&
                         ((uVar2 & uVar5) != 0xffffffff)) goto LAB_00948440;
                      iVar3 = *(int *)(param_2 + lVar4 * 0xd0 + 0xc4);
                      if ((iVar1 < 1) && (iVar3 < 1)) {
                        if (*(float *)(param_2 + lVar4 * 0xd0 + 0xc0) <= (float)param_1[0x30])
                        goto LAB_00948440;
                      }
                      else if (iVar1 <= iVar3) goto LAB_00948440;
                    }
                    uVar7 = uVar9 << 1 | 1;
                    uVar10 = uVar8;
                    if (0 < (long)uVar7) {
                      uVar10 = uVar7;
                    }
                    uVar7 = uVar9;
                    if ((param_4 < (long)uVar10) ||
                       (lVar4 = param_4 - uVar10, uVar9 = uVar10,
                       *(int *)(param_2 + lVar4 * 0xd0) == 0)) goto LAB_00948440;
                  } while( true );
                }
              }
              else if (iVar3 != 0) {
                uVar7 = 0;
                uVar9 = 1;
                while (((uVar10 = uVar9, *(uint *)(param_2 + lVar4 * 0xd0 + 0x18) != uVar5 ||
                        (uVar2 = *(uint *)(param_2 + lVar4 * 0xd0 + 0x1c), uVar2 != uVar6)) ||
                       ((uVar2 & uVar5) == 0xffffffff))) {
                  iVar3 = *(int *)(param_2 + lVar4 * 0xd0 + 0xc4);
                  if ((iVar1 < 1) && (iVar3 < 1)) {
                    if (*(float *)(param_2 + lVar4 * 0xd0 + 0xc0) <= (float)param_1[0x30]) break;
                  }
                  else if (iVar1 <= iVar3) break;
                  uVar7 = uVar9 << 1 | 1;
                  uVar10 = uVar8;
                  if (0 < (long)uVar7) {
                    uVar10 = uVar7;
                  }
                  uVar7 = uVar9;
                  if ((param_4 < (long)uVar10) ||
                     (lVar4 = param_4 - uVar10, uVar9 = uVar10,
                     *(int *)(param_2 + lVar4 * 0xd0) == 0)) break;
                }
                goto LAB_00948440;
              }
              goto LAB_00948438;
            }
            if (*(int *)(param_2 + param_4 * 0xd0 + -0xd0) != 1) goto LAB_00948438;
            uVar9 = 1;
            do {
              uVar7 = uVar9 << 1 | 1;
              uVar10 = uVar8;
              if (0 < (long)uVar7) {
                uVar10 = uVar7;
              }
              uVar7 = uVar9;
            } while (((long)uVar10 <= param_4) &&
                    (uVar9 = uVar10, *(int *)(param_2 + (param_4 - uVar10) * 0xd0) == 1));
          }
LAB_00948440:
          if ((long)uVar10 <= (long)uVar8) {
            uVar8 = uVar10;
          }
          uVar8 = -uVar8;
          uVar7 = -uVar7;
          goto LAB_00948450;
        }
      }
      else if (iVar3 < param_1[0x31]) goto LAB_009480d4;
    }
  }
  uVar7 = param_3 - param_4;
  if ((long)uVar7 < 2) {
LAB_00948274:
    uVar8 = 0;
    uVar9 = 1;
  }
  else if (iVar1 == 0) {
    if (*(int *)(param_2 + param_4 * 0xd0 + 0xd0) == 1) goto LAB_00948274;
    uVar9 = 1;
    do {
      uVar8 = uVar9;
      uVar10 = uVar8 << 1 | 1;
      uVar9 = uVar7;
      if (0 < (long)uVar10) {
        uVar9 = uVar10;
      }
    } while (((long)uVar9 < (long)uVar7) && (*(int *)(param_2 + (uVar9 + param_4) * 0xd0) != 1));
  }
  else {
    iVar1 = param_1[0x31];
    if (param_1[6] == uVar5) {
      uVar9 = 1;
      uVar8 = 0;
      do {
        uVar10 = uVar9;
        lVar4 = uVar10 + param_4;
        if (*(int *)(param_2 + lVar4 * 0xd0) != 0) {
          uVar9 = uVar10;
          if (param_1[7] == uVar6 && (param_1[7] & uVar5) != 0xffffffff) break;
          if (((*(uint *)(param_2 + lVar4 * 0xd0 + 0x18) != uVar5) ||
              (uVar2 = *(uint *)(param_2 + lVar4 * 0xd0 + 0x1c), uVar2 != uVar6)) ||
             ((uVar2 & uVar5) == 0xffffffff)) {
            iVar3 = *(int *)(param_2 + lVar4 * 0xd0 + 0xc4);
            if ((iVar1 < 1) && (iVar3 < 1)) {
              if ((float)param_1[0x30] < *(float *)(param_2 + lVar4 * 0xd0 + 0xc0)) break;
            }
            else if (iVar3 < iVar1) break;
          }
        }
        uVar8 = uVar10 << 1 | 1;
        uVar9 = uVar7;
        if (0 < (long)uVar8) {
          uVar9 = uVar8;
        }
        uVar8 = uVar10;
      } while ((long)uVar9 < (long)uVar7);
    }
    else {
      uVar9 = 1;
      uVar8 = 0;
      do {
        uVar10 = uVar9;
        lVar4 = uVar10 + param_4;
        if ((*(int *)(param_2 + lVar4 * 0xd0) != 0) &&
           (((*(uint *)(param_2 + lVar4 * 0xd0 + 0x18) != uVar5 ||
             (uVar2 = *(uint *)(param_2 + lVar4 * 0xd0 + 0x1c), uVar2 != uVar6)) ||
            ((uVar2 & uVar5) == 0xffffffff)))) {
          iVar3 = *(int *)(param_2 + lVar4 * 0xd0 + 0xc4);
          uVar9 = uVar10;
          if ((iVar1 < 1) && (iVar3 < 1)) {
            if ((float)param_1[0x30] < *(float *)(param_2 + lVar4 * 0xd0 + 0xc0)) break;
          }
          else if (iVar3 < iVar1) break;
        }
        uVar8 = uVar10 << 1 | 1;
        uVar9 = uVar7;
        if (0 < (long)uVar8) {
          uVar9 = uVar8;
        }
        uVar8 = uVar10;
      } while ((long)uVar9 < (long)uVar7);
    }
  }
  if ((long)uVar9 <= (long)uVar7) {
    uVar7 = uVar9;
  }
LAB_00948450:
  lVar4 = FUN_00946edc(param_2 + (uVar8 + param_4) * 0xd0 + 0xd0,param_2 + (uVar7 + param_4) * 0xd0,
                       param_1,param_5,param_6);
  return (lVar4 - param_2 >> 4) * 0x4ec4ec4ec4ec4ec5;
}


// ==== 009484f0  FUN_009484f0  size=2152

/* WARNING: Removing unreachable block (ram,0x009487c0) */
/* WARNING: Removing unreachable block (ram,0x00948abc) */
/* WARNING: Removing unreachable block (ram,0x00948acc) */

long FUN_009484f0(int *param_1,long param_2,long param_3,long param_4,undefined8 param_5)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  int *piVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  float fVar12;
  
  uVar6 = (uint)((ulong)param_5 >> 0x20);
  uVar5 = (uint)param_5;
  iVar2 = *param_1;
  if (*(int *)(param_2 + param_4 * 0xd0) == 0) {
    if (iVar2 == 1) goto LAB_009485a8;
  }
  else if (iVar2 != 0) {
    if (((*(uint *)(param_2 + param_4 * 0xd0 + 0x18) == uVar5) &&
        (uVar3 = *(uint *)(param_2 + param_4 * 0xd0 + 0x1c), uVar3 == uVar6)) &&
       ((uVar3 & uVar5) != 0xffffffff)) goto LAB_009485a8;
    if (((param_1[6] != uVar5) || (param_1[7] != uVar6)) || ((param_1[7] & uVar5) == 0xffffffff)) {
      iVar4 = *(int *)(param_2 + param_4 * 0xd0 + 0xc4);
      if ((iVar4 < 1) && (param_1[0x31] < 1)) {
        if (*(float *)(param_2 + param_4 * 0xd0 + 0xc0) < (float)param_1[0x30]) {
LAB_009485a8:
          uVar9 = param_3 - param_4;
          if ((long)uVar9 < 2) {
            uVar11 = 0;
            uVar7 = 1;
          }
          else {
            uVar11 = 0;
            uVar7 = 1;
            do {
              lVar10 = uVar7 + param_4;
              if (*(int *)(param_2 + lVar10 * 0xd0) == 0) {
                if (iVar2 != 1) break;
              }
              else if (((*(uint *)(param_2 + lVar10 * 0xd0 + 0x18) != uVar5) ||
                       (uVar3 = *(uint *)(param_2 + lVar10 * 0xd0 + 0x1c), uVar3 != uVar6)) ||
                      ((uVar3 & uVar5) == 0xffffffff)) {
                if (param_1[6] == uVar5 &&
                    (param_1[7] == uVar6 && (param_1[7] & uVar5) != 0xffffffff)) break;
                iVar4 = *(int *)(param_2 + lVar10 * 0xd0 + 0xc4);
                if ((iVar4 < 1) && (param_1[0x31] < 1)) {
                  if ((float)param_1[0x30] <= *(float *)(param_2 + lVar10 * 0xd0 + 0xc0)) break;
                }
                else if (iVar4 <= param_1[0x31]) break;
              }
              uVar11 = uVar7 << 1 | 1;
              uVar1 = uVar9;
              if (0 < (long)uVar11) {
                uVar1 = uVar11;
              }
              uVar11 = uVar7;
              uVar7 = uVar1;
            } while ((long)uVar1 < (long)uVar9);
          }
          if ((long)uVar7 <= (long)uVar9) {
            uVar9 = uVar7;
          }
          goto LAB_009487e8;
        }
      }
      else if (param_1[0x31] < iVar4) goto LAB_009485a8;
    }
  }
  uVar11 = param_4 + 1;
  if (param_4 < 1) {
    uVar7 = 0;
    uVar9 = 1;
  }
  else if (iVar2 == 0) {
    uVar9 = 1;
    do {
      uVar7 = uVar9;
      uVar1 = uVar7 << 1 | 1;
      uVar9 = uVar11;
      if (0 < (long)uVar1) {
        uVar9 = uVar1;
      }
    } while ((long)uVar9 <= param_4);
  }
  else {
    uVar7 = 0;
    uVar9 = 1;
    do {
      lVar10 = param_4 - uVar9;
      if (*(int *)(param_2 + lVar10 * 0xd0) == 0) {
        if (iVar2 == 1) break;
      }
      else {
        if (((*(uint *)(param_2 + lVar10 * 0xd0 + 0x18) == uVar5) &&
            (uVar3 = *(uint *)(param_2 + lVar10 * 0xd0 + 0x1c), uVar3 == uVar6)) &&
           ((uVar3 & uVar5) != 0xffffffff)) break;
        if (param_1[6] != uVar5 || (param_1[7] != uVar6 || (param_1[7] & uVar5) == 0xffffffff)) {
          iVar4 = *(int *)(param_2 + lVar10 * 0xd0 + 0xc4);
          if ((iVar4 < 1) && (param_1[0x31] < 1)) {
            if (*(float *)(param_2 + lVar10 * 0xd0 + 0xc0) < (float)param_1[0x30]) break;
          }
          else if (param_1[0x31] < iVar4) break;
        }
      }
      uVar7 = uVar9 << 1 | 1;
      uVar1 = uVar11;
      if (0 < (long)uVar7) {
        uVar1 = uVar7;
      }
      uVar7 = uVar9;
      uVar9 = uVar1;
    } while ((long)uVar1 <= param_4);
  }
  if ((long)uVar9 <= (long)uVar11) {
    uVar11 = uVar9;
  }
  uVar11 = -uVar11;
  uVar9 = -uVar7;
LAB_009487e8:
  piVar8 = (int *)(param_2 + (param_4 + uVar11) * 0xd0 + 0xd0);
  lVar10 = (param_2 + (param_4 + uVar9) * 0xd0) - (long)piVar8;
  if (lVar10 != 0) {
    if (iVar2 != 0) {
      iVar4 = param_1[0x31];
      fVar12 = (float)param_1[0x30];
      uVar9 = (lVar10 >> 4) * 0x4ec4ec4ec4ec4ec5;
      if (param_1[6] == uVar5) {
        if (param_1[7] == uVar6 && (param_1[7] & uVar5) != 0xffffffff) {
          if (iVar2 == 1) {
            do {
              uVar11 = uVar9 >> 1;
              if ((piVar8[uVar11 * 0x34] == 0) ||
                 (((piVar8[uVar11 * 0x34 + 6] == uVar5 && (piVar8[uVar11 * 0x34 + 7] == uVar6)) &&
                  ((piVar8[uVar11 * 0x34 + 7] & uVar5) != 0xffffffff)))) {
                piVar8 = piVar8 + uVar11 * 0x34 + 0x34;
                uVar11 = uVar9 + ~uVar11;
              }
              uVar9 = uVar11;
            } while (uVar9 != 0);
          }
          else {
            do {
              uVar11 = uVar9 >> 1;
              if (((piVar8[uVar11 * 0x34] != 0) && (piVar8[uVar11 * 0x34 + 6] == uVar5)) &&
                 ((piVar8[uVar11 * 0x34 + 7] == uVar6 &&
                  ((piVar8[uVar11 * 0x34 + 7] & uVar5) != 0xffffffff)))) {
                piVar8 = piVar8 + uVar11 * 0x34 + 0x34;
                uVar11 = uVar9 + ~uVar11;
              }
              uVar9 = uVar11;
            } while (uVar9 != 0);
          }
        }
        else if (iVar4 < 1) {
          if (iVar2 == 1) {
            do {
              uVar11 = uVar9 >> 1;
              if ((piVar8[uVar11 * 0x34] == 0) ||
                 (((piVar8[uVar11 * 0x34 + 6] == uVar5 && (piVar8[uVar11 * 0x34 + 7] == uVar6)) &&
                  ((piVar8[uVar11 * 0x34 + 7] & uVar5) != 0xffffffff)))) {
LAB_00948b4c:
                piVar8 = piVar8 + uVar11 * 0x34 + 0x34;
                uVar11 = uVar9 + ~uVar11;
              }
              else if (piVar8[uVar11 * 0x34 + 0x31] < 1) {
                if ((float)piVar8[uVar11 * 0x34 + 0x30] < fVar12) goto LAB_00948b4c;
              }
              else if (iVar4 < piVar8[uVar11 * 0x34 + 0x31]) goto LAB_00948b4c;
              uVar9 = uVar11;
            } while (uVar9 != 0);
          }
          else {
            do {
              uVar11 = uVar9 >> 1;
              if (piVar8[uVar11 * 0x34] == 0) goto LAB_00948cd4;
              if (((piVar8[uVar11 * 0x34 + 6] == uVar5) && (piVar8[uVar11 * 0x34 + 7] == uVar6)) &&
                 ((piVar8[uVar11 * 0x34 + 7] & uVar5) != 0xffffffff)) {
LAB_00948cc8:
                piVar8 = piVar8 + uVar11 * 0x34 + 0x34;
                uVar11 = uVar9 + ~uVar11;
              }
              else if (piVar8[uVar11 * 0x34 + 0x31] < 1) {
                if ((float)piVar8[uVar11 * 0x34 + 0x30] < fVar12) goto LAB_00948cc8;
              }
              else if (iVar4 < piVar8[uVar11 * 0x34 + 0x31]) goto LAB_00948cc8;
LAB_00948cd4:
              uVar9 = uVar11;
            } while (uVar9 != 0);
          }
        }
        else if (iVar2 == 1) {
          do {
            uVar11 = uVar9 >> 1;
            if (((piVar8[uVar11 * 0x34] == 0) ||
                (((piVar8[uVar11 * 0x34 + 6] == uVar5 && (piVar8[uVar11 * 0x34 + 7] == uVar6)) &&
                 ((piVar8[uVar11 * 0x34 + 7] & uVar5) != 0xffffffff)))) ||
               (iVar4 < piVar8[uVar11 * 0x34 + 0x31])) {
              piVar8 = piVar8 + uVar11 * 0x34 + 0x34;
              uVar11 = uVar9 + ~uVar11;
            }
            uVar9 = uVar11;
          } while (uVar9 != 0);
        }
        else {
          do {
            uVar11 = uVar9 >> 1;
            if ((piVar8[uVar11 * 0x34] != 0) &&
               ((((piVar8[uVar11 * 0x34 + 6] == uVar5 && (piVar8[uVar11 * 0x34 + 7] == uVar6)) &&
                 ((piVar8[uVar11 * 0x34 + 7] & uVar5) != 0xffffffff)) ||
                (iVar4 < piVar8[uVar11 * 0x34 + 0x31])))) {
              piVar8 = piVar8 + uVar11 * 0x34 + 0x34;
              uVar11 = uVar9 + ~uVar11;
            }
            uVar9 = uVar11;
          } while (uVar9 != 0);
        }
      }
      else if (iVar4 < 1) {
        if (iVar2 == 1) {
          do {
            uVar11 = uVar9 >> 1;
            if ((piVar8[uVar11 * 0x34] == 0) ||
               (((piVar8[uVar11 * 0x34 + 6] == uVar5 && (piVar8[uVar11 * 0x34 + 7] == uVar6)) &&
                ((piVar8[uVar11 * 0x34 + 7] & uVar5) != 0xffffffff)))) {
LAB_00948a10:
              piVar8 = piVar8 + uVar11 * 0x34 + 0x34;
              uVar11 = uVar9 + ~uVar11;
            }
            else if (piVar8[uVar11 * 0x34 + 0x31] < 1) {
              if ((float)piVar8[uVar11 * 0x34 + 0x30] < fVar12) goto LAB_00948a10;
            }
            else if (iVar4 < piVar8[uVar11 * 0x34 + 0x31]) goto LAB_00948a10;
            uVar9 = uVar11;
          } while (uVar9 != 0);
        }
        else {
          do {
            uVar11 = uVar9 >> 1;
            if (piVar8[uVar11 * 0x34] == 0) goto LAB_00948be0;
            if (((piVar8[uVar11 * 0x34 + 6] == uVar5) && (piVar8[uVar11 * 0x34 + 7] == uVar6)) &&
               ((piVar8[uVar11 * 0x34 + 7] & uVar5) != 0xffffffff)) {
LAB_00948bd4:
              piVar8 = piVar8 + uVar11 * 0x34 + 0x34;
              uVar11 = uVar9 + ~uVar11;
            }
            else if (piVar8[uVar11 * 0x34 + 0x31] < 1) {
              if ((float)piVar8[uVar11 * 0x34 + 0x30] < fVar12) goto LAB_00948bd4;
            }
            else if (iVar4 < piVar8[uVar11 * 0x34 + 0x31]) goto LAB_00948bd4;
LAB_00948be0:
            uVar9 = uVar11;
          } while (uVar9 != 0);
        }
      }
      else if (iVar2 == 1) {
        do {
          uVar11 = uVar9 >> 1;
          if ((piVar8[uVar11 * 0x34] == 0) ||
             ((((piVar8[uVar11 * 0x34 + 6] == uVar5 && (piVar8[uVar11 * 0x34 + 7] == uVar6)) &&
               ((piVar8[uVar11 * 0x34 + 7] & uVar5) != 0xffffffff)) ||
              (iVar4 < piVar8[uVar11 * 0x34 + 0x31])))) {
            piVar8 = piVar8 + uVar11 * 0x34 + 0x34;
            uVar11 = uVar9 + ~uVar11;
          }
          uVar9 = uVar11;
        } while (uVar9 != 0);
      }
      else {
        do {
          uVar11 = uVar9 >> 1;
          if ((piVar8[uVar11 * 0x34] != 0) &&
             ((((piVar8[uVar11 * 0x34 + 6] == uVar5 && (piVar8[uVar11 * 0x34 + 7] == uVar6)) &&
               ((piVar8[uVar11 * 0x34 + 7] & uVar5) != 0xffffffff)) ||
              (iVar4 < piVar8[uVar11 * 0x34 + 0x31])))) {
            piVar8 = piVar8 + uVar11 * 0x34 + 0x34;
            uVar11 = uVar9 + ~uVar11;
          }
          uVar9 = uVar11;
        } while (uVar9 != 0);
      }
    }
  }
  return ((long)piVar8 - param_2 >> 4) * 0x4ec4ec4ec4ec4ec5;
}


// ==== 00948d58  FUN_00948d58  size=1188

void FUN_00948d58(long *param_1,long param_2,long param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  void *pvVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  void *pvVar11;
  char *pcVar12;
  undefined8 uVar13;
  void *pvVar14;
  long lVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  lVar4 = param_1[2];
  pvVar14 = (void *)*param_1;
  uVar16 = (param_3 - param_2 >> 4) * 0x4ec4ec4ec4ec4ec5;
  lVar7 = lVar4 - (long)pvVar14 >> 4;
  if (uVar16 < (ulong)(lVar7 * 0x4ec4ec4ec4ec4ec5) || uVar16 + lVar7 * -0x4ec4ec4ec4ec4ec5 == 0) {
    lVar9 = param_1[1] - (long)pvVar14 >> 4;
    lVar4 = param_2 + (param_1[1] - (long)pvVar14);
    lVar7 = lVar4;
    if (uVar16 < (ulong)(lVar9 * 0x4ec4ec4ec4ec4ec5) || uVar16 + lVar9 * -0x4ec4ec4ec4ec4ec5 == 0) {
      lVar7 = param_3;
    }
    lVar15 = param_2;
    if (lVar7 != param_2) {
      do {
        FUN_00946d70(pvVar14,lVar15);
        lVar15 = lVar15 + 0xd0;
        pvVar14 = (void *)((long)pvVar14 + 0xd0);
      } while (lVar7 != lVar15);
    }
    pvVar6 = (void *)param_1[1];
    if ((ulong)(lVar9 * 0x4ec4ec4ec4ec4ec5) <= uVar16 && uVar16 + lVar9 * -0x4ec4ec4ec4ec4ec5 != 0)
    {
      if (lVar7 != param_3) {
        lVar7 = 0;
        do {
          puVar1 = (undefined4 *)(lVar4 + lVar7);
          uVar3 = *puVar1;
          puVar2 = (undefined4 *)((long)pvVar6 + lVar7);
          *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(puVar1 + 1);
          *puVar2 = uVar3;
          *(undefined8 *)(puVar2 + 2) = *(undefined8 *)(puVar1 + 2);
          *(undefined8 *)(puVar1 + 2) = 0xffffffffffffffff;
          *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(puVar1 + 4);
          *(undefined8 *)(puVar1 + 4) = 0xffffffffffffffff;
          *(undefined8 *)(puVar2 + 6) = *(undefined8 *)(puVar1 + 6);
          uVar13 = *(undefined8 *)(puVar1 + 8);
          *(undefined8 *)(puVar2 + 10) = *(undefined8 *)(puVar1 + 10);
          *(undefined8 *)(puVar2 + 8) = uVar13;
          uVar3 = puVar1[0xe];
          uVar13 = *(undefined8 *)(puVar1 + 0xc);
          *(undefined1 *)(puVar2 + 0x10) = 0;
          puVar2[0xe] = uVar3;
          *(undefined8 *)(puVar2 + 0xc) = uVar13;
          if (*(char *)(puVar1 + 0x10) != '\0') {
            uVar19 = *(undefined8 *)(puVar1 + 0x16);
            uVar18 = *(undefined8 *)(puVar1 + 0x14);
            uVar17 = *(undefined8 *)(puVar1 + 0x1a);
            uVar13 = *(undefined8 *)(puVar1 + 0x18);
            *(undefined8 *)(puVar2 + 0x1c) = *(undefined8 *)(puVar1 + 0x1c);
            *(undefined8 *)(puVar2 + 0x16) = uVar19;
            *(undefined8 *)(puVar2 + 0x14) = uVar18;
            *(undefined8 *)(puVar2 + 0x1a) = uVar17;
            *(undefined8 *)(puVar2 + 0x18) = uVar13;
            *(undefined8 *)(puVar2 + 0x1e) = *(undefined8 *)(puVar1 + 0x1e);
            uVar13 = *(undefined8 *)(puVar1 + 0x20);
            *(undefined8 *)(puVar1 + 0x1e) = 0xffffffffffffffff;
            *(undefined8 *)(puVar2 + 0x22) = *(undefined8 *)(puVar1 + 0x22);
            *(undefined8 *)(puVar2 + 0x20) = uVar13;
            uVar13 = *(undefined8 *)(puVar1 + 0x24);
            puVar2[0x26] = puVar1[0x26];
            *(undefined8 *)(puVar2 + 0x24) = uVar13;
            uVar13 = *(undefined8 *)(puVar1 + 0x28);
            *(undefined8 *)(puVar2 + 0x2a) = *(undefined8 *)(puVar1 + 0x2a);
            *(undefined8 *)(puVar2 + 0x28) = uVar13;
            uVar3 = puVar1[0x2e];
            uVar13 = *(undefined8 *)(puVar1 + 0x2c);
            *(undefined1 *)(puVar2 + 0x10) = 1;
            puVar2[0x2e] = uVar3;
            *(undefined8 *)(puVar2 + 0x2c) = uVar13;
            if (*(char *)(puVar1 + 0x10) != '\0') {
              *(undefined1 *)(puVar1 + 0x10) = 0;
            }
          }
          lVar7 = lVar7 + 0xd0;
          *(undefined8 *)(puVar2 + 0x30) = *(undefined8 *)(puVar1 + 0x30);
        } while ((param_3 + lVar9 * -0x10) - param_2 != lVar7);
        pvVar6 = (void *)((long)pvVar6 + lVar7);
      }
      param_1[1] = (long)pvVar6;
      return;
    }
    if ((long)pvVar6 - (long)pvVar14 != 0) {
      uVar16 = ((long)pvVar6 - (long)pvVar14) - 0xd0;
      if (0xcf < uVar16) {
        uVar16 = uVar16 / 0xd0 + 1;
        uVar10 = uVar16 & 0x3fffffffffffffe;
        pcVar12 = (char *)((long)pvVar6 + -0x160);
        uVar5 = uVar10;
        do {
          if (pcVar12[0xd0] != '\0') {
            pcVar12[0xd0] = '\0';
          }
          if (*pcVar12 != '\0') {
            *pcVar12 = '\0';
          }
          uVar5 = uVar5 - 2;
          pcVar12 = pcVar12 + -0x1a0;
        } while (uVar5 != 0);
        pvVar6 = (void *)((long)pvVar6 + uVar10 * -0xd0);
        if (uVar16 == uVar10) goto LAB_009491b8;
      }
      do {
        pvVar11 = (void *)((long)pvVar6 + -0xd0);
        if (*(char *)((long)pvVar6 + -0x90) != '\0') {
          *(undefined1 *)((long)pvVar6 + -0x90) = 0;
        }
        pvVar6 = pvVar11;
      } while (pvVar14 != pvVar11);
    }
LAB_009491b8:
    param_1[1] = (long)pvVar14;
    return;
  }
  if (pvVar14 == (void *)0x0) goto LAB_00949020;
  pvVar11 = (void *)param_1[1];
  pvVar6 = pvVar14;
  if ((long)pvVar11 - (long)pvVar14 != 0) {
    uVar5 = ((long)pvVar11 - (long)pvVar14) - 0xd0;
    if (uVar5 < 0xd0) {
LAB_0094918c:
      do {
        pvVar6 = (void *)((long)pvVar11 + -0xd0);
        if (*(char *)((long)pvVar11 + -0x90) != '\0') {
          *(undefined1 *)((long)pvVar11 + -0x90) = 0;
        }
        pvVar11 = pvVar6;
      } while (pvVar14 != pvVar6);
    }
    else {
      uVar5 = uVar5 / 0xd0 + 1;
      uVar8 = uVar5 & 0x3fffffffffffffe;
      pcVar12 = (char *)((long)pvVar11 + -0x160);
      uVar10 = uVar8;
      do {
        if (pcVar12[0xd0] != '\0') {
          pcVar12[0xd0] = '\0';
        }
        if (*pcVar12 != '\0') {
          *pcVar12 = '\0';
        }
        uVar10 = uVar10 - 2;
        pcVar12 = pcVar12 + -0x1a0;
      } while (uVar10 != 0);
      pvVar11 = (void *)((long)pvVar11 + uVar8 * -0xd0);
      if (uVar5 != uVar8) goto LAB_0094918c;
    }
    pvVar6 = (void *)*param_1;
  }
  param_1[1] = (long)pvVar14;
  free(pvVar6);
  lVar4 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
LAB_00949020:
  if (uVar16 < 0x13b13b13b13b13c) {
    uVar5 = (lVar4 >> 4) * -0x6276276276276276;
    if (uVar16 <= uVar5) {
      uVar16 = uVar5;
    }
    if (0x9d89d89d89d89c < (ulong)((lVar4 >> 4) * 0x4ec4ec4ec4ec4ec5)) {
      uVar16 = 0x13b13b13b13b13b;
    }
    if (uVar16 < 0x13b13b13b13b13c) {
      lVar4 = FUN_0068b3fc(uVar16 * 0xd0);
      *param_1 = lVar4;
      param_1[1] = lVar4;
      param_1[2] = lVar4 + uVar16 * 0xd0;
      if (param_2 != param_3) {
        lVar7 = 0;
        do {
          puVar1 = (undefined4 *)(param_2 + lVar7);
          uVar3 = *puVar1;
          puVar2 = (undefined4 *)(lVar4 + lVar7);
          *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(puVar1 + 1);
          *puVar2 = uVar3;
          *(undefined8 *)(puVar2 + 2) = *(undefined8 *)(puVar1 + 2);
          *(undefined8 *)(puVar1 + 2) = 0xffffffffffffffff;
          *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(puVar1 + 4);
          *(undefined8 *)(puVar1 + 4) = 0xffffffffffffffff;
          *(undefined8 *)(puVar2 + 6) = *(undefined8 *)(puVar1 + 6);
          uVar13 = *(undefined8 *)(puVar1 + 8);
          *(undefined8 *)(puVar2 + 10) = *(undefined8 *)(puVar1 + 10);
          *(undefined8 *)(puVar2 + 8) = uVar13;
          uVar3 = puVar1[0xe];
          uVar13 = *(undefined8 *)(puVar1 + 0xc);
          *(undefined1 *)(puVar2 + 0x10) = 0;
          puVar2[0xe] = uVar3;
          *(undefined8 *)(puVar2 + 0xc) = uVar13;
          if (*(char *)(puVar1 + 0x10) != '\0') {
            uVar19 = *(undefined8 *)(puVar1 + 0x16);
            uVar18 = *(undefined8 *)(puVar1 + 0x14);
            uVar17 = *(undefined8 *)(puVar1 + 0x1a);
            uVar13 = *(undefined8 *)(puVar1 + 0x18);
            *(undefined8 *)(puVar2 + 0x1c) = *(undefined8 *)(puVar1 + 0x1c);
            *(undefined8 *)(puVar2 + 0x16) = uVar19;
            *(undefined8 *)(puVar2 + 0x14) = uVar18;
            *(undefined8 *)(puVar2 + 0x1a) = uVar17;
            *(undefined8 *)(puVar2 + 0x18) = uVar13;
            *(undefined8 *)(puVar2 + 0x1e) = *(undefined8 *)(puVar1 + 0x1e);
            uVar13 = *(undefined8 *)(puVar1 + 0x20);
            *(undefined8 *)(puVar1 + 0x1e) = 0xffffffffffffffff;
            *(undefined8 *)(puVar2 + 0x22) = *(undefined8 *)(puVar1 + 0x22);
            *(undefined8 *)(puVar2 + 0x20) = uVar13;
            uVar13 = *(undefined8 *)(puVar1 + 0x24);
            puVar2[0x26] = puVar1[0x26];
            *(undefined8 *)(puVar2 + 0x24) = uVar13;
            uVar13 = *(undefined8 *)(puVar1 + 0x28);
            *(undefined8 *)(puVar2 + 0x2a) = *(undefined8 *)(puVar1 + 0x2a);
            *(undefined8 *)(puVar2 + 0x28) = uVar13;
            uVar3 = puVar1[0x2e];
            uVar13 = *(undefined8 *)(puVar1 + 0x2c);
            *(undefined1 *)(puVar2 + 0x10) = 1;
            puVar2[0x2e] = uVar3;
            *(undefined8 *)(puVar2 + 0x2c) = uVar13;
            if (*(char *)(puVar1 + 0x10) != '\0') {
              *(undefined1 *)(puVar1 + 0x10) = 0;
            }
          }
          lVar7 = lVar7 + 0xd0;
          *(undefined8 *)(puVar2 + 0x30) = *(undefined8 *)(puVar1 + 0x30);
        } while (param_3 - param_2 != lVar7);
        lVar4 = lVar4 + lVar7;
      }
      param_1[1] = lVar4;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 009491fc  FUN_009491fc  size=3664

void FUN_009491fc(int *param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  long lVar17;
  uint uVar18;
  int *unaff_x26;
  int *piVar19;
  long lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  int unaff_s8;
  int unaff_s9;
  int unaff_s10;
  int unaff_s11;
  int unaff_s12;
  int unaff_s13;
  undefined8 uVar25;
  int iVar26;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  int local_118;
  undefined8 local_d1;
  undefined8 uStack_c9;
  undefined8 uStack_c1;
  undefined8 uStack_b9;
  undefined8 local_b1;
  
  lVar7 = tpidr_el0;
  lVar11 = *(long *)(lVar7 + 0x28);
LAB_00949258:
  piVar15 = param_2 + -0x34;
  piVar19 = param_2 + -0x68;
  piVar13 = param_1;
LAB_00949264:
  param_1 = piVar13;
  uVar12 = (long)param_2 - (long)param_1;
  if ((ulong)(((long)uVar12 >> 4) * 0x4ec4ec4ec4ec4ec5) < 6) {
                    /* WARNING: Could not recover jumptable at 0x00949a64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00949a68 +
              (ulong)*(ushort *)(&DAT_00438ee0 + ((long)uVar12 >> 4) * -0x6276276276276276) * 4))();
    return;
  }
  if ((long)uVar12 < 0x5b0) {
    FUN_0094a150(param_1,param_1 + 0x34,param_1 + 0x68,param_3);
    if (param_1 + 0x9c == param_2) goto LAB_0094a0fc;
    lVar20 = 0;
    piVar13 = param_1 + 0x9c;
    piVar15 = param_1 + 0x68;
    goto LAB_00949bec;
  }
  if (0x32bb0 < (long)uVar12) {
    piVar13 = param_1 + (uVar12 / 0x1a0) * 0x34;
    iVar8 = FUN_0094a754(param_1,param_1 + (uVar12 / 0x340) * 0x34,piVar13,
                         piVar13 + (uVar12 / 0x340) * 0x34,piVar15,param_3);
    iVar10 = *param_1;
    iVar14 = *piVar13;
    if (iVar10 != 0) goto LAB_009492d4;
LAB_00949394:
    if (iVar14 == 1) goto LAB_0094939c;
LAB_009493b8:
    if (param_1 != piVar19) {
      uVar18 = *param_3;
      unaff_x26 = piVar19;
      do {
        if (*unaff_x26 == 0) {
          if (iVar14 == 1) goto LAB_00949470;
        }
        else if (iVar14 != 0) {
          if (((unaff_x26[6] == uVar18) && (unaff_x26[7] == param_3[1])) &&
             ((unaff_x26[7] & uVar18) != 0xffffffff)) goto LAB_00949470;
          if (((piVar13[6] != uVar18) || (piVar13[7] != param_3[1])) ||
             ((piVar13[7] & uVar18) == 0xffffffff)) {
            if ((unaff_x26[0x31] < 1) && (piVar13[0x31] < 1)) {
              if ((float)unaff_x26[0x30] < (float)piVar13[0x30]) {
LAB_00949470:
                FUN_00946bac(param_1,unaff_x26);
                iVar8 = iVar8 + 1;
                piVar16 = param_1 + 0x34;
                if (piVar16 < unaff_x26) goto LAB_0094948c;
                goto LAB_009495f8;
              }
            }
            else if (piVar13[0x31] < unaff_x26[0x31]) goto LAB_00949470;
          }
        }
        unaff_x26 = unaff_x26 + -0x34;
      } while (param_1 != unaff_x26);
    }
    piVar13 = param_1 + 0x34;
    if (iVar10 == 0) {
      if (*piVar15 != 1) goto LAB_009497bc;
      goto LAB_0094989c;
    }
    if (*piVar15 != 0) {
      uVar18 = *param_3;
      if (((param_1[6] == uVar18) && (param_1[7] == param_3[1])) &&
         ((param_1[7] & param_1[6]) != 0xffffffff)) goto LAB_0094989c;
      if (((param_2[-0x2e] != uVar18) || (param_2[-0x2d] != param_3[1])) ||
         ((param_2[-0x2d] & uVar18) == 0xffffffff)) {
        if (param_1[0x31] < 1) {
          iVar8 = param_2[-3];
          if (iVar8 < 1) {
            if ((float)param_1[0x30] < (float)param_2[-4]) goto LAB_0094989c;
            goto LAB_009497bc;
          }
        }
        else {
          iVar8 = param_2[-3];
        }
        if (iVar8 < param_1[0x31]) goto LAB_0094989c;
      }
    }
LAB_009497bc:
    if (piVar13 != piVar15) {
      piVar13 = param_1;
      if (iVar10 != 0) {
        uVar18 = *param_3;
        piVar13 = param_1 + 0x68;
        do {
          if (piVar13[-0x34] != 0) {
            if (((param_1[6] == uVar18) && (param_1[7] == param_3[1])) &&
               ((param_1[7] & uVar18) != 0xffffffff)) goto LAB_00949860;
            if (((piVar13[-0x2e] != uVar18) || (piVar13[-0x2d] != param_3[1])) ||
               ((piVar13[-0x2d] & uVar18) == 0xffffffff)) {
              if ((param_1[0x31] < 1) && (piVar13[-3] < 1)) {
                if ((float)param_1[0x30] < (float)piVar13[-4]) goto LAB_00949860;
              }
              else if (piVar13[-3] < param_1[0x31]) goto LAB_00949860;
            }
          }
          piVar13 = piVar13 + 0x34;
          if (param_2 == piVar13) goto LAB_0094a0fc;
        } while( true );
      }
      while (piVar13[0x34] != 1) {
        piVar13 = piVar13 + 0x34;
        if (piVar19 == piVar13) goto LAB_0094a0fc;
      }
      piVar13 = piVar13 + 0x34;
      goto LAB_0094988c;
    }
    goto LAB_0094a0fc;
  }
  piVar13 = param_1 + ((uVar12 & 0xffffffff) / 0x1a0) * 0x34;
  iVar8 = FUN_0094a150(param_1,piVar13,piVar15,param_3);
  iVar10 = *param_1;
  iVar14 = *piVar13;
  if (iVar10 == 0) goto LAB_00949394;
LAB_009492d4:
  if (iVar14 == 0) goto LAB_009493b8;
  uVar18 = *param_3;
  if (((param_1[6] == uVar18) && (param_1[7] == param_3[1])) &&
     ((param_1[7] & param_1[6]) != 0xffffffff)) goto LAB_0094939c;
  if (((piVar13[6] == uVar18) && (piVar13[7] == param_3[1])) &&
     ((piVar13[7] & uVar18) != 0xffffffff)) goto LAB_009493b8;
  if ((param_1[0x31] < 1) && (piVar13[0x31] < 1)) {
    if ((float)piVar13[0x30] <= (float)param_1[0x30]) goto LAB_009493b8;
  }
  else if (param_1[0x31] <= piVar13[0x31]) goto LAB_009493b8;
LAB_0094939c:
  piVar16 = param_1 + 0x34;
  unaff_x26 = piVar15;
  if (piVar16 < piVar15) {
LAB_0094948c:
    uVar18 = *param_3;
    uVar3 = param_3[1];
    iVar10 = *piVar13;
    do {
      if (*piVar16 == 0) {
        if (iVar10 != 1) goto LAB_0094952c;
      }
      else {
        if (iVar10 == 0) goto LAB_0094952c;
        if (((piVar16[6] != uVar18) || (piVar16[7] != uVar3)) ||
           ((piVar16[7] & uVar18) == 0xffffffff)) {
          if (((piVar13[6] == uVar18) && (piVar13[7] == uVar3)) &&
             ((piVar13[7] & uVar18) != 0xffffffff)) goto LAB_0094952c;
          if ((piVar16[0x31] < 1) && (piVar13[0x31] < 1)) {
            if ((float)piVar13[0x30] <= (float)piVar16[0x30]) goto LAB_0094952c;
          }
          else if (piVar16[0x31] <= piVar13[0x31]) goto LAB_0094952c;
        }
      }
      piVar16 = piVar16 + 0x34;
    } while( true );
  }
LAB_009495f8:
  if (piVar16 != piVar13) {
    if (*piVar13 == 0) {
      if (*piVar16 == 1) goto LAB_00949720;
    }
    else if (*piVar16 != 0) {
      uVar18 = *param_3;
      if (((piVar13[6] == uVar18) && (piVar13[7] == param_3[1])) &&
         ((piVar13[7] & piVar13[6]) != 0xffffffff)) goto LAB_00949720;
      if (((piVar16[6] != uVar18) || (piVar16[7] != param_3[1])) ||
         ((piVar16[7] & uVar18) == 0xffffffff)) {
        if ((piVar13[0x31] < 1) && (piVar16[0x31] < 1)) {
          if ((float)piVar13[0x30] < (float)piVar16[0x30]) {
LAB_00949720:
            FUN_00946bac(piVar16,piVar13);
            iVar8 = iVar8 + 1;
          }
        }
        else if (piVar16[0x31] < piVar13[0x31]) goto LAB_00949720;
      }
    }
  }
  if (iVar8 == 0) {
    uVar12 = FUN_0094aa6c(param_1,piVar16,param_3);
    uVar9 = FUN_0094aa6c(piVar16 + 0x34,param_2,param_3);
    if ((uVar9 & 1) != 0) goto LAB_00949a44;
    piVar13 = piVar16 + 0x34;
    if ((uVar12 & 1) != 0) goto LAB_00949264;
  }
  if (((long)param_2 - (long)piVar16 >> 4) * 0x4ec4ec4ec4ec4ec5 <=
      ((long)piVar16 - (long)param_1 >> 4) * 0x4ec4ec4ec4ec4ec5) {
    FUN_009491fc(piVar16 + 0x34,param_2,param_3);
    param_2 = piVar16;
    goto LAB_00949258;
  }
  FUN_009491fc(param_1,piVar16,param_3);
  piVar13 = piVar16 + 0x34;
  goto LAB_00949264;
LAB_00949bec:
  piVar19 = piVar13;
  iVar8 = *piVar19;
  if (iVar8 == 0) {
    if (*piVar15 == 1) goto LAB_00949c90;
  }
  else if (*piVar15 != 0) {
    uVar18 = *param_3;
    if (((piVar19[6] == uVar18) && (piVar19[7] == param_3[1])) &&
       ((piVar19[7] & piVar19[6]) != 0xffffffff)) goto LAB_00949c90;
    if (((piVar15[6] != uVar18) || (piVar15[7] != param_3[1])) ||
       ((piVar15[7] & uVar18) == 0xffffffff)) {
      if ((piVar19[0x31] < 1) && (piVar15[0x31] < 1)) {
        if ((float)piVar19[0x30] < (float)piVar15[0x30]) {
LAB_00949c90:
          iVar10 = piVar19[1];
          uVar24 = *(undefined8 *)(piVar19 + 4);
          uVar23 = *(undefined8 *)(piVar19 + 2);
          uVar12 = *(ulong *)(piVar19 + 6);
          uVar22 = *(undefined8 *)(piVar19 + 10);
          uVar21 = *(undefined8 *)(piVar19 + 8);
          cVar6 = (char)piVar19[0x10];
          uVar25 = *(undefined8 *)(piVar19 + 0xc);
          piVar19[4] = -1;
          piVar19[5] = -1;
          piVar19[2] = -1;
          piVar19[3] = -1;
          if (cVar6 != '\0') {
            local_b1 = *(undefined8 *)(piVar19 + 0x1c);
            uStack_c9 = *(undefined8 *)(piVar19 + 0x16);
            local_d1 = *(undefined8 *)(piVar19 + 0x14);
            uStack_b9 = *(undefined8 *)(piVar19 + 0x1a);
            uStack_c1 = *(undefined8 *)(piVar19 + 0x18);
            unaff_x26 = (int *)(ulong)(uint)piVar19[0x1e];
            local_118 = piVar19[0x1f];
            uStack_138 = *(undefined8 *)(piVar19 + 0x22);
            local_140 = *(undefined8 *)(piVar19 + 0x20);
            unaff_s13 = piVar19[0x24];
            unaff_s12 = piVar19[0x25];
            unaff_s11 = piVar19[0x26];
            uStack_128 = *(undefined8 *)(piVar19 + 0x2a);
            local_130 = *(undefined8 *)(piVar19 + 0x28);
            unaff_s10 = piVar19[0x2c];
            unaff_s9 = piVar19[0x2d];
            unaff_s8 = piVar19[0x2e];
            piVar19[0x1e] = -1;
            piVar19[0x1f] = -1;
            *(undefined1 *)(piVar19 + 0x10) = 0;
          }
          fVar2 = (float)piVar19[0x30];
          iVar14 = piVar19[0x31];
          iVar26 = piVar19[0xe];
          FUN_00946d70(piVar19,piVar15);
          piVar13 = param_1;
          if (piVar15 != param_1) {
            lVar17 = lVar20;
            if (iVar8 == 0) {
              do {
                if (*(int *)((long)param_1 + lVar17 + 0xd0) != 1) {
                  piVar13 = (int *)((long)param_1 + lVar17 + 0x1a0);
                  break;
                }
                FUN_00946d70((long)param_1 + lVar17 + 0x1a0);
                lVar17 = lVar17 + -0xd0;
              } while (lVar17 != -0x1a0);
            }
            else if ((uVar12 >> 0x20 & uVar12) == 0xffffffff) {
              if (iVar14 < 1) {
                unaff_x26 = (int *)((ulong)unaff_x26 & 0xffffffff);
                do {
                  piVar13 = piVar15;
                  if ((*(int *)((long)param_1 + lVar17 + 0xd0) == 0) ||
                     (((*(uint *)((long)param_1 + lVar17 + 0xe8) == *param_3 &&
                       (uVar18 = *(uint *)((long)param_1 + lVar17 + 0xec), uVar18 == param_3[1])) &&
                      ((uVar18 & *param_3) != 0xffffffff)))) break;
                  iVar5 = *(int *)((long)param_1 + lVar17 + 0x194);
                  if (iVar5 < 1) {
                    if (*(float *)((long)param_1 + lVar17 + 400) <= fVar2) break;
                  }
                  else if (iVar14 <= iVar5) {
                    piVar13 = (int *)((long)param_1 + lVar17 + 0x1a0);
                    break;
                  }
                  piVar15 = piVar15 + -0x34;
                  FUN_00946d70((long)param_1 + lVar17 + 0x1a0);
                  lVar17 = lVar17 + -0xd0;
                  piVar13 = param_1;
                } while (lVar17 != -0x1a0);
              }
              else {
                unaff_x26 = (int *)((ulong)unaff_x26 & 0xffffffff);
                do {
                  piVar13 = piVar15;
                  if ((*(int *)((long)param_1 + lVar17 + 0xd0) == 0) ||
                     (((*(uint *)((long)param_1 + lVar17 + 0xe8) == *param_3 &&
                       (uVar18 = *(uint *)((long)param_1 + lVar17 + 0xec), uVar18 == param_3[1])) &&
                      ((uVar18 & *param_3) != 0xffffffff)))) break;
                  if (iVar14 <= *(int *)((long)param_1 + lVar17 + 0x194)) {
                    piVar13 = (int *)((long)param_1 + lVar17 + 0x1a0);
                    break;
                  }
                  piVar15 = piVar15 + -0x34;
                  FUN_00946d70((long)param_1 + lVar17 + 0x1a0);
                  lVar17 = lVar17 + -0xd0;
                  piVar13 = param_1;
                } while (lVar17 != -0x1a0);
              }
            }
            else {
              uVar18 = (uint)(uVar12 >> 0x20);
              if (iVar14 < 1) {
                do {
                  piVar13 = piVar15;
                  if (*(int *)((long)param_1 + lVar17 + 0xd0) == 0) break;
                  uVar3 = *param_3;
                  if ((uVar3 != (uint)uVar12) || (param_3[1] != uVar18)) {
                    if ((*(uint *)((long)param_1 + lVar17 + 0xe8) == uVar3) &&
                       ((uVar4 = *(uint *)((long)param_1 + lVar17 + 0xec), uVar4 == param_3[1] &&
                        ((uVar4 & uVar3) != 0xffffffff)))) break;
                    iVar5 = *(int *)((long)param_1 + lVar17 + 0x194);
                    if (iVar5 < 1) {
                      if (*(float *)((long)param_1 + lVar17 + 400) <= fVar2) break;
                    }
                    else if (iVar14 <= iVar5) {
                      piVar13 = (int *)((long)param_1 + lVar17 + 0x1a0);
                      break;
                    }
                  }
                  piVar15 = piVar15 + -0x34;
                  FUN_00946d70((long)param_1 + lVar17 + 0x1a0);
                  lVar17 = lVar17 + -0xd0;
                  piVar13 = param_1;
                } while (lVar17 != -0x1a0);
                unaff_x26 = (int *)((ulong)unaff_x26 & 0xffffffff);
              }
              else {
                do {
                  if (*(int *)((long)param_1 + lVar17 + 0xd0) == 0) {
LAB_00949ea4:
                    unaff_x26 = (int *)((ulong)unaff_x26 & 0xffffffff);
                    piVar13 = piVar15;
                    goto LAB_0094a064;
                  }
                  uVar3 = *param_3;
                  if ((uVar3 != (uint)uVar12) || (param_3[1] != uVar18)) {
                    if ((*(uint *)((long)param_1 + lVar17 + 0xe8) == uVar3) &&
                       ((uVar4 = *(uint *)((long)param_1 + lVar17 + 0xec), uVar4 == param_3[1] &&
                        ((uVar4 & uVar3) != 0xffffffff)))) goto LAB_00949ea4;
                    if (iVar14 <= *(int *)((long)param_1 + lVar17 + 0x194)) {
                      unaff_x26 = (int *)((ulong)unaff_x26 & 0xffffffff);
                      piVar13 = (int *)((long)param_1 + lVar17 + 0x1a0);
                      goto LAB_0094a064;
                    }
                  }
                  piVar15 = piVar15 + -0x34;
                  FUN_00946d70((long)param_1 + lVar17 + 0x1a0);
                  lVar17 = lVar17 + -0xd0;
                } while (lVar17 != -0x1a0);
                unaff_x26 = (int *)((ulong)unaff_x26 & 0xffffffff);
              }
            }
          }
LAB_0094a064:
          *piVar13 = iVar8;
          *(char *)(piVar13 + 1) = (char)iVar10;
          *(undefined8 *)(piVar13 + 4) = uVar24;
          *(undefined8 *)(piVar13 + 2) = uVar23;
          *(ulong *)(piVar13 + 6) = uVar12;
          *(undefined8 *)(piVar13 + 0xc) = uVar25;
          piVar13[0xe] = iVar26;
          *(undefined8 *)(piVar13 + 10) = uVar22;
          *(undefined8 *)(piVar13 + 8) = uVar21;
          if ((char)piVar13[0x10] == '\0') {
            if (cVar6 != '\0') {
              *(undefined8 *)(piVar13 + 0x22) = uStack_138;
              *(undefined8 *)(piVar13 + 0x20) = local_140;
              piVar13[0x1e] = (int)unaff_x26;
              piVar13[0x1f] = local_118;
              piVar13[0x24] = unaff_s13;
              piVar13[0x25] = unaff_s12;
              piVar13[0x26] = unaff_s11;
              *(undefined8 *)(piVar13 + 0x2a) = uStack_128;
              *(undefined8 *)(piVar13 + 0x28) = local_130;
              piVar13[0x2c] = unaff_s10;
              piVar13[0x2d] = unaff_s9;
              piVar13[0x2e] = unaff_s8;
              *(undefined1 *)(piVar13 + 0x10) = 1;
              goto LAB_00949bbc;
            }
          }
          else if (cVar6 == '\0') {
            *(undefined1 *)(piVar13 + 0x10) = 0;
          }
          else {
            *(undefined8 *)(piVar13 + 0x22) = uStack_138;
            *(undefined8 *)(piVar13 + 0x20) = local_140;
            piVar13[0x24] = unaff_s13;
            piVar13[0x25] = unaff_s12;
            piVar13[0x1e] = (int)unaff_x26;
            piVar13[0x1f] = local_118;
            piVar13[0x26] = unaff_s11;
            *(undefined8 *)(piVar13 + 0x2a) = uStack_128;
            *(undefined8 *)(piVar13 + 0x28) = local_130;
            piVar13[0x2c] = unaff_s10;
            piVar13[0x2d] = unaff_s9;
            piVar13[0x2e] = unaff_s8;
LAB_00949bbc:
            unaff_x26 = (int *)0xffffffff;
            *(undefined8 *)(piVar13 + 0x1c) = local_b1;
            *(undefined8 *)(piVar13 + 0x16) = uStack_c9;
            *(undefined8 *)(piVar13 + 0x14) = local_d1;
            *(undefined8 *)(piVar13 + 0x1a) = uStack_b9;
            *(undefined8 *)(piVar13 + 0x18) = uStack_c1;
            local_118 = -1;
          }
          piVar13[0x30] = (int)fVar2;
          piVar13[0x31] = iVar14;
        }
      }
      else if (piVar15[0x31] < piVar19[0x31]) goto LAB_00949c90;
    }
  }
  lVar20 = lVar20 + 0xd0;
  piVar13 = piVar19 + 0x34;
  piVar15 = piVar19;
  if (piVar19 + 0x34 == param_2) {
LAB_0094a0fc:
    if (*(long *)(lVar7 + 0x28) == lVar11) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  goto LAB_00949bec;
LAB_00949860:
  piVar13 = piVar13 + -0x34;
LAB_0094988c:
  FUN_00946bac(piVar13,piVar15);
  piVar13 = piVar13 + 0x34;
LAB_0094989c:
  if (piVar13 != piVar15) {
    iVar8 = *param_1;
    uVar18 = *param_3;
    uVar3 = param_3[1];
    piVar16 = piVar15;
    do {
      if (iVar8 != 0) {
        do {
          if (*piVar13 != 0) {
            if (((param_1[6] == uVar18) && (param_1[7] == uVar3)) &&
               ((param_1[7] & uVar18) != 0xffffffff)) goto LAB_00949950;
            if (((piVar13[6] != uVar18) || (piVar13[7] != uVar3)) ||
               ((piVar13[7] & uVar18) == 0xffffffff)) {
              if ((param_1[0x31] < 1) && (piVar13[0x31] < 1)) {
                if ((float)param_1[0x30] < (float)piVar13[0x30]) goto LAB_00949950;
              }
              else if (piVar13[0x31] < param_1[0x31]) goto LAB_00949950;
            }
          }
          piVar13 = piVar13 + 0x34;
        } while( true );
      }
      piVar13 = piVar13 + -0x34;
      do {
        piVar13 = piVar13 + 0x34;
      } while (*piVar13 != 1);
LAB_00949950:
      if (iVar8 == 0) {
        do {
          piVar16 = piVar16 + -0x34;
        } while (*piVar16 == 1);
      }
      else {
        piVar16 = piVar16 + -0x34;
        if (*piVar16 != 0) {
          do {
            if (((param_1[6] != uVar18) || (param_1[7] != uVar3)) ||
               ((param_1[7] & uVar18) == 0xffffffff)) {
              if (((piVar16[6] == uVar18) && (piVar16[7] == uVar3)) &&
                 ((piVar16[7] & uVar18) != 0xffffffff)) break;
              if ((param_1[0x31] < 1) && (piVar16[0x31] < 1)) {
                if ((float)piVar16[0x30] <= (float)param_1[0x30]) break;
              }
              else if (param_1[0x31] <= piVar16[0x31]) break;
            }
            piVar16 = piVar16 + -0x34;
          } while (*piVar16 != 0);
        }
      }
      if (piVar16 <= piVar13) goto LAB_00949264;
      FUN_00946bac(piVar13,piVar16);
      piVar13 = piVar13 + 0x34;
      iVar8 = *param_1;
      uVar18 = *param_3;
      uVar3 = param_3[1];
    } while( true );
  }
  goto LAB_0094a0fc;
LAB_0094952c:
  unaff_x26 = unaff_x26 + -0x34;
  iVar14 = *unaff_x26;
  do {
    if (iVar14 == 0) {
      if (iVar10 == 1) break;
    }
    else if (iVar10 != 0) {
      if (((unaff_x26[6] == uVar18) && (unaff_x26[7] == uVar3)) &&
         ((unaff_x26[7] & uVar18) != 0xffffffff)) break;
      if (((piVar13[6] != uVar18) || (piVar13[7] != uVar3)) || ((piVar13[7] & uVar18) == 0xffffffff)
         ) {
        if ((unaff_x26[0x31] < 1) && (piVar13[0x31] < 1)) {
          if ((float)unaff_x26[0x30] < (float)piVar13[0x30]) break;
        }
        else if (piVar13[0x31] < unaff_x26[0x31]) break;
      }
    }
    unaff_x26 = unaff_x26 + -0x34;
    iVar14 = *unaff_x26;
  } while( true );
  if (unaff_x26 < piVar16) goto LAB_009495f8;
  FUN_00946bac(piVar16,unaff_x26);
  iVar8 = iVar8 + 1;
  piVar1 = unaff_x26;
  if (piVar13 != piVar16) {
    piVar1 = piVar13;
  }
  piVar16 = piVar16 + 0x34;
  piVar13 = piVar1;
  goto LAB_0094948c;
LAB_00949a44:
  param_2 = piVar16;
  if ((uVar12 & 1) != 0) goto LAB_0094a0fc;
  goto LAB_00949258;
}


// ==== 0094a150  FUN_0094a150  size=932

undefined8 FUN_0094a150(int *param_1,int *param_2,int *param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = *param_2;
  if (iVar1 == 0) {
    if (*param_1 != 1) {
      return 0;
    }
LAB_0094a280:
    FUN_00946bac(param_1,param_2);
    iVar1 = *param_2;
    param_1 = param_2;
    if (*param_3 != 0) {
      if (iVar1 == 0) {
        return 1;
      }
      uVar2 = *param_4;
      if (((param_3[6] != uVar2) || (param_3[7] != param_4[1])) ||
         ((param_3[7] & param_3[6]) == 0xffffffff)) {
        if (((param_2[6] == uVar2) && (param_2[7] == param_4[1])) &&
           ((param_2[7] & uVar2) != 0xffffffff)) {
          return 1;
        }
        if ((param_3[0x31] < 1) && (param_2[0x31] < 1)) {
          if ((float)param_2[0x30] <= (float)param_3[0x30]) {
            return 1;
          }
        }
        else if (param_3[0x31] <= param_2[0x31]) {
          return 1;
        }
      }
      goto LAB_0094a4dc;
    }
  }
  else {
    if (*param_1 != 0) {
      uVar2 = param_2[6];
      uVar3 = *param_4;
      if (((uVar2 == uVar3) && (param_2[7] == param_4[1])) && ((param_2[7] & uVar2) != 0xffffffff))
      goto LAB_0094a1f8;
      if (((param_1[6] != uVar3) || (param_1[7] != param_4[1])) ||
         ((param_1[7] & uVar3) == 0xffffffff)) {
        if ((param_2[0x31] < 1) && (param_1[0x31] < 1)) {
          if ((float)param_2[0x30] < (float)param_1[0x30]) {
LAB_0094a1f8:
            if (*param_3 == 0) {
              if (iVar1 == 1) goto LAB_0094a498;
            }
            else {
              if (((param_3[6] == uVar3) && (param_3[7] == param_4[1])) &&
                 ((param_3[7] & uVar3) != 0xffffffff)) {
LAB_0094a498:
                FUN_00946bac(param_1,param_3);
                return 1;
              }
              if (((uVar2 != uVar3) || (param_2[7] != param_4[1])) ||
                 ((param_2[7] & uVar2) == 0xffffffff)) {
                if ((param_3[0x31] < 1) && (param_2[0x31] < 1)) {
                  if ((float)param_3[0x30] < (float)param_2[0x30]) goto LAB_0094a498;
                }
                else if (param_2[0x31] < param_3[0x31]) goto LAB_0094a498;
              }
            }
            goto LAB_0094a280;
          }
        }
        else if (param_1[0x31] < param_2[0x31]) goto LAB_0094a1f8;
      }
    }
    if (*param_3 == 0) {
      if (iVar1 != 1) {
        return 0;
      }
    }
    else {
      uVar2 = *param_4;
      if (((param_3[6] != uVar2) || (param_3[7] != param_4[1])) ||
         ((param_3[7] & param_3[6]) == 0xffffffff)) {
        if (((param_2[6] == uVar2) && (param_2[7] == param_4[1])) &&
           ((param_2[7] & uVar2) != 0xffffffff)) {
          return 0;
        }
        if ((param_3[0x31] < 1) && (param_2[0x31] < 1)) {
          if ((float)param_2[0x30] <= (float)param_3[0x30]) {
            return 0;
          }
        }
        else if (param_3[0x31] <= param_2[0x31]) {
          return 0;
        }
      }
    }
    FUN_00946bac(param_2,param_3);
    iVar1 = *param_1;
    param_3 = param_2;
    if (*param_2 != 0) {
      if (iVar1 == 0) {
        return 1;
      }
      uVar2 = *param_4;
      if (((param_2[6] != uVar2) || (param_2[7] != param_4[1])) ||
         ((param_2[7] & param_2[6]) == 0xffffffff)) {
        if (((param_1[6] == uVar2) && (param_1[7] == param_4[1])) &&
           ((param_1[7] & uVar2) != 0xffffffff)) {
          return 1;
        }
        if ((param_2[0x31] < 1) && (param_1[0x31] < 1)) {
          if ((float)param_1[0x30] <= (float)param_2[0x30]) {
            return 1;
          }
        }
        else if (param_2[0x31] <= param_1[0x31]) {
          return 1;
        }
      }
      goto LAB_0094a4dc;
    }
  }
  if (iVar1 != 1) {
    return 1;
  }
LAB_0094a4dc:
  FUN_00946bac(param_1,param_3);
  return 2;
}


// ==== 0094a4f4  FUN_0094a4f4  size=608

ulong FUN_0094a4f4(int *param_1,int *param_2,int *param_3,int *param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  
  uVar3 = FUN_0094a150();
  iVar2 = (int)uVar3;
  if (*param_4 == 0) {
    if (*param_3 != 1) {
      return uVar3;
    }
  }
  else {
    if (*param_3 == 0) {
      return uVar3;
    }
    uVar1 = *param_5;
    if (((param_4[6] != uVar1) || (param_4[7] != param_5[1])) ||
       ((param_4[7] & param_4[6]) == 0xffffffff)) {
      if (((param_3[6] == uVar1) && (param_3[7] == param_5[1])) &&
         ((param_3[7] & uVar1) != 0xffffffff)) {
        return uVar3;
      }
      if ((param_4[0x31] < 1) && (param_3[0x31] < 1)) {
        if ((float)param_3[0x30] <= (float)param_4[0x30]) {
          return uVar3;
        }
      }
      else if (param_4[0x31] <= param_3[0x31]) {
        return uVar3;
      }
    }
  }
  FUN_00946bac(param_3,param_4);
  uVar3 = (ulong)(iVar2 + 1);
  if (*param_3 == 0) {
    if (*param_2 != 1) {
      return uVar3;
    }
  }
  else {
    if (*param_2 == 0) {
      return uVar3;
    }
    uVar1 = *param_5;
    if (((param_3[6] != uVar1) || (param_3[7] != param_5[1])) ||
       ((param_3[7] & param_3[6]) == 0xffffffff)) {
      if (((param_2[6] == uVar1) && (param_2[7] == param_5[1])) &&
         ((param_2[7] & uVar1) != 0xffffffff)) {
        return uVar3;
      }
      if ((param_3[0x31] < 1) && (param_2[0x31] < 1)) {
        if ((float)param_2[0x30] <= (float)param_3[0x30]) {
          return uVar3;
        }
      }
      else if (param_3[0x31] <= param_2[0x31]) {
        return uVar3;
      }
    }
  }
  FUN_00946bac(param_2,param_3);
  uVar3 = (ulong)(iVar2 + 2);
  if (*param_2 == 0) {
    if (*param_1 != 1) {
      return uVar3;
    }
  }
  else {
    if (*param_1 == 0) {
      return uVar3;
    }
    uVar1 = *param_5;
    if (((param_2[6] != uVar1) || (param_2[7] != param_5[1])) ||
       ((param_2[7] & param_2[6]) == 0xffffffff)) {
      if (((param_1[6] == uVar1) && (param_1[7] == param_5[1])) &&
         ((param_1[7] & uVar1) != 0xffffffff)) {
        return uVar3;
      }
      if ((param_2[0x31] < 1) && (param_1[0x31] < 1)) {
        if ((float)param_1[0x30] <= (float)param_2[0x30]) {
          return uVar3;
        }
      }
      else if (param_2[0x31] <= param_1[0x31]) {
        return uVar3;
      }
    }
  }
  FUN_00946bac(param_1,param_2);
  return (ulong)(iVar2 + 3);
}


// ==== 0094a754  FUN_0094a754  size=792

ulong FUN_0094a754(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5,uint *param_6)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  
  uVar3 = FUN_0094a4f4();
  iVar2 = (int)uVar3;
  if (*param_5 == 0) {
    if (*param_4 != 1) {
      return uVar3;
    }
  }
  else {
    if (*param_4 == 0) {
      return uVar3;
    }
    uVar1 = *param_6;
    if (((param_5[6] != uVar1) || (param_5[7] != param_6[1])) ||
       ((param_5[7] & param_5[6]) == 0xffffffff)) {
      if (((param_4[6] == uVar1) && (param_4[7] == param_6[1])) &&
         ((param_4[7] & uVar1) != 0xffffffff)) {
        return uVar3;
      }
      if ((param_5[0x31] < 1) && (param_4[0x31] < 1)) {
        if ((float)param_4[0x30] <= (float)param_5[0x30]) {
          return uVar3;
        }
      }
      else if (param_5[0x31] <= param_4[0x31]) {
        return uVar3;
      }
    }
  }
  FUN_00946bac(param_4,param_5);
  uVar3 = (ulong)(iVar2 + 1);
  if (*param_4 == 0) {
    if (*param_3 != 1) {
      return uVar3;
    }
  }
  else {
    if (*param_3 == 0) {
      return uVar3;
    }
    uVar1 = *param_6;
    if (((param_4[6] != uVar1) || (param_4[7] != param_6[1])) ||
       ((param_4[7] & param_4[6]) == 0xffffffff)) {
      if (((param_3[6] == uVar1) && (param_3[7] == param_6[1])) &&
         ((param_3[7] & uVar1) != 0xffffffff)) {
        return uVar3;
      }
      if ((param_4[0x31] < 1) && (param_3[0x31] < 1)) {
        if ((float)param_3[0x30] <= (float)param_4[0x30]) {
          return uVar3;
        }
      }
      else if (param_4[0x31] <= param_3[0x31]) {
        return uVar3;
      }
    }
  }
  FUN_00946bac(param_3,param_4);
  uVar3 = (ulong)(iVar2 + 2);
  if (*param_3 == 0) {
    if (*param_2 != 1) {
      return uVar3;
    }
  }
  else {
    if (*param_2 == 0) {
      return uVar3;
    }
    uVar1 = *param_6;
    if (((param_3[6] != uVar1) || (param_3[7] != param_6[1])) ||
       ((param_3[7] & param_3[6]) == 0xffffffff)) {
      if (((param_2[6] == uVar1) && (param_2[7] == param_6[1])) &&
         ((param_2[7] & uVar1) != 0xffffffff)) {
        return uVar3;
      }
      if ((param_3[0x31] < 1) && (param_2[0x31] < 1)) {
        if ((float)param_2[0x30] <= (float)param_3[0x30]) {
          return uVar3;
        }
      }
      else if (param_3[0x31] <= param_2[0x31]) {
        return uVar3;
      }
    }
  }
  FUN_00946bac(param_2,param_3);
  uVar3 = (ulong)(iVar2 + 3);
  if (*param_2 == 0) {
    if (*param_1 != 1) {
      return uVar3;
    }
  }
  else {
    if (*param_1 == 0) {
      return uVar3;
    }
    uVar1 = *param_6;
    if (((param_2[6] != uVar1) || (param_2[7] != param_6[1])) ||
       ((param_2[7] & param_2[6]) == 0xffffffff)) {
      if (((param_1[6] == uVar1) && (param_1[7] == param_6[1])) &&
         ((param_1[7] & uVar1) != 0xffffffff)) {
        return uVar3;
      }
      if ((param_2[0x31] < 1) && (param_1[0x31] < 1)) {
        if ((float)param_1[0x30] <= (float)param_2[0x30]) {
          return uVar3;
        }
      }
      else if (param_2[0x31] <= param_1[0x31]) {
        return uVar3;
      }
    }
  }
  FUN_00946bac(param_1,param_2);
  return (ulong)(iVar2 + 4);
}


// ==== 0094aa6c  FUN_0094aa6c  size=1348

ulong FUN_0094aa6c(int *param_1,int *param_2,uint *param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  int *piVar16;
  int iVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  int unaff_s8;
  int unaff_s9;
  int unaff_s10;
  int unaff_s11;
  int unaff_s12;
  int unaff_s13;
  undefined8 uVar22;
  int iVar23;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  int local_118;
  int iStack_114;
  undefined8 local_d1;
  undefined8 uStack_c9;
  undefined8 uStack_c1;
  undefined8 uStack_b9;
  undefined8 local_b1;
  
  lVar7 = tpidr_el0;
  lVar14 = *(long *)(lVar7 + 0x28);
  lVar10 = (long)param_2 - (long)param_1 >> 4;
  if ((ulong)(lVar10 * 0x4ec4ec4ec4ec4ec5) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0094aaec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar9 = (*(code *)(&UNK_0094aaf0 +
                      (ulong)*(ushort *)(&DAT_00438eec + lVar10 * -0x6276276276276276) * 4))(1);
    return uVar9;
  }
  FUN_0094a150(param_1,param_1 + 0x34,param_1 + 0x68,param_3);
  piVar12 = param_1 + 0x9c;
  uVar13 = 1;
  if (piVar12 != param_2) {
    lVar10 = 0;
    iVar17 = 0;
    piVar16 = param_1 + 0x68;
LAB_0094ac90:
    piVar11 = piVar12;
    iVar3 = *piVar11;
    if (iVar3 != 0) {
      if (*piVar16 == 0) goto LAB_0094ac80;
      uVar13 = *param_3;
      if (((piVar11[6] == uVar13) && (piVar11[7] == param_3[1])) &&
         ((piVar11[7] & piVar11[6]) != 0xffffffff)) goto LAB_0094ad3c;
      if (((piVar16[6] == uVar13) && (piVar16[7] == param_3[1])) &&
         ((piVar16[7] & uVar13) != 0xffffffff)) goto LAB_0094ac80;
      if ((0 < piVar11[0x31]) || (0 < piVar16[0x31])) {
        if (piVar16[0x31] < piVar11[0x31]) goto LAB_0094ad3c;
        goto LAB_0094ac80;
      }
      if ((float)piVar16[0x30] <= (float)piVar11[0x30]) goto LAB_0094ac80;
LAB_0094ad3c:
      iVar8 = piVar11[1];
      cVar6 = (char)piVar11[0x10];
      uVar20 = *(undefined8 *)(piVar11 + 4);
      uVar18 = *(undefined8 *)(piVar11 + 2);
      piVar11[4] = -1;
      piVar11[5] = -1;
      piVar11[2] = -1;
      piVar11[3] = -1;
      if (cVar6 != '\0') {
        local_b1 = *(undefined8 *)(piVar11 + 0x1c);
        uStack_c9 = *(undefined8 *)(piVar11 + 0x16);
        local_d1 = *(undefined8 *)(piVar11 + 0x14);
        uStack_b9 = *(undefined8 *)(piVar11 + 0x1a);
        uStack_c1 = *(undefined8 *)(piVar11 + 0x18);
        iStack_114 = piVar11[0x1e];
        local_118 = piVar11[0x1f];
        uStack_138 = *(undefined8 *)(piVar11 + 0x22);
        local_140 = *(undefined8 *)(piVar11 + 0x20);
        unaff_s13 = piVar11[0x24];
        unaff_s12 = piVar11[0x25];
        unaff_s11 = piVar11[0x26];
        uStack_128 = *(undefined8 *)(piVar11 + 0x2a);
        local_130 = *(undefined8 *)(piVar11 + 0x28);
        unaff_s10 = piVar11[0x2c];
        unaff_s9 = piVar11[0x2d];
        unaff_s8 = piVar11[0x2e];
        piVar11[0x1e] = -1;
        piVar11[0x1f] = -1;
        *(undefined1 *)(piVar11 + 0x10) = 0;
      }
      uVar21 = *(undefined8 *)(piVar11 + 10);
      uVar19 = *(undefined8 *)(piVar11 + 8);
      fVar1 = (float)piVar11[0x30];
      iVar2 = piVar11[0x31];
      uVar9 = *(ulong *)(piVar11 + 6);
      uVar22 = *(undefined8 *)(piVar11 + 0xc);
      iVar23 = piVar11[0xe];
      FUN_00946d70(piVar11,piVar16);
      piVar12 = param_1;
      if (piVar16 != param_1) {
        lVar15 = lVar10;
        if (iVar3 == 0) {
          do {
            if (*(int *)((long)param_1 + lVar15 + 0xd0) != 1) {
              piVar12 = (int *)((long)param_1 + lVar15 + 0x1a0);
              break;
            }
            FUN_00946d70((long)param_1 + lVar15 + 0x1a0);
            lVar15 = lVar15 + -0xd0;
          } while (lVar15 != -0x1a0);
        }
        else if ((uVar9 >> 0x20 & uVar9) == 0xffffffff) {
          do {
            piVar12 = piVar16;
            if ((*(int *)((long)param_1 + lVar15 + 0xd0) == 0) ||
               (((*(uint *)((long)param_1 + lVar15 + 0xe8) == *param_3 &&
                 (uVar13 = *(uint *)((long)param_1 + lVar15 + 0xec), uVar13 == param_3[1])) &&
                ((uVar13 & *param_3) != 0xffffffff)))) break;
            iVar4 = *(int *)((long)param_1 + lVar15 + 0x194);
            if ((iVar2 < 1) && (iVar4 < 1)) {
              if (*(float *)((long)param_1 + lVar15 + 400) <= fVar1) break;
            }
            else if (iVar2 <= iVar4) goto LAB_0094af90;
            piVar16 = piVar16 + -0x34;
            FUN_00946d70((long)param_1 + lVar15 + 0x1a0);
            lVar15 = lVar15 + -0xd0;
            piVar12 = param_1;
          } while (lVar15 != -0x1a0);
        }
        else {
          do {
            piVar12 = piVar16;
            if (*(int *)((long)param_1 + lVar15 + 0xd0) == 0) break;
            uVar13 = *param_3;
            if ((uVar13 != (uint)uVar9) || (param_3[1] != (uint)(uVar9 >> 0x20))) {
              if ((*(uint *)((long)param_1 + lVar15 + 0xe8) == uVar13) &&
                 ((uVar5 = *(uint *)((long)param_1 + lVar15 + 0xec), uVar5 == param_3[1] &&
                  ((uVar5 & uVar13) != 0xffffffff)))) break;
              iVar4 = *(int *)((long)param_1 + lVar15 + 0x194);
              if ((iVar2 < 1) && (iVar4 < 1)) {
                if (*(float *)((long)param_1 + lVar15 + 400) <= fVar1) break;
              }
              else if (iVar2 <= iVar4) goto LAB_0094af90;
            }
            piVar16 = piVar16 + -0x34;
            FUN_00946d70((long)param_1 + lVar15 + 0x1a0);
            lVar15 = lVar15 + -0xd0;
            piVar12 = param_1;
          } while (lVar15 != -0x1a0);
        }
      }
      goto LAB_0094afac;
    }
    if (*piVar16 == 1) goto LAB_0094ad3c;
    goto LAB_0094ac80;
  }
LAB_0094b0b0:
  if (*(long *)(lVar7 + 0x28) != lVar14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (ulong)(uVar13 | (uint)piVar12 & 1);
LAB_0094af90:
  piVar12 = (int *)((long)param_1 + lVar15 + 0x1a0);
LAB_0094afac:
  *piVar12 = iVar3;
  *(char *)(piVar12 + 1) = (char)iVar8;
  *(undefined8 *)(piVar12 + 4) = uVar20;
  *(undefined8 *)(piVar12 + 2) = uVar18;
  *(ulong *)(piVar12 + 6) = uVar9;
  *(undefined8 *)(piVar12 + 0xc) = uVar22;
  piVar12[0xe] = iVar23;
  *(undefined8 *)(piVar12 + 10) = uVar21;
  *(undefined8 *)(piVar12 + 8) = uVar19;
  if ((char)piVar12[0x10] == '\0') {
    if (cVar6 == '\0') goto LAB_0094ac6c;
    *(undefined8 *)(piVar12 + 0x22) = uStack_138;
    *(undefined8 *)(piVar12 + 0x20) = local_140;
    piVar12[0x1e] = iStack_114;
    piVar12[0x1f] = local_118;
    piVar12[0x24] = unaff_s13;
    piVar12[0x25] = unaff_s12;
    piVar12[0x26] = unaff_s11;
    *(undefined8 *)(piVar12 + 0x2a) = uStack_128;
    *(undefined8 *)(piVar12 + 0x28) = local_130;
    piVar12[0x2c] = unaff_s10;
    piVar12[0x2d] = unaff_s9;
    piVar12[0x2e] = unaff_s8;
    *(undefined1 *)(piVar12 + 0x10) = 1;
  }
  else {
    if (cVar6 == '\0') {
      *(undefined1 *)(piVar12 + 0x10) = 0;
      goto LAB_0094ac6c;
    }
    *(undefined8 *)(piVar12 + 0x22) = uStack_138;
    *(undefined8 *)(piVar12 + 0x20) = local_140;
    piVar12[0x24] = unaff_s13;
    piVar12[0x25] = unaff_s12;
    piVar12[0x1e] = iStack_114;
    piVar12[0x1f] = local_118;
    piVar12[0x26] = unaff_s11;
    *(undefined8 *)(piVar12 + 0x2a) = uStack_128;
    *(undefined8 *)(piVar12 + 0x28) = local_130;
    piVar12[0x2c] = unaff_s10;
    piVar12[0x2d] = unaff_s9;
    piVar12[0x2e] = unaff_s8;
  }
  *(undefined8 *)(piVar12 + 0x1c) = local_b1;
  *(undefined8 *)(piVar12 + 0x16) = uStack_c9;
  *(undefined8 *)(piVar12 + 0x14) = local_d1;
  *(undefined8 *)(piVar12 + 0x1a) = uStack_b9;
  *(undefined8 *)(piVar12 + 0x18) = uStack_c1;
  local_118 = -1;
  iStack_114 = -1;
LAB_0094ac6c:
  iVar17 = iVar17 + 1;
  piVar12[0x30] = (int)fVar1;
  piVar12[0x31] = iVar2;
  if (iVar17 == 8) {
    uVar13 = 0;
    piVar12 = (int *)(ulong)(piVar11 + 0x34 == param_2);
    goto LAB_0094b0b0;
  }
LAB_0094ac80:
  piVar12 = piVar11 + 0x34;
  lVar10 = lVar10 + 0xd0;
  piVar16 = piVar11;
  if (piVar12 == param_2) goto LAB_0094b084;
  goto LAB_0094ac90;
LAB_0094b084:
  uVar13 = 1;
  goto LAB_0094b0b0;
}


// ==== 0094b0f0  FUN_0094b0f0  size=264

void FUN_0094b0f0(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  long local_30;
  
  uVar1 = (param_1[1] - *param_1 >> 3) + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - *param_1;
  uVar4 = lVar3 >> 2;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0xffffffffffffffe < (ulong)(lVar3 >> 3)) {
    uVar1 = 0x1fffffffffffffff;
  }
  FUN_009462d8(&local_48,uVar1);
  *local_38 = *param_2;
  puVar2 = local_38 + 1;
  local_38 = (undefined8 *)*param_1;
  puVar5 = (undefined8 *)param_1[1];
  local_48 = local_38;
  if (puVar5 != local_38) {
    do {
      puVar5 = puVar5 + -1;
      *(undefined8 *)((long)local_40 + -8) = *puVar5;
      local_40 = (undefined8 *)((long)local_40 + -8);
    } while (local_38 != puVar5);
    local_38 = (undefined8 *)param_1[1];
    local_48 = (undefined8 *)*param_1;
  }
  *param_1 = (long)local_40;
  param_1[1] = (long)puVar2;
  lVar3 = param_1[2];
  param_1[2] = local_30;
  if ((long)local_38 - (long)local_48 != 0) {
    local_38 = local_38 + (((long)local_38 - (long)local_48) - 8U >> 3 ^ 0xffffffffffffffff);
  }
  if (local_48 != (undefined8 *)0x0) {
    local_40 = local_48;
    local_30 = lVar3;
    free((void *)local_48[-1]);
  }
  return;
}


// ==== 0094b1f8  FUN_0094b1f8  size=20

void FUN_0094b1f8(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199af28 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0094b20c  FUN_0094b20c  size=40

void FUN_0094b20c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199af28 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0094b234  FUN_0094b234  size=8

void FUN_0094b234(long param_1)

{
  FUN_00731b2c(param_1 + 0x20);
  return;
}


