// rendering-gl part 4 of 8. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00343dfc  GuardianRender::RenderThreadMain  [checklist]
//   00344b08  GuardianRender::Initialize  [checklist]
//   003450fc  GuardianRender__FUN_003450fc  [neighbor]
//   00345104  GuardianRender__FUN_00345104  [neighbor]
//   003451c4  GuardianRender::InitMrSession  [checklist]
//   00345298  GuardianRender::SendBoundaryIfDirty  [checklist]
//   0034536c  GuardianRender__FUN_0034536c  [neighbor]
//   0034543c  GuardianRender__FUN_0034543c  [neighbor]
//   00345570  GuardianRender__FUN_00345570  [neighbor]
//   003456b8  GuardianRender::StartThreads  [checklist]
//   0034592c  GuardianRender__FUN_0034592c  [neighbor]
//   00345a50  GuardianRender__FUN_00345a50  [neighbor]
//   00345b80  GuardianRender__FUN_00345b80  [neighbor]
//   00345e4c  GuardianRender::InitGlContext  [checklist]
//   00346314  GuardianRender::ShutdownGlContext  [checklist]
//   003463d4  GuardianRender::RecreateEyeTargets  [checklist]
//   0034644c  GuardianRender::RebuildFramebuffers  [checklist]
//   003464ec  GuardianRender::InitGlResources  [checklist]
//   0034667c  GuardianRender::TeardownGlResources  [checklist]
//   00346780  GuardianRender__FUN_00346780  [neighbor]
//   003467ac  GuardianRender__FUN_003467ac  [neighbor]
//   00347070  GuardianRender__FUN_00347070  [neighbor]
//   00347470  GuardianRender::BeginFrame  [checklist]
//   0034760c  GuardianRender::TrackBufferResolution  [checklist]
//   00347718  GuardianRender::UpdateRenderState  [checklist]
//   003481dc  GuardianRender::ClearAndSetFramebuffer  [checklist]

// ==== 00343dfc  src_GuardianRender__00343dfc  size=3180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void src_GuardianRender__00343dfc
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
               undefined1 param_7 [16],undefined1 param_8 [16],long param_9,undefined8 param_10,
               undefined8 param_11,char *param_12,uint *param_13,undefined8 *param_14,
               float *param_15,undefined8 param_16)

