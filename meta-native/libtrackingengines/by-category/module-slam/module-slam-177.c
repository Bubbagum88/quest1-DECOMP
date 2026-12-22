// module-slam part 177 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00f8913c  FUN_00f8913c  [none]
//   00f89abc  FUN_00f89abc  [none]
//   00f89d6c  FUN_00f89d6c  [none]
//   00f8a008  FUN_00f8a008  [none]
//   00f8a238  FUN_00f8a238  [none]
//   00f8b5d0  FUN_00f8b5d0  [none]
//   00f8b6b0  FUN_00f8b6b0  [none]
//   00f8c2b4  FUN_00f8c2b4  [none]
//   00f8c390  FUN_00f8c390  [none]
//   00f8c568  FUN_00f8c568  [none]
//   00f8cf8c  FUN_00f8cf8c  [none]
//   00f8d24c  FUN_00f8d24c  [none]
//   00f8d894  FUN_00f8d894  [none]
//   00f8d9d0  FUN_00f8d9d0  [none]
//   00f8dcd0  FUN_00f8dcd0  [none]
//   00f8de4c  FUN_00f8de4c  [none]
//   00f8f0f4  FUN_00f8f0f4  [none]
//   00f8f3c0  FUN_00f8f3c0  [none]
//   00f8f7c8  FUN_00f8f7c8  [none]
//   00f8fac4  FUN_00f8fac4  [none]
//   00f8fc08  FUN_00f8fc08  [none]
//   00f8fe70  FUN_00f8fe70  [none]
//   00f90084  FUN_00f90084  [none]

// ==== 00f8913c  FUN_00f8913c  size=2392

/* WARNING: Type propagation algorithm not settling */