{
  long lVar1;
  pthread_mutex_t *__mutex;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  double dVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined8 uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  bool bVar32;
  double dVar33;
  undefined8 uVar34;
  undefined4 uVar35;
  undefined8 uVar36;
  undefined4 uVar37;
  bool bVar38;
  int iVar39;
  undefined4 uVar40;
  uint uVar41;
  uint uVar42;
  pthread_t __target_thread;
  ulong extraout_x0;
  void *__dest;
  undefined8 uVar43;
  ulong uVar44;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined **ppuVar45;
  long lVar46;
  ulong *puVar47;
  undefined8 *puVar48;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 uVar49;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  float fVar50;
  undefined4 uVar51;
  undefined4 uVar52;
  undefined8 uVar53;
  float fVar54;
  undefined4 uVar55;
  undefined8 uVar56;
  float fVar57;
  float fVar58;
  undefined4 uVar59;
  undefined8 uVar60;
  float fVar61;
  undefined4 uVar62;
  undefined8 uVar63;
  float fVar64;
  float fVar65;
  undefined4 uVar66;
  undefined4 uVar67;
  undefined8 uVar68;
  float fVar69;
  float fVar70;
  undefined4 uVar71;
  undefined8 uVar72;
  undefined4 uVar73;
  float fVar74;
  float fVar75;
  undefined4 uVar76;
  undefined8 uVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  float fVar96;
  float fVar97;
  undefined8 local_c9a0;
  undefined8 uStack_c998;
  undefined8 local_c990;
  undefined4 local_c988;
  uint local_c984;
  undefined8 local_c980;
  undefined8 uStack_c978;
  ulong local_c970;
  long local_c968;
  undefined8 local_c960;
  undefined8 local_c950;
  undefined8 uStack_c948;
  undefined8 local_c940;
  undefined8 local_c930;
  undefined8 uStack_c928;
  undefined8 local_c920;
  undefined8 uStack_c918;
  undefined8 local_c910;
  undefined8 uStack_c908;
  undefined8 uStack_c900;
  uint *local_c8f0;
  double dStack_c8e8;
  undefined8 local_c8e0;
  long local_c8d8 [3];
  undefined8 local_c8c0;
  undefined8 uStack_c8b8;
  undefined8 local_c8b0;
  undefined8 local_c8a8;
  undefined8 local_c8a0;
  undefined8 uStack_c898;
  float local_c890;
  undefined8 local_c88c;
  undefined8 local_c884;
  float local_c87c;
  undefined8 local_c878;
  float local_c870;
  float local_c86c;
  undefined1 local_c868 [8];
  undefined1 auStack_c860 [8];
  undefined8 uStack_c858;
  float local_c850;
  undefined8 local_c84c;
  undefined8 uStack_c844;
  float local_c83c;
  undefined8 local_c838;
  float local_c830;
  float local_c82c;
  undefined8 local_c828;
  undefined8 uStack_c820;
  undefined8 local_c818;
  float local_c810;
  undefined8 local_c80c;
  undefined4 local_c804;
  undefined4 uStack_c800;
  float local_c7fc;
  undefined8 local_c7f8;
  undefined4 local_c7f0;
  undefined4 local_c7ec;
  undefined4 local_c7e8;
  undefined1 local_c7e4 [8];
  undefined8 local_c7dc;
  float local_c7d4 [4];
  undefined4 local_c7c4;
  undefined4 local_c7c0;
  float local_c7bc;
  float local_c7b8;
  undefined4 local_c7b4;
  undefined4 local_c7b0;
  undefined4 local_c7ac;
  undefined4 local_c7a8;
  undefined4 local_c7a4;
  undefined8 local_c7a0;
  undefined4 local_c798;
  undefined4 local_c794;
  undefined8 local_c790 [2];
  float local_c780 [2];
  undefined8 local_c778;
  float local_c770 [2];
  undefined8 auStack_c768 [12];
  int aiStack_c708 [12580];
  undefined8 auStack_278 [12];
  void *local_218;
  void *local_210;
  char acStack_d8 [32];
  long local_b8;
  
  uVar76 = param_8._4_4_;
  uVar73 = param_8._0_4_;
  fVar50 = param_7._0_4_;
  uVar71 = param_7._4_4_;
  uVar72 = param_7._8_8_;
  uVar66 = param_6._0_4_;
  uVar67 = param_6._4_4_;
  uVar68 = param_6._8_8_;
  fVar58 = param_5._0_4_;
  uVar62 = param_5._4_4_;
  uVar63 = param_5._8_8_;
  fVar57 = param_4._0_4_;
  uVar59 = param_4._4_4_;
  uVar60 = param_4._8_8_;
  fVar54 = param_3._0_4_;
  uVar55 = param_3._4_4_;
  uVar56 = param_3._8_8_;
  uVar51 = param_2._0_4_;
  uVar52 = param_2._4_4_;
  uVar77 = param_2._8_8_;
  lVar2 = tpidr_el0;
  local_b8 = *(long *)(lVar2 + 0x28);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "GuardianRender:RenderThread",param_12,param_13,param_14,param_15,param_16);
  uVar22 = uStack_c908;
  uVar17 = local_c910;
  local_c8d8[2] = 0;
  ppuVar45 = (undefined **)0x0;
  (**(code **)(**(long **)(param_9 + 0x1a5c8) + 0x20))(*(long **)(param_9 + 0x1a5c8),local_c8d8 + 2)
  ;
  uStack_c908 = uVar22;
  local_c910 = uVar17;
  uVar22 = uStack_c908;
  uVar17 = local_c910;
  __target_thread = pthread_self();
  uStack_c908 = uVar22;
  local_c910 = uVar17;
  uVar22 = uStack_c908;
  uVar17 = local_c910;
  pthread_setname_np(__target_thread,"GuardianLayer");
  uStack_c908 = uVar22;
  local_c910 = uVar17;
  uVar22 = uStack_c908;
  uVar17 = local_c910;
  local_c8d8[0] = 0;
  local_c8d8[1] = 0;
  src_GuardianRender__00345e4c
            (param_9,local_c8d8,ppuVar45,param_12,param_13,param_14,param_15,param_16);
  uStack_c908 = uVar22;
  local_c910 = uVar17;
  uVar22 = uStack_c908;
  uVar17 = local_c910;
  auVar3._4_4_ = extraout_var;
  auVar3._0_4_ = extraout_s0;
  auVar3._8_8_ = extraout_var_08;
  auVar12._4_4_ = uVar52;
  auVar12._0_4_ = uVar51;
  auVar12._8_8_ = uVar77;
  FUN_003464ec(auVar3,auVar12,CONCAT44(uVar55,fVar54),CONCAT44(uVar59,fVar57),
               CONCAT44(uVar62,fVar58),CONCAT44(uVar67,uVar66),CONCAT44(uVar71,fVar50),
               CONCAT44(uVar76,uVar73),param_9);
  uStack_c908 = uVar22;
  local_c910 = uVar17;
  uVar22 = uStack_c908;
  uVar17 = local_c910;
  __mutex = (pthread_mutex_t *)(param_9 + 0x1a5e8);
  iVar39 = pthread_mutex_lock(__mutex);
  uStack_c908 = uVar22;
  local_c910 = uVar17;
  uVar22 = uStack_c908;
  uVar17 = local_c910;
  uVar40 = gettid(iVar39);
  uStack_c908 = uVar22;
  local_c910 = uVar17;
  uVar22 = uStack_c908;
  uVar17 = local_c910;
  *(undefined4 *)(param_9 + 0x1a700) = uVar40;
  pthread_cond_wait((pthread_cond_t *)(param_9 + 0x1a610),__mutex);
  uStack_c908 = uVar22;
  local_c910 = uVar17;
  uVar22 = uStack_c908;
  uVar17 = local_c910;
  dVar33 = DAT_0020f778;
  if ((*(byte *)(param_9 + 0x1a5d8) & 1) != 0) {
    uVar43 = extraout_x1;
    do {
      uStack_c908 = uVar22;
      local_c910 = uVar17;
      uVar49 = uStack_c908._4_4_;
      uVar40 = local_c910._4_4_;
      if ((*(byte *)(param_9 + 0x1a5da) & 1) == 0) {
        do {
          lVar46 = param_9 + (*(ulong *)(param_9 + 0x1a58c) & 1) * 0x18;
          local_c8e0 = *(undefined8 *)(lVar46 + 0x1a5a0);
          dStack_c8e8 = *(double *)(lVar46 + 0x1a598);
          local_c8f0 = *(uint **)(lVar46 + 0x1a590);
          DataMemoryBarrier(2,3);
          uVar41 = (uint)*(undefined8 *)(param_9 + 0x1a588);
          if (uVar41 == (uint)*(ulong *)(param_9 + 0x1a58c)) break;
          lVar46 = param_9 + ((ulong)~uVar41 & 1) * 0x18;
          local_c8e0 = *(undefined8 *)(lVar46 + 0x1a5a0);
          dStack_c8e8 = *(double *)(lVar46 + 0x1a598);
          local_c8f0 = *(uint **)(lVar46 + 0x1a590);
          DataMemoryBarrier(2,3);
        } while ((uint)*(undefined8 *)(param_9 + 0x1a588) != uVar41);
        param_12 = "Render : %lld";
        param_13 = local_c8f0;
        uVar17 = local_c910;
        local_c910._4_4_ = (float)uVar40;
        uVar22 = uStack_c908;
        uStack_c908._4_4_ = (float)uVar49;
        FUN_00327064(acStack_d8,uVar43,ppuVar45,"Render : %lld",local_c8f0,param_14,param_15,
                     param_16);
        uVar22 = uStack_c908;
        uVar17 = local_c910;
        uVar40 = local_c910._4_4_;
        local_c910 = uVar17;
        uVar49 = uStack_c908._4_4_;
        uStack_c908 = uVar22;
        uVar17 = local_c910;
        local_c910._4_4_ = (float)uVar40;
        uVar22 = uStack_c908;
        uStack_c908._4_4_ = (float)uVar49;
        uVar41 = ATrace_isEnabled();
        uVar22 = uStack_c908;
        uVar17 = local_c910;
        uVar40 = extraout_s0_00;
        uVar49 = extraout_var_00;
        uVar43 = extraout_var_09;
        if ((uVar41 & 1) != 0) {
          uVar40 = local_c910._4_4_;
          local_c910 = uVar17;
          uVar49 = uStack_c908._4_4_;
          uStack_c908 = uVar22;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar40;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar49;
          ATrace_beginSection(acStack_d8);
          uVar37 = uStack_c908._4_4_;
          uVar35 = local_c910._4_4_;
          uVar40 = extraout_s0_01;
          uVar49 = extraout_var_01;
          uVar43 = extraout_var_10;
          uVar17 = local_c910;
          uVar22 = uStack_c908;
          local_c910._4_4_ = (float)uVar35;
          uStack_c908._4_4_ = (float)uVar37;
        }
                    /* try { // try from 00344054 to 0034405f has its CatchHandler @ 00344ac0 */
        uStack_c908 = uVar22;
        local_c910 = uVar17;
        uVar37 = uStack_c908._4_4_;
        uVar35 = local_c910._4_4_;
        auVar4._4_4_ = uVar49;
        auVar4._0_4_ = uVar40;
        auVar4._8_8_ = uVar43;
        uVar17 = local_c910;
        local_c910._4_4_ = (float)uVar35;
        uVar22 = uStack_c908;
        uStack_c908._4_4_ = (float)uVar37;
        src_GuardianRender__00347470
                  (auVar4,CONCAT44(uVar52,uVar51),CONCAT44(uVar55,fVar54),CONCAT44(uVar59,fVar57),
                   CONCAT44(uVar62,fVar58),CONCAT44(uVar67,uVar66),CONCAT44(uVar71,fVar50),
                   CONCAT44(uVar76,uVar73),param_9,&local_c8f0,ppuVar45,param_12,param_13,param_14,
                   param_15,param_16);
        uVar22 = uStack_c908;
        uVar17 = local_c910;
        local_c910 = uVar17;
        uStack_c908 = uVar22;
        if ((extraout_x0 & 1) == 0) {
          *(undefined4 *)(param_9 + 0x1a5d9) = 0;
          uVar40 = local_c910._4_4_;
          uVar49 = uStack_c908._4_4_;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar40;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar49;
                    /* try { // try from 003449bc to 003449c3 has its CatchHandler @ 00344ac0 */
          uVar42 = pthread_cond_signal((pthread_cond_t *)(param_9 + 0x1a640));
          uVar49 = uStack_c908._4_4_;
          uVar40 = local_c910._4_4_;
          uVar44 = (ulong)uVar42;
          uVar17 = local_c910;
          uVar22 = uStack_c908;
          local_c910._4_4_ = (float)uVar40;
          uStack_c908._4_4_ = (float)uVar49;
        }
        else {
                    /* try { // try from 00344064 to 0034406f has its CatchHandler @ 00344aa0 */
          auVar5._4_4_ = extraout_var_02;
          auVar5._0_4_ = extraout_s0_02;
          auVar5._8_8_ = extraout_var_11;
          auVar13._4_4_ = uVar52;
          auVar13._0_4_ = uVar51;
          auVar13._8_8_ = uVar77;
          auVar18._4_4_ = uVar55;
          auVar18._0_4_ = fVar54;
          auVar18._8_8_ = uVar56;
          uVar40 = local_c910._4_4_;
          uVar49 = uStack_c908._4_4_;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar40;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar49;
          FUN_00345570((undefined8 *)aiStack_c708,auVar5,auVar13,auVar18,CONCAT44(uVar59,fVar57),
                       CONCAT44(uVar62,fVar58),CONCAT44(uVar67,uVar66),CONCAT44(uVar71,fVar50),
                       CONCAT44(uVar76,uVar73),(undefined8 *)(param_9 + 0x1920),extraout_x1_00,
                       ppuVar45,param_12,param_13,param_14,param_15,param_16);
          uVar22 = uStack_c908;
          uVar17 = local_c910;
                    /* try { // try from 00344070 to 003440b7 has its CatchHandler @ 00344acc */
          auVar6._4_4_ = extraout_var_03;
          auVar6._0_4_ = extraout_s0_03;
          auVar6._8_8_ = extraout_var_12;
          uVar40 = local_c910._4_4_;
          local_c910 = uVar17;
          uVar49 = uStack_c908._4_4_;
          uStack_c908 = uVar22;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar40;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar49;
          src_GuardianRender__0034760c
                    (auVar6,CONCAT44(uVar52,uVar51),CONCAT44(uVar55,fVar54),CONCAT44(uVar59,fVar57),
                     CONCAT44(uVar62,fVar58),CONCAT44(uVar67,uVar66),CONCAT44(uVar71,fVar50),
                     CONCAT44(uVar76,uVar73),param_9,(long)aiStack_c708,ppuVar45,param_12,param_13,
                     param_14,param_15,param_16);
          uVar22 = uStack_c908;
          uVar17 = local_c910;
          auVar7._4_4_ = extraout_var_04;
          auVar7._0_4_ = extraout_s0_04;
          auVar7._8_8_ = extraout_var_13;
          auVar14._4_4_ = uVar52;
          auVar14._0_4_ = uVar51;
          auVar14._8_8_ = uVar77;
          auVar19._4_4_ = uVar55;
          auVar19._0_4_ = fVar54;
          auVar19._8_8_ = uVar56;
          uVar40 = local_c910._4_4_;
          local_c910 = uVar17;
          uVar49 = uStack_c908._4_4_;
          uStack_c908 = uVar22;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar40;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar49;
          FUN_00345298(auVar7,auVar14,auVar19,CONCAT44(uVar59,fVar57),CONCAT44(uVar62,fVar58),
                       CONCAT44(uVar67,uVar66),CONCAT44(uVar71,fVar50),CONCAT44(uVar76,uVar73),
                       param_9,extraout_x1_01,ppuVar45,param_12,param_13,param_14,param_15,param_16)
          ;
          uVar22 = uStack_c908;
          uVar17 = local_c910;
          auVar8._4_4_ = extraout_var_05;
          auVar8._0_4_ = extraout_s0_05;
          auVar8._8_8_ = extraout_var_14;
          auVar15._4_4_ = uVar52;
          auVar15._0_4_ = uVar51;
          auVar15._8_8_ = uVar77;
          auVar20._4_4_ = uVar55;
          auVar20._0_4_ = fVar54;
          auVar20._8_8_ = uVar56;
          auVar23._4_4_ = uVar59;
          auVar23._0_4_ = fVar57;
          auVar23._8_8_ = uVar60;
          auVar25._4_4_ = uVar62;
          auVar25._0_4_ = fVar58;
          auVar25._8_8_ = uVar63;
          auVar27._4_4_ = uVar67;
          auVar27._0_4_ = uVar66;
          auVar27._8_8_ = uVar68;
          auVar29._4_4_ = uVar71;
          auVar29._0_4_ = fVar50;
          auVar29._8_8_ = uVar72;
          uVar40 = local_c910._4_4_;
          local_c910 = uVar17;
          uVar51 = uStack_c908._4_4_;
          uStack_c908 = uVar22;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar40;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar51;
          src_GuardianRender__00347718
                    (auVar8,auVar15,auVar20,auVar23,auVar25,auVar27,auVar29,CONCAT44(uVar76,uVar73),
                     param_9,aiStack_c708,ppuVar45,(long *)param_12,param_13,param_14,
                     (ulong)param_15,param_16);
          uVar22 = uStack_c908;
          uVar17 = local_c910;
          uVar73 = local_c910._4_4_;
          local_c910 = uVar17;
          uVar40 = uStack_c908._4_4_;
          uStack_c908 = uVar22;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar73;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar40;
          glDisable(0xb44);
          uVar22 = uStack_c908;
          uVar17 = local_c910;
          uVar73 = local_c910._4_4_;
          local_c910 = uVar17;
          uVar40 = uStack_c908._4_4_;
          uStack_c908 = uVar22;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar73;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar40;
          glEnable(0xc11);
          uVar22 = uStack_c908;
          uVar17 = local_c910;
          uVar73 = local_c910._4_4_;
          local_c910 = uVar17;
          uVar40 = uStack_c908._4_4_;
          uStack_c908 = uVar22;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar73;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar40;
          FUN_003061c0(param_9 + 0x20);
          uVar22 = uStack_c908;
          uVar17 = local_c910;
          uVar73 = local_c910._4_4_;
          local_c910 = uVar17;
          uVar40 = uStack_c908._4_4_;
          uStack_c908 = uVar22;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar73;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar40;
          FUN_003cdfd0(param_9 + 0xda8);
          uVar22 = uStack_c908;
          uVar17 = local_c910;
          uVar73 = local_c910._4_4_;
          local_c910 = uVar17;
          uVar40 = uStack_c908._4_4_;
          uStack_c908 = uVar22;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar73;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar40;
          FUN_003cdfd0(param_9 + 0x11f0);
          puVar48 = (undefined8 *)**(undefined8 **)(param_9 + 0x18e0);
          uStack_c918 = 0;
          local_c920 = 0;
          uStack_c908 = 0;
          uStack_c908._4_4_ = 0.0;
          local_c910 = 0;
          local_c910._4_4_ = 0.0;
          uStack_c928 = 0;
          uStack_c900 = 0;
          local_c930 = 0x2a;
          dVar11 = dStack_c8e8 * dVar33;
                    /* try { // try from 003440ec to 00344103 has its CatchHandler @ 00344ab8 */
          uVar42 = xrLocateSpace(puVar48[2],puVar48[1],(long)dVar11,&local_c930);
          uVar22 = uStack_c908;
          uVar17 = local_c910;
          uVar73 = local_c910._4_4_;
          local_c910 = uVar17;
          uVar40 = uStack_c908._4_4_;
          uStack_c908 = uVar22;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar73;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar40;
          OXR_CheckErrors(uVar42,
                          "xrLocateSpace(sessionState->headSpace, sessionState->trackingSpace, time, &loc)"
                         );
          uVar22 = uStack_c908;
          uVar17 = local_c910;
          local_c940 = DAT_0023fe78;
          uStack_c948 = _UNK_0023fe70;
          local_c950 = _DAT_0023fe68;
          *(ulong *)((long)puVar48 + 0x174) = CONCAT84(uStack_c900,uStack_c908._4_4_);
          *(ulong *)((long)puVar48 + 0x16c) = CONCAT84(uVar22,local_c910._4_4_);
          puVar48[0x2d] = CONCAT48(local_c910._4_4_,uVar17);
          puVar48[0x2c] = uStack_c918;
          uStack_c978 = 0;
          local_c970 = (ulong)*(uint *)(puVar48 + 4);
          local_c960 = puVar48[1];
          local_c984 = 2;
          local_c980 = 6;
          auStack_c768[8] = 0;
          auStack_c768[7] = 0;
          auStack_c768[10] = 0;
          auStack_c768[9] = 0;
          auStack_c768[4] = 0;
          auStack_c768[6] = 0;
          auStack_c768[5] = 0;
          auStack_c768[0] = 0;
          local_c770[0] = 0.0;
          local_c770[1] = 0.0;
          auStack_c768[2] = 0;
          auStack_c768[1] = 0;
          local_c790[1] = 0;
          local_c778 = 0;
          local_c780[0] = 0.0;
          local_c780[1] = 0.0;
          local_c790[0] = 7;
          auStack_c768[3] = 7;
                    /* try { // try from 00344180 to 003441a3 has its CatchHandler @ 00344abc */
          param_13 = &local_c984;
          param_14 = local_c790;
          local_c968 = (long)dVar11;
          uVar73 = local_c910._4_4_;
          local_c910 = uVar17;
          uVar40 = uStack_c908._4_4_;
          uStack_c908 = uVar22;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar73;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar40;
          uVar42 = xrLocateViews(*puVar48,&local_c980,&local_c950,2);
          uVar22 = uStack_c908;
          uVar17 = local_c910;
          uVar73 = local_c910._4_4_;
          local_c910 = uVar17;
          uVar40 = uStack_c908._4_4_;
          uStack_c908 = uVar22;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar73;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar40;
          OXR_CheckErrors(uVar42,
                          "xrLocateViews( sessionState->session, &projectionInfo, &viewState, projectionCapacityInput, &projectionCountOutput, projections)"
                         );
          uVar40 = uStack_c908._4_4_;
          uVar73 = local_c910._4_4_;
          lVar46 = 0;
          bVar38 = true;
          do {
            bVar32 = bVar38;
            uVar56 = auStack_c768[lVar46 * 8];
            uVar17 = *(undefined8 *)(local_c770 + lVar46 * 0x10);
            uVar22 = auStack_c768[lVar46 * 8 + 1];
            uVar60 = local_c790[lVar46 * 8 + 1];
            uVar77 = local_c790[lVar46 * 8];
            uVar63 = (&local_c778)[lVar46 * 8];
            uVar68 = *(undefined8 *)(local_c780 + lVar46 * 0x10);
            puVar48[lVar46 * 8 + 0xc] = auStack_c768[lVar46 * 8 + 2];
            puVar48[lVar46 * 8 + 0xb] = uVar22;
            puVar48[lVar46 * 8 + 10] = uVar56;
            puVar48[lVar46 * 8 + 9] = uVar17;
            puVar48[lVar46 * 8 + 8] = uVar63;
            puVar48[lVar46 * 8 + 7] = uVar68;
            puVar48[lVar46 * 8 + 6] = uVar60;
            puVar48[lVar46 * 8 + 5] = uVar77;
            fVar50 = local_c780[lVar46 * 0x10];
            fVar54 = local_c780[lVar46 * 0x10 + 1];
            fVar57 = *(float *)(&local_c778 + lVar46 * 8);
            fVar61 = *(float *)((long)&local_c778 + lVar46 * 0x40 + 4);
            fVar64 = local_c770[lVar46 * 0x10];
            fVar69 = local_c770[lVar46 * 0x10 + 1];
            fVar74 = *(float *)(auStack_c768 + lVar46 * 8);
            fVar82 = fVar57 + uStack_c918._4_4_ *
                              (fVar61 + (float)uStack_c918 * fVar50 * local_c910._4_4_);
            fVar58 = ((fVar61 * local_c910._4_4_ - fVar50 * (float)uStack_c918) -
                     uStack_c918._4_4_ * fVar54) - (float)local_c910 * fVar57;
            fVar84 = fVar61 + uStack_c918._4_4_ *
                              (fVar54 * local_c910._4_4_ - fVar57 * (float)uStack_c918);
            fVar75 = ((local_c910._4_4_ * 0.0 - fVar64 * (float)uStack_c918) -
                     uStack_c918._4_4_ * fVar69) - (float)local_c910 * fVar74;
            fVar86 = (fVar54 + (float)uStack_c918 * fVar57 * local_c910._4_4_) -
                     uStack_c918._4_4_ * fVar50;
            fVar57 = fVar82 - (float)local_c910 * fVar54;
            fVar70 = (fVar74 + uStack_c918._4_4_ *
                               ((float)uStack_c918 + fVar64 * local_c910._4_4_ * 0.0)) -
                     (float)local_c910 * fVar69;
            fVar90 = fVar50 + (float)local_c910 * fVar84;
            fVar65 = fVar64 + (float)local_c910 *
                              (uStack_c918._4_4_ +
                              (fVar69 * local_c910._4_4_ - fVar74 * (float)uStack_c918) * 0.0);
            fVar92 = fVar61 + (float)local_c910 * fVar86;
            *(float *)((long)puVar48 + lVar46 * 0x1c + 0xa8) =
                 -(-fVar54 * (float)local_c910) - fVar82;
            *(float *)((long)puVar48 + lVar46 * 0x1c + 0xac) =
                 -(fVar50 * (float)local_c910) - fVar84;
            fVar54 = (float)local_c910 +
                     ((fVar69 + (float)uStack_c918 * fVar74 * local_c910._4_4_) -
                     uStack_c918._4_4_ * fVar64) * 0.0;
            *(float *)((long)puVar48 + lVar46 * 0x1c + 0xb0) =
                 -(fVar61 * (float)local_c910) - fVar86;
            *(float *)((long)puVar48 + lVar46 * 0x1c + 0xb4) = fVar58;
            fVar50 = (float)uStack_c908 +
                     uStack_c918._4_4_ +
                     fVar54 * ((local_c910._4_4_ * fVar70 - (float)uStack_c918 * fVar75) -
                              fVar65 * (float)local_c910);
            fVar69 = (float)uStack_c900 +
                     local_c910._4_4_ +
                     fVar54 * ((float)uStack_c918 +
                              fVar65 * (-(uStack_c918._4_4_ * fVar70) - (float)local_c910 * fVar75))
            ;
            fVar61 = uStack_c908._4_4_ +
                     ((local_c910._4_4_ +
                      fVar65 * ((float)local_c910 * fVar70 - uStack_c918._4_4_ * fVar75)) -
                     fVar54 * (float)uStack_c918);
            fVar64 = (fVar90 + fVar69 * (fVar57 * -0.0 - fVar58 * fVar50)) - fVar61 * fVar92;
            fVar54 = fVar92 + fVar50 * (fVar90 + (-(fVar61 * fVar58) - fVar57 * fVar69) * -0.0);
            fVar65 = fVar92 + ((fVar57 * fVar61 - fVar58 * fVar69) - fVar50 * fVar90) * -0.0;
            fVar50 = ((fVar58 * 0.0 - fVar57 * fVar50) - fVar61 * fVar90) - fVar69 * fVar92;
            *(float *)((long)puVar48 + lVar46 * 0x1c + 0xb8) =
                 (fVar92 + fVar54 * (fVar57 + fVar50 * fVar58 * fVar64)) - fVar65 * fVar90;
            *(float *)((long)puVar48 + lVar46 * 0x1c + 0xbc) =
                 fVar57 + fVar65 * (fVar58 + fVar54 * (fVar90 * fVar50 - fVar92 * fVar64));
            *(float *)((long)puVar48 + lVar46 * 0x1c + 0xc0) =
                 fVar58 + fVar65 * ((fVar92 + fVar50 * fVar90 * fVar64) - fVar54 * fVar57);
            fVar57 = local_c780[lVar46 * 0x10];
            fVar61 = local_c780[lVar46 * 0x10 + 1];
            fVar65 = *(float *)(&local_c778 + lVar46 * 8);
            fVar54 = *(float *)((long)&local_c778 + lVar46 * 0x40 + 4);
            fVar50 = local_c770[lVar46 * 0x10];
            fVar64 = local_c770[lVar46 * 0x10 + 1];
            fVar58 = *(float *)(auStack_c768 + lVar46 * 8);
            fVar75 = -fVar57;
            fVar82 = -fVar61;
            fVar92 = fVar82 - fVar61;
            fVar87 = -fVar65 - fVar65;
            fVar90 = fVar87 * -fVar65;
            fVar86 = (fVar75 - fVar57) * fVar54;
            fVar83 = fVar57 + (fVar75 - fVar57) * 1.0;
            fVar74 = (fVar61 + fVar58 * (fVar57 * -0.0 - fVar54 * fVar50)) - fVar64 * fVar65;
            fVar70 = ((fVar54 * 0.0 - fVar57 * fVar50) - fVar64 * fVar61) - fVar58 * fVar65;
            fVar81 = fVar92 * fVar75 - fVar54 * fVar87;
            fVar88 = fVar83 - fVar90;
            fVar69 = fVar65 + fVar50 * (fVar61 + (-(fVar64 * fVar54) - fVar57 * fVar58) * -0.0);
            fVar50 = fVar65 + ((fVar57 * fVar64 - fVar54 * fVar58) - fVar50 * fVar61) * -0.0;
            fVar79 = fVar92 * fVar75 + fVar54 * fVar87;
            fVar80 = fVar87 * fVar75 - fVar92 * fVar54;
            fVar91 = fVar87 * fVar82 + fVar86;
            fVar84 = fVar87 * fVar75 + fVar92 * fVar54;
            fVar86 = fVar87 * fVar82 - fVar86;
            fVar83 = fVar83 - fVar92 * fVar82;
            fVar93 = fVar88 * 0.0;
            fVar95 = fVar81 * 0.0;
            fVar90 = (1.0 - fVar92 * fVar82) - fVar90;
            fVar78 = fVar79 * 0.0;
            fVar75 = fVar86 * 0.0;
            fVar94 = fVar95 + fVar93;
            fVar96 = fVar84 * 0.0;
            fVar82 = fVar96 + fVar75;
            fVar85 = fVar83 * 0.0;
            fVar92 = fVar90 * 0.0;
            fVar89 = fVar80 * 0.0;
            fVar97 = fVar91 * 0.0;
            fVar87 = fVar92 + fVar78;
            fVar64 = (fVar65 + fVar69 * (fVar57 + fVar70 * fVar54 * fVar74)) - fVar50 * fVar61;
            fVar58 = fVar57 + fVar50 * (fVar54 + fVar69 * (fVar61 * fVar70 - fVar65 * fVar74));
            fVar54 = fVar54 + fVar50 * ((fVar65 + fVar70 * fVar61 * fVar74) - fVar69 * fVar57);
            fVar50 = fVar64 * 0.0;
            fVar57 = fVar58 * 0.0;
            fVar61 = fVar54 * 0.0;
            *(float *)((long)puVar48 + lVar46 * 0x40 + 0x10c) = fVar85 + fVar82 + 0.0;
            *(undefined4 *)((long)puVar48 + lVar46 * 0x40 + 0x11c) = 0x3f800000;
            *(float *)(puVar48 + lVar46 * 8 + 0x22) = fVar64 + 0.0;
            *(float *)((long)puVar48 + lVar46 * 0x40 + 0x114) = fVar58 + 0.0;
            *(float *)(puVar48 + lVar46 * 8 + 0x23) = fVar54 + 0.0;
            *(float *)(puVar48 + lVar46 * 8 + 0x1c) = fVar89 + fVar90 + fVar78 + fVar50;
            *(float *)((long)puVar48 + lVar46 * 0x40 + 0xe4) = fVar89 + fVar79 + fVar92 + fVar57;
            *(float *)(puVar48 + lVar46 * 8 + 0x1d) = fVar80 + fVar87 + fVar61;
            *(float *)((long)puVar48 + lVar46 * 0x40 + 0xec) = fVar89 + fVar87 + 0.0;
            *(float *)(puVar48 + lVar46 * 8 + 0x1e) = fVar97 + fVar81 + fVar93 + fVar50;
            *(float *)((long)puVar48 + lVar46 * 0x40 + 0xf4) = fVar97 + fVar88 + fVar95 + fVar57;
            *(float *)(puVar48 + lVar46 * 8 + 0x1f) = fVar91 + fVar94 + fVar61;
            *(float *)((long)puVar48 + lVar46 * 0x40 + 0xfc) = fVar97 + fVar94 + 0.0;
            *(float *)(puVar48 + lVar46 * 8 + 0x20) = fVar85 + fVar84 + fVar75 + fVar50;
            *(float *)((long)puVar48 + lVar46 * 0x40 + 0x104) = fVar85 + fVar86 + fVar96 + fVar57;
            *(float *)(puVar48 + lVar46 * 8 + 0x21) = fVar83 + fVar82 + fVar61;
            lVar46 = 1;
            bVar38 = false;
          } while (bVar32);
          lVar46 = 0;
          do {
            lVar1 = lVar46 + 0x40;
            *(undefined4 *)((long)local_c7d4 + lVar46) = 0x3f800000;
            *(undefined4 *)((long)&local_c7e8 + lVar46) = 0x3f800000;
            *(undefined4 *)((long)&local_c7fc + lVar46) = 0x3f800000;
            *(undefined4 *)((long)&local_c810 + lVar46) = 0x3f800000;
            *(undefined8 *)((long)&local_c804 + lVar46) = 0;
            *(undefined8 *)((long)&local_c80c + lVar46) = 0;
            *(undefined8 *)((long)&local_c7f8 + lVar46) = 0;
            *(undefined8 *)((long)&local_c7f0 + lVar46) = 0;
            *(undefined8 *)((long)local_c7d4 + lVar46 + -8) = 0;
            *(undefined8 *)(local_c7e4 + lVar46) = 0;
            lVar46 = lVar1;
          } while (lVar1 != 0x80);
          uStack_c998 = puVar48[8];
          local_c9a0 = puVar48[7];
          local_c988 = *(undefined4 *)(puVar48 + 10);
          local_c990 = puVar48[9];
                    /* try { // try from 00344590 to 0034459b has its CatchHandler @ 00344aa8 */
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar73;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar40;
          FUN_002e4804(&local_c8c0,&local_c9a0);
          uVar22 = uStack_c908;
          uVar17 = local_c910;
          uVar73 = local_c910._4_4_;
          local_c910 = uVar17;
          uVar40 = uStack_c908._4_4_;
          uStack_c908 = uVar22;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar73;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar40;
          FUN_002cec8c(&local_c890,(float *)&local_c8c0);
          uVar22 = uStack_c908;
          uVar17 = local_c910;
          local_c810 = local_c890;
          local_c80c._0_4_ = local_c884._4_4_;
          local_c80c._4_4_ = local_c870;
          local_c804 = auStack_c860._0_4_;
          uStack_c800 = (undefined4)local_c88c;
          local_c7fc = local_c87c;
          local_c7f8._0_4_ = local_c86c;
          local_c7f8._4_4_ = auStack_c860._4_4_;
          local_c7f0 = local_c88c._4_4_;
          local_c7ec = (undefined4)local_c878;
          local_c7e8 = local_c868._0_4_;
          local_c7e4._0_4_ = (undefined4)uStack_c858;
          stack0xffffffffffff3820 = local_c8b0;
          local_c7dc._4_4_ = (undefined4)local_c8a8;
          local_c7d4[0] = uStack_c858._4_4_;
          uStack_c998 = puVar48[0x10];
          local_c9a0 = puVar48[0xf];
          local_c988 = *(undefined4 *)(puVar48 + 0x12);
          local_c990 = puVar48[0x11];
                    /* try { // try from 00344638 to 00344643 has its CatchHandler @ 00344aa4 */
          uVar73 = local_c910._4_4_;
          local_c910 = uVar17;
          uVar40 = uStack_c908._4_4_;
          uStack_c908 = uVar22;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar73;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar40;
          FUN_002e4804(&local_c8c0,&local_c9a0);
          uVar22 = uStack_c908;
          uVar17 = local_c910;
          uVar73 = local_c910._4_4_;
          local_c910 = uVar17;
          uVar40 = uStack_c908._4_4_;
          uStack_c908 = uVar22;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar73;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar40;
          FUN_002cec8c(&local_c890,(float *)&local_c8c0);
          fVar50 = local_c87c;
          uVar22 = uStack_c908;
          uVar17 = local_c910;
          uVar71 = 0;
          uVar72 = 0;
          uVar73 = (undefined4)local_c878;
          uVar76 = 0;
          uVar77 = 0;
          local_c7d4[1] = local_c890;
          local_c7d4[2] = (float)local_c884._4_4_;
          local_c7d4[3] = local_c870;
          local_c7c4 = auStack_c860._0_4_;
          local_c7c0 = (undefined4)local_c88c;
          local_c7bc = local_c87c;
          local_c7b8 = local_c86c;
          local_c7b4 = auStack_c860._4_4_;
          local_c7b0 = local_c88c._4_4_;
          local_c7ac = (undefined4)local_c878;
          local_c7a8 = local_c868._0_4_;
          local_c7a4 = (undefined4)uStack_c858;
          local_c7a0 = local_c8b0;
          local_c798 = (undefined4)local_c8a8;
          local_c794 = uStack_c858._4_4_;
          lVar46 = 0;
          do {
            lVar1 = lVar46 + 0x40;
            *(undefined4 *)((long)&uStack_c858 + lVar46 + 4) = 0x3f800000;
            *(undefined4 *)(local_c868 + lVar46) = 0x3f800000;
            *(undefined4 *)((long)&local_c87c + lVar46) = 0x3f800000;
            *(undefined4 *)((long)&local_c890 + lVar46) = 0x3f800000;
            *(undefined8 *)((long)&local_c884 + lVar46) = 0;
            *(undefined8 *)((long)&local_c88c + lVar46) = 0;
            *(undefined8 *)((long)&local_c878 + lVar46) = 0;
            *(undefined8 *)((long)&local_c870 + lVar46) = 0;
            *(undefined8 *)(auStack_c860 + lVar46 + 4) = 0;
            *(undefined8 *)(local_c868 + lVar46 + 4) = 0;
            lVar46 = lVar1;
          } while (lVar1 != 0x80);
          uVar40 = local_c910._4_4_;
          local_c910 = uVar17;
          uVar51 = uStack_c908._4_4_;
          uStack_c908 = uVar22;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar40;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar51;
          fVar54 = tanf(*(float *)((long)puVar48 + 0x54));
          uVar22 = uStack_c908;
          uVar17 = local_c910;
          uVar40 = local_c910._4_4_;
          local_c910 = uVar17;
          uVar51 = uStack_c908._4_4_;
          uStack_c908 = uVar22;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar40;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar51;
          fVar57 = tanf(*(float *)(puVar48 + 0xb));
          uVar22 = uStack_c908;
          uVar17 = local_c910;
          uVar40 = local_c910._4_4_;
          local_c910 = uVar17;
          uVar51 = uStack_c908._4_4_;
          uStack_c908 = uVar22;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar40;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar51;
          fVar58 = tanf(*(float *)(puVar48 + 0xc));
          uVar22 = uStack_c908;
          uVar17 = local_c910;
          uVar40 = local_c910._4_4_;
          local_c910 = uVar17;
          uVar51 = uStack_c908._4_4_;
          uStack_c908 = uVar22;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar40;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar51;
          fVar61 = tanf(*(float *)((long)puVar48 + 0x5c));
          uVar60 = uStack_c908;
          uVar56 = local_c910;
          uVar43 = DAT_0020f990;
          uVar22 = _UNK_0020f418;
          uVar17 = _DAT_0020f410;
          uVar66 = (undefined4)_DAT_0020f410;
          uVar67 = (undefined4)((ulong)_DAT_0020f410 >> 0x20);
          local_c890 = 2.0 / (fVar57 - fVar54);
          local_c870 = (fVar54 + fVar57) / (fVar57 - fVar54);
          local_c87c = 2.0 / (fVar61 - fVar58);
          local_c86c = (fVar58 + fVar61) / (fVar61 - fVar58);
          *(undefined8 *)((ulong)&local_c890 | 4) = 0;
          ((undefined8 *)((ulong)&local_c890 | 4))[1] = 0;
          local_c878 = 0;
          auStack_c860 = (undefined1  [8])uVar22;
          local_c868 = (undefined1  [8])uVar17;
          uStack_c858 = uVar43;
          uVar68 = uVar22;
          uVar40 = local_c910._4_4_;
          local_c910 = uVar56;
          uVar51 = uStack_c908._4_4_;
          uStack_c908 = uVar60;
          uVar56 = local_c910;
          local_c910._4_4_ = (float)uVar40;
          uVar60 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar51;
          fVar57 = tanf(*(float *)((long)puVar48 + 0x94));
          uVar60 = uStack_c908;
          uVar56 = local_c910;
          uVar40 = local_c910._4_4_;
          local_c910 = uVar56;
          uVar51 = uStack_c908._4_4_;
          uStack_c908 = uVar60;
          uVar56 = local_c910;
          local_c910._4_4_ = (float)uVar40;
          uVar60 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar51;
          fVar61 = tanf(*(float *)(puVar48 + 0x13));
          uVar60 = uStack_c908;
          uVar56 = local_c910;
          uVar40 = local_c910._4_4_;
          local_c910 = uVar56;
          uVar51 = uStack_c908._4_4_;
          uStack_c908 = uVar60;
          uVar56 = local_c910;
          local_c910._4_4_ = (float)uVar40;
          uVar60 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar51;
          fVar64 = tanf(*(float *)(puVar48 + 0x14));
          uVar60 = uStack_c908;
          uVar56 = local_c910;
          uVar40 = local_c910._4_4_;
          local_c910 = uVar56;
          uVar51 = uStack_c908._4_4_;
          uStack_c908 = uVar60;
          uVar56 = local_c910;
          local_c910._4_4_ = (float)uVar40;
          uVar60 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar51;
          fVar65 = tanf(*(float *)((long)puVar48 + 0x9c));
          uVar36 = uStack_c908;
          uVar34 = local_c910;
          fVar54 = fVar65 - fVar64;
          uVar55 = 0;
          uVar56 = 0;
          fVar58 = 2.0 / (fVar61 - fVar57);
          uVar62 = 0;
          uVar63 = 0;
          local_c82c = (fVar64 + fVar65) / fVar54;
          local_c84c = 0;
          uStack_c844 = 0;
          fVar61 = (fVar57 + fVar61) / (fVar61 - fVar57);
          uVar52 = 0;
          uVar53 = 0;
          fVar57 = 2.0 / fVar54;
          uVar59 = 0;
          uVar60 = 0;
          local_c838 = 0;
          uStack_c820 = uVar22;
          local_c828 = uVar17;
          local_c818 = uVar43;
          uVar40 = local_c910._4_4_;
          local_c910 = uVar34;
          uVar51 = uStack_c908._4_4_;
          uStack_c908 = uVar36;
          local_c850 = fVar58;
          local_c83c = fVar57;
          local_c830 = fVar61;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar40;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar51;
                    /* try { // try from 00344818 to 0034481f has its CatchHandler @ 00344a9c */
          glBindBuffer(0x8a11,*(undefined4 *)(param_9 + 0x1a91c));
          uVar22 = uStack_c908;
          uVar17 = local_c910;
          uVar40 = local_c910._4_4_;
          local_c910 = uVar17;
          uVar51 = uStack_c908._4_4_;
          uStack_c908 = uVar22;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar40;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar51;
                    /* try { // try from 00344820 to 00344833 has its CatchHandler @ 00344ac8 */
          __dest = (void *)glMapBufferRange(0x8a11,0,0x100,10);
          uVar22 = uStack_c908;
          uVar17 = local_c910;
          if (__dest != (void *)0x0) {
            uVar40 = local_c910._4_4_;
            local_c910 = uVar17;
            uVar51 = uStack_c908._4_4_;
            uStack_c908 = uVar22;
            uVar17 = local_c910;
            local_c910._4_4_ = (float)uVar40;
            uVar22 = uStack_c908;
            uStack_c908._4_4_ = (float)uVar51;
            memcpy(__dest,&local_c810,0x80);
            uVar51 = uStack_c908._4_4_;
            uVar40 = local_c910._4_4_;
            uVar17 = local_c910;
            local_c910._4_4_ = (float)uVar40;
            uVar22 = uStack_c908;
            uStack_c908._4_4_ = (float)uVar51;
            memcpy((void *)((long)__dest + 0x80),&local_c890,0x80);
            uVar51 = uStack_c908._4_4_;
            uVar40 = local_c910._4_4_;
            uVar17 = local_c910;
            uVar22 = uStack_c908;
            local_c910._4_4_ = (float)uVar40;
            uStack_c908._4_4_ = (float)uVar51;
          }
                    /* try { // try from 0034485c to 0034486f has its CatchHandler @ 00344ac8 */
          uStack_c908 = uVar22;
          local_c910 = uVar17;
          uVar51 = uStack_c908._4_4_;
          uVar40 = local_c910._4_4_;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar40;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar51;
          glUnmapBuffer(0x8a11);
          uVar22 = uStack_c908;
          uVar17 = local_c910;
          uVar40 = local_c910._4_4_;
          local_c910 = uVar17;
          uVar51 = uStack_c908._4_4_;
          uStack_c908 = uVar22;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar40;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar51;
          glBindBuffer(0x8a11,0);
          uVar22 = uStack_c908;
          uVar17 = local_c910;
          if (0 < *(int *)(param_9 + 0x1a7a8)) {
            lVar46 = 0;
            puVar47 = (ulong *)(param_9 + 0x1a708);
            do {
                    /* try { // try from 00344884 to 003448e7 has its CatchHandler @ 00344ad0 */
              uStack_c908 = uVar22;
              local_c910 = uVar17;
              uVar51 = uStack_c908._4_4_;
              uVar40 = local_c910._4_4_;
              uVar17 = local_c910;
              local_c910._4_4_ = (float)uVar40;
              uVar22 = uStack_c908;
              uStack_c908._4_4_ = (float)uVar51;
              uVar43 = src_GuardianFramebuffer__00309fa8((long *)puVar47);
              uVar22 = uStack_c908;
              uVar17 = local_c910;
              uVar40 = local_c910._4_4_;
              local_c910 = uVar17;
              uVar51 = uStack_c908._4_4_;
              uStack_c908 = uVar22;
              uVar17 = local_c910;
              local_c910._4_4_ = (float)uVar40;
              uVar22 = uStack_c908;
              uStack_c908._4_4_ = (float)uVar51;
              FUN_003481dc(uVar43,puVar47);
              uVar22 = uStack_c908;
              uVar17 = local_c910;
              uVar40 = local_c910._4_4_;
              local_c910 = uVar17;
              uVar51 = uStack_c908._4_4_;
              uStack_c908 = uVar22;
              uVar17 = local_c910;
              local_c910._4_4_ = (float)uVar40;
              uVar22 = uStack_c908;
              uStack_c908._4_4_ = (float)uVar51;
              glActiveTexture(0x84c0);
              uVar22 = uStack_c908;
              uVar17 = local_c910;
              uVar40 = local_c910._4_4_;
              local_c910 = uVar17;
              uVar51 = uStack_c908._4_4_;
              uStack_c908 = uVar22;
              uVar17 = local_c910;
              local_c910._4_4_ = (float)uVar40;
              uVar22 = uStack_c908;
              uStack_c908._4_4_ = (float)uVar51;
              glBindTexture(0xde1,*(undefined4 *)(param_9 + 0x1a920));
              uVar22 = uStack_c908;
              uVar17 = local_c910;
              uVar40 = local_c910._4_4_;
              local_c910 = uVar17;
              uVar51 = uStack_c908._4_4_;
              uStack_c908 = uVar22;
              uVar17 = local_c910;
              local_c910._4_4_ = (float)uVar40;
              uVar22 = uStack_c908;
              uStack_c908._4_4_ = (float)uVar51;
              glDisable(0x8db9);
              uVar22 = uStack_c908;
              uVar17 = local_c910;
              auVar9._4_4_ = extraout_var_06;
              auVar9._0_4_ = extraout_s0_06;
              auVar9._8_8_ = extraout_var_15;
              auVar16._4_4_ = uVar52;
              auVar16._0_4_ = fVar61;
              auVar16._8_8_ = uVar53;
              auVar21._4_4_ = uVar55;
              auVar21._0_4_ = fVar54;
              auVar21._8_8_ = uVar56;
              auVar24._4_4_ = uVar59;
              auVar24._0_4_ = fVar57;
              auVar24._8_8_ = uVar60;
              auVar26._4_4_ = uVar62;
              auVar26._0_4_ = fVar58;
              auVar26._8_8_ = uVar63;
              auVar28._4_4_ = uVar67;
              auVar28._0_4_ = uVar66;
              auVar28._8_8_ = uVar68;
              auVar30._4_4_ = uVar76;
              auVar30._0_4_ = uVar73;
              auVar30._8_8_ = uVar77;
              uVar40 = local_c910._4_4_;
              local_c910 = uVar17;
              uVar51 = uStack_c908._4_4_;
              uStack_c908 = uVar22;
              uVar17 = local_c910;
              local_c910._4_4_ = (float)uVar40;
              uVar22 = uStack_c908;
              uStack_c908._4_4_ = (float)uVar51;
              FUN_00348304(auVar9,auVar16,auVar21,auVar24,auVar26,auVar28,CONCAT44(uVar71,fVar50),
                           auVar30,param_9,(long)aiStack_c708,(long)puVar48,(uint)lVar46,param_13,
                           param_14,param_15,param_16);
              uVar22 = uStack_c908;
              uVar17 = local_c910;
              uVar40 = local_c910._4_4_;
              local_c910 = uVar17;
              uVar51 = uStack_c908._4_4_;
              uStack_c908 = uVar22;
              uVar17 = local_c910;
              local_c910._4_4_ = (float)uVar40;
              uVar22 = uStack_c908;
              uStack_c908._4_4_ = (float)uVar51;
              glEnable(0x8db9);
              uVar22 = uStack_c908;
              uVar17 = local_c910;
              uVar40 = local_c910._4_4_;
              local_c910 = uVar17;
              uVar51 = uStack_c908._4_4_;
              uStack_c908 = uVar22;
              uVar17 = local_c910;
              local_c910._4_4_ = (float)uVar40;
              uVar22 = uStack_c908;
              uStack_c908._4_4_ = (float)uVar51;
              glActiveTexture(0x84c0);
              uVar22 = uStack_c908;
              uVar17 = local_c910;
              uVar40 = local_c910._4_4_;
              local_c910 = uVar17;
              uVar51 = uStack_c908._4_4_;
              uStack_c908 = uVar22;
              uVar17 = local_c910;
              local_c910._4_4_ = (float)uVar40;
              uVar22 = uStack_c908;
              uStack_c908._4_4_ = (float)uVar51;
              glBindTexture(0xde1,0);
              uVar22 = uStack_c908;
              uVar17 = local_c910;
              uVar40 = local_c910._4_4_;
              local_c910 = uVar17;
              uVar51 = uStack_c908._4_4_;
              uStack_c908 = uVar22;
              uVar17 = local_c910;
              local_c910._4_4_ = (float)uVar40;
              uVar22 = uStack_c908;
              uStack_c908._4_4_ = (float)uVar51;
              FUN_0030a130((long *)puVar47);
              uVar22 = uStack_c908;
              uVar17 = local_c910;
              lVar46 = lVar46 + 1;
              puVar47 = puVar47 + 10;
            } while (lVar46 < *(int *)(param_9 + 0x1a7a8));
          }
          uStack_c908 = uVar22;
          local_c910 = uVar17;
          uVar51 = uStack_c908._4_4_;
          uVar40 = local_c910._4_4_;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar40;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar51;
                    /* try { // try from 003448fc to 00344913 has its CatchHandler @ 00344ab0 */
          uVar44 = ATrace_isEnabled();
          uVar22 = uStack_c908;
          uVar17 = local_c910;
          if ((uVar44 & 1) != 0) {
            uVar40 = local_c910._4_4_;
            local_c910 = uVar17;
            uVar51 = uStack_c908._4_4_;
            uStack_c908 = uVar22;
            uVar17 = local_c910;
            local_c910._4_4_ = (float)uVar40;
            uVar22 = uStack_c908;
            uStack_c908._4_4_ = (float)uVar51;
            ATrace_beginSection("GuardianFramebuffer::Framebuffer_SetNone");
            uVar51 = uStack_c908._4_4_;
            uVar40 = local_c910._4_4_;
            uVar17 = local_c910;
            uVar22 = uStack_c908;
            local_c910._4_4_ = (float)uVar40;
            uStack_c908._4_4_ = (float)uVar51;
          }
          uStack_c908 = uVar22;
          local_c910 = uVar17;
          uVar51 = uStack_c908._4_4_;
          uVar40 = local_c910._4_4_;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar40;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar51;
                    /* try { // try from 00344914 to 00344917 has its CatchHandler @ 00344a84 */
          FUN_0030a1c8();
          uVar22 = uStack_c908;
          uVar17 = local_c910;
          if ((uVar44 & 1) != 0) {
            uVar40 = local_c910._4_4_;
            local_c910 = uVar17;
            uVar51 = uStack_c908._4_4_;
            uStack_c908 = uVar22;
            uVar17 = local_c910;
            local_c910._4_4_ = (float)uVar40;
            uVar22 = uStack_c908;
            uStack_c908._4_4_ = (float)uVar51;
                    /* try { // try from 0034491c to 0034491f has its CatchHandler @ 00344a6c */
            ATrace_endSection();
            uVar51 = uStack_c908._4_4_;
            uVar40 = local_c910._4_4_;
            uVar17 = local_c910;
            uVar22 = uStack_c908;
            local_c910._4_4_ = (float)uVar40;
            uStack_c908._4_4_ = (float)uVar51;
          }
          uStack_c908 = uVar22;
          local_c910 = uVar17;
          uVar51 = uStack_c908._4_4_;
          uVar40 = local_c910._4_4_;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar40;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar51;
                    /* try { // try from 00344920 to 00344937 has its CatchHandler @ 00344aac */
          uVar44 = ATrace_isEnabled();
          uVar22 = uStack_c908;
          uVar17 = local_c910;
          if ((uVar44 & 1) != 0) {
            uVar40 = local_c910._4_4_;
            local_c910 = uVar17;
            uVar51 = uStack_c908._4_4_;
            uStack_c908 = uVar22;
            uVar17 = local_c910;
            local_c910._4_4_ = (float)uVar40;
            uVar22 = uStack_c908;
            uStack_c908._4_4_ = (float)uVar51;
            ATrace_beginSection("OVR::GL_CheckErrors");
            uVar51 = uStack_c908._4_4_;
            uVar40 = local_c910._4_4_;
            uVar17 = local_c910;
            uVar22 = uStack_c908;
            local_c910._4_4_ = (float)uVar40;
            uStack_c908._4_4_ = (float)uVar51;
          }
                    /* try { // try from 00344938 to 00344943 has its CatchHandler @ 00344a70 */
          uStack_c908 = uVar22;
          local_c910 = uVar17;
          uVar51 = uStack_c908._4_4_;
          uVar40 = local_c910._4_4_;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar40;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar51;
          bVar38 = src_GL_Utils__002da778("GuardianRender");
          uVar22 = uStack_c908;
          uVar17 = local_c910;
          if ((uVar44 & 1) != 0) {
            uVar40 = local_c910._4_4_;
            local_c910 = uVar17;
            uVar51 = uStack_c908._4_4_;
            uStack_c908 = uVar22;
            uVar17 = local_c910;
            local_c910._4_4_ = (float)uVar40;
            uVar22 = uStack_c908;
            uStack_c908._4_4_ = (float)uVar51;
                    /* try { // try from 00344948 to 0034494b has its CatchHandler @ 00344a68 */
            ATrace_endSection(bVar38);
            uVar51 = uStack_c908._4_4_;
            uVar40 = local_c910._4_4_;
            uVar17 = local_c910;
            uVar22 = uStack_c908;
            local_c910._4_4_ = (float)uVar40;
            uStack_c908._4_4_ = (float)uVar51;
          }
          uStack_c908 = uVar22;
          local_c910 = uVar17;
          uVar49 = uStack_c908._4_4_;
          uVar40 = local_c910._4_4_;
          local_c8c0 = *(undefined8 *)(param_9 + 0x1a708);
          local_c8b0 = *(undefined8 *)(param_9 + 0x1a710);
          uStack_c8b8 = *(undefined8 *)(param_9 + 0x1a758);
          local_c8a8 = *(undefined8 *)(param_9 + 0x1a760);
          auVar31._8_8_ = _UNK_0020f178;
          auVar31._0_8_ = _DAT_0020f170;
          uVar51 = (undefined4)_DAT_0020f170;
          uVar52 = (undefined4)((ulong)_DAT_0020f170 >> 0x20);
          uStack_c898 = _UNK_0020f178;
          local_c8a0 = _DAT_0020f170;
                    /* try { // try from 00344970 to 0034498f has its CatchHandler @ 00344ab4 */
          ppuVar45 = (undefined **)0x1;
          param_12 = (char *)local_c8f0;
          uVar77 = _UNK_0020f178;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar40;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar49;
          src_GuardianRender__00348810
                    (dStack_c8e8,auVar31,CONCAT44(uVar55,fVar54),CONCAT44(uVar59,fVar57),
                     CONCAT44(uVar62,fVar58),CONCAT44(uVar67,uVar66),CONCAT44(uVar71,fVar50),
                     CONCAT44(uVar76,uVar73),param_9,(long)&local_c8c0,(undefined **)0x1,local_c8f0,
                     param_13,param_14,param_15,param_16);
          uVar22 = uStack_c908;
          uVar17 = local_c910;
          *(undefined4 *)(param_9 + 0x1a5d9) = 0;
          uVar40 = local_c910._4_4_;
          local_c910 = uVar17;
          uVar49 = uStack_c908._4_4_;
          uStack_c908 = uVar22;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar40;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar49;
          pthread_cond_signal((pthread_cond_t *)(param_9 + 0x1a640));
          uVar22 = uStack_c908;
          uVar17 = local_c910;
          if (local_218 != (void *)0x0) {
            local_210 = local_218;
            uVar40 = local_c910._4_4_;
            local_c910 = uVar17;
            uVar49 = uStack_c908._4_4_;
            uStack_c908 = uVar22;
            uVar17 = local_c910;
            local_c910._4_4_ = (float)uVar40;
            uVar22 = uStack_c908;
            uStack_c908._4_4_ = (float)uVar49;
            operator_delete(local_218);
            uVar22 = uStack_c908;
            uVar17 = local_c910;
          }
          uStack_c908 = uVar22;
          local_c910 = uVar17;
          uVar49 = uStack_c908._4_4_;
          uVar40 = local_c910._4_4_;
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar40;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar49;
          uVar44 = FUN_0034b364(auStack_278);
          uVar22 = uStack_c908;
          uVar17 = local_c910;
        }
        uStack_c908 = uVar22;
        local_c910 = uVar17;
        uVar49 = uStack_c908._4_4_;
        uVar40 = local_c910._4_4_;
        if ((uVar41 & 1) != 0) {
          uVar17 = local_c910;
          local_c910._4_4_ = (float)uVar40;
          uVar22 = uStack_c908;
          uStack_c908._4_4_ = (float)uVar49;
                    /* try { // try from 003449cc to 003449cf has its CatchHandler @ 00344a98 */
          ATrace_endSection(uVar44);
          uVar49 = uStack_c908._4_4_;
          uVar40 = local_c910._4_4_;
        }
      }
      uStack_c908._4_4_ = (float)uVar49;
      local_c910._4_4_ = (float)uVar40;
      uVar49 = uStack_c908._4_4_;
      uVar40 = local_c910._4_4_;
      uVar17 = local_c910;
      local_c910._4_4_ = (float)uVar40;
      uVar22 = uStack_c908;
      uStack_c908._4_4_ = (float)uVar49;
      pthread_cond_wait((pthread_cond_t *)(param_9 + 0x1a610),__mutex);
      uVar22 = uStack_c908;
      uVar17 = local_c910;
      uVar43 = extraout_x1_02;
    } while ((*(byte *)(param_9 + 0x1a5d8) & 1) != 0);
  }
  uStack_c908 = uVar22;
  local_c910 = uVar17;
  uVar49 = uStack_c908._4_4_;
  uVar40 = local_c910._4_4_;
  uVar17 = local_c910;
  local_c910._4_4_ = (float)uVar40;
  uVar22 = uStack_c908;
  uStack_c908._4_4_ = (float)uVar49;
  iVar39 = pthread_mutex_unlock(__mutex);
  uVar22 = uStack_c908;
  uVar17 = local_c910;
  uVar40 = local_c910._4_4_;
  local_c910 = uVar17;
  uVar49 = uStack_c908._4_4_;
  uStack_c908 = uVar22;
  uVar17 = local_c910;
  local_c910._4_4_ = (float)uVar40;
  uVar22 = uStack_c908;
  uStack_c908._4_4_ = (float)uVar49;
  glFinish(iVar39);
  uVar22 = uStack_c908;
  uVar17 = local_c910;
  auVar10._4_4_ = extraout_var_07;
  auVar10._0_4_ = extraout_s0_07;
  auVar10._8_8_ = extraout_var_16;
  uVar40 = local_c910._4_4_;
  local_c910 = uVar17;
  uVar49 = uStack_c908._4_4_;
  uStack_c908 = uVar22;
  uVar17 = local_c910;
  local_c910._4_4_ = (float)uVar40;
  uVar22 = uStack_c908;
  uStack_c908._4_4_ = (float)uVar49;
  src_GuardianPlayspaceScanRenderer__0033fd44
            (auVar10,CONCAT44(uVar52,uVar51),CONCAT44(uVar55,fVar54),CONCAT44(uVar59,fVar57),
             CONCAT44(uVar62,fVar58),CONCAT44(uVar67,uVar66),CONCAT44(uVar71,fVar50),
             CONCAT44(uVar76,uVar73),*(long *)(param_9 + 0x1638),extraout_x1_03,ppuVar45,param_12,
             param_13,param_14,param_15,param_16);
  uVar22 = uStack_c908;
  uVar17 = local_c910;
  uVar73 = local_c910._4_4_;
  local_c910 = uVar17;
  uVar40 = uStack_c908._4_4_;
  uStack_c908 = uVar22;
  uVar17 = local_c910;
  local_c910._4_4_ = (float)uVar73;
  uVar22 = uStack_c908;
  uStack_c908._4_4_ = (float)uVar40;
  uVar77 = FUN_0034667c(param_9,extraout_x1_04,ppuVar45,param_12,param_13,param_14,param_15,param_16
                       );
  uVar22 = uStack_c908;
  uVar17 = local_c910;
  uVar73 = local_c910._4_4_;
  local_c910 = uVar17;
  uVar40 = uStack_c908._4_4_;
  uStack_c908 = uVar22;
  uVar17 = local_c910;
  local_c910._4_4_ = (float)uVar73;
  uVar22 = uStack_c908;
  uStack_c908._4_4_ = (float)uVar40;
  src_GuardianRender__00346314
            (uVar77,local_c8d8,ppuVar45,param_12,param_13,param_14,param_15,param_16);
  uVar22 = uStack_c908;
  uVar17 = local_c910;
  uVar73 = local_c910._4_4_;
  local_c910 = uVar17;
  uVar40 = uStack_c908._4_4_;
  uStack_c908 = uVar22;
  uVar17 = local_c910;
  local_c910._4_4_ = (float)uVar73;
  uVar22 = uStack_c908;
  uStack_c908._4_4_ = (float)uVar40;
  (**(code **)(**(long **)(param_9 + 0x1a5c8) + 0x28))();
  uVar22 = uStack_c908;
  uVar17 = local_c910;
  if (*(long *)(lVar2 + 0x28) == local_b8) {
    return;
  }
  uVar73 = local_c910._4_4_;
  local_c910 = uVar17;
  uVar40 = uStack_c908._4_4_;
  uStack_c908 = uVar22;
  uVar17 = local_c910;
  local_c910._4_4_ = (float)uVar73;
  uVar22 = uStack_c908;
  uStack_c908._4_4_ = (float)uVar40;
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00344b08  src_GuardianRender__00344b08  size=1308

void src_GuardianRender__00344b08
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long param_9,long *param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  __shared_weak_count *p_Var31;
  GuardianBaseObject_vftable *__s;
  undefined8 *puVar32;
  long extraout_x0;
  long lVar33;
  long extraout_x0_00;
  long extraout_x0_01;
  long extraout_x0_02;
  long extraout_x0_03;
  long extraout_x0_04;
  long extraout_x0_05;
  long extraout_x0_06;
  long extraout_x0_07;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  undefined8 extraout_x1_13;
  undefined8 extraout_x1_14;
  undefined8 extraout_x1_15;
  undefined8 extraout_x1_16;
  undefined8 extraout_x1_17;
  undefined8 extraout_x1_18;
  undefined8 extraout_x1_19;
  undefined8 extraout_x1_20;
  undefined8 extraout_x1_21;
  undefined8 extraout_x1_22;
  undefined8 extraout_x1_23;
  undefined8 extraout_x1_24;
  char *pcVar34;
  undefined8 uVar35;
  long *plVar36;
  long *plVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  undefined4 extraout_s0_21;
  undefined4 extraout_s0_22;
  undefined4 extraout_s0_23;
  undefined4 extraout_s0_24;
  undefined4 extraout_s0_25;
  undefined4 extraout_s0_26;
  undefined4 extraout_s0_27;
  undefined4 extraout_s0_28;
  undefined4 extraout_s0_29;
  undefined4 extraout_s0_30;
  undefined4 extraout_s0_31;
  undefined4 extraout_s0_32;
  undefined4 extraout_s0_33;
  undefined4 extraout_s0_34;
  undefined4 extraout_s0_35;
  undefined4 extraout_s0_36;
  undefined4 extraout_s0_37;
  undefined4 extraout_s0_38;
  undefined4 extraout_s0_39;
  undefined4 extraout_s0_40;
  undefined4 extraout_s0_41;
  undefined4 extraout_s0_42;
  undefined4 extraout_s0_43;
  undefined4 extraout_s0_44;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 extraout_var_08;
  undefined4 extraout_var_09;
  undefined4 extraout_var_10;
  undefined4 extraout_var_11;
  undefined4 extraout_var_12;
  undefined4 extraout_var_13;
  undefined4 extraout_var_14;
  undefined4 extraout_var_15;
  undefined4 extraout_var_16;
  undefined4 extraout_var_17;
  undefined4 extraout_var_18;
  undefined4 extraout_var_19;
  undefined4 extraout_var_20;
  undefined4 extraout_var_21;
  undefined4 extraout_var_22;
  undefined4 extraout_var_23;
  undefined4 extraout_var_24;
  undefined4 extraout_var_25;
  undefined4 extraout_var_26;
  undefined4 extraout_var_27;
  undefined4 extraout_var_28;
  undefined4 extraout_var_29;
  undefined4 extraout_var_30;
  undefined4 extraout_var_31;
  undefined4 extraout_var_32;
  undefined4 extraout_var_33;
  undefined4 extraout_var_34;
  undefined4 extraout_var_35;
  undefined4 extraout_var_36;
  undefined4 extraout_var_37;
  undefined4 extraout_var_38;
  undefined4 extraout_var_39;
  undefined4 extraout_var_40;
  undefined4 extraout_var_41;
  undefined4 extraout_var_42;
  undefined4 extraout_var_43;
  undefined4 extraout_var_44;
  undefined4 uVar40;
  undefined8 extraout_var_45;
  undefined8 extraout_var_46;
  undefined8 extraout_var_47;
  undefined8 extraout_var_48;
  undefined8 extraout_var_49;
  undefined8 extraout_var_50;
  undefined8 extraout_var_51;
  undefined8 extraout_var_52;
  undefined8 extraout_var_53;
  undefined8 extraout_var_54;
  undefined8 extraout_var_55;
  undefined8 extraout_var_56;
  undefined8 extraout_var_57;
  undefined8 extraout_var_58;
  undefined8 extraout_var_59;
  undefined8 extraout_var_60;
  undefined8 extraout_var_61;
  undefined8 extraout_var_62;
  undefined8 extraout_var_63;
  undefined8 extraout_var_64;
  undefined8 extraout_var_65;
  undefined8 extraout_var_66;
  undefined8 extraout_var_67;
  undefined8 extraout_var_68;
  undefined8 extraout_var_69;
  undefined8 extraout_var_70;
  undefined8 extraout_var_71;
  undefined8 extraout_var_72;
  undefined8 extraout_var_73;
  undefined8 extraout_var_74;
  undefined8 extraout_var_75;
  undefined8 extraout_var_76;
  undefined8 extraout_var_77;
  undefined8 extraout_var_78;
  undefined8 extraout_var_79;
  undefined8 extraout_var_80;
  undefined8 extraout_var_81;
  undefined8 extraout_var_82;
  undefined8 extraout_var_83;
  undefined8 extraout_var_84;
  undefined8 extraout_var_85;
  undefined8 extraout_var_86;
  undefined8 extraout_var_87;
  undefined8 extraout_var_88;
  undefined8 extraout_var_89;
  undefined8 extraout_var_90;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined8 uVar44;
  uint uVar45;
  undefined4 uVar46;
  long local_f0;
  __shared_weak_count *local_e8;
  long local_e0;
  __shared_weak_count *local_d8;
  long local_d0;
  __shared_weak_count *local_c8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_c0 [16];
  void *local_b0;
  long local_a8;
  __shared_weak_count *local_a0;
  long local_98;
  __shared_weak_count *local_90;
  ulong local_88 [2];
  void *local_78;
  undefined1 local_70 [8];
  long *plStack_68;
  undefined8 local_60;
  long local_58;
  undefined8 uVar41;
  
  uVar46 = param_3._4_4_;
  uVar43 = param_3._0_4_;
  uVar40 = param_2._0_4_;
  uVar42 = param_2._4_4_;
  uVar41 = param_2._8_8_;
  plVar37 = &local_f0;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  pcVar34 = "Initialize";
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp","Initialize",
               param_12,param_13,param_14,param_15,param_16);
  (**(code **)(*param_10 + 0x6d8))(param_10,(undefined8 *)(param_9 + 0x1a5c8));
  *(undefined8 *)(param_9 + 0x1a5d0) = param_11;
  OVR::Guardian::StableSpaceState::~StableSpaceState((StableSpaceState *)(param_9 + 0x20));
  FUN_003cc4a4(param_9 + 0xda8,0);
  FUN_003cc4a4(param_9 + 0x11f0,1);
  OVR::Guardian::StableSpaceState::~StableSpaceState((StableSpaceState *)(param_9 + 0x1780));
  auVar4._4_4_ = extraout_var;
  auVar4._0_4_ = extraout_s0;
  auVar4._8_8_ = extraout_var_45;
  __s = (GuardianBaseObject_vftable *)
        operator_new(auVar4,CONCAT44(uVar42,uVar40),CONCAT44(uVar46,uVar43),param_4,param_5,param_6,
                     param_7,param_8,0x7b0,extraout_x1,pcVar34,param_12,param_13,param_14,param_15,
                     param_16);
  uVar35 = 0x7b0;
  memset(__s,0,0x7b0);
  auVar5._4_4_ = extraout_var_00;
  auVar5._0_4_ = extraout_s0_00;
  auVar5._8_8_ = extraout_var_46;
  auVar26._4_4_ = uVar42;
  auVar26._0_4_ = uVar40;
  auVar26._8_8_ = uVar41;
                    /* try { // try from 00344bc8 to 00344bcf has its CatchHandler @ 003450f0 */
  FUN_0034d338(auVar5,auVar26,CONCAT44(uVar46,uVar43),param_4,param_5,param_6,param_7,param_8,
               (undefined8 *)__s,extraout_x1_00,uVar35,param_12,param_13,param_14,param_15,param_16)
  ;
  OVR::Guardian::GuardianBaseObject::~GuardianBaseObject
            ((GuardianBaseObject *)(param_9 + 0x1638),__s);
  FUN_0033fb18(*(long *)(param_9 + 0x1638),*(undefined8 *)(param_9 + 0x18f8));
  local_70 = *(undefined1 (*) [8])(param_9 + 0x1a5c8);
  pcVar34 = "Initialize: Initializing framebuffers.";
  plStack_68 = param_10;
  local_60 = param_11;
  uVar35 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                        "Initialize: Initializing framebuffers.",param_12,param_13,param_14,param_15
                        ,param_16);
  iVar2 = *(int *)(param_9 + 0x18);
  uVar39 = 0xb4;
  if (iVar2 != 1) {
    uVar39 = 0x100;
  }
  uVar38 = 0x2d0;
  if (iVar2 != 1) {
    uVar38 = 0x400;
  }
  uVar1 = 0x640;
  if (iVar2 != 4) {
    uVar1 = uVar38;
  }
  uVar38 = 0x280;
  if (*(int *)(param_9 + 0x41a48) != 0) {
    uVar38 = 0xa0;
    uVar1 = uVar39;
  }
  *(undefined4 *)(param_9 + 0x1a910) = uVar1;
  *(undefined4 *)(param_9 + 0x1a914) = uVar38;
  auVar6._4_4_ = extraout_var_01;
  auVar6._0_4_ = extraout_s0_01;
  auVar6._8_8_ = extraout_var_47;
  puVar32 = FUN_002cf1fc(auVar6,CONCAT44(uVar42,uVar40),CONCAT44(uVar46,uVar43),param_4,param_5,
                         param_6,param_7,param_8,uVar35,extraout_x1_01,pcVar34,param_12,param_13,
                         param_14,param_15,param_16);
  auVar7._4_4_ = extraout_var_02;
  auVar7._0_4_ = extraout_s0_02;
  auVar7._8_8_ = extraout_var_48;
  FUN_002ca5f0(auVar7,CONCAT44(uVar42,uVar40),CONCAT44(uVar46,uVar43),param_4,param_5,param_6,
               param_7,param_8,local_88,"Directional PT/Override Activation Radian",pcVar34,param_12
               ,param_13,param_14,param_15,param_16);
                    /* try { // try from 00344c80 to 00344c8f has its CatchHandler @ 003450d4 */
  auVar8._4_4_ = extraout_var_03;
  auVar8._0_4_ = extraout_s0_03;
  auVar8._8_8_ = extraout_var_49;
  FUN_002ca5f0(auVar8,CONCAT44(uVar42,uVar40),CONCAT44(uVar46,uVar43),param_4,param_5,param_6,
               param_7,param_8,(ulong *)local_c0,"Override Activation Radian",pcVar34,param_12,
               param_13,param_14,param_15,param_16);
                    /* try { // try from 00344c9c to 00344cb7 has its CatchHandler @ 003450bc */
  uVar46 = 0;
  uVar42 = 0x40200000;
  uVar43 = 0;
  uVar44 = 0;
  uVar45 = DAT_00233520;
  FUN_00345104(&local_a8,ZEXT816(0),0x40200000,(ulong)DAT_00233520,param_4,param_5,param_6,param_7,
               param_8,local_c0,param_9 + 0x1a838,pcVar34,param_12,param_13,param_14,param_15,
               param_16);
  local_90 = local_a0;
  local_98 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
                    /* try { // try from 00344cc4 to 00344cd3 has its CatchHandler @ 00345054 */
  plVar36 = &local_98;
  auVar9._4_4_ = extraout_var_04;
  auVar9._0_4_ = extraout_s0_04;
  auVar9._8_8_ = extraout_var_50;
  auVar27._4_4_ = uVar43;
  auVar27._0_4_ = uVar42;
  auVar27._8_8_ = uVar44;
  FUN_002d1c2c(auVar9,auVar27,CONCAT44(uVar46,uVar45),param_4,param_5,param_6,param_7,param_8,
               (long)puVar32,(byte *)local_88,plVar36,param_12,param_13,param_14,param_15,param_16);
  p_Var31 = local_90;
  lVar33 = extraout_x0;
  uVar35 = extraout_x1_02;
  uVar39 = extraout_s0_05;
  uVar40 = extraout_var_05;
  uVar41 = extraout_var_51;
  if ((local_90 != (__shared_weak_count *)0x0) &&
     (lVar33 = FUN_005061a0(-1,(long *)(local_90 + 1)), uVar35 = extraout_x1_03,
     uVar39 = extraout_s0_06, uVar40 = extraout_var_06, uVar41 = extraout_var_52, lVar33 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_03,plVar36,param_12,param_13,param_14,param_15,param_16);
    lVar33 = std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
    uVar35 = extraout_x1_04;
    uVar39 = extraout_s0_07;
    uVar40 = extraout_var_07;
    uVar41 = extraout_var_53;
  }
  p_Var31 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar33 = FUN_005061a0(-1,(long *)(local_a0 + 1)), uVar35 = extraout_x1_05,
     uVar39 = extraout_s0_08, uVar40 = extraout_var_08, uVar41 = extraout_var_54, lVar33 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_05,plVar36,param_12,param_13,param_14,param_15,param_16);
    lVar33 = std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
    uVar35 = extraout_x1_06;
    uVar39 = extraout_s0_09;
    uVar40 = extraout_var_09;
    uVar41 = extraout_var_55;
  }
  if (((byte)local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
    lVar33 = extraout_x0_00;
    uVar35 = extraout_x1_07;
    uVar39 = extraout_s0_10;
    uVar40 = extraout_var_10;
    uVar41 = extraout_var_56;
  }
  if (((byte)local_88[0] & 1) != 0) {
    operator_delete(local_78);
    lVar33 = extraout_x0_01;
    uVar35 = extraout_x1_08;
    uVar39 = extraout_s0_11;
    uVar40 = extraout_var_11;
    uVar41 = extraout_var_57;
  }
  auVar10._4_4_ = uVar40;
  auVar10._0_4_ = uVar39;
  auVar10._8_8_ = uVar41;
  puVar32 = FUN_002cf1fc(auVar10,CONCAT44(uVar43,uVar42),CONCAT44(uVar46,uVar45),param_4,param_5,
                         param_6,param_7,param_8,lVar33,uVar35,plVar36,param_12,param_13,param_14,
                         param_15,param_16);
  auVar11._4_4_ = extraout_var_12;
  auVar11._0_4_ = extraout_s0_12;
  auVar11._8_8_ = extraout_var_58;
  FUN_002ca5f0(auVar11,CONCAT44(uVar43,uVar42),CONCAT44(uVar46,uVar45),param_4,param_5,param_6,
               param_7,param_8,local_88,"Directional PT/Use Activation Radians Override",plVar36,
               param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00344d6c to 00344d7b has its CatchHandler @ 00345050 */
  auVar12._4_4_ = extraout_var_13;
  auVar12._0_4_ = extraout_s0_13;
  auVar12._8_8_ = extraout_var_59;
  FUN_002ca5f0(auVar12,CONCAT44(uVar43,uVar42),CONCAT44(uVar46,uVar45),param_4,param_5,param_6,
               param_7,param_8,(ulong *)local_c0,"Override Activation Radian",plVar36,param_12,
               param_13,param_14,param_15,param_16);
                    /* try { // try from 00344d88 to 00344d93 has its CatchHandler @ 0034504c */
  auVar13._4_4_ = extraout_var_14;
  auVar13._0_4_ = extraout_s0_14;
  auVar13._8_8_ = extraout_var_60;
  FUN_00329224(&local_a8,auVar13,CONCAT44(uVar43,uVar42),CONCAT44(uVar46,uVar45),param_4,param_5,
               param_6,param_7,param_8,local_c0,param_9 + 0x1a83c,plVar36,param_12,param_13,param_14
               ,param_15,param_16);
  local_c8 = local_a0;
  local_d0 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
                    /* try { // try from 00344da0 to 00344daf has its CatchHandler @ 00345044 */
  plVar36 = &local_d0;
  auVar14._4_4_ = extraout_var_15;
  auVar14._0_4_ = extraout_s0_15;
  auVar14._8_8_ = extraout_var_61;
  auVar28._4_4_ = uVar43;
  auVar28._0_4_ = uVar42;
  auVar28._8_8_ = uVar44;
  FUN_002d1c2c(auVar14,auVar28,CONCAT44(uVar46,uVar45),param_4,param_5,param_6,param_7,param_8,
               (long)puVar32,(byte *)local_88,plVar36,param_12,param_13,param_14,param_15,param_16);
  p_Var31 = local_c8;
  lVar33 = extraout_x0_02;
  uVar35 = extraout_x1_09;
  uVar39 = extraout_s0_16;
  uVar40 = extraout_var_16;
  uVar41 = extraout_var_62;
  if ((local_c8 != (__shared_weak_count *)0x0) &&
     (lVar33 = FUN_005061a0(-1,(long *)(local_c8 + 1)), uVar35 = extraout_x1_10,
     uVar39 = extraout_s0_17, uVar40 = extraout_var_17, uVar41 = extraout_var_63, lVar33 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_10,plVar36,param_12,param_13,param_14,param_15,param_16);
    lVar33 = std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
    uVar35 = extraout_x1_11;
    uVar39 = extraout_s0_18;
    uVar40 = extraout_var_18;
    uVar41 = extraout_var_64;
  }
  p_Var31 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar33 = FUN_005061a0(-1,(long *)(local_a0 + 1)), uVar35 = extraout_x1_12,
     uVar39 = extraout_s0_19, uVar40 = extraout_var_19, uVar41 = extraout_var_65, lVar33 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_12,plVar36,param_12,param_13,param_14,param_15,param_16);
    lVar33 = std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
    uVar35 = extraout_x1_13;
    uVar39 = extraout_s0_20;
    uVar40 = extraout_var_20;
    uVar41 = extraout_var_66;
  }
  if (((byte)local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
    lVar33 = extraout_x0_03;
    uVar35 = extraout_x1_14;
    uVar39 = extraout_s0_21;
    uVar40 = extraout_var_21;
    uVar41 = extraout_var_67;
  }
  if (((byte)local_88[0] & 1) != 0) {
    operator_delete(local_78);
    lVar33 = extraout_x0_04;
    uVar35 = extraout_x1_15;
    uVar39 = extraout_s0_22;
    uVar40 = extraout_var_22;
    uVar41 = extraout_var_68;
  }
  auVar15._4_4_ = uVar40;
  auVar15._0_4_ = uVar39;
  auVar15._8_8_ = uVar41;
  puVar32 = FUN_002cf1fc(auVar15,CONCAT44(uVar43,uVar42),CONCAT44(uVar46,uVar45),param_4,param_5,
                         param_6,param_7,param_8,lVar33,uVar35,plVar36,param_12,param_13,param_14,
                         param_15,param_16);
  auVar16._4_4_ = extraout_var_23;
  auVar16._0_4_ = extraout_s0_23;
  auVar16._8_8_ = extraout_var_69;
  FUN_002ca5f0(auVar16,CONCAT44(uVar43,uVar42),CONCAT44(uVar46,uVar45),param_4,param_5,param_6,
               param_7,param_8,local_88,"Directional PT/Remove Feather",plVar36,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 00344e48 to 00344e57 has its CatchHandler @ 00345040 */
  auVar17._4_4_ = extraout_var_24;
  auVar17._0_4_ = extraout_s0_24;
  auVar17._8_8_ = extraout_var_70;
  FUN_002ca5f0(auVar17,CONCAT44(uVar43,uVar42),CONCAT44(uVar46,uVar45),param_4,param_5,param_6,
               param_7,param_8,(ulong *)local_c0,"Remove Feather",plVar36,param_12,param_13,param_14
               ,param_15,param_16);
                    /* try { // try from 00344e64 to 00344e6f has its CatchHandler @ 0034503c */
  auVar18._4_4_ = extraout_var_25;
  auVar18._0_4_ = extraout_s0_25;
  auVar18._8_8_ = extraout_var_71;
  FUN_00329224(&local_a8,auVar18,CONCAT44(uVar43,uVar42),CONCAT44(uVar46,uVar45),param_4,param_5,
               param_6,param_7,param_8,local_c0,param_9 + 0x1a83d,plVar36,param_12,param_13,param_14
               ,param_15,param_16);
  local_d8 = local_a0;
  local_e0 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
                    /* try { // try from 00344e7c to 00344e8b has its CatchHandler @ 00345034 */
  plVar36 = &local_e0;
  auVar19._4_4_ = extraout_var_26;
  auVar19._0_4_ = extraout_s0_26;
  auVar19._8_8_ = extraout_var_72;
  auVar29._4_4_ = uVar43;
  auVar29._0_4_ = uVar42;
  auVar29._8_8_ = uVar44;
  FUN_002d1c2c(auVar19,auVar29,CONCAT44(uVar46,uVar45),param_4,param_5,param_6,param_7,param_8,
               (long)puVar32,(byte *)local_88,plVar36,param_12,param_13,param_14,param_15,param_16);
  p_Var31 = local_d8;
  lVar33 = extraout_x0_05;
  uVar35 = extraout_x1_16;
  uVar39 = extraout_s0_27;
  uVar40 = extraout_var_27;
  uVar41 = extraout_var_73;
  if ((local_d8 != (__shared_weak_count *)0x0) &&
     (lVar33 = FUN_005061a0(-1,(long *)(local_d8 + 1)), uVar35 = extraout_x1_17,
     uVar39 = extraout_s0_28, uVar40 = extraout_var_28, uVar41 = extraout_var_74, lVar33 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_17,plVar36,param_12,param_13,param_14,param_15,param_16);
    lVar33 = std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
    uVar35 = extraout_x1_18;
    uVar39 = extraout_s0_29;
    uVar40 = extraout_var_29;
    uVar41 = extraout_var_75;
  }
  p_Var31 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar33 = FUN_005061a0(-1,(long *)(local_a0 + 1)), uVar35 = extraout_x1_19,
     uVar39 = extraout_s0_30, uVar40 = extraout_var_30, uVar41 = extraout_var_76, lVar33 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_19,plVar36,param_12,param_13,param_14,param_15,param_16);
    lVar33 = std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
    uVar35 = extraout_x1_20;
    uVar39 = extraout_s0_31;
    uVar40 = extraout_var_31;
    uVar41 = extraout_var_77;
  }
  if (((byte)local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
    lVar33 = extraout_x0_06;
    uVar35 = extraout_x1_21;
    uVar39 = extraout_s0_32;
    uVar40 = extraout_var_32;
    uVar41 = extraout_var_78;
  }
  if (((byte)local_88[0] & 1) != 0) {
    operator_delete(local_78);
    lVar33 = extraout_x0_07;
    uVar35 = extraout_x1_22;
    uVar39 = extraout_s0_33;
    uVar40 = extraout_var_33;
    uVar41 = extraout_var_79;
  }
  auVar20._4_4_ = uVar40;
  auVar20._0_4_ = uVar39;
  auVar20._8_8_ = uVar41;
  puVar32 = FUN_002cf1fc(auVar20,CONCAT44(uVar43,uVar42),CONCAT44(uVar46,uVar45),param_4,param_5,
                         param_6,param_7,param_8,lVar33,uVar35,plVar36,param_12,param_13,param_14,
                         param_15,param_16);
  auVar21._4_4_ = extraout_var_34;
  auVar21._0_4_ = extraout_s0_34;
  auVar21._8_8_ = extraout_var_80;
  FUN_002ca5f0(auVar21,CONCAT44(uVar43,uVar42),CONCAT44(uVar46,uVar45),param_4,param_5,param_6,
               param_7,param_8,local_88,"Depth buffer/Enable Depth Buffer",plVar36,param_12,param_13
               ,param_14,param_15,param_16);
                    /* try { // try from 00344f24 to 00344f33 has its CatchHandler @ 00345030 */
  auVar22._4_4_ = extraout_var_35;
  auVar22._0_4_ = extraout_s0_35;
  auVar22._8_8_ = extraout_var_81;
  FUN_002ca5f0(auVar22,CONCAT44(uVar43,uVar42),CONCAT44(uVar46,uVar45),param_4,param_5,param_6,
               param_7,param_8,(ulong *)local_c0,"Enable depth buffer",plVar36,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 00344f40 to 00344f4b has its CatchHandler @ 0034502c */
  auVar23._4_4_ = extraout_var_36;
  auVar23._0_4_ = extraout_s0_36;
  auVar23._8_8_ = extraout_var_82;
  FUN_00329224(&local_a8,auVar23,CONCAT44(uVar43,uVar42),CONCAT44(uVar46,uVar45),param_4,param_5,
               param_6,param_7,param_8,local_c0,param_9 + 0x1a83e,plVar36,param_12,param_13,param_14
               ,param_15,param_16);
  local_e8 = local_a0;
  local_f0 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
                    /* try { // try from 00344f58 to 00344f67 has its CatchHandler @ 00345024 */
  auVar24._4_4_ = extraout_var_37;
  auVar24._0_4_ = extraout_s0_37;
  auVar24._8_8_ = extraout_var_83;
  auVar30._4_4_ = uVar43;
  auVar30._0_4_ = uVar42;
  auVar30._8_8_ = uVar44;
  FUN_002d1c2c(auVar24,auVar30,CONCAT44(uVar46,uVar45),param_4,param_5,param_6,param_7,param_8,
               (long)puVar32,(byte *)local_88,&local_f0,param_12,param_13,param_14,param_15,param_16
              );
  p_Var31 = local_e8;
  uVar39 = extraout_s0_38;
  uVar40 = extraout_var_38;
  uVar35 = extraout_var_84;
  if ((local_e8 != (__shared_weak_count *)0x0) &&
     (lVar33 = FUN_005061a0(-1,(long *)(local_e8 + 1)), uVar39 = extraout_s0_39,
     uVar40 = extraout_var_39, uVar35 = extraout_var_85, lVar33 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_23,plVar37,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
    uVar39 = extraout_s0_40;
    uVar40 = extraout_var_40;
    uVar35 = extraout_var_86;
  }
  p_Var31 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar33 = FUN_005061a0(-1,(long *)(local_a0 + 1)), uVar39 = extraout_s0_41,
     uVar40 = extraout_var_41, uVar35 = extraout_var_87, lVar33 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_24,plVar37,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
    uVar39 = extraout_s0_42;
    uVar40 = extraout_var_42;
    uVar35 = extraout_var_88;
  }
  if (((byte)local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
    uVar39 = extraout_s0_43;
    uVar40 = extraout_var_43;
    uVar35 = extraout_var_89;
  }
  if (((byte)local_88[0] & 1) != 0) {
    operator_delete(local_78);
    uVar39 = extraout_s0_44;
    uVar40 = extraout_var_44;
    uVar35 = extraout_var_90;
  }
  auVar25._4_4_ = uVar40;
  auVar25._0_4_ = uVar39;
  auVar25._8_8_ = uVar35;
  src_GuardianRender__003451c4
            (auVar25,CONCAT44(uVar43,uVar42),CONCAT44(uVar46,uVar45),param_4,param_5,param_6,param_7
             ,param_8,param_9,(undefined1 (*) [16])local_70,plVar37,param_12,param_13,param_14,
             param_15,param_16);
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003450fc  FUN_003450fc  size=8

void FUN_003450fc(undefined8 *param_1)

{
  OVR::Guardian::GuardianBaseObject::~GuardianBaseObject
            ((GuardianBaseObject *)param_1,(GuardianBaseObject_vftable *)0x0);
  return;
}


// ==== 00345104  FUN_00345104  size=172

void FUN_00345104(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auStack_60 [8];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar3 = param_3;
  uVar4 = param_4;
  auVar2 = FUN_0034b060(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                        auStack_60,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 00345158 to 0034515f has its CatchHandler @ 003451b0 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(auVar2,uVar3,uVar4,param_5,param_6,param_7,param_8,param_9,
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (*param_1 + 0x48),param_10);
  *(undefined8 *)(*param_1 + 0x60) = param_11;
  *(int *)(*param_1 + 0x6c) = param_2._0_4_;
  *(int *)(*param_1 + 0x70) = (int)param_3;
  *(int *)(*param_1 + 0x68) = (int)param_4;
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003451c4  src_GuardianRender__003451c4  size=212

void src_GuardianRender__003451c4
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,undefined1 (*param_10) [16],undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 local_80 [2];
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  int local_50 [2];
  undefined1 *local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pcVar3 = "InitMrSession: Starting MrSession.";
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "InitMrSession: Starting MrSession.",param_12,param_13,param_14,param_15,param_16);
  uStack_68 = *(undefined8 *)(*param_10 + 8);
  local_70 = *(undefined8 *)*param_10;
  local_60 = *(undefined8 *)param_10[1];
  uStack_58 = *(undefined8 *)(param_9 + 0x10);
  local_50[0] = 1;
  uStack_40 = 0x100000001;
  local_80[0] = 0x3d094;
  local_78 = 0;
  local_48 = (undefined1 *)local_80;
  uVar2 = MrSessionCreate(*param_10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_50
                          ,(undefined8 *)(param_9 + 0x1a7b8),pcVar3,param_12,param_13,param_14,
                          param_15,param_16);
  if ((int)uVar2 < 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "initMrSession: Failed to create MrSession: %d",(ulong)uVar2,param_13,param_14,
                 param_15,param_16);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00345298  FUN_00345298  size=212

int FUN_00345298(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
                undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                undefined8 param_16)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  bool bVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint uVar16;
  undefined1 auVar17 [16];
  
  uVar15 = param_3._8_8_;
  uVar14 = param_3._0_8_;
  uVar13 = param_2._8_8_;
  uVar12 = param_2._0_8_;
  pbVar1 = (byte *)(param_9 + 0x1a6f8);
  uVar9 = pthread_mutex_lock((pthread_mutex_t *)(param_9 + 0x1a6d0));
  if (((*pbVar1 & 1) != 0) && (puVar11 = *(uint **)(param_9 + 0x1638), puVar11 != (uint *)0x0)) {
    uVar2 = *(uint *)(param_9 + 0x1a938);
    uVar16 = *(uint *)(param_9 + 0x1a93c);
    uVar3 = uVar2 * 0xc;
    auVar17 = OVR::Guardian::GuardianSystem::vfunction47((GuardianSystem *)(ulong)uVar9);
    auVar6._4_4_ = extraout_var;
    auVar6._0_4_ = extraout_s0;
    auVar4._4_4_ = extraout_var;
    auVar4._0_4_ = extraout_s0;
    auVar4._8_8_ = extraout_var_00;
    auVar5._8_8_ = uVar13;
    auVar5._0_8_ = uVar12;
    auVar7._8_8_ = uVar15;
    auVar7._0_8_ = uVar14;
    uVar12 = extraout_var_00;
    bVar8 = FUN_0034536c(auVar4,auVar5,auVar7,param_4,param_5,param_6,param_7,param_8,param_9,
                         auVar17._8_8_,param_11,param_12,param_13,param_14,param_15,param_16);
    auVar6._8_8_ = uVar12;
    FUN_0033fc40(uVar16,auVar6,uVar14,param_4,param_5,param_6,param_7,param_8,puVar11,uVar2,
                 param_9 + 0x1a940,uVar3,param_9 + 0x37e00,(ulong)uVar3,(ulong)bVar8,param_16);
    pbVar1[0] = 0;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
  }
  iVar10 = pthread_mutex_unlock((pthread_mutex_t *)(param_9 + 0x1a6d0));
  return iVar10;
}


// ==== 0034536c  FUN_0034536c  size=208

bool FUN_0034536c(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long lVar1;
  bool bVar2;
  undefined8 auStack_c668 [6289];
  int local_1e0;
  undefined8 auStack_1d8 [12];
  void *local_178;
  void *local_170;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_00345570(auStack_c668,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined8 *)(param_9 + 0x1920),param_10,param_11,param_12,param_13,param_14,
               param_15,param_16);
  if (local_1e0 < 0) {
    bVar2 = false;
  }
  else {
    bVar2 = local_1e0 <
            (int)((ulong)(*(long *)(param_9 + 0x1a8b8) - *(long *)(param_9 + 0x1a8b0)) >> 3) *
            -0x55555555;
  }
  if (local_178 != (void *)0x0) {
    local_170 = local_178;
    operator_delete(local_178);
  }
  FUN_0034b364(auStack_1d8);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0034543c  FUN_0034543c  size=308

undefined4
FUN_0034543c(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
            undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
            undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
            undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
            undefined8 param_16)

{
  long lVar1;
  ulong uVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 uVar5;
  float fVar6;
  undefined8 auStack_c678 [6274];
  float local_264;
  float local_25c;
  undefined8 auStack_1e8 [12];
  void *local_188;
  void *local_180;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_00345570(auStack_c678,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined8 *)(param_9 + 0x1920),param_10,param_11,param_12,param_13,param_14,
               param_15,param_16);
  uVar2 = (ulong)*(uint *)(param_9 + 0x1a938);
  if ((int)*(uint *)(param_9 + 0x1a938) < 1) {
    uVar5 = 1;
  }
  else {
    fVar6 = *(float *)(param_9 + 0x1a904);
    uVar5 = 1;
    pfVar3 = (float *)(param_9 + 0x1a948);
    pfVar4 = (float *)(param_9 + 0x37e00);
    do {
      if (fVar6 * fVar6 <=
          (*pfVar3 - local_25c) +
          (*pfVar3 - local_25c) * ((pfVar3[-2] - local_264) + (pfVar3[-2] - local_264) * 0.0)) {
        *pfVar4 = 0.0;
      }
      else if (0.0 < *pfVar4) {
        uVar5 = 0;
      }
      pfVar3 = pfVar3 + 3;
      uVar2 = uVar2 - 1;
      pfVar4 = pfVar4 + 1;
    } while (uVar2 != 0);
  }
  if (local_188 != (void *)0x0) {
    local_180 = local_188;
    operator_delete(local_188);
  }
  FUN_0034b364(auStack_1e8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00345570  FUN_00345570  size=284

void FUN_00345570(undefined8 *param_1,undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 param_9,undefined8 *param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16,undefined8 param_17)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  
  *(undefined8 *)((long)param_1 + 4) = 0;
  uVar2 = 0xc018;
  *(undefined8 *)((long)param_1 + 0xc) = 0;
  memset((void *)((long)param_1 + 0x414),0,0xc018);
  *(undefined8 *)((long)param_1 + 0xc484) = 0xffffffff00000000;
  *(undefined1 *)(param_1 + 0x188b) = 0;
  *(undefined1 *)((long)param_1 + 0xc45c) = 0;
  *(undefined1 *)(param_1 + 0x188f) = 0;
  *(undefined4 *)((long)param_1 + 0xc42c) = 0x3f800000;
  param_1[0x1886] = 0;
  *(undefined8 *)((long)param_1 + 0xc435) = 0;
  *(undefined4 *)((long)param_1 + 0xc47c) = 0;
  *(undefined4 *)((long)param_1 + 0xc47f) = 0;
  param_1[0x1895] = 0;
  param_1[0x1894] = 0;
  param_1[0x1893] = 0;
  param_1[0x1892] = 0;
  *(undefined4 *)(param_1 + 0x1896) = 0x3f800000;
  *(undefined8 *)((long)param_1 + 0xc4d4) = 0;
  *(undefined4 *)((long)param_1 + 0xc4dc) = 0;
  param_1[0x189e] = 0;
  param_1[0x18a0] = 0;
  lVar3 = 0;
  param_1[0x189f] = 0;
  do {
    puVar1 = (undefined8 *)((long)param_1 + lVar3 + 0xc510);
    lVar3 = lVar3 + 0x20;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
  } while (lVar3 != 0x60);
  *(undefined8 *)((long)param_1 + 0xc5e5) = 0;
  param_1[0x18bc] = 0;
  param_1[0x18bf] = 0;
  param_1[0x18be] = 0;
  param_1[0x18c1] = 0;
  param_1[0x18c0] = 0;
  param_1[0x18c3] = 0;
  param_1[0x18c2] = 0;
  *(undefined4 *)(param_1 + 0x18c4) = 0;
  *(undefined8 *)((long)param_1 + 0xc594) = 0;
  *(undefined8 *)((long)param_1 + 0xc58c) = 0;
  *(undefined8 *)((long)param_1 + 0xc5a4) = 0;
  *(undefined8 *)((long)param_1 + 0xc59c) = 0;
                    /* try { // try from 00345670 to 0034567b has its CatchHandler @ 0034568c */
  FUN_0034a1b0(ZEXT816(0),param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_1,
               uVar2,param_13,param_14,param_15,param_16,param_17);
  return;
}


// ==== 003456b8  src_GuardianRender__003456b8  size=628

void src_GuardianRender__003456b8
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,void *param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  pthread_t *ppVar1;
  pthread_mutex_t *__mutex;
  long lVar2;
  uint uVar3;
  GuardianSystem *pGVar4;
  undefined8 extraout_x1;
  code *pcVar5;
  void *pvVar6;
  int iVar7;
  double extraout_d0;
  double extraout_d0_00;
  undefined8 extraout_d0_01;
  double extraout_d0_02;
  double extraout_d0_03;
  undefined8 extraout_var;
  undefined1 auVar8 [16];
  pthread_condattr_t apStack_60 [2];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "GuardianRender::StartThread",param_12,param_13,param_14,param_15,param_16);
  FUN_0034592c((ulong)param_9);
  *(undefined8 *)((long)param_9 + 0x1a7b0) = param_10;
  pthread_mutex_init((pthread_mutex_t *)((long)param_9 + 0x1a5e8),(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)((long)param_9 + 0x1a610),(pthread_condattr_t *)0x0);
  pthread_condattr_init(apStack_60);
  pthread_condattr_setclock(apStack_60,1);
  pthread_cond_init((pthread_cond_t *)((long)param_9 + 0x1a640),apStack_60);
  pthread_condattr_destroy(apStack_60);
  *(undefined4 *)((long)param_9 + 0x1a5d8) = 1;
  __mutex = (pthread_mutex_t *)((long)param_9 + 0x1a678);
  *(undefined4 *)((long)param_9 + 0x1a5da) = 0;
  *(undefined4 *)((long)param_9 + 0x1a6fc) = 0;
  *(undefined4 *)((long)param_9 + 0x1a700) = 0;
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)((long)param_9 + 0x1a6a0),(pthread_condattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)((long)param_9 + 0x1a6d0),(pthread_mutexattr_t *)0x0);
  ppVar1 = (pthread_t *)((long)param_9 + 0x1a670);
  pcVar5 = src_GuardianRender__0034326c;
  pvVar6 = param_9;
  uVar3 = pthread_create(ppVar1,(pthread_attr_t *)0x0,src_GuardianRender__0034326c,param_9);
  if (uVar3 == 0) {
    if (*ppVar1 != 0) {
      auVar8 = OVR::Guardian::GuardianSystem::vfunction47((GuardianSystem *)(ulong)uVar3);
      pGVar4 = auVar8._0_8_;
      iVar7 = (int)*(undefined8 *)((long)param_9 + 0x1a6fc);
      while ((iVar7 == 0 &&
             (OVR::Guardian::GuardianSystem::vfunction47(pGVar4), extraout_d0_00 - extraout_d0 < 5.0
             ))) {
        uVar3 = usleep(10);
        pGVar4 = (GuardianSystem *)(ulong)uVar3;
        iVar7 = (int)*(undefined8 *)((long)param_9 + 0x1a6fc);
      }
      pthread_mutex_lock(__mutex);
      pthread_cond_signal((pthread_cond_t *)((long)param_9 + 0x1a6a0));
      pthread_mutex_unlock(__mutex);
      auVar8._8_8_ = extraout_var;
      auVar8._0_8_ = extraout_d0_01;
      FUN_00345298(auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)param_9,
                   extraout_x1,pcVar5,pvVar6,param_13,param_14,param_15,param_16);
    }
  }
  else {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "GuardianRender::StartThread: update pthread_create failed",pvVar6,param_13,
                 param_14,param_15,param_16);
    *ppVar1 = 0;
  }
  ppVar1 = (pthread_t *)((long)param_9 + 0x1a5e0);
  pvVar6 = param_9;
  uVar3 = pthread_create(ppVar1,(pthread_attr_t *)0x0,src_GuardianRender__00343dbc,param_9);
  pGVar4 = (GuardianSystem *)(ulong)uVar3;
  if (uVar3 == 0) {
    if (*ppVar1 != 0) {
      auVar8 = OVR::Guardian::GuardianSystem::vfunction47(pGVar4);
      pGVar4 = auVar8._0_8_;
      iVar7 = (int)*(undefined8 *)((long)param_9 + 0x1a700);
      while (iVar7 == 0) {
        auVar8 = OVR::Guardian::GuardianSystem::vfunction47(pGVar4);
        pGVar4 = auVar8._0_8_;
        if (5.0 <= extraout_d0_03 - extraout_d0_02) break;
        uVar3 = usleep(10);
        pGVar4 = (GuardianSystem *)(ulong)uVar3;
        iVar7 = (int)*(undefined8 *)((long)param_9 + 0x1a700);
      }
    }
  }
  else {
    pGVar4 = (GuardianSystem *)
             FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                          "GuardianRender::StartThread: pthread_create failed",pvVar6,param_13,
                          param_14,param_15,param_16);
    *ppVar1 = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pGVar4);
}