void FUN_00f8913c(float param_1,float param_2,undefined8 *param_3,long *param_4,undefined8 param_5)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  long lVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined1 *puVar15;
  int iVar16;
  int *piVar17;
  ulong uVar18;
  long lVar19;
  int iVar20;
  long lVar21;
  int *piVar22;
  undefined4 *puVar23;
  ulong uVar24;
  ulong uVar25;
  float fVar26;
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 uVar33;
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
  double dVar44;
  undefined1 auVar45 [16];
  float fVar46;
  float fVar47;
  double dVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  undefined1 auVar56 [16];
  float fVar57;
  float fVar58;
  undefined1 auVar59 [16];
  double dVar60;
  undefined8 uVar61;
  undefined8 uVar62;
  undefined8 uVar63;
  undefined8 uVar64;
  undefined8 uVar65;
  undefined8 uVar66;
  undefined8 uVar67;
  undefined8 uVar68;
  undefined4 uVar69;
  long local_360;
  undefined8 local_358;
  int local_350;
  undefined1 local_34c;
  undefined8 *local_348;
  undefined8 uStack_340;
  undefined4 local_338;
  undefined1 local_334;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined4 uStack_324;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  float local_290;
  float local_28c;
  float local_288;
  undefined1 auStack_278 [24];
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_20c;
  undefined4 local_204;
  undefined8 local_1f0;
  float local_1d4;
  undefined *local_1d0;
  undefined1 *local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined1 *local_1b0;
  undefined auStack_1a0 [20];
  undefined1 local_18c;
  undefined1 local_18b;
  undefined1 auStack_110 [152];
  long local_78;
  
  puVar14 = PTR_PTR_019a2cb8;
  puVar13 = PTR_DAT_0199e030;
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  iVar20 = *(int *)(param_3 + 1);
  fVar42 = (float)param_3[3];
  fVar43 = (float)((ulong)param_3[3] >> 0x20);
  fVar36 = (float)param_3[2];
  fVar40 = (float)((ulong)param_3[2] >> 0x20);
  fVar32 = *(float *)(param_3 + 4);
  uVar33 = *(undefined8 *)((long)param_3 + 0x24);
  fVar26 = *(float *)(param_3 + 6);
  uVar69 = *(undefined4 *)((long)param_3 + 0x34);
  uVar11 = param_3[7];
  fVar28 = (float)((ulong)param_3[9] >> 0x20);
  uVar64 = param_3[8];
  lVar2 = *param_4 + (long)*(int *)(param_4[4] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
  uVar62 = param_3[0xb];
  uVar61 = param_3[10];
  uVar68 = param_3[0xd];
  uVar67 = param_3[0xc];
  auVar27 = *(undefined1 (*) [16])(param_3 + 0xe);
  uVar66 = param_3[0x11];
  uVar65 = param_3[0x10];
  uVar63 = param_3[0x14];
  fVar46 = (float)((ulong)param_3[0x17] >> 0x20);
  piVar22 = *(int **)(lVar2 + 0x10);
  lVar19 = (long)*(int *)(lVar2 + 0x20);
  plVar1 = (long *)(lVar2 + 0x28);
  piVar17 = (int *)(lVar2 + 0x30);
  lVar21 = lVar19;
  do {
    if (lVar21 < 1) {
      if (*(char *)(param_3 + 0x18) == '\0') {
        FUN_0191138c(&local_1d0,"Attempted to access the value of an uninitialized optional object."
                    );
        local_1d0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00f89a88 to 00f89a8f has its CatchHandler @ 00f89a94 */
        FUN_006be334(&local_1d0);
        goto LAB_00f89a90;
      }
      fVar29 = *(float *)(param_3 + 0x1c);
      fVar40 = -(float)param_3[0x1a];
      fVar42 = -(float)((ulong)param_3[0x1a] >> 0x20);
      fVar32 = -*(float *)(param_3 + 0x1b);
      fVar43 = *(float *)((long)param_3 + 0xdc);
      fVar39 = *(float *)((long)param_3 + 0x1c);
      fVar35 = *(float *)((long)param_3 + 0x14);
      fVar55 = *(float *)(param_3 + 3);
      auVar49._0_4_ = fVar40 * fVar40;
      auVar49._4_4_ = fVar42 * fVar42;
      auVar49._8_4_ = fVar32 * fVar32;
      auVar49._12_4_ = fVar43 * fVar43;
      auVar50 = NEON_ext(auVar49,auVar49,8,1);
      fVar30 = SQRT(auVar49._0_4_ + auVar49._4_4_ + auVar50._0_4_ + auVar50._4_4_);
      auVar50._0_4_ = fVar40 / fVar30;
      auVar50._4_4_ = fVar42 / fVar30;
      auVar50._8_4_ = fVar32 / fVar30;
      auVar50._12_4_ = fVar43 / fVar30;
      auVar59 = NEON_ext(auVar50,auVar50,8,1);
      fVar42 = (float)((ulong)*(undefined8 *)((long)param_3 + 0xe4) >> 0x20);
      auVar56 = NEON_ext(auVar50,auVar50,4,1);
      fVar40 = (float)*(undefined8 *)((long)param_3 + 0xe4);
      dVar60 = (double)CONCAT44(fVar42 * auVar50._0_4_,fVar40 * auVar59._0_4_) -
               (double)CONCAT44(fVar29 * auVar56._4_4_,fVar42 * auVar56._0_4_);
      fVar34 = fVar29 * auVar50._4_4_ - fVar40 * auVar50._0_4_;
      fVar34 = fVar34 + fVar34;
      fVar31 = (fVar39 * auVar50._0_4_ + fVar36 * auVar50._12_4_ + fVar35 * auVar50._8_4_) -
               fVar55 * auVar50._4_4_;
      fVar53 = (fVar39 * auVar50._4_4_ + fVar35 * auVar50._12_4_ + fVar55 * auVar50._0_4_) -
               fVar36 * auVar50._8_4_;
      fVar32 = SUB84(dVar60,0);
      fVar37 = (float)((ulong)dVar60 >> 0x20);
      fVar32 = fVar32 + fVar32;
      fVar37 = fVar37 + fVar37;
      fVar30 = (fVar55 * auVar50._12_4_ + fVar39 * auVar50._8_4_ + fVar36 * auVar50._4_4_) -
               fVar35 * auVar50._0_4_;
      dVar60 = (double)CONCAT44(auVar50._0_4_ * fVar37,auVar59._0_4_ * fVar32) -
               (double)CONCAT44(auVar50._4_4_ * fVar32,auVar50._0_4_ * fVar34);
      fVar43 = ((fVar39 * auVar50._12_4_ - fVar36 * auVar50._0_4_) - fVar35 * auVar50._4_4_) -
               fVar55 * auVar50._8_4_;
      auVar59._0_4_ = fVar31 * fVar31;
      auVar59._4_4_ = fVar53 * fVar53;
      auVar59._8_4_ = fVar30 * fVar30;
      auVar59._12_4_ = fVar43 * fVar43;
      auVar56 = NEON_ext(auVar59,auVar59,8,1);
      fVar32 = (auVar50._12_4_ * fVar32 - fVar29) +
               (fVar34 * auVar50._4_4_ - auVar50._8_4_ * fVar37);
      fVar37 = SUB84(dVar60,0) + -fVar40 + fVar37 * auVar50._12_4_;
      fVar38 = (float)((ulong)dVar60 >> 0x20) + -fVar42 + fVar34 * auVar50._12_4_;
      fVar40 = SQRT(auVar59._0_4_ + auVar59._4_4_ + auVar56._0_4_ + auVar56._4_4_);
      lVar21 = *plVar1 + (long)*piVar17 * (long)*piVar22;
      auVar56._0_4_ = fVar31 / fVar40;
      auVar56._4_4_ = fVar53 / fVar40;
      auVar56._8_4_ = fVar30 / fVar40;
      auVar56._12_4_ = fVar43 / fVar40;
      dVar60 = (double)CONCAT44(fVar36 * fVar37,fVar55 * fVar32) -
               (double)CONCAT44(fVar35 * fVar32,fVar36 * fVar38);
      fVar30 = *(float *)(lVar21 + 0x18);
      fVar42 = *(float *)(lVar21 + 0x1c);
      fVar54 = fVar35 * fVar38 - fVar55 * fVar37;
      fVar54 = fVar54 + fVar54;
      fVar47 = SUB84(dVar60,0);
      fVar29 = (float)((ulong)dVar60 >> 0x20);
      fVar47 = fVar47 + fVar47;
      fVar29 = fVar29 + fVar29;
      fVar40 = (float)((ulong)*(undefined8 *)(lVar21 + 0x10) >> 0x20);
      dVar60 = (double)CONCAT44(fVar36 * fVar47,fVar55 * fVar54) -
               (double)CONCAT44(fVar35 * fVar54,fVar36 * fVar29);
      auVar50 = NEON_ext(auVar56,auVar56,4,1);
      fVar36 = (float)*(undefined8 *)(lVar21 + 0x10);
      auVar59 = NEON_ext(auVar56,auVar56,8,1);
      fVar52 = auVar59._0_4_;
      fVar43 = ((fVar42 * auVar56._12_4_ - fVar36 * auVar56._0_4_) - fVar40 * auVar56._4_4_) -
               fVar30 * auVar56._8_4_;
      dVar48 = (double)CONCAT44(fVar30 * auVar56._12_4_ + auVar50._4_4_ * fVar42 +
                                fVar40 * auVar56._0_4_,
                                fVar40 * auVar56._12_4_ + auVar50._0_4_ * fVar42 + fVar36 * fVar52)
               - (double)CONCAT44(fVar36 * auVar56._4_4_,auVar56._0_4_ * fVar30);
      param_2 = param_2 * param_2;
      fVar46 = param_2 + fVar46;
      uVar63 = CONCAT44((int)((ulong)uVar63 >> 0x20),param_2 + (float)uVar63);
      param_1 = param_1 * param_1;
      uVar68 = CONCAT44((int)((ulong)uVar68 >> 0x20),param_1 + (float)uVar68);
      fVar28 = param_1 + fVar28;
      fVar26 = param_1 + fVar26;
      fVar53 = *(float *)(lVar21 + 0x20);
      fVar31 = (float)*(undefined8 *)(lVar21 + 0x24);
      fVar34 = (float)((ulong)*(undefined8 *)(lVar21 + 0x24) >> 0x20);
      fVar58 = auVar56._4_4_ * fVar34;
      fVar36 = (fVar36 * auVar56._12_4_ + fVar42 * auVar56._0_4_ + fVar30 * auVar56._4_4_) -
               fVar40 * auVar56._8_4_;
      fVar57 = fVar58 - fVar52 * fVar31;
      dVar44 = (double)CONCAT44(auVar56._0_4_ * fVar31,fVar52 * fVar53) -
               (double)CONCAT44(auVar56._4_4_ * fVar53,auVar56._0_4_ * fVar34);
      fVar40 = SUB84(dVar48,0);
      fVar42 = (float)((ulong)dVar48 >> 0x20);
      fVar57 = fVar57 + fVar57;
      fVar41 = SUB84(dVar44,0);
      fVar30 = (float)((ulong)dVar44 >> 0x20);
      fVar41 = fVar41 + fVar41;
      fVar30 = fVar30 + fVar30;
      uVar65 = CONCAT44(param_2 + (float)((ulong)uVar65 >> 0x20),(int)uVar65);
      uVar33 = NEON_ext(CONCAT44(fVar30,fVar41),
                        CONCAT44((fVar58 - fVar58) + (fVar58 - fVar58),fVar57),4,1);
      auVar45._0_4_ = fVar36 * fVar36;
      auVar45._4_4_ = fVar40 * fVar40;
      auVar45._8_4_ = fVar42 * fVar42;
      auVar45._12_4_ = fVar43 * fVar43;
      dVar44 = (double)CONCAT44(auVar56._0_4_ * fVar41,fVar52 * fVar57) -
               (double)CONCAT44(auVar56._4_4_ * (float)((ulong)uVar33 >> 0x20),
                                auVar56._0_4_ * (float)uVar33);
      auVar50 = NEON_ext(auVar45,auVar45,8,1);
      iVar20 = *(int *)(lVar21 + 0x138);
      fVar32 = *(float *)(param_3 + 4) +
               fVar39 + fVar54 * fVar32 + (fVar35 * fVar29 - fVar55 * fVar47) +
               fVar53 + auVar56._12_4_ * fVar57 + (auVar56._4_4_ * fVar30 - fVar52 * fVar41);
      fVar35 = SQRT(auVar45._0_4_ + auVar45._4_4_ + auVar50._0_4_ + auVar50._4_4_);
      fVar36 = fVar36 / fVar35;
      fVar40 = fVar40 / fVar35;
      fVar42 = fVar42 / fVar35;
      fVar43 = fVar43 / fVar35;
      uVar33 = CONCAT44((float)((ulong)*(undefined8 *)((long)param_3 + 0x24) >> 0x20) +
                        fVar38 + fVar29 * fVar39 + (float)((ulong)dVar60 >> 0x20) +
                        fVar34 + fVar30 * auVar56._12_4_ + (float)((ulong)dVar44 >> 0x20),
                        (float)*(undefined8 *)((long)param_3 + 0x24) +
                        fVar37 + fVar47 * fVar39 + SUB84(dVar60,0) +
                        fVar31 + fVar41 * auVar56._12_4_ + SUB84(dVar44,0));
      break;
    }
    lVar12 = lVar21 + -1;
    lVar21 = lVar21 + -1;
  } while (*(int *)(*plVar1 + (long)*piVar17 * (long)piVar22[lVar12] + 0x138) != iVar20);
  do {
    if (lVar19 < 1) {
      puVar23 = (undefined4 *)0x0;
      break;
    }
    puVar23 = (undefined4 *)
              (*plVar1 + (long)*piVar17 * (long)*(int *)(*(long *)(lVar2 + 0x10) + lVar19 * 4 + -4))
    ;
    lVar19 = lVar19 + -1;
  } while (puVar23[0x4e] != iVar20);
  fVar36 = -fVar36;
  fVar40 = -fVar40;
  fVar42 = -fVar42;
  fVar30 = fVar36 * fVar36;
  fVar31 = fVar40 * fVar40;
  auVar5._4_4_ = fVar31;
  auVar5._0_4_ = fVar30;
  auVar5._8_4_ = fVar42 * fVar42;
  auVar5._12_4_ = fVar43 * fVar43;
  auVar6._4_4_ = fVar31;
  auVar6._0_4_ = fVar30;
  auVar6._8_4_ = fVar42 * fVar42;
  auVar6._12_4_ = fVar43 * fVar43;
  auVar50 = NEON_ext(auVar5,auVar6,8,1);
  fVar29 = (float)puVar23[7];
  fVar34 = (float)puVar23[4];
  fVar30 = SQRT(fVar30 + fVar31 + auVar50._0_4_ + auVar50._4_4_);
  auVar51._0_4_ = fVar36 / fVar30;
  auVar51._4_4_ = fVar40 / fVar30;
  auVar51._8_4_ = fVar42 / fVar30;
  auVar51._12_4_ = fVar43 / fVar30;
  fVar36 = (float)*(undefined8 *)(puVar23 + 5);
  auVar59 = NEON_ext(auVar51,auVar51,8,1);
  fVar35 = (float)((ulong)*(undefined8 *)(puVar23 + 5) >> 0x20);
  fVar31 = (float)((ulong)uVar33 >> 0x20);
  auVar50 = NEON_ext(auVar51,auVar51,4,1);
  fVar40 = (float)uVar33;
  dVar60 = (double)CONCAT44(auVar51._4_4_ * fVar29 + fVar36 * auVar51._12_4_ +
                            fVar35 * auVar51._0_4_,
                            auVar51._0_4_ * fVar29 + fVar34 * auVar51._12_4_ +
                            fVar36 * auVar59._0_4_) -
           (double)CONCAT44(fVar34 * auVar50._4_4_,fVar35 * auVar50._0_4_);
  fVar42 = SUB84(dVar60,0);
  fVar43 = (float)((ulong)dVar60 >> 0x20);
  fVar58 = (fVar29 * auVar51._8_4_ + fVar35 * auVar51._12_4_ + fVar34 * auVar51._4_4_) -
           fVar36 * auVar51._0_4_;
  fVar53 = fVar40 * auVar51._8_4_ - fVar31 * auVar51._4_4_;
  fVar55 = fVar31 * auVar51._0_4_ - fVar32 * auVar51._8_4_;
  fVar57 = fVar32 * auVar51._4_4_ - fVar40 * auVar51._0_4_;
  fVar37 = ((fVar29 * auVar51._12_4_ - fVar34 * auVar51._0_4_) - fVar36 * auVar51._4_4_) -
           fVar35 * auVar51._8_4_;
  fVar53 = fVar53 + fVar53;
  fVar55 = fVar55 + fVar55;
  fVar57 = fVar57 + fVar57;
  fVar30 = fVar42 * fVar42;
  fVar38 = fVar43 * fVar43;
  auVar7._4_4_ = fVar38;
  auVar7._0_4_ = fVar30;
  auVar7._8_4_ = fVar58 * fVar58;
  auVar7._12_4_ = fVar37 * fVar37;
  auVar8._4_4_ = fVar38;
  auVar8._0_4_ = fVar30;
  auVar8._8_4_ = fVar58 * fVar58;
  auVar8._12_4_ = fVar37 * fVar37;
  auVar50 = NEON_ext(auVar7,auVar8,8,1);
  fVar38 = SQRT(fVar30 + fVar38 + auVar50._0_4_ + auVar50._4_4_);
  fVar32 = (fVar53 * auVar51._12_4_ - fVar32) + (fVar57 * auVar51._4_4_ - fVar55 * auVar51._8_4_);
  fVar30 = (fVar53 * auVar51._8_4_ - fVar57 * auVar51._0_4_) + (fVar55 * auVar51._12_4_ - fVar40);
  fVar40 = (fVar55 * auVar51._0_4_ - fVar53 * auVar51._4_4_) + (fVar57 * auVar51._12_4_ - fVar31);
  fVar31 = fVar34 * fVar30 - fVar32 * fVar36;
  uStack_298 = CONCAT44(fVar37 / fVar38,fVar58 / fVar38);
  local_2a0 = CONCAT44(fVar43 / fVar38,fVar42 / fVar38);
  fVar42 = fVar40 * fVar36 - fVar30 * fVar35;
  fVar43 = fVar32 * fVar35 - fVar40 * fVar34;
  fVar31 = fVar31 + fVar31;
  fVar42 = fVar42 + fVar42;
  fVar43 = fVar43 + fVar43;
  local_290 = (float)puVar23[8] + fVar29 + fVar42 * fVar32 + (fVar31 * fVar36 - fVar43 * fVar35);
  local_28c = (float)puVar23[9] + fVar29 + fVar43 * fVar30 + (fVar42 * fVar35 - fVar31 * fVar34);
  local_288 = (float)puVar23[10] + (fVar34 * fVar43 - fVar42 * fVar36) + fVar29 + fVar31 * fVar40;
  if (2 < (*(uint *)(PTR_PTR_019a2cb8 + 0x10) & 0xf)) {
    FUN_00751564(PTR_PTR_019a2cb8,3,"Adding new submapId to filter from reloc. SubmapId: {}",0x36,
                 *param_3);
  }
  lVar2 = *param_4 + (long)*(int *)(param_4[4] + (long)*(int *)puVar13 * 4) * 0x40;
  piVar17 = (int *)FUN_00f7c680(param_4,&local_2a0,param_3,
                                *(long *)(lVar2 + 0x28) +
                                (long)*(int *)(lVar2 + 0x30) *
                                (long)*(int *)(*(long *)(lVar2 + 0x10) +
                                               (long)*(int *)(lVar2 + 0x20) * 4 + -4) + 0x10);
  local_260 = CONCAT44(uVar69,fVar26);
  auVar10._8_8_ = uVar66;
  auVar10._0_8_ = uVar65;
  iVar20 = *piVar17;
  auVar9._8_8_ = uVar68;
  auVar9._0_8_ = uVar67;
  uStack_248 = CONCAT44(fVar28,(undefined4)uStack_248);
  auVar27 = NEON_ext(auVar9,auVar27,8,1);
  auVar50 = NEON_ext(auVar10,auVar10,4,1);
  uStack_220 = auVar27._8_8_;
  local_228 = auVar27._0_8_;
  local_20c = auVar50._0_8_;
  local_204 = (undefined4)((ulong)uVar66 >> 0x20);
  uStack_258 = uVar11;
  local_250 = uVar64;
  local_240 = uVar61;
  uStack_238 = uVar62;
  local_1f0 = uVar63;
  local_1d4 = fVar46;
  iVar16 = FUN_00f39ae4(&local_260,&local_360,auStack_278);
  uStack_328 = 0;
  local_330 = 0;
  uStack_318 = 0;
  uStack_320 = 0;
  uStack_308 = 0;
  local_310 = 0;
  uStack_2f8 = 0;
  uStack_300 = 0;
  uStack_2e8 = 0;
  local_2f0 = 0;
  uStack_2d8 = 0;
  uStack_2e0 = 0;
  uStack_2c8 = 0;
  local_2d0 = 0;
  uStack_2b8 = 0;
  uStack_2c0 = 0;
  uStack_2a8 = 0;
  local_2b0 = 0;
  *(undefined4 *)(&local_330 + (long)(int)local_360 * 3) = 0x3f800000;
  *(undefined4 *)((long)&local_330 + ((long)(int)local_358 * 0x18 | 4U)) = 0x3f800000;
  local_1b0 = &DAT_00000006;
  *(undefined4 *)(&stack0xfffffffffffffcd8 + (long)(int)local_358 * 3) = 0x3f800000;
  (&uStack_324)[(long)local_350 * 6] = 0x3f800000;
  uStack_1b8 = 6;
  local_1c0 = 6;
  *(undefined4 *)(&uStack_320 + (long)local_350 * 3) = 0x3f800000;
  *(undefined4 *)((long)&uStack_320 + (long)(int)local_348 * 0x18 + 4) = 0x3f800000;
  local_1d0 = auStack_1a0;
  local_1c8 = auStack_110;
  FUN_00bfab9c(6,6,&local_260,6,&local_330,6,&local_1d0);
  if ((iVar16 != 6) && ((*(uint *)(puVar14 + 0x10) & 0xe) != 0)) {
    thunk_FUN_01849690(2,*(undefined8 *)puVar14,*(undefined8 *)(puVar14 + 8),
                       "Rank deficient covariance provided to initializeSubmapFromRelocalization",
                       0x48);
  }
  FUN_00f6962c(&local_1d0,param_5,6,iVar20,iVar20);
  puVar15 = local_1b0;
  uVar24 = (ulong)(int)local_1c8;
  uVar18 = uVar24;
  if ((((ulong)local_1b0 & 3) == 0) &&
     (uVar18 = (ulong)-((uint)local_1b0 >> 2) & 3, (long)uVar24 <= (long)uVar18)) {
    uVar18 = uVar24;
  }
  uVar25 = uVar24 - uVar18;
  uVar3 = uVar25 + 3;
  if (-1 < (long)uVar25) {
    uVar3 = uVar25;
  }
  if (0 < (long)uVar18) {
    memset(local_1b0,0,uVar18 << 2);
  }
  lVar2 = (uVar3 & 0xfffffffffffffffc) + uVar18;
  if (3 < (long)uVar25) {
    lVar19 = lVar2;
    if ((long)uVar25 < 8) {
      lVar19 = uVar18 + 4;
    }
    memset(puVar15 + uVar18 * 4,0,(lVar19 + ~uVar18) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar2 < (long)uVar24) {
    memset(puVar15 + lVar2 * 4,0,((long)uVar25 % 4) * 4);
  }
  lVar2 = *param_4 + (long)*(int *)(param_4[4] + (long)*(int *)PTR_DAT_019a2958 * 4) * 0x40;
  if (*(int *)(lVar2 + 0x20) != 0) {
    uVar18 = 0;
    do {
      lVar19 = *(long *)(lVar2 + 0x28) +
               (long)*(int *)(*(long *)(lVar2 + 0x10) +
                             (-(uVar18 >> 0x1f) & 0xfffffffc00000000 | uVar18 << 2)) *
               (long)*(int *)(lVar2 + 0x30);
      if (-*(long *)(lVar19 + 0x78) ==
          CONCAT44(*(undefined4 *)param_3,*(undefined4 *)((long)param_3 + 4))) goto LAB_00f899b4;
      uVar24 = uVar18 + 1;
      uVar18 = uVar24 & 0xffffffff;
    } while (*(int *)(lVar2 + 0x20) != (int)uVar24);
  }
  lVar19 = 0;
LAB_00f899b4:
  local_260 = CONCAT62(local_260._2_6_,0x101);
  local_250 = *(undefined8 *)(puVar23 + 0x28);
  uStack_248 = *(undefined8 *)(puVar23 + 0x2a);
  local_360 = lVar19 + 0x40;
  local_240 = *(undefined8 *)(puVar23 + 0x2c);
  local_358 = 0;
  local_348 = &local_260;
  local_34c = 1;
  uStack_340 = 0;
  uStack_238 = CONCAT44(uStack_238._4_4_,puVar23[0x2e]);
  local_338 = *puVar23;
  local_334 = 0;
                    /* try { // try from 00f899fc to 00f89a1f has its CatchHandler @ 00f89aa8 */
  local_350 = iVar20;
  FUN_00f37e68(&local_1d0,&local_360,&local_330);
  FUN_00fe9870(param_5,&local_1d0,iVar20,local_18b);
  local_18c = 1;
  FUN_00f3714c(&local_1d0);
  if (*(long *)(lVar4 + 0x28) == local_78) {
    return;
  }
LAB_00f89a90:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f89abc  FUN_00f89abc  size=688

void FUN_00f89abc(int *param_1,uint param_2,undefined8 param_3,long param_4,long param_5)

{
  ushort uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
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
  float fVar24;
  undefined1 auVar25 [16];
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  
  fVar15 = (float)param_1[9];
  fVar14 = (float)param_1[10];
  fVar18 = -(float)*(undefined8 *)(param_1 + 4);
  fVar19 = -(float)((ulong)*(undefined8 *)(param_1 + 4) >> 0x20);
  fVar12 = -(float)param_1[6];
  fVar20 = (float)param_1[7];
  fVar21 = (float)param_1[8];
  fVar22 = *(float *)(param_4 + 0x28);
  fVar16 = *(float *)(param_4 + 0x2c);
  fVar13 = *(float *)(param_4 + 0x20);
  fVar17 = *(float *)(param_4 + 0x24);
  fVar23 = fVar18 * fVar18;
  fVar24 = fVar19 * fVar19;
  auVar25._4_4_ = fVar24;
  auVar25._0_4_ = fVar23;
  auVar25._8_4_ = fVar12 * fVar12;
  auVar25._12_4_ = fVar20 * fVar20;
  auVar3._4_4_ = fVar24;
  auVar3._0_4_ = fVar23;
  auVar3._8_4_ = fVar12 * fVar12;
  auVar3._12_4_ = fVar20 * fVar20;
  auVar25 = NEON_ext(auVar25,auVar3,8,1);
  fVar23 = SQRT(fVar23 + fVar24 + auVar25._0_4_ + auVar25._4_4_);
  fVar18 = fVar18 / fVar23;
  fVar19 = fVar19 / fVar23;
  fVar12 = fVar12 / fVar23;
  fVar20 = fVar20 / fVar23;
  fVar24 = fVar15 * fVar12 - fVar14 * fVar19;
  fVar26 = fVar14 * fVar18 - fVar21 * fVar12;
  fVar27 = fVar21 * fVar19 - fVar15 * fVar18;
  fVar24 = fVar24 + fVar24;
  fVar26 = fVar26 + fVar26;
  fVar27 = fVar27 + fVar27;
  fVar23 = (fVar16 * fVar18 + fVar13 * fVar20 + fVar17 * fVar12) - fVar22 * fVar19;
  fVar29 = (fVar16 * fVar19 + fVar17 * fVar20 + fVar22 * fVar18) - fVar13 * fVar12;
  fVar30 = (fVar22 * fVar20 + fVar16 * fVar12 + fVar13 * fVar19) - fVar17 * fVar18;
  fVar28 = ((fVar16 * fVar20 - fVar13 * fVar18) - fVar17 * fVar19) - fVar22 * fVar12;
  fVar14 = (fVar26 * fVar18 - fVar24 * fVar19) + (fVar27 * fVar20 - fVar14);
  fVar19 = (fVar24 * fVar20 - fVar21) + (fVar27 * fVar19 - fVar26 * fVar12);
  fVar12 = (fVar24 * fVar12 - fVar27 * fVar18) + (fVar26 * fVar20 - fVar15);
  fVar15 = fVar23 * fVar23;
  fVar24 = fVar29 * fVar29;
  fVar20 = fVar22 * fVar19 - fVar13 * fVar14;
  fVar21 = fVar13 * fVar12 - fVar17 * fVar19;
  auVar4._4_4_ = fVar24;
  auVar4._0_4_ = fVar15;
  auVar4._8_4_ = fVar30 * fVar30;
  auVar4._12_4_ = fVar28 * fVar28;
  auVar5._4_4_ = fVar24;
  auVar5._0_4_ = fVar15;
  auVar5._8_4_ = fVar30 * fVar30;
  auVar5._12_4_ = fVar28 * fVar28;
  auVar25 = NEON_ext(auVar4,auVar5,8,1);
  fVar20 = fVar20 + fVar20;
  fVar18 = fVar17 * fVar14 - fVar22 * fVar12;
  fVar21 = fVar21 + fVar21;
  fVar18 = fVar18 + fVar18;
  fVar15 = SQRT(fVar15 + fVar24 + auVar25._0_4_ + auVar25._4_4_);
  *(float *)(param_4 + 0x30) =
       *(float *)(param_4 + 0x30) + fVar16 + fVar18 * fVar19 + (fVar17 * fVar21 - fVar22 * fVar20);
  *(float *)(param_4 + 0x34) =
       *(float *)(param_4 + 0x34) + fVar16 + fVar20 * fVar12 + (fVar22 * fVar18 - fVar13 * fVar21);
  *(ulong *)(param_4 + 0x28) = CONCAT44(fVar28 / fVar15,fVar30 / fVar15);
  *(ulong *)(param_4 + 0x20) = CONCAT44(fVar29 / fVar15,fVar23 / fVar15);
  *(float *)(param_4 + 0x38) =
       *(float *)(param_4 + 0x38) + (fVar13 * fVar20 - fVar17 * fVar18) + fVar16 + fVar21 * fVar14;
  if ((param_2 & 1) != 0) {
    uVar1 = *(ushort *)(param_5 + 0x34);
    uVar8 = (uint)(short)uVar1;
    if (*(short *)(param_5 + 0x38) == 0) {
      uVar7 = (ulong)(uVar8 + 1);
      if ((uVar8 + 1 & 0xffff) == (uVar8 + 1 & 0xffff)) {
        return;
      }
    }
    else if ((int)uVar8 < 1) {
      uVar7 = 0;
      if ((uVar8 + 1 & 0xffff) == 0) {
        return;
      }
    }
    else {
      uVar7 = 0;
      do {
        if (-1 < *(short *)(*(long *)(param_5 + 0x40) + uVar7 * 2)) {
          uVar7 = uVar7 & 0xffffffff;
          if ((uVar8 + 1 & 0xffff) == (uint)(ushort)uVar7) {
            return;
          }
          goto LAB_00f89cf4;
        }
        uVar7 = uVar7 + 1;
      } while (uVar1 != uVar7);
      uVar7 = (ulong)uVar8;
      if ((uVar8 + 1 & 0xffff) == (uint)uVar1) {
        return;
      }
    }
LAB_00f89cf4:
    do {
      lVar9 = *(long *)(param_5 + 0x28);
      lVar10 = (long)(short)uVar7;
      if ((((-1 < *(short *)(lVar9 + lVar10 * 0x90 + 0x20)) &&
           (-1 < *(short *)(lVar9 + lVar10 * 0x90 + 0x22))) &&
          (lVar11 = lVar9 + lVar10 * 0x90, *(int *)(lVar11 + 0x24) == *param_1)) &&
         (*(int *)(lVar9 + lVar10 * 0x90 + 0x28) == param_1[1])) {
        *(undefined4 *)(lVar11 + 0x20) = 0xffffffff;
        uVar8 = (uint)*(ushort *)(param_5 + 0x34);
      }
      do {
        uVar6 = (uint)uVar7;
        uVar2 = (uint)(short)((short)uVar7 + 1);
        uVar7 = (ulong)uVar2;
        if ((int)(short)uVar8 < (int)uVar2) break;
      } while (*(short *)(*(long *)(param_5 + 0x40) + (long)(int)uVar2 * 2) < 0);
    } while ((uint)uVar1 != (uVar6 & 0xffff));
  }
  return;
}


// ==== 00f89d6c  FUN_00f89d6c  size=668

void FUN_00f89d6c(long param_1,long param_2,undefined8 param_3,long param_4,long *param_5,
                 undefined8 param_6)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  uint uVar7;
  undefined4 *puVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  int *piVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined8 auStack_a8 [10];
  long local_58;
  
  local_58 = 0;
  lVar2 = *param_5 + (long)*(int *)(param_5[4] + (long)*(int *)PTR_DAT_019a2958 * 4) * 0x40;
  iVar5 = *(int *)(lVar2 + 0x20);
  if (iVar5 != 0) {
    uVar10 = 0;
    do {
      puVar8 = (undefined4 *)
               (*(long *)(lVar2 + 0x28) +
               (long)*(int *)(lVar2 + 0x30) *
               (long)*(int *)(*(long *)(lVar2 + 0x10) +
                             (-(uVar10 >> 0x1f) & 0xfffffffc00000000 | uVar10 << 2)));
      uVar9 = -*(long *)(puVar8 + 0x1e);
      if (uVar9 >> 0x20 != 0x7ffffffc) {
        lVar15 = param_1 << 3;
        piVar13 = (int *)(param_2 + 4);
        if (param_1 != 0) {
          do {
            if ((piVar13[-1] == (int)(uVar9 >> 0x20)) && (*piVar13 == (int)uVar9))
            goto LAB_00f89de0;
            lVar15 = lVar15 + -8;
            piVar13 = piVar13 + 2;
          } while (lVar15 != 0);
        }
        iVar3 = 0;
        if (*(char *)((long)puVar8 + 0x11) != '\0') {
          iVar3 = 3;
        }
        iVar4 = 0;
        if (*(char *)(puVar8 + 4) != '\0') {
          iVar4 = 3;
        }
        puVar1 = auStack_a8 + local_58;
        local_58 = local_58 + 1;
        *puVar1 = CONCAT44(iVar4 + iVar3,*puVar8);
        *(undefined1 *)(puVar8 + 0x40) = 1;
        uVar6 = *(ushort *)(param_4 + 0x34);
        uVar7 = (uint)(short)uVar6;
        uVar9 = (ulong)uVar7;
        if (*(short *)(param_4 + 0x38) == 0) {
          uVar12 = (ulong)(uVar7 + 1);
          if ((uVar7 + 1 & 0xffff) != (uVar7 + 1 & 0xffff)) goto LAB_00f89f38;
        }
        else if ((int)uVar7 < 1) {
          uVar12 = 0;
          if ((uVar7 + 1 & 0xffff) != 0) goto LAB_00f89f38;
        }
        else {
          uVar14 = 0;
          do {
            if (-1 < *(short *)(*(long *)(param_4 + 0x40) + uVar14 * 2)) {
              uVar12 = uVar14 & 0xffffffff;
              if ((uVar7 + 1 & 0xffff) == (uint)(ushort)(uVar14 & 0xffffffff)) goto LAB_00f89de0;
              goto LAB_00f89f38;
            }
            uVar14 = uVar14 + 1;
          } while (uVar6 != uVar14);
          uVar12 = uVar9;
          if ((uVar7 + 1 & 0xffff) != (uint)uVar6) {
LAB_00f89f38:
            do {
              lVar15 = *(long *)(param_4 + 0x28);
              lVar16 = (long)(short)uVar12;
              if ((-1 < *(short *)(lVar15 + lVar16 * 0x90 + 0x20)) &&
                 (-1 < *(short *)(lVar15 + lVar16 * 0x90 + 0x22))) {
                lVar17 = lVar15 + lVar16 * 0x90;
                if ((*(int *)(lVar17 + 0x24) == (int)((ulong)-*(long *)(puVar8 + 0x1e) >> 0x20)) &&
                   (*(int *)(lVar15 + lVar16 * 0x90 + 0x28) == (int)-*(long *)(puVar8 + 0x1e))) {
                  *(undefined4 *)(lVar17 + 0x20) = 0xffffffff;
                  uVar9 = (ulong)*(ushort *)(param_4 + 0x34);
                }
              }
              do {
                uVar11 = (uint)uVar12;
                uVar7 = (uint)(short)((short)uVar12 + 1);
                uVar12 = (ulong)uVar7;
                if ((int)(short)uVar9 < (int)uVar7) break;
              } while (*(short *)(*(long *)(param_4 + 0x40) + (long)(int)uVar7 * 2) < 0);
            } while ((uint)uVar6 != (uVar11 & 0xffff));
          }
        }
      }
LAB_00f89de0:
      uVar9 = uVar10 + 1;
      uVar10 = uVar9 & 0xffffffff;
    } while (iVar5 != (int)uVar9);
    if (local_58 != 0) {
      if (local_58 == -1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      FUN_00fdecd8(param_6,local_58,auStack_a8,1,0);
    }
  }
  FUN_00f46c8c(param_5);
  return;
}


// ==== 00f8a008  FUN_00f8a008  size=560

void FUN_00f8a008(long param_1,int *param_2,long *param_3,int *param_4,long param_5,long *param_6,
                 undefined8 param_7)

{
  ulong uVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  
  puVar4 = PTR_DAT_019a2958;
  if (param_1 != 0) {
    piVar2 = param_2 + param_1 * 2;
    if (param_4 == (int *)0x0) {
      do {
        lVar5 = *param_6 + (long)*(int *)(param_6[4] + (long)*(int *)puVar4 * 4) * 0x40;
        if (*(int *)(lVar5 + 0x20) != 0) {
          uVar7 = 0;
          do {
            if (-*(long *)(*(long *)(lVar5 + 0x28) + 0x78 +
                          (long)*(int *)(*(long *)(lVar5 + 0x10) +
                                        (-(uVar7 >> 0x1f) & 0xfffffffc00000000 | uVar7 << 2)) *
                          (long)*(int *)(lVar5 + 0x30)) == CONCAT44(*param_2,param_2[1]))
            goto LAB_00f8a154;
            uVar1 = uVar7 + 1;
            uVar7 = uVar1 & 0xffffffff;
          } while (*(int *)(lVar5 + 0x20) != (int)uVar1);
        }
        if (*param_3 != 0) {
          lVar5 = param_3[1];
          lVar6 = *param_3 * 0xc0;
          do {
            if ((*(int *)(lVar5 + 8) == *param_2) && (*(int *)(lVar5 + 0xc) == param_2[1])) {
              FUN_00f883e0(lVar5,param_6,param_7);
              break;
            }
            lVar6 = lVar6 + -0xc0;
            lVar5 = lVar5 + 0xc0;
          } while (lVar6 != 0);
        }
LAB_00f8a154:
        param_2 = param_2 + 2;
      } while (param_2 != piVar2);
    }
    else {
      do {
        lVar5 = *param_6 + (long)*(int *)(param_6[4] + (long)*(int *)puVar4 * 4) * 0x40;
        iVar3 = *param_2;
        if (*(int *)(lVar5 + 0x20) != 0) {
          uVar7 = 0;
          do {
            if (-*(long *)(*(long *)(lVar5 + 0x28) + 0x78 +
                          (long)*(int *)(*(long *)(lVar5 + 0x10) +
                                        (-(uVar7 >> 0x1f) & 0xfffffffc00000000 | uVar7 << 2)) *
                          (long)*(int *)(lVar5 + 0x30)) == CONCAT44(iVar3,param_2[1]))
            goto LAB_00f8a060;
            uVar1 = uVar7 + 1;
            uVar7 = uVar1 & 0xffffffff;
          } while (*(int *)(lVar5 + 0x20) != (int)uVar1);
        }
        if ((*param_4 == iVar3) && (param_4[1] == param_2[1])) {
          FUN_00f8913c(*(undefined4 *)(param_5 + 0x44),*(undefined4 *)(param_5 + 0x40),param_4,
                       param_6,param_7);
        }
        else if (*param_3 != 0) {
          lVar5 = param_3[1];
          lVar6 = *param_3 * 0xc0;
          do {
            if ((*(int *)(lVar5 + 8) == iVar3) && (*(int *)(lVar5 + 0xc) == param_2[1])) {
              FUN_00f883e0(lVar5,param_6,param_7);
              break;
            }
            lVar6 = lVar6 + -0xc0;
            lVar5 = lVar5 + 0xc0;
          } while (lVar6 != 0);
        }
LAB_00f8a060:
        param_2 = param_2 + 2;
      } while (param_2 != piVar2);
    }
  }
  return;
}


// ==== 00f8a238  FUN_00f8a238  size=4864

void FUN_00f8a238(ulong *param_1,undefined8 param_2,long *param_3,int param_4,int param_5,
                 long param_6,long param_7)

{
  ulong uVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  bool bVar11;
  undefined8 uVar12;
  long *plVar13;
  undefined8 uVar14;
  int iVar15;
  ulong uVar16;
  ulong *puVar17;
  long lVar18;
  undefined8 *puVar19;
  long *plVar20;
  int iVar21;
  long lVar22;
  long *plVar23;
  int *piVar24;
  ulong uVar25;
  undefined8 *puVar26;
  ulong uVar27;
  uint uVar28;
  long lVar29;
  uint uVar30;
  long lVar31;
  int iVar32;
  long lVar33;
  ulong uVar34;
  uint uVar35;
  ulong uVar36;
  long lVar37;
  ulong uVar38;
  long *plVar39;
  int iVar40;
  long *plVar41;
  long **pplVar42;
  byte *pbVar43;
  ulong unaff_x27;
  long *unaff_x28;
  int iVar44;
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
  undefined1 auVar60 [16];
  double dVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  double dVar65;
  double dVar66;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fStack_150;
  float fStack_14c;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  float local_100;
  float fStack_fc;
  float local_f8;
  long local_f0;
  undefined8 *puStack_e8;
  long **local_e0 [2];
  long local_d0;
  long *local_c8;
  long *local_c0;
  undefined8 local_b8;
  long *local_b0;
  ulong uStack_a8;
  
  param_1[0xe] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  uVar38 = (ulong)*(short *)(param_7 + 0x38);
  lVar18 = param_6 + 8;
                    /* try { // try from 00f8a29c to 00f8a2bb has its CatchHandler @ 00f8b554 */
  uVar12 = FUN_007f0050();
  plVar13 = (long *)FUN_016f173c(uVar12,uVar38 * 8 + 0x28,8,&local_f0,0);
  *plVar13 = param_6;
  plVar13[1] = uVar38;
  plVar13[4] = (long)local_e0[0];
  plVar13[3] = (long)puStack_e8;
  plVar13[2] = local_f0;
  uVar16 = *param_1;
  param_1[2] = 0;
  *param_1 = (ulong)(plVar13 + 5);
  if (uVar16 != 0) {
    local_e0[0] = *(long ***)(uVar16 - 8);
    puStack_e8 = *(undefined8 **)(uVar16 - 0x10);
    local_f0 = *(long *)(uVar16 - 0x18);
    unaff_x27 = *(long *)(uVar16 - 0x28) + 8;
    plVar13 = &local_f0;
    do {
      unaff_x28 = (long *)plVar13[2];
                    /* try { // try from 00f8a304 to 00f8a313 has its CatchHandler @ 00f8b5b4 */
      uVar12 = FUN_007f0050(unaff_x27);
      FUN_016f194c(uVar12,plVar13);
      plVar13 = unaff_x28;
    } while (unaff_x28 != (long *)0x0);
  }
  param_1[1] = uVar38;
  param_1[2] = 0;
  lVar29 = *param_3;
  lVar22 = lVar29 + (long)*(int *)(param_3[4] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
  lVar33 = (long)*(int *)(param_3[4] + (long)*(int *)PTR_DAT_019a2958 * 4);
  if (param_4 == 1) {
    lVar31 = lVar29 + lVar33 * 0x40;
    if (*(int *)(lVar31 + 0x20) != 0) {
      uVar16 = 0;
      do {
        lVar37 = *(long *)(lVar31 + 0x28) +
                 (long)*(int *)(lVar31 + 0x30) *
                 (long)*(int *)(*(long *)(lVar31 + 0x10) +
                               (-(uVar16 >> 0x1f) & 0xfffffffc00000000 | uVar16 << 2));
        if (*(char *)(lVar37 + 0x101) != '\0') {
          lVar31 = -*(long *)(lVar37 + 0x78);
          goto LAB_00f8a3c0;
        }
        uVar38 = uVar16 + 1;
        uVar16 = uVar38 & 0xffffffff;
      } while (*(int *)(lVar31 + 0x20) != (int)uVar38);
      lVar31 = -1;
      goto LAB_00f8a3c0;
    }
  }
  lVar31 = -1;
LAB_00f8a3c0:
  lVar29 = lVar29 + lVar33 * 0x40;
  lVar33 = *(long *)(lVar29 + 0x28) +
           (long)**(int **)(lVar29 + 0x10) * (long)*(int *)(lVar29 + 0x30);
  iVar44 = (int)param_2;
  iVar15 = (int)((ulong)param_2 >> 0x20);
  if (((int)((ulong)-*(long *)(lVar33 + 0x78) >> 0x20) != iVar44) ||
     ((int)-*(long *)(lVar33 + 0x78) != iVar15)) {
    uVar16 = 0;
    do {
      uVar35 = (int)uVar16 + 1;
      uVar16 = (ulong)uVar35;
      lVar33 = *(long *)(lVar29 + 0x28) +
               (long)*(int *)((long)*(int **)(lVar29 + 0x10) +
                             (-(ulong)(uVar35 >> 0x1f) & 0xfffffffc00000000 | uVar16 << 2)) *
               (long)*(int *)(lVar29 + 0x30);
    } while (-*(long *)(lVar33 + 0x78) != CONCAT44(iVar44,iVar15));
  }
  uVar3 = *(ushort *)(param_7 + 0x34);
  fVar54 = -(float)*(undefined8 *)(lVar33 + 0x20);
  fVar57 = -(float)((ulong)*(undefined8 *)(lVar33 + 0x20) >> 0x20);
  fVar46 = -*(float *)(lVar33 + 0x28);
  uVar35 = (uint)(short)uVar3;
  if (*(short *)(param_7 + 0x38) == 0) {
    uVar16 = (ulong)(uVar35 + 1);
  }
  else if ((int)uVar35 < 1) {
    uVar16 = 0;
  }
  else {
    uVar16 = 0;
    do {
      if (-1 < *(short *)(*(long *)(param_7 + 0x40) + uVar16 * 2)) {
        uVar16 = uVar16 & 0xffffffff;
        goto LAB_00f8a4ac;
      }
      uVar16 = uVar16 + 1;
    } while (uVar3 != uVar16);
    uVar16 = (ulong)uVar35;
  }
LAB_00f8a4ac:
  uVar12 = *(undefined8 *)(lVar33 + 0x34);
  fVar47 = *(float *)(lVar33 + 0x30);
  iVar2 = *(int *)(*(long *)(lVar22 + 0x28) +
                   (long)*(int *)(lVar22 + 0x30) *
                   (long)*(int *)(*(long *)(lVar22 + 0x10) + (long)*(int *)(lVar22 + 0x20) * 4 + -4)
                  + 0x138);
  fVar58 = *(float *)(lVar33 + 0x2c);
  if ((uVar35 + 1 & 0xffff) != (uint)(ushort)uVar16) {
    uVar16 = uVar16 & 0xffff;
    if (param_4 == 0) {
      do {
        lVar22 = *(long *)(param_7 + 0x28);
        lVar29 = (long)(short)uVar16;
        plVar13 = (long *)(lVar22 + lVar29 * 0x90);
        if (((((-1 < (short)plVar13[4]) && (-1 < *(short *)(lVar22 + lVar29 * 0x90 + 0x22))) &&
             (*(int *)(lVar22 + lVar29 * 0x90 + 0x24) == iVar44)) &&
            ((*(int *)(lVar22 + lVar29 * 0x90 + 0x28) == iVar15 &&
             (*(int *)(lVar22 + lVar29 * 0x90 + 0x10) != 0)))) &&
           (*(int *)(*(long *)(*plVar13 + 0x10) +
                     (ulong)*(uint *)(lVar22 + lVar29 * 0x90 + 0xc) * 0x50 + 0x30) == iVar2)) {
          uVar38 = param_1[2];
          param_1[2] = uVar38 + 1;
          *(long **)(*param_1 + uVar38 * 8) = plVar13;
          uVar35 = (uint)*(ushort *)(param_7 + 0x34);
        }
        do {
          uVar28 = (uint)uVar16;
          uVar30 = (uint)(short)((short)uVar16 + 1);
          uVar16 = (ulong)uVar30;
          if ((int)(short)uVar35 < (int)uVar30) break;
        } while (*(short *)(*(long *)(param_7 + 0x40) + (long)(int)uVar30 * 2) < 0);
        uVar16 = uVar16 & 0xffff;
      } while ((uint)uVar3 != (uVar28 & 0xffff));
    }
    else {
      do {
        lVar22 = *(long *)(param_7 + 0x28);
        lVar29 = (long)(short)uVar16;
        plVar13 = (long *)(lVar22 + lVar29 * 0x90);
        if (((((-1 < (short)plVar13[4]) && (-1 < *(short *)(lVar22 + lVar29 * 0x90 + 0x22))) &&
             ((param_4 != 1 ||
              ((*(int *)(lVar22 + lVar29 * 0x90 + 0x24) != (int)((ulong)lVar31 >> 0x20) ||
               (*(int *)(lVar22 + lVar29 * 0x90 + 0x28) != (int)lVar31)))))) &&
            (*(int *)(lVar22 + lVar29 * 0x90 + 0x10) != 0)) &&
           (*(int *)(*(long *)(*plVar13 + 0x10) +
                     (ulong)*(uint *)(lVar22 + lVar29 * 0x90 + 0xc) * 0x50 + 0x30) == iVar2)) {
          uVar38 = param_1[2];
          param_1[2] = uVar38 + 1;
          *(long **)(*param_1 + uVar38 * 8) = plVar13;
          uVar35 = (uint)*(ushort *)(param_7 + 0x34);
        }
        do {
          uVar28 = (uint)uVar16;
          uVar30 = (uint)(short)((short)uVar16 + 1);
          uVar16 = (ulong)uVar30;
          if ((int)(short)uVar35 < (int)uVar30) break;
        } while (*(short *)(*(long *)(param_7 + 0x40) + (long)(int)uVar30 * 2) < 0);
        uVar16 = uVar16 & 0xffff;
      } while ((uint)uVar3 != (uVar28 & 0xffff));
    }
  }
  uVar16 = param_1[2];
  iVar40 = (int)uVar16;
  if (param_5 < iVar40 * 3) {
    uVar38 = uVar16;
    if (1 < iVar40) {
      lVar22 = (long)iVar40;
      do {
        lVar29 = lVar22 + -1;
        uVar38 = *param_1;
        plVar13 = *(long **)(uVar38 + lVar29 * 8);
        iVar32 = (int)(*(float *)(*(long *)(*plVar13 + 0x10) +
                                  (ulong)*(uint *)((long)plVar13 + 0xc) * 0x50 + 0x20) * 10.0);
        iVar4 = 0;
        iVar21 = (int)lVar29;
        if (iVar21 != 0) {
          iVar4 = iVar32 / iVar21;
        }
        uVar35 = iVar32 - iVar4 * iVar21;
        uVar34 = -(ulong)(uVar35 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar35 << 3;
        *(undefined8 *)(uVar38 + lVar29 * 8) = *(undefined8 *)(uVar38 + uVar34);
        *(long **)(uVar38 + uVar34) = plVar13;
        bVar11 = 2 < lVar22;
        lVar22 = lVar29;
      } while (bVar11);
      uVar38 = param_1[2];
    }
    plVar41 = (long *)*param_1;
                    /* try { // try from 00f8a56c to 00f8a56f has its CatchHandler @ 00f8b538 */
    uVar34 = FUN_016ec6a0();
    plVar13 = plVar41 + uVar38;
    if ((uVar34 & 1) == 0) {
      FUN_00f8d24c(plVar41,plVar13);
    }
    else {
      local_118 = (void *)0x0;
      local_110 = (void *)0x0;
      local_108 = 0;
      local_c8 = (long *)0x0;
      local_c0 = (long *)0x0;
      local_b8 = 0;
      if (1 < (long)uVar38) {
        if ((long)uVar38 < 0x20) {
          lVar29 = *plVar41;
          lVar22 = *(long *)(plVar41[1] + 0x80);
          if (lVar22 < *(long *)(lVar29 + 0x80)) {
            plVar39 = plVar41 + 1;
            uVar34 = 0;
            do {
              plVar20 = plVar13;
              uVar27 = uVar38 - 1;
              if (uVar38 - 2 == uVar34) break;
              plVar20 = plVar39 + 1;
              uVar27 = uVar34 + 1;
              bVar11 = *(long *)(*plVar20 + 0x80) < lVar22;
              plVar39 = plVar20;
              lVar22 = *(long *)(*plVar20 + 0x80);
              uVar34 = uVar27;
            } while (bVar11);
            *plVar41 = plVar41[uVar27];
            plVar41[uVar27] = lVar29;
            if (2 < uVar27) {
              plVar39 = plVar41 + 2;
              plVar23 = plVar41 + (uVar27 - 1);
              do {
                lVar22 = plVar39[-1];
                plVar39[-1] = *plVar23;
                *plVar23 = lVar22;
                bVar11 = plVar39 < plVar23 + -1;
                plVar39 = plVar39 + 1;
                plVar23 = plVar23 + -1;
              } while (bVar11);
            }
          }
          else {
            plVar39 = plVar41 + 2;
            do {
              plVar20 = plVar39;
              if (plVar13 <= plVar20) break;
              bVar11 = lVar22 <= *(long *)(*plVar20 + 0x80);
              lVar22 = *(long *)(*plVar20 + 0x80);
              plVar39 = plVar20 + 1;
            } while (bVar11);
          }
          plVar39 = plVar20 + 1;
          if (plVar20 != plVar41) {
            plVar39 = plVar20;
          }
          for (; plVar39 < plVar13; plVar39 = plVar39 + 1) {
            lVar22 = *plVar39;
            plVar23 = plVar39;
            plVar20 = plVar41;
            if ((long)plVar39 - (long)plVar41 != 0) {
              uVar38 = (long)plVar39 - (long)plVar41 >> 3;
              do {
                uVar27 = uVar38 >> 1;
                uVar34 = uVar38 + ~uVar27;
                uVar38 = uVar27;
                if (*(long *)(plVar20[uVar27] + 0x80) <= *(long *)(lVar22 + 0x80)) {
                  plVar20 = plVar20 + uVar27 + 1;
                  uVar38 = uVar34;
                }
              } while (uVar38 != 0);
            }
            while (plVar20 < plVar23) {
              *plVar23 = plVar23[-1];
              plVar23 = plVar23 + -1;
            }
            *plVar20 = lVar22;
          }
        }
        else {
          uVar34 = 0;
          local_f0 = CONCAT44(local_f0._4_4_,7);
          puStack_e8 = &local_118;
          local_e0[0] = &local_c8;
          uVar27 = uVar38;
          do {
            uVar25 = uVar27 >> 1;
            uVar34 = uVar27 & 1 | uVar34;
            bVar11 = 0x3f < uVar27;
            uVar27 = uVar25;
          } while (bVar11);
          uVar34 = uVar34 + uVar25;
          pplVar42 = &local_c8;
          do {
            local_b0 = plVar41;
            if (plVar41 + 1 == plVar13) {
              uVar25 = 1;
              uVar27 = uVar25;
              if (1 < (long)uVar34) goto LAB_00f8a8fc;
LAB_00f8a9b0:
              uStack_a8 = uVar27;
              puVar17 = (ulong *)pplVar42[1];
              if (puVar17 < pplVar42[2]) goto LAB_00f8a9c0;
LAB_00f8a9e8:
                    /* try { // try from 00f8a9e8 to 00f8a9f3 has its CatchHandler @ 00f8b540 */
              uStack_a8 = uVar27;
              FUN_00732258(pplVar42,&local_b0);
            }
            else {
              lVar22 = *plVar41;
              plVar39 = plVar41 + 2;
              lVar29 = *(long *)(plVar41[1] + 0x80);
              if (lVar29 < *(long *)(lVar22 + 0x80)) {
                plVar23 = plVar39;
                uVar27 = 1;
                do {
                  uVar25 = uVar27;
                  plVar20 = plVar23;
                  if (plVar13 <= plVar20) break;
                  bVar11 = *(long *)(*plVar20 + 0x80) < lVar29;
                  lVar29 = *(long *)(*plVar20 + 0x80);
                  plVar23 = plVar20 + 1;
                  uVar27 = uVar25 + 1;
                } while (bVar11);
                *plVar41 = plVar20[-1];
                plVar20[-1] = lVar22;
                if (2 < uVar25) {
                  plVar23 = plVar20 + -2;
                  do {
                    lVar22 = plVar39[-1];
                    plVar39[-1] = *plVar23;
                    *plVar23 = lVar22;
                    bVar11 = plVar39 < plVar23 + -1;
                    plVar39 = plVar39 + 1;
                    plVar23 = plVar23 + -1;
                  } while (bVar11);
                }
              }
              else {
                do {
                  plVar20 = plVar39;
                  if (plVar13 <= plVar20) break;
                  bVar11 = lVar29 <= *(long *)(*plVar20 + 0x80);
                  lVar29 = *(long *)(*plVar20 + 0x80);
                  plVar39 = plVar20 + 1;
                } while (bVar11);
              }
              uVar25 = (long)plVar20 - (long)plVar41 >> 3;
              uVar27 = uVar25;
              if ((long)uVar34 <= (long)uVar25) goto LAB_00f8a9b0;
LAB_00f8a8fc:
              uVar27 = uVar34;
              if ((long)uVar38 <= (long)uVar34) {
                uVar27 = uVar38;
              }
              plVar39 = plVar41 + uVar25 + 1;
              if (uVar25 != 0) {
                plVar39 = plVar41 + uVar25;
              }
              if (plVar41 + uVar27 <= plVar39) goto LAB_00f8a9b0;
              do {
                lVar22 = *plVar39;
                plVar23 = plVar39;
                plVar20 = plVar41;
                if ((long)plVar39 - (long)plVar41 != 0) {
                  uVar25 = (long)plVar39 - (long)plVar41 >> 3;
                  do {
                    uVar36 = uVar25 >> 1;
                    uVar1 = uVar25 + ~uVar36;
                    uVar25 = uVar36;
                    if (*(long *)(plVar20[uVar36] + 0x80) <= *(long *)(lVar22 + 0x80)) {
                      plVar20 = plVar20 + uVar36 + 1;
                      uVar25 = uVar1;
                    }
                  } while (uVar25 != 0);
                }
                while (plVar20 < plVar23) {
                  *plVar23 = plVar23[-1];
                  plVar23 = plVar23 + -1;
                }
                plVar39 = plVar39 + 1;
                *plVar20 = lVar22;
              } while (plVar39 < plVar41 + uVar27);
              uStack_a8 = uVar27;
              puVar17 = (ulong *)local_e0[0][1];
              pplVar42 = local_e0[0];
              if (local_e0[0][2] <= puVar17) goto LAB_00f8a9e8;
LAB_00f8a9c0:
              puVar17[1] = uVar27;
              *puVar17 = (ulong)plVar41;
              uStack_a8 = uVar27;
              pplVar42[1] = (long *)(puVar17 + 2);
            }
            plVar39 = *pplVar42;
            lVar22 = (long)pplVar42[1] - (long)plVar39;
            while (uVar25 = lVar22 >> 4, 1 < uVar25) {
              lVar29 = uVar25 - 2;
              if (lVar22 < 0x21) {
                lVar31 = plVar39[lVar29 * 2 + 1];
                lVar33 = plVar39[uVar25 * 2 + -1];
LAB_00f8aaa0:
                if (lVar33 < lVar31) break;
                unaff_x27 = unaff_x27 & 0xffffffffffff0000;
                FUN_00f8c568(&local_f0,lVar29,unaff_x27);
              }
              else {
                lVar31 = plVar39[lVar29 * 2 + 1];
                lVar33 = plVar39[uVar25 * 2 + -1];
                lVar37 = plVar39[(uVar25 - 3) * 2 + 1];
                if ((lVar33 + lVar31 < lVar37) &&
                   ((lVar22 < 0x31 || (lVar31 + lVar37 < plVar39[uVar25 * 2 + -7]))))
                goto LAB_00f8aaa0;
                lVar22 = uVar25 - 3;
                if (lVar33 <= lVar37) {
                  lVar22 = lVar29;
                }
                unaff_x28 = (long *)((ulong)unaff_x28 & 0xffffffffffff0000);
                    /* try { // try from 00f8aa18 to 00f8aab7 has its CatchHandler @ 00f8b558 */
                FUN_00f8c568(&local_f0,lVar22,unaff_x28);
              }
              plVar39 = *local_e0[0];
              pplVar42 = local_e0[0];
              lVar22 = (long)local_e0[0][1] - (long)plVar39;
            }
            uVar38 = uVar38 - uVar27;
            plVar41 = plVar41 + uVar27;
          } while (uVar38 != 0);
          plVar13 = *local_e0[0];
          lVar22 = (long)local_e0[0][1] - (long)plVar13;
          while (uVar38 = lVar22 >> 4, 1 < uVar38) {
            lVar29 = uVar38 - 2;
            if ((0x20 < lVar22) &&
               (lVar29 = uVar38 - 3, plVar13[uVar38 * 2 + -1] <= plVar13[(uVar38 - 3) * 2 + 1])) {
              lVar29 = uVar38 - 2;
            }
            plVar41 = (long *)((ulong)plVar41 & 0xffffffffffff0000);
                    /* try { // try from 00f8ab0c to 00f8ab17 has its CatchHandler @ 00f8b53c */
            FUN_00f8c568(&local_f0,lVar29,plVar41);
            plVar13 = *local_e0[0];
            lVar22 = (long)local_e0[0][1] - (long)plVar13;
          }
        }
      }
      if (local_c8 != (long *)0x0) {
        local_c0 = local_c8;
        free(local_c8);
      }
      if (local_118 != (void *)0x0) {
        local_110 = local_118;
        free(local_118);
      }
    }
  }
  lVar22 = param_3[0xb];
                    /* try { // try from 00f8abe4 to 00f8ac13 has its CatchHandler @ 00f8b550 */
  uVar14 = FUN_007f0050(lVar18);
  uVar34 = (long)(int)lVar22 * (long)iVar40;
  plVar13 = (long *)FUN_016f173c(uVar14,uVar34 * 0x30 + 0x30,0x10,&local_f0,0);
  *plVar13 = param_6;
  plVar13[1] = uVar34;
  plVar13[4] = (long)local_e0[0];
  plVar13[3] = (long)puStack_e8;
  plVar13[2] = local_f0;
  uVar38 = param_1[3];
  param_1[5] = 0;
  param_1[3] = (ulong)(plVar13 + 6);
  if (uVar38 != 0) {
    local_e0[0] = *(long ***)(uVar38 - 0x10);
    puStack_e8 = *(undefined8 **)(uVar38 - 0x18);
    local_f0 = *(long *)(uVar38 - 0x20);
    lVar22 = *(long *)(uVar38 - 0x30);
    plVar13 = &local_f0;
    do {
      plVar41 = (long *)plVar13[2];
                    /* try { // try from 00f8ac60 to 00f8ac6f has its CatchHandler @ 00f8b5b0 */
      uVar14 = FUN_007f0050(lVar22 + 8);
      FUN_016f194c(uVar14,plVar13);
      plVar13 = plVar41;
    } while (plVar41 != (long *)0x0);
  }
  param_1[4] = uVar34;
  param_1[5] = 0;
                    /* try { // try from 00f8ac80 to 00f8aca3 has its CatchHandler @ 00f8b54c */
  uVar14 = FUN_007f0050(lVar18);
  plVar13 = (long *)FUN_016f173c(uVar14,((long)(uVar16 << 0x20) >> 0x1c) + 0x28,8,&local_f0,0);
  uVar38 = (ulong)iVar40;
  *plVar13 = param_6;
  plVar13[1] = uVar38;
  plVar13[4] = (long)local_e0[0];
  plVar13[3] = (long)puStack_e8;
  plVar13[2] = local_f0;
  uVar16 = param_1[6];
  param_1[8] = 0;
  param_1[6] = (ulong)(plVar13 + 5);
  if (uVar16 != 0) {
    local_e0[0] = *(long ***)(uVar16 - 8);
    puStack_e8 = *(undefined8 **)(uVar16 - 0x10);
    local_f0 = *(long *)(uVar16 - 0x18);
    lVar22 = *(long *)(uVar16 - 0x28);
    plVar13 = &local_f0;
    do {
      plVar41 = (long *)plVar13[2];
                    /* try { // try from 00f8acf8 to 00f8ad07 has its CatchHandler @ 00f8b5ac */
      uVar14 = FUN_007f0050(lVar22 + 8);
      FUN_016f194c(uVar14,plVar13);
      plVar13 = plVar41;
    } while (plVar41 != (long *)0x0);
  }
  param_1[7] = uVar38;
  param_1[8] = 0;
                    /* try { // try from 00f8ad18 to 00f8ad3b has its CatchHandler @ 00f8b548 */
  uVar14 = FUN_007f0050(lVar18);
  plVar13 = (long *)FUN_016f173c(uVar14,uVar38 * 0xc + 0x28,8,&local_f0,0);
  *plVar13 = param_6;
  plVar13[1] = uVar38;
  plVar13[4] = (long)local_e0[0];
  plVar13[3] = (long)puStack_e8;
  plVar13[2] = local_f0;
  uVar16 = param_1[9];
  param_1[0xb] = 0;
  param_1[9] = (ulong)(plVar13 + 5);
  if (uVar16 != 0) {
    local_e0[0] = *(long ***)(uVar16 - 8);
    puStack_e8 = *(undefined8 **)(uVar16 - 0x10);
    local_f0 = *(long *)(uVar16 - 0x18);
    lVar22 = *(long *)(uVar16 - 0x28);
    plVar13 = &local_f0;
    do {
      plVar41 = (long *)plVar13[2];
                    /* try { // try from 00f8ad8c to 00f8ad9b has its CatchHandler @ 00f8b5a8 */
      uVar14 = FUN_007f0050(lVar22 + 8);
      FUN_016f194c(uVar14,plVar13);
      plVar13 = plVar41;
    } while (plVar41 != (long *)0x0);
  }
  param_1[10] = uVar38;
  param_1[0xb] = 0;
                    /* try { // try from 00f8adac to 00f8adcf has its CatchHandler @ 00f8b544 */
  uVar14 = FUN_007f0050(lVar18);
  plVar13 = (long *)FUN_016f173c(uVar14,uVar38 * 0x24 + 0x28,8,&local_f0,0);
  *plVar13 = param_6;
  plVar13[1] = uVar38;
  plVar13[4] = (long)local_e0[0];
  plVar13[3] = (long)puStack_e8;
  plVar13[2] = local_f0;
  puVar17 = param_1 + 0xc;
  uVar16 = *puVar17;
  param_1[0xe] = 0;
  *puVar17 = (ulong)(plVar13 + 5);
  if (uVar16 != 0) {
    local_e0[0] = *(long ***)(uVar16 - 8);
    puStack_e8 = *(undefined8 **)(uVar16 - 0x10);
    local_f0 = *(long *)(uVar16 - 0x18);
    lVar18 = *(long *)(uVar16 - 0x28);
    plVar13 = &local_f0;
    do {
      plVar41 = (long *)plVar13[2];
                    /* try { // try from 00f8ae20 to 00f8ae2f has its CatchHandler @ 00f8b5a4 */
      uVar14 = FUN_007f0050(lVar18 + 8);
      FUN_016f194c(uVar14,plVar13);
      plVar13 = plVar41;
    } while (plVar41 != (long *)0x0);
  }
  param_1[0xd] = uVar38;
  param_1[0xe] = 0;
  local_d0 = 0;
  uVar35 = *(uint *)(param_3 + 0xb);
  if (0 < (int)uVar35) {
    lVar18 = *(long *)param_3[0xd] +
             (long)*(int *)(((long *)param_3[0xd])[4] + (long)*(int *)PTR_DAT_019a2980 * 4) * 0x40;
    piVar24 = *(int **)(lVar18 + 0x10);
    lVar22 = (long)*(int *)(lVar18 + 0x30);
    lVar18 = *(long *)(lVar18 + 0x28) + 0x20;
    local_d0 = 1;
    local_f0 = *(long *)(lVar18 + *piVar24 * lVar22);
    if (uVar35 != 1) {
      local_d0 = 2;
      puStack_e8 = *(undefined8 **)(lVar18 + piVar24[1] * lVar22);
      if (uVar35 != 2) {
        uVar30 = 2;
        do {
          lVar29 = local_d0;
          uVar28 = uVar30 & 0xff;
          uVar30 = uVar30 + 1;
          local_d0 = local_d0 + 1;
          (&local_f0)[lVar29] = *(long *)(lVar18 + piVar24[uVar28] * lVar22);
        } while (uVar35 != uVar30);
      }
    }
  }
  if (param_1[2] != 0) {
    fVar48 = fVar54 * fVar54;
    fVar50 = fVar57 * fVar57;
    auVar60._4_4_ = fVar50;
    auVar60._0_4_ = fVar48;
    auVar60._8_4_ = fVar46 * fVar46;
    auVar60._12_4_ = fVar58 * fVar58;
    auVar68._4_4_ = fVar50;
    auVar68._0_4_ = fVar48;
    auVar68._8_4_ = fVar46 * fVar46;
    auVar68._12_4_ = fVar58 * fVar58;
    auVar60 = NEON_ext(auVar60,auVar68,8,1);
    fVar48 = SQRT(fVar48 + fVar50 + auVar60._0_4_ + auVar60._4_4_);
    fStack_150 = (float)uVar12;
    fStack_14c = (float)((ulong)uVar12 >> 0x20);
    auVar67._0_4_ = fVar54 / fVar48;
    auVar67._4_4_ = fVar57 / fVar48;
    auVar67._8_4_ = fVar46 / fVar48;
    auVar67._12_4_ = fVar58 / fVar48;
    auVar60 = NEON_ext(auVar67,auVar67,8,1);
    fVar58 = auVar60._0_4_;
    auVar60 = NEON_ext(auVar67,auVar67,4,1);
    fVar48 = auVar60._0_4_;
    fVar50 = auVar60._4_4_;
    dVar61 = (double)CONCAT44(fStack_14c * auVar67._0_4_,fStack_150 * fVar58) -
             (double)CONCAT44(fVar47 * fVar50,fStack_14c * fVar48);
    fVar46 = fVar47 * auVar67._4_4_ - fStack_150 * auVar67._0_4_;
    fVar54 = SUB84(dVar61,0);
    fVar54 = fVar54 + fVar54;
    fVar57 = (float)((ulong)dVar61 >> 0x20);
    fVar57 = fVar57 + fVar57;
    plVar13 = (long *)*param_1;
    fVar46 = fVar46 + fVar46;
    dVar61 = (double)CONCAT44(fVar50 * fVar54,fVar48 * fVar46) -
             (double)CONCAT44(auVar67._0_4_ * fVar46,fVar58 * fVar57);
    plVar41 = plVar13 + param_1[2];
    do {
      while( true ) {
        plVar39 = (long *)*plVar13;
        uVar38 = param_1[5];
        lVar18 = *plVar39;
        uVar16 = (ulong)*(uint *)((long)plVar39 + 0xc);
        if ((int)plVar39[2] == 0) {
          while (((int)uVar16 != -1 &&
                 (lVar22 = *(long *)(lVar18 + 0x10),
                 *(int *)(lVar22 + uVar16 * 0x50 + 0x30) == iVar2))) {
            pbVar43 = (byte *)(lVar22 + uVar16 * 0x50 + 0x34);
                    /* try { // try from 00f8b2d8 to 00f8b2db has its CatchHandler @ 00f8b5b8 */
            uVar34 = (**(code **)(*(long *)(&local_f0)[*pbVar43] + 0x78))();
            if ((uVar34 & 1) == 0) {
              uVar34 = param_1[5];
              param_1[5] = uVar34 + 1;
              puVar26 = (undefined8 *)(lVar22 + uVar16 * 0x50);
              puVar19 = (undefined8 *)(param_1[3] + uVar34 * 0x30);
              *puVar19 = puVar26[4];
              uVar12 = *puVar26;
              puVar19[3] = puVar26[1];
              puVar19[2] = uVar12;
              *(byte *)(puVar19 + 4) = *pbVar43;
            }
            uVar16 = (ulong)*(uint *)(*(long *)(lVar18 + 0x10) + uVar16 * 0x50 + 0x40);
          }
        }
        else {
          uVar35 = *(uint *)(plVar39 + 1);
          lVar22 = *(long *)(lVar18 + 0x10);
          iVar40 = *(int *)(lVar22 + (ulong)uVar35 * 0x50 + 0x40);
          while ((iVar40 != (int)uVar16 && (*(int *)(lVar22 + uVar16 * 0x50 + 0x30) == iVar2))) {
            pbVar43 = (byte *)(lVar22 + uVar16 * 0x50 + 0x34);
                    /* try { // try from 00f8b244 to 00f8b247 has its CatchHandler @ 00f8b5bc */
            uVar34 = (**(code **)(*(long *)(&local_f0)[*pbVar43] + 0x78))();
            if ((uVar34 & 1) == 0) {
              uVar34 = param_1[5];
              param_1[5] = uVar34 + 1;
              puVar26 = (undefined8 *)(lVar22 + uVar16 * 0x50);
              puVar19 = (undefined8 *)(param_1[3] + uVar34 * 0x30);
              *puVar19 = puVar26[4];
              uVar12 = *puVar26;
              puVar19[3] = puVar26[1];
              puVar19[2] = uVar12;
              *(byte *)(puVar19 + 4) = *pbVar43;
            }
            lVar22 = *(long *)(lVar18 + 0x10);
            uVar16 = (ulong)*(uint *)(lVar22 + uVar16 * 0x50 + 0x40);
            iVar40 = *(int *)(lVar22 + (ulong)uVar35 * 0x50 + 0x40);
          }
        }
        uVar16 = param_1[6];
        uVar27 = param_1[8];
        uVar34 = param_1[3];
        lVar18 = param_1[5] - (long)(int)uVar38;
        param_1[8] = uVar27 + 1;
        *(long *)(uVar16 + uVar27 * 0x10) = lVar18;
        if ((lVar18 == -1) ||
           ((*(ulong *)(uVar16 + uVar27 * 0x10 + 8) = uVar34 + (long)(int)uVar38 * 0x30, uVar34 == 0
            && (lVar18 != 0)))) {
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
        if ((*(int *)((long)plVar39 + 0x24) != iVar44) || ((int)plVar39[5] != iVar15)) break;
        uVar16 = param_1[0xb];
        param_1[0xb] = uVar16 + 1;
        uVar12 = *(undefined8 *)((long)plVar39 + 0x2c);
        puVar19 = (undefined8 *)(param_1[9] + uVar16 * 0xc);
        *(undefined4 *)(puVar19 + 1) = *(undefined4 *)((long)plVar39 + 0x34);
        *puVar19 = uVar12;
        uVar16 = param_1[0xe];
        param_1[0xe] = uVar16 + 1;
        lVar22 = plVar39[10];
        lVar18 = plVar39[9];
        lVar33 = plVar39[8];
        lVar29 = plVar39[7];
        plVar20 = (long *)(param_1[0xc] + uVar16 * 0x24);
        *(int *)(plVar20 + 4) = (int)plVar39[0xb];
        plVar20[1] = lVar33;
        *plVar20 = lVar29;
        plVar20[3] = lVar22;
        plVar20[2] = lVar18;
        plVar13 = plVar13 + 1;
        if (plVar13 == plVar41) {
          return;
        }
      }
      lVar18 = *param_3 + (long)*(int *)(param_3[4] + (long)*(int *)PTR_DAT_019a2958 * 4) * 0x40;
      lVar22 = *(long *)(lVar18 + 0x28) +
               (long)**(int **)(lVar18 + 0x10) * (long)*(int *)(lVar18 + 0x30);
      if (((int)((ulong)-*(long *)(lVar22 + 0x78) >> 0x20) != *(int *)((long)plVar39 + 0x24)) ||
         ((int)-*(long *)(lVar22 + 0x78) != (int)plVar39[5])) {
        uVar16 = 0;
        do {
          uVar35 = (int)uVar16 + 1;
          uVar16 = (ulong)uVar35;
          lVar22 = *(long *)(lVar18 + 0x28) +
                   (long)*(int *)((long)*(int **)(lVar18 + 0x10) +
                                 (-(ulong)(uVar35 >> 0x1f) & 0xfffffffc00000000 | uVar16 << 2)) *
                   (long)*(int *)(lVar18 + 0x30);
        } while (-*(long *)(lVar22 + 0x78) !=
                 CONCAT44(*(int *)((long)plVar39 + 0x24),(int)plVar39[5]));
      }
      fVar71 = (float)*(undefined8 *)(lVar22 + 0x20);
      fVar53 = (float)((ulong)*(undefined8 *)(lVar22 + 0x20) >> 0x20);
      fVar52 = *(float *)(lVar22 + 0x28);
      fVar55 = *(float *)(lVar22 + 0x2c);
      fVar63 = *(float *)(lVar22 + 0x38);
      fVar45 = (float)*(undefined8 *)(lVar22 + 0x30);
      fVar62 = (float)((ulong)*(undefined8 *)(lVar22 + 0x30) >> 0x20);
      fVar76 = auVar67._0_4_ * fVar62 - auVar67._4_4_ * fVar45;
      dVar66 = (double)CONCAT44(fVar50 * fVar45,fVar48 * fVar63) -
               (double)CONCAT44(auVar67._0_4_ * fVar63,fVar58 * fVar62);
      fVar49 = SUB84(dVar66,0);
      fVar51 = (float)((ulong)dVar66 >> 0x20);
      dVar66 = (double)CONCAT44(auVar67._12_4_ * fVar53 + auVar67._4_4_ * fVar55 + fVar50 * fVar71,
                                auVar67._12_4_ * fVar71 + auVar67._0_4_ * fVar55 + fVar48 * fVar52)
               - (double)CONCAT44(auVar67._0_4_ * fVar52,fVar58 * fVar53);
      fVar56 = (auVar67._8_4_ + fVar55 * auVar67._12_4_ * fVar52 + auVar67._0_4_ * fVar53) -
               auVar67._4_4_ * fVar71;
      fVar76 = fVar76 + fVar76;
      fVar53 = ((auVar67._12_4_ * fVar55 - auVar67._0_4_ * fVar71) - auVar67._4_4_ * fVar53) -
               fVar52 * auVar67._8_4_;
      fVar49 = fVar49 + fVar49;
      fVar51 = fVar51 + fVar51;
      fVar52 = SUB84(dVar66,0);
      fVar71 = fVar52 * fVar52;
      fVar55 = (float)((ulong)dVar66 >> 0x20);
      fVar73 = fVar55 * fVar55;
      dVar66 = (double)CONCAT44(fVar50 * fVar49,fVar48 * fVar76) -
               (double)CONCAT44(auVar67._0_4_ * fVar76,fVar58 * fVar51);
      auVar9._4_4_ = fVar73;
      auVar9._0_4_ = fVar71;
      auVar9._8_4_ = fVar56 * fVar56;
      auVar9._12_4_ = fVar53 * fVar53;
      auVar10._4_4_ = fVar73;
      auVar10._0_4_ = fVar71;
      auVar10._8_4_ = fVar56 * fVar56;
      auVar10._12_4_ = fVar53 * fVar53;
      auVar60 = NEON_ext(auVar9,auVar10,8,1);
      fVar59 = *(float *)((long)plVar39 + 0x34);
      fVar71 = SQRT(fVar71 + fVar73 + auVar60._0_4_ + auVar60._4_4_);
      fVar52 = fVar52 / fVar71;
      fVar55 = fVar55 / fVar71;
      fVar56 = fVar56 / fVar71;
      fVar53 = fVar53 / fVar71;
      fVar71 = (float)*(undefined8 *)((long)plVar39 + 0x2c);
      fVar73 = (float)((ulong)*(undefined8 *)((long)plVar39 + 0x2c) >> 0x20);
      auVar5._4_4_ = fVar55;
      auVar5._0_4_ = fVar52;
      auVar5._8_4_ = fVar56;
      auVar5._12_4_ = fVar53;
      auVar6._4_4_ = fVar55;
      auVar6._0_4_ = fVar52;
      auVar6._8_4_ = fVar56;
      auVar6._12_4_ = fVar53;
      auVar60 = NEON_ext(auVar5,auVar6,4,1);
      auVar7._4_4_ = fVar55;
      auVar7._0_4_ = fVar52;
      auVar7._8_4_ = fVar56;
      auVar7._12_4_ = fVar53;
      auVar8._4_4_ = fVar55;
      auVar8._0_4_ = fVar52;
      auVar8._8_4_ = fVar56;
      auVar8._12_4_ = fVar53;
      auVar68 = NEON_ext(auVar7,auVar8,8,1);
      fVar69 = fVar73 * fVar52 - fVar71 * fVar55;
      dVar65 = (double)CONCAT44(fVar71 * auVar60._4_4_,fVar59 * auVar60._0_4_) -
               (double)CONCAT44(fVar59 * fVar52,fVar73 * auVar68._0_4_);
      fVar72 = SUB84(dVar65,0);
      fVar74 = (float)((ulong)dVar65 >> 0x20);
      fVar69 = fVar69 + fVar69;
      fVar72 = fVar72 + fVar72;
      fVar74 = fVar74 + fVar74;
      fVar75 = fVar55 + fVar55;
      fVar64 = fVar56 + fVar56;
      fVar77 = (fVar52 + fVar52) * fVar53;
      fVar70 = (fVar52 + fVar52) * fVar52;
      dVar65 = (double)CONCAT44(auVar60._4_4_ * fVar72,auVar60._0_4_ * fVar69) -
               (double)CONCAT44(fVar52 * fVar69,auVar68._0_4_ * fVar74);
      local_100 = fVar64 * fVar52 + fVar75 * fVar53;
      fStack_fc = fVar64 * fVar55 - fVar77;
      puVar19 = (undefined8 *)(param_1[9] + param_1[0xb] * 0xc);
      local_c8 = plVar39 + 7;
      param_1[0xb] = param_1[0xb] + 1;
      local_f8 = 1.0 - (fVar70 + fVar75 * fVar55);
      local_c0 = &local_118;
      *(float *)(puVar19 + 1) =
           (auVar67._0_4_ * fVar57 - auVar67._4_4_ * fVar54) +
           (fVar46 * auVar67._12_4_ - fStack_14c) +
           (auVar67._0_4_ * fVar51 - auVar67._4_4_ * fVar49) + auVar67._12_4_ + fVar76 * fVar63 +
           (fVar52 * fVar74 - fVar55 * fVar72) + fVar59 + fVar69 * fVar53;
      *puVar19 = CONCAT44(-fStack_150 + fVar57 * auVar67._12_4_ + (float)((ulong)dVar61 >> 0x20) +
                          fVar62 + auVar67._12_4_ * fVar51 + (float)((ulong)dVar66 >> 0x20) +
                          fVar73 + fVar74 * fVar53 + (float)((ulong)dVar65 >> 0x20),
                          -fVar47 + fVar54 * auVar67._12_4_ + SUB84(dVar61,0) +
                          fVar45 + auVar67._12_4_ * fVar49 + SUB84(dVar66,0) +
                          fVar71 + fVar72 * fVar53 + SUB84(dVar65,0));
      local_118 = (void *)CONCAT44(fVar75 * fVar52 + fVar64 * fVar53,
                                   1.0 - (fVar75 * fVar55 + fVar64 * fVar56));
      local_110 = (void *)CONCAT44(fVar75 * fVar52 - fVar64 * fVar53,
                                   fVar64 * fVar52 - fVar75 * fVar53);
      local_108 = CONCAT44(fVar64 * fVar55 + fVar77,1.0 - (fVar70 + fVar64 * fVar56));
      FUN_00f8b5d0(puVar17,&local_c8);
      plVar13 = plVar13 + 1;
    } while (plVar13 != plVar41);
  }
  return;
}


// ==== 00f8b5d0  FUN_00f8b5d0  size=220

float * FUN_00f8b5d0(long *param_1,long *param_2)

{
  float *pfVar1;
  undefined1 auStack_68 [8];
  float **local_60;
  float **ppfStack_58;
  undefined1 *local_50;
  float *local_48;
  float *pfStack_40;
  float *local_38;
  float *pfStack_30;
  float *local_28;
  float *local_20;
  undefined8 uStack_18;
  
  pfVar1 = (float *)(*param_1 + param_1[2] * 0x24);
  param_1[2] = param_1[2] + 1;
  local_38 = (float *)*param_2;
  pfStack_30 = (float *)param_2[1];
  local_60 = &pfStack_40;
  uStack_18 = 3;
  ppfStack_58 = &local_38;
  local_50 = auStack_68;
  *pfVar1 = *local_38 + *pfStack_30 * (local_38[3] + pfStack_30[3] * local_38[6] * pfStack_30[6]);
  pfVar1[1] = local_38[1] +
              *pfStack_30 * (local_38[4] + pfStack_30[3] * local_38[7] * pfStack_30[6]);
  pfVar1[2] = local_38[2] +
              *pfStack_30 * (local_38[5] + pfStack_30[3] * local_38[8] * pfStack_30[6]);
                    /* try { // try from 00f8b694 to 00f8b69b has its CatchHandler @ 00f8b6ac */
  local_48 = pfVar1;
  pfStack_40 = pfVar1;
  local_28 = local_38;
  local_20 = pfStack_30;
  FUN_00f8dcd0(&local_60);
  return pfVar1;
}


// ==== 00f8b6b0  FUN_00f8b6b0  size=3076

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f8b6b0(int param_1,char param_2,byte param_3,undefined8 *param_4,long *param_5,
                 undefined8 *param_6,long param_7,undefined8 param_8,long param_9,long *param_10,
                 long *param_11)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  bool bVar8;
  long lVar9;
  undefined1 auVar10 [16];
  bool bVar11;
  bool bVar12;
  long *plVar13;
  int iVar14;
  int iVar15;
  long *plVar16;
  ushort *puVar17;
  ulong uVar18;
  ulong *puVar19;
  int iVar20;
  long lVar21;
  int iVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  uint uVar26;
  ulong uVar27;
  long *plVar28;
  long lVar29;
  long lVar30;
  ulong uVar31;
  ushort uVar32;
  ushort uVar33;
  uint unaff_w30;
  float fVar34;
  float fVar35;
  double dVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float fVar39;
  float fVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined8 uVar43;
  float fVar44;
  float fVar48;
  float fVar49;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  float fVar50;
  float fVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  float fVar55;
  float fVar58;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  float fVar59;
  float fVar60;
  undefined1 auVar61 [16];
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar66;
  double dVar65;
  float fVar67;
  float fVar68;
  float fVar69;
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  float fVar72;
  double dVar73;
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  float fVar76;
  undefined1 auVar77 [16];
  float fVar78;
  double dVar79;
  float fVar80;
  float fVar82;
  ulong uVar81;
  float fVar83;
  float fVar84;
  float fVar85;
  
  if (*(char *)(param_6 + 0x1a) == '\0') {
    fVar50 = (float)_UNK_00415c78;
    fVar69 = (float)((ulong)_UNK_00415c78 >> 0x20);
    fVar51 = (float)_DAT_00415c70;
    fVar84 = (float)((ulong)_DAT_00415c70 >> 0x20);
    uVar81 = 0;
    fVar85 = 0.0;
  }
  else {
    fVar44 = -(float)*(undefined8 *)(param_7 + 0x20);
    fVar48 = -(float)((ulong)*(undefined8 *)(param_7 + 0x20) >> 0x20);
    fVar50 = -*(float *)(param_7 + 0x28);
    fVar49 = *(float *)(param_7 + 0x2c);
    fVar80 = -(float)*param_6;
    fVar82 = -(float)((ulong)*param_6 >> 0x20);
    fVar67 = -*(float *)(param_6 + 1);
    auVar52._0_4_ = fVar44 * fVar44;
    auVar52._4_4_ = fVar48 * fVar48;
    auVar52._8_4_ = fVar50 * fVar50;
    auVar52._12_4_ = fVar49 * fVar49;
    auVar70 = NEON_ext(auVar52,auVar52,8,1);
    fVar62 = *(float *)(param_4 + 1);
    fVar59 = *(float *)((long)param_4 + 0xc);
    fVar51 = SQRT(auVar52._0_4_ + auVar52._4_4_ + auVar70._0_4_ + auVar70._4_4_);
    fVar35 = (float)((ulong)*param_4 >> 0x20);
    fVar44 = fVar44 / fVar51;
    fVar48 = fVar48 / fVar51;
    fVar50 = fVar50 / fVar51;
    fVar49 = fVar49 / fVar51;
    fVar83 = *(float *)((long)param_6 + 0xc);
    fVar69 = (float)*param_4;
    auVar70._4_4_ = fVar48;
    auVar70._0_4_ = fVar44;
    auVar70._8_4_ = fVar50;
    auVar70._12_4_ = fVar49;
    auVar77._4_4_ = fVar48;
    auVar77._0_4_ = fVar44;
    auVar77._8_4_ = fVar50;
    auVar77._12_4_ = fVar49;
    auVar70 = NEON_ext(auVar70,auVar77,8,1);
    fVar84 = auVar70._0_4_;
    fVar68 = ((fVar59 * fVar49 - fVar69 * fVar44) - fVar48 * fVar35) - fVar62 * fVar50;
    fVar39 = *(float *)(param_7 + 0x30);
    dVar73 = (double)CONCAT44(fVar62 * fVar49 + fVar50 * fVar59 + fVar35 * fVar44,
                              fVar35 * fVar49 + fVar48 * fVar59 + fVar69 * fVar84) -
             (double)CONCAT44(fVar69 * fVar48,fVar44 * fVar62);
    auVar53._0_4_ = fVar80 * fVar80;
    auVar53._4_4_ = fVar82 * fVar82;
    auVar53._8_4_ = fVar67 * fVar67;
    auVar53._12_4_ = fVar83 * fVar83;
    auVar70 = NEON_ext(auVar53,auVar53,8,1);
    fVar55 = *(float *)(param_4 + 3);
    fVar72 = (float)((ulong)*(undefined8 *)(param_7 + 0x34) >> 0x20);
    fVar85 = (float)*(undefined8 *)(param_7 + 0x34);
    fVar51 = SQRT(auVar53._0_4_ + auVar53._4_4_ + auVar70._0_4_ + auVar70._4_4_);
    fVar40 = fVar39 * fVar48 - fVar85 * fVar44;
    fVar34 = (float)param_4[2];
    fVar64 = (float)((ulong)param_4[2] >> 0x20);
    auVar54._0_4_ = fVar80 / fVar51;
    auVar54._4_4_ = fVar82 / fVar51;
    auVar54._8_4_ = fVar67 / fVar51;
    auVar54._12_4_ = fVar83 / fVar51;
    fVar40 = fVar40 + fVar40;
    fVar51 = fVar44 * fVar64;
    dVar36 = (double)CONCAT44(fVar72 * fVar44,fVar85 * fVar84) -
             (double)CONCAT44(fVar39 * fVar50,fVar72 * fVar48);
    dVar65 = (double)CONCAT44(fVar50 * fVar34,fVar48 * fVar55) -
             (double)CONCAT44(fVar44 * fVar55,fVar84 * fVar64);
    fVar63 = SUB84(dVar65,0);
    fVar66 = (float)((ulong)dVar65 >> 0x20);
    fVar67 = SUB84(dVar36,0);
    fVar67 = fVar67 + fVar67;
    fVar82 = (float)((ulong)dVar36 >> 0x20);
    fVar82 = fVar82 + fVar82;
    fVar80 = fVar51 - fVar48 * fVar34;
    fVar80 = fVar80 + fVar80;
    fVar63 = fVar63 + fVar63;
    fVar66 = fVar66 + fVar66;
    fVar83 = *(float *)(param_6 + 2);
    dVar65 = (double)CONCAT44(fVar50 * fVar67,fVar48 * fVar40) -
             (double)CONCAT44(fVar44 * fVar40,fVar84 * fVar82);
    uVar43 = NEON_ext(CONCAT44(fVar66,fVar63),CONCAT44((fVar51 - fVar51) + (fVar51 - fVar51),fVar80)
                      ,4,1);
    auVar70 = NEON_ext(auVar54,auVar54,8,1);
    dVar79 = (double)CONCAT44(fVar50 * fVar63,fVar48 * fVar80) -
             (double)CONCAT44(fVar44 * (float)((ulong)uVar43 >> 0x20),fVar84 * (float)uVar43);
    fVar60 = (float)((ulong)*(undefined8 *)((long)param_6 + 0x14) >> 0x20);
    fVar84 = auVar70._0_4_;
    fVar50 = (fVar69 * fVar49 + fVar59 * fVar44 + fVar62 * fVar48) - fVar35 * fVar50;
    fVar69 = (float)*(undefined8 *)((long)param_6 + 0x14);
    dVar36 = (double)CONCAT44(fVar60 * auVar54._0_4_,fVar69 * fVar84) -
             (double)CONCAT44(fVar83 * auVar54._8_4_,fVar60 * auVar54._4_4_);
    fVar62 = fVar83 * auVar54._4_4_ - fVar69 * auVar54._0_4_;
    fVar62 = fVar62 + fVar62;
    fVar78 = SUB84(dVar36,0);
    fVar51 = (float)((ulong)dVar36 >> 0x20);
    fVar78 = fVar78 + fVar78;
    fVar51 = fVar51 + fVar51;
    fVar35 = SUB84(dVar73,0);
    fVar59 = (float)((ulong)dVar73 >> 0x20);
    dVar36 = (double)CONCAT44(auVar54._8_4_ * fVar78,auVar54._4_4_ * fVar62) -
             (double)CONCAT44(auVar54._0_4_ * fVar62,fVar84 * fVar51);
    auVar71._0_4_ = fVar50 * fVar50;
    auVar71._4_4_ = fVar35 * fVar35;
    auVar71._8_4_ = fVar59 * fVar59;
    auVar71._12_4_ = fVar68 * fVar68;
    fVar83 = -fVar83 + fVar78 * auVar54._12_4_ + SUB84(dVar36,0);
    fVar58 = -fVar69 + fVar51 * auVar54._12_4_ + (float)((ulong)dVar36 >> 0x20);
    auVar70 = NEON_ext(auVar71,auVar71,8,1);
    fVar69 = SQRT(auVar71._0_4_ + auVar71._4_4_ + auVar70._0_4_ + auVar70._4_4_);
    auVar45._0_4_ = fVar50 / fVar69;
    auVar45._4_4_ = fVar35 / fVar69;
    auVar45._8_4_ = fVar59 / fVar69;
    auVar45._12_4_ = fVar68 / fVar69;
    fVar69 = ((auVar45._12_4_ * auVar54._12_4_ - auVar45._0_4_ * auVar54._0_4_) -
             auVar45._4_4_ * auVar54._4_4_) - auVar45._8_4_ * auVar54._8_4_;
    fVar50 = (auVar45._12_4_ * auVar54._8_4_ + auVar45._8_4_ * auVar54._12_4_ +
             auVar45._0_4_ * auVar54._4_4_) - auVar45._4_4_ * auVar54._0_4_;
    fVar60 = (auVar54._0_4_ * fVar51 - auVar54._4_4_ * fVar78) + (fVar62 * auVar54._12_4_ - fVar60);
    auVar70 = NEON_ext(auVar45,auVar45,8,1);
    fVar59 = auVar70._0_4_;
    fVar51 = auVar45._0_4_ * fVar58;
    dVar73 = (double)CONCAT44(auVar54._4_4_ * auVar45._12_4_ + auVar45._4_4_ * auVar54._12_4_ +
                              auVar45._8_4_ * auVar54._0_4_,
                              auVar54._0_4_ * auVar45._12_4_ + auVar45._0_4_ * auVar54._12_4_ +
                              auVar45._4_4_ * fVar84) -
             (double)CONCAT44(auVar45._0_4_ * auVar54._8_4_,fVar59 * auVar54._4_4_);
    dVar36 = (double)CONCAT44(auVar45._8_4_ * fVar83,auVar45._4_4_ * fVar60) -
             (double)CONCAT44(auVar45._0_4_ * fVar60,fVar59 * fVar58);
    fVar35 = fVar51 - auVar45._4_4_ * fVar83;
    fVar62 = SUB84(dVar36,0);
    fVar62 = fVar62 + fVar62;
    fVar68 = (float)((ulong)dVar36 >> 0x20);
    fVar68 = fVar68 + fVar68;
    fVar35 = fVar35 + fVar35;
    uVar43 = NEON_ext(CONCAT44(fVar68,fVar62),CONCAT44((fVar51 - fVar51) + (fVar51 - fVar51),fVar35)
                      ,4,1);
    fVar51 = SUB84(dVar73,0);
    auVar37._0_4_ = fVar51 * fVar51;
    fVar84 = (float)((ulong)dVar73 >> 0x20);
    auVar37._4_4_ = fVar84 * fVar84;
    auVar37._8_4_ = fVar50 * fVar50;
    auVar37._12_4_ = fVar69 * fVar69;
    auVar70 = NEON_ext(auVar37,auVar37,8,1);
    dVar36 = (double)CONCAT44(auVar45._8_4_ * fVar62,auVar45._4_4_ * fVar35) -
             (double)CONCAT44(auVar45._0_4_ * (float)((ulong)uVar43 >> 0x20),fVar59 * (float)uVar43)
    ;
    fVar59 = SQRT(auVar37._0_4_ + auVar37._4_4_ + auVar70._0_4_ + auVar70._4_4_);
    uVar81 = CONCAT44(-fVar85 + fVar82 * fVar49 + (float)((ulong)dVar65 >> 0x20) +
                      fVar64 + fVar66 * fVar49 + (float)((ulong)dVar79 >> 0x20) +
                      fVar58 + fVar68 * auVar45._12_4_ + (float)((ulong)dVar36 >> 0x20),
                      -fVar39 + fVar67 * fVar49 + SUB84(dVar65,0) +
                      fVar34 + fVar63 * fVar49 + SUB84(dVar79,0) +
                      fVar83 + fVar62 * auVar45._12_4_ + SUB84(dVar36,0));
    fVar51 = fVar51 / fVar59;
    fVar84 = fVar84 / fVar59;
    fVar50 = fVar50 / fVar59;
    fVar69 = fVar69 / fVar59;
    fVar85 = (fVar44 * fVar82 - fVar48 * fVar67) + (fVar40 * fVar49 - fVar72) +
             (fVar44 * fVar66 - fVar48 * fVar63) + fVar55 + fVar49 * fVar80 +
             (auVar45._0_4_ * fVar68 - auVar45._4_4_ * fVar62) + fVar60 + auVar45._12_4_ * fVar35;
  }
  if (param_9 != 0) {
    fVar67 = (float)(uVar81 >> 0x20);
    fVar34 = (float)uVar81;
    plVar1 = param_10 + param_9;
    do {
      cVar4 = *(char *)(param_6 + 0x1a);
      lVar30 = *param_10;
      if (cVar4 == '\0') {
        iVar20 = 0;
        iVar15 = 0;
LAB_00f8c0d4:
        auVar57._12_4_ = fVar69;
        auVar57._8_4_ = fVar50;
        auVar57._4_4_ = fVar84;
        auVar57._0_4_ = fVar51;
        uVar23 = uVar81;
        fVar80 = fVar85;
      }
      else {
        if (param_1 == 0) {
          iVar20 = *(int *)((long)param_6 + 0xd4);
          iVar15 = (*(int *)((long)param_6 + 0xe4) - iVar20) + 1;
          goto LAB_00f8c0d4;
        }
        lVar29 = param_5[2];
        if (lVar29 == 0) {
          iVar15 = 0;
          iVar20 = 0;
        }
        else {
          lVar24 = (long)*(int *)((long)param_6 + 0xe4);
          plVar13 = (long *)*param_5;
          lVar21 = -*(long *)(lVar30 + 0x78);
          iVar7 = (int)((ulong)lVar21 >> 0x20);
          lVar25 = lVar24;
          if (lVar24 < 2) {
            lVar25 = 1;
          }
          uVar23 = lVar29 * 8 - 8U >> 3;
          if (lVar25 - 1U <= uVar23) {
            uVar23 = lVar25 - 1U;
          }
          iVar20 = 0;
          uVar26 = (uint)lVar21;
          if (uVar23 == 0) {
            iVar15 = 0;
            uVar27 = 0;
            plVar28 = plVar13;
          }
          else {
            uVar27 = uVar23 + 1 & 0x3ffffffffffffffe;
            iVar14 = 0;
            iVar22 = 0;
            iVar15 = 0;
            plVar16 = plVar13 + 1;
            plVar28 = plVar13 + uVar27;
            puVar17 = (ushort *)(param_6[0x1d] + 2);
            uVar18 = uVar27;
            do {
              uVar31 = plVar16[-1];
              iVar2 = *(int *)(uVar31 + 0x24);
              if (iVar2 == iVar7) {
                unaff_w30 = *(uint *)(uVar31 + 0x28);
              }
              lVar25 = CONCAT44(iVar2,unaff_w30);
              iVar3 = *(int *)(*plVar16 + 0x24);
              if (iVar3 == iVar7) {
                uVar31 = (ulong)*(uint *)(*plVar16 + 0x28);
              }
              uVar32 = (ushort)(iVar3 == iVar7);
              lVar9 = CONCAT44(iVar3,(uint)uVar31);
              uVar33 = (ushort)(unaff_w30 == uVar26);
              if (lVar21 == lVar25) {
                uVar33 = puVar17[-1];
              }
              if (lVar21 == lVar9) {
                uVar32 = *puVar17;
              }
              bVar11 = unaff_w30 == uVar26;
              unaff_w30 = (uint)bVar11;
              bVar12 = lVar21 == lVar25 && uVar33 == 0;
              bVar8 = lVar21 == lVar9 && uVar32 == 0;
              iVar22 = iVar22 + (uint)bVar12;
              iVar20 = iVar20 + (uint)(iVar2 == iVar7 && bVar12 != (bVar11 || iVar2 != iVar7));
              plVar16 = plVar16 + 2;
              uVar18 = uVar18 - 2;
              iVar15 = iVar15 + (uint)bVar8;
              iVar14 = iVar14 + (uint)(iVar3 == iVar7 &&
                                      bVar8 != ((uint)uVar31 == uVar26 || iVar3 != iVar7));
              puVar17 = puVar17 + 2;
            } while (uVar18 != 0);
            iVar15 = iVar15 + iVar22;
            iVar20 = iVar14 + iVar20;
            if (uVar23 + 1 == uVar27) goto LAB_00f8bcc8;
          }
          do {
            if ((*(int *)(*plVar28 + 0x24) == iVar7) && (*(uint *)(*plVar28 + 0x28) == uVar26)) {
              if (*(short *)(param_6[0x1d] + uVar27 * 2) == 0) {
                iVar15 = iVar15 + 1;
              }
              else {
                iVar20 = iVar20 + 1;
              }
            }
            if (lVar24 <= (long)(uVar27 + 1)) break;
            uVar27 = uVar27 + 1;
            bVar12 = plVar13 + lVar29 + -1 != plVar28;
            plVar28 = plVar28 + 1;
          } while (bVar12);
        }
LAB_00f8bcc8:
        if (lVar30 == param_7) goto LAB_00f8c0d4;
        fVar35 = *(float *)(param_7 + 0x34);
        fVar80 = *(float *)(param_7 + 0x38);
        fVar49 = -(float)*(undefined8 *)(param_7 + 0x20);
        fVar55 = -(float)((ulong)*(undefined8 *)(param_7 + 0x20) >> 0x20);
        fVar64 = -*(float *)(param_7 + 0x28);
        fVar83 = *(float *)(param_7 + 0x2c);
        fVar82 = *(float *)(lVar30 + 0x20);
        fVar68 = *(float *)(lVar30 + 0x24);
        fVar39 = *(float *)(lVar30 + 0x28);
        fVar48 = *(float *)(lVar30 + 0x2c);
        fVar59 = *(float *)(param_7 + 0x30);
        auVar74._0_4_ = fVar49 * fVar49;
        auVar74._4_4_ = fVar55 * fVar55;
        auVar74._8_4_ = fVar64 * fVar64;
        auVar74._12_4_ = fVar83 * fVar83;
        auVar70 = NEON_ext(auVar74,auVar74,8,1);
        fVar72 = SQRT(auVar74._0_4_ + auVar74._4_4_ + auVar70._0_4_ + auVar70._4_4_);
        fVar60 = *(float *)(lVar30 + 0x34);
        fVar58 = *(float *)(lVar30 + 0x38);
        fVar49 = fVar49 / fVar72;
        fVar55 = fVar55 / fVar72;
        fVar64 = fVar64 / fVar72;
        fVar83 = fVar83 / fVar72;
        fVar63 = *(float *)(lVar30 + 0x30);
        fVar66 = fVar35 * fVar64 - fVar80 * fVar55;
        fVar78 = fVar80 * fVar49 - fVar59 * fVar64;
        fVar76 = fVar59 * fVar55 - fVar35 * fVar49;
        fVar66 = fVar66 + fVar66;
        fVar72 = (fVar82 * fVar83 + fVar48 * fVar49 + fVar39 * fVar55) - fVar68 * fVar64;
        fVar78 = fVar78 + fVar78;
        fVar76 = fVar76 + fVar76;
        fVar40 = (fVar39 * fVar83 + fVar48 * fVar64 + fVar68 * fVar49) - fVar82 * fVar55;
        fVar44 = fVar60 * fVar49 - fVar63 * fVar55;
        fVar62 = ((fVar48 * fVar83 - fVar82 * fVar49) - fVar68 * fVar55) - fVar39 * fVar64;
        fVar39 = (fVar68 * fVar83 + fVar48 * fVar55 + fVar82 * fVar64) - fVar39 * fVar49;
        fVar48 = fVar58 * fVar55 - fVar60 * fVar64;
        fVar82 = fVar63 * fVar64 - fVar58 * fVar49;
        fVar44 = fVar44 + fVar44;
        fVar48 = fVar48 + fVar48;
        fVar82 = fVar82 + fVar82;
        fVar59 = (fVar66 * fVar83 - fVar59) + (fVar76 * fVar55 - fVar78 * fVar64) +
                 fVar63 + fVar48 * fVar83 + (fVar44 * fVar55 - fVar82 * fVar64);
        auVar46._0_4_ = fVar72 * fVar72;
        auVar46._4_4_ = fVar39 * fVar39;
        auVar46._8_4_ = fVar40 * fVar40;
        auVar46._12_4_ = fVar62 * fVar62;
        fVar68 = (fVar66 * fVar64 - fVar76 * fVar49) + (fVar78 * fVar83 - fVar35) +
                 fVar60 + fVar82 * fVar83 + (fVar48 * fVar64 - fVar44 * fVar49);
        fVar82 = (fVar78 * fVar49 - fVar66 * fVar55) + (fVar76 * fVar83 - fVar80) +
                 (fVar82 * fVar49 - fVar48 * fVar55) + fVar58 + fVar44 * fVar83;
        auVar70 = NEON_ext(auVar46,auVar46,8,1);
        fVar80 = SQRT(auVar46._0_4_ + auVar46._4_4_ + auVar70._0_4_ + auVar70._4_4_);
        fVar72 = fVar72 / fVar80;
        fVar39 = fVar39 / fVar80;
        fVar40 = fVar40 / fVar80;
        fVar62 = fVar62 / fVar80;
        fVar80 = -fVar72;
        fVar35 = -fVar39;
        fVar48 = -fVar40;
        auVar61._0_4_ = fVar80 * fVar80;
        auVar61._4_4_ = fVar35 * fVar35;
        auVar61._8_4_ = fVar48 * fVar48;
        auVar61._12_4_ = fVar62 * fVar62;
        auVar70 = NEON_ext(auVar61,auVar61,8,1);
        fVar44 = SQRT(auVar61._0_4_ + auVar61._4_4_ + auVar70._0_4_ + auVar70._4_4_);
        auVar75._0_4_ = fVar80 / fVar44;
        auVar75._4_4_ = fVar35 / fVar44;
        auVar75._8_4_ = fVar48 / fVar44;
        auVar75._12_4_ = fVar62 / fVar44;
        auVar70 = NEON_ext(auVar75,auVar75,8,1);
        fVar35 = auVar70._0_4_;
        dVar65 = (double)CONCAT44(fVar82 * auVar75._0_4_,fVar59 * auVar75._4_4_) -
                 (double)CONCAT44(fVar59 * fVar35,fVar68 * auVar75._0_4_);
        fVar44 = (fVar51 * auVar75._12_4_ + fVar69 * auVar75._0_4_ + fVar50 * auVar75._4_4_) -
                 fVar84 * auVar75._8_4_;
        fVar55 = (fVar84 * auVar75._12_4_ + fVar69 * auVar75._4_4_ + fVar51 * auVar75._8_4_) -
                 fVar50 * auVar75._0_4_;
        fVar66 = (fVar50 * auVar75._12_4_ + fVar69 * auVar75._8_4_ + fVar84 * auVar75._0_4_) -
                 fVar51 * auVar75._4_4_;
        fVar63 = fVar67 * auVar75._0_4_;
        fVar60 = fVar63 - fVar34 * auVar75._4_4_;
        dVar36 = (double)CONCAT44(fVar34 * auVar75._8_4_,fVar85 * auVar75._4_4_) -
                 (double)CONCAT44(fVar85 * auVar75._0_4_,fVar67 * fVar35);
        fVar78 = SUB84(dVar36,0);
        fVar76 = (float)((ulong)dVar36 >> 0x20);
        fVar78 = fVar78 + fVar78;
        fVar76 = fVar76 + fVar76;
        fVar58 = ((fVar69 * auVar75._12_4_ - fVar51 * auVar75._0_4_) - fVar84 * auVar75._4_4_) -
                 fVar50 * auVar75._8_4_;
        fVar48 = SUB84(dVar65,0);
        fVar80 = (float)((ulong)dVar65 >> 0x20);
        fVar48 = fVar48 + fVar48;
        fVar80 = fVar80 + fVar80;
        fVar64 = fVar68 * auVar75._8_4_ - fVar82 * auVar75._4_4_;
        fVar64 = fVar64 + fVar64;
        fVar60 = fVar60 + fVar60;
        fVar49 = fVar44 * fVar44;
        fVar83 = fVar55 * fVar55;
        auVar5._4_4_ = fVar83;
        auVar5._0_4_ = fVar49;
        auVar5._8_4_ = fVar66 * fVar66;
        auVar5._12_4_ = fVar58 * fVar58;
        auVar6._4_4_ = fVar83;
        auVar6._0_4_ = fVar49;
        auVar6._8_4_ = fVar66 * fVar66;
        auVar6._12_4_ = fVar58 * fVar58;
        auVar70 = NEON_ext(auVar5,auVar6,8,1);
        fVar49 = SQRT(fVar49 + fVar83 + auVar70._0_4_ + auVar70._4_4_);
        uVar43 = NEON_ext(CONCAT44(fVar76,fVar78),
                          CONCAT44((fVar63 - fVar63) + (fVar63 - fVar63),fVar60),4,1);
        dVar36 = (double)CONCAT44(auVar75._8_4_ * fVar78,auVar75._4_4_ * fVar60) -
                 (double)CONCAT44(auVar75._0_4_ * (float)((ulong)uVar43 >> 0x20),
                                  fVar35 * (float)uVar43);
        auVar56._0_4_ = fVar44 / fVar49;
        auVar56._4_4_ = fVar55 / fVar49;
        auVar56._8_4_ = fVar66 / fVar49;
        auVar56._12_4_ = fVar58 / fVar49;
        auVar77 = NEON_ext(auVar56,auVar56,8,1);
        fVar44 = (fVar72 * auVar56._12_4_ + fVar62 * auVar56._0_4_ + fVar40 * auVar56._4_4_) -
                 fVar39 * auVar56._8_4_;
        fVar49 = (fVar39 * auVar56._12_4_ + fVar62 * auVar56._4_4_ + fVar72 * auVar56._8_4_) -
                 fVar40 * auVar56._0_4_;
        fVar83 = fVar68 * auVar56._0_4_ - fVar59 * auVar56._4_4_;
        fVar55 = (fVar40 * auVar56._12_4_ + fVar62 * auVar56._8_4_ + fVar39 * auVar56._0_4_) -
                 fVar72 * auVar56._4_4_;
        fVar40 = ((fVar62 * auVar56._12_4_ - fVar72 * auVar56._0_4_) - fVar39 * auVar56._4_4_) -
                 fVar40 * auVar56._8_4_;
        dVar65 = (double)CONCAT44(fVar59 * auVar56._8_4_,fVar82 * auVar56._4_4_) -
                 (double)CONCAT44(fVar82 * auVar56._0_4_,fVar68 * auVar77._0_4_);
        fVar83 = fVar83 + fVar83;
        fVar39 = SUB84(dVar65,0);
        fVar35 = (float)((ulong)dVar65 >> 0x20);
        fVar39 = fVar39 + fVar39;
        fVar35 = fVar35 + fVar35;
        auVar47._0_4_ = fVar44 * fVar44;
        auVar47._4_4_ = fVar49 * fVar49;
        auVar47._8_4_ = fVar55 * fVar55;
        auVar47._12_4_ = fVar40 * fVar40;
        auVar70 = NEON_ext(auVar47,auVar47,8,1);
        dVar65 = (double)CONCAT44(auVar56._8_4_ * fVar39,auVar56._4_4_ * fVar83) -
                 (double)CONCAT44(auVar56._0_4_ * fVar83,auVar77._0_4_ * fVar35);
        fVar72 = SQRT(auVar47._0_4_ + auVar47._4_4_ + auVar70._0_4_ + auVar70._4_4_);
        auVar57._0_4_ = fVar44 / fVar72;
        auVar57._4_4_ = fVar49 / fVar72;
        auVar57._8_4_ = fVar55 / fVar72;
        auVar57._12_4_ = fVar40 / fVar72;
        uVar23 = CONCAT44(-(auVar75._0_4_ * fVar48) + auVar75._8_4_ * fVar64 +
                          -fVar68 + auVar75._12_4_ * fVar80 +
                          fVar67 + auVar75._12_4_ * fVar76 + (float)((ulong)dVar36 >> 0x20) +
                          fVar68 + fVar35 * auVar56._12_4_ + (float)((ulong)dVar65 >> 0x20),
                          -fVar59 + auVar75._12_4_ * fVar64 +
                          -(auVar75._8_4_ * fVar80) + auVar75._4_4_ * fVar48 +
                          fVar34 + auVar75._12_4_ * fVar78 + SUB84(dVar36,0) +
                          fVar59 + fVar39 * auVar56._12_4_ + SUB84(dVar65,0));
        fVar80 = (auVar75._0_4_ * fVar80 - fVar64 * auVar75._4_4_) +
                 (auVar75._12_4_ * fVar48 - fVar82) +
                 (auVar75._0_4_ * fVar76 - auVar75._4_4_ * fVar78) +
                 fVar85 + auVar75._12_4_ * fVar60 +
                 (auVar56._0_4_ * fVar35 - auVar56._4_4_ * fVar39) +
                 fVar82 + fVar83 * auVar56._12_4_;
      }
      fVar59 = auVar57._0_4_;
      auVar38._0_4_ = fVar59 * fVar59;
      fVar72 = auVar57._4_4_;
      auVar38._4_4_ = fVar72 * fVar72;
      fVar82 = auVar57._8_4_;
      auVar38._8_4_ = fVar82 * fVar82;
      fVar39 = auVar57._12_4_;
      auVar38._12_4_ = fVar39 * fVar39;
      lVar29 = *(long *)(lVar30 + 0x78);
      uVar41 = *(undefined4 *)(param_6 + 0x1c);
      lVar25 = *(long *)param_11[2];
      auVar70 = NEON_ext(auVar38,auVar38,8,1);
      *(long *)param_11[2] = lVar25 + 1;
      fVar35 = SQRT(auVar38._0_4_ + auVar38._4_4_ + auVar70._0_4_ + auVar70._4_4_);
      uVar42 = 0xbf800000;
      if (cVar4 != '\0') {
        uVar42 = uVar41;
      }
      puVar19 = (ulong *)(*param_11 + lVar25 * 0x60);
      *puVar19 = (ulong)-lVar29 >> 0x20 | -lVar29 << 0x20;
      *(float *)(puVar19 + 6) = fVar82 / fVar35;
      *(float *)((long)puVar19 + 0x34) = fVar39 / fVar35;
      *(float *)(puVar19 + 4) = fVar59 / fVar35;
      *(float *)((long)puVar19 + 0x24) = fVar72 / fVar35;
      puVar19[6] = uVar23;
      *(float *)(puVar19 + 7) = fVar80;
      *(undefined1 *)(puVar19 + 2) = 1;
      *(int *)(puVar19 + 8) = iVar20;
      *(int *)((long)puVar19 + 0x44) = iVar15;
      *(undefined4 *)(puVar19 + 9) = uVar42;
      *(undefined4 *)((long)puVar19 + 0x4c) = 0xffffffff;
      *(char *)(puVar19 + 10) = param_2;
      if ((param_2 == '\x02' & param_3) == 0) {
        if (param_2 != '\0') {
          *(undefined8 *)(lVar30 + 0xa4) = 0;
          *(undefined8 *)(lVar30 + 0x9c) = 0;
          *(undefined4 *)(lVar30 + 0xb4) = 0;
          *(undefined8 *)(lVar30 + 0xac) = 0;
        }
      }
      else {
        fVar35 = auVar38._0_4_ + fVar82 * fVar82 + fVar72 * fVar72;
        if (fVar35 < 9.9999994e-11) {
          fVar59 = 2.0 / fVar39 + (fVar35 * -0.6666667) / (fVar39 * fVar39 * fVar39);
        }
        else {
          if (1e-05 <= ABS(fVar39)) {
            unaff_w30 = 0xf8c1dc;
            fVar59 = atanf(SQRT(fVar35) / fVar39);
            auVar10._8_8_ = 0;
            auVar10._0_8_ = auVar57._8_8_;
            auVar57 = auVar10 << 0x40;
            fVar59 = fVar59 + fVar59;
          }
          else if (fVar39 <= 0.0) {
            fVar59 = -3.1415927;
          }
          else {
            fVar59 = 3.1415927;
          }
          fVar59 = fVar59 / SQRT(fVar35);
        }
        auVar70 = *(undefined1 (*) [16])(lVar30 + 0xa0);
        auVar77 = NEON_ext(auVar57,auVar57,4,1);
        *(int *)(lVar30 + 0x9c) = *(int *)(lVar30 + 0x9c) + 1;
        *(ulong *)(lVar30 + 0xa8) =
             CONCAT44(auVar57._0_4_ * fVar59 + auVar70._12_4_,fVar80 + auVar70._8_4_);
        *(ulong *)(lVar30 + 0xa0) =
             CONCAT44((float)(uVar23 >> 0x20) + auVar70._4_4_,(float)uVar23 + auVar70._0_4_);
        *(ulong *)(lVar30 + 0xb0) =
             CONCAT44((float)((ulong)*(undefined8 *)(lVar30 + 0xb0) >> 0x20) +
                      auVar77._4_4_ * fVar59,
                      (float)*(undefined8 *)(lVar30 + 0xb0) + auVar77._0_4_ * fVar59);
      }
      param_10 = param_10 + 1;
    } while (param_10 != plVar1);
  }
  return;
}


// ==== 00f8c2b4  FUN_00f8c2b4  size=220

void FUN_00f8c2b4(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined *puVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  
  *(undefined8 *)param_2[2] = 0;
  puVar4 = PTR_DAT_019a2958;
  *(undefined8 *)param_3[2] = 0;
  lVar1 = *param_1 + (long)*(int *)(param_1[4] + (long)*(int *)puVar4 * 4) * 0x40;
  iVar3 = *(int *)(lVar1 + 0x20);
  if (iVar3 != 0) {
    uVar5 = 0;
    do {
      lVar6 = *(long *)(lVar1 + 0x28) +
              (long)*(int *)(lVar1 + 0x30) *
              (long)*(int *)(*(long *)(lVar1 + 0x10) +
                            (-(uVar5 >> 0x1f) & 0xfffffffc00000000 | uVar5 << 2));
      uVar8 = -*(long *)(lVar6 + 0x78);
      if (uVar8 >> 0x20 != 0x7ffffffc) {
        lVar9 = *(long *)param_2[2];
        *(long *)param_2[2] = lVar9 + 1;
        *(ulong *)(*param_2 + lVar9 * 8) = uVar8 >> 0x20 | uVar8 << 0x20;
        lVar9 = *(long *)param_3[2];
        *(long *)param_3[2] = lVar9 + 1;
        uVar7 = *(undefined8 *)(lVar6 + 0x20);
        puVar2 = (undefined8 *)(*param_3 + lVar9 * 0x20);
        puVar2[1] = *(undefined8 *)(lVar6 + 0x28);
        *puVar2 = uVar7;
        uVar7 = *(undefined8 *)(lVar6 + 0x30);
        *(undefined4 *)(puVar2 + 3) = *(undefined4 *)(lVar6 + 0x38);
        puVar2[2] = uVar7;
      }
      uVar8 = uVar5 + 1;
      uVar5 = uVar8 & 0xffffffff;
    } while (iVar3 != (int)uVar8);
  }
  return;
}


// ==== 00f8c390  FUN_00f8c390  size=472

void FUN_00f8c390(long param_1,float *param_2,long *param_3)

{
  float *pfVar1;
  undefined8 *puVar2;
  float *pfVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  fVar7 = *param_2;
  fVar9 = param_2[1];
  fVar10 = param_2[2];
  fVar12 = param_2[3];
  pfVar3 = (float *)*param_3;
  lVar5 = param_3[8];
  fVar14 = fVar9 + fVar9;
  fVar16 = fVar10 + fVar10;
  fVar18 = (fVar7 + fVar7) * fVar12;
  fVar19 = fVar7 * (fVar7 + fVar7);
  fVar8 = fVar7 * fVar14 - fVar16 * fVar12;
  fVar11 = fVar7 * fVar14 + fVar16 * fVar12;
  fVar13 = fVar7 * fVar16 - fVar14 * fVar12;
  fVar17 = fVar7 * fVar16 + fVar14 * fVar12;
  pfVar1 = pfVar3 + lVar5;
  fVar12 = fVar9 * fVar16 + fVar18;
  fVar15 = 1.0 - (fVar9 * fVar14 + fVar10 * fVar16);
  fVar10 = 1.0 - (fVar19 + fVar10 * fVar16);
  fVar18 = fVar9 * fVar16 - fVar18;
  fVar7 = 1.0 - (fVar19 + fVar9 * fVar14);
  pfVar3[1] = fVar11;
  pfVar3[2] = fVar13;
  *pfVar3 = fVar15;
  *pfVar1 = fVar8;
  pfVar1[1] = fVar10;
  pfVar1[2] = fVar12;
  pfVar3[lVar5 * 2] = fVar17;
  *(float *)((long)pfVar3 + (lVar5 << 3 | 4U)) = fVar18;
  (pfVar3 + lVar5 * 2)[2] = fVar7;
  lVar5 = param_3[8];
  fVar9 = param_2[4] - *(float *)(param_1 + 0x20);
  fVar16 = param_2[6] - *(float *)(param_1 + 0x28);
  fVar14 = param_2[5] - *(float *)(param_1 + 0x24);
  pfVar3 = (float *)(*param_3 + lVar5 * 0xc);
  pfVar1 = pfVar3 + lVar5;
  pfVar3[1] = fVar15 + fVar16 * (fVar11 * 0.0 - fVar9 * fVar13);
  pfVar3[2] = (fVar11 + fVar9 * fVar13 * 0.0) - fVar15 * fVar14;
  *pfVar3 = fVar15 + (fVar14 * fVar13 - fVar16 * fVar11) * 0.0;
  *pfVar1 = fVar8 + (fVar14 * fVar12 - fVar16 * fVar10) * 0.0;
  pfVar1[1] = fVar16 + fVar8 * (fVar10 * 0.0 - fVar9 * fVar12);
  pfVar1[2] = (fVar9 + fVar10 * fVar12 * 0.0) - fVar8 * fVar14;
  pfVar3[lVar5 * 2] = fVar17 + (fVar14 * fVar7 - fVar16 * fVar18) * 0.0;
  *(float *)((long)pfVar3 + (lVar5 << 3 | 4U)) = fVar16 + fVar17 * (fVar18 * 0.0 - fVar9 * fVar7);
  (pfVar3 + lVar5 * 2)[2] = (fVar9 + fVar18 * fVar7 * 0.0) - fVar17 * fVar14;
  lVar5 = *param_3;
  lVar6 = param_3[8];
  puVar4 = (undefined8 *)(lVar5 + 0xc);
  *puVar4 = 0;
  *(undefined4 *)(lVar5 + 0x14) = 0;
  puVar2 = (undefined8 *)((long)puVar4 + lVar6 * 4);
  *puVar2 = 0;
  *(undefined4 *)(puVar2 + 1) = 0;
  puVar4[lVar6] = 0;
  *(undefined4 *)(puVar4 + lVar6 + 1) = 0;
  lVar6 = param_3[8];
  lVar5 = *param_3 + lVar6 * 0xc;
  pfVar3 = (float *)(lVar5 + 0xc);
  *pfVar3 = fVar15;
  pfVar1 = pfVar3 + lVar6;
  *(float *)(lVar5 + 0x10) = fVar11;
  *(float *)(lVar5 + 0x14) = fVar13;
  *pfVar1 = fVar8;
  pfVar1[1] = fVar10;
  pfVar1[2] = fVar12;
  pfVar3[lVar6 * 2] = fVar17;
  *(float *)((long)pfVar3 + (lVar6 << 3 | 4U)) = fVar18;
  (pfVar3 + lVar6 * 2)[2] = fVar7;
  return;
}


// ==== 00f8c568  FUN_00f8c568  size=2596

void FUN_00f8c568(int *param_1,long param_2)

{
  ulong uVar1;
  size_t sVar2;
  size_t __n;
  undefined8 *puVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  int iVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long *plVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  long *plVar21;
  long *plVar22;
  long *plVar23;
  long lVar24;
  undefined8 uVar25;
  
  lVar11 = **(long **)(param_1 + 4);
  lVar24 = (*(long **)(param_1 + 4))[1];
  plVar7 = (long *)(lVar11 + param_2 * 0x10);
  plVar10 = (long *)(lVar11 + (param_2 + 1) * 0x10);
  plVar23 = (long *)*plVar7;
  uVar19 = plVar7[1];
  plVar6 = (long *)*plVar10;
  uVar9 = plVar10[1];
  plVar7[1] = uVar9 + uVar19;
  if ((lVar24 - lVar11 >> 4) + -3 == param_2) {
    lVar11 = **(long **)(param_1 + 4) + param_2 * 0x10;
    uVar25 = *(undefined8 *)(lVar11 + 0x20);
    puVar3 = (undefined8 *)(**(long **)(param_1 + 4) + (param_2 + 1) * 0x10);
    puVar3[1] = *(undefined8 *)(lVar11 + 0x28);
    *puVar3 = uVar25;
  }
  *(long *)(*(long *)(param_1 + 4) + 8) = *(long *)(*(long *)(param_1 + 4) + 8) + -0x10;
  lVar24 = *plVar6;
  lVar11 = *(long *)(lVar24 + 0x80);
  if (lVar11 < *(long *)(*plVar23 + 0x80)) {
    uVar13 = 0xffffffffffffffff;
    uVar16 = 0;
  }
  else {
    if (((long)uVar19 < 2) || (lVar11 < *(long *)(plVar23[1] + 0x80))) {
      uVar13 = 0;
      uVar14 = 1;
    }
    else {
      uVar14 = 1;
      do {
        uVar13 = uVar14;
        uVar16 = uVar13 << 1 | 1;
        uVar14 = uVar19;
        if (0 < (long)uVar16) {
          uVar14 = uVar16;
        }
      } while (((long)uVar14 < (long)uVar19) && (*(long *)(plVar23[uVar14] + 0x80) <= lVar11));
    }
    uVar16 = uVar19;
    if ((long)uVar14 <= (long)uVar19) {
      uVar16 = uVar14;
    }
  }
  plVar7 = plVar23 + uVar13 + 1;
  lVar12 = (long)plVar23 + (uVar16 * 8 - (long)plVar7);
  if (lVar12 != 0) {
    uVar14 = lVar12 >> 3;
    do {
      uVar16 = uVar14 >> 1;
      uVar13 = uVar14 + ~uVar16;
      uVar14 = uVar16;
      if (*(long *)(plVar7[uVar16] + 0x80) <= lVar11) {
        plVar7 = plVar7 + uVar16 + 1;
        uVar14 = uVar13;
      }
    } while (uVar14 != 0);
  }
  uVar14 = uVar19 - ((long)plVar7 - (long)plVar23 >> 3);
  if (uVar14 == 0) {
    return;
  }
  uVar13 = uVar14 - 1;
  lVar11 = uVar9 - 1;
  lVar12 = *(long *)(plVar7[uVar13] + 0x80);
  if (lVar12 <= *(long *)(plVar6[lVar11] + 0x80)) {
    if (((long)uVar9 < 2) || (*(long *)(plVar6[uVar9 - 2] + 0x80) < lVar12)) {
      uVar17 = 0;
      uVar16 = 1;
    }
    else {
      uVar16 = 1;
      do {
        uVar17 = uVar16;
        uVar1 = uVar17 << 1 | 1;
        uVar16 = uVar9;
        if (0 < (long)uVar1) {
          uVar16 = uVar1;
        }
      } while (((long)uVar16 < (long)uVar9) && (lVar12 <= *(long *)(plVar6[lVar11 - uVar16] + 0x80))
              );
    }
    uVar1 = uVar9;
    if ((long)uVar16 <= (long)uVar9) {
      uVar1 = uVar16;
    }
    uVar9 = lVar11 - uVar17;
    lVar11 = lVar11 - uVar1;
  }
  plVar10 = plVar6 + lVar11 + 1;
  lVar11 = (long)plVar6 + (uVar9 * 8 - (long)plVar10);
  if (lVar11 != 0) {
    uVar9 = lVar11 >> 3;
    plVar15 = plVar10;
    do {
      uVar16 = uVar9 >> 1;
      plVar10 = plVar15 + uVar16 + 1;
      uVar9 = uVar9 + ~uVar16;
      if (lVar12 <= *(long *)(plVar15[uVar16] + 0x80)) {
        plVar10 = plVar15;
        uVar9 = uVar16;
      }
      plVar15 = plVar10;
    } while (uVar9 != 0);
  }
  lVar11 = (long)plVar10 - (long)plVar6;
  if (lVar11 == 0) {
    return;
  }
  uVar9 = lVar11 >> 3;
  if ((long)uVar9 < (long)uVar14) {
    if (uVar14 == 1) {
LAB_00f8ca80:
      lVar11 = *plVar7;
      sVar2 = (long)plVar6 + (uVar9 * 8 - (long)(plVar7 + 1));
      if (sVar2 != 0) {
        memmove(plVar7,plVar7 + 1,sVar2);
      }
      *(long *)((long)plVar7 + sVar2) = lVar11;
      return;
    }
    if (lVar11 != 8) {
      FUN_00f8cf8c(*(undefined8 *)(param_1 + 2),plVar6,plVar6 + uVar9);
      plVar23 = plVar23 + uVar19;
      lVar11 = **(long **)(param_1 + 2);
      plVar5 = plVar6 + (uVar9 - 1) + -1;
      plVar6[uVar9 - 1] = plVar23[-1];
      plVar10 = (long *)(lVar11 + uVar9 * 8 + -8);
      iVar4 = *param_1;
LAB_00f8c774:
      iVar8 = iVar4;
      lVar24 = 0;
      lVar11 = 0;
      plVar23 = plVar23 + -2;
      do {
        while( true ) {
          plVar6 = plVar5;
          if (*(long *)(*plVar23 + 0x80) <= *(long *)(*plVar10 + 0x80)) break;
          uVar13 = uVar13 - 1;
          plVar5 = plVar6 + -1;
          *plVar6 = *plVar23;
          if (uVar13 == 0) goto LAB_00f8ce90;
          lVar24 = 0;
          lVar11 = lVar11 + 1;
          plVar23 = plVar23 + -1;
          if (iVar8 <= lVar11) goto LAB_00f8c7ec;
        }
        uVar9 = uVar9 - 1;
        plVar15 = plVar6 + -1;
        *plVar6 = *plVar10;
        plVar10 = plVar10 + -1;
        if (uVar9 == 1) {
          plVar23 = plVar23 + 1;
          goto LAB_00f8ce48;
        }
        lVar11 = 0;
        lVar24 = lVar24 + 1;
        plVar5 = plVar15;
      } while (lVar24 < iVar8);
LAB_00f8c7ec:
      plVar5 = plVar6 + -1;
      plVar6 = plVar23 + 1;
      iVar4 = iVar8;
LAB_00f8c7f0:
      iVar8 = iVar4;
      plVar23 = plVar6;
      lVar18 = uVar13 - 1;
      lVar24 = *plVar10;
      lVar12 = *(long *)(lVar24 + 0x80);
      lVar11 = lVar18;
      uVar19 = uVar13;
      if (lVar12 < *(long *)(plVar7[lVar18] + 0x80)) {
        if (((long)uVar13 < 2) || (*(long *)(plVar7[uVar13 - 2] + 0x80) <= lVar12)) {
          uVar19 = 0;
          uVar14 = 1;
        }
        else {
          uVar14 = 1;
          do {
            uVar19 = uVar14;
            uVar16 = uVar19 << 1 | 1;
            uVar14 = uVar13;
            if (0 < (long)uVar16) {
              uVar14 = uVar16;
            }
          } while (((long)uVar14 < (long)uVar13) &&
                  (lVar12 < *(long *)(plVar7[lVar18 - uVar14] + 0x80)));
        }
        uVar16 = uVar13;
        if ((long)uVar14 <= (long)uVar13) {
          uVar16 = uVar14;
        }
        lVar11 = lVar18 - uVar16;
        uVar19 = lVar18 - uVar19;
      }
      plVar6 = plVar7 + lVar11 + 1;
      lVar11 = (long)plVar7 + (uVar19 * 8 - (long)plVar6);
      if (lVar11 != 0) {
        uVar19 = lVar11 >> 3;
        do {
          uVar16 = uVar19 >> 1;
          uVar14 = uVar19 + ~uVar16;
          uVar19 = uVar16;
          if (*(long *)(plVar6[uVar16] + 0x80) <= lVar12) {
            plVar6 = plVar6 + uVar16 + 1;
            uVar19 = uVar14;
          }
        } while (uVar19 != 0);
      }
      uVar19 = (long)plVar6 - (long)plVar7 >> 3;
      lVar11 = uVar13 - uVar19;
      if (lVar11 == 0) {
LAB_00f8c908:
        plVar15 = plVar5 + -1;
        *plVar5 = lVar24;
        uVar19 = uVar9 - 1;
        plVar10 = plVar10 + -1;
        if (uVar19 == 1) goto LAB_00f8ce48;
        plVar6 = plVar23 + -1;
        lVar20 = uVar9 - 2;
        lVar18 = *(long *)(*plVar6 + 0x80);
        lVar12 = **(long **)(param_1 + 2);
        uVar14 = uVar19;
        lVar24 = lVar20;
        if (lVar18 <= *(long *)(*(long *)(lVar12 + lVar20 * 8) + 0x80)) {
          if (((long)uVar9 < 3) ||
             (*(long *)(*(long *)(lVar12 + uVar9 * 8 + -0x18) + 0x80) < lVar18)) {
            uVar14 = 0;
            uVar16 = 1;
          }
          else {
            uVar16 = 1;
            do {
              uVar14 = uVar16;
              uVar17 = uVar14 << 1 | 1;
              uVar16 = uVar19;
              if (0 < (long)uVar17) {
                uVar16 = uVar17;
              }
            } while (((long)uVar16 <= lVar20) &&
                    (lVar18 <= *(long *)(*(long *)(lVar12 + (lVar20 - uVar16) * 8) + 0x80)));
          }
          if ((long)uVar9 <= (long)uVar16) {
            uVar16 = uVar19;
          }
          lVar24 = lVar20 - uVar16;
          uVar14 = lVar20 - uVar14;
        }
        plVar22 = (long *)(lVar12 + lVar24 * 8 + 8);
        lVar24 = (lVar12 + uVar14 * 8) - (long)plVar22;
        if (lVar24 != 0) {
          uVar9 = lVar24 >> 3;
          plVar21 = plVar22;
          do {
            uVar14 = uVar9 >> 1;
            plVar22 = plVar21 + uVar14 + 1;
            uVar9 = uVar9 + ~uVar14;
            if (lVar18 <= *(long *)(plVar21[uVar14] + 0x80)) {
              plVar22 = plVar21;
              uVar9 = uVar14;
            }
            plVar21 = plVar22;
          } while (uVar9 != 0);
        }
        uVar9 = (long)plVar22 - lVar12 >> 3;
        lVar24 = uVar19 - uVar9;
        if (lVar24 == 0) {
          *plVar15 = *plVar6;
          uVar9 = uVar19;
          plVar5 = plVar5 + -2;
        }
        else {
          plVar5 = plVar15 + -lVar24;
          plVar10 = plVar10 + -lVar24;
          if (lVar24 * 8 != 0) {
            memmove(plVar5 + 1,plVar10 + 1,lVar24 * 8);
          }
          if ((long)plVar22 - lVar12 < 0x10) goto LAB_00f8ce90;
          *plVar5 = *plVar6;
          plVar5 = plVar5 + -1;
        }
        if (uVar13 == 1) {
          uVar13 = 0;
          plVar23 = plVar6;
          goto LAB_00f8ce90;
        }
        uVar13 = uVar13 - 1;
        iVar4 = iVar8 + -1;
        if ((6 < lVar11) || (6 < lVar24)) goto LAB_00f8c7f0;
        iVar4 = 2;
        if (0 < iVar8) {
          iVar4 = iVar8 + 1;
        }
        goto LAB_00f8c774;
      }
      plVar5 = plVar5 + -lVar11;
      plVar23 = plVar23 + -lVar11;
      if (lVar11 * 8 != 0) {
        memmove(plVar5 + 1,plVar23,lVar11 * 8);
      }
      if ((long)plVar6 - (long)plVar7 != 0) {
        lVar24 = *plVar10;
        uVar13 = uVar19;
        goto LAB_00f8c908;
      }
      uVar13 = 0;
LAB_00f8ce90:
      if (0 < iVar8) {
        iVar8 = 1;
      }
      *param_1 = iVar8;
      if (uVar9 == 0) {
        return;
      }
      plVar15 = plVar5;
      if (uVar9 != 1) {
        plVar6 = (long *)**(undefined8 **)(param_1 + 2);
        plVar5 = plVar5 + (1 - uVar9);
        uVar14 = uVar9;
        goto LAB_00f8cf6c;
      }
      goto LAB_00f8cea8;
    }
  }
  else {
    if (uVar14 == 1) goto LAB_00f8ca80;
    if (lVar11 != 8) {
      FUN_00f8cf8c(*(undefined8 *)(param_1 + 2),plVar7,plVar23 + uVar19);
      uVar9 = uVar9 - 1;
      plVar23 = (long *)**(long **)(param_1 + 2);
      plVar10 = plVar6 + 1;
      plVar15 = plVar7 + 1;
      *plVar7 = *plVar6;
      iVar4 = *param_1;
      do {
        iVar8 = iVar4;
        lVar11 = 0;
        lVar24 = 0;
        plVar6 = plVar15;
        plVar7 = plVar10;
        uVar19 = uVar9;
        do {
          while( true ) {
            iVar4 = iVar8;
            if (*(long *)(*plVar23 + 0x80) <= *(long *)(*plVar7 + 0x80)) break;
            lVar24 = 0;
            plVar15 = plVar6 + 1;
            *plVar6 = *plVar7;
            uVar19 = uVar19 - 1;
            plVar7 = plVar7 + 1;
            plVar6 = plVar23;
            if (uVar19 == 0) goto LAB_00f8cf0c;
            lVar11 = lVar11 + 1;
            plVar6 = plVar15;
            if (iVar8 <= lVar11) goto LAB_00f8cc14;
          }
          uVar14 = uVar14 - 1;
          plVar15 = plVar6 + 1;
          *plVar6 = *plVar23;
          plVar23 = plVar23 + 1;
          if (uVar14 == 1) goto LAB_00f8ce70;
          lVar11 = 0;
          lVar24 = lVar24 + 1;
          plVar6 = plVar15;
        } while (lVar24 < iVar8);
LAB_00f8cc14:
        do {
          iVar8 = iVar4;
          lVar11 = *plVar7;
          lVar24 = *(long *)(lVar11 + 0x80);
          if (lVar24 < *(long *)(*plVar23 + 0x80)) {
            uVar13 = 0xffffffffffffffff;
            uVar16 = 0;
          }
          else {
            if (((long)uVar14 < 2) || (lVar24 < *(long *)(plVar23[1] + 0x80))) {
              uVar13 = 0;
              uVar9 = 1;
            }
            else {
              uVar9 = 1;
              do {
                uVar13 = uVar9;
                uVar16 = uVar13 << 1 | 1;
                uVar9 = uVar14;
                if (0 < (long)uVar16) {
                  uVar9 = uVar16;
                }
              } while (((long)uVar9 < (long)uVar14) && (*(long *)(plVar23[uVar9] + 0x80) <= lVar24))
              ;
            }
            uVar16 = uVar14;
            if ((long)uVar9 <= (long)uVar14) {
              uVar16 = uVar9;
            }
          }
          plVar10 = plVar23 + uVar13 + 1;
          lVar12 = (long)plVar23 + (uVar16 * 8 - (long)plVar10);
          if (lVar12 != 0) {
            uVar9 = lVar12 >> 3;
            do {
              uVar16 = uVar9 >> 1;
              uVar13 = uVar9 + ~uVar16;
              uVar9 = uVar16;
              if (*(long *)(plVar10[uVar16] + 0x80) <= lVar24) {
                plVar10 = plVar10 + uVar16 + 1;
                uVar9 = uVar13;
              }
            } while (uVar9 != 0);
          }
          sVar2 = (long)plVar10 - (long)plVar23;
          plVar6 = plVar23;
          if (sVar2 != 0) {
            lVar11 = (long)sVar2 >> 3;
            plVar6 = plVar23 + lVar11;
            plVar5 = plVar15 + lVar11;
            memmove(plVar15,plVar23,sVar2);
            uVar14 = uVar14 - lVar11;
            if ((long)uVar14 < 2) goto LAB_00f8cf10;
            lVar11 = *plVar7;
            plVar15 = plVar5;
          }
          plVar5 = plVar15 + 1;
          *plVar15 = lVar11;
          uVar9 = uVar19 - 1;
          plVar10 = plVar7 + 1;
          if (uVar9 == 0) {
            uVar19 = 0;
            plVar7 = plVar10;
            goto LAB_00f8cf10;
          }
          lVar11 = *plVar6;
          lVar24 = *(long *)(lVar11 + 0x80);
          if (*(long *)(*plVar10 + 0x80) < lVar24) {
            if (((long)uVar19 < 3) || (lVar24 <= *(long *)(plVar7[2] + 0x80))) {
              uVar16 = 0;
              uVar13 = 1;
            }
            else {
              uVar13 = 1;
              do {
                uVar16 = uVar13;
                uVar17 = uVar16 << 1 | 1;
                uVar13 = uVar9;
                if (0 < (long)uVar17) {
                  uVar13 = uVar17;
                }
              } while (((long)uVar13 < (long)uVar9) && (*(long *)(plVar10[uVar13] + 0x80) < lVar24))
              ;
            }
            if ((long)uVar19 <= (long)uVar13) {
              uVar13 = uVar9;
            }
          }
          else {
            uVar16 = 0xffffffffffffffff;
            uVar13 = 0;
          }
          plVar23 = plVar10 + uVar16 + 1;
          lVar12 = (long)plVar10 + (uVar13 * 8 - (long)plVar23);
          if (lVar12 != 0) {
            uVar19 = lVar12 >> 3;
            plVar7 = plVar23;
            do {
              uVar13 = uVar19 >> 1;
              plVar23 = plVar7 + uVar13 + 1;
              uVar19 = uVar19 + ~uVar13;
              if (lVar24 <= *(long *)(plVar7[uVar13] + 0x80)) {
                plVar23 = plVar7;
                uVar19 = uVar13;
              }
              plVar7 = plVar23;
            } while (uVar19 != 0);
          }
          __n = (long)plVar23 - (long)plVar10;
          if (__n != 0) {
            lVar11 = (long)__n >> 3;
            plVar7 = plVar10 + lVar11;
            memmove(plVar5,plVar10,__n);
            uVar9 = uVar9 - lVar11;
            plVar15 = plVar5 + lVar11;
            if (uVar9 == 0) goto LAB_00f8cf0c;
            lVar11 = *plVar6;
            plVar5 = plVar15;
            plVar10 = plVar7;
          }
          uVar14 = uVar14 - 1;
          plVar15 = plVar5 + 1;
          *plVar5 = lVar11;
          plVar23 = plVar6 + 1;
          plVar7 = plVar10;
          uVar19 = uVar9;
          if (uVar14 == 1) goto LAB_00f8ce70;
          iVar4 = iVar8 + -1;
        } while ((0x30 < (long)sVar2) || (0x30 < (long)__n));
        iVar4 = 2;
        if (0 < iVar8) {
          iVar4 = iVar8 + 1;
        }
      } while( true );
    }
  }
  sVar2 = (long)plVar6 - (long)plVar7;
  if (sVar2 != 0) {
    memmove((void *)((long)plVar6 + (8 - sVar2)),plVar7,sVar2);
  }
  *plVar7 = lVar24;
  return;
LAB_00f8ce70:
  if (0 < iVar8) {
    iVar8 = 1;
  }
  *param_1 = iVar8;
  plVar5 = plVar15;
  plVar6 = plVar23;
  goto LAB_00f8cf28;
LAB_00f8ce48:
  if (0 < iVar8) {
    iVar8 = 1;
  }
  *param_1 = iVar8;
LAB_00f8cea8:
  if (uVar13 * 8 != 0) {
    memmove(plVar15 + (1 - uVar13),plVar23 + -uVar13,uVar13 * 8);
  }
  plVar15[-uVar13] = *plVar10;
  return;
LAB_00f8cf0c:
  uVar19 = 0;
  plVar5 = plVar15;
LAB_00f8cf10:
  if (0 < iVar8) {
    iVar8 = 1;
  }
  *param_1 = iVar8;
  if (uVar14 == 0) {
    return;
  }
  if (uVar14 != 1) {
LAB_00f8cf6c:
    memmove(plVar5,plVar6,uVar14 << 3);
    return;
  }
LAB_00f8cf28:
  if (uVar19 != 0) {
    memmove(plVar5,plVar7,uVar19 << 3);
  }
  plVar5[uVar19] = *plVar6;
  return;
}


// ==== 00f8cf8c  FUN_00f8cf8c  size=704

void FUN_00f8cf8c(ulong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  size_t __n;
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  void *__dest;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar2 = param_1[2];
  __dest = (void *)*param_1;
  uVar8 = (long)param_3 - (long)param_2;
  uVar10 = (long)uVar8 >> 3;
  if ((ulong)((long)(uVar2 - (long)__dest) >> 3) < uVar10) {
    if (__dest != (void *)0x0) {
      param_1[1] = (ulong)__dest;
      free(__dest);
      uVar2 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (-1 < (long)uVar8) {
      if (uVar10 <= (ulong)((long)uVar2 >> 2)) {
        uVar10 = (long)uVar2 >> 2;
      }
      if (0xffffffffffffffe < (ulong)((long)uVar2 >> 3)) {
        uVar10 = 0x1fffffffffffffff;
      }
      if (uVar10 >> 0x3d == 0) {
        puVar1 = (undefined8 *)FUN_0068b3fc(uVar10 * 8);
        *param_1 = (ulong)puVar1;
        param_1[1] = (ulong)puVar1;
        param_1[2] = (ulong)(puVar1 + uVar10);
        if (param_2 != param_3) {
          uVar10 = uVar8 - 8;
          if ((0x17 < uVar10) &&
             (((undefined8 *)((long)param_2 + (uVar10 & 0xfffffffffffffff8) + 8) <= puVar1 ||
              ((undefined8 *)((long)puVar1 + (uVar8 & 0xfffffffffffffff8)) <= param_2)))) {
            uVar10 = (uVar10 >> 3) + 1;
            uVar8 = uVar10 & 0x3ffffffffffffffc;
            puVar5 = param_2 + 2;
            puVar3 = puVar1 + uVar8;
            param_2 = param_2 + uVar8;
            puVar1 = puVar1 + 2;
            uVar2 = uVar8;
            do {
              puVar9 = puVar5 + -1;
              uVar11 = puVar5[-2];
              uVar13 = puVar5[1];
              uVar12 = *puVar5;
              puVar5 = puVar5 + 4;
              uVar2 = uVar2 - 4;
              puVar1[-1] = *puVar9;
              puVar1[-2] = uVar11;
              puVar1[1] = uVar13;
              *puVar1 = uVar12;
              puVar1 = puVar1 + 4;
            } while (uVar2 != 0);
            puVar1 = puVar3;
            if (uVar10 == uVar8) goto LAB_00f8d224;
          }
          do {
            puVar3 = param_2 + 1;
            puVar5 = puVar1 + 1;
            *puVar1 = *param_2;
            puVar1 = puVar5;
            param_2 = puVar3;
          } while (param_3 != puVar3);
        }
        goto LAB_00f8d224;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar2 = param_1[1];
  uVar8 = uVar2 - (long)__dest;
  puVar5 = (undefined8 *)((long)param_2 + uVar8);
  puVar3 = puVar5;
  if (uVar10 <= (ulong)((long)uVar8 >> 3)) {
    puVar3 = param_3;
  }
  __n = (long)puVar3 - (long)param_2;
  if (__n != 0) {
    memmove(__dest,param_2,__n);
  }
  if (uVar10 <= (ulong)((long)uVar8 >> 3)) {
    puVar1 = (undefined8 *)((long)__dest + __n);
LAB_00f8d224:
    param_1[1] = (ulong)puVar1;
    return;
  }
  puVar1 = (undefined8 *)param_1[1];
  if (puVar3 == param_3) goto LAB_00f8d224;
  uVar10 = uVar8;
  if ((long)uVar8 < 0) {
    uVar10 = 0xffffffffffffffff;
  }
  uVar2 = (long)__dest - uVar2;
  if (0 < (long)uVar10) {
    uVar10 = 1;
  }
  uVar4 = uVar2;
  if ((long)uVar2 <= (long)uVar8) {
    uVar4 = uVar8;
  }
  uVar4 = (long)param_3 + (~(uVar10 * (uVar4 >> 3)) * 8 - (long)param_2);
  if (0x17 < uVar4) {
    uVar7 = uVar8;
    if ((long)uVar8 < 0) {
      uVar7 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar7) {
      uVar7 = 1;
    }
    uVar6 = uVar2;
    if ((long)uVar2 <= (long)uVar8) {
      uVar6 = uVar8;
    }
    uVar7 = uVar7 * (uVar6 >> 3);
    uVar6 = (long)param_3 + (~uVar7 * 8 - (long)param_2) >> 3;
    if ((param_2 + uVar6 + uVar7 + 1 <= puVar1) || (puVar1 + uVar6 + 1 <= puVar5)) {
      if ((long)uVar2 <= (long)uVar8) {
        uVar2 = uVar8;
      }
      uVar8 = (uVar4 >> 3) + 1;
      uVar4 = uVar8 & 0x3ffffffffffffffc;
      puVar3 = puVar1 + uVar4;
      puVar5 = puVar5 + uVar4;
      param_2 = param_2 + uVar10 * (uVar2 >> 3) + 2;
      puVar1 = puVar1 + 2;
      uVar10 = uVar4;
      do {
        puVar9 = param_2 + -1;
        uVar11 = param_2[-2];
        uVar13 = param_2[1];
        uVar12 = *param_2;
        param_2 = param_2 + 4;
        uVar10 = uVar10 - 4;
        puVar1[-1] = *puVar9;
        puVar1[-2] = uVar11;
        puVar1[1] = uVar13;
        *puVar1 = uVar12;
        puVar1 = puVar1 + 4;
      } while (uVar10 != 0);
      puVar1 = puVar3;
      if (uVar8 == uVar4) goto LAB_00f8d184;
    }
  }
  do {
    puVar9 = puVar5 + 1;
    puVar3 = puVar1 + 1;
    *puVar1 = *puVar5;
    puVar1 = puVar3;
    puVar5 = puVar9;
  } while (param_3 != puVar9);
LAB_00f8d184:
  param_1[1] = (ulong)puVar3;
  return;
}


// ==== 00f8d24c  FUN_00f8d24c  size=1608

void FUN_00f8d24c(long *param_1,long *param_2)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  
LAB_00f8d26c:
  plVar6 = param_2 + -1;
  plVar11 = param_1;
LAB_00f8d278:
  param_1 = plVar11;
  lVar7 = (long)param_2 - (long)param_1;
  uVar3 = lVar7 >> 3;
  switch(uVar3) {
  case 0:
  case 1:
    goto switchD_00f8d624_caseD_0;
  case 2:
    lVar7 = *param_1;
    if (*(long *)(param_2[-1] + 0x80) < *(long *)(lVar7 + 0x80)) {
      *param_1 = param_2[-1];
      param_2[-1] = lVar7;
      return;
    }
    return;
  case 3:
    lVar7 = *param_1;
    lVar10 = param_1[1];
    lVar9 = param_2[-1];
    lVar12 = *(long *)(lVar10 + 0x80);
    if (*(long *)(lVar7 + 0x80) <= lVar12) {
      if (lVar12 <= *(long *)(lVar9 + 0x80)) {
        return;
      }
      param_1[1] = lVar9;
      param_2[-1] = lVar10;
      lVar7 = *param_1;
      if (*(long *)(param_1[1] + 0x80) < *(long *)(lVar7 + 0x80)) {
        *param_1 = param_1[1];
        param_1[1] = lVar7;
        return;
      }
      return;
    }
    if (*(long *)(lVar9 + 0x80) < lVar12) {
      *param_1 = lVar9;
      param_2[-1] = lVar7;
      return;
    }
    *param_1 = lVar10;
    param_1[1] = lVar7;
    if (*(long *)(param_2[-1] + 0x80) < *(long *)(lVar7 + 0x80)) {
      param_1[1] = param_2[-1];
      param_2[-1] = lVar7;
      return;
    }
    return;
  case 4:
    FUN_00f8d894(param_1,param_1 + 1,param_1 + 2,plVar6);
    return;
  case 5:
    plVar11 = param_1 + 2;
    plVar6 = param_1 + 3;
    FUN_00f8d894(param_1,param_1 + 1,plVar11,plVar6);
    lVar7 = param_1[3];
    if (*(long *)(lVar7 + 0x80) <= *(long *)(param_2[-1] + 0x80)) {
      return;
    }
    *plVar6 = param_2[-1];
    param_2[-1] = lVar7;
    lVar7 = *plVar6;
    lVar10 = *plVar11;
    if (*(long *)(lVar10 + 0x80) <= *(long *)(lVar7 + 0x80)) {
      return;
    }
    *plVar11 = lVar7;
    *plVar6 = lVar10;
    lVar10 = param_1[1];
    if (*(long *)(lVar10 + 0x80) <= *(long *)(lVar7 + 0x80)) {
      return;
    }
    lVar9 = *param_1;
    param_1[1] = lVar7;
    param_1[2] = lVar10;
    if (*(long *)(lVar9 + 0x80) <= *(long *)(lVar7 + 0x80)) {
      return;
    }
    *param_1 = lVar7;
    param_1[1] = lVar9;
    return;
  default:
    if (0xf7 < lVar7) {
      uVar2 = uVar3;
      if ((long)uVar3 < 0) {
        uVar2 = uVar3 + 1;
      }
      plVar11 = (long *)((long)param_1 + (uVar2 & 0x3ffffffffffffffe) * 4);
      if (lVar7 < 0x1f39) {
        lVar10 = *plVar11;
        lVar7 = *param_1;
        lVar9 = *plVar6;
        lVar12 = *(long *)(lVar10 + 0x80);
        if (lVar12 < *(long *)(lVar7 + 0x80)) {
          if (*(long *)(lVar9 + 0x80) < lVar12) {
            *param_1 = lVar9;
            *plVar6 = lVar7;
            iVar1 = 1;
          }
          else {
            *param_1 = lVar10;
            *plVar11 = lVar7;
            if (*(long *)(lVar7 + 0x80) <= *(long *)(*plVar6 + 0x80)) goto LAB_00f8d410;
            *plVar11 = *plVar6;
            *plVar6 = lVar7;
LAB_00f8d400:
            iVar1 = 2;
          }
        }
        else if (*(long *)(lVar9 + 0x80) < lVar12) {
          *plVar11 = lVar9;
          *plVar6 = lVar10;
          lVar7 = *param_1;
          if (*(long *)(*plVar11 + 0x80) < *(long *)(lVar7 + 0x80)) {
            *param_1 = *plVar11;
            *plVar11 = lVar7;
            goto LAB_00f8d400;
          }
LAB_00f8d410:
          iVar1 = 1;
        }
        else {
          iVar1 = 0;
        }
      }
      else {
        uVar2 = uVar3 + 3;
        if (-1 < (long)uVar3) {
          uVar2 = uVar3;
        }
        lVar7 = (uVar2 & 0x7ffffffffffffffc) * 2;
        plVar5 = (long *)((long)param_1 + lVar7);
        plVar8 = (long *)((long)plVar11 + lVar7);
        iVar1 = FUN_00f8d894(param_1,plVar5,plVar11,plVar8);
        lVar7 = *plVar8;
        if (*(long *)(*plVar6 + 0x80) < *(long *)(lVar7 + 0x80)) {
          *plVar8 = *plVar6;
          *plVar6 = lVar7;
          lVar7 = *plVar11;
          if (*(long *)(*plVar8 + 0x80) < *(long *)(lVar7 + 0x80)) {
            *plVar11 = *plVar8;
            *plVar8 = lVar7;
            lVar7 = *plVar5;
            if (*(long *)(*plVar11 + 0x80) < *(long *)(lVar7 + 0x80)) {
              *plVar5 = *plVar11;
              *plVar11 = lVar7;
              lVar7 = *param_1;
              if (*(long *)(*plVar5 + 0x80) < *(long *)(lVar7 + 0x80)) {
                *param_1 = *plVar5;
                *plVar5 = lVar7;
                iVar1 = iVar1 + 4;
              }
              else {
                iVar1 = iVar1 + 3;
              }
            }
            else {
              iVar1 = iVar1 + 2;
            }
          }
          else {
            iVar1 = iVar1 + 1;
          }
        }
      }
      lVar10 = *param_1;
      lVar7 = *(long *)(lVar10 + 0x80);
      plVar5 = param_2 + -2;
      plVar8 = plVar11;
      if (*(long *)(*plVar11 + 0x80) <= lVar7) break;
      plVar5 = param_1 + 1;
      plVar4 = plVar6;
      if (plVar5 < plVar6) goto LAB_00f8d4a4;
      goto LAB_00f8d484;
    }
    lVar7 = *param_1;
    lVar10 = param_1[1];
    lVar12 = param_1[2];
    lVar13 = *(long *)(lVar10 + 0x80);
    lVar9 = lVar12;
    if (lVar13 < *(long *)(lVar7 + 0x80)) {
      if (*(long *)(lVar12 + 0x80) < lVar13) {
        *param_1 = lVar12;
      }
      else {
        *param_1 = lVar10;
        param_1[1] = lVar7;
        if (*(long *)(lVar7 + 0x80) <= *(long *)(lVar12 + 0x80)) goto LAB_00f8d800;
        param_1[1] = lVar12;
      }
      param_1[2] = lVar7;
      lVar9 = lVar7;
    }
    else if (*(long *)(lVar12 + 0x80) < lVar13) {
      param_1[1] = lVar12;
      param_1[2] = lVar10;
      lVar9 = lVar10;
      if (*(long *)(lVar12 + 0x80) < *(long *)(lVar7 + 0x80)) {
        *param_1 = lVar12;
        param_1[1] = lVar7;
      }
    }
LAB_00f8d800:
    if (param_1 + 3 == param_2) {
      return;
    }
    lVar7 = 0x18;
    plVar11 = param_1 + 3;
    goto LAB_00f8d810;
  }
  while (plVar4 = plVar5, param_1 != plVar4) {
    plVar5 = plVar4 + -1;
    if (*(long *)(*plVar4 + 0x80) < *(long *)(*plVar11 + 0x80)) goto code_r0x00f8d46c;
  }
  plVar5 = param_1 + 1;
  if (*(long *)(*plVar6 + 0x80) <= lVar7) {
    if (plVar5 == plVar6) {
      return;
    }
    plVar5 = param_1 + 2;
    while (lVar10 = plVar5[-1], *(long *)(lVar10 + 0x80) <= lVar7) {
      plVar5 = plVar5 + 1;
      if (param_2 == plVar5) {
        return;
      }
    }
    plVar5[-1] = *plVar6;
    *plVar6 = lVar10;
  }
  plVar8 = plVar6;
  if (plVar5 == plVar6) {
    return;
  }
  while( true ) {
    do {
      plVar11 = plVar5;
      plVar5 = plVar11 + 1;
      lVar7 = *plVar11;
    } while (*(long *)(lVar7 + 0x80) <= *(long *)(*param_1 + 0x80));
    do {
      plVar8 = plVar8 + -1;
    } while (*(long *)(*param_1 + 0x80) < *(long *)(*plVar8 + 0x80));
    if (plVar8 <= plVar11) break;
    *plVar11 = *plVar8;
    *plVar8 = lVar7;
  }
  goto LAB_00f8d278;
code_r0x00f8d46c:
  *param_1 = *plVar4;
  *plVar4 = lVar10;
  iVar1 = iVar1 + 1;
  plVar5 = param_1 + 1;
  if (plVar5 < plVar4) {
LAB_00f8d4a4:
    while( true ) {
      plVar11 = plVar8;
      plVar14 = plVar5 + -1;
      do {
        plVar5 = plVar14;
        plVar14 = plVar5 + 1;
        lVar7 = *plVar14;
      } while (*(long *)(lVar7 + 0x80) < *(long *)(*plVar11 + 0x80));
      plVar5 = plVar5 + 2;
      do {
        plVar4 = plVar4 + -1;
      } while (*(long *)(*plVar11 + 0x80) <= *(long *)(*plVar4 + 0x80));
      if (plVar4 < plVar14) break;
      *plVar14 = *plVar4;
      *plVar4 = lVar7;
      iVar1 = iVar1 + 1;
      plVar8 = plVar4;
      if (plVar11 != plVar14) {
        plVar8 = plVar11;
      }
    }
    if (plVar14 == plVar11) goto LAB_00f8d50c;
  }
  else {
LAB_00f8d484:
    plVar14 = param_1 + 1;
    if (plVar14 == plVar11) goto LAB_00f8d50c;
  }
  lVar7 = *plVar14;
  if (*(long *)(*plVar11 + 0x80) < *(long *)(lVar7 + 0x80)) {
    iVar1 = iVar1 + 1;
    *plVar14 = *plVar11;
    *plVar11 = lVar7;
  }
LAB_00f8d50c:
  if (iVar1 == 0) {
    uVar3 = FUN_00f8d9d0(param_1,plVar14);
    uVar2 = FUN_00f8d9d0(plVar14 + 1,param_2);
    if ((uVar2 & 1) != 0) goto LAB_00f8d604;
    plVar11 = plVar14 + 1;
    if ((uVar3 & 1) != 0) goto LAB_00f8d278;
  }
  if ((long)param_2 - (long)plVar14 <= (long)plVar14 - (long)param_1) {
    FUN_00f8d24c(plVar14 + 1,param_2);
    param_2 = plVar14;
    goto LAB_00f8d26c;
  }
  FUN_00f8d24c(param_1,plVar14);
  plVar11 = plVar14 + 1;
  goto LAB_00f8d278;
LAB_00f8d604:
  param_2 = plVar14;
  if ((uVar3 & 1) != 0) {
    return;
  }
  goto LAB_00f8d26c;
LAB_00f8d810:
  lVar12 = *plVar11;
  lVar10 = lVar7;
  if (*(long *)(lVar12 + 0x80) < *(long *)(lVar9 + 0x80)) {
    do {
      lVar13 = lVar10 + -8;
      *(long *)((long)param_1 + lVar10) = lVar9;
      plVar6 = param_1;
      if (lVar13 == 0) goto LAB_00f8d85c;
      lVar9 = *(long *)((long)param_1 + lVar10 + -0x10);
      lVar10 = lVar13;
    } while (*(long *)(lVar12 + 0x80) < *(long *)(lVar9 + 0x80));
    plVar6 = (long *)((long)param_1 + lVar13);
LAB_00f8d85c:
    *plVar6 = lVar12;
  }
  if (plVar11 + 1 == param_2) {
switchD_00f8d624_caseD_0:
    return;
  }
  lVar9 = *plVar11;
  lVar7 = lVar7 + 8;
  plVar11 = plVar11 + 1;
  goto LAB_00f8d810;
}


// ==== 00f8d894  FUN_00f8d894  size=316

int FUN_00f8d894(long *param_1,long *param_2,long *param_3,long *param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar5 = *param_2;
  lVar4 = *param_1;
  lVar3 = *param_3;
  lVar2 = *(long *)(lVar5 + 0x80);
  if (lVar2 < *(long *)(lVar4 + 0x80)) {
    if (*(long *)(lVar3 + 0x80) < lVar2) {
      *param_1 = lVar3;
      *param_3 = lVar4;
      iVar1 = 1;
    }
    else {
      *param_1 = lVar5;
      *param_2 = lVar4;
      lVar2 = *param_3;
      if (*(long *)(lVar2 + 0x80) < *(long *)(lVar4 + 0x80)) {
        iVar1 = 2;
        *param_2 = lVar2;
        *param_3 = lVar4;
      }
      else {
        iVar1 = 1;
        lVar4 = lVar2;
      }
    }
  }
  else if (*(long *)(lVar3 + 0x80) < lVar2) {
    *param_2 = lVar3;
    *param_3 = lVar5;
    lVar4 = *param_1;
    if (*(long *)(*param_2 + 0x80) < *(long *)(lVar4 + 0x80)) {
      *param_1 = *param_2;
      *param_2 = lVar4;
      iVar1 = 2;
      lVar4 = *param_3;
    }
    else {
      iVar1 = 1;
      lVar4 = lVar5;
    }
  }
  else {
    iVar1 = 0;
    lVar4 = lVar3;
  }
  if (*(long *)(*param_4 + 0x80) < *(long *)(lVar4 + 0x80)) {
    *param_3 = *param_4;
    *param_4 = lVar4;
    lVar4 = *param_2;
    if (*(long *)(lVar4 + 0x80) <= *(long *)(*param_3 + 0x80)) {
      return iVar1 + 1;
    }
    *param_2 = *param_3;
    *param_3 = lVar4;
    lVar4 = *param_1;
    if (*(long *)(lVar4 + 0x80) <= *(long *)(*param_2 + 0x80)) {
      return iVar1 + 2;
    }
    iVar1 = iVar1 + 3;
    *param_1 = *param_2;
    *param_2 = lVar4;
  }
  return iVar1;
}


// ==== 00f8d9d0  FUN_00f8d9d0  size=768

uint FUN_00f8d9d0(ulong *param_1,ulong *param_2)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  ulong *puVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  
  uVar2 = 1;
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    goto switchD_00f8da0c_caseD_0;
  case 2:
    uVar6 = *param_1;
    if (*(long *)(param_2[-1] + 0x80) < *(long *)(uVar6 + 0x80)) {
      *param_1 = param_2[-1];
      param_2[-1] = uVar6;
      uVar2 = 1;
      goto switchD_00f8da0c_caseD_0;
    }
    break;
  case 3:
    uVar6 = *param_1;
    uVar10 = param_1[1];
    uVar3 = param_2[-1];
    lVar9 = *(long *)(uVar10 + 0x80);
    if (lVar9 < *(long *)(uVar6 + 0x80)) {
      if (*(long *)(uVar3 + 0x80) < lVar9) {
        *param_1 = uVar3;
      }
      else {
        *param_1 = uVar10;
        param_1[1] = uVar6;
        if (*(long *)(uVar6 + 0x80) <= *(long *)(param_2[-1] + 0x80)) break;
        param_1[1] = param_2[-1];
      }
      param_2[-1] = uVar6;
      uVar2 = 1;
      goto switchD_00f8da0c_caseD_0;
    }
    if (*(long *)(uVar3 + 0x80) < lVar9) {
      param_1[1] = uVar3;
      param_2[-1] = uVar10;
      uVar6 = *param_1;
      if (*(long *)(param_1[1] + 0x80) < *(long *)(uVar6 + 0x80)) {
        *param_1 = param_1[1];
        param_1[1] = uVar6;
        uVar2 = 1;
        goto switchD_00f8da0c_caseD_0;
      }
    }
    break;
  case 4:
    FUN_00f8d894(param_1,param_1 + 1,param_1 + 2,param_2 + -1);
    uVar2 = 1;
    goto switchD_00f8da0c_caseD_0;
  case 5:
    puVar8 = param_1 + 2;
    puVar4 = param_1 + 3;
    FUN_00f8d894(param_1,param_1 + 1,puVar8,puVar4);
    uVar6 = param_1[3];
    if (*(long *)(param_2[-1] + 0x80) < *(long *)(uVar6 + 0x80)) {
      *puVar4 = param_2[-1];
      param_2[-1] = uVar6;
      uVar6 = *puVar4;
      uVar10 = *puVar8;
      if (*(long *)(uVar6 + 0x80) < *(long *)(uVar10 + 0x80)) {
        *puVar8 = uVar6;
        *puVar4 = uVar10;
        uVar10 = param_1[1];
        if (*(long *)(uVar6 + 0x80) < *(long *)(uVar10 + 0x80)) {
          uVar3 = *param_1;
          param_1[1] = uVar6;
          param_1[2] = uVar10;
          if (*(long *)(uVar6 + 0x80) < *(long *)(uVar3 + 0x80)) {
            *param_1 = uVar6;
            param_1[1] = uVar3;
          }
        }
      }
    }
    break;
  default:
    uVar6 = *param_1;
    uVar10 = param_1[1];
    uVar7 = param_1[2];
    lVar9 = *(long *)(uVar10 + 0x80);
    uVar3 = uVar7;
    if (lVar9 < *(long *)(uVar6 + 0x80)) {
      if (*(long *)(uVar7 + 0x80) < lVar9) {
        *param_1 = uVar7;
      }
      else {
        *param_1 = uVar10;
        param_1[1] = uVar6;
        if (*(long *)(uVar6 + 0x80) <= *(long *)(uVar7 + 0x80)) goto joined_r0x00f8dc0c;
        param_1[1] = uVar7;
      }
      param_1[2] = uVar6;
      uVar3 = uVar6;
    }
    else if (*(long *)(uVar7 + 0x80) < lVar9) {
      param_1[1] = uVar7;
      param_1[2] = uVar10;
      uVar3 = uVar10;
      if (*(long *)(uVar7 + 0x80) < *(long *)(uVar6 + 0x80)) {
        *param_1 = uVar7;
        param_1[1] = uVar6;
      }
    }
joined_r0x00f8dc0c:
    if (param_1 + 3 != param_2) {
      uVar6 = 0;
      lVar9 = 0x18;
      puVar8 = param_1 + 3;
      do {
        uVar10 = *puVar8;
        lVar11 = lVar9;
        if (*(long *)(uVar10 + 0x80) < *(long *)(uVar3 + 0x80)) {
          do {
            lVar1 = lVar11 + -8;
            *(ulong *)((long)param_1 + lVar11) = uVar3;
            puVar4 = param_1;
            if (lVar1 == 0) goto LAB_00f8dc64;
            uVar3 = *(ulong *)((long)param_1 + lVar11 + -0x10);
            lVar11 = lVar1;
          } while (*(long *)(uVar10 + 0x80) < *(long *)(uVar3 + 0x80));
          puVar4 = (ulong *)((long)param_1 + lVar1);
LAB_00f8dc64:
          uVar2 = (int)uVar6 + 1;
          uVar6 = (ulong)uVar2;
          *puVar4 = uVar10;
          if (uVar2 == 8) {
            uVar2 = 0;
            uVar5 = (uint)(puVar8 + 1 == param_2);
            goto LAB_00f8dcb8;
          }
        }
        if (puVar8 + 1 == param_2) break;
        uVar3 = *puVar8;
        lVar9 = lVar9 + 8;
        puVar8 = puVar8 + 1;
      } while( true );
    }
    uVar5 = (uint)uVar6;
    uVar2 = 1;
LAB_00f8dcb8:
    uVar2 = uVar2 | uVar5;
    goto switchD_00f8da0c_caseD_0;
  }
  uVar2 = 1;
switchD_00f8da0c_caseD_0:
  return uVar2 & 1;
}


// ==== 00f8dcd0  FUN_00f8dcd0  size=316

void FUN_00f8dcd0(undefined8 *param_1)

{
  float *pfVar1;
  long lVar2;
  long lVar3;
  
  pfVar1 = *(float **)param_1[1];
  lVar2 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0xc) =
       *pfVar1 + *(float *)(lVar2 + 4) *
                 (pfVar1[3] + *(float *)(lVar2 + 0x10) * pfVar1[6] * *(float *)(lVar2 + 0x1c));
  lVar2 = *(long *)param_1[1];
  lVar3 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x10) =
       *(float *)(lVar2 + 4) +
       *(float *)(lVar3 + 4) *
       (*(float *)(lVar2 + 0x10) +
       *(float *)(lVar3 + 0x10) * *(float *)(lVar2 + 0x1c) * *(float *)(lVar3 + 0x1c));
  lVar2 = *(long *)param_1[1];
  lVar3 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x14) =
       *(float *)(lVar2 + 8) +
       *(float *)(lVar3 + 4) *
       (*(float *)(lVar2 + 0x14) +
       *(float *)(lVar3 + 0x10) * *(float *)(lVar2 + 0x20) * *(float *)(lVar3 + 0x1c));
  pfVar1 = *(float **)param_1[1];
  lVar2 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x18) =
       *pfVar1 + *(float *)(lVar2 + 8) *
                 (pfVar1[3] + *(float *)(lVar2 + 0x14) * pfVar1[6] * *(float *)(lVar2 + 0x20));
  lVar2 = *(long *)param_1[1];
  lVar3 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x1c) =
       *(float *)(lVar2 + 4) +
       *(float *)(lVar3 + 8) *
       (*(float *)(lVar2 + 0x10) +
       *(float *)(lVar3 + 0x14) * *(float *)(lVar2 + 0x1c) * *(float *)(lVar3 + 0x20));
  lVar2 = *(long *)param_1[1];
  lVar3 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x20) =
       *(float *)(lVar2 + 8) +
       *(float *)(lVar3 + 8) *
       (*(float *)(lVar2 + 0x14) +
       *(float *)(lVar3 + 0x14) * *(float *)(lVar2 + 0x20) * *(float *)(lVar3 + 0x20));
  return;
}