// ==== 0034592c  FUN_0034592c  size=292

ulong FUN_0034592c(ulong param_1)

{
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;
  uint uVar1;
  ulong uVar2;
  
  uVar2 = param_1;
  if (*(long *)(param_1 + 0x1a5e0) != 0) {
    __mutex = (pthread_mutex_t *)(param_1 + 0x1a678);
    *(undefined4 *)(param_1 + 0x1a5d8) = 0;
    pthread_mutex_lock(__mutex);
    pthread_cond_signal((pthread_cond_t *)(param_1 + 0x1a6a0));
    pthread_mutex_unlock(__mutex);
    pthread_join(*(pthread_t *)(param_1 + 0x1a670),(void **)0x0);
    __mutex_00 = (pthread_mutex_t *)(param_1 + 0x1a5e8);
    pthread_mutex_lock(__mutex_00);
    pthread_cond_signal((pthread_cond_t *)(param_1 + 0x1a610));
    pthread_cond_signal((pthread_cond_t *)(param_1 + 0x1a640));
    pthread_mutex_unlock(__mutex_00);
    pthread_join(*(pthread_t *)(param_1 + 0x1a5e0),(void **)0x0);
    pthread_mutex_destroy(__mutex_00);
    pthread_cond_destroy((pthread_cond_t *)(param_1 + 0x1a610));
    pthread_cond_destroy((pthread_cond_t *)(param_1 + 0x1a640));
    pthread_mutex_destroy(__mutex);
    pthread_cond_destroy((pthread_cond_t *)(param_1 + 0x1a6a0));
    uVar1 = pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x1a6d0));
    uVar2 = (ulong)uVar1;
    *(undefined8 *)(param_1 + 0x1a5e0) = 0;
    *(undefined4 *)(param_1 + 0x1a700) = 0;
  }
  return uVar2;
}


// ==== 00345a50  FUN_00345a50  size=304

ulong FUN_00345a50(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                  undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                  undefined8 param_8,ulong param_9,int *param_10,ulong param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 extraout_d0;
  undefined8 uVar6;
  undefined8 extraout_var;
  
  if (*(long *)(param_9 + 0x1a5e0) != 0) {
    uVar3 = param_11;
    pthread_mutex_lock((pthread_mutex_t *)(param_9 + 0x1a5e8));
    pthread_mutex_lock((pthread_mutex_t *)(param_9 + 0x1a678));
    auVar1._8_8_ = extraout_var;
    auVar1._0_8_ = extraout_d0;
    FUN_00345b80(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(param_9 + 0x1920),param_10,uVar3,param_12,param_13,param_14,param_15,
                 param_16);
    uVar2 = FUN_00506140(1,(int *)(param_9 + 0x1a588));
    uVar6 = *(undefined8 *)(param_10 + 0x3170);
    uVar5 = *(undefined8 *)(param_10 + 0x3174);
    lVar4 = param_9 + (ulong)(~uVar2 & 1) * 0x18;
    *(undefined8 *)(lVar4 + 0x1a598) = *(undefined8 *)(param_10 + 0x3172);
    *(undefined8 *)(lVar4 + 0x1a590) = uVar6;
    *(undefined8 *)(lVar4 + 0x1a5a0) = uVar5;
    FUN_00506140(1,(int *)(param_9 + 0x1a58c));
    *(undefined4 *)(param_9 + 0x1a5d9) = 1;
    if ((param_11 & 1) != 0) {
      pthread_cond_signal((pthread_cond_t *)(param_9 + 0x1a610));
    }
    pthread_cond_signal((pthread_cond_t *)(param_9 + 0x1a6a0));
    pthread_mutex_unlock((pthread_mutex_t *)(param_9 + 0x1a678));
    uVar2 = pthread_mutex_unlock((pthread_mutex_t *)(param_9 + 0x1a5e8));
    return (ulong)uVar2;
  }
  return param_9;
}


// ==== 00345b80  FUN_00345b80  size=716

int FUN_00345b80(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                undefined8 param_8,int *param_9,int *param_10,undefined8 param_11,
                undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                undefined8 param_16)

{
  int *piVar1;
  char cVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar13 = param_3._8_8_;
  uVar12 = param_3._0_8_;
  uVar11 = param_2._8_8_;
  uVar10 = param_2._0_8_;
  uVar5 = FUN_00506140(1,param_9);
  uVar8 = (ulong)(~uVar5 & 1);
  piVar9 = param_9 + uVar8 * 0x318c + 2;
  *piVar9 = *param_10;
  memcpy(param_9 + uVar8 * 0x318c + 3,param_10 + 1,0xc41c);
  if (piVar9 != param_10) {
    uVar7 = *(undefined8 *)(param_10 + 0x3108);
    *(undefined8 *)(param_9 + uVar8 * 0x318c + 0x310c) = *(undefined8 *)(param_10 + 0x310a);
    *(undefined8 *)(param_9 + uVar8 * 0x318c + 0x310a) = uVar7;
    uVar7 = *(undefined8 *)(param_10 + 0x310c);
    param_9[uVar8 * 0x318c + 0x3110] = param_10[0x310e];
    *(undefined8 *)(param_9 + uVar8 * 0x318c + 0x310e) = uVar7;
  }
  piVar1 = param_9 + uVar8 * 0x318c + 0x3118;
  cVar2 = (char)*piVar1;
  if (cVar2 == (char)param_10[0x3116]) {
    if ((piVar9 != param_10) && (cVar2 != '\0')) {
      uVar7 = *(undefined8 *)(param_10 + 0x310f);
      *(undefined8 *)(param_9 + uVar8 * 0x318c + 0x3113) = *(undefined8 *)(param_10 + 0x3111);
      *(undefined8 *)(param_9 + uVar8 * 0x318c + 0x3111) = uVar7;
      uVar7 = *(undefined8 *)(param_10 + 0x3113);
      param_9[uVar8 * 0x318c + 0x3117] = param_10[0x3115];
      *(undefined8 *)(param_9 + uVar8 * 0x318c + 0x3115) = uVar7;
    }
  }
  else if (cVar2 == '\0') {
    uVar7 = *(undefined8 *)(param_10 + 0x310f);
    *(undefined8 *)(param_9 + uVar8 * 0x318c + 0x3113) = *(undefined8 *)(param_10 + 0x3111);
    *(undefined8 *)(param_9 + uVar8 * 0x318c + 0x3111) = uVar7;
    uVar7 = *(undefined8 *)(param_10 + 0x3113);
    param_9[uVar8 * 0x318c + 0x3117] = param_10[0x3115];
    *(undefined8 *)(param_9 + uVar8 * 0x318c + 0x3115) = uVar7;
    *(char *)piVar1 = '\x01';
  }
  else {
    *(char *)piVar1 = '\0';
  }
  piVar1 = param_9 + uVar8 * 0x318c + 0x3120;
  cVar2 = (char)*piVar1;
  if (cVar2 == (char)param_10[0x311e]) {
    if ((piVar9 != param_10) && (cVar2 != '\0')) {
      uVar7 = *(undefined8 *)(param_10 + 0x3117);
      *(undefined8 *)(param_9 + uVar8 * 0x318c + 0x311b) = *(undefined8 *)(param_10 + 0x3119);
      *(undefined8 *)(param_9 + uVar8 * 0x318c + 0x3119) = uVar7;
      uVar7 = *(undefined8 *)(param_10 + 0x311b);
      param_9[uVar8 * 0x318c + 0x311f] = param_10[0x311d];
      *(undefined8 *)(param_9 + uVar8 * 0x318c + 0x311d) = uVar7;
    }
  }
  else if (cVar2 == '\0') {
    uVar7 = *(undefined8 *)(param_10 + 0x3117);
    *(undefined8 *)(param_9 + uVar8 * 0x318c + 0x311b) = *(undefined8 *)(param_10 + 0x3119);
    *(undefined8 *)(param_9 + uVar8 * 0x318c + 0x3119) = uVar7;
    uVar7 = *(undefined8 *)(param_10 + 0x311b);
    param_9[uVar8 * 0x318c + 0x311f] = param_10[0x311d];
    *(undefined8 *)(param_9 + uVar8 * 0x318c + 0x311d) = uVar7;
    *(char *)piVar1 = '\x01';
  }
  else {
    *(char *)piVar1 = '\0';
  }
  uVar7 = *(undefined8 *)(param_10 + 0x311f);
  *(undefined8 *)(param_9 + uVar8 * 0x318c + 0x3123) = *(undefined8 *)(param_10 + 0x3121);
  *(undefined8 *)(param_9 + uVar8 * 0x318c + 0x3121) = uVar7;
  param_9[uVar8 * 0x318c + 0x3125] = param_10[0x3123];
  if (piVar9 != param_10) {
    uVar5 = param_10[0x312c];
    param_9[uVar8 * 0x318c + 0x312e] = uVar5;
    auVar3._8_8_ = uVar11;
    auVar3._0_8_ = uVar10;
    auVar4._8_8_ = uVar13;
    auVar4._0_8_ = uVar12;
    FUN_0034d494(ZEXT416(uVar5),auVar3,auVar4,param_4,param_5,param_6,param_7,param_8,
                 (long *)(param_9 + uVar8 * 0x318c + 0x3126),*(long **)(param_10 + 0x3128),
                 (long *)0x0,param_12,param_13,param_14,param_15,param_16);
    uVar10 = *(undefined8 *)*(undefined1 (*) [16])(param_10 + 0x312e);
    auVar3 = *(undefined1 (*) [16])(param_10 + 0x312e);
    uVar12 = *(undefined8 *)(param_10 + 0x3138);
    uVar11 = *(undefined8 *)(param_10 + 0x3136);
    iVar6 = param_10[0x313a];
    uVar7 = *(undefined8 *)(param_10 + 0x3134);
    uVar13 = *(undefined8 *)(param_10 + 0x3132);
    *(undefined8 *)(param_9 + uVar8 * 0x318c + 0x3132) = *(undefined8 *)(param_10 + 0x3130);
    *(undefined8 *)(param_9 + uVar8 * 0x318c + 0x3130) = uVar10;
    param_9[uVar8 * 0x318c + 0x313c] = iVar6;
    *(undefined8 *)(param_9 + uVar8 * 0x318c + 0x313a) = uVar12;
    *(undefined8 *)(param_9 + uVar8 * 0x318c + 0x3138) = uVar11;
    *(undefined8 *)(param_9 + uVar8 * 0x318c + 0x3136) = uVar7;
    *(undefined8 *)(param_9 + uVar8 * 0x318c + 0x3134) = uVar13;
    FUN_002fb4e8(auVar3,uVar11,uVar13,param_4,param_5,param_6,param_7,param_8,
                 (long *)(param_9 + uVar8 * 0x318c + 0x313e),*(void **)(param_10 + 0x313c),
                 *(void **)(param_10 + 0x313e),param_12,param_13,param_14,param_15,param_16);
  }
  *(undefined8 *)(param_9 + uVar8 * 0x318c + 0x3144) = *(undefined8 *)(param_10 + 0x3142);
  memcpy(param_9 + uVar8 * 0x318c + 0x3146,param_10 + 0x3144,0x120);
  iVar6 = FUN_00506140(1,param_9 + 1);
  return iVar6;
}


// ==== 00345e4c  src_GuardianRender__00345e4c  size=1116

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void src_GuardianRender__00345e4c
               (long param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  __uid_t _Var4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 extraout_x1;
  char *pcVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined8 in_stack_ffffffffffffdf20;
  undefined4 in_stack_ffffffffffffdf28;
  int in_stack_ffffffffffffdf2c;
  __shared_ptr_pointer<OSSDK::VrDevice::v3::IVrDeviceManager*,void(*)(OSSDK::VrDevice::v3::IVrDeviceManager*),std::__ndk1::allocator<OSSDK::VrDevice::v3::IVrDeviceManager>>_vftable
  *in_stack_ffffffffffffdf30;
  __shared_weak_count *in_stack_ffffffffffffdf38;
  int iVar12;
  undefined4 in_stack_ffffffffffffdf44;
  undefined4 in_stack_ffffffffffffdf48;
  undefined4 in_stack_ffffffffffffdf4c;
  ulong in_stack_ffffffffffffdf50;
  long lVar13;
  code *in_stack_ffffffffffffdf58;
  code *pcVar14;
  undefined8 in_stack_ffffffffffffdf60;
  undefined8 in_stack_ffffffffffffdf68;
  long local_2090 [1024];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "GuardianRender::InitGlContext",param_4,param_5,param_6,param_7,param_8);
  uVar5 = eglGetDisplay(0);
  *param_2 = uVar5;
  iVar3 = eglInitialize(uVar5,&stack0xffffffffffffdf48,&stack0xffffffffffffdf44);
  if (iVar3 == 0) {
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "GuardianRender::InitGlContext: eglInitialize FAILED",param_4,param_5,param_6,
                 param_7,param_8);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar12 = 0;
  uStack_88 = _UNK_0023fe18;
  local_90 = _DAT_0023fe10;
  uStack_78 = _UNK_0023fe28;
  uStack_80 = _DAT_0023fe20;
  uStack_68 = _UNK_0023fe38;
  local_70 = _DAT_0023fe30;
  uStack_58 = _UNK_0023fe48;
  uStack_60 = _DAT_0023fe40;
  puVar9 = &stack0xffffffffffffdf40;
  uVar5 = 0x400;
  iVar3 = eglChooseConfig(*param_2,&local_90,local_2090);
  if (iVar3 == 0) {
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "GuardianRender::InitGlContext: eglChooseConfig FAILED",uVar5,puVar9,param_6,
                 param_7,param_8);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (iVar12 < 1) {
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "GuardianRender::InitGlContext: numConfigs <= 0",uVar5,puVar9,param_6,param_7,
                 param_8);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  lVar10 = 0;
  do {
    in_stack_ffffffffffffdf50 = in_stack_ffffffffffffdf50 & 0xffffffff00000000;
    puVar8 = &stack0xffffffffffffdf50;
    eglGetConfigAttrib(*param_2,local_2090[lVar10],0x3033);
    if (((byte)in_stack_ffffffffffffdf50 >> 2 & 1) != 0) {
      lVar10 = local_2090[lVar10];
      if (lVar10 != 0) {
        FUN_0034b3e4((long *)&stack0xffffffffffffdf50);
        lVar13 = 0;
        pcVar14 = (code *)0x0;
        if (in_stack_ffffffffffffdf58 == (code *)0x0 && in_stack_ffffffffffffdf50 == 0) {
          in_stack_ffffffffffffdf30 =
               (__shared_ptr_pointer<OSSDK::VrDevice::v3::IVrDeviceManager*,void(*)(OSSDK::VrDevice::v3::IVrDeviceManager*),std::__ndk1::allocator<OSSDK::VrDevice::v3::IVrDeviceManager>>_vftable
                *)0x0;
          in_stack_ffffffffffffdf38 = (__shared_weak_count *)0x0;
        }
        else {
          pcVar1 = FUN_0034b728;
          if (in_stack_ffffffffffffdf58 != (code *)0x0) {
            pcVar1 = in_stack_ffffffffffffdf58;
          }
                    /* try { // try from 00345f80 to 00345f8b has its CatchHandler @ 003462ac */
          puVar8 = (undefined1 *)0x0;
          auVar11._8_8_ = pcVar1;
          auVar11._0_8_ = in_stack_ffffffffffffdf50;
          std::__ndk1::
          __shared_ptr_pointer<OSSDK::VrDevice::v3::IVrDeviceManager*,void(*)(OSSDK::VrDevice::v3::IVrDeviceManager*),std::__ndk1::allocator<OSSDK::VrDevice::v3::IVrDeviceManager>>
          ::
          __shared_ptr_pointer<OSSDK::VrDevice::v3::IVrDeviceManager*,void(*)(OSSDK::VrDevice::v3::IVrDeviceManager*),std::__ndk1::allocator<OSSDK::VrDevice::v3::IVrDeviceManager>>
                    ((__shared_ptr_pointer<OSSDK::VrDevice::v3::IVrDeviceManager*,void(*)(OSSDK::VrDevice::v3::IVrDeviceManager*),std::__ndk1::allocator<OSSDK::VrDevice::v3::IVrDeviceManager>>
                      *)&stack0xffffffffffffdf30,auVar11,0,puVar9,param_6,param_7,param_8,
                     in_stack_ffffffffffffdf20,
                     CONCAT44(in_stack_ffffffffffffdf2c,in_stack_ffffffffffffdf28),
                     &in_stack_ffffffffffffdf30->
                      ~__shared_ptr_pointer<OSSDK::VrDevice::v3::IVrDeviceManager*,void(*)(OSSDK::VrDevice::v3::IVrDeviceManager*),std::__ndk1::allocator<OSSDK::VrDevice::v3::IVrDeviceManager>>
                     ,in_stack_ffffffffffffdf38,CONCAT44(in_stack_ffffffffffffdf44,iVar12),
                     CONCAT44(in_stack_ffffffffffffdf4c,in_stack_ffffffffffffdf48),0,0,
                     in_stack_ffffffffffffdf60,in_stack_ffffffffffffdf68);
          if (pcVar14 != (code *)0x0) {
                    /* try { // try from 00345f98 to 00345f9b has its CatchHandler @ 003462a8 */
            (*pcVar14)(lVar13);
          }
        }
        if (in_stack_ffffffffffffdf30 ==
            (__shared_ptr_pointer<OSSDK::VrDevice::v3::IVrDeviceManager*,void(*)(OSSDK::VrDevice::v3::IVrDeviceManager*),std::__ndk1::allocator<OSSDK::VrDevice::v3::IVrDeviceManager>>_vftable
             *)0x0) {
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "GuardianRender::InitGlContext: Failed to set privileged UID: Invalid DeviceManager"
                       ,puVar8,puVar9,param_6,param_7,param_8);
        }
        else {
                    /* try { // try from 00345fac to 00345ffb has its CatchHandler @ 003462c8 */
          _Var4 = getuid();
          uVar6 = (**(code **)(in_stack_ffffffffffffdf30->
                               ~__shared_ptr_pointer<OSSDK::VrDevice::v3::IVrDeviceManager*,void(*)(OSSDK::VrDevice::v3::IVrDeviceManager*),std::__ndk1::allocator<OSSDK::VrDevice::v3::IVrDeviceManager>>
                              + 0xb0))(in_stack_ffffffffffffdf30,_Var4);
          if ((uVar6 & 1) == 0) {
            FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                         "GuardianRender::InitGlContext: Failed to set privileged UID: Permission denied"
                         ,puVar8,puVar9,param_6,param_7,param_8);
          }
        }
                    /* try { // try from 00346024 to 00346097 has its CatchHandler @ 003462d0 */
        puVar8 = &stack0xffffffffffffdf50;
        lVar10 = eglCreateContext(*param_2,lVar10,*(undefined8 *)(param_1 + 0x1a7b0));
        param_2[1] = lVar10;
        if (lVar10 == 0) {
                    /* try { // try from 0034626c to 00346287 has its CatchHandler @ 003462d0 */
          FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "GuardianRender::InitGlContext: gl.eglContext == EGL_NO_CONTEXT",puVar8,
                       puVar9,param_6,param_7,param_8);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        iVar12 = -1;
        puVar8 = &stack0xffffffffffffdf4c;
        iVar3 = eglQueryContext(*param_2,lVar10,0x3100);
        if ((iVar3 == 0) || (iVar12 == -1)) {
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "IsContextPriorityExtensionPresent: false",puVar8,puVar9,param_6,param_7,
                       param_8);
        }
        else {
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "IsContextPriorityExtensionPresent: true",puVar8,puVar9,param_6,param_7,
                       param_8);
        }
                    /* try { // try from 0034609c to 0034616f has its CatchHandler @ 003462d4 */
        puVar8 = &stack0xffffffffffffdf4c;
        eglQueryContext(*param_2,param_2[1],0x3100);
        if (iVar12 == 0x3101) {
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "context_ is EGL_CONTEXT_PRIORITY_HIGH_IMG",puVar8,puVar9,param_6,param_7,
                       param_8);
        }
        else if (iVar12 == 0x3102) {
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "context_ is EGL_CONTEXT_PRIORITY_MEDIUM_IMG",puVar8,puVar9,param_6,param_7,
                       param_8);
        }
        else if (iVar12 == 0x3103) {
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "context_ is EGL_CONTEXT_PRIORITY_LOW_IMG",puVar8,puVar9,param_6,param_7,
                       param_8);
        }
        else {
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "context_ has unknown priority level",puVar8,puVar9,param_6,param_7,param_8);
        }
        uVar5 = param_2[1];
        iVar3 = eglMakeCurrent(*param_2,0,0);
        if (iVar3 == 0) {
                    /* try { // try from 00346288 to 003462a3 has its CatchHandler @ 003462d4 */
          FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "GuardianRender::InitGlContext: eglMakeCurrent FAILED",uVar5,puVar9,param_6,
                       param_7,param_8);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        glBindVertexArray(0);
        glBindBuffer(0x8892,0);
        glBindBuffer(0x8893,0);
                    /* try { // try from 00346170 to 0034617b has its CatchHandler @ 003462cc */
        glGetIntegerv(0x8869,&stack0xffffffffffffdf2c);
        if (0 < in_stack_ffffffffffffdf2c) {
          iVar3 = 0;
          do {
                    /* try { // try from 0034618c to 00346193 has its CatchHandler @ 003462d8 */
            glDisableVertexAttribArray(iVar3);
            iVar3 = iVar3 + 1;
          } while (iVar3 < in_stack_ffffffffffffdf2c);
        }
                    /* try { // try from 003461a4 to 003461bb has its CatchHandler @ 003462cc */
        pcVar7 = "GuardianRender::InitGlContext: GL initialized";
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "GuardianRender::InitGlContext: GL initialized",uVar5,puVar9,param_6,param_7,
                     param_8);
        if ((in_stack_ffffffffffffdf38 != (__shared_weak_count *)0x0) &&
           (lVar10 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffdf38 + 1)), lVar10 == 0)) {
          (*in_stack_ffffffffffffdf38->vftablePtr->__cxa_pure_virtual)
                    (in_stack_ffffffffffffdf38,extraout_x1,pcVar7,uVar5,puVar9,param_6,param_7,
                     param_8);
          std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffdf38);
        }
        if (*(long *)(lVar2 + 0x28) == local_48) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      break;
    }
    lVar10 = lVar10 + 1;
  } while (lVar10 < iVar12);
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "GuardianRender::InitGlContext: !eglConfig",puVar8,puVar9,param_6,param_7,param_8);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00346314  src_GuardianRender__00346314  size=192