// ==== 00f8de4c  FUN_00f8de4c  size=4320

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f8de4c(long *param_1,float param_2,long param_3,undefined4 param_4,undefined8 *param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,long param_10
                 ,float *param_11,int param_12,long param_13,long *param_14,long *param_15)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined *puVar10;
  undefined8 uVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  undefined1 (*pauVar19) [16];
  long lVar20;
  long lVar21;
  long *plVar22;
  int iVar23;
  long lVar24;
  long *plVar25;
  undefined8 **ppuVar26;
  undefined8 *puVar27;
  long lVar28;
  undefined8 **ppuVar29;
  undefined8 *puVar30;
  uint uVar31;
  long lVar32;
  ulong uVar33;
  long lVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined1 auVar41 [16];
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
  long local_a68;
  long local_a60;
  long local_a58;
  undefined8 local_a40;
  undefined8 local_a38;
  undefined8 uStack_a30;
  undefined8 local_a28;
  undefined1 local_a20;
  undefined2 local_a1f;
  undefined1 local_a1d;
  undefined2 local_a18;
  undefined1 local_a16;
  undefined8 local_a10;
  undefined8 uStack_a08;
  undefined8 uStack_a00;
  undefined8 uStack_9f8;
  undefined8 local_9f0;
  undefined8 uStack_9e8;
  undefined8 uStack_9e0;
  undefined8 uStack_9d8;
  undefined8 local_9d0;
  undefined8 uStack_9c8;
  undefined8 uStack_9c0;
  undefined8 uStack_9b8;
  undefined8 local_9b0;
  undefined8 uStack_9a8;
  undefined8 uStack_9a0;
  undefined8 uStack_998;
  undefined8 local_990;
  undefined8 uStack_988;
  undefined8 uStack_980;
  undefined8 uStack_978;
  undefined8 local_970;
  undefined8 uStack_968;
  undefined8 uStack_960;
  undefined8 uStack_958;
  undefined8 local_950;
  undefined8 uStack_948;
  undefined8 uStack_940;
  undefined8 uStack_938;
  undefined8 local_930;
  undefined8 uStack_928;
  undefined8 uStack_920;
  undefined8 uStack_918;
  undefined8 local_910;
  undefined8 uStack_908;
  undefined8 uStack_900;
  undefined8 uStack_8f8;
  undefined8 local_8f0;
  undefined8 uStack_8e8;
  undefined8 uStack_8e0;
  undefined8 uStack_8d8;
  undefined4 local_8d0;
  float local_8c8;
  float local_8c4;
  float local_8c0;
  float local_8bc;
  float local_8b8;
  float local_8b4;
  float local_8b0;
  float local_8ac;
  float local_8a8;
  undefined8 local_8a0;
  undefined4 uStack_898;
  float fStack_894;
  float fStack_890;
  float local_88c;
  undefined8 uStack_888;
  undefined8 local_880;
  undefined8 uStack_878;
  undefined8 local_870;
  undefined8 local_868;
  undefined8 local_860;
  undefined8 uStack_858;
  undefined4 uStack_850;
  undefined4 local_84c;
  undefined4 uStack_848;
  undefined4 local_844;
  undefined8 local_840;
  undefined4 uStack_838;
  float fStack_834;
  float local_830;
  float fStack_82c;
  float local_828;
  float fStack_824;
  float fStack_820;
  float fStack_81c;
  float local_818;
  float fStack_814;
  float fStack_810;
  float fStack_80c;
  float fStack_808;
  float fStack_804;
  float fStack_800;
  float fStack_7fc;
  float fStack_7f8;
  float local_7f4;
  float fStack_7f0;
  undefined8 uStack_7ec;
  float fStack_7e4;
  float fStack_7e0;
  float fStack_7dc;
  float fStack_7d8;
  float fStack_7d4;
  float fStack_7d0;
  float fStack_7cc;
  undefined8 local_7c8;
  undefined4 local_7c0;
  undefined8 local_7bc;
  undefined8 uStack_7b4;
  undefined8 local_7ac;
  undefined8 local_7a4;
  undefined4 local_79c;
  undefined8 local_798;
  undefined8 uStack_790;
  undefined8 local_788;
  undefined8 local_780;
  undefined4 local_778;
  undefined8 local_774;
  undefined8 uStack_76c;
  undefined8 local_764;
  undefined1 auStack_758 [328];
  undefined8 local_610;
  undefined4 local_608;
  undefined8 local_604;
  undefined8 uStack_5fc;
  undefined8 local_5f4;
  undefined8 uStack_5ec;
  undefined8 local_5e4;
  undefined8 uStack_5dc;
  undefined8 local_5d4;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined8 uStack_5bc;
  undefined8 local_5b4;
  undefined8 uStack_5ac;
  undefined4 local_5a4;
  float fStack_5a0;
  float fStack_59c;
  undefined4 uStack_598;
  undefined4 local_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  float fStack_588;
  float local_584;
  float fStack_580;
  undefined4 uStack_57c;
  float fStack_578;
  undefined8 local_574;
  long lStack_56c;
  undefined4 local_564;
  float fStack_560;
  float fStack_55c;
  float fStack_558;
  undefined4 local_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  float local_544;
  float fStack_540;
  undefined4 uStack_53c;
  float fStack_538;
  float local_534;
  float fStack_530;
  undefined8 uStack_52c;
  undefined4 local_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  float local_514;
  float fStack_510;
  ulong uStack_50c;
  undefined8 local_504;
  undefined8 uStack_4fc;
  long local_4f4;
  float local_4ec;
  float local_4e8;
  undefined4 uStack_4e4;
  undefined8 uStack_4e0;
  undefined8 local_4d8;
  undefined4 local_4d0;
  undefined8 *local_4c0;
  undefined8 uStack_4b8;
  undefined8 local_4b0;
  float *local_4a0;
  undefined8 *puStack_498;
  undefined8 *local_490;
  undefined8 *puStack_488;
  undefined8 local_480;
  undefined8 uStack_478;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 local_450;
  undefined8 uStack_448;
  undefined8 local_440;
  undefined8 uStack_438;
  undefined8 local_430;
  undefined8 uStack_428;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  undefined8 uStack_398;
  undefined8 local_390;
  undefined8 uStack_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined4 local_360;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined4 local_330;
  float fStack_32c;
  float fStack_328;
  float fStack_324;
  undefined8 uStack_320;
  float local_318;
  float fStack_314;
  float fStack_310;
  float fStack_30c;
  undefined8 local_308;
  undefined4 local_300;
  undefined8 local_2fc;
  undefined4 local_2f4;
  undefined8 local_2f0;
  undefined4 local_2e8;
  char local_280;
  int local_27c;
  long local_268;
  undefined8 local_258;
  undefined1 auStack_1d0 [344];
  long local_78;
  
  lVar34 = tpidr_el0;
  local_78 = *(long *)(lVar34 + 0x28);
  lVar21 = param_3 + 8;
  uVar17 = param_15[3] - param_15[1];
  uVar11 = FUN_007f0050(lVar21);
  plVar12 = (long *)FUN_016f173c(uVar11,(-(uVar17 >> 0x1f & 1) & 0xfffffff800000000 |
                                        (uVar17 & 0xffffffff) << 3) + 0x28,8,&local_350,0);
  *plVar12 = param_3;
  plVar12[1] = (long)(int)uVar17;
  auVar41._8_4_ = (float)uStack_348;
  auVar41._0_8_ = CONCAT44(local_350._4_4_,(float)local_350);
  auVar41._12_4_ = uStack_348._4_4_;
  plVar12[3] = auVar41._8_8_;
  plVar12[2] = CONCAT44(local_350._4_4_,(float)local_350);
  plVar12[4] = CONCAT44(uStack_340._4_4_,(float)uStack_340);
  lVar24 = param_15[1];
  lVar28 = param_15[3];
                    /* try { // try from 00f8df04 to 00f8df33 has its CatchHandler @ 00f8efb8 */
  uVar11 = FUN_007f0050(lVar21);
  lVar24 = (long)((int)lVar28 - (int)lVar24);
  plVar13 = (long *)FUN_016f173c(uVar11,lVar24 * 0xc + 0x28,8,&local_350,0);
  *plVar13 = param_3;
  plVar13[1] = lVar24;
  auVar7._8_4_ = (float)uStack_348;
  auVar7._0_8_ = CONCAT44(local_350._4_4_,(float)local_350);
  auVar7._12_4_ = uStack_348._4_4_;
  plVar13[4] = CONCAT44(uStack_340._4_4_,(float)uStack_340);
  plVar13[3] = auVar7._8_8_;
  plVar13[2] = CONCAT44(local_350._4_4_,(float)local_350);
  lVar24 = param_15[1];
  lVar28 = param_15[3];
                    /* try { // try from 00f8df5c to 00f8df8f has its CatchHandler @ 00f8efb0 */
  uVar11 = FUN_007f0050(lVar21);
  lVar24 = ((int)lVar28 - (int)lVar24) * param_9;
  plVar14 = (long *)FUN_016f173c(uVar11,lVar24 * 0x30 + 0x30,0x10,&local_350,0);
  *plVar14 = param_3;
  plVar14[1] = lVar24;
  auVar8._8_4_ = (float)uStack_348;
  auVar8._0_8_ = CONCAT44(local_350._4_4_,(float)local_350);
  auVar8._12_4_ = uStack_348._4_4_;
  plVar14[4] = CONCAT44(uStack_340._4_4_,(float)uStack_340);
  plVar14[3] = auVar8._8_8_;
  plVar14[2] = CONCAT44(local_350._4_4_,(float)local_350);
  lVar24 = param_15[1];
  lVar28 = param_15[3];
                    /* try { // try from 00f8dfbc to 00f8dfe7 has its CatchHandler @ 00f8efa8 */
  uVar11 = FUN_007f0050(lVar21);
  plVar15 = (long *)FUN_016f173c(uVar11,((lVar28 - lVar24 << 0x20) >> 0x1c) + 0x28,8,&local_350,0);
  *plVar15 = param_3;
  plVar15[1] = (long)(int)(lVar28 - lVar24);
  auVar9._8_4_ = (float)uStack_348;
  auVar9._0_8_ = CONCAT44(local_350._4_4_,(float)local_350);
  auVar9._12_4_ = uStack_348._4_4_;
  plVar1 = plVar13 + 5;
  plVar15[4] = CONCAT44(uStack_340._4_4_,(float)uStack_340);
  plVar15[3] = auVar9._8_8_;
  plVar15[2] = CONCAT44(local_350._4_4_,(float)local_350);
  uVar17 = param_15[1];
  lVar21 = *param_15;
  plVar2 = plVar15 + 5;
  if (lVar21 != param_15[2]) {
    lVar24 = 0;
    lVar34 = 0;
    local_a60 = 0;
    local_a58 = 0;
    do {
      plVar13 = *(long **)(*(long *)(lVar21 + 0x28) +
                           (long)*(int *)(lVar21 + 0x30) *
                           (long)*(int *)(*(long *)(lVar21 + 0x10) +
                                         (-(uVar17 >> 0x1f & 1) & 0xfffffffc00000000 |
                                         (uVar17 & 0xffffffff) << 2)) + 0xe0);
      if (0 < (int)plVar13[2]) {
        lVar18 = *plVar13;
        uVar3 = *(uint *)(plVar13 + 1);
        uVar31 = *(uint *)((long)plVar13 + 0xc);
        lVar20 = *(long *)(lVar18 + 0x10);
        lVar28 = lVar24;
        if (*(uint *)(lVar20 + (ulong)uVar3 * 0x50 + 0x40) != uVar31) {
          do {
                    /* try { // try from 00f8eee8 to 00f8eeeb has its CatchHandler @ 00f8ef30 */
            uVar33 = (**(code **)(**(long **)(param_10 +
                                             (ulong)*(byte *)(lVar20 + (ulong)uVar31 * 0x50 + 0x34)
                                             * 8) + 0x78))();
            if ((uVar33 & 1) == 0) {
              plVar15 = plVar14 + lVar28 * 6 + 6;
              lVar28 = lVar28 + 1;
              pauVar19 = (undefined1 (*) [16])(*(long *)(lVar18 + 0x10) + (ulong)uVar31 * 0x50);
              *plVar15 = *(long *)pauVar19[2];
              auVar41 = *pauVar19;
              plVar15[3] = auVar41._8_8_;
              plVar15[2] = auVar41._0_8_;
              *(undefined1 *)(plVar15 + 4) = pauVar19[3][4];
            }
            lVar20 = *(long *)(lVar18 + 0x10);
            uVar31 = *(uint *)(lVar20 + (ulong)uVar31 * 0x50 + 0x40);
          } while (*(uint *)(lVar20 + (ulong)uVar3 * 0x50 + 0x40) != uVar31);
        }
        iVar23 = (int)lVar24;
        lVar20 = lVar28 - iVar23;
        lVar24 = lVar28;
        if (lVar20 != 0) {
          plVar12[local_a58 + 5] = (long)plVar13;
                    /* try { // try from 00f8ee40 to 00f8ee4b has its CatchHandler @ 00f8ef2c */
          FUN_0104cd20(&local_350,plVar13);
          plVar13 = (long *)((long)plVar1 + lVar34 * 0xc);
          *plVar13 = (long)local_350;
          *(float *)(plVar13 + 1) = (float)uStack_348;
          plVar2[local_a60 * 2] = lVar20;
          if (lVar20 == -1) goto LAB_00f8ef24;
          lVar34 = lVar34 + 1;
          local_a58 = local_a58 + 1;
          plVar2[local_a60 * 2 + 1] = (long)(plVar14 + (long)iVar23 * 6 + 6);
          local_a60 = local_a60 + 1;
        }
      }
      uVar17 = (ulong)((int)uVar17 + 1);
    } while( true );
  }
  lVar24 = param_15[3];
  if ((int)uVar17 == (int)lVar24) {
    local_a68 = 0;
    local_a60 = 0;
    uVar33 = 0;
  }
  else {
    uVar33 = 0;
    lVar28 = 0;
    local_a68 = 0;
    local_a60 = 0;
    do {
      plVar25 = *(long **)(*(long *)(lVar21 + 0x28) +
                           (long)*(int *)(lVar21 + 0x30) *
                           (long)*(int *)(*(long *)(lVar21 + 0x10) +
                                         (-(uVar17 >> 0x1f & 1) & 0xfffffffc00000000 |
                                         (uVar17 & 0xffffffff) << 2)) + 0xe0);
      if (0 < (int)plVar25[2]) {
        lVar32 = *plVar25;
        uVar3 = *(uint *)(plVar25 + 1);
        uVar31 = *(uint *)((long)plVar25 + 0xc);
        lVar18 = *(long *)(lVar32 + 0x10);
        lVar20 = lVar28;
        if (*(uint *)(lVar18 + (ulong)uVar3 * 0x50 + 0x40) != uVar31) {
          do {
                    /* try { // try from 00f8e238 to 00f8e23b has its CatchHandler @ 00f8efd8 */
            uVar16 = (**(code **)(**(long **)(param_10 +
                                             (ulong)*(byte *)(lVar18 + (ulong)uVar31 * 0x50 + 0x34)
                                             * 8) + 0x78))();
            if ((uVar16 & 1) == 0) {
              plVar22 = plVar14 + lVar20 * 6 + 6;
              lVar20 = lVar20 + 1;
              pauVar19 = (undefined1 (*) [16])(*(long *)(lVar32 + 0x10) + (ulong)uVar31 * 0x50);
              *plVar22 = *(long *)pauVar19[2];
              auVar41 = *pauVar19;
              plVar22[3] = auVar41._8_8_;
              plVar22[2] = auVar41._0_8_;
              *(undefined1 *)(plVar22 + 4) = pauVar19[3][4];
            }
            lVar18 = *(long *)(lVar32 + 0x10);
            uVar31 = *(uint *)(lVar18 + (ulong)uVar31 * 0x50 + 0x40);
          } while (*(uint *)(lVar18 + (ulong)uVar3 * 0x50 + 0x40) != uVar31);
        }
        iVar23 = (int)lVar28;
        lVar18 = lVar20 - iVar23;
        lVar28 = lVar20;
        if (lVar18 != 0) {
          plVar12[uVar33 + 5] = (long)plVar25;
                    /* try { // try from 00f8e198 to 00f8e1a3 has its CatchHandler @ 00f8efc0 */
          FUN_0104cd20(&local_350,plVar25);
          plVar25 = (long *)((long)plVar1 + local_a68 * 0xc);
          *plVar25 = (long)local_350;
          *(float *)(plVar25 + 1) = (float)uStack_348;
          plVar2[local_a60 * 2] = lVar18;
          if (lVar18 == -1) goto LAB_00f8ef24;
          uVar33 = uVar33 + 1;
          local_a68 = local_a68 + 1;
          plVar2[local_a60 * 2 + 1] = (long)(plVar14 + (long)iVar23 * 6 + 6);
          local_a60 = local_a60 + 1;
        }
      }
      uVar16 = uVar17 + 1;
      uVar17 = uVar16 & 0xffffffff;
    } while ((int)uVar16 != (int)lVar24);
  }
  if (uVar33 < (ulong)(long)param_12) {
    if ((PTR_PTR_019a2cd0[0x10] & 0xe) != 0) {
                    /* try { // try from 00f8e084 to 00f8e0a3 has its CatchHandler @ 00f8ef8c */
      FUN_0069c7cc(PTR_PTR_019a2cd0,2,
                   "Bad IMU prediction: only {} SLAM features observed, unable to improve prediction using SLAM features!"
                   ,0x65,uVar33);
    }
    lVar21 = *param_14;
    param_1[1] = param_14[1];
    *param_1 = lVar21;
    lVar21 = param_14[2];
    *(int *)(param_1 + 3) = (int)param_14[3];
    param_1[2] = lVar21;
    lVar21 = param_14[4];
    *(int *)(param_1 + 5) = (int)param_14[5];
    param_1[4] = lVar21;
    uVar11 = *(undefined8 *)((long)param_14 + 0x2c);
    *(undefined4 *)((long)param_1 + 0x34) = *(undefined4 *)((long)param_14 + 0x34);
    *(undefined8 *)((long)param_1 + 0x2c) = uVar11;
    param_1[7] = param_14[7];
    lVar21 = param_14[8];
    uVar4 = *(undefined4 *)((long)param_14 + 0x44);
    *(char *)(param_1 + 9) = (char)param_14[9];
    *(int *)(param_1 + 8) = (int)lVar21;
    *(undefined4 *)((long)param_1 + 0x44) = uVar4;
    goto LAB_00f8ec84;
  }
  uStack_4e0 = 0;
  uStack_4e4 = 0;
  local_504 = 0;
  local_524 = 0;
  uStack_52c = 0;
  uStack_5ac = 0;
  local_5b4 = 0;
  uStack_5bc = 0;
  uStack_5cc = 0;
  local_5d4 = 0;
  uStack_5dc = 0;
  local_5f4 = 0;
  uStack_5fc = 0;
  local_604 = 0;
  local_574 = DAT_00418ae8;
  uStack_550 = 0;
  uStack_54c = 0;
  uStack_548 = 0x3f800000;
  uStack_590 = (undefined4)_UNK_00414f38;
  uStack_58c = (undefined4)((ulong)_UNK_00414f38 >> 0x20);
  uStack_598 = (undefined4)_DAT_00414f30;
  local_594 = (undefined4)((ulong)_DAT_00414f30 >> 0x20);
  fVar40 = (*(float *)(param_14 + 4) - *(float *)(param_13 + 0x20)) - param_2 * *param_11;
  fVar42 = (*(float *)((long)param_14 + 0x24) - *(float *)(param_13 + 0x24)) - param_2 * param_11[1]
  ;
  fVar46 = ((*(float *)(param_14 + 2) - *(float *)(param_13 + 0x10)) -
           param_2 * *(float *)(param_13 + 0x20)) - param_2 * *param_11 * 0.5 * param_2;
  fVar45 = (*(float *)(param_14 + 5) - *(float *)(param_13 + 0x28)) - param_2 * param_11[2];
  fStack_59c = ((*(float *)((long)param_14 + 0x14) - *(float *)(param_13 + 0x14)) -
               param_2 * *(float *)(param_13 + 0x24)) - param_2 * param_11[1] * 0.5 * param_2;
  fVar47 = ((*(float *)(param_14 + 3) - *(float *)(param_13 + 0x18)) -
           param_2 * *(float *)(param_13 + 0x28)) - param_2 * param_11[2] * 0.5 * param_2;
  fStack_588 = -fVar45;
  lStack_56c = (ulong)(uint)fVar45 << 0x20;
  local_4ec = param_2 * 0.0;
  _local_544 = CONCAT44(fVar40,-fVar42);
  local_610 = DAT_00418018;
  local_608 = 0;
  _local_564 = CONCAT44(-fVar40,0x80000000);
  uStack_5ec = DAT_00418ae8;
  local_5e4 = 0;
  uStack_5c8 = 0;
  uStack_5c4 = 0;
  uStack_5c0 = 0x3f800000;
  _local_584 = CONCAT44(fVar47,fVar42);
  local_554 = 0x80000000;
  uStack_520 = (undefined4)DAT_00418018;
  uStack_51c = (undefined4)((ulong)DAT_00418018 >> 0x20);
  uStack_518 = 0;
  _local_5a4 = CONCAT44(-fVar47,0x80000000);
  _uStack_57c = CONCAT44(-fVar46,0x80000000);
  _fStack_55c = CONCAT44(fVar46,-fStack_59c);
  uStack_4fc = DAT_00418ae8;
  local_4d8 = 0;
  local_4d0 = 0x3f800000;
  _uStack_53c = CONCAT44(param_2,0x80000000);
  _local_534 = CONCAT44(local_4ec,local_4ec);
  _local_514 = CONCAT44(param_2,local_4ec);
  uStack_50c = (ulong)(uint)local_4ec;
  local_4f4 = (ulong)(uint)local_4ec << 0x20;
                    /* try { // try from 00f8e450 to 00f8e45f has its CatchHandler @ 00f8efa0 */
  local_4e8 = param_2;
  FUN_00f8f0f4(param_13,param_14,auStack_758);
  fStack_810 = 0.0;
  fStack_80c = 0.0;
  fStack_808 = 0.0;
  uStack_7ec = 0;
  fStack_7e4 = 0.0;
  local_7c8 = 0;
  local_7c0 = 0;
  local_7a4 = 0;
  local_79c = 0;
  local_780 = 0;
  local_778 = 0;
  uStack_898 = 0;
  fStack_894 = 0.0;
  local_8a0 = 0;
  uStack_888 = 0;
  fStack_890 = 0.0;
  local_88c = 0.0;
  uStack_878 = 0;
  local_880 = 0;
  local_868 = 0;
  local_870 = 0;
  uStack_858 = 0;
  local_860 = 0;
  uStack_848 = 0;
  local_844 = 0;
  uStack_850 = 0;
  local_84c = 0;
  uStack_838 = 0;
  fStack_834 = 0.0;
  local_840 = 0;
  local_830 = 0.0;
  fStack_82c = 0.0;
  fStack_820 = (float)param_5[1];
  fStack_81c = (float)((ulong)param_5[1] >> 0x20);
  local_828 = (float)*param_5;
  fStack_824 = (float)((ulong)*param_5 >> 0x20);
  local_818 = (float)param_5[2];
  fStack_814 = (float)((ulong)param_5[2] >> 0x20);
  fStack_7fc = (float)param_5[4];
  fStack_7f8 = (float)((ulong)param_5[4] >> 0x20);
  fStack_804 = (float)param_5[3];
  fStack_800 = (float)((ulong)param_5[3] >> 0x20);
  local_7f4 = (float)param_5[5];
  fStack_7f0 = (float)((ulong)param_5[5] >> 0x20);
  fStack_7d8 = (float)param_5[7];
  fStack_7d4 = (float)((ulong)param_5[7] >> 0x20);
  fStack_7e0 = (float)param_5[6];
  fStack_7dc = (float)((ulong)param_5[6] >> 0x20);
  fStack_7d0 = (float)param_5[8];
  fStack_7cc = (float)((ulong)param_5[8] >> 0x20);
  local_7bc = param_5[9];
  uStack_7b4 = param_5[10];
  local_7ac = param_5[0xb];
  local_798 = param_5[0xc];
  uStack_790 = param_5[0xd];
  local_788 = param_5[0xe];
  local_774 = param_5[0xf];
  uStack_76c = param_5[0x10];
  local_764 = param_5[0x11];
  fVar40 = param_11[1];
  fVar42 = param_11[2];
  fVar45 = *param_11;
  uStack_348._0_4_ = fVar45 + fVar45 * (fVar40 + fVar40 * fVar42 * fVar42);
  if ((float)uStack_348 <= 0.0) {
    uStack_348._0_4_ = param_11[2];
    local_350._0_4_ = (float)*(undefined8 *)param_11;
    local_350._4_4_ = (float)((ulong)*(undefined8 *)param_11 >> 0x20);
  }
  else {
    uStack_348._0_4_ = SQRT((float)uStack_348);
    local_350._0_4_ = fVar45 / (float)uStack_348;
    fVar40 = fVar40 / (float)uStack_348;
    uStack_348._0_4_ = fVar42 / (float)uStack_348;
    fVar42 = (float)uStack_348;
    local_350._4_4_ = fVar40;
    fVar45 = (float)local_350;
  }
  local_8c8 = 1.0 - (float)local_350 * fVar45;
  local_8c4 = 0.0 - fVar40 * (float)local_350;
  local_8c0 = 0.0 - (float)local_350 * fVar42;
  local_8bc = 0.0 - local_350._4_4_ * fVar45;
  local_8b8 = 1.0 - fVar40 * local_350._4_4_;
  local_8b4 = 0.0 - local_350._4_4_ * fVar42;
  local_8b0 = 0.0 - (float)uStack_348 * fVar45;
  local_8ac = 0.0 - fVar40 * (float)uStack_348;
  local_8a8 = 1.0 - (float)uStack_348 * fVar42;
  puStack_488 = &local_8a0;
  local_4a0 = &local_8c8;
  puStack_498 = (undefined8 *)((ulong)puStack_488 | 0xc);
  uStack_478 = _UNK_00414db8;
  local_480 = _DAT_00414db0;
  local_470 = 9;
                    /* try { // try from 00f8e604 to 00f8e617 has its CatchHandler @ 00f8ef9c */
  FUN_00f8f3c0(&local_350,&local_4a0,&local_a10);
  fStack_894 = (float)local_350;
  fStack_890 = local_350._4_4_;
  local_88c = (float)uStack_348;
  local_868 = CONCAT44(local_868._4_4_,uStack_340._4_4_);
  local_844 = local_330;
  fStack_804 = (float)uStack_320;
  fStack_800 = (float)((ulong)uStack_320 >> 0x20);
  local_7bc = local_308;
  uStack_7b4 = CONCAT44(uStack_7b4._4_4_,local_300);
  local_798 = local_2fc;
  uStack_790 = CONCAT44(uStack_790._4_4_,local_2f4);
  local_774 = local_2f0;
  uStack_76c = CONCAT44(uStack_76c._4_4_,local_2e8);
  fVar54 = fStack_328 * local_8bc;
  fVar55 = fStack_81c * local_8bc;
  fVar56 = local_818 * local_8bc;
  fVar48 = fStack_7cc * local_8c0;
  fVar43 = fStack_328 * local_8c8;
  fVar44 = fStack_324 * local_8c8;
  fVar52 = fStack_328 * local_8b0;
  fVar53 = fStack_324 * local_8b0;
  fVar40 = fStack_810 * local_8ac;
  fVar45 = fStack_80c * local_8ac;
  fVar47 = fStack_808 * local_8ac;
  fVar37 = fStack_804 * local_8ac;
  fVar42 = fStack_810 * local_8c4;
  fVar46 = fStack_80c * local_8c4;
  fVar35 = fStack_808 * local_8c4;
  fVar38 = fStack_804 * local_8c4;
  fVar49 = (float)uStack_7ec;
  fVar50 = (float)((ulong)uStack_7ec >> 0x20);
  fStack_810 = fStack_834 * local_8bc + fStack_810 * local_8b8 + fVar49 * local_8b4;
  fStack_80c = local_830 * local_8bc + fStack_80c * local_8b8 + fVar50 * local_8b4;
  fStack_808 = fStack_82c * local_8bc + fStack_808 * local_8b8 + fStack_7e4 * local_8b4;
  fStack_804 = fStack_32c * local_8bc + fStack_804 * local_8b8 + fStack_314 * local_8b4;
  fVar36 = fStack_7d4 * local_8b4;
  fVar39 = fStack_7d0 * local_8b4;
  fStack_7fc = fStack_324 * local_8bc + local_318 * local_8b8 + fStack_30c * local_8b4;
  fVar51 = fStack_814 + local_8bc * (fStack_7f0 + local_8b8 * fStack_7cc * local_8b4);
  fStack_328 = fStack_834 * local_8b0 + fVar40 + fVar49 * local_8a8;
  fStack_324 = local_830 * local_8b0 + fVar45 + fVar50 * local_8a8;
  fVar47 = fStack_82c * local_8b0 + fVar47 + fStack_7e4 * local_8a8;
  fStack_7e0 = fStack_32c * local_8b0 + fVar37 + fStack_314 * local_8a8;
  uStack_320 = CONCAT44(fStack_7e0,fVar47);
  fStack_7dc = fVar52 + fStack_800 * local_8ac + fStack_310 * local_8a8;
  fStack_7d8 = fVar53 + local_318 * local_8ac + fStack_30c * local_8a8;
  fVar40 = fStack_81c * local_8b0 + fStack_7f8 * local_8ac + fStack_7d4 * local_8a8;
  fVar45 = local_818 * local_8b0 + local_7f4 * local_8ac + fStack_7d0 * local_8a8;
  fStack_824 = fVar43 + fStack_800 * local_8c4 + fStack_310 * local_8c0;
  fStack_820 = fVar44 + local_318 * local_8c4 + fStack_30c * local_8c0;
  fStack_81c = fStack_81c * local_8c8 + fStack_7f8 * local_8c4 + fStack_7d4 * local_8c0;
  local_818 = local_818 * local_8c8 + local_7f4 * local_8c4 + fStack_7d0 * local_8c0;
  fStack_834 = fStack_834 * local_8c8 + fVar42 + fVar49 * local_8c0;
  local_830 = local_830 * local_8c8 + fVar46 + fVar50 * local_8c0;
  fStack_82c = fStack_82c * local_8c8 + fVar35 + fStack_7e4 * local_8c0;
  local_828 = fStack_32c * local_8c8 + fVar38 + fStack_314 * local_8c0;
  uStack_7ec = CONCAT44(fStack_324,fStack_328);
  auVar5._4_4_ = fStack_7d8;
  auVar5._0_4_ = fStack_7dc;
  auVar5._8_4_ = fVar40;
  auVar5._12_4_ = fVar45;
  auVar6._4_4_ = fStack_7d8;
  auVar6._0_4_ = fStack_7dc;
  auVar6._8_4_ = fVar40;
  auVar6._12_4_ = fVar45;
  auVar41 = NEON_ext(auVar5,auVar6,8,1);
  local_350 = (undefined8 **)&uStack_320;
  fStack_7d4 = auVar41._0_4_;
  fStack_7d0 = auVar41._4_4_;
  uStack_348 = (float **)auStack_1d0;
  fStack_7cc = fStack_814 + local_8b0 * (fStack_7f0 + local_8ac * fStack_7cc * local_8a8);
  local_8d0 = 0;
  local_360 = 0;
  uStack_8e8 = 0;
  local_8f0 = 0;
  uStack_8d8 = 0;
  uStack_8e0 = 0;
  uStack_908 = 0;
  local_910 = 0;
  uStack_8f8 = 0;
  uStack_900 = 0;
  uStack_928 = 0;
  local_930 = 0;
  uStack_918 = 0;
  uStack_920 = 0;
  uStack_948 = 0;
  local_950 = 0;
  uStack_938 = 0;
  uStack_940 = 0;
  uStack_968 = 0;
  local_970 = 0;
  uStack_958 = 0;
  uStack_960 = 0;
  uStack_988 = 0;
  local_990 = 0;
  uStack_978 = 0;
  uStack_980 = 0;
  uStack_9a8 = 0;
  local_9b0 = 0;
  uStack_998 = 0;
  uStack_9a0 = 0;
  uStack_9c8 = 0;
  local_9d0 = 0;
  uStack_9b8 = 0;
  uStack_9c0 = 0;
  uStack_9e8 = 0;
  local_9f0 = 0;
  uStack_9d8 = 0;
  uStack_9e0 = 0;
  uStack_a08 = 0;
  local_a10 = 0;
  uStack_9f8 = 0;
  uStack_a00 = 0;
  uStack_368 = 0;
  local_370 = 0;
  uStack_378 = 0;
  local_380 = 0;
  uStack_388 = 0;
  local_390 = 0;
  uStack_398 = 0;
  local_3a0 = 0;
  uStack_3a8 = 0;
  local_3b0 = 0;
  uStack_3b8 = 0;
  local_3c0 = 0;
  uStack_3c8 = 0;
  local_3d0 = 0;
  uStack_3d8 = 0;
  local_3e0 = 0;
  uStack_3e8 = 0;
  local_3f0 = 0;
  uStack_3f8 = 0;
  local_400 = 0;
  uStack_408 = 0;
  local_410 = 0;
  uStack_418 = 0;
  local_420 = 0;
  uStack_428 = 0;
  local_430 = 0;
  uStack_438 = 0;
  local_440 = 0;
  uStack_448 = 0;
  local_450 = 0;
  uStack_458 = 0;
  local_460 = 0;
  uStack_468 = 0;
  local_470 = 0;
  uStack_478 = 0;
  local_480 = 0;
  puStack_488 = (undefined8 *)0x0;
  local_490 = (undefined8 *)0x0;
  puStack_498 = (undefined8 *)0x0;
  local_4a0 = (float *)0x0;
  uStack_338._0_4_ = 1.26117e-44;
  uStack_338._4_4_ = 0;
  uStack_340._0_4_ = 1.26117e-44;
  uStack_340._4_4_ = 0.0;
  local_330 = 9;
  fStack_32c = 0.0;
                    /* try { // try from 00f8e84c to 00f8e9cb has its CatchHandler @ 00f8efa4 */
  fStack_814 = local_8c8 + fStack_814 * (fStack_7f0 + local_8c4 * fVar48);
  fStack_800 = fVar54 + fStack_800 * local_8b8 + fStack_310 * local_8b4;
  fStack_7f8 = fVar55 + fStack_7f8 * local_8b8 + fVar36;
  local_7f4 = fVar56 + local_7f4 * local_8b8 + fVar39;
  fStack_7f0 = fVar51;
  fStack_7e4 = fVar47;
  local_318 = fStack_7dc;
  fStack_314 = fStack_7d8;
  fStack_310 = fVar40;
  fStack_30c = fVar45;
  FUN_00a36424(9,9,9,&local_610,9,&local_8a0,9,&local_4a0,9,&local_350,0);
  local_330 = 9;
  fStack_32c = 0.0;
  uStack_338._0_4_ = 1.26117e-44;
  uStack_338._4_4_ = 0;
  uStack_340._0_4_ = 1.26117e-44;
  uStack_340._4_4_ = 0.0;
  local_350 = (undefined8 **)&uStack_320;
  uStack_348 = (float **)auStack_1d0;
  FUN_00c68fc8(9,9,9,&local_4a0,9,&local_610,9,&local_a10,9,&local_350,0);
  uStack_368 = 0;
  local_370 = 0;
  uStack_378 = 0;
  local_380 = 0;
  uStack_388 = 0;
  local_390 = 0;
  uStack_398 = 0;
  local_3a0 = 0;
  uStack_3a8 = 0;
  local_3b0 = 0;
  uStack_3b8 = 0;
  local_3c0 = 0;
  uStack_3c8 = 0;
  local_3d0 = 0;
  uStack_3d8 = 0;
  local_3e0 = 0;
  uStack_3e8 = 0;
  local_3f0 = 0;
  uStack_3f8 = 0;
  local_400 = 0;
  uStack_408 = 0;
  local_410 = 0;
  uStack_418 = 0;
  local_420 = 0;
  uStack_428 = 0;
  local_430 = 0;
  uStack_438 = 0;
  local_440 = 0;
  uStack_448 = 0;
  local_450 = 0;
  uStack_458 = 0;
  local_460 = 0;
  uStack_468 = 0;
  local_470 = 0;
  uStack_478 = 0;
  local_480 = 0;
  puStack_488 = (undefined8 *)0x0;
  local_490 = (undefined8 *)0x0;
  puStack_498 = (undefined8 *)0x0;
  local_4a0 = (float *)0x0;
  local_360 = 0;
  local_330 = 9;
  fStack_32c = 0.0;
  uStack_338._0_4_ = 1.26117e-44;
  uStack_338._4_4_ = 0;
  uStack_340._0_4_ = 1.26117e-44;
  uStack_340._4_4_ = 0.0;
  local_350 = (undefined8 **)&uStack_320;
  uStack_348 = (float **)auStack_1d0;
  FUN_00a36424(9,9,9,auStack_758,9,param_6,9,&local_4a0,9,&local_350,0);
  local_350 = (undefined8 **)&uStack_320;
  uStack_348 = (float **)auStack_1d0;
  local_330 = 9;
  fStack_32c = 0.0;
  uStack_338._0_4_ = 1.26117e-44;
  uStack_338._4_4_ = 0;
  uStack_340._0_4_ = 1.26117e-44;
  uStack_340._4_4_ = 0.0;
  FUN_00c68fc8(9,9,9,&local_4a0,9,auStack_758,9,&local_a10,9,&local_350,0);
  local_350 = &local_4c0;
  uStack_340 = (undefined8 *)&local_a18;
  local_4a0 = (float *)CONCAT44(local_4a0._4_4_,0x3f000000);
                    /* try { // try from 00f8e9f8 to 00f8ea03 has its CatchHandler @ 00f8ef98 */
  local_4c0 = &local_a10;
  puStack_498 = &local_a10;
  local_490 = &local_a10;
  uStack_348 = &local_4a0;
  uStack_338 = &local_a10;
  FUN_00f8f7c8(&local_350);
  local_350 = (undefined8 **)&local_a10;
  local_330 = 0;
  fStack_32c = 0.0;
  uStack_338._0_4_ = 0.0;
  uStack_338._4_4_ = 0;
  fStack_328 = 1.26117e-44;
  fStack_324 = 0.0;
                    /* try { // try from 00f8ea24 to 00f8ea37 has its CatchHandler @ 00f8ef94 */
  uStack_340 = local_350;
  FUN_00f8fc08(&local_4a0,&local_350,&local_4c0);
  if ((local_a60 == -1) || (local_a68 == -1)) {
LAB_00f8ef24:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  local_a20 = 0;
  local_a28 = 0xf424040400000;
  local_a1f = local_a18;
  local_a1d = local_a16;
  local_a40 = DAT_00418c50;
  uStack_a30 = _UNK_00416648;
  local_a38 = _DAT_00416640;
                    /* try { // try from 00f8ea9c to 00f8eacf has its CatchHandler @ 00f8ef90 */
  FUN_00cfe34c(&local_350,param_3,local_a60,plVar2,local_a68,plVar1,param_4,param_7,param_8,param_9,
               param_10,&local_4a0,param_14,&local_a40,0,0);
  puVar10 = PTR_PTR_019a2cd0;
  puVar27 = uStack_340;
  if (local_280 == '\0') {
LAB_00f8eb30:
    if ((puVar10[0x10] & 0xe) != 0) {
                    /* try { // try from 00f8eb3c to 00f8eb5b has its CatchHandler @ 00f8ef38 */
      FUN_0069c7cc(PTR_PTR_019a2cd0,2,
                   "Bad IMU prediction: SLAM-feature based estimation failed, unable to improve prediction using {} SLAM features!"
                   ,0x6e,uVar33);
      puVar27 = uStack_340;
    }
    lVar21 = *param_14;
    param_1[1] = param_14[1];
    *param_1 = lVar21;
    lVar21 = param_14[2];
    *(int *)(param_1 + 3) = (int)param_14[3];
    param_1[2] = lVar21;
    lVar21 = param_14[4];
    *(int *)(param_1 + 5) = (int)param_14[5];
    param_1[4] = lVar21;
    uVar11 = *(undefined8 *)((long)param_14 + 0x2c);
    *(undefined4 *)((long)param_1 + 0x34) = *(undefined4 *)((long)param_14 + 0x34);
    *(undefined8 *)((long)param_1 + 0x2c) = uVar11;
    lVar21 = param_14[7];
    *(int *)(param_1 + 8) = (int)param_14[8];
    param_1[7] = lVar21;
  }
  else {
    if (uVar33 != 0) {
      uVar17 = 0;
      do {
        if (*(short *)(local_268 + uVar17 * 2) == 0) {
          *(undefined1 *)(plVar12[uVar17 + 5] + 0x7b) = 0;
        }
        uVar17 = uVar17 + 1;
      } while (uVar33 != uVar17);
      if (local_280 == '\0') goto LAB_00f8eb30;
    }
    if (local_27c < param_12) goto LAB_00f8eb30;
    if ((puVar10[0x10] & 0xe) != 0) {
                    /* try { // try from 00f8ebb4 to 00f8ebcf has its CatchHandler @ 00f8ef34 */
      FUN_006e48d0(PTR_PTR_019a2cd0,2,
                   "Bad IMU prediction: resetting pose using observations of {} SLAM features!",0x4a
                  );
      puVar27 = uStack_340;
    }
    uStack_340._4_4_ = (float)((ulong)puVar27 >> 0x20);
    uStack_340._0_4_ = SUB84(puVar27,0);
    uVar11 = *(undefined8 *)(param_13 + 0x10);
    fVar40 = *(float *)(param_13 + 0x18);
    param_1[2] = (long)puVar27;
    *(float *)(param_1 + 3) = (float)uStack_338;
    param_1[1] = (long)uStack_348;
    *param_1 = (long)local_350;
    param_1[4] = CONCAT44((uStack_340._4_4_ - (float)((ulong)uVar11 >> 0x20)) / param_2,
                          ((float)uStack_340 - (float)uVar11) / param_2);
    *(float *)(param_1 + 5) = ((float)uStack_338 - fVar40) / param_2;
    uVar11 = *(undefined8 *)((long)param_14 + 0x2c);
    *(undefined8 *)((long)param_1 + 0x34) = *(undefined8 *)((long)param_14 + 0x34);
    *(undefined8 *)((long)param_1 + 0x2c) = uVar11;
    *(undefined8 *)((long)param_1 + 0x3c) = *(undefined8 *)((long)param_14 + 0x3c);
  }
  lVar21 = local_268;
  uVar4 = *(undefined4 *)((long)param_14 + 0x44);
  local_258 = 0;
  *(char *)(param_1 + 9) = (char)param_14[9];
  *(undefined4 *)((long)param_1 + 0x44) = uVar4;
  local_268 = 0;
  if (lVar21 != 0) {
    local_4b0 = *(undefined8 *)(lVar21 + -8);
    uStack_4b8 = SUB168(*(undefined1 (*) [16])(lVar21 + -0x18),8);
    local_4c0 = SUB168(*(undefined1 (*) [16])(lVar21 + -0x18),0);
    lVar21 = *(long *)(lVar21 + -0x28);
    ppuVar26 = &local_4c0;
    uStack_340 = puVar27;
    do {
      ppuVar29 = (undefined8 **)ppuVar26[2];
                    /* try { // try from 00f8ec6c to 00f8ec7b has its CatchHandler @ 00f8efc4 */
      uVar11 = FUN_007f0050(lVar21 + 8);
      FUN_016f194c(uVar11,ppuVar26);
      ppuVar26 = ppuVar29;
    } while (ppuVar29 != (undefined8 **)0x0);
  }
LAB_00f8ec84:
  auVar41 = *(undefined1 (*) [16])(plVar15 + 2);
  uStack_340._0_4_ = (float)plVar15[4];
  uStack_340._4_4_ = (float)((ulong)plVar15[4] >> 0x20);
  uStack_348._0_4_ = auVar41._8_4_;
  uStack_348._4_4_ = auVar41._12_4_;
  local_350._0_4_ = auVar41._0_4_;
  local_350._4_4_ = auVar41._4_4_;
  lVar21 = *plVar15;
  puVar27 = &local_350;
  do {
    puVar30 = (undefined8 *)puVar27[2];
                    /* try { // try from 00f8ecac to 00f8ecbb has its CatchHandler @ 00f8efd4 */
    uVar11 = FUN_007f0050(lVar21 + 8);
    FUN_016f194c(uVar11,puVar27);
    puVar27 = puVar30;
  } while (puVar30 != (undefined8 *)0x0);
  auVar41 = *(undefined1 (*) [16])(plVar14 + 2);
  uStack_340._0_4_ = (float)plVar14[4];
  uStack_340._4_4_ = (float)((ulong)plVar14[4] >> 0x20);
  uStack_348._0_4_ = auVar41._8_4_;
  uStack_348._4_4_ = auVar41._12_4_;
  local_350._0_4_ = auVar41._0_4_;
  local_350._4_4_ = auVar41._4_4_;
  lVar21 = *plVar14;
  puVar27 = &local_350;
  do {
    puVar30 = (undefined8 *)puVar27[2];
                    /* try { // try from 00f8ece8 to 00f8ecf7 has its CatchHandler @ 00f8efd0 */
    uVar11 = FUN_007f0050(lVar21 + 8);
    FUN_016f194c(uVar11,puVar27);
    puVar27 = puVar30;
  } while (puVar30 != (undefined8 *)0x0);
  auVar41 = *(undefined1 (*) [16])(plVar13 + 2);
  uStack_340._0_4_ = (float)plVar13[4];
  uStack_340._4_4_ = (float)((ulong)plVar13[4] >> 0x20);
  uStack_348._0_4_ = auVar41._8_4_;
  uStack_348._4_4_ = auVar41._12_4_;
  local_350._0_4_ = auVar41._0_4_;
  local_350._4_4_ = auVar41._4_4_;
  lVar21 = *plVar13;
  puVar27 = &local_350;
  do {
    puVar30 = (undefined8 *)puVar27[2];
                    /* try { // try from 00f8ed24 to 00f8ed33 has its CatchHandler @ 00f8efcc */
    uVar11 = FUN_007f0050(lVar21 + 8);
    FUN_016f194c(uVar11,puVar27);
    puVar27 = puVar30;
  } while (puVar30 != (undefined8 *)0x0);
  auVar41 = *(undefined1 (*) [16])(plVar12 + 2);
  uStack_340._0_4_ = (float)plVar12[4];
  uStack_340._4_4_ = (float)((ulong)plVar12[4] >> 0x20);
  uStack_348._0_4_ = auVar41._8_4_;
  uStack_348._4_4_ = auVar41._12_4_;
  local_350._0_4_ = auVar41._0_4_;
  local_350._4_4_ = auVar41._4_4_;
  lVar21 = *plVar12;
  puVar27 = &local_350;
  do {
    puVar30 = (undefined8 *)puVar27[2];
                    /* try { // try from 00f8ed60 to 00f8ed6f has its CatchHandler @ 00f8efc8 */
    uVar11 = FUN_007f0050(lVar21 + 8);
    FUN_016f194c(uVar11,puVar27);
    puVar27 = puVar30;
  } while (puVar30 != (undefined8 *)0x0);
  if (*(long *)(lVar34 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f8f0f4  FUN_00f8f0f4  size=716

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f8f0f4(float *param_1,float *param_2,undefined8 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 *local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 *local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  float local_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float local_a8;
  undefined1 auStack_a0 [8];
  undefined8 **local_98;
  undefined4 **ppuStack_90;
  undefined1 *local_88;
  undefined8 **ppuStack_80;
  undefined8 *local_78 [2];
  float *local_68;
  
  *(undefined4 *)(param_3 + 0x28) = 0;
  param_3[0x25] = 0;
  param_3[0x24] = 0;
  param_3[0x27] = 0;
  param_3[0x26] = 0;
  param_3[0x21] = 0;
  param_3[0x20] = 0;
  param_3[0x23] = 0;
  param_3[0x22] = 0;
  param_3[0x1d] = 0;
  param_3[0x1c] = 0;
  param_3[0x1f] = 0;
  param_3[0x1e] = 0;
  param_3[0x19] = 0;
  param_3[0x18] = 0;
  param_3[0x1b] = 0;
  param_3[0x1a] = 0;
  param_3[0x15] = 0;
  param_3[0x14] = 0;
  param_3[0x17] = 0;
  param_3[0x16] = 0;
  param_3[0x11] = 0;
  param_3[0x10] = 0;
  param_3[0x13] = 0;
  param_3[0x12] = 0;
  param_3[0xd] = 0;
  param_3[0xc] = 0;
  param_3[0xf] = 0;
  param_3[0xe] = 0;
  param_3[9] = 0;
  param_3[8] = 0;
  param_3[0xb] = 0;
  param_3[10] = 0;
  param_3[5] = 0;
  param_3[4] = 0;
  param_3[7] = 0;
  param_3[6] = 0;
  param_3[1] = 0;
  *param_3 = 0;
  param_3[3] = 0;
  param_3[2] = 0;
  fVar1 = *param_1;
  fVar3 = param_1[1];
  fVar4 = param_1[2];
  fVar5 = param_1[3];
  uStack_d8 = _UNK_00416a88;
  local_e0 = _DAT_00416a80;
  fVar6 = fVar3 + fVar3;
  fVar7 = fVar4 + fVar4;
  fStack_b4 = (fVar1 + fVar1) * fVar5;
  fVar2 = fVar1 * (fVar1 + fVar1);
  fStack_bc = fVar1 * fVar6 - fVar7 * fVar5;
  fStack_c4 = fVar1 * fVar6 + fVar7 * fVar5;
  local_b0 = fVar1 * fVar7 + fVar6 * fVar5;
  local_c0 = fVar1 * fVar7 - fVar6 * fVar5;
  fStack_ac = fVar3 * fVar7 - fStack_b4;
  fStack_b4 = fVar3 * fVar7 + fStack_b4;
  local_100 = param_3 + 0x1b;
  uStack_f0 = 3;
  local_f8 = 3;
  local_c8 = 1.0 - (fVar3 * fVar6 + fVar4 * fVar7);
  local_b8 = 1.0 - (fVar2 + fVar4 * fVar7);
  local_a8 = 1.0 - (fVar2 + fVar3 * fVar6);
  local_d0 = 9;
  local_e8 = param_3;
  local_98 = local_78;
  ppuStack_90 = &local_68;
  local_88 = auStack_a0;
  ppuStack_80 = &local_100;
  local_78[0] = local_100;
  local_68 = &local_c8;
  FUN_00e7a6b4(&local_98);
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  fVar6 = fVar2 + fVar2;
  fVar7 = fVar3 + fVar3;
  uStack_f0 = 3;
  local_f8 = 3;
  fStack_b4 = (fVar1 + fVar1) * fVar4;
  fVar5 = fVar1 * (fVar1 + fVar1);
  local_100 = (undefined8 *)((long)param_3 + 0xc);
  uStack_d8 = _UNK_00414db8;
  local_e0 = _DAT_00414db0;
  fStack_bc = fVar1 * fVar6 - fVar7 * fVar4;
  fStack_c4 = fVar1 * fVar6 + fVar7 * fVar4;
  local_b0 = fVar1 * fVar7 + fVar6 * fVar4;
  local_c0 = fVar1 * fVar7 - fVar6 * fVar4;
  fStack_ac = fVar2 * fVar7 - fStack_b4;
  fStack_b4 = fVar2 * fVar7 + fStack_b4;
  local_c8 = 1.0 - (fVar2 * fVar6 + fVar3 * fVar7);
  local_b8 = 1.0 - (fVar5 + fVar3 * fVar7);
  local_a8 = 1.0 - (fVar5 + fVar2 * fVar6);
  local_d0 = 9;
  local_e8 = param_3;
  local_98 = local_78;
  ppuStack_90 = &local_68;
  local_88 = auStack_a0;
  ppuStack_80 = &local_100;
  local_78[0] = local_100;
  local_68 = &local_c8;
  FUN_00e7a6b4(&local_98);
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  uStack_f0 = 3;
  local_f8 = 3;
  fVar6 = fVar2 + fVar2;
  fVar7 = fVar3 + fVar3;
  fStack_b4 = (fVar1 + fVar1) * fVar4;
  fVar5 = fVar1 * (fVar1 + fVar1);
  uStack_d8 = _UNK_00410528;
  local_e0 = _DAT_00410520;
  fStack_bc = fVar1 * fVar6 - fVar7 * fVar4;
  fStack_c4 = fVar1 * fVar6 + fVar7 * fVar4;
  local_b0 = fVar1 * fVar7 + fVar6 * fVar4;
  local_c0 = fVar1 * fVar7 - fVar6 * fVar4;
  local_100 = (undefined8 *)((long)param_3 + 0x84);
  fStack_ac = fVar2 * fVar7 - fStack_b4;
  fStack_b4 = fVar2 * fVar7 + fStack_b4;
  local_c8 = 1.0 - (fVar2 * fVar6 + fVar3 * fVar7);
  local_b8 = 1.0 - (fVar5 + fVar3 * fVar7);
  local_a8 = 1.0 - (fVar5 + fVar2 * fVar6);
  local_d0 = 9;
  local_e8 = param_3;
  local_98 = local_78;
  ppuStack_90 = &local_68;
  local_88 = auStack_a0;
  ppuStack_80 = &local_100;
  local_78[0] = local_100;
  local_68 = &local_c8;
  FUN_00e7a6b4(&local_98);
  return;
}


// ==== 00f8f3c0  FUN_00f8f3c0  size=1032

void FUN_00f8f3c0(float *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  
  pfVar1 = (float *)*param_2;
  pfVar2 = (float *)param_2[1];
  lVar3 = param_2[6];
  pfVar6 = pfVar2 + lVar3;
  *param_1 = *pfVar1 + *pfVar2 * (pfVar1[3] + pfVar2[1] * pfVar1[6] * pfVar2[2]);
  param_1[1] = pfVar1[1] + *pfVar2 * (pfVar1[4] + pfVar2[1] * pfVar1[7] * pfVar2[2]);
  param_1[2] = pfVar1[2] + *pfVar2 * (pfVar1[5] + pfVar2[1] * pfVar1[8] * pfVar2[2]);
  param_1[3] = *pfVar1 + *pfVar6 * (pfVar1[3] + pfVar6[1] * pfVar1[6] * pfVar6[2]);
  param_1[4] = pfVar1[1] + *pfVar6 * (pfVar1[4] + pfVar6[1] * pfVar1[7] * pfVar6[2]);
  pfVar5 = pfVar2 + lVar3 * 2;
  param_1[5] = pfVar1[2] + *pfVar6 * (pfVar1[5] + pfVar6[1] * pfVar1[8] * pfVar6[2]);
  param_1[6] = *pfVar1 + *pfVar5 * (pfVar1[3] + pfVar5[1] * pfVar1[6] * pfVar5[2]);
  param_1[7] = pfVar1[1] + *pfVar5 * (pfVar1[4] + pfVar5[1] * pfVar1[7] * pfVar5[2]);
  pfVar4 = pfVar2 + lVar3 * 3;
  param_1[8] = pfVar1[2] + *pfVar5 * (pfVar1[5] + pfVar5[1] * pfVar1[8] * pfVar5[2]);
  param_1[9] = *pfVar1 + *pfVar4 * (pfVar1[3] + pfVar4[1] * pfVar1[6] * pfVar4[2]);
  param_1[10] = pfVar1[1] + *pfVar4 * (pfVar1[4] + pfVar4[1] * pfVar1[7] * pfVar4[2]);
  pfVar6 = pfVar2 + lVar3 * 4;
  param_1[0xb] = pfVar1[2] + *pfVar4 * (pfVar1[5] + pfVar4[1] * pfVar1[8] * pfVar4[2]);
  param_1[0xc] = *pfVar1 + *pfVar6 * (pfVar1[3] + pfVar6[1] * pfVar1[6] * pfVar6[2]);
  param_1[0xd] = pfVar1[1] + *pfVar6 * (pfVar1[4] + pfVar6[1] * pfVar1[7] * pfVar6[2]);
  pfVar5 = pfVar2 + lVar3 * 5;
  param_1[0xe] = pfVar1[2] + *pfVar6 * (pfVar1[5] + pfVar6[1] * pfVar1[8] * pfVar6[2]);
  param_1[0xf] = *pfVar1 + *pfVar5 * (pfVar1[3] + pfVar5[1] * pfVar1[6] * pfVar5[2]);
  param_1[0x10] = pfVar1[1] + *pfVar5 * (pfVar1[4] + pfVar5[1] * pfVar1[7] * pfVar5[2]);
  pfVar6 = pfVar2 + lVar3 * 6;
  param_1[0x11] = pfVar1[2] + *pfVar5 * (pfVar1[5] + pfVar5[1] * pfVar1[8] * pfVar5[2]);
  param_1[0x12] = *pfVar1 + *pfVar6 * (pfVar1[3] + pfVar6[1] * pfVar1[6] * pfVar6[2]);
  param_1[0x13] = pfVar1[1] + *pfVar6 * (pfVar1[4] + pfVar6[1] * pfVar1[7] * pfVar6[2]);
  pfVar5 = pfVar2 + lVar3 * 7;
  param_1[0x14] = pfVar1[2] + *pfVar6 * (pfVar1[5] + pfVar6[1] * pfVar1[8] * pfVar6[2]);
  pfVar2 = pfVar2 + lVar3 * 8;
  param_1[0x15] = *pfVar1 + *pfVar5 * (pfVar1[3] + pfVar5[1] * pfVar1[6] * pfVar5[2]);
  param_1[0x16] = pfVar1[1] + *pfVar5 * (pfVar1[4] + pfVar5[1] * pfVar1[7] * pfVar5[2]);
  param_1[0x17] = pfVar1[2] + *pfVar5 * (pfVar1[5] + pfVar5[1] * pfVar1[8] * pfVar5[2]);
  param_1[0x18] = *pfVar1 + *pfVar2 * (pfVar1[3] + pfVar2[1] * pfVar1[6] * pfVar2[2]);
  param_1[0x19] = pfVar1[1] + *pfVar2 * (pfVar1[4] + pfVar2[1] * pfVar1[7] * pfVar2[2]);
  param_1[0x1a] = pfVar1[2] + *pfVar2 * (pfVar1[5] + pfVar2[1] * pfVar1[8] * pfVar2[2]);
  return;
}


// ==== 00f8f7c8  FUN_00f8f7c8  size=764

void FUN_00f8f7c8(undefined8 *param_1)

{
  float *pfVar1;
  
  pfVar1 = (float *)param_1[1];
  **(float **)*param_1 = *pfVar1 * (**(float **)(pfVar1 + 2) + **(float **)(pfVar1 + 4));
  pfVar1 = (float *)param_1[1];
  *(float *)(*(long *)*param_1 + 4) =
       *pfVar1 * (*(float *)(*(long *)(pfVar1 + 2) + 4) + *(float *)(*(long *)(pfVar1 + 4) + 0x24));
  FUN_00f8fac4(param_1,0);
  pfVar1 = (float *)param_1[1];
  *(float *)(*(long *)*param_1 + 0x24) =
       *pfVar1 * (*(float *)(*(long *)(pfVar1 + 2) + 0x24) + *(float *)(*(long *)(pfVar1 + 4) + 4));
  pfVar1 = (float *)param_1[1];
  *(float *)(*(long *)*param_1 + 0x28) =
       *pfVar1 * (*(float *)(*(long *)(pfVar1 + 2) + 0x28) +
                 *(float *)(*(long *)(pfVar1 + 4) + 0x28));
  FUN_00f8fac4(param_1,1);
  pfVar1 = (float *)param_1[1];
  *(float *)(*(long *)*param_1 + 0x48) =
       *pfVar1 * (*(float *)(*(long *)(pfVar1 + 2) + 0x48) + *(float *)(*(long *)(pfVar1 + 4) + 8));
  pfVar1 = (float *)param_1[1];
  *(float *)(*(long *)*param_1 + 0x4c) =
       *pfVar1 * (*(float *)(*(long *)(pfVar1 + 2) + 0x4c) +
                 *(float *)(*(long *)(pfVar1 + 4) + 0x2c));
  FUN_00f8fac4(param_1,2);
  pfVar1 = (float *)param_1[1];
  *(float *)(*(long *)*param_1 + 0x6c) =
       *pfVar1 * (*(float *)(*(long *)(pfVar1 + 2) + 0x6c) + *(float *)(*(long *)(pfVar1 + 4) + 0xc)
                 );
  pfVar1 = (float *)param_1[1];
  *(float *)(*(long *)*param_1 + 0x70) =
       *pfVar1 * (*(float *)(*(long *)(pfVar1 + 2) + 0x70) +
                 *(float *)(*(long *)(pfVar1 + 4) + 0x30));
  FUN_00f8fac4(param_1,3);
  pfVar1 = (float *)param_1[1];
  *(float *)(*(long *)*param_1 + 0x90) =
       *pfVar1 * (*(float *)(*(long *)(pfVar1 + 2) + 0x90) +
                 *(float *)(*(long *)(pfVar1 + 4) + 0x10));
  pfVar1 = (float *)param_1[1];
  *(float *)(*(long *)*param_1 + 0x94) =
       *pfVar1 * (*(float *)(*(long *)(pfVar1 + 2) + 0x94) +
                 *(float *)(*(long *)(pfVar1 + 4) + 0x34));
  FUN_00f8fac4(param_1,4);
  pfVar1 = (float *)param_1[1];
  *(float *)(*(long *)*param_1 + 0xb4) =
       *pfVar1 * (*(float *)(*(long *)(pfVar1 + 2) + 0xb4) +
                 *(float *)(*(long *)(pfVar1 + 4) + 0x14));
  pfVar1 = (float *)param_1[1];
  *(float *)(*(long *)*param_1 + 0xb8) =
       *pfVar1 * (*(float *)(*(long *)(pfVar1 + 2) + 0xb8) +
                 *(float *)(*(long *)(pfVar1 + 4) + 0x38));
  FUN_00f8fac4(param_1,5);
  pfVar1 = (float *)param_1[1];
  *(float *)(*(long *)*param_1 + 0xd8) =
       *pfVar1 * (*(float *)(*(long *)(pfVar1 + 2) + 0xd8) +
                 *(float *)(*(long *)(pfVar1 + 4) + 0x18));
  pfVar1 = (float *)param_1[1];
  *(float *)(*(long *)*param_1 + 0xdc) =
       *pfVar1 * (*(float *)(*(long *)(pfVar1 + 2) + 0xdc) +
                 *(float *)(*(long *)(pfVar1 + 4) + 0x3c));
  FUN_00f8fac4(param_1,6);
  pfVar1 = (float *)param_1[1];
  *(float *)(*(long *)*param_1 + 0xfc) =
       *pfVar1 * (*(float *)(*(long *)(pfVar1 + 2) + 0xfc) +
                 *(float *)(*(long *)(pfVar1 + 4) + 0x1c));
  pfVar1 = (float *)param_1[1];
  *(float *)(*(long *)*param_1 + 0x100) =
       *pfVar1 * (*(float *)(*(long *)(pfVar1 + 2) + 0x100) +
                 *(float *)(*(long *)(pfVar1 + 4) + 0x40));
  FUN_00f8fac4(param_1,7);
  pfVar1 = (float *)param_1[1];
  *(float *)(*(long *)*param_1 + 0x120) =
       *pfVar1 * (*(float *)(*(long *)(pfVar1 + 2) + 0x120) +
                 *(float *)(*(long *)(pfVar1 + 4) + 0x20));
  pfVar1 = (float *)param_1[1];
  *(float *)(*(long *)*param_1 + 0x124) =
       *pfVar1 * (*(float *)(*(long *)(pfVar1 + 2) + 0x124) +
                 *(float *)(*(long *)(pfVar1 + 4) + 0x44));
  FUN_00f8fac4(param_1,8);
  return;
}


// ==== 00f8fac4  FUN_00f8fac4  size=324

void FUN_00f8fac4(undefined8 *param_1,long param_2)

{
  float *pfVar1;
  long lVar2;
  
  pfVar1 = (float *)param_1[1];
  lVar2 = param_2 * 4;
  param_2 = param_2 * 0x24;
  *(float *)(*(long *)*param_1 + param_2 + 8) =
       *pfVar1 * (*(float *)(*(long *)(pfVar1 + 2) + param_2 + 8) +
                 *(float *)(lVar2 + *(long *)(pfVar1 + 4) + 0x48));
  pfVar1 = (float *)param_1[1];
  *(float *)(*(long *)*param_1 + param_2 + 0xc) =
       *pfVar1 * (*(float *)(*(long *)(pfVar1 + 2) + param_2 + 0xc) +
                 *(float *)(lVar2 + *(long *)(pfVar1 + 4) + 0x6c));
  pfVar1 = (float *)param_1[1];
  *(float *)(*(long *)*param_1 + param_2 + 0x10) =
       *pfVar1 * (*(float *)(*(long *)(pfVar1 + 2) + param_2 + 0x10) +
                 *(float *)(lVar2 + *(long *)(pfVar1 + 4) + 0x90));
  pfVar1 = (float *)param_1[1];
  *(float *)(*(long *)*param_1 + param_2 + 0x14) =
       *pfVar1 * (*(float *)(*(long *)(pfVar1 + 2) + param_2 + 0x14) +
                 *(float *)(lVar2 + *(long *)(pfVar1 + 4) + 0xb4));
  pfVar1 = (float *)param_1[1];
  *(float *)(*(long *)*param_1 + param_2 + 0x18) =
       *pfVar1 * (*(float *)(*(long *)(pfVar1 + 2) + param_2 + 0x18) +
                 *(float *)(lVar2 + *(long *)(pfVar1 + 4) + 0xd8));
  pfVar1 = (float *)param_1[1];
  *(float *)(*(long *)*param_1 + param_2 + 0x1c) =
       *pfVar1 * (*(float *)(*(long *)(pfVar1 + 2) + param_2 + 0x1c) +
                 *(float *)(lVar2 + *(long *)(pfVar1 + 4) + 0xfc));
  pfVar1 = (float *)param_1[1];
  *(float *)(*(long *)*param_1 + param_2 + 0x20) =
       *pfVar1 * (*(float *)(*(long *)(pfVar1 + 2) + param_2 + 0x20) +
                 *(float *)(lVar2 + *(long *)(pfVar1 + 4) + 0x120));
  return;
}


// ==== 00f8fc08  FUN_00f8fc08  size=616

void FUN_00f8fc08(long param_1,long *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 in_x7;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined1 *puStack_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined4 local_280;
  undefined2 local_27c;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined1 *puStack_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined4 local_1b0;
  undefined2 local_1ac;
  undefined1 *local_1a0;
  undefined1 *puStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined1 auStack_170 [144];
  undefined1 auStack_e0 [152];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  puVar6 = (undefined8 *)*param_2;
  puStack_330 = (undefined1 *)puVar6[2];
  uStack_338 = puVar6[1];
  local_340 = *puVar6;
  local_320 = *(undefined8 *)((long)puVar6 + 0x2c);
  uStack_328 = *(undefined8 *)((long)puVar6 + 0x24);
  uStack_318 = *(undefined8 *)((long)puVar6 + 0x34);
  local_300 = puVar6[0xb];
  uStack_308 = puVar6[10];
  uStack_310 = puVar6[9];
  uStack_2f0 = *(undefined8 *)((long)puVar6 + 0x74);
  uStack_2f8 = *(undefined8 *)((long)puVar6 + 0x6c);
  uStack_2e8 = *(undefined8 *)((long)puVar6 + 0x7c);
  uStack_2d0 = puVar6[0x14];
  uStack_2d8 = puVar6[0x13];
  local_2e0 = puVar6[0x12];
  local_2c0 = *(undefined8 *)((long)puVar6 + 0xbc);
  uStack_2c8 = *(undefined8 *)((long)puVar6 + 0xb4);
  uStack_2b8 = *(undefined8 *)((long)puVar6 + 0xc4);
  local_280 = 0;
  local_27c = 0;
  local_270 = local_300;
  uStack_268 = uStack_2f8;
  puStack_260 = (undefined1 *)uStack_2f0;
  local_258 = uStack_2e8;
  local_1a0 = puStack_330;
  puStack_198 = (undefined1 *)uStack_328;
  uStack_190 = local_320;
  uStack_188 = uStack_318;
  FUN_00f8fe70(&local_340);
  uStack_208 = uStack_2d8;
  local_210 = local_2e0;
  uStack_1f8 = uStack_2c8;
  uStack_200 = uStack_2d0;
  uStack_248 = uStack_318;
  local_250 = local_320;
  uStack_238 = uStack_308;
  uStack_240 = uStack_310;
  local_1d0 = local_2a0;
  uVar5 = local_1d0;
  uStack_228 = uStack_2f8;
  local_230 = local_300;
  uStack_218 = uStack_2e8;
  uStack_220 = uStack_2f0;
  uStack_268 = uStack_338;
  local_270 = local_340;
  local_258 = uStack_328;
  puStack_260 = puStack_330;
  uStack_1e8 = uStack_2b8;
  local_1f0 = local_2c0;
  local_1d8 = uStack_2a8;
  uVar4 = local_1d8;
  local_1e0 = uStack_2b0;
  uVar3 = local_1e0;
  local_1b8 = local_288;
  uStack_1c0 = uStack_290;
  local_1c8 = local_298;
  local_1e0._0_4_ = (int)uStack_2b0;
  local_1b0 = local_280;
  local_1ac = local_27c;
  puVar1 = (undefined4 *)(param_1 + (long)(int)local_1e0 * 4);
  *puVar1 = 0x3f800000;
  puVar1[6] = 0;
  puVar1[0xc] = 0;
  puVar1[0x12] = 0;
  puVar1[0x18] = 0;
  puVar1[0x1e] = 0;
  local_1e0._4_4_ = (int)((ulong)uStack_2b0 >> 0x20);
  puVar1 = (undefined4 *)(param_1 + (long)local_1e0._4_4_ * 4);
  *puVar1 = 0;
  puVar1[6] = 0x3f800000;
  puVar1[0xc] = 0;
  puVar1[0x12] = 0;
  puVar1[0x18] = 0;
  puVar1[0x1e] = 0;
  local_1d8._0_4_ = (int)uStack_2a8;
  puVar1 = (undefined4 *)(param_1 + (long)(int)local_1d8 * 4);
  *puVar1 = 0;
  puVar1[6] = 0;
  puVar1[0xc] = 0x3f800000;
  puVar1[0x12] = 0;
  puVar1[0x18] = 0;
  puVar1[0x1e] = 0;
  local_1d8._4_4_ = (int)((ulong)uStack_2a8 >> 0x20);
  puVar1 = (undefined4 *)(param_1 + (long)local_1d8._4_4_ * 4);
  *puVar1 = 0;
  puVar1[6] = 0;
  puVar1[0xc] = 0;
  puVar1[0x12] = 0x3f800000;
  puVar1[0x18] = 0;
  puVar1[0x1e] = 0;
  local_1d0._0_4_ = (int)local_2a0;
  uVar8 = 6;
  uVar7 = 6;
  puVar1 = (undefined4 *)(param_1 + (long)(int)local_1d0 * 4);
  *puVar1 = 0;
  puVar1[6] = 0;
  puVar1[0xc] = 0;
  puVar1[0x12] = 0;
  puVar1[0x18] = 0x3f800000;
  puVar1[0x1e] = 0;
  local_1d0._4_4_ = (int)((ulong)local_2a0 >> 0x20);
  puVar1 = (undefined4 *)(param_1 + (long)local_1d0._4_4_ * 4);
  puVar1[0x1e] = 0x3f800000;
  *puVar1 = 0;
  puVar1[6] = 0;
  puVar1[0xc] = 0;
  puVar1[0x12] = 0;
  puVar1[0x18] = 0;
  uStack_188 = 6;
  uStack_190 = 6;
  local_180 = 6;
  local_1e0 = uVar3;
  local_1d8 = uVar4;
  local_1d0 = uVar5;
  local_1a0 = auStack_170;
  puStack_198 = auStack_e0;
  FUN_00f90670(6,6,&local_270,6,param_1,6,&local_1a0,in_x7,6,6);
  local_180 = 6;
  local_1a0 = auStack_170;
  puStack_198 = auStack_e0;
  uStack_190 = uVar7;
  uStack_188 = uVar8;
  FUN_00f91210(6,6,&local_270,6,param_1,6,&local_1a0);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f8fe70  FUN_00f8fe70  size=532

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f8fe70(undefined8 *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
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
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  uint local_34;
  undefined8 *local_30 [2];
  undefined8 local_20;
  
  fVar11 = ABS((float)*param_1);
  fVar12 = ABS((float)((ulong)*param_1 >> 0x20));
  fVar13 = ABS((float)param_1[1]);
  fVar14 = ABS((float)((ulong)param_1[1] >> 0x20));
  fVar15 = ABS((float)param_1[3]);
  fVar16 = ABS((float)((ulong)param_1[3] >> 0x20));
  fVar17 = ABS((float)param_1[4]);
  fVar18 = ABS((float)((ulong)param_1[4] >> 0x20));
  auVar23._4_4_ = fVar12;
  auVar23._0_4_ = fVar11;
  auVar23._8_4_ = fVar13;
  auVar23._12_4_ = fVar14;
  auVar24._4_4_ = fVar12;
  auVar24._0_4_ = fVar11;
  auVar24._8_4_ = fVar13;
  auVar24._12_4_ = fVar14;
  auVar23 = NEON_ext(auVar23,auVar24,8,1);
  fVar14 = ABS((float)param_1[6]);
  fVar19 = ABS((float)((ulong)param_1[6] >> 0x20));
  fVar13 = ABS((float)param_1[7]);
  fVar20 = ABS((float)((ulong)param_1[7] >> 0x20));
  auVar25._4_4_ = fVar16;
  auVar25._0_4_ = fVar15;
  auVar25._8_4_ = fVar17;
  auVar25._12_4_ = fVar18;
  auVar26._4_4_ = fVar16;
  auVar26._0_4_ = fVar15;
  auVar26._8_4_ = fVar17;
  auVar26._12_4_ = fVar18;
  auVar24 = NEON_ext(auVar25,auVar26,8,1);
  fVar21 = ABS((float)param_1[9]);
  fVar22 = ABS((float)((ulong)param_1[9] >> 0x20));
  fVar17 = ABS((float)param_1[10]);
  fVar18 = ABS((float)((ulong)param_1[10] >> 0x20));
  auVar27._4_4_ = fVar19;
  auVar27._0_4_ = fVar14;
  auVar27._8_4_ = fVar13;
  auVar27._12_4_ = fVar20;
  auVar3._4_4_ = fVar19;
  auVar3._0_4_ = fVar14;
  auVar3._8_4_ = fVar13;
  auVar3._12_4_ = fVar20;
  auVar25 = NEON_ext(auVar27,auVar3,8,1);
  auVar28._0_4_ = ABS(*(float *)(param_1 + 0xc));
  auVar28._4_4_ = ABS(*(float *)((long)param_1 + 100));
  auVar28._8_4_ = ABS(*(float *)(param_1 + 0xd));
  auVar28._12_4_ = ABS(*(float *)((long)param_1 + 0x6c));
  auVar6._4_4_ = fVar22;
  auVar6._0_4_ = fVar21;
  auVar6._8_4_ = fVar17;
  auVar6._12_4_ = fVar18;
  auVar7._4_4_ = fVar22;
  auVar7._0_4_ = fVar21;
  auVar7._8_4_ = fVar17;
  auVar7._12_4_ = fVar18;
  auVar26 = NEON_ext(auVar6,auVar7,8,1);
  fVar17 = ABS((float)param_1[0xf]);
  fVar18 = ABS((float)((ulong)param_1[0xf] >> 0x20));
  fVar13 = ABS((float)param_1[0x10]);
  fVar20 = ABS((float)((ulong)param_1[0x10] >> 0x20));
  auVar27 = NEON_ext(auVar28,auVar28,8,1);
  fVar12 = fVar11 + fVar12 + auVar23._0_4_ + auVar23._4_4_ +
           ABS(*(float *)(param_1 + 2)) + ABS(*(float *)((long)param_1 + 0x14));
  auVar4._4_4_ = fVar18;
  auVar4._0_4_ = fVar17;
  auVar4._8_4_ = fVar13;
  auVar4._12_4_ = fVar20;
  auVar5._4_4_ = fVar18;
  auVar5._0_4_ = fVar17;
  auVar5._8_4_ = fVar13;
  auVar5._12_4_ = fVar20;
  auVar23 = NEON_ext(auVar4,auVar5,8,1);
  fVar13 = fVar15 + fVar16 + auVar24._0_4_ + auVar24._4_4_ +
           ABS(*(float *)(param_1 + 5)) + ABS(*(float *)((long)param_1 + 0x2c));
  fVar11 = fVar14 + fVar19 + auVar25._0_4_ + auVar25._4_4_ +
           ABS(*(float *)(param_1 + 8)) + ABS(*(float *)((long)param_1 + 0x44));
  fVar14 = auVar28._0_4_ + auVar28._4_4_ + auVar27._0_4_ + auVar27._4_4_ +
           ABS(*(float *)(param_1 + 0xe)) + ABS(*(float *)((long)param_1 + 0x74));
  if (fVar11 <= fVar13) {
    fVar11 = fVar13;
  }
  fVar13 = fVar17 + fVar18 + auVar23._0_4_ + auVar23._4_4_ +
           ABS(*(float *)(param_1 + 0x11)) + ABS(*(float *)((long)param_1 + 0x8c));
  if (fVar11 <= fVar12) {
    fVar11 = fVar12;
  }
  fVar12 = fVar21 + fVar22 + auVar26._0_4_ + auVar26._4_4_ +
           ABS(*(float *)(param_1 + 0xb)) + ABS(*(float *)((long)param_1 + 0x5c));
  if (fVar13 <= fVar14) {
    fVar13 = fVar14;
  }
  if (fVar13 <= fVar12) {
    fVar13 = fVar12;
  }
  if (fVar13 <= fVar11) {
    fVar13 = fVar11;
  }
  *(float *)(param_1 + 0x18) = fVar13;
  local_20 = 6;
  local_30[0] = param_1;
  FUN_00f90084(local_30,param_1 + 0x15,&local_34);
  uVar8 = _DAT_00414930;
  puVar10 = param_1 + 0x12;
  param_1[0x13] = _UNK_00414938;
  *puVar10 = uVar8;
  uVar8 = DAT_00418cc0;
  uVar1 = 0xff;
  if ((local_34 & 1) == 0) {
    uVar1 = 1;
  }
  *(undefined1 *)((long)param_1 + 0xc4) = uVar1;
  param_1[0x14] = uVar8;
  lVar9 = (long)*(int *)((long)param_1 + 0xbc) * 4;
  *(undefined4 *)((long)param_1 + 0xa4) = *(undefined4 *)((long)puVar10 + lVar9);
  *(undefined4 *)((long)puVar10 + lVar9) = 5;
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x14) =
       *(undefined4 *)((long)puVar10 + (long)*(int *)(param_1 + 0x17) * 4);
  *(undefined4 *)((long)puVar10 + (long)*(int *)(param_1 + 0x17) * 4) = uVar2;
  uVar2 = *(undefined4 *)((long)param_1 + 0x9c);
  lVar9 = (long)*(int *)((long)param_1 + 0xb4) * 4;
  *(undefined4 *)((long)param_1 + 0x9c) = *(undefined4 *)((long)puVar10 + lVar9);
  *(undefined4 *)((long)puVar10 + lVar9) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x13);
  *(undefined4 *)(param_1 + 0x13) =
       *(undefined4 *)((long)puVar10 + (long)*(int *)(param_1 + 0x16) * 4);
  *(undefined4 *)((long)puVar10 + (long)*(int *)(param_1 + 0x16) * 4) = uVar2;
  uVar2 = *(undefined4 *)((long)param_1 + 0x94);
  lVar9 = (long)*(int *)((long)param_1 + 0xac) * 4;
  *(undefined4 *)((long)param_1 + 0x94) = *(undefined4 *)((long)puVar10 + lVar9);
  *(undefined4 *)((long)puVar10 + lVar9) = uVar2;
  uVar2 = *(undefined4 *)puVar10;
  *(undefined4 *)puVar10 = *(undefined4 *)((long)puVar10 + (long)*(int *)(param_1 + 0x15) * 4);
  *(undefined4 *)((long)puVar10 + (long)*(int *)(param_1 + 0x15) * 4) = uVar2;
  *(undefined1 *)((long)param_1 + 0xc5) = 1;
  return;
}


// ==== 00f90084  FUN_00f90084  size=984

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00f90084(long *param_1,long param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float fVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  float *pfVar16;
  undefined8 *puVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  float fVar24;
  float fVar25;
  undefined4 uVar26;
  float fVar27;
  long local_1d0;
  long lStack_1c8;
  long local_1c0;
  long *plStack_1b8;
  long local_1b0;
  long lStack_1a8;
  long local_1a0;
  undefined1 auStack_198 [8];
  long *local_190;
  long *local_188;
  undefined1 *local_180;
  long *local_178;
  long alStack_170 [2];
  long local_160;
  long local_158;
  long lStack_150;
  long local_140;
  long *local_130;
  undefined8 local_128;
  long lStack_120;
  long local_118;
  long lStack_110;
  long local_100;
  long lStack_f8;
  long local_e8;
  long lStack_e0;
  long *local_d0;
  long lStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  long local_a8;
  undefined8 uStack_a0;
  long local_98;
  long local_88;
  long lStack_80;
  long local_78;
  undefined8 local_68;
  
  uVar6 = _UNK_0040ef18;
  uVar5 = _DAT_0040ef10;
  lVar20 = 0;
  lVar21 = 0;
  lVar19 = -1;
  lVar23 = 5;
  lVar22 = 1;
  *param_3 = 0;
  do {
    fVar24 = ABS(*(float *)(*param_1 + param_1[2] * lVar21 * 4 + lVar21 * 4));
    lVar9 = 1;
    lVar10 = 0;
    fVar25 = fVar24;
    do {
      fVar27 = ABS(*(float *)(*param_1 + lVar20 * (param_1[2] + 1) + lVar9 * 4));
      lVar13 = lVar9;
      if (fVar27 <= fVar25) {
        lVar13 = lVar10;
      }
      lVar9 = lVar9 + 1;
      fVar7 = fVar27;
      if (fVar27 <= fVar25) {
        fVar27 = fVar25;
        fVar7 = fVar24;
      }
      fVar24 = fVar7;
      fVar25 = fVar27;
      lVar10 = lVar13;
    } while (lVar21 + lVar9 != 6);
    iVar4 = 5 - (int)lVar21;
    *(int *)(param_2 + lVar21 * 4) = (int)(lVar13 + lVar21);
    if (fVar24 == 0.0) {
      lVar9 = lVar21;
      if (lVar19 != -1) {
        lVar9 = lVar19;
      }
      local_1b0 = 6 - (long)iVar4;
      lVar19 = lVar9;
    }
    else {
      if (lVar13 != 0) {
        lVar9 = param_1[2];
        puVar1 = (undefined4 *)(*param_1 + lVar21 * 4);
        puVar2 = (undefined4 *)(*param_1 + (lVar13 + lVar21) * 4);
        uVar26 = *puVar1;
        *puVar1 = *puVar2;
        *puVar2 = uVar26;
        uVar26 = puVar1[lVar9];
        puVar1[lVar9] = puVar2[lVar9];
        puVar2[lVar9] = uVar26;
        uVar26 = puVar1[lVar9 * 2];
        puVar1[lVar9 * 2] = puVar2[lVar9 * 2];
        puVar2[lVar9 * 2] = uVar26;
        uVar26 = puVar1[lVar9 * 3];
        puVar1[lVar9 * 3] = puVar2[lVar9 * 3];
        puVar2[lVar9 * 3] = uVar26;
        uVar26 = puVar1[lVar9 * 4];
        puVar1[lVar9 * 4] = puVar2[lVar9 * 4];
        puVar2[lVar9 * 4] = uVar26;
        uVar26 = puVar1[lVar9 * 5];
        puVar1[lVar9 * 5] = puVar2[lVar9 * 5];
        puVar2[lVar9 * 5] = uVar26;
        *param_3 = *param_3 + 1;
      }
      lVar10 = param_1[2];
      lVar9 = *param_1;
      uVar8 = (ulong)iVar4;
      fVar24 = *(float *)(lVar9 + (lVar10 * lVar21 + lVar21) * 4);
      local_1b0 = 6 - uVar8;
      uVar15 = lVar9 + lVar10 * lVar21 * 4 + local_1b0 * 4;
      uVar11 = uVar8;
      if (((uVar15 & 3) == 0) &&
         (uVar11 = (ulong)-((uint)uVar15 >> 2) & 3, (long)uVar8 <= (long)uVar11)) {
        uVar11 = uVar8;
      }
      uVar12 = uVar8 - uVar11;
      uVar15 = uVar12 + 3;
      if (-1 < (long)uVar12) {
        uVar15 = uVar12;
      }
      if (0 < (long)uVar11) {
        pfVar16 = (float *)(lVar9 + lVar22 * 4 + lVar10 * lVar20);
        uVar18 = uVar11;
        do {
          uVar18 = uVar18 - 1;
          *pfVar16 = *pfVar16 / fVar24;
          pfVar16 = pfVar16 + 1;
        } while (uVar18 != 0);
      }
      uVar15 = uVar15 & 0xfffffffffffffffc;
      lVar13 = uVar15 + uVar11;
      if (3 < (long)uVar12) {
        puVar17 = (undefined8 *)(lVar9 + (uVar11 + lVar22) * 4 + lVar10 * lVar20);
        uVar12 = uVar11;
        do {
          uVar12 = uVar12 + 4;
          puVar17[1] = CONCAT44((float)((ulong)puVar17[1] >> 0x20) / fVar24,
                                (float)puVar17[1] / fVar24);
          *puVar17 = CONCAT44((float)((ulong)*puVar17 >> 0x20) / fVar24,(float)*puVar17 / fVar24);
          puVar17 = puVar17 + 2;
        } while ((long)uVar12 < lVar13);
      }
      if (lVar13 < (long)uVar8) {
        uVar8 = ((5 - lVar21) - uVar11) - uVar15;
        if (7 < uVar8) {
          lVar13 = lVar13 + (uVar8 & 0xfffffffffffffff8);
          lVar14 = lVar9 + (uVar11 + uVar15) * 4 + lVar10 * lVar20;
          uVar15 = (lVar23 - uVar11) - uVar15 & 0xfffffffffffffff8;
          do {
            lVar3 = lVar14 + lVar20;
            uVar15 = uVar15 - 8;
            lVar14 = lVar14 + 0x20;
            *(ulong *)(lVar3 + 0xc) =
                 CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0xc) >> 0x20) / fVar24,
                          (float)*(undefined8 *)(lVar3 + 0xc) / fVar24);
            *(ulong *)(lVar3 + 4) =
                 CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 4) >> 0x20) / fVar24,
                          (float)*(undefined8 *)(lVar3 + 4) / fVar24);
            *(ulong *)(lVar3 + 0x1c) =
                 CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0x1c) >> 0x20) / fVar24,
                          (float)*(undefined8 *)(lVar3 + 0x1c) / fVar24);
            *(ulong *)(lVar3 + 0x14) =
                 CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0x14) >> 0x20) / fVar24,
                          (float)*(undefined8 *)(lVar3 + 0x14) / fVar24);
          } while (uVar15 != 0);
          if (uVar8 == (uVar8 & 0xfffffffffffffff8)) goto LAB_00f900f4;
        }
        lVar9 = lVar9 + lVar20 * (lVar10 + 1) + 4;
        do {
          lVar10 = lVar13 * 4;
          lVar13 = lVar13 + 1;
          *(float *)(lVar9 + lVar10) = *(float *)(lVar9 + lVar10) / fVar24;
        } while (lVar23 != lVar13);
      }
    }
LAB_00f900f4:
    lStack_1c8 = (long)iVar4;
    local_1a0 = param_1[2];
    lVar9 = *param_1;
    local_128 = 0;
    uStack_b8 = uVar6;
    local_c0 = uVar5;
    local_190 = alStack_170;
    local_188 = &local_158;
    uStack_a0 = 1;
    lStack_e0 = lVar9 + lVar21 * 4;
    local_140 = lVar9 + local_1a0 * lVar21 * 4;
    local_1d0 = local_1a0 * local_1b0 * 4;
    local_158 = local_140 + local_1b0 * 4;
    lStack_f8 = lStack_e0 + local_1d0;
    local_1d0 = lVar9 + local_1b0 * 4 + local_1d0;
    local_180 = auStack_198;
    local_68 = 1;
    local_1c0 = lStack_1c8;
    plStack_1b8 = param_1;
    lStack_1a8 = local_1b0;
    local_178 = &local_1d0;
    alStack_170[0] = local_1d0;
    local_160 = local_1a0;
    lStack_150 = lStack_1c8;
    local_130 = param_1;
    lStack_120 = lVar21;
    local_118 = local_1a0;
    lStack_110 = local_1b0;
    local_100 = local_1a0;
    local_e8 = lStack_1c8;
    local_d0 = param_1;
    lStack_c8 = lVar21;
    local_a8 = local_1b0;
    local_98 = local_158;
    local_88 = local_1a0;
    lStack_80 = lStack_f8;
    local_78 = local_1a0;
    FUN_00f9045c(&local_190);
    lVar21 = lVar21 + 1;
    lVar20 = lVar20 + 4;
    lVar22 = lVar22 + 1;
    lVar23 = lVar23 + -1;
    if (lVar21 == 5) {
      *(undefined4 *)(param_2 + 0x14) = 5;
      lVar21 = 5;
      if (*(float *)(*param_1 + param_1[2] * 0x14 + 0x14) != 0.0 || lVar19 != -1) {
        lVar21 = lVar19;
      }
      return lVar21;
    }
  } while( true );
}