void src_GuardianRender__00346314
               (undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "GuardianRender::ShutdownGlContext",param_4,param_5,param_6,param_7,param_8);
  if (*param_2 != 0) {
    param_4 = 0;
    iVar1 = eglMakeCurrent(*param_2,0,0);
    if (iVar1 == 0) {
      FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "GuardianRender::ShutdownGlContext: eglMakeCurrent FAILED (shutdown)",param_4,
                   param_5,param_6,param_7,param_8);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (param_2[1] != 0) {
      iVar1 = eglDestroyContext(*param_2);
      if (iVar1 == 0) {
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "GuardianRender::ShutdownGlContext: eglDestroyContext FAILED (shutdown)",
                     param_4,param_5,param_6,param_7,param_8);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      param_2[1] = 0;
    }
    eglTerminate(*param_2);
    *param_2 = 0;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "GuardianRender::ShutdownGlContext: GL shutdown",param_4,param_5,param_6,param_7,
               param_8);
  return;
}


// ==== 003463d4  FUN_003463d4  size=120

void FUN_003463d4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9)

{
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar1;
  long lVar2;
  undefined1 extraout_q0 [16];
  
  if (0 < *(int *)(param_9 + 0x1a7a8)) {
    lVar2 = 0;
    plVar1 = (long *)(param_9 + 0x1a708);
    do {
      src_GuardianFramebuffer__00309824
                (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar1,
                 *(undefined8 *)(param_9 + 0x10),*(uint *)(param_9 + 0x1a910),
                 *(uint *)(param_9 + 0x1a910),*(byte *)(param_9 + 0x1a83e),in_x5,in_x6,in_x7);
      lVar2 = lVar2 + 1;
      plVar1 = plVar1 + 10;
      param_1 = extraout_q0;
    } while (lVar2 < *(int *)(param_9 + 0x1a7a8));
  }
  return;
}


// ==== 0034644c  src_GuardianRender__0034644c  size=160

void src_GuardianRender__0034644c
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9)

{
  char *pcVar1;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  pcVar1 = "Low";
  if (0x100 < *(int *)(param_9 + 0x1a910)) {
    pcVar1 = "Normal";
  }
  auVar4 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                        "Rebuilding framebuffers! %s",pcVar1,in_x4,in_x5,in_x6,in_x7);
  if (0 < *(int *)(param_9 + 0x1a7a8)) {
    lVar3 = 0;
    plVar2 = (long *)(param_9 + 0x1a708);
    do {
      auVar4 = FUN_00309e6c(plVar2);
      lVar3 = lVar3 + 1;
      plVar2 = plVar2 + 10;
    } while (lVar3 < *(int *)(param_9 + 0x1a7a8));
  }
  FUN_003463d4(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}


// ==== 003464ec  FUN_003464ec  size=372

void FUN_003464ec(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  bool bVar14;
  undefined4 uVar15;
  undefined8 extraout_x1;
  undefined8 uVar16;
  float *pfVar17;
  undefined8 in_x4;
  undefined8 in_x5;
  float *in_x6;
  float *in_x7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 uVar18;
  undefined8 uVar19;
  float local_80 [4];
  int aiStack_70 [14];
  long local_38;
  
  uVar19 = param_2._8_8_;
  uVar18 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  bVar14 = *(long *)(param_9 + 0x1a7b8) != 0;
  uVar15 = 1;
  if (!bVar14) {
    uVar15 = 2;
  }
  *(bool *)(param_9 + 0x1a7ac) = bVar14;
  *(undefined4 *)(param_9 + 0x1a7a8) = uVar15;
  FUN_0030a2c4(bVar14);
  FUN_002dca64(*(byte *)(param_9 + 0x1a7ac));
  auVar2._4_4_ = extraout_var;
  auVar2._0_4_ = extraout_s0;
  auVar2._8_8_ = extraout_var_06;
  FUN_003463d4(auVar2,uVar18,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  glGenBuffers(1,param_9 + 0x1a91c);
  glBindBuffer(0x8a11,*(undefined4 *)(param_9 + 0x1a91c));
  pfVar17 = (float *)0x88e4;
  uVar16 = 0;
  glBufferData(0x8a11,0x100);
  glBindBuffer(0x8a11,0);
  glLineWidth(0x40800000);
  local_80[0] = 0.5;
  local_80[1] = 0.5;
  local_80[2] = 0.5;
  FUN_002db3c8(aiStack_70,1.0,local_80,0xffffffff,uVar16,pfVar17,in_x4,in_x5,in_x6,in_x7);
                    /* try { // try from 003465bc to 003465c3 has its CatchHandler @ 00346664 */
  FUN_002da8c4((int *)(param_9 + 0x1a840),aiStack_70);
                    /* try { // try from 003465c4 to 003465cb has its CatchHandler @ 00346660 */
  FUN_002da95c(aiStack_70);
  uVar15 = FUN_003c294c(0x20,0x20);
  *(undefined4 *)(param_9 + 0x1a920) = uVar15;
  auVar3._4_4_ = extraout_var_00;
  auVar3._0_4_ = extraout_s0_00;
  auVar3._8_8_ = extraout_var_07;
  auVar9._8_8_ = uVar19;
  auVar9._0_8_ = uVar18;
  FUN_00305538(auVar3,auVar9,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x20);
  auVar4._4_4_ = extraout_var_01;
  auVar4._0_4_ = extraout_s0_01;
  auVar4._8_8_ = extraout_var_08;
  FUN_00305900(auVar4,uVar18,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x20,
               extraout_x1,uVar16,pfVar17,in_x4,in_x5,in_x6,in_x7);
  auVar5._4_4_ = extraout_var_02;
  auVar5._0_4_ = extraout_s0_02;
  auVar5._8_8_ = extraout_var_09;
  auVar10._8_8_ = uVar19;
  auVar10._0_8_ = uVar18;
  FUN_003cc4b0(auVar5,auVar10,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xda8);
  auVar6._4_4_ = extraout_var_03;
  auVar6._0_4_ = extraout_s0_03;
  auVar6._8_8_ = extraout_var_10;
  auVar11._8_8_ = uVar19;
  auVar11._0_8_ = uVar18;
  FUN_003cc4b0(auVar6,auVar11,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x11f0);
  (**(code **)(**(long **)(param_9 + 0x1900) + 0x18))();
  auVar7._4_4_ = extraout_var_04;
  auVar7._0_4_ = extraout_s0_04;
  auVar7._8_8_ = extraout_var_11;
  auVar12._8_8_ = uVar19;
  auVar12._0_8_ = uVar18;
  src_GuardianPlayspaceScanRenderer__0033f99c
            (auVar7,auVar12,param_3,param_4,param_5,param_6,param_7,param_8,
             *(long *)(param_9 + 0x1638),120000,40000,pfVar17,in_x4,in_x5,in_x6,in_x7);
  auVar8._4_4_ = extraout_var_05;
  auVar8._0_4_ = extraout_s0_05;
  auVar8._8_8_ = extraout_var_12;
  auVar13._8_8_ = uVar19;
  auVar13._0_8_ = uVar18;
  FUN_002cd988(auVar8,auVar13,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x1780);
  *(undefined8 *)(param_9 + 0x1a878) = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0034667c  FUN_0034667c  size=260

void FUN_0034667c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ulong uVar1;
  undefined8 extraout_x1;
  int *piVar2;
  undefined8 uVar3;
  
  FUN_00309e6c((long *)(param_1 + 0x1a708));
  FUN_00309e6c((long *)(param_1 + 0x1a758));
  FUN_0030584c(param_1 + 0x20,extraout_x1,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_002cda10(param_1 + 0xda8);
  FUN_002cda10(param_1 + 0x11f0);
  (**(code **)(**(long **)(param_1 + 0x1900) + 0x20))();
  FUN_002cda10(param_1 + 0x1780);
  uVar1 = (**(code **)(**(long **)(param_1 + 0x18e8) + 0x58))(*(long **)(param_1 + 0x18e8),0);
  if ((uVar1 & 1) != 0) {
    FUN_002d7d64((long *)(param_1 + 0x1640));
  }
  piVar2 = (int *)(param_1 + 0x1a920);
  if (*piVar2 != 0) {
    glDeleteTextures(1,piVar2);
    *piVar2 = 0;
  }
  glDeleteBuffers(1,param_1 + 0x1a91c);
  uVar3 = NEON_fmov(0xbf800000,4);
  *(undefined8 *)(param_1 + 0x1a830) = uVar3;
  if (*(long **)(param_1 + 0x1918) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0034676c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(param_1 + 0x1918) + 0x10))();
    return;
  }
  return;
}


// ==== 00346780  FUN_00346780  size=44

void FUN_00346780(ulong *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,uint param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  if (param_10 < 3) {
    FUN_002ca5f0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                 *(char **)(&DAT_0050e188 + (long)(int)param_10 * 8),param_12,param_13,param_14,
                 param_15,param_16,param_17);
    return;
  }
  FUN_002ca5f0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
               "UnknownMrRenderType",param_12,param_13,param_14,param_15,param_16,param_17);
  return;
}


// ==== 003467ac  FUN_003467ac  size=116

ulong FUN_003467ac(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  long param_9,undefined8 param_10,ulong param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  int iVar2;
  
  iVar2 = (int)param_11;
  if (iVar2 == 0) goto LAB_00346818;
  if (iVar2 == 2) {
    uVar1 = *(ulong *)(param_9 + 0x1a818);
    if (uVar1 != 0) {
      if ((int)param_10 == 0) {
        uVar1 = MrIntrusionDetectionStart
                          (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                           param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      }
      else {
        uVar1 = MrIntrusionDetectionPause
                          (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                           param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      }
      goto LAB_00346810;
    }
  }
  else if ((iVar2 == 1) && (uVar1 = *(ulong *)(param_9 + 0x1a7c0), uVar1 != 0)) {
    if ((int)param_10 == 0) {
      uVar1 = MrPassthroughStart(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 uVar1,param_10,param_11,param_12,param_13,param_14,param_15,
                                 param_16);
    }
    else {
      uVar1 = MrPassthroughPause(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 uVar1,param_10,param_11,param_12,param_13,param_14,param_15,
                                 param_16);
    }
LAB_00346810:
    param_11 = uVar1 & 0xffffffff;
    goto LAB_00346818;
  }
  param_11 = 0xfffffffc;
LAB_00346818:
  return param_11 & 0xffffffff;
}


// ==== 00347070  FUN_00347070  size=632

void FUN_00347070(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  void *pvVar7;
  ulong uVar8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar9;
  undefined8 extraout_d0;
  undefined8 extraout_d0_06;
  undefined8 extraout_d0_07;
  undefined8 extraout_d0_08;
  undefined8 extraout_var;
  undefined1 auVar10 [16];
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined1 auVar11 [16];
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined1 auVar12 [16];
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  byte local_c8 [16];
  void *local_b8;
  byte local_b0 [8];
  ulong local_a8;
  void *local_a0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_98 [16];
  void *local_88;
  ulong local_80;
  undefined8 uStack_78;
  void *local_70;
  long local_60 [4];
  
  uVar16 = param_3._8_8_;
  uVar14 = param_2._8_8_;
  uVar18 = param_1._8_8_;
  lVar1 = tpidr_el0;
  local_60[3] = *(long *)(lVar1 + 0x28);
  uVar13 = param_2._0_8_;
  uVar15 = param_3._0_8_;
  uVar17 = uVar14;
  uVar8 = (**(code **)(**(long **)(param_9 + 0x18e8) + 0x58))(*(long **)(param_9 + 0x18e8),0);
  if ((uVar8 & 1) != 0) {
    local_60[0] = 0;
    local_60[1] = 0;
    local_60[2] = 0;
                    /* try { // try from 003470c0 to 003470cf has its CatchHandler @ 00347368 */
    auVar3._8_8_ = extraout_var;
    auVar3._0_8_ = extraout_d0;
    FUN_002ca5f0(auVar3,uVar13,uVar15,param_4,param_5,param_6,param_7,param_8,(ulong *)local_98,
                 "FOV Offset Angle Radians: ",param_11,param_12,param_13,param_14,param_15,param_16)
    ;
                    /* try { // try from 003470d0 to 003470df has its CatchHandler @ 00347350 */
    auVar2._8_8_ = uVar18;
    auVar2._0_8_ = param_1._0_8_;
    auVar3 = std::__ndk1::to_string
                       ((ulong *)local_b0,auVar2,uVar13,uVar15,param_4,param_5,param_6,param_7,
                        param_8);
    uVar8 = (ulong)(local_b0[0] >> 1);
    pvVar7 = (void *)((ulong)local_b0 | 1);
    if ((local_b0[0] & 1) != 0) {
      uVar8 = local_a8;
      pvVar7 = local_a0;
    }
                    /* try { // try from 003470fc to 00347103 has its CatchHandler @ 00347338 */
    pbVar9 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       (auVar3,uVar13,uVar15,param_4,param_5,param_6,param_7,param_8,local_98,pvVar7
                        ,uVar8);
    local_70 = *(void **)(pbVar9 + 0x10);
    uStack_78 = *(undefined8 *)(pbVar9 + 8);
    local_80 = *(ulong *)pbVar9;
    auVar3 = *(undefined1 (*) [16])pbVar9;
    *(undefined8 *)(pbVar9 + 8) = 0;
    *(undefined8 *)(pbVar9 + 0x10) = 0;
    *(undefined8 *)pbVar9 = 0;
                    /* try { // try from 0034711c to 00347127 has its CatchHandler @ 00347320 */
    auVar10 = FUN_002cfaa0(auVar3,uVar13,uVar15,param_4,param_5,param_6,param_7,param_8,local_60,
                           &local_80,uVar8,param_12,param_13,param_14,param_15,param_16);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
      auVar10._8_8_ = extraout_var_00;
      auVar10._0_8_ = extraout_d0_00;
    }
    if ((local_b0[0] & 1) != 0) {
      operator_delete(local_a0);
      auVar10._8_8_ = extraout_var_01;
      auVar10._0_8_ = extraout_d0_01;
    }
    if (((byte)local_98[0] & 1) != 0) {
      operator_delete(local_88);
      auVar10._8_8_ = extraout_var_02;
      auVar10._0_8_ = extraout_d0_02;
    }
                    /* try { // try from 00347158 to 00347167 has its CatchHandler @ 0034731c */
    FUN_002ca5f0(auVar10,uVar13,uVar15,param_4,param_5,param_6,param_7,param_8,(ulong *)local_98,
                 "Activation Radians: ",uVar8,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00347168 to 00347177 has its CatchHandler @ 00347318 */
    auVar4._8_8_ = uVar17;
    auVar4._0_8_ = param_2._0_8_;
    auVar3 = std::__ndk1::to_string
                       ((ulong *)local_b0,auVar4,uVar13,uVar15,param_4,param_5,param_6,param_7,
                        param_8);
    uVar8 = (ulong)(local_b0[0] >> 1);
    pvVar7 = (void *)((ulong)local_b0 | 1);
    if ((local_b0[0] & 1) != 0) {
      uVar8 = local_a8;
      pvVar7 = local_a0;
    }
                    /* try { // try from 00347194 to 0034719b has its CatchHandler @ 00347314 */
    pbVar9 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       (auVar3,uVar13,uVar15,param_4,param_5,param_6,param_7,param_8,local_98,pvVar7
                        ,uVar8);
    local_70 = *(void **)(pbVar9 + 0x10);
    uStack_78 = *(undefined8 *)(pbVar9 + 8);
    local_80 = *(ulong *)pbVar9;
    auVar3 = *(undefined1 (*) [16])pbVar9;
    *(undefined8 *)(pbVar9 + 8) = 0;
    *(undefined8 *)(pbVar9 + 0x10) = 0;
    *(undefined8 *)pbVar9 = 0;
                    /* try { // try from 003471b4 to 003471bf has its CatchHandler @ 00347310 */
    auVar11 = FUN_002cfaa0(auVar3,uVar13,uVar15,param_4,param_5,param_6,param_7,param_8,local_60,
                           &local_80,uVar8,param_12,param_13,param_14,param_15,param_16);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
      auVar11._8_8_ = extraout_var_03;
      auVar11._0_8_ = extraout_d0_03;
    }
    if ((local_b0[0] & 1) != 0) {
      operator_delete(local_a0);
      auVar11._8_8_ = extraout_var_04;
      auVar11._0_8_ = extraout_d0_04;
    }
    if (((byte)local_98[0] & 1) != 0) {
      operator_delete(local_88);
      auVar11._8_8_ = extraout_var_05;
      auVar11._0_8_ = extraout_d0_05;
    }
                    /* try { // try from 003471f0 to 003471ff has its CatchHandler @ 0034730c */
    FUN_002ca5f0(auVar11,uVar13,uVar15,param_4,param_5,param_6,param_7,param_8,(ulong *)local_98,
                 "Feather Radians: ",uVar8,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00347200 to 0034720f has its CatchHandler @ 00347308 */
    auVar5._8_8_ = uVar16;
    auVar5._0_8_ = param_3._0_8_;
    auVar3 = std::__ndk1::to_string
                       ((ulong *)local_b0,auVar5,uVar13,uVar15,param_4,param_5,param_6,param_7,
                        param_8);
    uVar8 = (ulong)(local_b0[0] >> 1);
    pvVar7 = (void *)((ulong)local_b0 | 1);
    if ((local_b0[0] & 1) != 0) {
      uVar8 = local_a8;
      pvVar7 = local_a0;
    }
                    /* try { // try from 0034722c to 00347233 has its CatchHandler @ 00347304 */
    pbVar9 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       (auVar3,uVar13,uVar15,param_4,param_5,param_6,param_7,param_8,local_98,pvVar7
                        ,uVar8);
    local_70 = *(void **)(pbVar9 + 0x10);
    uStack_78 = *(undefined8 *)(pbVar9 + 8);
    local_80 = *(ulong *)pbVar9;
    auVar3 = *(undefined1 (*) [16])pbVar9;
    *(undefined8 *)(pbVar9 + 8) = 0;
    *(undefined8 *)(pbVar9 + 0x10) = 0;
    *(undefined8 *)pbVar9 = 0;
                    /* try { // try from 0034724c to 00347257 has its CatchHandler @ 00347300 */
    auVar12 = FUN_002cfaa0(auVar3,uVar13,uVar15,param_4,param_5,param_6,param_7,param_8,local_60,
                           &local_80,uVar8,param_12,param_13,param_14,param_15,param_16);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
      auVar12._8_8_ = extraout_var_06;
      auVar12._0_8_ = extraout_d0_06;
    }
    if ((local_b0[0] & 1) != 0) {
      operator_delete(local_a0);
      auVar12._8_8_ = extraout_var_07;
      auVar12._0_8_ = extraout_d0_07;
    }
    if (((byte)local_98[0] & 1) != 0) {
      operator_delete(local_88);
      auVar12._8_8_ = extraout_var_08;
      auVar12._0_8_ = extraout_d0_08;
    }
                    /* try { // try from 00347288 to 00347297 has its CatchHandler @ 003472fc */
    auVar3 = FUN_002ca5f0(auVar12,uVar13,uVar15,param_4,param_5,param_6,param_7,param_8,
                          (ulong *)local_c8,"Directional PT values ",uVar8,param_12,param_13,
                          param_14,param_15,param_16);
                    /* try { // try from 00347298 to 003472a3 has its CatchHandler @ 003472e8 */
    auVar6._8_8_ = uVar14;
    auVar6._0_8_ = uVar13;
    FUN_002fd704(auVar3,auVar6,uVar15,param_4,param_5,param_6,param_7,param_8,local_c8,local_60,
                 uVar8,param_12,param_13,param_14,param_15,param_16);
    if ((local_c8[0] & 1) != 0) {
      operator_delete(local_b8);
    }
    FUN_002d23dc(local_60);
  }
  if (*(long *)(lVar1 + 0x28) != local_60[3]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00347470  src_GuardianRender__00347470  size=380

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void src_GuardianRender__00347470
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,undefined8 *param_10,undefined **param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  uint uVar9;
  mutex *pmVar10;
  undefined8 extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  char cVar11;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  double dVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 local_90;
  undefined8 uStack_88;
  long local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  auVar13 = ATrace_isEnabled(param_1._0_8_);
  auVar14 = auVar13;
  if ((auVar13 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
    auVar14 = ATrace_beginSection("GuardianRender::BeginFrame");
  }
  auVar8._8_8_ = _UNK_0020ee98;
  auVar8._0_8_ = _DAT_0020ee90;
  uStack_58 = _UNK_0020ee98;
  local_60 = _DAT_0020ee90;
                    /* try { // try from 003474c4 to 003474fb has its CatchHandler @ 003475f4 */
  pmVar10 = (mutex *)FUN_002cd194(auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  auVar14._0_8_,auVar14._8_8_,param_11,param_12,param_13,param_14,
                                  param_15,param_16);
  auVar14._8_8_ = extraout_var;
  auVar14._0_8_ = extraout_d0;
  FUN_002fea20(auVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pmVar10,0x2142e2,
               param_11,param_12,param_13,param_14,param_15,param_16);
  uVar9 = xrBeginFrame(*(undefined8 *)(param_9 + 0x10),&local_60);
  uVar9 = OXR_CheckErrors(uVar9,"xrBeginFrame(session_, &beginFrameDesc)");
  auVar2._8_8_ = extraout_var_00;
  auVar2._0_8_ = extraout_d0_00;
  pmVar10 = (mutex *)FUN_002cd194(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  (ulong)uVar9,extraout_x1,param_11,param_12,param_13,param_14,
                                  param_15,param_16);
  auVar3._8_8_ = extraout_var_01;
  auVar3._0_8_ = extraout_d0_01;
  FUN_002fea20(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pmVar10,0x222867,
               param_11,param_12,param_13,param_14,param_15,param_16);
  cVar11 = '\x01';
  if (*(char *)(param_10 + 2) == '\0') {
    local_70 = 0;
    uStack_88 = 0;
    local_90 = 0xc;
    dVar12 = (double)param_10[1];
    local_78 = 1;
    local_80 = (long)(dVar12 * DAT_0020f778);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = dVar12 * DAT_0020f778;
                    /* try { // try from 00347540 to 003475ab has its CatchHandler @ 003475f0 */
    pmVar10 = (mutex *)FUN_002cd194(auVar4,dVar12,param_3,param_4,param_5,param_6,param_7,param_8,
                                    extraout_x0,extraout_x1_00,param_11,param_12,param_13,param_14,
                                    param_15,param_16);
    auVar5._8_8_ = extraout_var_02;
    auVar5._0_8_ = extraout_d0_02;
    FUN_002fea20(auVar5,dVar12,param_3,param_4,param_5,param_6,param_7,param_8,pmVar10,0x21436e,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    uVar9 = xrEndFrame(*(undefined8 *)(param_9 + 0x10),&local_90);
    uVar9 = OXR_CheckErrors(uVar9,"xrEndFrame(session_, &endFrameInfo)");
    auVar6._8_8_ = extraout_var_03;
    auVar6._0_8_ = extraout_d0_03;
    pmVar10 = (mutex *)FUN_002cd194(auVar6,dVar12,param_3,param_4,param_5,param_6,param_7,param_8,
                                    (ulong)uVar9,extraout_x1_01,param_11,param_12,param_13,param_14,
                                    param_15,param_16);
    auVar7._8_8_ = extraout_var_04;
    auVar7._0_8_ = extraout_d0_04;
    FUN_002fea20(auVar7,dVar12,param_3,param_4,param_5,param_6,param_7,param_8,pmVar10,0x2228ed,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    if (**(long **)(param_9 + 0x18e0) == 0) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "sessionState null in BeginFrame(). Submitted frame index will be incorrect.",
                   param_12,param_13,param_14,param_15,param_16);
    }
    else {
      *(undefined8 *)(**(long **)(param_9 + 0x18e0) + 0x188) = *param_10;
    }
    cVar11 = *(char *)(param_10 + 2);
  }
  if ((auVar13 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
                    /* try { // try from 003475b4 to 003475b7 has its CatchHandler @ 003475ec */
    ATrace_endSection();
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(cVar11 != '\0');
  }
  return;
}


// ==== 0034760c  src_GuardianRender__0034760c  size=268

void src_GuardianRender__0034760c
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,long param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar3 = *(int *)(param_10 + 0xc62c);
  *(int *)(param_9 + 0x41a4c) = iVar3;
  if (iVar3 == *(int *)(param_9 + 0x41a48)) {
    cVar4 = *(char *)(param_9 + 0x1a83e);
    if (cVar4 == *(char *)(param_9 + 0x1a83f)) {
      return;
    }
  }
  else {
    pcVar2 = "Low";
    if (iVar3 != 1) {
      pcVar2 = "Normal";
    }
    param_1 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                           "Buffer resolution changed to: %s",pcVar2,param_13,param_14,param_15,
                           param_16);
    *(int *)(param_9 + 0x41a48) = *(int *)(param_9 + 0x41a4c);
    iVar3 = *(int *)(param_9 + 0x18);
    uVar6 = 0xb4;
    if (iVar3 != 1) {
      uVar6 = 0x100;
    }
    uVar5 = 0x2d0;
    if (iVar3 != 1) {
      uVar5 = 0x400;
    }
    uVar1 = 0x640;
    if (iVar3 != 4) {
      uVar1 = uVar5;
    }
    uVar5 = 0x280;
    if (*(int *)(param_9 + 0x41a4c) != 0) {
      uVar5 = 0xa0;
      uVar1 = uVar6;
    }
    *(undefined4 *)(param_9 + 0x1a910) = uVar1;
    *(undefined4 *)(param_9 + 0x1a914) = uVar5;
    cVar4 = *(char *)(param_9 + 0x1a83e);
    if (cVar4 == *(char *)(param_9 + 0x1a83f)) goto LAB_00347704;
  }
  *(char *)(param_9 + 0x1a83f) = cVar4;
LAB_00347704:
  src_GuardianRender__0034644c
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}


// ==== 00347718  src_GuardianRender__00347718  size=2392

void src_GuardianRender__00347718
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
               undefined1 param_7 [16],undefined8 param_8,long param_9,int *param_10,
               undefined **param_11,long *param_12,uint *param_13,undefined8 param_14,ulong param_15
               ,undefined8 param_16)

{
  ulong *puVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  char cVar5;
  char cVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined8 *puVar52;
  bool bVar53;
  bool bVar54;
  GuardianSystem *pGVar55;
  GuardianSystem *this;
  mutex *pmVar56;
  ulong uVar57;
  undefined8 uVar58;
  long extraout_x0;
  undefined8 extraout_x0_00;
  undefined8 *puVar59;
  void *this_00;
  ulong uVar60;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  undefined8 extraout_x1_13;
  undefined8 extraout_x1_14;
  undefined8 uVar61;
  undefined **ppuVar62;
  char *pcVar63;
  long *plVar64;
  int iVar65;
  long lVar66;
  long lVar67;
  uint *puVar68;
  long lVar69;
  long lVar70;
  int iVar71;
  int *piVar72;
  long lVar73;
  uint *puVar74;
  undefined8 *puVar75;
  long *plVar76;
  float *pfVar77;
  float *pfVar78;
  long lVar79;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar80;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 uVar81;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  undefined4 extraout_s0_21;
  undefined4 extraout_s0_22;
  undefined4 extraout_s0_23;
  undefined4 extraout_s0_24;
  undefined4 extraout_s0_25;
  uint uVar82;
  undefined4 extraout_s0_26;
  undefined4 extraout_s0_27;
  undefined4 extraout_s0_28;
  undefined4 extraout_s0_29;
  undefined4 extraout_s0_30;
  undefined4 extraout_s0_31;
  undefined4 extraout_s0_32;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 uVar83;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 extraout_var_08;
  undefined4 extraout_var_09;
  undefined4 extraout_var_10;
  undefined4 extraout_var_11;
  undefined4 extraout_var_12;
  undefined4 extraout_var_13;
  undefined4 extraout_var_14;
  undefined4 extraout_var_15;
  undefined4 extraout_var_16;
  undefined4 extraout_var_17;
  undefined4 extraout_var_18;
  undefined4 extraout_var_19;
  undefined4 extraout_var_20;
  undefined4 extraout_var_21;
  undefined4 extraout_var_22;
  undefined4 extraout_var_23;
  undefined4 extraout_var_24;
  undefined4 extraout_var_25;
  undefined4 extraout_var_26;
  undefined4 extraout_var_27;
  undefined4 extraout_var_28;
  undefined4 extraout_var_29;
  undefined4 extraout_var_30;
  undefined4 extraout_var_31;
  undefined4 uVar84;
  undefined4 extraout_var_32;
  undefined4 extraout_var_33;
  undefined8 extraout_var_34;
  undefined8 extraout_var_35;
  undefined8 extraout_var_36;
  undefined8 extraout_var_37;
  undefined8 extraout_var_38;
  undefined8 extraout_var_39;
  undefined8 extraout_var_40;
  undefined8 extraout_var_41;
  undefined8 extraout_var_42;
  undefined8 extraout_var_43;
  undefined8 extraout_var_44;
  undefined8 extraout_var_45;
  undefined8 extraout_var_46;
  undefined8 extraout_var_47;
  undefined8 extraout_var_48;
  undefined8 extraout_var_49;
  undefined8 extraout_var_50;
  undefined8 extraout_var_51;
  undefined8 extraout_var_52;
  undefined8 extraout_var_53;
  undefined8 extraout_var_54;
  undefined8 extraout_var_55;
  undefined8 extraout_var_56;
  undefined8 extraout_var_57;
  undefined8 extraout_var_58;
  undefined8 extraout_var_59;
  undefined8 extraout_var_60;
  undefined8 extraout_var_61;
  undefined8 extraout_var_62;
  undefined8 extraout_var_63;
  undefined8 extraout_var_64;
  undefined8 extraout_var_65;
  undefined8 extraout_var_66;
  float fVar85;
  uint uVar86;
  undefined4 uVar87;
  undefined8 uVar88;
  undefined8 uVar89;
  undefined4 uVar90;
  undefined8 uVar91;
  undefined4 uVar92;
  undefined4 uVar93;
  float fVar94;
  undefined4 uVar95;
  undefined8 uVar96;
  float fVar97;
  undefined4 uVar98;
  undefined8 uVar99;
  undefined4 uVar100;
  undefined4 uVar101;
  undefined8 uVar102;
  undefined4 uVar103;
  undefined1 auVar104 [16];
  undefined8 **local_170;
  undefined8 **local_168;
  undefined8 **ppuStack_160;
  float local_154;
  uint local_150;
  undefined4 uStack_14c;
  uint local_148;
  undefined8 local_140;
  long *plStack_138;
  long *local_130;
  long *plStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  uint *puStack_f8;
  undefined8 local_f0;
  undefined8 *puStack_e8;
  undefined8 *local_e0;
  undefined8 uStack_d8;
  long *local_c0;
  undefined8 uStack_b8;
  long *local_b0;
  undefined8 uStack_a8;
  long *local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long local_80;
  
  uVar100 = param_7._0_4_;
  uVar101 = param_7._4_4_;
  uVar102 = param_7._8_8_;
  fVar97 = param_6._0_4_;
  uVar98 = param_6._4_4_;
  uVar99 = param_6._8_8_;
  fVar94 = param_5._0_4_;
  uVar95 = param_5._4_4_;
  uVar96 = param_5._8_8_;
  uVar92 = param_4._0_4_;
  uVar93 = param_4._4_4_;
  uVar61 = param_4._8_8_;
  fVar80 = param_3._0_4_;
  uVar90 = param_3._4_4_;
  uVar91 = param_3._8_8_;
  uVar82 = param_2._0_4_;
  uVar87 = param_2._4_4_;
  uVar88 = param_2._8_8_;
  lVar7 = tpidr_el0;
  local_80 = *(long *)(lVar7 + 0x28);
  plVar76 = (long *)(param_9 + 0x1a8b0);
  pGVar55 = (GuardianSystem *)ATrace_isEnabled(param_1._0_4_);
  this = pGVar55;
  uVar58 = extraout_x1;
  uVar103 = extraout_s0;
  uVar84 = extraout_var;
  uVar89 = extraout_var_34;
  if (((ulong)pGVar55 & 1) != 0) {
    this = (GuardianSystem *)ATrace_beginSection("GuardianRender::UpdateRenderState");
    uVar58 = extraout_x1_00;
    uVar103 = extraout_s0_00;
    uVar84 = extraout_var_00;
    uVar89 = extraout_var_35;
  }
  auVar104._8_8_ = uVar58;
  auVar104._0_8_ = this;
  iVar4 = *param_10;
  cVar5 = *(char *)((long)param_10 + 0xc47f);
  cVar6 = *(char *)((long)param_10 + 0xc481);
  if ((iVar4 == *(int *)(param_9 + 0x1a878)) && ((*(byte *)(param_9 + 0x1a6f9) & 1) == 0)) {
    bVar54 = false;
    bVar53 = false;
  }
  else {
    bVar54 = false;
    *(undefined4 *)(param_9 + 0x1a6f9) = 0;
    if (cVar5 == '\0' && cVar6 != '\0') {
      fVar94 = *(float *)(param_9 + 0x1a900);
      uVar95 = 0;
      uVar96 = 0;
      fVar97 = *(float *)(param_9 + 0x1a904);
      uVar98 = 0;
      uVar99 = 0;
      uVar100 = 0x40400000;
      uVar101 = 0;
      uVar102 = 0;
      fVar80 = (float)param_10[0x3105] - *(float *)(param_9 + 0x1a8f8);
      if (SQRT(((float)param_10[0x3107] - fVar94) +
               ((float)param_10[0x3107] - fVar94) * (fVar80 + fVar80 * 0.0)) < 3.0 - fVar97) {
                    /* try { // try from 0034782c to 0034784b has its CatchHandler @ 00348184 */
        auVar104 = OVR::Guardian::GuardianSystem::vfunction47(this);
        this = auVar104._0_8_;
        if ((double)CONCAT44(extraout_var_01,extraout_s0_01) - (double)*(float *)(param_9 + 0x1a908)
            <= 1.0) {
          bVar54 = false;
          goto LAB_00347864;
        }
      }
      auVar104 = OVR::Guardian::GuardianSystem::vfunction47(this);
      *(float *)(param_9 + 0x1a908) = (float)(double)CONCAT44(extraout_var_02,extraout_s0_02);
      bVar54 = true;
    }
LAB_00347864:
                    /* try { // try from 00347864 to 0034787f has its CatchHandler @ 00348104 */
    uVar82 = ATrace_isEnabled(auVar104._0_8_,auVar104._8_8_);
    ppuVar62 = param_11;
    if ((uVar82 & 1) != 0) {
      ATrace_beginSection("GuardianRender::UpdateGuardianPolygons");
      ppuVar62 = param_11;
    }
    FUN_002e53c8(plVar76);
    param_11 = (undefined **)(param_9 + 0x1a8c8);
    FUN_002e53c8((long *)param_11);
    FUN_002cec8c((float *)&local_c0,(float *)(param_10 + 0x3108));
    uStack_b8 = (long *)CONCAT44(param_10[0x310c],(undefined4)uStack_b8);
    uStack_a8 = (long *)CONCAT44(param_10[0x310d],(undefined4)uStack_a8);
    uVar87 = SUB84(local_c0,0);
    uVar90 = (undefined4)((ulong)local_c0 >> 0x20);
    uVar103 = SUB84(local_b0,0);
    uVar84 = (undefined4)((ulong)local_b0 >> 0x20);
    uStack_98 = CONCAT44(param_10[0x310e],(undefined4)uStack_98);
    uVar92 = SUB84(local_a0,0);
    uVar93 = (undefined4)((ulong)local_a0 >> 0x20);
    plStack_138 = uStack_b8;
    local_140 = local_c0;
    plStack_128 = uStack_a8;
    local_130 = local_b0;
    uStack_118 = uStack_98;
    local_120 = local_a0;
    uStack_108 = uStack_88;
    uStack_110 = uStack_90;
                    /* try { // try from 003478d4 to 003478df has its CatchHandler @ 00348100 */
    uVar61 = uStack_98;
    FUN_003493f4(&local_100,(float *)&local_140);
    uVar58 = extraout_x1_01;
    if (0 < param_10[4]) {
      lVar73 = 0;
      iVar71 = 0;
      fVar80 = extraout_s0_03;
      uVar81 = extraout_var_03;
      uVar89 = extraout_var_36;
      do {
        local_c0 = (long *)0x0;
        uStack_b8 = (long *)0x0;
        local_b0 = (long *)0x0;
                    /* try { // try from 00347908 to 00347913 has its CatchHandler @ 00348190 */
        auVar8._4_4_ = uVar81;
        auVar8._0_4_ = fVar80;
        auVar8._8_8_ = uVar89;
        FUN_0031a420(auVar8,CONCAT44(uVar90,uVar87),CONCAT44(uVar84,uVar103),CONCAT44(uVar93,uVar92)
                     ,CONCAT44(uVar95,fVar94),CONCAT44(uVar98,fVar97),CONCAT44(uVar101,uVar100),
                     param_8,plVar76,&local_c0,ppuVar62,param_12,param_13,param_14,param_15,param_16
                    );
        uVar81 = extraout_s0_04;
        uVar83 = extraout_var_04;
        uVar58 = extraout_var_37;
        if (local_c0 != (long *)0x0) {
          uStack_b8 = local_c0;
          operator_delete(local_c0);
          uVar81 = extraout_s0_05;
          uVar83 = extraout_var_05;
          uVar58 = extraout_var_38;
        }
        local_c0 = (long *)0x0;
        uStack_b8 = (long *)0x0;
        local_b0 = (long *)0x0;
                    /* try { // try from 0034792c to 00347937 has its CatchHandler @ 0034818c */
        auVar9._4_4_ = uVar83;
        auVar9._0_4_ = uVar81;
        auVar9._8_8_ = uVar58;
        FUN_0031a420(auVar9,CONCAT44(uVar90,uVar87),CONCAT44(uVar84,uVar103),CONCAT44(uVar93,uVar92)
                     ,CONCAT44(uVar95,fVar94),CONCAT44(uVar98,fVar97),CONCAT44(uVar101,uVar100),
                     param_8,(long *)param_11,&local_c0,ppuVar62,param_12,param_13,param_14,param_15
                     ,param_16);
        uVar58 = extraout_x1_02;
        fVar80 = extraout_s0_06;
        uVar81 = extraout_var_06;
        uVar89 = extraout_var_39;
        if (local_c0 != (long *)0x0) {
          uStack_b8 = local_c0;
          operator_delete(local_c0);
          uVar58 = extraout_x1_03;
          fVar80 = extraout_s0_07;
          uVar81 = extraout_var_07;
          uVar89 = extraout_var_40;
        }
        iVar65 = param_10[lVar73 + 0x85];
        if (0 < iVar65) {
          lVar2 = *plVar76;
          lVar3 = *(long *)(param_9 + 0x1a8c8);
          lVar79 = 0;
          lVar66 = (*(long *)(param_9 + 0x1a8b8) - lVar2 >> 3) * -0x5555555555555555 + -1;
          lVar67 = lVar2 + lVar66 * 0x18;
          plVar64 = (long *)(lVar67 + 8);
          lVar69 = (*(long *)(param_9 + 0x1a8d0) - lVar3 >> 3) * -0x5555555555555555 + -1;
          lVar70 = lVar3 + lVar69 * 0x18;
          puVar1 = (ulong *)(lVar70 + 8);
          piVar72 = param_10 + (long)iVar71 * 3 + 0x105;
          do {
            local_c0 = *(long **)piVar72;
            uStack_b8 = (long *)CONCAT44(uStack_b8._4_4_,piVar72[2]);
            puVar59 = (undefined8 *)*plVar64;
            if (puVar59 == *(undefined8 **)(lVar67 + 0x10)) {
                    /* try { // try from 00347a04 to 00347a0f has its CatchHandler @ 003481ac */
              auVar10._4_4_ = uVar81;
              auVar10._0_4_ = fVar80;
              auVar10._8_8_ = uVar89;
              FUN_002ce73c(auVar10,CONCAT44(uVar90,uVar87),CONCAT44(uVar84,uVar103),
                           CONCAT44(uVar93,uVar92),CONCAT44(uVar95,fVar94),CONCAT44(uVar98,fVar97),
                           CONCAT44(uVar101,uVar100),param_8,(long *)(lVar2 + lVar66 * 0x18),
                           &local_c0,ppuVar62,param_12,param_13,param_14,param_15,param_16);
            }
            else {
              *(int *)(puVar59 + 1) = piVar72[2];
              *puVar59 = local_c0;
              *plVar64 = (long)puVar59 + 0xc;
            }
                    /* try { // try from 00347a10 to 00347a5b has its CatchHandler @ 003481b0 */
            fVar80 = FUN_002e4894((float *)&local_100,(float *)&local_c0);
            local_140 = (long *)CONCAT44(uVar87,fVar80);
            plStack_138 = (long *)CONCAT44(plStack_138._4_4_,uVar103);
            puVar59 = (undefined8 *)*puVar1;
            if (puVar59 < *(undefined8 **)(lVar70 + 0x10)) {
              *(undefined4 *)(puVar59 + 1) = uVar103;
              *puVar59 = local_140;
              *puVar1 = (long)puVar59 + 0xc;
              uVar58 = extraout_x1_04;
              uVar81 = extraout_var_08;
              uVar89 = extraout_var_41;
            }
            else {
              auVar11._4_4_ = extraout_var_08;
              auVar11._0_4_ = fVar80;
              auVar11._8_8_ = extraout_var_41;
              FUN_002d9200(auVar11,CONCAT44(uVar90,uVar87),CONCAT44(uVar84,uVar103),
                           CONCAT44(uVar93,uVar92),CONCAT44(uVar95,fVar94),CONCAT44(uVar98,fVar97),
                           CONCAT44(uVar101,uVar100),param_8,(long *)(lVar3 + lVar69 * 0x18),
                           &local_140,ppuVar62,param_12,param_13,param_14,param_15,param_16);
              uVar58 = extraout_x1_05;
              fVar80 = extraout_s0_08;
              uVar81 = extraout_var_09;
              uVar89 = extraout_var_42;
            }
            iVar65 = param_10[lVar73 + 0x85];
            lVar79 = lVar79 + 1;
            piVar72 = piVar72 + 3;
          } while (lVar79 < iVar65);
        }
        lVar73 = lVar73 + 1;
        iVar71 = iVar65 + iVar71;
      } while (lVar73 < param_10[4]);
    }
    if ((uVar82 & 1) != 0) {
                    /* try { // try from 00347a98 to 00347a9b has its CatchHandler @ 003480e4 */
      ATrace_endSection();
      uVar58 = extraout_x1_06;
    }
    uVar82 = param_10[3];
    uVar87 = 0;
    uVar88 = 0;
    fVar80 = (float)bVar54;
    uVar90 = 0;
    uVar91 = 0;
    auVar43._4_4_ = uVar93;
    auVar43._0_4_ = uVar92;
    auVar43._8_8_ = uVar61;
    auVar48._4_4_ = uVar98;
    auVar48._0_4_ = fVar97;
    auVar48._8_8_ = uVar99;
    auVar50._4_4_ = uVar101;
    auVar50._0_4_ = uVar100;
    auVar50._8_8_ = uVar102;
                    /* try { // try from 00347aac to 00347b2f has its CatchHandler @ 00348184 */
    FUN_003490bc((float)param_10[1],ZEXT416(uVar82),ZEXT416((uint)fVar80),auVar43,
                 CONCAT44(uVar95,fVar94),auVar48,auVar50,param_8,param_9,uVar58,ppuVar62,param_12,
                 param_13,param_14,param_15,param_16);
    FUN_0034938c(param_9);
    auVar12._4_4_ = extraout_var_10;
    auVar12._0_4_ = extraout_s0_09;
    auVar12._8_8_ = extraout_var_43;
    auVar30._4_4_ = uVar87;
    auVar30._0_4_ = uVar82;
    auVar30._8_8_ = uVar88;
    auVar37._4_4_ = uVar90;
    auVar37._0_4_ = fVar80;
    auVar37._8_8_ = uVar91;
    auVar51._4_4_ = uVar101;
    auVar51._0_4_ = uVar100;
    auVar51._8_8_ = uVar102;
    FUN_00305bb4(auVar12,auVar30,auVar37,CONCAT44(uVar93,uVar92),CONCAT44(uVar95,fVar94),
                 CONCAT44(uVar98,fVar97),auVar51,param_8,param_9 + 0x20,(long)(param_10 + 1),
                 (long *)param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_002da95c((int *)(param_9 + 0xdd8));
    if (*(char *)((long)param_10 + 0xc482) == '\0') {
      uVar86 = param_10[0x3122];
      if ((-1 < (int)uVar86) &&
         ((int)uVar86 <
          (int)((ulong)(*(long *)(param_9 + 0x1a8d0) - *(long *)(param_9 + 0x1a8c8)) >> 3) *
          -0x55555555)) {
        auVar13._4_4_ = extraout_var_11;
        auVar13._0_4_ = extraout_s0_10;
        auVar13._8_8_ = extraout_var_44;
        auVar49._4_4_ = uVar98;
        auVar49._0_4_ = fVar97;
        auVar49._8_8_ = uVar99;
                    /* try { // try from 00347c98 to 00347c9b has its CatchHandler @ 00348184 */
        src_GuardianWall__003cd278
                  (auVar13,CONCAT44(uVar87,uVar82),CONCAT44(uVar90,fVar80),CONCAT44(uVar93,uVar92),
                   CONCAT44(uVar95,fVar94),auVar49,CONCAT44(uVar101,uVar100),param_8,param_9 + 0xda8
                   ,(long *)(*(long *)(param_9 + 0x1a8c8) + (ulong)uVar86 * 0x18),param_11,
                   (ulong)param_12,param_13,param_14,param_15,param_16);
      }
    }
    uVar57 = (**(code **)(**(long **)(param_9 + 0x1900) + 600))();
    if ((uVar57 & 1) != 0) {
      param_11 = (undefined **)0x14;
      (**(code **)(**(long **)(param_9 + 0x1900) + 0x88))(*(long **)(param_9 + 0x1900),0x14);
    }
    this = (GuardianSystem *)(**(code **)(**(long **)(param_9 + 0x1900) + 0x80))();
    bVar53 = true;
    *(int *)(param_9 + 0x1a878) = iVar4;
    uVar58 = extraout_x1_07;
    uVar103 = extraout_s0_11;
    uVar84 = extraout_var_12;
    uVar89 = extraout_var_45;
  }
  iVar4 = param_10[0x3123];
  if (iVar4 != *(int *)(param_9 + 0x1a87c)) {
                    /* try { // try from 00347b68 to 00347b6b has its CatchHandler @ 003480fc */
    this = (GuardianSystem *)
           (**(code **)**(undefined8 **)(param_9 + 0x1918))
                     (*(undefined8 **)(param_9 + 0x1918),param_10 + 0x3124);
    *(int *)(param_9 + 0x1a87c) = iVar4;
    uVar58 = extraout_x1_08;
    uVar103 = extraout_s0_12;
    uVar84 = extraout_var_13;
    uVar89 = extraout_var_46;
  }
  local_140 = (long *)0x0;
  plStack_138 = (long *)0x0;
  local_130 = (long *)0x0;
  auVar14._4_4_ = uVar84;
  auVar14._0_4_ = uVar103;
  auVar14._8_8_ = uVar89;
                    /* try { // try from 00347b78 to 00347b9b has its CatchHandler @ 00348174 */
  pmVar56 = (mutex *)FUN_002cd194(auVar14,CONCAT44(uVar87,uVar82),CONCAT44(uVar90,fVar80),
                                  CONCAT44(uVar93,uVar92),CONCAT44(uVar95,fVar94),
                                  CONCAT44(uVar98,fVar97),CONCAT44(uVar101,uVar100),param_8,this,
                                  uVar58,param_11,param_12,param_13,param_14,param_15,param_16);
  auVar15._4_4_ = extraout_var_14;
  auVar15._0_4_ = extraout_s0_13;
  auVar15._8_8_ = extraout_var_47;
  FUN_003494a0(auVar15,CONCAT44(uVar87,uVar82),CONCAT44(uVar90,fVar80),CONCAT44(uVar93,uVar92),
               CONCAT44(uVar95,fVar94),CONCAT44(uVar98,fVar97),CONCAT44(uVar101,uVar100),param_8,
               pmVar56,&local_140,param_11,param_12,param_13,param_14,param_15,param_16);
  auVar16._4_4_ = extraout_var_15;
  auVar16._0_4_ = extraout_s0_14;
  auVar16._8_8_ = extraout_var_48;
  FUN_002cda18(auVar16,CONCAT44(uVar87,uVar82),CONCAT44(uVar90,fVar80),CONCAT44(uVar93,uVar92),
               CONCAT44(uVar95,fVar94),CONCAT44(uVar98,fVar97),CONCAT44(uVar101,uVar100),param_8,
               param_9 + 0x1780,&local_140,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar57 = FUN_002fcfc0();
  uVar103 = extraout_s0_15;
  uVar84 = extraout_var_16;
  uVar58 = extraout_var_49;
  if ((uVar57 & 1) != 0) {
                    /* try { // try from 00347ba4 to 00347bb7 has its CatchHandler @ 003480f8 */
    pcVar63 = "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp";
    plVar64 = (long *)0x6af;
    uVar58 = src_JniUtils__00317c04
                       (&local_c0,*(long **)(param_9 + 0x1a5c8),
                        "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",0x6af,
                        param_13,param_14,param_15,param_16);
    local_100 = (uint *)0x0;
    puStack_f8 = (uint *)0x0;
    local_f0 = 0;
    auVar17._4_4_ = extraout_var_17;
    auVar17._0_4_ = extraout_s0_16;
    auVar17._8_8_ = extraout_var_50;
                    /* try { // try from 00347bc0 to 00347bf3 has its CatchHandler @ 0034815c */
    FUN_002d4c9c(auVar17,CONCAT44(uVar87,uVar82),CONCAT44(uVar90,fVar80),CONCAT44(uVar93,uVar92),
                 CONCAT44(uVar95,fVar94),CONCAT44(uVar98,fVar97),CONCAT44(uVar101,uVar100),param_8,
                 uVar58,extraout_x1_09,pcVar63,plVar64,param_13,param_14,param_15,param_16);
    auVar18._4_4_ = extraout_var_18;
    auVar18._0_4_ = extraout_s0_17;
    auVar18._8_8_ = extraout_var_51;
    FUN_002d6d04(auVar18,CONCAT44(uVar87,uVar82),CONCAT44(uVar90,fVar80),CONCAT44(uVar93,uVar92),
                 CONCAT44(uVar95,fVar94),CONCAT44(uVar98,fVar97),CONCAT44(uVar101,uVar100),param_8,
                 extraout_x0,&local_100,pcVar63,plVar64,param_13,param_14,param_15,param_16);
    auVar19._4_4_ = extraout_var_19;
    auVar19._0_4_ = extraout_s0_18;
    auVar19._8_8_ = extraout_var_52;
    puVar59 = FUN_002cf1fc(auVar19,CONCAT44(uVar87,uVar82),CONCAT44(uVar90,fVar80),
                           CONCAT44(uVar93,uVar92),CONCAT44(uVar95,fVar94),CONCAT44(uVar98,fVar97),
                           CONCAT44(uVar101,uVar100),param_8,extraout_x0_00,extraout_x1_10,pcVar63,
                           plVar64,param_13,param_14,param_15,param_16);
    auVar20._4_4_ = extraout_var_20;
    auVar20._0_4_ = extraout_s0_19;
    auVar20._8_8_ = extraout_var_53;
    FUN_002d0428(auVar20,CONCAT44(uVar87,uVar82),CONCAT44(uVar90,fVar80),CONCAT44(uVar93,uVar92),
                 CONCAT44(uVar95,fVar94),CONCAT44(uVar98,fVar97),CONCAT44(uVar101,uVar100),param_8,
                 (ulong)puVar59,&local_100,pcVar63,plVar64,param_13,param_14,param_15,param_16);
    param_11 = *(undefined ***)(param_9 + 0x1a5d0);
    param_12 = &local_100;
    auVar21._4_4_ = extraout_var_21;
    auVar21._0_4_ = extraout_s0_20;
    auVar21._8_8_ = extraout_var_54;
    auVar31._4_4_ = uVar87;
    auVar31._0_4_ = uVar82;
    auVar31._8_8_ = uVar88;
    auVar38._4_4_ = uVar90;
    auVar38._0_4_ = fVar80;
    auVar38._8_8_ = uVar91;
    FUN_002d7dd8(auVar21,auVar31,auVar38,CONCAT44(uVar93,uVar92),CONCAT44(uVar95,fVar94),
                 CONCAT44(uVar98,fVar97),CONCAT44(uVar101,uVar100),param_8,
                 (long *)(param_9 + 0x1640),uStack_b8,param_11,param_12,(char *)param_13,param_14,
                 param_15,param_16);
    FUN_0034d90c(&local_100);
    src_JniUtils__00317c80(&local_c0);
    uVar103 = extraout_s0_21;
    uVar84 = extraout_var_22;
    uVar58 = extraout_var_55;
  }
  auVar22._4_4_ = uVar84;
  auVar22._0_4_ = uVar103;
  auVar22._8_8_ = uVar58;
  auVar32._4_4_ = uVar87;
  auVar32._0_4_ = uVar82;
  auVar32._8_8_ = uVar88;
                    /* try { // try from 00347c18 to 00347c1b has its CatchHandler @ 00348174 */
  FUN_00305930(auVar22,auVar32,CONCAT44(uVar90,fVar80),CONCAT44(uVar93,uVar92),
               CONCAT44(uVar95,fVar94),CONCAT44(uVar98,fVar97),CONCAT44(uVar101,uVar100),param_8,
               param_9 + 0x20,(long *)(param_9 + 0x1a8c8),param_11,param_12,param_13,param_14,
               param_15,param_16);
  if (!bVar53) goto LAB_00348024;
  auVar23._4_4_ = extraout_var_23;
  auVar23._0_4_ = extraout_s0_22;
  auVar23._8_8_ = extraout_var_56;
  auVar33._4_4_ = uVar87;
  auVar33._0_4_ = uVar82;
  auVar33._8_8_ = uVar88;
  auVar39._4_4_ = uVar90;
  auVar39._0_4_ = fVar80;
  auVar39._8_8_ = uVar91;
                    /* try { // try from 00347c20 to 00347c27 has its CatchHandler @ 003480f4 */
  bVar53 = FUN_0034536c(auVar23,auVar33,auVar39,CONCAT44(uVar93,uVar92),CONCAT44(uVar95,fVar94),
                        CONCAT44(uVar98,fVar97),CONCAT44(uVar101,uVar100),param_8,param_9,
                        extraout_x1_11,param_11,param_12,param_13,param_14,param_15,param_16);
  if (bVar54 || bVar53) {
    auVar25._4_4_ = extraout_var_24;
    auVar25._0_4_ = extraout_s0_23;
    auVar25._8_8_ = extraout_var_57;
    auVar34._4_4_ = uVar87;
    auVar34._0_4_ = uVar82;
    auVar34._8_8_ = uVar88;
    auVar40._4_4_ = uVar90;
    auVar40._0_4_ = fVar80;
    auVar40._8_8_ = uVar91;
                    /* try { // try from 00347c34 to 00347c3b has its CatchHandler @ 003480bc */
    bVar54 = FUN_0034536c(auVar25,auVar34,auVar40,CONCAT44(uVar93,uVar92),CONCAT44(uVar95,fVar94),
                          CONCAT44(uVar98,fVar97),CONCAT44(uVar101,uVar100),param_8,param_9,
                          extraout_x1_12,param_11,param_12,param_13,param_14,param_15,param_16);
    if (bVar54) {
      plVar76 = (long *)(*plVar76 + (long)param_10[0x3122] * 0x18);
    }
    else {
      plVar76 = (long *)(param_9 + 0x1a8e0);
    }
    uVar90 = 0;
    uVar58 = 0;
    uStack_a8 = (long *)0x0;
    local_b0 = (long *)0x0;
    uStack_98 = 0;
    local_a0 = (long *)0x0;
    uStack_b8 = (long *)0x0;
    local_c0 = (long *)0x0;
    fVar85 = *(float *)(param_9 + 0x1a930) / 3.0;
    local_154 = fVar85;
    if (*(float *)(param_9 + 0x1a930) <= 0.0) {
      local_154 = DAT_002335b8;
    }
                    /* try { // try from 00347d60 to 00347d67 has its CatchHandler @ 003480b8 */
    fVar80 = DAT_002335b8;
    FUN_0034bb44(ZEXT416((uint)local_154),(ulong)(uint)fVar85,(ulong)(uint)DAT_002335b8,
                 CONCAT44(uVar93,uVar92),CONCAT44(uVar95,fVar94),CONCAT44(uVar98,fVar97),
                 CONCAT44(uVar101,uVar100),param_8,(long *)&local_c0,
                 (plVar76[1] - *plVar76 >> 2) * -0x5555555555555555 + 1,param_11,param_12,param_13,
                 param_14,param_15,param_16);
    puVar68 = (uint *)plVar76[1];
    if (puVar68 != (uint *)*plVar76) {
      lVar73 = 0;
      uVar57 = 0;
      puVar68 = (uint *)*plVar76;
      do {
        uVar82 = *(uint *)((long)puVar68 + lVar73);
        uVar86 = ((uint *)((long)puVar68 + lVar73))[2];
        local_100 = (uint *)CONCAT44(uVar86,uVar82);
        if (uStack_b8 == local_b0) {
                    /* try { // try from 00347db4 to 00347dbf has its CatchHandler @ 00348108 */
          FUN_0034bd68(ZEXT416(uVar82),(ulong)uVar86,CONCAT44(uVar90,fVar80),CONCAT44(uVar93,uVar92)
                       ,CONCAT44(uVar95,fVar94),CONCAT44(uVar98,fVar97),CONCAT44(uVar101,uVar100),
                       param_8,(long *)&local_c0,&local_100,param_11,param_12,param_13,param_14,
                       param_15,param_16);
        }
        else {
          *uStack_b8 = (long)local_100;
          uStack_b8 = uStack_b8 + 1;
        }
        puVar68 = (uint *)*plVar76;
        uVar57 = uVar57 + 1;
        lVar73 = lVar73 + 0xc;
      } while (uVar57 < (ulong)((plVar76[1] - (long)puVar68 >> 2) * -0x5555555555555555));
    }
    uVar82 = puVar68[2];
    uVar87 = 0;
    uVar89 = 0;
    local_100 = (uint *)CONCAT44(uVar82,*puVar68);
    if (uStack_b8 == local_b0) {
                    /* try { // try from 00347e08 to 00347e13 has its CatchHandler @ 00348078 */
      FUN_0034bd68(ZEXT416(*puVar68),(ulong)uVar82,CONCAT44(uVar90,fVar80),CONCAT44(uVar93,uVar92),
                   CONCAT44(uVar95,fVar94),CONCAT44(uVar98,fVar97),CONCAT44(uVar101,uVar100),param_8
                   ,(long *)&local_c0,&local_100,param_11,param_12,param_13,param_14,param_15,
                   param_16);
    }
    else {
      *uStack_b8 = (long)local_100;
      uStack_b8 = uStack_b8 + 1;
    }
    puStack_e8 = (undefined8 *)0x0;
    local_f0 = 0;
    uStack_d8 = 0;
    local_e0 = (undefined8 *)0x0;
    puStack_f8 = (uint *)0x0;
    local_100 = (uint *)0x0;
                    /* try { // try from 00347e28 to 00347e7f has its CatchHandler @ 003480e8 */
    auVar35._4_4_ = uVar87;
    auVar35._0_4_ = uVar82;
    auVar35._8_8_ = uVar89;
    auVar41._4_4_ = uVar90;
    auVar41._0_4_ = fVar80;
    auVar41._8_8_ = uVar58;
    auVar44._4_4_ = uVar93;
    auVar44._0_4_ = uVar92;
    auVar44._8_8_ = uVar61;
    auVar46._4_4_ = uVar95;
    auVar46._0_4_ = fVar94;
    auVar46._8_8_ = uVar96;
    FUN_0034bebc(ZEXT816(0),auVar35,auVar41,auVar44,auVar46,CONCAT44(uVar98,fVar97),
                 CONCAT44(uVar101,uVar100),param_8,(long *)&local_c0,&local_100,&local_154,
                 &local_150,param_13,param_14,param_15,param_16);
    puVar59 = puStack_e8;
    uVar103 = extraout_s0_26;
    uVar84 = extraout_var_27;
    uVar88 = extraout_var_60;
    puVar75 = local_e0;
    while (puVar52 = puVar75, puVar52 != puVar59) {
      puVar75 = puVar52 + -3;
      this_00 = (void *)*puVar75;
      if (this_00 != (void *)0x0) {
        puVar52[-2] = this_00;
        operator_delete(this_00);
        uVar103 = extraout_s0_27;
        uVar84 = extraout_var_28;
        uVar88 = extraout_var_61;
      }
    }
    local_e0 = puVar59;
    pfVar78 = &local_154;
    param_13 = &local_150;
    auVar26._4_4_ = uVar84;
    auVar26._0_4_ = uVar103;
    pcVar63 = (char *)&puStack_e8;
    auVar26._8_8_ = uVar88;
    auVar36._4_4_ = uVar87;
    auVar36._0_4_ = uVar82;
    auVar36._8_8_ = uVar89;
    auVar42._4_4_ = uVar90;
    auVar42._0_4_ = fVar80;
    auVar42._8_8_ = uVar58;
    auVar45._4_4_ = uVar93;
    auVar45._0_4_ = uVar92;
    auVar45._8_8_ = uVar61;
    auVar47._4_4_ = uVar95;
    auVar47._0_4_ = fVar94;
    auVar47._8_8_ = uVar96;
    FUN_0034cbb8(auVar26,auVar36,auVar42,auVar45,auVar47,CONCAT44(uVar98,fVar97),
                 CONCAT44(uVar101,uVar100),param_8,uStack_a8,local_a0,(long *)&puStack_e8,pfVar78,
                 param_13,param_14,param_15,param_16);
    local_168 = (undefined8 **)0x0;
    ppuStack_160 = (undefined8 **)0x0;
    local_170 = (undefined8 **)0x0;
                    /* try { // try from 00347e94 to 00347e9b has its CatchHandler @ 003480b4 */
    auVar27._4_4_ = extraout_var_29;
    auVar27._0_4_ = extraout_s0_28;
    auVar27._8_8_ = extraout_var_62;
    FUN_0034bc54(auVar27,CONCAT44(uVar87,uVar82),CONCAT44(uVar90,fVar80),CONCAT44(uVar93,uVar92),
                 CONCAT44(uVar95,fVar94),CONCAT44(uVar98,fVar97),CONCAT44(uVar101,uVar100),param_8,
                 (long *)&local_170,(long)puStack_f8 - (long)local_100 >> 3,pcVar63,pfVar78,param_13
                 ,param_14,param_15,param_16);
    puVar68 = puStack_f8;
    if (local_100 != puStack_f8) {
      uVar103 = *(undefined4 *)(*plVar76 + 4);
      puVar74 = local_100;
      do {
        local_150 = *puVar74;
        uVar82 = puVar74[1];
        uVar87 = 0;
        uStack_14c = uVar103;
        local_148 = uVar82;
        if (local_168 < ppuStack_160) {
          *(uint *)(local_168 + 1) = uVar82;
          *local_168 = (undefined8 *)CONCAT44(uVar103,local_150);
          local_168 = (undefined8 **)((long)local_168 + 0xc);
        }
        else {
                    /* try { // try from 00347ee4 to 00347eef has its CatchHandler @ 00348110 */
          FUN_002d9200(ZEXT416(local_150),(ulong)uVar82,CONCAT44(uVar90,fVar80),
                       CONCAT44(uVar93,uVar92),CONCAT44(uVar95,fVar94),CONCAT44(uVar98,fVar97),
                       CONCAT44(uVar101,uVar100),param_8,(long *)&local_170,(undefined8 *)&local_150
                       ,pcVar63,pfVar78,param_13,param_14,param_15,param_16);
        }
        puVar74 = puVar74 + 2;
      } while (puVar74 != puVar68);
    }
    FUN_002e5390((long *)&puStack_e8);
    if (local_100 != (uint *)0x0) {
      puStack_f8 = local_100;
      operator_delete(local_100);
    }
    FUN_002e5390(&uStack_a8);
    if (local_c0 != (long *)0x0) {
      uStack_b8 = local_c0;
      operator_delete(local_c0);
    }
    if (*(long *)(param_9 + 0x1a818) == 0) {
      uVar86 = 0;
    }
    else {
                    /* try { // try from 00347f38 to 00347f4f has its CatchHandler @ 003480a8 */
      uVar57 = ATrace_isEnabled();
      uVar103 = extraout_s0_29;
      uVar84 = extraout_var_30;
      uVar61 = extraout_var_63;
      if ((uVar57 & 1) != 0) {
        ATrace_beginSection("MrFreespaceSetGuardianBoundary");
        uVar103 = extraout_s0_30;
        uVar84 = extraout_var_31;
        uVar61 = extraout_var_64;
      }
      local_c0 = (long *)((ulong)local_c0 & 0xffffffff00000000);
      uVar86 = (int)((ulong)((long)local_168 - (long)local_170) >> 2) * -0x55555555;
                    /* try { // try from 00347f70 to 00347fd3 has its CatchHandler @ 003480c0 */
      auVar28._4_4_ = uVar84;
      auVar28._0_4_ = uVar103;
      pcVar63 = (char *)local_170;
      auVar28._8_8_ = uVar61;
      uVar60 = MrFreespaceSetGuardianBoundary
                         (auVar28,CONCAT44(uVar87,uVar82),CONCAT44(uVar90,fVar80),
                          CONCAT44(uVar93,uVar92),CONCAT44(uVar95,fVar94),CONCAT44(uVar98,fVar97),
                          CONCAT44(uVar101,uVar100),param_8,*(ulong *)(param_9 + 0x1a818),uVar86,
                          local_170,&local_c0,param_13,param_14,param_15,param_16);
      pfVar78 = (float *)(uVar60 & 0xffffffff);
      if ((int)(uint)uVar60 < 0) {
        pcVar63 = "MrFreespaceSetGuardianBoundary failed, error code: %d";
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "MrFreespaceSetGuardianBoundary failed, error code: %d",pfVar78,param_13,
                     param_14,param_15,param_16);
      }
      else {
        pfVar78 = (float *)((ulong)local_c0 & 0xffffffff);
        if ((uint)local_c0 != uVar86) {
          pcVar63 = "MrFreespaceSetGuardianBoundary: only %d out of %d points accepted";
          param_13 = (uint *)(ulong)uVar86;
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "MrFreespaceSetGuardianBoundary: only %d out of %d points accepted",pfVar78,
                       param_13,param_14,param_15,param_16);
        }
      }
      uVar86 = ~(uint)uVar60 >> 0x1f;
      if ((uVar57 & 1) != 0) {
                    /* try { // try from 00347fe0 to 00347fe3 has its CatchHandler @ 00348070 */
        ATrace_endSection();
      }
    }
    if (local_170 != (undefined8 **)0x0) {
      local_168 = local_170;
      operator_delete(local_170);
    }
    if (uVar86 == 0) goto LAB_00348024;
  }
  else {
    if (*(long *)(param_9 + 0x1a818) == 0) goto LAB_00348024;
                    /* try { // try from 00347ca8 to 00347cbf has its CatchHandler @ 003480b0 */
    uVar57 = ATrace_isEnabled();
    uVar103 = extraout_s0_24;
    uVar84 = extraout_var_25;
    uVar61 = extraout_var_58;
    if ((uVar57 & 1) != 0) {
      ATrace_beginSection("MrFreespaceSetGuardianBoundary");
      uVar103 = extraout_s0_25;
      uVar84 = extraout_var_26;
      uVar61 = extraout_var_59;
    }
                    /* try { // try from 00347cc4 to 00347cf7 has its CatchHandler @ 00348080 */
    pcVar63 = (char *)0x0;
    pfVar78 = (float *)0x0;
    auVar24._4_4_ = uVar84;
    auVar24._0_4_ = uVar103;
    auVar24._8_8_ = uVar61;
    uVar60 = MrFreespaceSetGuardianBoundary
                       (auVar24,CONCAT44(uVar87,uVar82),CONCAT44(uVar90,fVar80),
                        CONCAT44(uVar93,uVar92),CONCAT44(uVar95,fVar94),CONCAT44(uVar98,fVar97),
                        CONCAT44(uVar101,uVar100),param_8,*(ulong *)(param_9 + 0x1a818),0,0,0,
                        param_13,param_14,param_15,param_16);
    pfVar77 = (float *)(uVar60 & 0xffffffff);
    if ((int)uVar60 < 0) {
      pcVar63 = "MrFreespaceSetGuardianBoundary(nullptr) failed, error code: %d";
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "MrFreespaceSetGuardianBoundary(nullptr) failed, error code: %d",pfVar77,param_13
                   ,param_14,param_15,param_16);
      pfVar78 = pfVar77;
    }
    if ((uVar57 & 1) != 0) {
                    /* try { // try from 00347cfc to 00347cff has its CatchHandler @ 00348074 */
      ATrace_endSection();
    }
    if ((int)uVar60 < 0) goto LAB_00348024;
  }
                    /* try { // try from 00347ff8 to 0034800f has its CatchHandler @ 003480e0 */
  uVar57 = ATrace_isEnabled();
  uVar61 = extraout_x1_13;
  uVar103 = extraout_s0_31;
  uVar84 = extraout_var_32;
  uVar96 = extraout_var_65;
  if ((uVar57 & 1) != 0) {
    ATrace_beginSection("SendPlayspaceScanRenderingTelemetry");
    uVar61 = extraout_x1_14;
    uVar103 = extraout_s0_32;
    uVar84 = extraout_var_33;
    uVar96 = extraout_var_66;
  }
  auVar29._4_4_ = uVar84;
  auVar29._0_4_ = uVar103;
  auVar29._8_8_ = uVar96;
                    /* try { // try from 00348018 to 0034801b has its CatchHandler @ 00348094 */
  FUN_0033fb0c(auVar29,CONCAT44(uVar87,uVar82),CONCAT44(uVar90,fVar80),CONCAT44(uVar93,uVar92),
               CONCAT44(uVar95,fVar94),CONCAT44(uVar98,fVar97),CONCAT44(uVar101,uVar100),param_8,
               *(long *)(param_9 + 0x1638),uVar61,pcVar63,pfVar78,param_13,param_14,param_15,
               param_16);
  if ((uVar57 & 1) != 0) {
                    /* try { // try from 00348020 to 00348023 has its CatchHandler @ 0034807c */
    ATrace_endSection();
  }
LAB_00348024:
  FUN_0034d898(&local_140);
  if (((ulong)pGVar55 & 1) != 0) {
                    /* try { // try from 00348034 to 00348037 has its CatchHandler @ 003480f0 */
    ATrace_endSection();
  }
  if (*(long *)(lVar7 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003481dc  FUN_003481dc  size=268

void FUN_003481dc(undefined8 param_1,ulong *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulong uVar4;
  
  uVar4 = ATrace_isEnabled();
  if ((uVar4 & 1) != 0) {
    ATrace_beginSection("GuardianRender::ClearFrameBufferAndSetCurrent");
  }
                    /* try { // try from 00348208 to 003482cf has its CatchHandler @ 003482ec */
  FUN_00309f8c(param_2);
  bVar1 = FUN_0030a2d4();
  if ((bVar1 & 1) == 0) {
    glDisable(0xb71);
  }
  else {
    glDepthMask(1);
    glEnable(0xb71);
    glDepthFunc(0x201);
  }
  uVar2 = FUN_0030a2e0((long *)param_2);
  uVar3 = FUN_0030a2f8((long *)param_2);
  glViewport(0,0,uVar2,uVar3);
  uVar2 = FUN_0030a2e0((long *)param_2);
  uVar3 = FUN_0030a2f8((long *)param_2);
  glScissor(0,0,uVar2,uVar3);
  glClearColor(0,0,0,0);
  bVar1 = FUN_0030a2d4();
  if ((bVar1 & 1) == 0) {
    glClear(0x4000);
  }
  else {
    glClear(0x4100);
  }
  glEnable(0xbe2);
  glBlendFunc(0x302,0x303);
  if ((uVar4 & 1) != 0) {
                    /* try { // try from 003482d4 to 003482d7 has its CatchHandler @ 003482e8 */
    ATrace_endSection();
  }
  return;
}


