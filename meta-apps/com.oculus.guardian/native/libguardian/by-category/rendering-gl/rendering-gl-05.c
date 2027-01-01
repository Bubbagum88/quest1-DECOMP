// rendering-gl part 5 of 8. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00348304  GuardianRender::RenderContent  [checklist]
//   00348810  GuardianRender::SubmitFrame  [checklist]
//   003490bc  GuardianRender::UpdateStationaryMeshes  [checklist]
//   0034938c  GuardianRender::UpdateSurfaceMeshes  [checklist]
//   003493f4  GuardianRender__FUN_003493f4  [neighbor]
//   003494a0  GuardianRender__FUN_003494a0  [neighbor]
//   00349518  GuardianRender__FUN_00349518  [neighbor]
//   00349fd8  GuardianRender__FUN_00349fd8  [neighbor]
//   0034a050  GuardianRender__FUN_0034a050  [neighbor]
//   0034a1b0  GuardianRender__FUN_0034a1b0  [neighbor]
//   0034a754  GuardianRender__FUN_0034a754  [neighbor]
//   0034a7b4  GuardianRender__FUN_0034a7b4  [neighbor]
//   0034ab0c  GuardianRender::DestroyMrSession  [checklist]
//   0034aba8  GuardianRender__FUN_0034aba8  [neighbor]
//   0034abb0  GuardianRender::WaitForFrameConsumed  [checklist]
//   0034acb8  GuardianRender::Suspend  [checklist]
//   0034ad6c  GuardianRender::SuspendWithEmptyFrame  [checklist]
//   0034ae94  GuardianRender::Resume  [checklist]
//   003a3978  GuardianRender::InitOpenXrManager  [checklist]
//   003c97ac  GuardianRender::DumpVisibilityState  [checklist]
//   00309b6c  GuardianSwapchain::Create  [checklist]
//   00309d9c  GuardianSwapchain::GetImageTexture  [checklist]
//   00309f38  GuardianSwapchain::Destroy  [checklist]
//   00309fa8  GuardianSwapchain::AcquireAndWait  [checklist]
//   0030a130  GuardianSwapchain::Release  [checklist]
//   003cc588  GuardianWall::AddVisibleHoleIndexes  [checklist]
//   003cce3c  GuardianWall__FUN_003cce3c  [neighbor]
//   003cce78  GuardianWall__FUN_003cce78  [neighbor]
//   003cced0  GuardianWall__FUN_003cced0  [neighbor]
//   003cd110  GuardianWall__FUN_003cd110  [neighbor]
//   003cd278  GuardianWall::BuildFromPoints  [checklist]
//   003cdebc  GuardianWall::GetWorldFromTexU  [checklist]
//   003ce008  GuardianWall::Draw  [checklist]
//   002d7508  OVR::Guardian::DebugTextMenuItem::DebugTextMenuItem  [symbol]
//   002d7640  OVR::Guardian::DebugTextMenuItem::~DebugTextMenuItem  [symbol]
//   002d768c  OVR::Guardian::DebugTextMenuItem::~DebugTextMenuItem  [symbol]
//   00306708  OVR::Guardian::GuardianBaseObject::GuardianBaseObject  [symbol]
//   00306790  OVR::Guardian::GuardianBaseObject::GuardianBaseObject  [symbol]
//   00307c9c  OVR::Guardian::GuardianBoundary::GuardianBoundary  [symbol]
//   00307db0  OVR::Guardian::GuardianBoundary::GuardianBoundary  [symbol]
//   00307f2c  OVR::Guardian::GuardianBoundary::GuardianBoundary  [symbol]
//   00349d18  OVR::Guardian::GuardianBoundary::GuardianBoundary  [symbol]
//   0030757c  OVR::Guardian::GuardianFloorPainting::GuardianFloorPainting  [symbol]
//   00307708  OVR::Guardian::GuardianFloorPainting::GuardianFloorPainting  [symbol]
//   003078ec  OVR::Guardian::GuardianFloorPainting::GuardianFloorPainting  [symbol]
//   0034d3e8  OVR::Guardian::GuardianPlayspaceScanRendererObject::GuardianPlayspaceScanRendererObject  [symbol]
//   0034ab84  OVR::Guardian::GuardianRender::deleting_destructor  [symbol]
//   0034a8a0  OVR::Guardian::GuardianRender::~GuardianRender  [symbol]
//   00349f40  OVR::Guardian::GuardianWall::GuardianWall  [symbol]
//   003ce7e4  OVR::Guardian::GuardianWall::deleting_destructor  [symbol]
//   0034a7e4  OVR::Guardian::GuardianWall::~GuardianWall  [symbol]

// ==== 00348304  FUN_00348304  size=1144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00348304(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
                 undefined8 param_7,undefined1 param_8 [16],long param_9,long param_10,long param_11
                 ,uint param_12,undefined8 param_13,undefined8 param_14,float *param_15,
                 undefined8 param_16)

{
  uint *puVar1;
  long lVar2;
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
  bool bVar13;
  ulong uVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long lVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  undefined1 *puVar22;
  long lVar23;
  undefined8 uVar24;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar25;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 uVar26;
  long lVar27;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined4 uVar28;
  undefined8 uVar29;
  float fVar30;
  undefined4 uVar31;
  undefined8 uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 unaff_d10;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined8 in_stack_ffffffffffffff10;
  undefined8 in_stack_ffffffffffffff18;
  long *in_stack_ffffffffffffff20;
  __shared_weak_count *in_stack_ffffffffffffff28;
  __shared_weak_count *this;
  undefined4 uVar40;
  undefined8 uVar41;
  undefined4 uVar42;
  uint in_stack_ffffffffffffff4c;
  long lVar43;
  undefined4 in_stack_ffffffffffffff6c;
  float *in_stack_ffffffffffffff70;
  ulong uVar21;
  
  fVar30 = param_3._0_4_;
  uVar31 = param_3._4_4_;
  uVar32 = param_3._8_8_;
  fVar35 = param_2._0_4_;
  uVar28 = param_2._4_4_;
  uVar29 = param_2._8_8_;
  uVar18 = (ulong)param_12;
  lVar2 = tpidr_el0;
  lVar23 = *(long *)(lVar2 + 0x28);
  uVar14 = ATrace_isEnabled(param_1._0_4_);
  if ((uVar14 & 1) != 0) {
    ATrace_beginSection("GuardianRender::RenderGuardianContent");
  }
                    /* try { // try from 00348360 to 00348373 has its CatchHandler @ 003487f4 */
  glBlendFuncSeparate(0x302,0x303,1,0x303);
  lVar27 = *(long *)(param_10 + 0xc428);
  lVar43 = *(long *)(param_10 + 0xc420);
  uVar25 = *(undefined4 *)(param_10 + 0xc438);
  uVar24 = *(undefined8 *)(param_10 + 0xc430);
  puVar1 = (uint *)(param_9 + 0x1a91c);
  if (0.0 < *(float *)(param_10 + 0xc5ac)) {
    auVar6._8_8_ = _UNK_0020f568;
    auVar6._0_8_ = _DAT_0020f560;
                    /* try { // try from 003483d4 to 003483e7 has its CatchHandler @ 003487e4 */
    FUN_00305dbc(auVar6,CONCAT44(uVar28,fVar35),CONCAT44(uVar31,fVar30),param_4._0_8_,param_5._0_8_,
                 param_6._0_8_,param_7,param_8._0_8_,param_9 + 0x20,param_10,param_11,(ulong)*puVar1
                 ,uVar18,(float *)&stack0xffffffffffffff30,param_15,param_16);
  }
  if (0.0 < *(float *)(param_10 + 0xc5b4)) {
    lVar17 = param_10;
    lVar19 = param_11;
    uVar21 = uVar18;
    if (*(int *)(param_9 + 0x1a938) < 1) {
                    /* try { // try from 00348480 to 00348487 has its CatchHandler @ 00348784 */
      (**(code **)(**(long **)(param_9 + 0x1908) + 0x18))(&stack0xffffffffffffff20);
                    /* try { // try from 00348494 to 0034849b has its CatchHandler @ 00348780 */
      puVar15 = (undefined8 *)(**(code **)(*in_stack_ffffffffffffff20 + 0x70))();
      auVar7._8_8_ = _UNK_0020f568;
      auVar7._0_8_ = _DAT_0020f560;
      uVar20 = (ulong)*puVar1;
                    /* try { // try from 003484b4 to 003484c7 has its CatchHandler @ 0034877c */
      param_15 = (float *)&stack0xffffffffffffff30;
      FUN_00305dc4(auVar7,CONCAT44(uVar28,fVar35),CONCAT44(uVar31,fVar30),param_4._0_8_,
                   param_5._0_8_,param_6._0_8_,param_7,param_8._0_8_,param_9 + 0x20,puVar15,param_10
                   ,param_11,uVar20,uVar18,param_15,param_16);
      this = in_stack_ffffffffffffff28;
    }
    else {
      fVar35 = *(float *)(param_9 + 0x1a92c);
      fVar33 = *(float *)(param_9 + 0x1a930);
      fVar34 = *(float *)(param_9 + 0x1a928);
                    /* try { // try from 00348414 to 0034841b has its CatchHandler @ 003487c4 */
      (**(code **)(**(long **)(param_9 + 0x1908) + 0x18))(&stack0xffffffffffffff20);
                    /* try { // try from 00348428 to 0034842f has its CatchHandler @ 0034878c */
      puVar15 = (undefined8 *)(**(code **)(*in_stack_ffffffffffffff20 + 0x70))();
      uVar20 = (ulong)*puVar1;
      fVar30 = fVar33 + fVar33;
      uVar31 = 0;
      uVar32 = 0;
      fVar35 = fVar35 + fVar33 * 0.5;
      uVar28 = 0;
      uVar29 = 0;
                    /* try { // try from 0034845c to 0034846f has its CatchHandler @ 00348788 */
      param_15 = (float *)&stack0xffffffffffffff30;
      param_4._0_8_ = _DAT_0020f560;
      FUN_00305e70(ZEXT416((uint)(fVar34 + fVar33 * 0.5)),(ulong)(uint)fVar35,(ulong)(uint)fVar30,
                   _DAT_0020f560,param_5._0_8_,param_6._0_8_,param_7,param_8._0_8_,param_9 + 0x20,
                   puVar15,param_10,param_11,uVar20,uVar18,param_15,param_16);
      this = in_stack_ffffffffffffff28;
    }
    in_stack_ffffffffffffff28 = this;
    if ((this != (__shared_weak_count *)0x0) &&
       (lVar16 = FUN_005061a0(-1,(long *)(this + 1)), lVar16 == 0)) {
      (*this->vftablePtr->__cxa_pure_virtual)
                (this,extraout_x1,lVar17,lVar19,uVar20,uVar21,param_15,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(this);
    }
                    /* try { // try from 00348500 to 00348513 has its CatchHandler @ 003487e0 */
    FUN_00305f4c(param_9 + 0x20,param_10,param_11,*puVar1,param_12,&stack0xffffffffffffff50);
  }
  lVar17 = param_11;
                    /* try { // try from 00348538 to 0034854b has its CatchHandler @ 003487f8 */
  if ((*(char *)(param_10 + 0xc47f) == '\0') ||
     ((0.0 < *(float *)(param_10 + 0xc5b0) &&
      (FUN_00306040(param_9 + 0x20,param_10,param_11,*puVar1,param_12,&stack0xffffffffffffff50),
      *(char *)(param_10 + 0xc47f) == '\0')))) {
    auVar8._8_8_ = _UNK_0020f568;
    auVar8._0_8_ = _DAT_0020f560;
                    /* try { // try from 003485c4 to 003485d7 has its CatchHandler @ 003487cc */
    FUN_00306134(auVar8,CONCAT44(uVar28,fVar35),CONCAT44(uVar31,fVar30),param_4._0_8_,param_5._0_8_,
                 param_6._0_8_,param_7,param_8._0_8_,param_9 + 0x20,param_10,param_11,(ulong)*puVar1
                 ,uVar18,(float *)&stack0xffffffffffffff30,param_15,param_16);
    auVar38._0_8_ = (ulong)*puVar1;
                    /* try { // try from 003485f8 to 0034860b has its CatchHandler @ 003487c8 */
    puVar22 = &stack0xffffffffffffff30;
    uVar21 = uVar18;
    (**(code **)(**(long **)(param_9 + 0x1900) + 0xa0))(*(long **)(param_9 + 0x1900),param_10);
    uVar24 = extraout_x1_01;
    uVar25 = extraout_s0_00;
    uVar26 = extraout_var_00;
    uVar41 = extraout_var_02;
  }
  else {
    uVar41 = 0;
    uVar26 = (undefined4)_UNK_0020f568;
    uVar40 = (undefined4)((ulong)_UNK_0020f568 >> 0x20);
    uVar42 = 0;
                    /* try { // try from 00348574 to 00348587 has its CatchHandler @ 003487e8 */
    uVar20 = _DAT_0020f560;
    (**(code **)(**(long **)(param_9 + 0x1900) + 0xa0))
              (*(long **)(param_9 + 0x1900),param_10,param_11,*puVar1,uVar18,
               &stack0xffffffffffffff30);
    auVar38._0_8_ = CONCAT44(0,*puVar1);
                    /* try { // try from 00348590 to 003485a3 has its CatchHandler @ 003487f8 */
    puVar22 = &stack0xffffffffffffff50;
    auVar9._8_8_ = in_stack_ffffffffffffff18;
    auVar9._0_8_ = in_stack_ffffffffffffff10;
    auVar11._8_8_ = in_stack_ffffffffffffff28;
    auVar11._0_8_ = in_stack_ffffffffffffff20;
    auVar12._4_4_ = uVar40;
    auVar12._0_4_ = uVar26;
    auVar12._8_8_ = uVar41;
    auVar36._8_8_ = param_11;
    auVar36._0_8_ = param_10;
    auVar38._8_4_ = param_12;
    auVar38._12_4_ = 0;
    uVar21 = (ulong)param_12;
    auVar39._8_8_ = param_16;
    auVar39._0_8_ = param_15;
    OVR::Guardian::GuardianWall::vfunction3
              ((GuardianWall *)(param_9 + 0xda8),auVar36,auVar38,(ulong)puVar22,auVar39,auVar9,
               auVar11,uVar20,auVar12,(undefined1 *)CONCAT44(in_stack_ffffffffffffff4c,uVar42),
               lVar43,lVar27,uVar24,CONCAT44(in_stack_ffffffffffffff6c,uVar25),
               in_stack_ffffffffffffff70,lVar23,unaff_d10);
    uVar24 = extraout_x1_00;
    uVar25 = extraout_s0;
    uVar26 = extraout_var;
    uVar41 = extraout_var_01;
  }
                    /* try { // try from 0034860c to 00348613 has its CatchHandler @ 003487f8 */
  auVar3._4_4_ = uVar26;
  auVar3._0_4_ = uVar25;
  auVar3._8_8_ = uVar41;
  auVar4._4_4_ = uVar28;
  auVar4._0_4_ = fVar35;
  auVar4._8_8_ = uVar29;
  auVar5._4_4_ = uVar31;
  auVar5._0_4_ = fVar30;
  auVar5._8_8_ = uVar32;
  bVar13 = FUN_00349518(auVar3,auVar4,auVar5,param_4._0_8_,param_5._0_8_,param_6._0_8_,param_7,
                        param_8._0_8_,param_9,uVar24,lVar17,auVar38._0_8_,uVar21,puVar22,param_15,
                        param_16);
  if (bVar13) {
    fVar35 = *(float *)(param_11 + 0x178);
    uVar28 = 0;
                    /* try { // try from 00348634 to 0034863f has its CatchHandler @ 003487dc */
    FUN_0033fb20(*(double *)(param_10 + 0xc5c8),*(long *)(param_9 + 0x1638),
                 (undefined8 *)&stack0xffffffffffffff30,*puVar1,param_12);
  }
                    /* try { // try from 00348664 to 00348677 has its CatchHandler @ 003487f0 */
  uVar21 = _DAT_0020f560;
  uVar29 = _UNK_0020f568;
  (**(code **)(**(long **)(param_9 + 0x1900) + 0xa8))
            (*(long **)(param_9 + 0x1900),param_10,param_11,*puVar1,uVar18,&stack0xffffffffffffff30)
  ;
                    /* try { // try from 00348684 to 00348687 has its CatchHandler @ 003487f8 */
  uVar20 = (**(code **)(**(long **)(param_9 + 0x1900) + 600))();
  if ((uVar20 & 1) != 0) {
                    /* try { // try from 003486ac to 003486bf has its CatchHandler @ 003487d8 */
    (**(code **)(**(long **)(param_9 + 0x1900) + 0x90))
              (*(long **)(param_9 + 0x1900),param_10,param_11,*puVar1,uVar18,
               &stack0xffffffffffffff30);
  }
                    /* try { // try from 003486c0 to 003486cf has its CatchHandler @ 003487f8 */
  uVar20 = FUN_002fcfc0();
  if ((uVar20 & 1) != 0) {
    glDisable(0xb71);
    auVar10._8_8_ = uVar29;
    auVar10._0_8_ = uVar21;
                    /* try { // try from 003486ec to 003486ff has its CatchHandler @ 003487d4 */
    FUN_002d8ad4(auVar10,CONCAT44(uVar28,fVar35),CONCAT44(uVar31,fVar30),param_4._0_8_,param_5._0_8_
                 ,param_6._0_8_,param_7,param_8._0_8_,(long *)(param_9 + 0x1640),param_10,param_11,
                 (undefined8 *)(ulong)*puVar1,uVar18,(float *)&stack0xffffffffffffff30,param_15,
                 param_16);
                    /* try { // try from 00348700 to 00348707 has its CatchHandler @ 003487f8 */
    glEnable(0xb71);
  }
                    /* try { // try from 00348724 to 00348737 has its CatchHandler @ 003487ec */
  auVar37._8_8_ = param_11;
  auVar37._0_8_ = param_10;
  OVR::Guardian::DebugLinesRender::vfunction3
            ((DebugLinesRender *)(param_9 + 0x1780),auVar37,(ulong)*puVar1,uVar18,
             (float *)&stack0xffffffffffffff30,param_15,param_16,uVar21,uVar29,
             (long)in_stack_ffffffffffffff20,in_stack_ffffffffffffff28,uVar21,uVar29,0,
             (float *)((ulong)in_stack_ffffffffffffff4c << 0x20),lVar43,lVar27);
  if ((uVar14 & 1) != 0) {
                    /* try { // try from 0034873c to 0034873f has its CatchHandler @ 003487d0 */
    ATrace_endSection();
  }
  if (*(long *)(lVar2 + 0x28) == lVar23) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00348810  src_GuardianRender__00348810  size=908

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
src_GuardianRender__00348810
          (double param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,
          long param_10,undefined **param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  undefined4 uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  bool bVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  bool bVar12;
  byte bVar13;
  uint uVar14;
  mutex *pmVar15;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined **ppuVar16;
  undefined8 uVar17;
  long lVar18;
  undefined4 *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  long lVar22;
  long *plVar23;
  ulong uVar24;
  long lVar25;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 uVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined8 local_1ba8;
  undefined8 uStack_1ba0;
  long local_1b98;
  undefined4 local_1b90;
  int iStack_1b8c;
  undefined8 *local_1b88;
  undefined8 local_1b80 [16];
  undefined4 local_1b00 [8];
  undefined4 local_1ae0 [2];
  long local_1ad8;
  undefined4 local_1ad0;
  undefined8 local_1acc;
  undefined1 auStack_1ac0 [8];
  undefined1 auStack_1ab8 [12];
  undefined8 local_1aac [3];
  undefined1 auStack_1a90 [8];
  undefined1 auStack_1a88 [8];
  undefined8 uStack_1a80;
  undefined8 local_1a78 [13];
  undefined4 local_1a10;
  undefined8 local_1a0c;
  undefined1 auStack_1a00 [8];
  undefined1 auStack_19f8 [8];
  undefined4 uStack_19f0;
  undefined8 local_19ec;
  undefined1 auStack_19e4 [12];
  undefined8 auStack_19d8 [11];
  long local_1980 [800];
  long local_80;
  
  lVar3 = tpidr_el0;
  local_80 = *(long *)(lVar3 + 0x28);
  lVar22 = **(long **)(param_9 + 0x18e0);
  if (lVar22 == 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "SubmitFrame: ovr_ == nullptr",param_12,param_13,param_14,param_15,param_16);
  }
  else {
    ppuVar16 = param_11;
    uVar17 = param_12;
    auVar27 = ATrace_isEnabled(param_1,param_2._0_8_);
    auVar28 = auVar27;
    if ((auVar27 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
      auVar28 = ATrace_beginSection("GuardianRender::SubmitFrame");
    }
    uVar11 = _UNK_0020f108;
    uVar10 = _DAT_0020f100;
    lVar18 = 0;
    puVar19 = local_1b00;
    do {
      *(undefined4 **)((long)local_1b80 + lVar18) = puVar19;
      uVar21 = *(undefined8 *)(lVar22 + 8);
      lVar18 = lVar18 + 8;
      *puVar19 = 0;
      *(undefined4 **)(puVar19 + 2) = puVar19 + 0x5c;
      *(undefined8 *)(puVar19 + 4) = 0;
      puVar19[0x5c] = 0x3b9b6a29;
      *(undefined4 **)(puVar19 + 0x5e) = puVar19 + 100;
      *(undefined8 *)(puVar19 + 0x62) = _UNK_0020f4a8;
      *(undefined8 *)(puVar19 + 0x60) = _DAT_0020f4a0;
      puVar19[100] = 0x3b9c73c9;
      *(undefined8 *)(puVar19 + 0x66) = 0;
      *(undefined8 *)(puVar19 + 0x68) = DAT_0020f9e8;
      *(undefined8 *)(puVar19 + 6) = uVar21;
      puVar19 = puVar19 + 0x6a;
    } while (lVar18 != 0x80);
    uVar21 = DAT_0020f9e8;
    if (0 < (int)param_11) {
      uVar24 = 0;
      do {
        lVar18 = 0;
        plVar23 = (long *)(param_10 + uVar24 * 0x30);
        lVar25 = plVar23[4];
        local_1b00[uVar24 * 0x6a] = 0x23;
        local_1ae0[uVar24 * 0x6a] = 2;
        (&local_1ad8)[uVar24 * 0x35] = (long)(&local_1ad0 + uVar24 * 0x6a);
        local_1980[uVar24 * 0x35 + 1] = lVar25;
        local_1980[uVar24 * 0x35] = lVar25;
        local_1980[uVar24 * 0x35 + 4] = plVar23[5];
        bVar12 = true;
        do {
          bVar8 = bVar12;
          lVar9 = lVar18 * 0x60 + uVar24 * 0x1a8 + -0x1b00;
          lVar25 = lVar22 + lVar18 * 0x40;
          (&local_1ad0)[uVar24 * 0x6a + lVar18 * 0x18] = 0x30;
          *(undefined8 *)(&stack0xffffffffffffe53c + lVar9 + 0x1b00) = 0;
          (&local_1acc)[uVar24 * 0x35 + lVar18 * 0xc] = 0;
          *(undefined8 *)(auStack_1ab8 + lVar9 + 0x1b04) = 0;
          *(undefined8 *)(auStack_1ac0 + lVar9 + 0x1b04) = 0;
          local_1aac[uVar24 * 0x35 + lVar18 * 0xc + 1] = 0;
          local_1aac[uVar24 * 0x35 + lVar18 * 0xc] = 0;
          *(undefined8 *)(&stack0xffffffffffffe56c + lVar9 + 0x1b00) = 0;
          local_1aac[uVar24 * 0x35 + lVar18 * 0xc + 2] = 0;
          *(undefined8 *)(auStack_1a88 + lVar9 + 0x1b04) = 0;
          *(undefined8 *)(auStack_1a90 + lVar9 + 0x1b04) = 0;
          local_1a78[uVar24 * 0x35 + lVar18 * 0xc] = 0;
          (&uStack_1a80)[uVar24 * 0x35 + lVar18 * 0xc] = 0;
          uVar20 = *(undefined8 *)(lVar25 + 0x44);
          uVar26 = *(undefined8 *)(lVar25 + 0x40);
          uVar21 = *(undefined8 *)(lVar25 + 0x38);
          local_1aac[uVar24 * 0x35 + lVar18 * 0xc] = *(undefined8 *)(lVar25 + 0x4c);
          *(undefined8 *)(auStack_1ab8 + lVar9 + 0x1b04) = uVar20;
          *(undefined8 *)(auStack_1ab8 + lVar9 + 0x1b00) = uVar26;
          *(undefined8 *)(auStack_1ac0 + lVar9 + 0x1b00) = uVar21;
          uVar20 = *(undefined8 *)(lVar25 + 0x54);
          local_1aac[uVar24 * 0x35 + lVar18 * 0xc + 2] = *(undefined8 *)(lVar25 + 0x5c);
          local_1aac[uVar24 * 0x35 + lVar18 * 0xc + 1] = uVar20;
          plVar1 = plVar23;
          if (!bVar8 && *(char *)(param_9 + 0x1a7ac) == '\0') {
            plVar1 = plVar23 + 1;
          }
          lVar25 = *plVar1;
          *(undefined8 *)(auStack_1a90 + lVar9 + 0x1b00) = *(undefined8 *)(lVar25 + 0x40);
          *(undefined8 *)(auStack_1a88 + lVar9 + 0x1b00) = 0;
          *(undefined4 *)(&uStack_1a80 + uVar24 * 0x35 + lVar18 * 0xc) =
               *(undefined4 *)(lVar25 + 0x2c);
          *(undefined4 *)((long)local_1a78 + lVar9 + 0x1afc) = *(undefined4 *)(lVar25 + 0x30);
          uVar2 = 0;
          if (*(int *)(lVar25 + 0x38) != 1) {
            uVar2 = (int)lVar18;
          }
          *(undefined4 *)(local_1a78 + uVar24 * 0x35 + lVar18 * 0xc) = uVar2;
                    /* try { // try from 00348a24 to 00348a27 has its CatchHandler @ 00348ba4 */
          bVar13 = FUN_0030a2d4();
          auVar28._1_7_ = 0;
          auVar28[0] = bVar13;
          auVar28._8_8_ = extraout_x1;
          if ((bVar13 & 1) != 0) {
            lVar25 = lVar18 * 0x40 + uVar24 * 0x1a8 + -0x1b00;
            (&local_1a10)[uVar24 * 0x6a + lVar18 * 0x10] = 0x3b9af110;
            *(undefined8 *)(auStack_19f8 + lVar25 + 0x1b04) = 0;
            *(undefined8 *)(auStack_1a00 + lVar25 + 0x1b04) = 0;
            *(undefined8 *)(&stack0xffffffffffffe5fc + lVar25 + 0x1b00) = 0;
            (&local_1a0c)[uVar24 * 0x35 + lVar18 * 8] = 0;
            auStack_19d8[uVar24 * 0x35 + lVar18 * 8] = 0;
            *(undefined8 *)(auStack_19e4 + lVar25 + 0x1b04) = 0;
            *(undefined8 *)(auStack_19e4 + lVar25 + 0x1b00) = 0;
            (&local_19ec)[uVar24 * 0x35 + lVar18 * 8] = 0;
            plVar1 = plVar23 + 2;
            if (!bVar8 && *(char *)(param_9 + 0x1a7ac) == '\0') {
              plVar1 = plVar23 + 3;
            }
            uVar20 = *(undefined8 *)(*plVar1 + 0x40);
            *(int *)(auStack_19e4 + lVar25 + 0x1afc) = (int)lVar18;
            *(undefined8 *)(auStack_1a00 + lVar25 + 0x1b00) = uVar20;
            *(undefined8 *)(auStack_19f8 + lVar25 + 0x1b00) = 0;
            uVar2 = *(undefined4 *)(param_9 + 0x1a910);
            auStack_19d8[uVar24 * 0x35 + lVar18 * 8] = uVar11;
            *(undefined8 *)(auStack_19e4 + lVar25 + 0x1b04) = uVar10;
            (&uStack_19f0)[uVar24 * 0x6a + lVar18 * 0x10] = uVar2;
            *(undefined4 *)(&local_19ec + uVar24 * 0x35 + lVar18 * 8) = uVar2;
          }
          lVar18 = 1;
          bVar12 = false;
        } while (bVar8);
        uVar24 = uVar24 + 1;
      } while (uVar24 != ((ulong)param_11 & 0xffffffff));
    }
    uStack_1ba0 = 0;
    local_1ba8 = 0xc;
    local_1b88 = local_1b80;
    local_1b90 = 1;
    local_1b98 = (long)(param_1 * DAT_0020f778);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = param_1 * DAT_0020f778;
    iStack_1b8c = (int)param_11;
                    /* try { // try from 00348ae8 to 00348b23 has its CatchHandler @ 00348ba0 */
    pmVar15 = (mutex *)FUN_002cd194(auVar4,uVar21,param_3,param_4,param_5,param_6,param_7,param_8,
                                    auVar28._0_8_,auVar28._8_8_,ppuVar16,uVar17,param_13,param_14,
                                    param_15,param_16);
    auVar5._8_8_ = extraout_var;
    auVar5._0_8_ = extraout_d0;
    FUN_002fea20(auVar5,uVar21,param_3,param_4,param_5,param_6,param_7,param_8,pmVar15,0x21433f,
                 ppuVar16,uVar17,param_13,param_14,param_15,param_16);
    uVar14 = xrEndFrame(*(undefined8 *)(param_9 + 0x10),&local_1ba8);
    uVar14 = OXR_CheckErrors(uVar14,"xrEndFrame(session_, &endFrameInfo)");
    auVar6._8_8_ = extraout_var_00;
    auVar6._0_8_ = extraout_d0_00;
    pmVar15 = (mutex *)FUN_002cd194(auVar6,uVar21,param_3,param_4,param_5,param_6,param_7,param_8,
                                    (ulong)uVar14,extraout_x1_00,ppuVar16,uVar17,param_13,param_14,
                                    param_15,param_16);
    auVar7._8_8_ = extraout_var_01;
    auVar7._0_8_ = extraout_d0_01;
    FUN_002fea20(auVar7,uVar21,param_3,param_4,param_5,param_6,param_7,param_8,pmVar15,0x2228c0,
                 ppuVar16,uVar17,param_13,param_14,param_15,param_16);
    *(undefined8 *)(lVar22 + 0x188) = param_12;
    if ((auVar27 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
                    /* try { // try from 00348b3c to 00348b3f has its CatchHandler @ 00348b9c */
      ATrace_endSection();
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_80) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003490bc  FUN_003490bc  size=624

void FUN_003490bc(float param_1,undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],ulong param_5,undefined1 param_6 [16],
                 undefined1 param_7 [16],undefined8 param_8,long param_9,undefined8 param_10,
                 undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
                 undefined8 param_15,undefined8 param_16)

{
  float *pfVar1;
  undefined8 *puVar2;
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
  void *this;
  undefined8 extraout_x1;
  void **ppvVar14;
  void **ppvVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  float fVar19;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar20;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  float fVar21;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  float fVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined1 auVar36 [16];
  undefined8 local_c6d0;
  float local_c6c8;
  void *local_c6c0;
  void *local_c6b8;
  undefined8 local_c6b0;
  undefined8 auStack_c6a8 [6274];
  undefined8 local_294;
  float local_28c;
  undefined8 auStack_218 [12];
  void *local_1b8;
  void *local_1b0;
  long local_78;
  
  uVar35 = param_7._8_8_;
  uVar34 = param_7._0_8_;
  uVar33 = param_6._8_8_;
  uVar32 = param_6._0_8_;
  uVar29 = param_4._0_4_;
  uVar30 = param_4._4_4_;
  uVar31 = param_4._8_8_;
  uVar25 = param_3._4_4_;
  uVar27 = param_3._8_8_;
  fVar21 = param_2._0_4_;
  uVar23 = param_2._4_4_;
  uVar28 = param_2._8_8_;
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  pfVar1 = (float *)(param_9 + 0x1a830);
  fVar22 = fVar21;
  fVar20 = param_3._0_4_;
  auVar36 = ATrace_isEnabled();
  uVar24 = auVar36._8_8_;
  if ((auVar36 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
    ATrace_beginSection("GuardianRender::UpdateStationaryMeshes");
    uVar24 = extraout_x1;
  }
  fVar19 = *pfVar1;
  if (((fVar19 != param_1) || (param_3._0_4_ != 0.0)) ||
     (fVar19 = *(float *)(param_9 + 0x1a834), fVar19 != fVar21)) {
    *pfVar1 = param_1;
    *(float *)(param_9 + 0x1a834) = fVar21;
    if ((param_1 != 0.0) && (fVar21 != 0.0)) {
                    /* try { // try from 00349164 to 0034916f has its CatchHandler @ 00349334 */
      auVar7._4_4_ = uVar23;
      auVar7._0_4_ = fVar22;
      auVar7._8_8_ = uVar28;
      auVar9._4_4_ = uVar25;
      auVar9._0_4_ = fVar20;
      auVar9._8_8_ = uVar27;
      FUN_00345570(auStack_c6a8,ZEXT416((uint)fVar19),auVar7,auVar9,CONCAT44(uVar30,uVar29),param_5,
                   uVar32,uVar34,param_8,(undefined8 *)(param_9 + 0x1920),uVar24,param_11,param_12,
                   param_13,param_14,param_15,param_16);
                    /* try { // try from 00349184 to 00349187 has its CatchHandler @ 0034932c */
      FUN_002da95c((int *)(param_9 + 0x1220));
      local_c6c0 = (void *)0x0;
      local_c6b8 = (void *)0x0;
      local_c6b0 = 0;
      uVar25 = 0x3f000000;
      uVar26 = 0;
      uVar28 = 0;
      *(long *)(param_9 + 0x1a8e8) = *(long *)(param_9 + 0x1a8e0);
      fVar22 = *(float *)(param_9 + 0x1a834) * 0.5;
      uVar23 = 0;
      uVar24 = 0;
                    /* try { // try from 003491ac to 003491df has its CatchHandler @ 00349340 */
      ppvVar15 = &local_c6c0;
      auVar11._4_4_ = uVar30;
      auVar11._0_4_ = uVar29;
      auVar11._8_8_ = uVar31;
      FUN_0032ad08(*pfVar1 * 0.5,fVar22,ZEXT816(0x3f000000),auVar11,param_5,uVar32,uVar34,param_8,
                   (float *)0x0,(long *)0x0,(undefined8 *)0x0,(long *)ppvVar15,param_13,param_14,
                   param_15,param_16);
      ppvVar14 = &local_c6c0;
      auVar4._4_4_ = extraout_var;
      auVar4._0_4_ = extraout_s0;
      auVar4._8_8_ = extraout_var_01;
      auVar8._4_4_ = uVar23;
      auVar8._0_4_ = fVar22;
      auVar8._8_8_ = uVar24;
      auVar10._4_4_ = uVar26;
      auVar10._0_4_ = uVar25;
      auVar10._8_8_ = uVar28;
      auVar13._8_8_ = uVar35;
      auVar13._0_8_ = uVar34;
      FUN_00305da8(auVar4,auVar8,auVar10,CONCAT44(uVar30,uVar29),param_5,uVar32,auVar13,param_8,
                   param_9 + 0x20,(ulong)auStack_c6a8 | 4,(long *)ppvVar14,ppvVar15,param_13,
                   param_14,param_15,param_16);
      auVar5._4_4_ = extraout_var_00;
      auVar5._0_4_ = extraout_s0_00;
      auVar5._8_8_ = extraout_var_02;
      auVar12._8_8_ = uVar33;
      auVar12._0_8_ = uVar32;
      src_GuardianWall__003cd278
                (auVar5,CONCAT44(uVar23,fVar22),CONCAT44(uVar26,uVar25),CONCAT44(uVar30,uVar29),
                 param_5,auVar12,uVar34,param_8,param_9 + 0x11f0,(long *)&local_c6c0,ppvVar14,
                 (ulong)ppvVar15,param_13,param_14,param_15,param_16);
      *(float *)(param_9 + 0x1a900) = local_28c;
      *(undefined8 *)(param_9 + 0x1a8f8) = local_294;
      *(float *)(param_9 + 0x1a904) = *pfVar1 * 0.5;
      this = local_c6b8;
      if (local_c6b8 != local_c6c0) {
        fVar22 = 3.0 / (*pfVar1 * 0.5);
        lVar17 = 0;
        uVar18 = 0;
        do {
          uVar24 = *(undefined8 *)((long)local_c6c0 + lVar17);
          fVar19 = *(float *)((undefined8 *)((long)local_c6c0 + lVar17) + 1);
          fVar20 = (float)local_294 + (float)uVar24 * fVar22;
          fVar21 = (float)((ulong)local_294 >> 0x20) + (float)((ulong)uVar24 >> 0x20) * fVar22;
          local_c6d0 = CONCAT44(fVar21,fVar20);
          local_c6c8 = fVar22 + fVar19 * local_28c;
          puVar2 = *(undefined8 **)(param_9 + 0x1a8e8);
          if (puVar2 < *(undefined8 **)(param_9 + 0x1a8f0)) {
            *(float *)(puVar2 + 1) = local_c6c8;
            *puVar2 = local_c6d0;
            *(ulong *)(param_9 + 0x1a8e8) = (long)puVar2 + 0xc;
          }
          else {
                    /* try { // try from 0034928c to 00349297 has its CatchHandler @ 00349344 */
            auVar6._4_4_ = fVar21;
            auVar6._0_4_ = fVar20;
            auVar6._8_8_ = 0;
            FUN_002d9200(auVar6,(ulong)(uint)local_c6c8,(ulong)(uint)fVar22,(ulong)(uint)fVar19,
                         param_5,uVar32,uVar34,param_8,(long *)(param_9 + 0x1a8e0),&local_c6d0,
                         ppvVar14,ppvVar15,param_13,param_14,param_15,param_16);
          }
          uVar18 = uVar18 + 1;
          lVar17 = lVar17 + 0xc;
          uVar16 = ((long)local_c6b8 - (long)local_c6c0 >> 2) * -0x5555555555555555;
          this = local_c6c0;
        } while (uVar18 <= uVar16 && uVar16 - uVar18 != 0);
      }
      if (this != (void *)0x0) {
        local_c6b8 = this;
        operator_delete(this);
      }
      if (local_1b8 != (void *)0x0) {
        local_1b0 = local_1b8;
        operator_delete(local_1b8);
      }
      FUN_0034b364(auStack_218);
    }
  }
  if ((auVar36 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
                    /* try { // try from 003492e8 to 003492eb has its CatchHandler @ 0034933c */
    ATrace_endSection();
  }
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0034938c  FUN_0034938c  size=76

void FUN_0034938c(long param_1)

{
  ulong uVar1;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianRender::UpdateSurfaceMeshes");
  }
                    /* try { // try from 003493c0 to 003493c3 has its CatchHandler @ 003493dc */
  (**(code **)(**(long **)(param_1 + 0x1900) + 0x98))();
  if ((uVar1 & 1) != 0) {
                    /* try { // try from 003493c8 to 003493cb has its CatchHandler @ 003493d8 */
    ATrace_endSection();
  }
  return;
}


// ==== 003493f4  FUN_003493f4  size=172

void FUN_003493f4(undefined8 *param_1,float *param_2)

{
  long lVar1;
  long lVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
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
  fVar3 = FUN_0034ce8c(param_2);
  FUN_0034cfb0((float *)&local_78,(long)param_2);
  fVar3 = 1.0 / fVar3;
  lVar2 = 0;
  param_1[5] = uStack_50;
  param_1[4] = local_58;
  param_1[7] = uStack_40;
  param_1[6] = local_48;
  param_1[1] = uStack_70;
  *param_1 = local_78;
  param_1[3] = uStack_60;
  param_1[2] = local_68;
  do {
    uVar5 = ((undefined8 *)((long)param_1 + lVar2))[1];
    uVar4 = *(undefined8 *)((long)param_1 + lVar2);
    ((undefined8 *)((long)param_1 + lVar2))[1] =
         CONCAT44(fVar3 * (float)((ulong)uVar5 >> 0x20),fVar3 * (float)uVar5);
    *(undefined8 *)((long)param_1 + lVar2) =
         CONCAT44(fVar3 * (float)((ulong)uVar4 >> 0x20),fVar3 * (float)uVar4);
    lVar2 = lVar2 + 0x10;
  } while (lVar2 != 0x40);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003494a0  FUN_003494a0  size=100

int FUN_003494a0(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                mutex *param_9,long *param_10,undefined8 param_11,undefined8 param_12,
                undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  long *plVar2;
  undefined1 auVar3 [16];
  
  auVar3 = std::__ndk1::mutex::lock
                     (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                      param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  for (plVar2 = *(long **)(param_9 + 0x38); plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
    if (param_10[1] == param_10[2]) {
      auVar3 = FUN_0034b80c(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                            plVar2 + 5,param_11,param_12,param_13,param_14,param_15,param_16);
    }
    else {
                    /* try { // try from 003494d4 to 003494e7 has its CatchHandler @ 00349504 */
      auVar3 = FUN_0034b798(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (long)param_10,plVar2 + 5,param_11,param_12,param_13,param_14,param_15,
                            param_16);
    }
  }
  iVar1 = std::__ndk1::mutex::unlock(param_9);
  return iVar1;
}


// ==== 00349518  FUN_00349518  size=184

bool FUN_00349518(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  int iVar1;
  long lVar2;
  undefined8 auStack_c678 [6288];
  char local_1f7;
  undefined8 auStack_1e8 [12];
  void *local_188;
  void *local_180;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_00345570(auStack_c678,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined8 *)(param_9 + 0x1920),param_10,param_11,param_12,param_13,param_14,
               param_15,param_16);
  iVar1 = *(int *)(param_9 + 0x1a5c0);
  if (local_188 != (void *)0x0) {
    local_180 = local_188;
    operator_delete(local_188);
  }
  FUN_0034b364(auStack_1e8);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return iVar1 == 1 && local_1f7 != '\0';
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00349fd8  FUN_00349fd8  size=80

void FUN_00349fd8(undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = DAT_0020f998;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 6) = 5;
  *(undefined8 *)((long)param_1 + 0x34) = uVar1;
                    /* try { // try from 0034a00c to 0034a00f has its CatchHandler @ 0034a028 */
  FUN_002dc568((undefined8 *)((long)param_1 + 0x3c));
  *(undefined4 *)((long)param_1 + 0x134) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}


// ==== 0034a050  FUN_0034a050  size=352

void FUN_0034a050(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  
  puVar4 = param_1 + 0x18a3;
  *param_1 = 0;
  lVar3 = 0;
  do {
    *(undefined8 *)((long)param_1 + lVar3 * 0xc630 + 0xc) = 0;
    *(undefined8 *)((long)param_1 + lVar3 * 0xc630 + 0x14) = 0;
    memset((void *)((long)param_1 + lVar3 * 0xc630 + 0x41c),0,0xc018);
    *(undefined4 *)((long)param_1 + lVar3 * 0xc630 + 0xc434) = 0x3f800000;
    *(undefined1 *)(param_1 + lVar3 * 0x18c6 + 0x188c) = 0;
    *(undefined1 *)((long)param_1 + lVar3 * 0xc630 + 0xc464) = 0;
    *(undefined1 *)(param_1 + lVar3 * 0x18c6 + 0x1890) = 0;
    *(undefined8 *)((long)param_1 + lVar3 * 0xc630 + 0xc48c) = 0xffffffff00000000;
    param_1[lVar3 * 0x18c6 + 0x1887] = 0;
    *(undefined8 *)((long)param_1 + lVar3 * 0xc630 + 0xc43d) = 0;
    *(undefined4 *)((long)param_1 + lVar3 * 0xc630 + 0xc484) = 0;
    *(undefined4 *)((long)param_1 + lVar3 * 0xc630 + 0xc487) = 0;
    param_1[lVar3 * 0x18c6 + 0x1896] = 0;
    param_1[lVar3 * 0x18c6 + 0x1895] = 0;
    param_1[lVar3 * 0x18c6 + 0x1894] = 0;
    param_1[lVar3 * 0x18c6 + 0x1893] = 0;
    *(undefined4 *)(param_1 + lVar3 * 0x18c6 + 0x1897) = 0x3f800000;
    lVar2 = 0;
    *(undefined4 *)(param_1 + lVar3 * 0x18c6 + 0x189c) = 0;
    *(undefined4 *)((long)param_1 + lVar3 * 0xc630 + 0xc4dc) = 0;
    *(undefined4 *)((long)param_1 + lVar3 * 0xc630 + 0xc4e4) = 0;
    param_1[lVar3 * 0x18c6 + 0x189f] = 0;
    param_1[lVar3 * 0x18c6 + 0x18a1] = 0;
    param_1[lVar3 * 0x18c6 + 0x18a0] = 0;
    do {
      puVar1 = (undefined8 *)((long)puVar4 + lVar2);
      lVar2 = lVar2 + 0x20;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
    } while (lVar2 != 0x60);
    lVar2 = lVar3 + 1;
    puVar4 = puVar4 + 0x18c6;
    *(undefined8 *)((long)param_1 + lVar3 * 0xc630 + 0xc5ed) = 0;
    param_1[lVar3 * 0x18c6 + 0x18bd] = 0;
    param_1[lVar3 * 0x18c6 + 0x18c0] = 0;
    param_1[lVar3 * 0x18c6 + 0x18bf] = 0;
    param_1[lVar3 * 0x18c6 + 0x18c2] = 0;
    param_1[lVar3 * 0x18c6 + 0x18c1] = 0;
    param_1[lVar3 * 0x18c6 + 0x18c4] = 0;
    param_1[lVar3 * 0x18c6 + 0x18c3] = 0;
    *(undefined4 *)(param_1 + lVar3 * 0x18c6 + 0x18c5) = 0;
    *(undefined8 *)((long)param_1 + lVar3 * 0xc630 + 0xc59c) = 0;
    *(undefined8 *)((long)param_1 + lVar3 * 0xc630 + 0xc594) = 0;
    *(undefined8 *)((long)param_1 + lVar3 * 0xc630 + 0xc5ac) = 0;
    *(undefined8 *)((long)param_1 + lVar3 * 0xc630 + 0xc5a4) = 0;
    lVar3 = lVar2;
  } while (lVar2 != 2);
  return;
}


// ==== 0034a1b0  FUN_0034a1b0  size=1440

void FUN_0034a1b0(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 *param_9,undefined8 *param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  char cVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  ulong uVar16;
  uint uVar17;
  uint uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  uVar23 = param_3._8_8_;
  uVar22 = param_3._0_8_;
  uVar21 = param_2._8_8_;
  uVar20 = param_2._0_8_;
  pcVar1 = (char *)(param_10 + 0x188b);
  puVar2 = (undefined8 *)((long)param_10 + 0xc43c);
  puVar3 = (undefined8 *)((long)param_10 + 0xc44c);
  puVar4 = (undefined8 *)((long)param_10 + 0xc46c);
  puVar5 = (undefined8 *)((long)param_10 + 0xc45c);
  while( true ) {
    uVar14 = *(ulong *)((long)param_9 + 4);
    uVar16 = uVar14 & 1;
    puVar15 = param_9 + uVar16 * 0x18c6 + 1;
    *(undefined4 *)param_10 = *(undefined4 *)puVar15;
    memcpy((void *)((long)param_10 + 4),(void *)((long)param_9 + uVar16 * 0xc630 + 0xc),0xc41c);
    if (puVar15 != param_10) {
      uVar13 = param_9[uVar16 * 0x18c6 + 0x1885];
      param_10[0x1885] = param_9[uVar16 * 0x18c6 + 0x1886];
      param_10[0x1884] = uVar13;
      uVar13 = param_9[uVar16 * 0x18c6 + 0x1887];
      *(undefined4 *)(param_10 + 0x1887) = *(undefined4 *)(param_9 + uVar16 * 0x18c6 + 0x1888);
      param_10[0x1886] = uVar13;
    }
    cVar8 = *pcVar1;
    puVar6 = (undefined8 *)((long)param_9 + uVar16 * 0xc630 + 0xc444);
    if (cVar8 == *(char *)(param_9 + uVar16 * 0x18c6 + 0x188c)) {
      if ((puVar15 != param_10) && (cVar8 != '\0')) {
        uVar13 = *puVar6;
        *(undefined8 *)((long)param_10 + 0xc444) =
             *(undefined8 *)((long)param_9 + uVar16 * 0xc630 + 0xc44c);
        *puVar2 = uVar13;
        uVar13 = *(undefined8 *)((long)param_9 + uVar16 * 0xc630 + 0xc454);
        *(undefined4 *)((long)param_10 + 0xc454) =
             *(undefined4 *)((long)param_9 + uVar16 * 0xc630 + 0xc45c);
        *puVar3 = uVar13;
      }
    }
    else if (cVar8 == '\0') {
      uVar13 = *puVar6;
      *(undefined8 *)((long)param_10 + 0xc444) =
           *(undefined8 *)((long)param_9 + uVar16 * 0xc630 + 0xc44c);
      *puVar2 = uVar13;
      uVar7 = *(undefined4 *)((long)param_9 + uVar16 * 0xc630 + 0xc45c);
      *puVar3 = *(undefined8 *)((long)param_9 + uVar16 * 0xc630 + 0xc454);
      *(undefined4 *)((long)param_10 + 0xc454) = uVar7;
      *pcVar1 = '\x01';
    }
    else {
      *pcVar1 = '\0';
    }
    cVar8 = *(char *)(param_10 + 0x188f);
    puVar6 = (undefined8 *)((long)param_9 + uVar16 * 0xc630 + 0xc464);
    if (cVar8 == *(char *)(param_9 + uVar16 * 0x18c6 + 0x1890)) {
      if ((puVar15 != param_10) && (cVar8 != '\0')) {
        uVar13 = *puVar6;
        *(undefined8 *)((long)param_10 + 0xc464) =
             *(undefined8 *)((long)param_9 + uVar16 * 0xc630 + 0xc46c);
        *puVar5 = uVar13;
        uVar13 = *(undefined8 *)((long)param_9 + uVar16 * 0xc630 + 0xc474);
        *(undefined4 *)((long)param_10 + 0xc474) =
             *(undefined4 *)((long)param_9 + uVar16 * 0xc630 + 0xc47c);
        *puVar4 = uVar13;
      }
    }
    else if (cVar8 == '\0') {
      uVar13 = *puVar6;
      *(undefined8 *)((long)param_10 + 0xc464) =
           *(undefined8 *)((long)param_9 + uVar16 * 0xc630 + 0xc46c);
      *puVar5 = uVar13;
      uVar7 = *(undefined4 *)((long)param_9 + uVar16 * 0xc630 + 0xc47c);
      *puVar4 = *(undefined8 *)((long)param_9 + uVar16 * 0xc630 + 0xc474);
      *(undefined4 *)((long)param_10 + 0xc474) = uVar7;
      *(undefined1 *)(param_10 + 0x188f) = 1;
    }
    else {
      *(undefined1 *)(param_10 + 0x188f) = 0;
    }
    uVar13 = *(undefined8 *)((long)param_9 + uVar16 * 0xc630 + 0xc484);
    *(undefined8 *)((long)param_10 + 0xc484) =
         *(undefined8 *)((long)param_9 + uVar16 * 0xc630 + 0xc48c);
    *(undefined8 *)((long)param_10 + 0xc47c) = uVar13;
    *(undefined4 *)((long)param_10 + 0xc48c) =
         *(undefined4 *)((long)param_9 + uVar16 * 0xc630 + 0xc494);
    if (puVar15 != param_10) {
      uVar17 = *(uint *)(param_9 + uVar16 * 0x18c6 + 0x1897);
      *(uint *)(param_10 + 0x1896) = uVar17;
      auVar9._8_8_ = uVar21;
      auVar9._0_8_ = uVar20;
      auVar11._8_8_ = uVar23;
      auVar11._0_8_ = uVar22;
      FUN_0034d494(ZEXT416(uVar17),auVar9,auVar11,param_4,param_5,param_6,param_7,param_8,
                   param_10 + 0x1892,(long *)param_9[uVar16 * 0x18c6 + 0x1895],(long *)0x0,param_12,
                   param_13,param_14,param_15,param_16);
      uVar19 = param_9[uVar16 * 0x18c6 + 0x189d];
      uVar13 = *(undefined8 *)*(undefined1 (*) [16])(param_9 + uVar16 * 0x18c6 + 0x189c);
      auVar9 = *(undefined1 (*) [16])(param_9 + uVar16 * 0x18c6 + 0x189c);
      uVar21 = param_9[uVar16 * 0x18c6 + 0x189b];
      uVar20 = param_9[uVar16 * 0x18c6 + 0x189a];
      uVar23 = param_9[uVar16 * 0x18c6 + 0x1899];
      uVar22 = param_9[uVar16 * 0x18c6 + 0x1898];
      *(undefined4 *)(param_10 + 0x189d) = *(undefined4 *)(param_9 + uVar16 * 0x18c6 + 0x189e);
      param_10[0x189a] = uVar21;
      param_10[0x1899] = uVar20;
      param_10[0x189c] = uVar19;
      param_10[0x189b] = uVar13;
      param_10[0x1898] = uVar23;
      param_10[0x1897] = uVar22;
      FUN_002fb4e8(auVar9,uVar20,uVar22,param_4,param_5,param_6,param_7,param_8,param_10 + 0x189e,
                   (void *)param_9[uVar16 * 0x18c6 + 0x189f],
                   (void *)param_9[uVar16 * 0x18c6 + 0x18a0],param_12,param_13,param_14,param_15,
                   param_16);
    }
    param_10[0x18a1] = param_9[uVar16 * 0x18c6 + 0x18a2];
    memcpy(param_10 + 0x18a2,param_9 + uVar16 * 0x18c6 + 0x18a3,0x120);
    DataMemoryBarrier(2,3);
    uVar17 = (uint)*param_9;
    if (uVar17 == (uint)uVar14) break;
    uVar14 = (ulong)~uVar17 & 1;
    puVar15 = param_9 + uVar14 * 0x18c6 + 1;
    *(undefined4 *)param_10 = *(undefined4 *)puVar15;
    memcpy((void *)((long)param_10 + 4),(void *)((long)param_9 + uVar14 * 0xc630 + 0xc),0xc41c);
    if (puVar15 != param_10) {
      uVar13 = param_9[uVar14 * 0x18c6 + 0x1885];
      param_10[0x1885] = param_9[uVar14 * 0x18c6 + 0x1886];
      param_10[0x1884] = uVar13;
      uVar13 = param_9[uVar14 * 0x18c6 + 0x1887];
      *(undefined4 *)(param_10 + 0x1887) = *(undefined4 *)(param_9 + uVar14 * 0x18c6 + 0x1888);
      param_10[0x1886] = uVar13;
    }
    cVar8 = *pcVar1;
    puVar6 = (undefined8 *)((long)param_9 + uVar14 * 0xc630 + 0xc444);
    if (cVar8 == *(char *)(param_9 + uVar14 * 0x18c6 + 0x188c)) {
      if ((puVar15 != param_10) && (cVar8 != '\0')) {
        uVar13 = *puVar6;
        *(undefined8 *)((long)param_10 + 0xc444) =
             *(undefined8 *)((long)param_9 + uVar14 * 0xc630 + 0xc44c);
        *puVar2 = uVar13;
        uVar13 = *(undefined8 *)((long)param_9 + uVar14 * 0xc630 + 0xc454);
        *(undefined4 *)((long)param_10 + 0xc454) =
             *(undefined4 *)((long)param_9 + uVar14 * 0xc630 + 0xc45c);
        *puVar3 = uVar13;
      }
    }
    else if (cVar8 == '\0') {
      uVar13 = *puVar6;
      *(undefined8 *)((long)param_10 + 0xc444) =
           *(undefined8 *)((long)param_9 + uVar14 * 0xc630 + 0xc44c);
      *puVar2 = uVar13;
      uVar7 = *(undefined4 *)((long)param_9 + uVar14 * 0xc630 + 0xc45c);
      *puVar3 = *(undefined8 *)((long)param_9 + uVar14 * 0xc630 + 0xc454);
      *(undefined4 *)((long)param_10 + 0xc454) = uVar7;
      *pcVar1 = '\x01';
    }
    else {
      *pcVar1 = '\0';
    }
    cVar8 = *(char *)(param_10 + 0x188f);
    puVar6 = (undefined8 *)((long)param_9 + uVar14 * 0xc630 + 0xc464);
    if (cVar8 == *(char *)(param_9 + uVar14 * 0x18c6 + 0x1890)) {
      if ((puVar15 != param_10) && (cVar8 != '\0')) {
        uVar13 = *puVar6;
        *(undefined8 *)((long)param_10 + 0xc464) =
             *(undefined8 *)((long)param_9 + uVar14 * 0xc630 + 0xc46c);
        *puVar5 = uVar13;
        uVar13 = *(undefined8 *)((long)param_9 + uVar14 * 0xc630 + 0xc474);
        *(undefined4 *)((long)param_10 + 0xc474) =
             *(undefined4 *)((long)param_9 + uVar14 * 0xc630 + 0xc47c);
        *puVar4 = uVar13;
      }
    }
    else if (cVar8 == '\0') {
      uVar13 = *puVar6;
      *(undefined8 *)((long)param_10 + 0xc464) =
           *(undefined8 *)((long)param_9 + uVar14 * 0xc630 + 0xc46c);
      *puVar5 = uVar13;
      uVar7 = *(undefined4 *)((long)param_9 + uVar14 * 0xc630 + 0xc47c);
      *puVar4 = *(undefined8 *)((long)param_9 + uVar14 * 0xc630 + 0xc474);
      *(undefined4 *)((long)param_10 + 0xc474) = uVar7;
      *(undefined1 *)(param_10 + 0x188f) = 1;
    }
    else {
      *(undefined1 *)(param_10 + 0x188f) = 0;
    }
    uVar13 = *(undefined8 *)((long)param_9 + uVar14 * 0xc630 + 0xc484);
    *(undefined8 *)((long)param_10 + 0xc484) =
         *(undefined8 *)((long)param_9 + uVar14 * 0xc630 + 0xc48c);
    *(undefined8 *)((long)param_10 + 0xc47c) = uVar13;
    *(undefined4 *)((long)param_10 + 0xc48c) =
         *(undefined4 *)((long)param_9 + uVar14 * 0xc630 + 0xc494);
    if (puVar15 != param_10) {
      uVar18 = *(uint *)(param_9 + uVar14 * 0x18c6 + 0x1897);
      *(uint *)(param_10 + 0x1896) = uVar18;
      auVar10._8_8_ = uVar21;
      auVar10._0_8_ = uVar20;
      auVar12._8_8_ = uVar23;
      auVar12._0_8_ = uVar22;
      FUN_0034d494(ZEXT416(uVar18),auVar10,auVar12,param_4,param_5,param_6,param_7,param_8,
                   param_10 + 0x1892,(long *)param_9[uVar14 * 0x18c6 + 0x1895],(long *)0x0,param_12,
                   param_13,param_14,param_15,param_16);
      uVar19 = param_9[uVar14 * 0x18c6 + 0x189d];
      uVar13 = *(undefined8 *)*(undefined1 (*) [16])(param_9 + uVar14 * 0x18c6 + 0x189c);
      auVar9 = *(undefined1 (*) [16])(param_9 + uVar14 * 0x18c6 + 0x189c);
      uVar21 = param_9[uVar14 * 0x18c6 + 0x189b];
      uVar20 = param_9[uVar14 * 0x18c6 + 0x189a];
      uVar23 = param_9[uVar14 * 0x18c6 + 0x1899];
      uVar22 = param_9[uVar14 * 0x18c6 + 0x1898];
      *(undefined4 *)(param_10 + 0x189d) = *(undefined4 *)(param_9 + uVar14 * 0x18c6 + 0x189e);
      param_10[0x189a] = uVar21;
      param_10[0x1899] = uVar20;
      param_10[0x189c] = uVar19;
      param_10[0x189b] = uVar13;
      param_10[0x1898] = uVar23;
      param_10[0x1897] = uVar22;
      FUN_002fb4e8(auVar9,uVar20,uVar22,param_4,param_5,param_6,param_7,param_8,param_10 + 0x189e,
                   (void *)param_9[uVar14 * 0x18c6 + 0x189f],
                   (void *)param_9[uVar14 * 0x18c6 + 0x18a0],param_12,param_13,param_14,param_15,
                   param_16);
    }
    param_10[0x18a1] = param_9[uVar14 * 0x18c6 + 0x18a2];
    memcpy(param_10 + 0x18a2,param_9 + uVar14 * 0x18c6 + 0x18a3,0x120);
    DataMemoryBarrier(2,3);
    if ((uint)*param_9 == uVar17) {
      return;
    }
  }
  return;
}


// ==== 0034a754  FUN_0034a754  size=96

void FUN_0034a754(long param_1)

{
  void *this;
  undefined8 *puVar1;
  long lVar2;
  
  lVar2 = -0x18c60;
  puVar1 = (undefined8 *)(param_1 + 0x18ac8);
  do {
    this = (void *)puVar1[0xc];
    if (this != (void *)0x0) {
      puVar1[0xd] = this;
      operator_delete(this);
    }
    FUN_0034b364(puVar1);
    lVar2 = lVar2 + 0xc630;
    puVar1 = puVar1 + -0x18c6;
  } while (lVar2 != 0);
  return;
}


// ==== 0034a7b4  FUN_0034a7b4  size=48

void FUN_0034a7b4(undefined8 *param_1)

{
  void *this;
  
  this = (void *)param_1[3];
  if (this != (void *)0x0) {
    param_1[4] = this;
    operator_delete(this);
  }
  FUN_0034ce20(param_1);
  return;
}


// ==== 0034ab0c  src_GuardianRender__0034ab0c  size=120

void src_GuardianRender__0034ab0c
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong *puVar1;
  uint uVar2;
  undefined8 extraout_x1;
  char *pcVar3;
  undefined1 auVar4 [16];
  
  puVar1 = (ulong *)(param_9 + 0x1a7b8);
  if (*puVar1 != 0) {
    pcVar3 = "DestroyMrSession: Destroying MrSession.";
    auVar4 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                          "DestroyMrSession: Destroying MrSession.",param_12,param_13,param_14,
                          param_15,param_16);
    uVar2 = MrSessionDestroy(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*puVar1,
                             extraout_x1,pcVar3,param_12,param_13,param_14,param_15,param_16);
    if ((int)uVar2 < 0) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "DestroyMrSession: Failed to destroy MrSession: %d",(ulong)uVar2,param_13,
                   param_14,param_15,param_16);
      return;
    }
    *puVar1 = 0;
  }
  return;
}


// ==== 0034aba8  FUN_0034aba8  size=8

void FUN_0034aba8(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,ulong param_9,int *param_10,uint param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  FUN_00345a50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               (ulong)(param_11 & 1),param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 0034abb0  src_GuardianRender__0034abb0  size=264

byte src_GuardianRender__0034abb0(long param_1)

{
  pthread_mutex_t *__mutex;
  byte bVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  uint *puVar5;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  timespec local_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  iVar4 = clock_gettime(1,&local_48);
  if (iVar4 != 0) {
    puVar5 = (uint *)__errno();
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "clock_gettime() failed: %d",(ulong)*puVar5,in_x4,in_x5,in_x6,in_x7);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __mutex = (pthread_mutex_t *)(param_1 + 0x1a5e8);
  pthread_mutex_lock(__mutex);
  bVar1 = *(byte *)(param_1 + 0x1a5d9);
  if ((bVar1 & 1) != 0) {
    lVar3 = local_48.tv_nsec + 8000000;
    if (991999999 < local_48.tv_nsec) {
      local_48.tv_sec = local_48.tv_sec + 1;
      lVar3 = local_48.tv_nsec + -992000000;
    }
    local_48.tv_nsec = lVar3;
    pthread_cond_timedwait((pthread_cond_t *)(param_1 + 0x1a640),__mutex,&local_48);
  }
  iVar4 = pthread_mutex_unlock(__mutex);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return bVar1 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


// ==== 0034acb8  src_GuardianRender__0034acb8  size=180

void src_GuardianRender__0034acb8
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
               ulong param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  undefined8 extraout_x1;
  char *pcVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar6 = param_2._8_8_;
  uVar5 = param_2._0_8_;
  *(undefined4 *)(param_9 + 0x1a5da) = 1;
  *(undefined4 *)(param_9 + 0x1a5d9) = 0;
  uVar2 = MrCompositionLayerPause
                    (param_1,uVar5,param_3,param_4,param_5,param_6,param_7,param_8,
                     *(ulong *)(param_9 + 0x1a7e8),param_10,param_11,param_12,param_13,param_14,
                     param_15,param_16);
  if ((int)uVar2 < 0) {
    param_12 = uVar2 & 0xffffffff;
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Suspend: MrCompositionLayerPause failed: %d",param_12,param_13,param_14,param_15,
                 param_16);
  }
  else {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Suspend: Passthrough layer paused",param_12,param_13,param_14,param_15,param_16);
  }
  pcVar3 = "Suspend: GuardianRender suspending.";
  auVar4 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                        "Suspend: GuardianRender suspending.",param_12,param_13,param_14,param_15,
                        param_16);
  if (*(long *)(param_9 + 0x10) != 0) {
    auVar1._8_8_ = uVar6;
    auVar1._0_8_ = uVar5;
    FUN_0034ad6c(auVar4,auVar1,param_3,param_4,param_5,param_6,param_7,param_8,param_9,extraout_x1,
                 pcVar3,param_12,param_13,param_14,param_15,param_16);
    return;
  }
  return;
}


// ==== 0034ad6c  FUN_0034ad6c  size=296

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0034ad6c(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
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
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  uint uVar9;
  mutex *pmVar10;
  undefined8 extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined **ppuVar11;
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
  undefined8 uVar12;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined *local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar12 = 0;
  local_30 = 0;
  uStack_48 = 0;
  uStack_38 = 0;
  local_40 = 0;
  local_50 = (undefined *)0x2c;
  uStack_58 = _UNK_0020f2e8;
  local_60 = _DAT_0020f2e0;
  ppuVar11 = &local_50;
  uVar9 = xrWaitFrame(*(undefined8 *)(param_9 + 0x10),&local_60);
  uVar9 = OXR_CheckErrors(uVar9,"xrWaitFrame(session_, &waitFrameInfo, &frameState)");
  auVar8._8_8_ = _UNK_0020ee98;
  auVar8._0_8_ = _DAT_0020ee90;
  uStack_68 = _UNK_0020ee98;
  local_70 = _DAT_0020ee90;
  pmVar10 = (mutex *)FUN_002cd194(auVar8,uVar12,param_3,param_4,param_5,param_6,param_7,param_8,
                                  (ulong)uVar9,extraout_x1,ppuVar11,param_12,param_13,param_14,
                                  param_15,param_16);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  FUN_002fea20(auVar2,uVar12,param_3,param_4,param_5,param_6,param_7,param_8,pmVar10,0x214312,
               ppuVar11,param_12,param_13,param_14,param_15,param_16);
  uVar9 = xrBeginFrame(*(undefined8 *)(param_9 + 0x10),&local_70);
  uVar9 = OXR_CheckErrors(uVar9,"xrBeginFrame(session_, &beginFrameDesc)");
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  pmVar10 = (mutex *)FUN_002cd194(auVar3,uVar12,param_3,param_4,param_5,param_6,param_7,param_8,
                                  (ulong)uVar9,extraout_x1_00,ppuVar11,param_12,param_13,param_14,
                                  param_15,param_16);
  auVar4._8_8_ = extraout_var_01;
  auVar4._0_8_ = extraout_d0_01;
  FUN_002fea20(auVar4,uVar12,param_3,param_4,param_5,param_6,param_7,param_8,pmVar10,0x222895,
               ppuVar11,param_12,param_13,param_14,param_15,param_16);
  uStack_98 = 0;
  local_80 = 0;
  local_a0 = 0xc;
  local_90 = local_40;
  local_88 = 1;
  pmVar10 = (mutex *)FUN_002cd194(ZEXT816(0),uVar12,param_3,param_4,param_5,param_6,param_7,param_8,
                                  extraout_x0,extraout_x1_01,ppuVar11,param_12,param_13,param_14,
                                  param_15,param_16);
  auVar5._8_8_ = extraout_var_02;
  auVar5._0_8_ = extraout_d0_02;
  FUN_002fea20(auVar5,uVar12,param_3,param_4,param_5,param_6,param_7,param_8,pmVar10,0x21439c,
               ppuVar11,param_12,param_13,param_14,param_15,param_16);
  uVar9 = xrEndFrame(*(undefined8 *)(param_9 + 0x10),&local_a0);
  uVar9 = OXR_CheckErrors(uVar9,"xrEndFrame(session_, &endFrameInfo)");
  auVar6._8_8_ = extraout_var_03;
  auVar6._0_8_ = extraout_d0_03;
  pmVar10 = (mutex *)FUN_002cd194(auVar6,uVar12,param_3,param_4,param_5,param_6,param_7,param_8,
                                  (ulong)uVar9,extraout_x1_02,ppuVar11,param_12,param_13,param_14,
                                  param_15,param_16);
  auVar7._8_8_ = extraout_var_04;
  auVar7._0_8_ = extraout_d0_04;
  FUN_002fea20(auVar7,uVar12,param_3,param_4,param_5,param_6,param_7,param_8,pmVar10,0x222919,
               ppuVar11,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0034ae94  src_GuardianRender__0034ae94  size=432

void src_GuardianRender__0034ae94
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  ulong uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar3;
  char *pcVar4;
  void *pvVar5;
  ulong uVar6;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar7 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_70 = "void OVR::Guardian::GuardianRender::Resume()";
  uStack_68 = 0x2c;
  auVar7 = FUN_002e2f90(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (long *)&local_70,param_10,param_11,param_12,param_13,param_14,param_15,
                        param_16);
  uVar2 = auVar7._8_8_;
  if (0xffffffffffffffef < uVar2) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_60,uVar2,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (uVar2 < 0x17) {
    pvVar5 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar7._8_4_ << 1));
    if (uVar2 == 0) goto LAB_0034af34;
  }
  else {
    uVar6 = uVar2 + 0x10 & 0xfffffffffffffff0;
    pvVar5 = operator_new(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar6,
                          uVar2,param_11,param_12,param_13,param_14,param_15,param_16);
    local_60 = uVar6 | 1;
    local_58 = uVar2;
    local_50 = pvVar5;
  }
  memcpy(pvVar5,auVar7._0_8_,uVar2);
LAB_0034af34:
  *(undefined1 *)((long)pvVar5 + uVar2) = 0;
  pvVar5 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    pvVar5 = local_50;
  }
                    /* try { // try from 0034af50 to 0034af67 has its CatchHandler @ 0034b044 */
  pcVar4 = "[%s] GuardianRender resuming.";
  auVar7 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                        "[%s] GuardianRender resuming.",pvVar5,param_13,param_14,param_15,param_16);
  uVar3 = extraout_x1;
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
    uVar3 = extraout_x1_00;
    auVar7 = extraout_q0_00;
  }
  uVar2 = MrCompositionLayerResume
                    (auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     *(ulong *)(param_9 + 0x1a7e8),uVar3,pcVar4,pvVar5,param_13,param_14,param_15,
                     param_16);
  if ((int)uVar2 < 0) {
    pvVar5 = (void *)(uVar2 & 0xffffffff);
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Resume: MrCompositionLayerResume failed: %d",pvVar5,param_13,param_14,param_15,
                 param_16);
  }
  else {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Resume: Passthrough layer resumed",pvVar5,param_13,param_14,param_15,param_16);
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "Resume: GuardianRender updating thread states.",pvVar5,param_13,param_14,param_15,
               param_16);
  *(undefined4 *)(param_9 + 0x1a5d9) = 0;
  *(undefined4 *)(param_9 + 0x1a5da) = 0;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "Resume: GuardianRender resume complete.",pvVar5,param_13,param_14,param_15,param_16)
  ;
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003a3978  FUN_003a3978  size=64

void FUN_003a3978(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
                 char *param_12,long param_13,undefined8 param_14,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_15,ulong param_16)

{
  undefined8 extraout_x1;
  char *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar3 = param_3._0_8_;
  uVar2 = param_2._0_8_;
  pcVar1 = param_12;
  if (*(GuardianOpenXrMgr **)(param_9 + 0x68) != (GuardianOpenXrMgr *)0x0) {
    pcVar1 = *(char **)(param_9 + 0x28);
    param_13 = *(long *)(param_9 + 0x30);
    param_14 = *(undefined8 *)(param_9 + 0x38);
    param_15 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (param_9 + 0x40);
    param_16 = (ulong)((uint)param_12 & 1);
    param_1 = OVR::Guardian::GuardianOpenXrMgr::Init
                        (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(GuardianOpenXrMgr **)(param_9 + 0x68),param_10,param_11,pcVar1,param_13,
                         param_14,param_15,param_16);
    param_10 = extraout_x1;
  }
  src_GuardianSystem__003a39b8
            (param_1,uVar2,uVar3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11,
             pcVar1,param_13,param_14,param_15,param_16);
  return;
}


// ==== 003c97ac  FUN_003c97ac  size=1300

void FUN_003c97ac(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,undefined1 param_2 [16],undefined1 param_3 [16],undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,long *param_10)

{
  ulong uVar1;
  long lVar2;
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
  undefined1 auVar14 [16];
  void *pvVar15;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 extraout_q0_07 [16];
  undefined1 extraout_q0_08 [16];
  undefined1 extraout_q0_09 [16];
  undefined1 extraout_q0_10 [16];
  undefined1 extraout_q0_11 [16];
  undefined1 extraout_q0_12 [16];
  undefined1 extraout_q0_13 [16];
  undefined1 extraout_q0_14 [16];
  undefined1 extraout_q0_15 [16];
  undefined1 extraout_q0_16 [16];
  undefined1 extraout_q0_17 [16];
  undefined1 extraout_q0_18 [16];
  undefined1 extraout_q0_19 [16];
  undefined1 extraout_q0_20 [16];
  undefined1 extraout_q0_21 [16];
  undefined8 uVar16;
  undefined8 uVar17;
  ulong local_70;
  ulong local_68;
  void *local_60;
  ulong local_50 [3];
  long local_38;
  
  uVar17 = param_3._8_8_;
  uVar16 = param_3._0_8_;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_70 = (**(code **)(*param_10 + 0x38))();
  local_70 = local_70 & 1;
  local_68 = 0;
  auVar3._8_8_ = uVar17;
  auVar3._0_8_ = uVar16;
  fmt::v8::vformat((ulong *)param_1,extraout_q0,auVar3,param_4,param_5,param_6,param_7,param_8,
                   param_9,(long ****)"IsGuardianVisible: {}\n",(undefined1 (*) [16])0x16,
                   (long ****)0x7,(undefined1 (*) [16])&local_70,in_x4,in_x5,in_x6,in_x7);
  local_50[0] = (ulong)*(byte *)(param_10 + 0xd);
  local_50[1] = 0;
                    /* try { // try from 003c980c to 003c982b has its CatchHandler @ 003c9d00 */
  auVar4._8_8_ = uVar17;
  auVar4._0_8_ = uVar16;
  fmt::v8::vformat(&local_70,extraout_q0_00,auVar4,param_4,param_5,param_6,param_7,param_8,param_9,
                   (long ****)"HideGuardian: {}\n",(undefined1 (*) [16])0x11,(long ****)0x7,
                   (undefined1 (*) [16])local_50,in_x4,in_x5,in_x6,in_x7);
  uVar1 = local_70 >> 1 & 0x7f;
  pvVar15 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pvVar15 = local_60;
  }
                    /* try { // try from 003c9848 to 003c984f has its CatchHandler @ 003c9ce8 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(extraout_q0_01,uVar16,param_4,param_5,param_6,param_7,param_8,param_9,param_1,pvVar15,uVar1
        );
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
                    /* try { // try from 003c9868 to 003c9897 has its CatchHandler @ 003c9d28 */
  local_50[0] = (**(code **)(*param_10 + 0x40))(param_10);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  auVar5._8_8_ = uVar17;
  auVar5._0_8_ = uVar16;
  fmt::v8::vformat(&local_70,extraout_q0_02,auVar5,param_4,param_5,param_6,param_7,param_8,param_9,
                   (long ****)"IsGuardianWallVisible: {}\n",(undefined1 (*) [16])0x1a,(long ****)0x7
                   ,(undefined1 (*) [16])local_50,in_x4,in_x5,in_x6,in_x7);
  uVar1 = local_70 >> 1 & 0x7f;
  pvVar15 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pvVar15 = local_60;
  }
                    /* try { // try from 003c98b4 to 003c98bb has its CatchHandler @ 003c9ce4 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(extraout_q0_03,uVar16,param_4,param_5,param_6,param_7,param_8,param_9,param_1,pvVar15,uVar1
        );
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
                    /* try { // try from 003c98d4 to 003c9903 has its CatchHandler @ 003c9d24 */
  local_50[0] = (**(code **)(*param_10 + 0x48))(param_10);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  auVar6._8_8_ = uVar17;
  auVar6._0_8_ = uVar16;
  fmt::v8::vformat(&local_70,extraout_q0_04,auVar6,param_4,param_5,param_6,param_7,param_8,param_9,
                   (long ****)"IsGuardianFloorOutlineVisible: {}\n",(undefined1 (*) [16])0x22,
                   (long ****)0x7,(undefined1 (*) [16])local_50,in_x4,in_x5,in_x6,in_x7);
  uVar1 = local_70 >> 1 & 0x7f;
  pvVar15 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pvVar15 = local_60;
  }
                    /* try { // try from 003c9920 to 003c9927 has its CatchHandler @ 003c9ce0 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(extraout_q0_05,uVar16,param_4,param_5,param_6,param_7,param_8,param_9,param_1,pvVar15,uVar1
        );
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
                    /* try { // try from 003c9940 to 003c996f has its CatchHandler @ 003c9d20 */
  local_50[0] = (**(code **)(*param_10 + 0x50))(param_10);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  auVar7._8_8_ = uVar17;
  auVar7._0_8_ = uVar16;
  fmt::v8::vformat(&local_70,extraout_q0_06,auVar7,param_4,param_5,param_6,param_7,param_8,param_9,
                   (long ****)"IsPassthroughVisible: {}\n",(undefined1 (*) [16])0x19,(long ****)0x7,
                   (undefined1 (*) [16])local_50,in_x4,in_x5,in_x6,in_x7);
  uVar1 = local_70 >> 1 & 0x7f;
  pvVar15 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pvVar15 = local_60;
  }
                    /* try { // try from 003c998c to 003c9993 has its CatchHandler @ 003c9cdc */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(extraout_q0_07,uVar16,param_4,param_5,param_6,param_7,param_8,param_9,param_1,pvVar15,uVar1
        );
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
                    /* try { // try from 003c99ac to 003c99db has its CatchHandler @ 003c9d1c */
  local_50[0] = (**(code **)(*param_10 + 0x58))(param_10);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  auVar8._8_8_ = uVar17;
  auVar8._0_8_ = uVar16;
  fmt::v8::vformat(&local_70,extraout_q0_08,auVar8,param_4,param_5,param_6,param_7,param_8,param_9,
                   (long ****)"IsSurfacesVisible: {}\n",(undefined1 (*) [16])0x16,(long ****)0x7,
                   (undefined1 (*) [16])local_50,in_x4,in_x5,in_x6,in_x7);
  uVar1 = local_70 >> 1 & 0x7f;
  pvVar15 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pvVar15 = local_60;
  }
                    /* try { // try from 003c99f8 to 003c99ff has its CatchHandler @ 003c9cd8 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(extraout_q0_09,uVar16,param_4,param_5,param_6,param_7,param_8,param_9,param_1,pvVar15,uVar1
        );
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
                    /* try { // try from 003c9a18 to 003c9a47 has its CatchHandler @ 003c9d18 */
  local_50[0] = (**(code **)(*param_10 + 0x60))(param_10);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  auVar9._8_8_ = uVar17;
  auVar9._0_8_ = uVar16;
  fmt::v8::vformat(&local_70,extraout_q0_10,auVar9,param_4,param_5,param_6,param_7,param_8,param_9,
                   (long ****)"IsSetupFloorVisible: {}\n",(undefined1 (*) [16])0x18,(long ****)0x7,
                   (undefined1 (*) [16])local_50,in_x4,in_x5,in_x6,in_x7);
  uVar1 = local_70 >> 1 & 0x7f;
  pvVar15 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pvVar15 = local_60;
  }
                    /* try { // try from 003c9a64 to 003c9a6b has its CatchHandler @ 003c9cd4 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(extraout_q0_11,uVar16,param_4,param_5,param_6,param_7,param_8,param_9,param_1,pvVar15,uVar1
        );
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
                    /* try { // try from 003c9a84 to 003c9ab3 has its CatchHandler @ 003c9d14 */
  local_50[0] = (**(code **)(*param_10 + 0x68))(param_10);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  auVar10._8_8_ = uVar17;
  auVar10._0_8_ = uVar16;
  fmt::v8::vformat(&local_70,extraout_q0_12,auVar10,param_4,param_5,param_6,param_7,param_8,param_9,
                   (long ****)"IsSetupPointerVisible: {}\n",(undefined1 (*) [16])0x1a,(long ****)0x7
                   ,(undefined1 (*) [16])local_50,in_x4,in_x5,in_x6,in_x7);
  uVar1 = local_70 >> 1 & 0x7f;
  pvVar15 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pvVar15 = local_60;
  }
                    /* try { // try from 003c9ad0 to 003c9ad7 has its CatchHandler @ 003c9cd0 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(extraout_q0_13,uVar16,param_4,param_5,param_6,param_7,param_8,param_9,param_1,pvVar15,uVar1
        );
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
                    /* try { // try from 003c9af0 to 003c9b1f has its CatchHandler @ 003c9d10 */
  local_50[0] = (**(code **)(*param_10 + 0x70))(param_10);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  auVar11._8_8_ = uVar17;
  auVar11._0_8_ = uVar16;
  fmt::v8::vformat(&local_70,extraout_q0_14,auVar11,param_4,param_5,param_6,param_7,param_8,param_9,
                   (long ****)"IsIntrusionDetectionVisible: {}\n",(undefined1 (*) [16])0x20,
                   (long ****)0x7,(undefined1 (*) [16])local_50,in_x4,in_x5,in_x6,in_x7);
  uVar1 = local_70 >> 1 & 0x7f;
  pvVar15 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pvVar15 = local_60;
  }
                    /* try { // try from 003c9b3c to 003c9b43 has its CatchHandler @ 003c9ccc */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(extraout_q0_15,uVar16,param_4,param_5,param_6,param_7,param_8,param_9,param_1,pvVar15,uVar1
        );
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
                    /* try { // try from 003c9b5c to 003c9b8b has its CatchHandler @ 003c9d0c */
  local_50[0] = (**(code **)(*param_10 + 0x78))(param_10);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  auVar12._8_8_ = uVar17;
  auVar12._0_8_ = uVar16;
  fmt::v8::vformat(&local_70,extraout_q0_16,auVar12,param_4,param_5,param_6,param_7,param_8,param_9,
                   (long ****)"AreDebugShapesVisible: {}\n",(undefined1 (*) [16])0x1a,(long ****)0x7
                   ,(undefined1 (*) [16])local_50,in_x4,in_x5,in_x6,in_x7);
  uVar1 = local_70 >> 1 & 0x7f;
  pvVar15 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pvVar15 = local_60;
  }
                    /* try { // try from 003c9ba8 to 003c9baf has its CatchHandler @ 003c9cc8 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(extraout_q0_17,uVar16,param_4,param_5,param_6,param_7,param_8,param_9,param_1,pvVar15,uVar1
        );
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
                    /* try { // try from 003c9bc8 to 003c9bf7 has its CatchHandler @ 003c9d08 */
  local_50[0] = (**(code **)(*param_10 + 0x80))(param_10);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  auVar13._8_8_ = uVar17;
  auVar13._0_8_ = uVar16;
  fmt::v8::vformat(&local_70,extraout_q0_18,auVar13,param_4,param_5,param_6,param_7,param_8,param_9,
                   (long ****)"IsForcingVisibleForDebugMenu: {}\n",(undefined1 (*) [16])0x21,
                   (long ****)0x7,(undefined1 (*) [16])local_50,in_x4,in_x5,in_x6,in_x7);
  uVar1 = local_70 >> 1 & 0x7f;
  pvVar15 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pvVar15 = local_60;
  }
                    /* try { // try from 003c9c14 to 003c9c1b has its CatchHandler @ 003c9cc4 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(extraout_q0_19,uVar16,param_4,param_5,param_6,param_7,param_8,param_9,param_1,pvVar15,uVar1
        );
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
                    /* try { // try from 003c9c34 to 003c9c63 has its CatchHandler @ 003c9d04 */
  local_50[0] = (**(code **)(*param_10 + 0x88))(param_10);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  auVar14._8_8_ = uVar17;
  auVar14._0_8_ = uVar16;
  fmt::v8::vformat(&local_70,extraout_q0_20,auVar14,param_4,param_5,param_6,param_7,param_8,param_9,
                   (long ****)"IsForcingVisibleForLowMemKill: {}\n",(undefined1 (*) [16])0x22,
                   (long ****)0x7,(undefined1 (*) [16])local_50,in_x4,in_x5,in_x6,in_x7);
  uVar1 = local_70 >> 1 & 0x7f;
  pvVar15 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pvVar15 = local_60;
  }
                    /* try { // try from 003c9c80 to 003c9c87 has its CatchHandler @ 003c9cc0 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(extraout_q0_21,uVar16,param_4,param_5,param_6,param_7,param_8,param_9,param_1,pvVar15,uVar1
        );
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00309b6c  src_GuardianFramebuffer__00309b6c  size=528

undefined8 *
src_GuardianFramebuffer__00309b6c
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long *param_9,
          undefined8 param_10,long param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  uint uVar6;
  undefined8 extraout_x1;
  uint *puVar7;
  undefined8 uVar8;
  void *pvVar9;
  undefined4 uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  void *local_78;
  void *local_70;
  undefined8 local_68;
  uint local_5c;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  puVar7 = &local_5c;
  uVar8 = 0;
  uVar4 = (undefined4)param_14;
  uVar3 = (undefined4)param_13;
  local_5c = 0;
  uVar6 = xrEnumerateSwapchainFormats(param_10,0);
  OXR_CheckErrors(uVar6,"xrEnumerateSwapchainFormats(session, 0, &numOutputFormats, nullptr)");
  FUN_0030a1d4(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_78,
               (ulong)local_5c,puVar7,uVar8,param_13,param_14,param_15,param_16);
                    /* try { // try from 00309be8 to 00309bff has its CatchHandler @ 00309d80 */
  puVar7 = &local_5c;
  pvVar9 = local_78;
  uVar6 = xrEnumerateSwapchainFormats(param_10,(ulong)((long)local_70 - (long)local_78) >> 3);
  OXR_CheckErrors(uVar6,
                  "xrEnumerateSwapchainFormats( session, (uint32_t)swapchainFormats.size(), &numOutputFormats, swapchainFormats.data())"
                 );
  if ((long)local_70 - (long)local_78 != 0) {
    uVar11 = 0;
    uVar6 = 1;
    do {
      if (*(long *)((long)local_78 + uVar11 * 8) == param_11) {
        if (param_11 != 0) {
          local_70 = local_78;
          operator_delete(local_78);
          puVar12 = (undefined8 *)
                    operator_new(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,
                                 param_8,0x50,extraout_x1,puVar7,pvVar9,param_13,param_14,param_15,
                                 param_16);
          *(undefined4 *)((long)puVar12 + 0x4c) = 0xffffffff;
          bVar5 = DAT_0052ad5c != '\0';
          *puVar12 = 0;
          puVar12[1] = 0;
          *(undefined4 *)puVar12 = 9;
          uVar10 = 1;
          if (bVar5) {
            uVar10 = 2;
          }
          puVar12[3] = param_12;
          puVar12[4] = param_11;
          *(undefined4 *)(puVar12 + 5) = 1;
          *(undefined4 *)((long)puVar12 + 0x2c) = uVar3;
          *(undefined4 *)(puVar12 + 6) = uVar4;
          *(undefined4 *)((long)puVar12 + 0x34) = 1;
          puVar12[1] = &local_78;
          puVar12[2] = 0;
          *(undefined4 *)(puVar12 + 7) = uVar10;
          *(undefined4 *)((long)puVar12 + 0x3c) = 1;
          local_70 = (void *)0x0;
          local_68 = 0;
          local_78 = (void *)0x3b9d69e1;
          uVar6 = xrCreateSwapchain(param_10,puVar12,puVar12 + 8);
          OXR_CheckErrors(uVar6,"xrCreateSwapchain(session, &chain->createInfo, &chain->chain)");
          uVar6 = xrEnumerateSwapchainImages(puVar12[8],0,puVar12 + 9,0);
          OXR_CheckErrors(uVar6,
                          "xrEnumerateSwapchainImages(chain->chain, 0, &chain->chainLength, nullptr)"
                         );
          if (*(uint *)(puVar12 + 9) != *(uint *)(param_9 + 9)) {
            FUN_002d140c(6,
                         "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp"
                         ,"CreateSwapChain: Requested bufferCount (%d) != to chain length(%d)!",
                         (ulong)*(uint *)(param_9 + 9),(ulong)*(uint *)(*param_9 + 0x48),param_14,
                         param_15,param_16);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          goto LAB_00309d48;
        }
        break;
      }
      uVar1 = (ulong)uVar6;
      uVar11 = (ulong)uVar6;
      uVar6 = uVar6 + 1;
    } while (uVar1 < (ulong)((long)local_70 - (long)local_78 >> 3));
  }
                    /* try { // try from 00309d1c to 00309d33 has its CatchHandler @ 00309d7c */
  FUN_002d140c(5,
               "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp",
               "CreateSwapChain: Format not supported",pvVar9,param_13,param_14,param_15,param_16);
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    operator_delete(local_78);
  }
  puVar12 = (undefined8 *)0x0;
LAB_00309d48:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar12;
}


// ==== 00309d9c  FUN_00309d9c  size=176

undefined4
FUN_00309d9c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,long param_10,int param_11,undefined8 param_12,undefined8 param_13,
            undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined4 uVar1;
  long lVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  void *local_50;
  void *local_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  puVar4 = (uint *)(param_10 + 0x48);
  uStack_60 = 0;
  local_58 = 0;
  local_68 = 0x3b9b27c2;
  FUN_0030a23c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_50,
               (ulong)*puVar4,&local_68,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00309df4 to 00309e07 has its CatchHandler @ 00309e4c */
  uVar3 = xrEnumerateSwapchainImages(*(undefined8 *)(param_10 + 0x40),*puVar4,puVar4,local_50);
  OXR_CheckErrors(uVar3,
                  "xrEnumerateSwapchainImages( chain->chain, chain->chainLength, &chain->chainLength, (XrSwapchainImageBaseHeader*)&images[0])"
                 );
  uVar1 = *(undefined4 *)((long)local_50 + (long)param_11 * 0x18 + 0x10);
  local_48 = local_50;
  operator_delete(local_50);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return uVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00309f38  FUN_00309f38  size=84

void FUN_00309f38(undefined8 param_1,long *param_2)

{
  uint uVar1;
  
  if (*param_2 != 0) {
    uVar1 = xrDestroySwapchain(*(undefined8 *)(*param_2 + 0x40));
    OXR_CheckErrors(uVar1,"xrDestroySwapchain(chain->chain)");
    *(undefined8 *)(*param_2 + 0x40) = 0;
    if ((void *)*param_2 != (void *)0x0) {
      operator_delete((void *)*param_2);
      return;
    }
  }
  return;
}


// ==== 00309fa8  src_GuardianFramebuffer__00309fa8  size=392

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void src_GuardianFramebuffer__00309fa8(long *param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined4 local_90 [2];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uStack_68 = _UNK_0020f4e8;
  local_70 = _DAT_0020f4e0;
  local_78 = 0;
  uVar2 = xrAcquireSwapchainImage(*(undefined8 *)(*param_1 + 0x40),&local_70,(long)&local_78 + 4);
  OXR_CheckErrors(uVar2,
                  "xrAcquireSwapchainImage(colorTextureSwapChain->chain, &acquireInfo, &acquireIdx)"
                 );
  *(undefined4 *)(*param_1 + 0x4c) = local_78._4_4_;
  if (DAT_0052ad58 != '\0') {
    uVar2 = xrAcquireSwapchainImage(*(undefined8 *)(param_1[1] + 0x40),&local_70,&local_78);
    OXR_CheckErrors(uVar2,
                    "xrAcquireSwapchainImage(depthTextureSwapChain->chain, &acquireInfo, &depthChainIdx)"
                   );
    *(undefined4 *)(param_1[1] + 0x4c) = (undefined4)local_78;
  }
  local_90[0] = 0x38;
  local_88 = 0;
  uStack_80 = 100000000;
  while( true ) {
    uVar2 = xrWaitSwapchainImage(*(undefined8 *)(*param_1 + 0x40),local_90);
    uVar3 = OXR_CheckErrors(uVar2,
                            "xrWait = xrWaitSwapchainImage(colorTextureSwapChain->chain, &waitInfo)"
                           );
    if (DAT_0052ad58 != '\0') {
      uVar2 = xrWaitSwapchainImage(*(undefined8 *)(param_1[1] + 0x40),local_90);
      uVar3 = OXR_CheckErrors(uVar2,
                              "xrWait = xrWaitSwapchainImage(depthTextureSwapChain->chain, &waitInfo)"
                             );
    }
    uVar4 = (ulong)uVar3;
    if (uVar2 != 1) break;
    FUN_002d140c(5,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp"
                 ,"Framebuffer_Acquire timeout result: %d.",1,in_x4,in_x5,in_x6,in_x7);
  }
  if (uVar2 != 0) {
    uVar4 = FUN_002d140c(5,
                         "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp"
                         ,"Framebuffer_Acquire failed with non-timeout result: %d.",(ulong)uVar2,
                         in_x4,in_x5,in_x6,in_x7);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0030a130  FUN_0030a130  size=152

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0030a130(long *param_1)

{
  long lVar1;
  uint uVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = _UNK_0020f168;
  local_40 = _DAT_0020f160;
  if (DAT_0052ad58 != '\0') {
    uVar2 = xrReleaseSwapchainImage(*(undefined8 *)(param_1[1] + 0x40),&local_40);
    OXR_CheckErrors(uVar2,"xrReleaseSwapchainImage(depthTextureSwapChain->chain, &releaseInfo)");
  }
  uVar2 = xrReleaseSwapchainImage(*(undefined8 *)(*param_1 + 0x40),&local_40);
  uVar2 = OXR_CheckErrors(uVar2,
                          "xrReleaseSwapchainImage(colorTextureSwapChain->chain, &releaseInfo)");
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 003cc588  src_GuardianWall__003cc588  size=2080

void src_GuardianWall__003cc588
               (undefined1 param_1 [16],ulong param_2,ulong param_3,undefined1 param_4 [16],
               undefined1 param_5 [16],undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined1 *param_9,long param_10,long *param_11,undefined8 param_12,long param_13,
               ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  bool bVar16;
  void *pvVar17;
  char *pcVar18;
  float *pfVar19;
  undefined4 *puVar20;
  long lVar21;
  long lVar22;
  int *piVar23;
  long lVar24;
  undefined4 *puVar25;
  int iVar26;
  long lVar27;
  long lVar28;
  undefined8 uVar29;
  long lVar30;
  int iVar31;
  long lVar32;
  undefined1 *puVar33;
  undefined1 *puVar34;
  long *plVar35;
  int iVar36;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  undefined4 extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  float extraout_s0_10;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 uVar37;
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
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 uVar38;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined8 extraout_var_17;
  undefined8 extraout_var_18;
  undefined8 extraout_var_19;
  undefined8 extraout_var_20;
  undefined8 extraout_var_21;
  undefined8 extraout_var_22;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined4 uVar43;
  float fVar44;
  undefined4 uVar45;
  float fVar46;
  undefined1 auStack_5d0 [192];
  undefined1 auStack_510 [736];
  long local_230;
  uint local_224;
  long local_220;
  long *local_218;
  long *local_210;
  int local_208;
  int local_204;
  undefined8 *local_200;
  undefined4 local_1f8;
  int local_1f4;
  long local_1f0 [44];
  
  uVar45 = param_5._4_4_;
  fVar44 = param_5._0_4_;
  uVar43 = param_4._4_4_;
  fVar42 = param_4._0_4_;
  local_230 = tpidr_el0;
  local_1f0[0x2a] = *(long *)(local_230 + 0x28);
  local_224 = ATrace_isEnabled(param_1._0_4_);
  if ((local_224 & 1) != 0) {
    ATrace_beginSection("GuardianWall::AddVisibleHoleIndexes");
  }
  memset(local_1f0 + 0x15,0,0xa8);
  pcVar18 = (char *)0xa8;
  memset(local_1f0,0,0xa8);
  *(undefined8 *)(param_9 + 0x3d0) = *(undefined8 *)(param_9 + 0x3c8);
  uVar3 = *(long *)(param_9 + 0x380) - *(long *)(param_9 + 0x378);
  *(undefined8 *)(param_9 + 1000) = *(undefined8 *)(param_9 + 0x3e0);
  if (uVar3 != 0) {
    pfVar19 = (float *)((*(long *)(param_9 + 0x398) - *(long *)(param_9 + 0x390) >> 2) *
                       0x2e8ba2e8ba2e8ba3);
    if ((long)pfVar19 - (((long)uVar3 >> 2) + -1) == 0) {
      iVar36 = (int)(uVar3 >> 2) + -1;
      iVar2 = *(int *)(*(long *)(param_9 + 0x378) + (long)iVar36 * 4);
      fVar46 = *(float *)(param_10 + 0xc628);
      plVar1 = (long *)(param_9 + 0x3f8);
      auVar4._4_4_ = extraout_var;
      auVar4._0_4_ = extraout_s0;
      auVar4._8_8_ = extraout_var_11;
                    /* try { // try from 003cc698 to 003cc69f has its CatchHandler @ 003ccdac */
      FUN_003cce3c(auVar4,param_2,param_3,CONCAT44(uVar43,fVar42),CONCAT44(uVar45,fVar44),param_6,
                   param_7,param_8,plVar1,(param_11[1] - *param_11 >> 2) * 0x6db6db6db6db6db7,
                   pcVar18,pfVar19,param_13,param_14,param_15,param_16);
      *(undefined8 *)(param_9 + 0x418) = *(undefined8 *)(param_9 + 0x410);
      *(undefined8 *)(param_9 + 0x430) = *(undefined8 *)(param_9 + 0x428);
      lVar21 = *param_11;
      fVar39 = extraout_s0_00;
      uVar37 = extraout_var_00;
      uVar38 = extraout_var_12;
      if (0 < (int)((ulong)(param_11[1] - lVar21) >> 2) * -0x49249249) {
        lVar22 = 0;
        lVar27 = 0;
        lVar28 = 0x10;
        do {
          lVar32 = *plVar1;
          uVar29 = *(undefined8 *)(lVar21 + lVar28);
          *(undefined4 *)((undefined8 *)(lVar32 + lVar22) + 1) =
               *(undefined4 *)((undefined8 *)(lVar21 + lVar28) + 1);
          *(undefined8 *)(lVar32 + lVar22) = uVar29;
          puVar25 = (undefined4 *)(*plVar1 + lVar22);
          puVar25[3] = *puVar25;
          puVar25[4] = puVar25[2];
          if (*(char *)(param_10 + 0xc47f) == '\0') {
            *(float *)(*plVar1 + lVar22 + 0xc) =
                 *(float *)(*plVar1 + lVar22 + 0xc) - *(float *)(param_10 + 0xc414);
            fVar39 = *(float *)(*plVar1 + lVar22 + 0x10);
            param_2 = (ulong)(uint)fVar39;
            fVar39 = fVar39 - *(float *)(param_10 + 0xc41c);
            uVar37 = 0;
            uVar38 = 0;
            *(float *)(*plVar1 + lVar22 + 0x10) = fVar39;
          }
          lVar21 = *param_11;
          lVar27 = lVar27 + 1;
          lVar22 = lVar22 + 0x18;
          lVar28 = lVar28 + 0x1c;
        } while (lVar27 < (int)((ulong)(param_11[1] - lVar21) >> 2) * -0x49249249);
      }
      fVar15 = DAT_0023363c;
      fVar14 = DAT_00233610;
      fVar13 = DAT_00233600;
      fVar12 = DAT_002335c4;
      fVar11 = DAT_0023354c;
      lVar21 = *(long *)(param_9 + 0x390);
      if (0 < (int)((ulong)(*(long *)(param_9 + 0x398) - lVar21) >> 2) * -0x45d1745d) {
        local_208 = iVar2 - iVar36;
        local_210 = (long *)(param_9 + 0x410);
        local_218 = (long *)(param_9 + 0x428);
        lVar27 = 0;
        do {
          *(undefined8 *)(param_9 + 0x418) = *(undefined8 *)(param_9 + 0x410);
          local_1f4 = 0;
          lVar22 = *(long *)(param_9 + 0x3f8);
          if ((int)((ulong)(*(long *)(param_9 + 0x400) - lVar22) >> 3) * -0x55555555 < 1) {
LAB_003ccc14:
            lVar28 = lVar27 + 1;
          }
          else {
            local_200 = (undefined8 *)(lVar21 + lVar27 * 0x2c);
            lVar21 = lVar21 + lVar27 * 0x2c;
            do {
              uVar29 = *(undefined8 *)(lVar22 + (long)local_1f4 * 0x18 + 0xc);
              fVar39 = *(float *)(lVar21 + 8);
              uVar37 = 0;
              uVar38 = 0;
              fVar40 = (float)*local_200 * (float)uVar29 +
                       (float)((ulong)*local_200 >> 0x20) * (float)((ulong)uVar29 >> 0x20);
              param_2 = (ulong)(uint)fVar40;
              param_3 = (ulong)(uint)ABS(fVar40 - fVar39);
              if (ABS(fVar40 - fVar39) <= fVar14) {
                *(float *)(lVar22 + (long)local_1f4 * 0x18 + 0x14) =
                     SQRT(ABS((fVar40 - fVar39) + (fVar40 - fVar39) * fVar12));
                fVar42 = *(float *)(lVar21 + 0x24);
                uVar43 = 0;
                lVar22 = *plVar1 + (long)local_1f4 * 0x18;
                uVar29 = *(undefined8 *)(lVar22 + 0xc);
                fVar39 = *(float *)(lVar22 + 0x14);
                uVar37 = 0;
                uVar38 = 0;
                fVar40 = (float)*(undefined8 *)(lVar21 + 0xc) * (float)uVar29 +
                         (float)((ulong)*(undefined8 *)(lVar21 + 0xc) >> 0x20) *
                         (float)((ulong)uVar29 >> 0x20);
                param_2 = (ulong)(uint)fVar40;
                param_3 = (ulong)(uint)(fVar42 - fVar39);
                if (fVar42 - fVar39 <= fVar40) {
                  param_3 = (ulong)(uint)*(float *)(lVar21 + 0x28);
                  fVar39 = fVar39 + *(float *)(lVar21 + 0x28);
                  uVar37 = 0;
                  uVar38 = 0;
                  if (fVar40 <= fVar39) {
                    piVar23 = *(int **)(param_9 + 0x418);
                    if (piVar23 == *(int **)(param_9 + 0x420)) {
                    /* try { // try from 003cc8d0 to 003cc8db has its CatchHandler @ 003ccdc0 */
                      FUN_00307340(ZEXT416((uint)fVar39),param_2,param_3,(ulong)(uint)fVar42,
                                   CONCAT44(uVar45,fVar44),param_6,param_7,param_8,local_210,
                                   &local_1f4,pcVar18,pfVar19,param_13,param_14,param_15,param_16);
                      fVar39 = extraout_s0_01;
                      uVar37 = extraout_var_01;
                      uVar38 = extraout_var_13;
                    }
                    else {
                      *piVar23 = local_1f4;
                      *(int **)(param_9 + 0x418) = piVar23 + 1;
                    }
                  }
                }
              }
              local_1f4 = local_1f4 + 1;
              lVar22 = *(long *)(param_9 + 0x3f8);
            } while (local_1f4 <
                     (int)((ulong)(*(long *)(param_9 + 0x400) - lVar22) >> 3) * -0x55555555);
            lVar22 = *(long *)(param_9 + 0x418);
            lVar21 = *(long *)(param_9 + 0x410);
            if (lVar22 == lVar21) goto LAB_003ccc14;
            lVar28 = lVar27 + 1;
            iVar2 = *(int *)(*(long *)(param_9 + 0x378) + lVar28 * 4) +
                    ~*(uint *)(*(long *)(param_9 + 0x378) + lVar27 * 4);
            if (0 < iVar2) {
              iVar36 = 0;
              local_220 = lVar28;
              do {
                plVar35 = local_218;
                *(undefined8 *)(param_9 + 0x430) = *(undefined8 *)(param_9 + 0x428);
                if (0 < (int)((ulong)(lVar22 - lVar21) >> 2)) {
                  lVar28 = 0;
                  lVar22 = 0;
                  do {
                    lVar24 = *(long *)(param_9 + 0x3a8);
                    param_14 = (ulong)(*(long *)(param_9 + 0x3b0) - lVar24) >> 3;
                    lVar32 = (long)*(int *)(*(long *)(param_9 + 0x378) + lVar27 * 4) + (long)iVar36;
                    pfVar19 = (float *)(lVar32 + 1);
                    param_13 = lVar32 + 2;
                    if (((int)pfVar19 < (int)param_14) && ((int)param_13 < (int)param_14)) {
                      if (iVar2 != 1) {
                        pcVar18 = (char *)(lVar24 + (long)pfVar19 * 8);
                        pfVar19 = (float *)(lVar24 + param_13 * 8);
                        lVar21 = *plVar1 + (long)*(int *)(lVar21 + lVar28) * 0x18;
                    /* try { // try from 003cc9c8 to 003cc9cf has its CatchHandler @ 003ccdcc */
                        bVar16 = FUN_003cce78(*(float *)(lVar21 + 0x14),(long)local_200,
                                              (float *)(lVar21 + 0xc),(float *)pcVar18,pfVar19);
                        fVar39 = extraout_s0_02;
                        uVar37 = extraout_var_02;
                        uVar38 = extraout_var_14;
                        if (!bVar16) goto LAB_003cca20;
                        lVar21 = *local_210;
                      }
                      puVar25 = *(undefined4 **)(param_9 + 0x430);
                      if (puVar25 == *(undefined4 **)(param_9 + 0x438)) {
                        auVar5._4_4_ = uVar37;
                        auVar5._0_4_ = fVar39;
                        auVar5._8_8_ = uVar38;
                    /* try { // try from 003cca18 to 003cca1f has its CatchHandler @ 003ccdcc */
                        FUN_00307340(auVar5,param_2,param_3,CONCAT44(uVar43,fVar42),
                                     CONCAT44(uVar45,fVar44),param_6,param_7,param_8,plVar35,
                                     (undefined4 *)(lVar21 + lVar28),pcVar18,pfVar19,param_13,
                                     param_14,param_15,param_16);
                        fVar39 = extraout_s0_04;
                        uVar37 = extraout_var_04;
                        uVar38 = extraout_var_16;
                      }
                      else {
                        *puVar25 = *(undefined4 *)(lVar21 + lVar28);
                        *(undefined4 **)(param_9 + 0x430) = puVar25 + 1;
                      }
                    }
                    else {
                    /* try { // try from 003cca00 to 003cca13 has its CatchHandler @ 003ccdd0 */
                      pcVar18 = "AddVisibleHoleIndexes: Invalid hole index: %i, %i, %i";
                      FUN_002d140c(5,
                                   "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianWall.cpp"
                                   ,"AddVisibleHoleIndexes: Invalid hole index: %i, %i, %i",pfVar19,
                                   param_13,param_14,param_15,param_16);
                      fVar39 = extraout_s0_03;
                      uVar37 = extraout_var_03;
                      uVar38 = extraout_var_15;
                    }
LAB_003cca20:
                    lVar21 = *(long *)(param_9 + 0x410);
                    lVar22 = lVar22 + 1;
                    lVar28 = lVar28 + 4;
                  } while (lVar22 < (int)((ulong)(*(long *)(param_9 + 0x418) - lVar21) >> 2));
                  lVar22 = *(long *)(param_9 + 0x430);
                  lVar21 = *(long *)(param_9 + 0x428);
                  if (lVar22 != lVar21) {
                    local_204 = (iVar36 - (int)lVar27) +
                                *(int *)(*(long *)(param_9 + 0x378) + lVar27 * 4);
                    lVar28 = 0;
                    do {
                      lVar32 = lVar28 + 1;
                      if (0 < (int)((ulong)(lVar22 - lVar21) >> 2)) {
                        lVar24 = 0;
                        fVar39 = (float)(int)lVar28 + fVar15 * fVar46 + fVar13;
                        uVar37 = 0;
                        uVar38 = 0;
                        fVar40 = (float)(int)lVar32 + fVar15 * fVar46 + fVar11;
                        param_2 = (ulong)(uint)fVar40;
                        do {
                          lVar30 = *plVar1 + (long)*(int *)(lVar21 + lVar24 * 4) * 0x18;
                          fVar42 = *(float *)(lVar30 + 0x14);
                          fVar41 = *(float *)(lVar30 + 4);
                          param_3 = (ulong)(uint)fVar41;
                          fVar44 = fVar39 - fVar42;
                          uVar45 = 0;
                          if (fVar44 <= fVar41) {
                            fVar42 = fVar40 + fVar42;
                            uVar43 = 0;
                            if (fVar41 <= fVar42) {
                              piVar23 = (int *)local_1f0[lVar28 * 3 + 0x16];
                              lVar22 = local_1f0[lVar28 * 3 + 0x15];
                              lVar21 = (long)piVar23 - lVar22;
                              if (lVar21 == 0) {
                                iVar26 = -1;
                              }
                              else {
                                iVar26 = *(int *)(lVar21 + lVar22 + -4);
                              }
                              plVar35 = local_1f0 + lVar28 * 3 + 1;
                              lVar21 = local_1f0[lVar28 * 3];
                              lVar22 = *plVar35 - lVar21 >> 2;
                              if (*plVar35 - lVar21 == 0) {
                                iVar31 = -1;
                              }
                              else {
                                iVar31 = *(int *)(lVar21 + lVar22 * 4 + -4);
                              }
                              local_1f4 = (local_204 + local_208 * (int)lVar28) * 6;
                              if ((iVar26 == -1) || (local_1f4 != iVar26 + iVar31 * 6)) {
                                if (piVar23 == (int *)local_1f0[lVar28 * 3 + 0x17]) {
                    /* try { // try from 003ccb94 to 003ccb9b has its CatchHandler @ 003ccdc4 */
                                  FUN_00307340(ZEXT416((uint)fVar39),param_2,param_3,
                                               (ulong)(uint)fVar42,(ulong)(uint)fVar44,param_6,
                                               param_7,param_8,local_1f0 + lVar28 * 3 + 0x15,
                                               &local_1f4,pcVar18,pfVar19,param_13,param_14,param_15
                                               ,param_16);
                                  fVar39 = extraout_s0_05;
                                  uVar37 = extraout_var_05;
                                  uVar38 = extraout_var_17;
                                }
                                else {
                                  *piVar23 = local_1f4;
                                  local_1f0[lVar28 * 3 + 0x16] = (long)(piVar23 + 1);
                                }
                                puVar25 = (undefined4 *)*plVar35;
                                local_1f8 = 1;
                                if (puVar25 < (undefined4 *)local_1f0[lVar28 * 3 + 2]) {
                                  *puVar25 = 1;
                                  *plVar35 = (long)(puVar25 + 1);
                                }
                                else {
                    /* try { // try from 003ccbd0 to 003ccbdb has its CatchHandler @ 003ccdc8 */
                                  auVar6._4_4_ = uVar37;
                                  auVar6._0_4_ = fVar39;
                                  auVar6._8_8_ = uVar38;
                                  FUN_003ce9f4(auVar6,param_2,param_3,CONCAT44(uVar43,fVar42),
                                               CONCAT44(uVar45,fVar44),param_6,param_7,param_8,
                                               local_1f0 + lVar28 * 3,&local_1f8,pcVar18,pfVar19,
                                               param_13,param_14,param_15,param_16);
                                  fVar39 = extraout_s0_06;
                                  uVar37 = extraout_var_06;
                                  uVar38 = extraout_var_18;
                                }
                              }
                              else {
                                *(int *)(lVar21 + lVar22 * 4 + -4) = iVar31 + 1;
                              }
                              break;
                            }
                          }
                          uVar43 = 0;
                          lVar24 = lVar24 + 1;
                        } while (lVar24 < (lVar22 - lVar21) * 0x40000000 >> 0x20);
                      }
                      if (lVar32 == 7) break;
                      lVar22 = *(long *)(param_9 + 0x430);
                      lVar21 = *(long *)(param_9 + 0x428);
                      lVar28 = lVar32;
                    } while( true );
                  }
                }
                iVar36 = iVar36 + 1;
                lVar28 = local_220;
                if (iVar36 == iVar2) break;
                lVar22 = *(long *)(param_9 + 0x418);
                lVar21 = *(long *)(param_9 + 0x410);
              } while( true );
            }
          }
          lVar21 = *(long *)(param_9 + 0x390);
          lVar27 = lVar28;
        } while (lVar28 < (int)((ulong)(*(long *)(param_9 + 0x398) - lVar21) >> 2) * -0x45d1745d);
      }
      puVar33 = auStack_5d0;
      puVar34 = auStack_510;
      lVar21 = 7;
      do {
        puVar20 = *(undefined4 **)(puVar34 + 0x3d0);
        puVar25 = *(undefined4 **)(puVar34 + 0x3c8);
        if (puVar20 != puVar25) {
          if (*(undefined4 **)(param_9 + 0x3d0) == *(undefined4 **)(param_9 + 0x3c8)) {
            if (param_9 != puVar34) {
              auVar7._4_4_ = uVar37;
              auVar7._0_4_ = fVar39;
              auVar7._8_8_ = uVar38;
                    /* try { // try from 003cccb0 to 003cccd7 has its CatchHandler @ 003ccdb4 */
              FUN_002e6cf8(auVar7,param_2,param_3,CONCAT44(uVar43,fVar42),CONCAT44(uVar45,fVar44),
                           param_6,param_7,param_8,(long *)(param_9 + 0x3c8),puVar25,puVar20,puVar20
                           ,param_13,param_14,param_15,param_16);
              fVar39 = extraout_s0_09;
              uVar37 = extraout_var_09;
              uVar38 = extraout_var_21;
            }
            if (param_9 != puVar33) {
              auVar8._4_4_ = uVar37;
              auVar8._0_4_ = fVar39;
              auVar8._8_8_ = uVar38;
              FUN_002e6cf8(auVar8,param_2,param_3,CONCAT44(uVar43,fVar42),CONCAT44(uVar45,fVar44),
                           param_6,param_7,param_8,(long *)(param_9 + 0x3e0),
                           *(void **)(puVar33 + 0x3e0),*(void **)(puVar33 + 1000),puVar20,param_13,
                           param_14,param_15,param_16);
              fVar39 = extraout_s0_10;
              uVar37 = extraout_var_10;
              uVar38 = extraout_var_22;
            }
          }
          else {
            auVar9._4_4_ = uVar37;
            auVar9._0_4_ = fVar39;
            auVar9._8_8_ = uVar38;
                    /* try { // try from 003ccc88 to 003ccc8f has its CatchHandler @ 003ccdbc */
            FUN_003cced0(auVar9,param_2,param_3,CONCAT44(uVar43,fVar42),CONCAT44(uVar45,fVar44),
                         param_6,param_7,param_8,(long *)(param_9 + 0x3c8),
                         *(undefined4 **)(param_9 + 0x3d0),puVar25,puVar20,param_13,param_14,
                         param_15,param_16);
            auVar10._4_4_ = extraout_var_07;
            auVar10._0_4_ = extraout_s0_07;
            auVar10._8_8_ = extraout_var_19;
                    /* try { // try from 003ccc9c to 003ccca3 has its CatchHandler @ 003ccdb8 */
            FUN_003cced0(auVar10,param_2,param_3,CONCAT44(uVar43,fVar42),CONCAT44(uVar45,fVar44),
                         param_6,param_7,param_8,(long *)(param_9 + 0x3e0),
                         *(undefined4 **)(param_9 + 1000),*(undefined4 **)(puVar33 + 0x3e0),
                         *(undefined4 **)(puVar33 + 1000),param_13,param_14,param_15,param_16);
            fVar39 = extraout_s0_08;
            uVar37 = extraout_var_08;
            uVar38 = extraout_var_20;
          }
        }
        lVar21 = lVar21 + -1;
        puVar33 = puVar33 + 0x18;
        puVar34 = puVar34 + 0x18;
      } while (lVar21 != 0);
    }
    else {
                    /* try { // try from 003cccf0 to 003ccd07 has its CatchHandler @ 003ccda8 */
      FUN_002d140c(5,
                   "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianWall.cpp"
                   ,"AddVisibleHoleIndexes: Invalid number of baseTileEdges_: %i, %i",pfVar19,
                   uVar3 >> 2,param_14,param_15,param_16);
    }
  }
  lVar21 = 0;
  do {
    pvVar17 = *(void **)((long)local_1f0 + lVar21 + 0x90);
    if (pvVar17 != (void *)0x0) {
      *(void **)((long)local_1f0 + lVar21 + 0x98) = pvVar17;
      operator_delete(pvVar17);
    }
    lVar21 = lVar21 + -0x18;
  } while (lVar21 != -0xa8);
  lVar21 = 0;
  do {
    pvVar17 = *(void **)((long)local_1f0 + lVar21 + 0x138);
    if (pvVar17 != (void *)0x0) {
      *(void **)((long)local_1f0 + lVar21 + 0x140) = pvVar17;
      operator_delete(pvVar17);
    }
    lVar21 = lVar21 + -0x18;
  } while (lVar21 != -0xa8);
  if ((local_224 & 1) != 0) {
                    /* try { // try from 003ccd60 to 003ccd63 has its CatchHandler @ 003ccdb0 */
    ATrace_endSection();
  }
  if (*(long *)(local_230 + 0x28) == local_1f0[0x2a]) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003cce3c  FUN_003cce3c  size=60

void FUN_003cce3c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = param_9[1] - *param_9 >> 3;
  uVar2 = lVar1 * -0x5555555555555555;
  if (uVar2 < param_10) {
    FUN_003ce808(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 param_10 + lVar1 * 0x5555555555555555,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    return;
  }
  if (uVar2 >= param_10 && uVar2 - param_10 != 0) {
    param_9[1] = *param_9 + param_10 * 0x18;
  }
  return;
}


// ==== 003cce78  FUN_003cce78  size=88

bool FUN_003cce78(float param_1,long param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)(param_2 + 0xc);
  fVar2 = *(float *)(param_2 + 0x10);
  fVar3 = fVar1 + *param_3 * fVar2 * param_3[1];
  fVar4 = fVar1 + *param_4 * fVar2 * param_4[1];
  fVar1 = fVar1 + *param_5 * fVar2 * param_5[1];
  fVar2 = fVar4;
  if (fVar1 <= fVar4) {
    fVar2 = fVar1;
  }
  if (fVar4 <= fVar1) {
    fVar4 = fVar1;
  }
  return fVar2 - param_1 <= fVar3 && fVar3 <= fVar4 + param_1;
}


// ==== 003cced0  FUN_003cced0  size=520

undefined4 *
FUN_003cced0(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            long *param_9,undefined4 *param_10,undefined4 *param_11,undefined4 *param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined4 *puVar11;
  long lVar12;
  void *local_90;
  undefined4 *local_88;
  undefined4 *local_80;
  void *pvStack_78;
  long *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar10 = (long)param_12 - (long)param_11;
  if (0 < (long)uVar10) {
    puVar6 = (undefined4 *)param_9[1];
    lVar9 = (long)uVar10 >> 2;
    if (param_9[2] - (long)puVar6 >> 2 < lVar9) {
      lVar12 = *param_9;
      uVar1 = lVar9 + ((long)puVar6 - lVar12 >> 2);
      if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error
                  (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                   puVar6,param_12,param_13,param_14,param_15,param_16);
      }
      lVar5 = param_9[2] - lVar12;
      uVar8 = lVar5 >> 1;
      if (uVar1 <= uVar8) {
        uVar1 = uVar8;
      }
      local_70 = param_9 + 2;
      if (0x1ffffffffffffffe < (ulong)(lVar5 >> 2)) {
        uVar1 = 0x3fffffffffffffff;
      }
      if (uVar1 == 0) {
        local_90 = (void *)0x0;
      }
      else {
        if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_002cb8ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",
                       param_10,puVar6,param_12,param_13,param_14,param_15,param_16);
        }
        local_90 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                uVar1 << 2,param_10,puVar6,param_12,param_13,param_14,param_15,
                                param_16);
      }
      uVar8 = uVar10;
      if ((long)uVar10 < 0) {
        uVar8 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar8) {
        uVar8 = 1;
      }
      uVar2 = (long)param_11 - (long)param_12;
      if ((long)param_11 - (long)param_12 <= (long)uVar10) {
        uVar2 = uVar10;
      }
      pvStack_78 = (void *)((long)local_90 + uVar1 * 4);
      local_88 = (undefined4 *)((long)local_90 + ((long)param_10 - lVar12 >> 2) * 4);
      local_80 = local_88 + lVar9;
      lVar9 = uVar8 * (uVar2 >> 2) * 4;
      puVar6 = local_88;
      do {
        lVar9 = lVar9 + -4;
        *puVar6 = *param_11;
        puVar6 = puVar6 + 1;
        param_11 = param_11 + 1;
      } while (lVar9 != 0);
                    /* try { // try from 003cd04c to 003cd05b has its CatchHandler @ 003cd0d8 */
      param_10 = (undefined4 *)FUN_003ceb8c(param_9,&local_90,param_10);
      if ((long)local_80 - (long)local_88 != 0) {
        local_80 = local_80 + (((long)local_80 - (long)local_88) - 4U >> 2 ^ 0xffffffffffffffff);
      }
      if (local_90 != (void *)0x0) {
        operator_delete(local_90);
      }
    }
    else {
      lVar12 = (long)puVar6 - (long)param_10 >> 2;
      puVar11 = param_12;
      if (lVar12 < lVar9) {
        puVar11 = param_11 + lVar12;
        puVar4 = puVar6;
        for (puVar7 = puVar11; puVar7 != param_12; puVar7 = puVar7 + 1) {
          *puVar4 = *puVar7;
          puVar4 = puVar4 + 1;
        }
        param_9[1] = (long)puVar4;
        if ((long)puVar6 - (long)param_10 < 1) goto LAB_003cd08c;
      }
      FUN_003ceb48((long)param_9,param_10,puVar6,(long)(param_10 + lVar9));
      if ((long)puVar11 - (long)param_11 != 0) {
        memmove(param_10,param_11,(long)puVar11 - (long)param_11);
      }
    }
  }
LAB_003cd08c:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return param_10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003cd110  FUN_003cd110  size=360

void FUN_003cd110(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,short param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  short sVar1;
  long lVar2;
  short sVar3;
  short sVar4;
  short *psVar5;
  short *psVar6;
  short local_4c [2];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  sVar3 = (short)param_11;
  sVar1 = sVar3 + param_10;
  sVar4 = (short)param_12;
  psVar5 = (short *)param_9[1];
  if (psVar5 < (short *)param_9[2]) {
    psVar6 = psVar5 + 1;
    *psVar5 = sVar1;
    param_9[1] = (long)psVar6;
  }
  else {
    local_4c[0] = sVar1;
    param_1 = FUN_002ceb00(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           local_4c,param_11,param_12,param_13,param_14,param_15,param_16);
    psVar6 = (short *)param_9[1];
  }
  if (psVar6 < (short *)param_9[2]) {
    psVar5 = psVar6 + 1;
    *psVar6 = sVar4 + param_10;
    param_9[1] = (long)psVar5;
  }
  else {
    local_4c[0] = sVar4 + param_10;
    param_1 = FUN_002ceb00(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           local_4c,param_11,param_12,param_13,param_14,param_15,param_16);
    psVar5 = (short *)param_9[1];
  }
  if (psVar5 < (short *)param_9[2]) {
    psVar6 = psVar5 + 1;
    *psVar5 = sVar4;
    param_9[1] = (long)psVar6;
  }
  else {
    local_4c[0] = sVar4;
    param_1 = FUN_002ceb00(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           local_4c,param_11,param_12,param_13,param_14,param_15,param_16);
    psVar6 = (short *)param_9[1];
  }
  if (psVar6 < (short *)param_9[2]) {
    psVar5 = psVar6 + 1;
    *psVar6 = sVar1;
    param_9[1] = (long)psVar5;
  }
  else {
    local_4c[0] = sVar1;
    param_1 = FUN_002ceb00(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           local_4c,param_11,param_12,param_13,param_14,param_15,param_16);
    psVar5 = (short *)param_9[1];
  }
  if (psVar5 < (short *)param_9[2]) {
    psVar6 = psVar5 + 1;
    *psVar5 = sVar4;
    param_9[1] = (long)psVar6;
  }
  else {
    local_4c[0] = sVar4;
    param_1 = FUN_002ceb00(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           local_4c,param_11,param_12,param_13,param_14,param_15,param_16);
    psVar6 = (short *)param_9[1];
  }
  local_4c[0] = sVar3;
  if (psVar6 < (short *)param_9[2]) {
    *psVar6 = sVar3;
    param_9[1] = (long)(psVar6 + 1);
  }
  else {
    FUN_002ceb00(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,local_4c,
                 param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003cd278  src_GuardianWall__003cd278  size=2904

void src_GuardianWall__003cd278
               (undefined1 param_1 [16],ulong param_2,ulong param_3,ulong param_4,ulong param_5,
               undefined1 param_6 [16],undefined8 param_7,undefined8 param_8,long param_9,
               long *param_10,undefined8 param_11,ulong param_12,undefined8 param_13,
               undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  ulong uVar2;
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
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  byte bVar17;
  short sVar18;
  bool bVar19;
  bool bVar20;
  uint uVar21;
  float *pfVar22;
  char *pcVar23;
  float fVar24;
  long lVar25;
  float *pfVar26;
  ulong *puVar27;
  undefined8 *puVar28;
  float *pfVar29;
  ulong uVar30;
  int iVar31;
  int iVar32;
  long lVar33;
  ulong uVar34;
  int iVar35;
  int iVar36;
  ulong uVar37;
  ulong uVar38;
  uint uVar39;
  uint uVar40;
  int iVar41;
  int iVar42;
  long lVar43;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float fVar44;
  float fVar45;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  float extraout_s0_10;
  undefined4 extraout_s0_11;
  float extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 uVar46;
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
  undefined8 uVar47;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined8 extraout_var_17;
  undefined8 extraout_var_18;
  undefined8 extraout_var_19;
  undefined8 extraout_var_20;
  undefined8 extraout_var_21;
  undefined8 extraout_var_22;
  undefined8 extraout_var_23;
  undefined8 extraout_var_24;
  undefined8 extraout_var_25;
  undefined8 extraout_var_26;
  undefined8 extraout_var_27;
  undefined8 extraout_var_28;
  undefined8 extraout_var_29;
  undefined8 extraout_var_30;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar54;
  ulong uVar53;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  undefined4 uVar60;
  float fVar61;
  float fVar62;
  void *local_428;
  void *local_420;
  long alStack_410 [27];
  float local_338;
  float fStack_334;
  float fStack_330;
  undefined4 uStack_32c;
  ulong uStack_328;
  undefined4 uStack_320;
  float local_31c;
  undefined4 uStack_318;
  undefined8 uStack_314;
  float local_308;
  float fStack_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  float fStack_2f4;
  float local_2f0;
  float local_2e8;
  float local_2e4;
  float *local_2e0;
  float *local_2d8;
  float *local_2d0;
  float *local_2c8;
  float *local_2c0;
  float *local_2b8;
  undefined8 *local_2b0;
  undefined8 *local_2a8;
  undefined8 *local_2a0;
  float *local_298;
  float *local_290;
  float *local_288;
  float local_27c;
  void *local_278;
  void *local_270;
  undefined8 local_268;
  undefined8 auStack_260 [27];
  long lStack_188;
  undefined8 *local_180;
  undefined8 *local_178;
  long lStack_110;
  undefined8 *local_108;
  undefined8 *local_100;
  long local_b0;
  
  uVar60 = param_6._4_4_;
  fVar59 = param_6._0_4_;
  lVar25 = tpidr_el0;
  local_b0 = *(long *)(lVar25 + 0x28);
  if ((ulong)((param_10[1] - *param_10 >> 2) * -0x5555555555555555) < 3) {
    FUN_002da95c((int *)(param_9 + 0x30));
    lVar25 = *(long *)(lVar25 + 0x28);
  }
  else {
    uVar21 = ATrace_isEnabled(param_1._0_4_);
    if ((uVar21 & 1) != 0) {
      ATrace_beginSection("GuardianWall::BuildFromPoints");
    }
    memset(&lStack_188,0,0xd8);
    pfVar22 = (float *)0xd8;
    memset(auStack_260,0,0xd8);
    fVar24 = DAT_00233630;
    local_278 = (void *)0x0;
    local_270 = (void *)0x0;
    local_268 = 0;
    local_27c = 0.0;
    local_298 = (float *)0x0;
    local_290 = (float *)0x0;
    uVar37 = (param_10[1] - *param_10 >> 2) * -0x5555555555555555;
    iVar35 = (int)uVar37;
    local_288 = (float *)0x0;
    if (iVar35 + 1 < 0 == SCARRY4(iVar35,1)) {
      iVar36 = iVar35 + 2;
      if (iVar36 < 2) {
        iVar36 = 1;
      }
      iVar32 = 1;
      while( true ) {
        if (local_290 == local_288) {
                    /* try { // try from 003cd398 to 003cd3a3 has its CatchHandler @ 003cde08 */
          FUN_00381bb8(ZEXT416((uint)local_27c),param_2,param_3,param_4,param_5,
                       CONCAT44(uVar60,fVar59),param_7,param_8,(long *)&local_298,&local_27c,pfVar22
                       ,param_12,param_13,param_14,param_15,param_16);
        }
        else {
          *local_290 = local_27c;
          local_290 = local_290 + 1;
        }
        iVar41 = 0;
        if (iVar35 != 0) {
          iVar41 = (iVar32 + -1) / iVar35;
        }
        iVar31 = 0;
        if (iVar35 != 0) {
          iVar31 = iVar32 / iVar35;
        }
        pfVar26 = (float *)(*param_10 + (ulong)(uint)((iVar32 + -1) - iVar41 * iVar35) * 0xc);
        pfVar29 = (float *)(*param_10 + (ulong)(uint)(iVar32 - iVar31 * iVar35) * 0xc);
        param_5 = (ulong)(uint)pfVar26[2];
        fVar59 = pfVar29[2];
        uVar60 = 0;
        param_4 = (ulong)(uint)local_27c;
        fVar48 = (pfVar26[1] - pfVar29[1]) * (pfVar26[1] - pfVar29[1]);
        param_2 = (ulong)(uint)fVar48;
        fVar55 = pfVar26[2] - fVar59;
        param_3 = (ulong)(uint)fVar55;
        local_27c = SQRT(fVar55 + fVar55 * ((*pfVar26 - *pfVar29) + (*pfVar26 - *pfVar29) * fVar48))
                    + fVar24 * local_27c;
        if (iVar36 == iVar32) break;
        iVar32 = iVar32 + 1;
      }
    }
    fVar48 = DAT_00233630;
    fVar24 = DAT_00233520;
    lVar33 = (uVar37 << 0x20) + -0x100000000;
    fVar55 = *(float *)((long)local_298 +
                       (-(uVar37 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar37 & 0xffffffff) << 2));
    uVar30 = (ulong)(uint)fVar55;
    uVar37 = (ulong)(uint)DAT_00233520;
    fVar55 = ABS((float)((int)*(float *)((long)local_298 + (lVar33 >> 0x1e)) + 1) - fVar55);
    if ((DAT_00233520 < fVar55) &&
       (local_27c = 0.0, local_290 = local_298, iVar35 + 1 < 0 == SCARRY4(iVar35,1))) {
      uVar37 = 0x40000000;
      iVar36 = iVar35 + 2;
      uVar30 = (ulong)(uint)((float)iVar35 + 2.0);
      if (iVar36 < 2) {
        iVar36 = 1;
      }
      iVar32 = 1;
      while( true ) {
        if (local_290 == local_288) {
                    /* try { // try from 003cd4a8 to 003cd4b3 has its CatchHandler @ 003cde04 */
          FUN_00381bb8(ZEXT416((uint)local_27c),uVar30,uVar37,param_4,param_5,
                       CONCAT44(uVar60,fVar59),param_7,param_8,(long *)&local_298,&local_27c,pfVar22
                       ,param_12,param_13,param_14,param_15,param_16);
        }
        else {
          *local_290 = local_27c;
          local_290 = local_290 + 1;
        }
        iVar41 = 0;
        if (iVar35 != 0) {
          iVar41 = (iVar32 + -1) / iVar35;
        }
        iVar31 = 0;
        if (iVar35 != 0) {
          iVar31 = iVar32 / iVar35;
        }
        pfVar26 = (float *)(*param_10 + (ulong)(uint)((iVar32 + -1) - iVar41 * iVar35) * 0xc);
        pfVar29 = (float *)(*param_10 + (ulong)(uint)(iVar32 - iVar31 * iVar35) * 0xc);
        param_5 = (ulong)(uint)pfVar26[2];
        fVar59 = pfVar29[2];
        uVar60 = 0;
        fVar49 = (pfVar26[1] - pfVar29[1]) * (pfVar26[1] - pfVar29[1]);
        uVar30 = (ulong)(uint)fVar49;
        fVar56 = pfVar26[2] - fVar59;
        uVar37 = (ulong)(uint)fVar56;
        param_4 = (ulong)(uint)local_27c;
        local_27c = local_27c +
                    SQRT(fVar56 + fVar56 * ((*pfVar26 - *pfVar29) + (*pfVar26 - *pfVar29) * fVar49))
                    + fVar48 * (fVar55 / ((float)iVar35 + 2.0));
        if (iVar36 == iVar32) break;
        iVar32 = iVar32 + 1;
      }
    }
    fVar49 = DAT_002335e4;
    fVar55 = DAT_002335a0;
    fVar48 = DAT_002334bc;
    fVar56 = local_298[iVar35];
    local_2b0 = (undefined8 *)0x0;
    local_2a8 = (undefined8 *)0x0;
    local_2a0 = (undefined8 *)0x0;
    iVar35 = (int)local_298[lVar33 >> 0x20];
    local_2c8 = (float *)0x0;
    local_2c0 = (float *)0x0;
    local_2b8 = (float *)0x0;
    local_2e0 = (float *)0x0;
    local_2d8 = (float *)0x0;
    local_2d0 = (float *)0x0;
    if (iVar35 + 1 < 0 == SCARRY4(iVar35,1)) {
      uVar46 = 0;
      uVar47 = 0;
      fVar62 = (float)(iVar35 + 1);
      fVar50 = DAT_002335e4;
      iVar36 = 0;
      do {
        local_338 = (float)((int)((ulong)((long)local_2a8 - (long)local_2b0) >> 2) * -0x55555555);
        if (local_2d8 < local_2d0) {
          *local_2d8 = local_338;
          local_2d8 = local_2d8 + 1;
        }
        else {
                    /* try { // try from 003cd5d0 to 003cd5db has its CatchHandler @ 003cde14 */
          auVar3._4_4_ = uVar46;
          auVar3._0_4_ = fVar50;
          auVar3._8_8_ = uVar47;
          FUN_003ce9f4(auVar3,uVar30,uVar37,param_4,param_5,CONCAT44(uVar60,fVar59),param_7,param_8,
                       (long *)&local_2e0,&local_338,pfVar22,param_12,param_13,param_14,param_15,
                       param_16);
        }
        uVar37 = (ulong)(uint)fVar49;
        local_2e8 = (float)iVar36;
        if (fVar62 <= (float)iVar36) {
          local_2e8 = fVar56;
        }
        fVar50 = local_2e8 + fVar48;
        local_2e8 = local_2e8 + fVar49;
                    /* try { // try from 003cd600 to 003cd60f has its CatchHandler @ 003cde1c */
        local_2e4 = fVar50;
        local_338 = (float)src_GuardianWall__003cdebc
                                     (fVar56,fVar50,param_10,(long *)&local_298,pfVar22,param_12,
                                      param_13,param_14,param_15,param_16);
        uVar30 = (ulong)(uint)local_2e8;
        fStack_330 = (float)uVar37;
                    /* try { // try from 003cd620 to 003cd6ff has its CatchHandler @ 003cde24 */
        param_4 = uVar30;
        fStack_334 = fVar50;
        src_GuardianWall__003cdebc
                  (fVar56,local_2e8,param_10,(long *)&local_298,pfVar22,param_12,param_13,param_14,
                   param_15,param_16);
        fStack_2f4 = (float)uVar30;
        local_2f0 = (float)uVar37;
        local_2f8 = extraout_s0;
        if (local_2a8 == local_2a0) {
          auVar4._4_4_ = extraout_var;
          auVar4._0_4_ = extraout_s0;
          auVar4._8_8_ = extraout_var_15;
          FUN_002ce73c(auVar4,uVar30,uVar37,param_4,param_5,CONCAT44(uVar60,fVar59),param_7,param_8,
                       (long *)&local_2b0,(undefined8 *)&local_338,pfVar22,param_12,param_13,
                       param_14,param_15,param_16);
          fVar50 = extraout_s0_00;
          uVar46 = extraout_var_00;
          uVar47 = extraout_var_16;
        }
        else {
          *(float *)(local_2a8 + 1) = fStack_330;
          *local_2a8 = CONCAT44(fStack_334,local_338);
          fVar50 = extraout_s0;
          uVar46 = extraout_var;
          uVar47 = extraout_var_15;
          local_2a8 = (undefined8 *)((long)local_2a8 + 0xc);
        }
        if (local_2a8 == local_2a0) {
          auVar5._4_4_ = uVar46;
          auVar5._0_4_ = fVar50;
          auVar5._8_8_ = uVar47;
          FUN_002ce73c(auVar5,uVar30,uVar37,param_4,param_5,CONCAT44(uVar60,fVar59),param_7,param_8,
                       (long *)&local_2b0,(undefined8 *)&local_2f8,pfVar22,param_12,param_13,
                       param_14,param_15,param_16);
          fVar50 = extraout_s0_01;
          uVar46 = extraout_var_01;
          uVar47 = extraout_var_17;
        }
        else {
          *(float *)(local_2a8 + 1) = local_2f0;
          *local_2a8 = CONCAT44(fStack_2f4,local_2f8);
          local_2a8 = (undefined8 *)((long)local_2a8 + 0xc);
        }
        if (local_2c0 == local_2b8) {
          auVar6._4_4_ = uVar46;
          auVar6._0_4_ = fVar50;
          auVar6._8_8_ = uVar47;
          FUN_00381bb8(auVar6,uVar30,uVar37,param_4,param_5,CONCAT44(uVar60,fVar59),param_7,param_8,
                       (long *)&local_2c8,&local_2e4,pfVar22,param_12,param_13,param_14,param_15,
                       param_16);
          fVar50 = extraout_s0_02;
          uVar46 = extraout_var_02;
          uVar47 = extraout_var_18;
        }
        else {
          uVar46 = 0;
          uVar47 = 0;
          *local_2c0 = local_2e4;
          fVar50 = local_2e4;
          local_2c0 = local_2c0 + 1;
        }
        if (local_2c0 == local_2b8) {
          auVar7._4_4_ = uVar46;
          auVar7._0_4_ = fVar50;
          auVar7._8_8_ = uVar47;
          FUN_00381bb8(auVar7,uVar30,uVar37,param_4,param_5,CONCAT44(uVar60,fVar59),param_7,param_8,
                       (long *)&local_2c8,&local_2e8,pfVar22,param_12,param_13,param_14,param_15,
                       param_16);
          fVar50 = extraout_s0_03;
          uVar46 = extraout_var_03;
          uVar47 = extraout_var_19;
        }
        else {
          uVar46 = 0;
          uVar47 = 0;
          *local_2c0 = local_2e8;
          fVar50 = local_2e8;
          local_2c0 = local_2c0 + 1;
        }
        if (iVar36 <= iVar35) {
          fVar44 = (float)(iVar36 + 1);
          if (fVar62 <= fVar44) {
            fVar44 = fVar56;
          }
          fVar44 = fVar44 + fVar48;
                    /* try { // try from 003cd720 to 003cd733 has its CatchHandler @ 003cde10 */
          fVar61 = fVar44;
          fVar45 = (float)src_GuardianWall__003cdebc
                                    (fVar56,fVar44,param_10,(long *)&local_298,pfVar22,param_12,
                                     param_13,param_14,param_15,param_16);
          fVar57 = (float)uVar37;
          iVar32 = 1;
          do {
            fVar54 = local_2f0;
            fVar52 = fStack_2f4;
            fVar50 = local_2f8;
            fVar58 = (float)iVar32 * 0.125;
            param_5 = (ulong)(uint)fVar58;
            fVar51 = fVar58 + (fVar44 - local_2e8) * local_2e8;
                    /* try { // try from 003cd768 to 003cd777 has its CatchHandler @ 003cde2c */
            uVar37 = param_5;
            local_2fc = fVar51;
            local_308 = (float)src_GuardianWall__003cdebc
                                         (fVar56,fVar51,param_10,(long *)&local_298,pfVar22,param_12
                                          ,param_13,param_14,param_15,param_16);
            local_300 = (float)uVar37;
            fVar50 = fVar58 + (fVar45 - fVar50) * fVar50;
            param_4 = (ulong)(uint)fVar50;
            fVar52 = (fVar52 + (fVar61 - fVar52) * fVar58) - fVar51;
            fVar54 = (fVar54 + (fVar57 - fVar54) * fVar58) - local_300;
            fVar50 = fVar50 - local_308;
            fVar54 = fVar54 * fVar54;
            uVar30 = (ulong)(uint)fVar54;
            fVar50 = SQRT(fVar54 + fVar50 + fVar50 * fVar52 * fVar52);
            uVar46 = 0;
            uVar47 = 0;
            fStack_304 = fVar51;
            if (fVar55 < fVar50) {
              if (local_2a8 == local_2a0) {
                    /* try { // try from 003cd7e8 to 003cd81b has its CatchHandler @ 003cde28 */
                FUN_002ce73c(ZEXT416((uint)fVar50),uVar30,uVar37,param_4,param_5,
                             CONCAT44(uVar60,fVar59),param_7,param_8,(long *)&local_2b0,
                             (undefined8 *)&local_308,pfVar22,param_12,param_13,param_14,param_15,
                             param_16);
                fVar50 = extraout_s0_04;
                uVar46 = extraout_var_04;
                uVar47 = extraout_var_20;
              }
              else {
                *(float *)(local_2a8 + 1) = local_300;
                *local_2a8 = CONCAT44(fVar51,local_308);
                local_2a8 = (undefined8 *)((long)local_2a8 + 0xc);
              }
              if (local_2c0 == local_2b8) {
                auVar8._4_4_ = uVar46;
                auVar8._0_4_ = fVar50;
                auVar8._8_8_ = uVar47;
                FUN_00381bb8(auVar8,uVar30,uVar37,param_4,param_5,CONCAT44(uVar60,fVar59),param_7,
                             param_8,(long *)&local_2c8,&local_2fc,pfVar22,param_12,param_13,
                             param_14,param_15,param_16);
                fVar50 = extraout_s0_05;
                uVar46 = extraout_var_05;
                uVar47 = extraout_var_21;
              }
              else {
                uVar46 = 0;
                uVar47 = 0;
                *local_2c0 = local_2fc;
                fVar50 = local_2fc;
                local_2c0 = local_2c0 + 1;
              }
            }
            iVar32 = iVar32 + 1;
          } while (iVar32 != 8);
        }
        bVar20 = iVar36 != iVar35 + 1;
        iVar36 = iVar36 + 1;
      } while (bVar20);
    }
    fVar49 = DAT_00233664;
    fVar55 = DAT_0023363c;
    fVar48 = DAT_00233600;
    uVar38 = ((long)local_2a8 - (long)local_2b0 >> 2) * -0x5555555555555555;
    uVar30 = (long)local_2d8 - (long)local_2e0;
    iVar35 = 0;
    do {
      fVar50 = *(float *)(&DAT_0020f9b0 + (ulong)(iVar35 == 0) * 4);
      bVar17 = 0;
      fVar56 = fVar24;
      if (iVar35 != 0) {
        fVar56 = 0.0;
      }
      bVar20 = true;
      do {
        bVar19 = bVar20;
        fVar62 = fVar50;
        if (!bVar19) {
          fVar62 = fVar48;
        }
        uVar47 = 0;
        uVar46 = 0;
        fVar44 = fVar62 + fVar55;
        uVar53 = (ulong)(uint)fVar44;
        if (!(bool)(iVar35 == 6 & bVar17)) {
          fVar44 = fVar62;
        }
        iVar36 = (int)uVar38;
        if (0 < iVar36) {
          lVar33 = 0;
          lVar43 = 4;
          fVar61 = fVar56 + fVar44 + fVar49 * (float)iVar35;
          do {
            fVar45 = *(float *)((long)local_2c8 + lVar33);
            pfVar26 = (float *)((long)local_2b0 + lVar43);
            local_338 = pfVar26[-1];
            uVar53 = (ulong)(uint)local_338;
            fStack_330 = pfVar26[1];
            uVar37 = (ulong)(uint)fStack_330;
            fVar62 = fVar44 + (float)iVar35 * fVar55 + *pfVar26;
            uVar46 = 0;
            uVar47 = 0;
            if (local_180 < local_178) {
              *(float *)(local_180 + 1) = fStack_330;
              *local_180 = CONCAT44(fVar62,local_338);
              local_180 = (undefined8 *)((long)local_180 + 0xc);
            }
            else {
                    /* try { // try from 003cd97c to 003cd987 has its CatchHandler @ 003cde3c */
              fStack_334 = fVar62;
              FUN_002d9200(ZEXT416((uint)fVar62),uVar53,uVar37,param_4,param_5,
                           CONCAT44(uVar60,fVar59),param_7,param_8,&lStack_188,
                           (undefined8 *)&local_338,pfVar22,param_12,param_13,param_14,param_15,
                           param_16);
              fVar62 = extraout_s0_06;
              uVar46 = extraout_var_06;
              uVar47 = extraout_var_22;
            }
            local_338 = fVar61;
            fStack_334 = fVar45;
            if (local_108 < local_100) {
              *local_108 = CONCAT44(fVar45,fVar61);
              local_108 = local_108 + 1;
            }
            else {
                    /* try { // try from 003cd9b0 to 003cd9bb has its CatchHandler @ 003cde40 */
              auVar9._4_4_ = uVar46;
              auVar9._0_4_ = fVar62;
              auVar9._8_8_ = uVar47;
              FUN_002d936c(auVar9,uVar53,uVar37,param_4,param_5,CONCAT44(uVar60,fVar59),param_7,
                           param_8,&lStack_110,(undefined8 *)&local_338,pfVar22,param_12,param_13,
                           param_14,param_15,param_16);
              fVar62 = extraout_s0_07;
              uVar46 = extraout_var_07;
              uVar47 = extraout_var_23;
            }
            lVar33 = lVar33 + 4;
            lVar43 = lVar43 + 0xc;
          } while ((uVar38 & 0xffffffff) * 4 - lVar33 != 0);
        }
        bVar17 = 1;
        bVar20 = false;
      } while (bVar19);
      iVar35 = iVar35 + 1;
    } while (iVar35 != 7);
    iVar35 = 0;
    iVar32 = iVar36 * 2;
    uVar40 = 1;
    do {
      sVar18 = (short)uVar38;
      uVar39 = uVar40;
      iVar41 = iVar36 + -2;
      if (2 < iVar36) {
        do {
          pfVar22 = (float *)(ulong)(uVar39 - 1);
                    /* try { // try from 003cda0c to 003cda1b has its CatchHandler @ 003cde34 */
          param_12 = (ulong)uVar39;
          auVar10._4_4_ = uVar46;
          auVar10._0_4_ = fVar62;
          auVar10._8_8_ = uVar47;
          FUN_003cd110(auVar10,uVar53,uVar37,param_4,param_5,CONCAT44(uVar60,fVar59),param_7,param_8
                       ,(long *)&local_278,sVar18,pfVar22,param_12,param_13,param_14,param_15,
                       param_16);
          iVar41 = iVar41 + -1;
          uVar39 = uVar39 + 1;
          fVar62 = extraout_s0_08;
          uVar46 = extraout_var_08;
          uVar47 = extraout_var_24;
        } while (iVar41 != 0);
      }
      iVar35 = iVar35 + 1;
      uVar40 = uVar40 + iVar32;
    } while (iVar35 != 7);
    iVar35 = 0;
    iVar41 = (int)(uVar30 >> 2);
    uVar30 = (ulong)(iVar41 - 1);
    do {
      if (1 < iVar41) {
        uVar34 = 0;
        do {
          uVar40 = iVar36 + iVar32 * iVar35 + (int)local_2e0[uVar34];
          pfVar22 = (float *)(ulong)uVar40;
          param_12 = (ulong)(uVar40 + 1);
                    /* try { // try from 003cda64 to 003cda6f has its CatchHandler @ 003cde30 */
          auVar11._4_4_ = uVar46;
          auVar11._0_4_ = fVar62;
          auVar11._8_8_ = uVar47;
          FUN_003cd110(auVar11,uVar53,uVar37,param_4,param_5,CONCAT44(uVar60,fVar59),param_7,param_8
                       ,(long *)&local_278,sVar18,pfVar22,param_12,param_13,param_14,param_15,
                       param_16);
          uVar34 = uVar34 + 1;
          fVar62 = extraout_s0_09;
          uVar46 = extraout_var_09;
          uVar47 = extraout_var_25;
        } while (uVar30 != uVar34);
      }
      iVar35 = iVar35 + 1;
    } while (iVar35 != 6);
    iVar31 = 0;
    *(int *)(param_9 + 0x3c0) = (int)((ulong)((long)local_270 - (long)local_278) >> 1);
    iVar35 = iVar36 + 2;
    do {
      if (1 < iVar41) {
        uVar34 = 0;
        do {
          uVar2 = uVar34 + 1;
          fVar24 = local_2e0[uVar34];
          if (0 < (int)((int)local_2e0[uVar2] + ~(uint)fVar24)) {
            iVar42 = ((int)local_2e0[uVar2] - (int)fVar24) + -2;
            iVar1 = iVar35;
            while( true ) {
              param_12 = (ulong)(uint)(iVar1 + (int)fVar24);
              pfVar22 = (float *)(ulong)((iVar1 + (int)fVar24) - 1);
                    /* try { // try from 003cdae4 to 003cdaef has its CatchHandler @ 003cde38 */
              auVar12._4_4_ = uVar46;
              auVar12._0_4_ = fVar62;
              auVar12._8_8_ = uVar47;
              FUN_003cd110(auVar12,uVar53,uVar37,param_4,param_5,CONCAT44(uVar60,fVar59),param_7,
                           param_8,(long *)&local_278,sVar18,pfVar22,param_12,param_13,param_14,
                           param_15,param_16);
              fVar62 = extraout_s0_10;
              uVar46 = extraout_var_10;
              uVar47 = extraout_var_26;
              if (iVar42 == 0) break;
              iVar42 = iVar42 + -1;
              iVar1 = iVar1 + 1;
              fVar24 = local_2e0[uVar34];
            }
          }
          uVar34 = uVar2;
        } while (uVar2 != uVar30);
      }
      iVar31 = iVar31 + 1;
      iVar35 = iVar35 + iVar32;
    } while (iVar31 != 6);
    *(undefined8 *)(param_9 + 0x398) = *(undefined8 *)(param_9 + 0x390);
    *(undefined8 *)(param_9 + 0x3b0) = *(undefined8 *)(param_9 + 0x3a8);
    if (1 < iVar41) {
      uVar34 = 0;
      do {
        fVar24 = local_2e0[uVar34];
        local_2f8 = *(float *)((long)local_2b0 + (long)(int)fVar24 * 0xc + 0xc);
        fStack_2f4 = *(float *)((long)local_2b0 + (long)(int)fVar24 * 0xc + 0x14);
        pfVar22 = (float *)((long)local_2b0 + (long)(int)(local_2e0 + uVar34)[2] * 0xc);
        local_308 = *pfVar22;
        fStack_304 = pfVar22[2];
        uVar53 = (ulong)(uint)fStack_304;
                    /* try { // try from 003cdb94 to 003cdbeb has its CatchHandler @ 003cde20 */
        pfVar22 = &local_308;
        FUN_002e8d0c(&local_338,(undefined8 *)&local_2f8,(undefined8 *)pfVar22);
        puVar27 = *(ulong **)(param_9 + 0x398);
        if (puVar27 < *(ulong **)(param_9 + 0x3a0)) {
          uVar37 = CONCAT44(fStack_334,local_338);
          *(undefined8 *)((long)puVar27 + 0x24) = uStack_314;
          *(ulong *)((long)puVar27 + 0x1c) = CONCAT44(uStack_318,local_31c);
          puVar27[1] = CONCAT44(uStack_32c,fStack_330);
          *puVar27 = uVar37;
          puVar27[3] = CONCAT44(local_31c,uStack_320);
          puVar27[2] = uStack_328;
          *(long *)(param_9 + 0x398) = (long)puVar27 + 0x2c;
          fVar62 = local_31c;
          uVar46 = uStack_318;
          uVar47 = uStack_314;
          uVar53 = uStack_328;
        }
        else {
          auVar13._4_4_ = extraout_var_11;
          auVar13._0_4_ = extraout_s0_11;
          auVar13._8_8_ = extraout_var_27;
          FUN_002e8db4(auVar13,uVar53,uVar37,param_4,param_5,CONCAT44(uVar60,fVar59),param_7,param_8
                       ,(long *)(param_9 + 0x390),(undefined8 *)&local_338,pfVar22,param_12,param_13
                       ,param_14,param_15,param_16);
          fVar62 = extraout_s0_12;
          uVar46 = extraout_var_12;
          uVar47 = extraout_var_28;
        }
        uVar34 = uVar34 + 1;
      } while (uVar30 != uVar34);
    }
    if ((float **)(param_9 + 0x378) != &local_2e0) {
      auVar14._4_4_ = uVar46;
      auVar14._0_4_ = fVar62;
      pfVar22 = local_2d8;
      auVar14._8_8_ = uVar47;
                    /* try { // try from 003cdc0c to 003cdc0f has its CatchHandler @ 003cde00 */
      FUN_002e6cf8(auVar14,uVar53,uVar37,param_4,param_5,CONCAT44(uVar60,fVar59),param_7,param_8,
                   (long *)(param_9 + 0x378),local_2e0,local_2d8,param_12,param_13,param_14,param_15
                   ,param_16);
    }
    if (0 < iVar36) {
      lVar33 = 0;
      do {
        local_338 = *(float *)((long)local_2b0 + lVar33);
        fStack_334 = ((float *)((long)local_2b0 + lVar33))[2];
        uVar53 = (ulong)(uint)fStack_334;
        puVar28 = *(undefined8 **)(param_9 + 0x3b0);
        if (puVar28 < *(undefined8 **)(param_9 + 0x3b8)) {
          *puVar28 = CONCAT44(fStack_334,local_338);
          *(undefined8 **)(param_9 + 0x3b0) = puVar28 + 1;
        }
        else {
                    /* try { // try from 003cdc68 to 003cdc73 has its CatchHandler @ 003cde18 */
          FUN_002d936c(ZEXT416((uint)local_338),uVar53,uVar37,param_4,param_5,
                       CONCAT44(uVar60,fVar59),param_7,param_8,(long *)(param_9 + 0x3a8),
                       (undefined8 *)&local_338,pfVar22,param_12,param_13,param_14,param_15,param_16
                      );
        }
        lVar33 = lVar33 + 0xc;
      } while (((uVar38 & 0xffffffff) * 2 + (uVar38 & 0xffffffff)) * 4 - lVar33 != 0);
    }
    uVar30 = (ulong)(uint)((int)((ulong)(param_10[1] - *param_10) >> 2) * -0x55555555);
    uVar38 = (ulong)(uint)((int)((ulong)((long)local_2a8 - (long)local_2b0) >> 2) * -0x55555555);
    uVar34 = (ulong)((long)local_270 - (long)local_278 >> 1) / 3;
                    /* try { // try from 003cdcc4 to 003cdce7 has its CatchHandler @ 003cde00 */
    pcVar23 = "BuildFromPoints: Original: %i, New: %i, Triangles: %i";
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianWall.cpp"
                 ,"BuildFromPoints: Original: %i, New: %i, Triangles: %i",uVar30,uVar38,uVar34,
                 param_15,param_16);
    auVar15._4_4_ = extraout_var_13;
    auVar15._0_4_ = extraout_s0_13;
    auVar15._8_8_ = extraout_var_29;
    FUN_002cdd70(auVar15,uVar53,uVar37,param_4,param_5,CONCAT44(uVar60,fVar59),param_7,param_8,
                 alStack_410,&lStack_188,pcVar23,uVar30,uVar38,uVar34,param_15,param_16);
                    /* try { // try from 003cdce8 to 003cdcf3 has its CatchHandler @ 003cddf0 */
    auVar16._4_4_ = extraout_var_14;
    auVar16._0_4_ = extraout_s0_14;
    auVar16._8_8_ = extraout_var_30;
    FUN_002cdef8(auVar16,uVar53,uVar37,param_4,param_5,CONCAT44(uVar60,fVar59),param_7,param_8,
                 &local_428,(long *)&local_278,pcVar23,uVar30,uVar38,uVar34,param_15,param_16);
                    /* try { // try from 003cdcf8 to 003cdd07 has its CatchHandler @ 003cddd4 */
    FUN_002cdc94(param_9 + 8,alStack_410,(long *)&local_428,4,uVar38,uVar34,param_15,param_16);
    if (local_428 != (void *)0x0) {
      local_420 = local_428;
      operator_delete(local_428);
    }
    FUN_002cdfb4(alStack_410);
    if (local_2e0 != (float *)0x0) {
      local_2d8 = local_2e0;
      operator_delete(local_2e0);
    }
    if (local_2c8 != (float *)0x0) {
      local_2c0 = local_2c8;
      operator_delete(local_2c8);
    }
    if (local_2b0 != (undefined8 *)0x0) {
      local_2a8 = local_2b0;
      operator_delete(local_2b0);
    }
    if (local_298 != (float *)0x0) {
      local_290 = local_298;
      operator_delete(local_298);
    }
    if (local_278 != (void *)0x0) {
      local_270 = local_278;
      operator_delete(local_278);
    }
    FUN_002cdfb4(auStack_260);
    FUN_002cdfb4(&lStack_188);
    if ((uVar21 & 1) != 0) {
                    /* try { // try from 003cdd88 to 003cdd8b has its CatchHandler @ 003cddd0 */
      ATrace_endSection();
    }
    lVar25 = *(long *)(lVar25 + 0x28);
  }
  if (lVar25 == local_b0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003cdebc  src_GuardianWall__003cdebc  size=276

void src_GuardianWall__003cdebc
               (float param_1,float param_2,long *param_3,long *param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
               undefined8 param_10)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  lVar1 = *param_4;
  iVar5 = (int)((ulong)(param_4[1] - lVar1) >> 2);
  uVar4 = 0;
  if (param_2 < 0.0) {
    param_2 = param_1 + param_2;
  }
  do {
    do {
      if ((iVar5 - 1U & ((int)(iVar5 - 1U) >> 0x1f ^ 0xffffffffU)) == uVar4) {
        FUN_002d140c(5,
                     "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianWall.cpp"
                     ,"GetWorldFromTexU: Invalid U: %2.2f",param_6,param_7,param_8,param_9,param_10)
        ;
        return;
      }
      iVar3 = 0;
      if (iVar5 != 0) {
        iVar3 = (int)uVar4 / iVar5;
      }
      uVar2 = uVar4 - iVar3 * iVar5;
      uVar4 = uVar4 + 1;
    } while (param_2 < *(float *)(lVar1 + (ulong)uVar2 * 4));
    iVar3 = 0;
    if (iVar5 != 0) {
      iVar3 = (int)uVar4 / iVar5;
    }
  } while (*(float *)(lVar1 + (ulong)(uVar4 - iVar3 * iVar5) * 4) < param_2);
  return;
}


// ==== 003ce008  OVR::Guardian::GuardianWall::vfunction3  size=1812

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianWall::vfunction3
          (GuardianWall *this,undefined1 param_1 [16],undefined1 param_2 [16],ulong param_3,
          undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],undefined8 param_7
          ,undefined1 param_8 [16],undefined1 *param_9,long param_10,long param_11,
          undefined8 param_12,undefined8 param_13,float *param_14,undefined8 param_15,
          undefined8 param_16)

{
  ulong uVar1;
  GuardianBaseObject_data *this_00;
  undefined8 *__dest;
  void *__src;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  char cVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  float fVar20;
  ulong uVar21;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  uint uVar26;
  long lVar27;
  ulong uVar28;
  undefined4 *puVar29;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar30;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 uVar31;
  float fVar32;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 uVar33;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined4 in_s1;
  undefined4 uVar36;
  float fVar37;
  undefined4 in_register_00005024;
  undefined8 in_register_00005028;
  float fVar38;
  ulong in_d2;
  float in_s3;
  float fVar39;
  undefined4 in_register_00005064;
  undefined8 in_register_00005068;
  undefined4 in_s4;
  float fVar40;
  undefined4 in_register_00005084;
  undefined8 in_register_00005088;
  undefined4 in_s5;
  float fVar41;
  undefined4 in_register_000050a4;
  undefined8 in_d6;
  undefined4 in_s7;
  float fVar42;
  undefined4 in_register_000050e4;
  undefined4 uVar43;
  undefined4 uVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined8 local_400;
  undefined4 local_3f8;
  float afStack_3f0 [8];
  undefined8 *local_3d0;
  undefined8 *local_3c8;
  undefined8 *local_3c0;
  undefined8 *local_3b8;
  undefined8 *local_3b0;
  undefined8 *local_3a8;
  undefined4 auStack_3a0 [62];
  undefined4 auStack_2a8 [62];
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [12];
  float local_124;
  float local_114;
  float local_104;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined8 local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long local_b0;
  
  uVar36 = (undefined4)param_2._0_8_;
  lVar8 = tpidr_el0;
  local_b0 = *(long *)(lVar8 + 0x28);
  uVar22 = param_1._8_8_;
  lVar23 = param_2._8_8_;
  uVar28 = param_3;
  uVar21 = ATrace_isEnabled();
  uVar35 = extraout_x1;
  uVar33 = extraout_s0;
  uVar31 = extraout_var;
  uVar34 = extraout_var_05;
  if ((uVar21 & 1) != 0) {
    ATrace_beginSection("GuardianWall::Draw");
    uVar35 = extraout_x1_00;
    uVar33 = extraout_s0_00;
    uVar31 = extraout_var_00;
    uVar34 = extraout_var_06;
  }
  this_00 = &this->data;
  auVar9._4_4_ = uVar31;
  auVar9._0_4_ = uVar33;
  auVar9._8_8_ = uVar34;
                    /* try { // try from 003ce078 to 003ce07f has its CatchHandler @ 003ce738 */
  std::__ndk1::mutex::lock
            (auVar9,CONCAT44(in_register_00005024,in_s1),in_d2,CONCAT44(in_register_00005064,in_s3),
             CONCAT44(in_register_00005084,in_s4),CONCAT44(in_register_000050a4,in_s5),in_d6,
             CONCAT44(in_register_000050e4,in_s7),(mutex *)this_00,uVar35,uVar22,param_2._0_8_,
             lVar23,uVar28,param_4._0_8_,param_4._8_8_);
  iVar3 = (this->data).offset_0x44;
  std::__ndk1::mutex::unlock((mutex *)this_00);
  if (iVar3 != 0) {
    fVar30 = *(float *)(param_1._0_8_ + 0xc580);
    uVar33 = 0;
    uVar35 = 0;
    if (fVar30 != 0.0) {
      local_3b8 = (undefined8 *)0x0;
      local_3b0 = (undefined8 *)0x0;
      local_3a8 = (undefined8 *)0x0;
      local_3d0 = (undefined8 *)0x0;
      local_3c8 = (undefined8 *)0x0;
      local_3c0 = (undefined8 *)0x0;
      if (*(char *)(param_1._0_8_ + 0xc458) != '\0') {
                    /* try { // try from 003ce0c8 to 003ce11f has its CatchHandler @ 003ce720 */
        FUN_002d8fdc(ZEXT416((uint)fVar30),CONCAT44(in_register_00005024,in_s1),in_d2,
                     CONCAT44(in_register_00005064,in_s3),CONCAT44(in_register_00005084,in_s4),
                     CONCAT44(in_register_000050a4,in_s5),in_d6,CONCAT44(in_register_000050e4,in_s7)
                     ,(long *)&local_3b8,(undefined8 *)(param_1._0_8_ + 0xc43c),uVar22,param_2._0_8_
                     ,lVar23,uVar28,param_4._0_8_,param_4._8_8_);
        fVar30 = extraout_s0_01;
        uVar33 = extraout_var_01;
        uVar35 = extraout_var_07;
      }
      if (*(char *)(param_1._0_8_ + 0xc478) != '\0') {
        if (local_3b0 < local_3a8) {
          uVar35 = *(undefined8 *)(param_1._0_8_ + 0xc45c);
          local_3b0[1] = *(undefined8 *)(param_1._0_8_ + 0xc464);
          *local_3b0 = uVar35;
          uVar35 = *(undefined8 *)(param_1._0_8_ + 0xc46c);
          *(undefined4 *)(local_3b0 + 3) = *(undefined4 *)(param_1._0_8_ + 0xc474);
          local_3b0[2] = uVar35;
          local_3b0 = (undefined8 *)((long)local_3b0 + 0x1c);
        }
        else {
          auVar10._4_4_ = uVar33;
          auVar10._0_4_ = fVar30;
          auVar10._8_8_ = uVar35;
          FUN_002d8fdc(auVar10,CONCAT44(in_register_00005024,in_s1),in_d2,
                       CONCAT44(in_register_00005064,in_s3),CONCAT44(in_register_00005084,in_s4),
                       CONCAT44(in_register_000050a4,in_s5),in_d6,
                       CONCAT44(in_register_000050e4,in_s7),(long *)&local_3b8,
                       (undefined8 *)(param_1._0_8_ + 0xc45c),uVar22,param_2._0_8_,lVar23,uVar28,
                       param_4._0_8_,param_4._8_8_);
        }
      }
      uStack_e8 = *(undefined8 *)(param_1._8_8_ + 0x168);
      local_f0 = *(undefined8 *)*(undefined1 (*) [16])(param_1._8_8_ + 0x160);
      local_d8 = *(undefined4 *)(param_1._8_8_ + 0x178);
      local_e0 = *(undefined8 *)(param_1._8_8_ + 0x170);
      if (local_3b0 < local_3a8) {
        local_3b0[1] = uStack_e8;
        *local_3b0 = local_f0;
        *(undefined4 *)(local_3b0 + 3) = local_d8;
        local_3b0[2] = local_e0;
        local_3b0 = (undefined8 *)((long)local_3b0 + 0x1c);
      }
      else {
                    /* try { // try from 003ce174 to 003ce17f has its CatchHandler @ 003ce71c */
        FUN_002d8fdc(*(undefined1 (*) [16])(param_1._8_8_ + 0x160),
                     CONCAT44(in_register_00005024,in_s1),in_d2,CONCAT44(in_register_00005064,in_s3)
                     ,CONCAT44(in_register_00005084,in_s4),CONCAT44(in_register_000050a4,in_s5),
                     in_d6,CONCAT44(in_register_000050e4,in_s7),(long *)&local_3b8,&local_f0,uVar22,
                     param_2._0_8_,lVar23,uVar28,param_4._0_8_,param_4._8_8_);
      }
                    /* try { // try from 003ce180 to 003ce18f has its CatchHandler @ 003ce728 */
      FUN_002e4804((undefined8 *)afStack_3f0,(undefined8 *)param_3);
      uVar33 = extraout_s0_02;
      uVar31 = extraout_var_02;
      uVar35 = extraout_var_08;
      if (local_3b0 != local_3b8) {
        uVar24 = 0;
        uVar26 = 1;
        do {
                    /* try { // try from 003ce1c4 to 003ce20b has its CatchHandler @ 003ce750 */
          auVar11._4_4_ = uVar31;
          auVar11._0_4_ = uVar33;
          auVar11._8_8_ = uVar35;
          auVar14._4_4_ = in_register_00005024;
          auVar14._0_4_ = in_s1;
          auVar14._8_8_ = in_register_00005028;
          FUN_00313d30((float *)&local_f0,auVar11,auVar14,(float)in_d2,in_s3,afStack_3f0,
                       (float *)((long)local_3b8 + uVar24 * 0x1c));
          if (local_3c8 < local_3c0) {
            uVar33 = (undefined4)local_f0;
            uVar31 = (undefined4)((ulong)local_f0 >> 0x20);
            local_3c8[1] = uStack_e8;
            *local_3c8 = local_f0;
            *(undefined4 *)(local_3c8 + 3) = local_d8;
            local_3c8[2] = local_e0;
            uVar35 = uStack_e8;
            local_3c8 = (undefined8 *)((long)local_3c8 + 0x1c);
          }
          else {
            auVar12._4_4_ = extraout_var_03;
            auVar12._0_4_ = extraout_s0_03;
            auVar12._8_8_ = extraout_var_09;
            FUN_002d8fdc(auVar12,CONCAT44(in_register_00005024,in_s1),in_d2,
                         CONCAT44(in_register_00005064,in_s3),CONCAT44(in_register_00005084,in_s4),
                         CONCAT44(in_register_000050a4,in_s5),in_d6,
                         CONCAT44(in_register_000050e4,in_s7),(long *)&local_3d0,&local_f0,uVar22,
                         param_2._0_8_,lVar23,uVar28,param_4._0_8_,param_4._8_8_);
            uVar33 = extraout_s0_04;
            uVar31 = extraout_var_04;
            uVar35 = extraout_var_10;
          }
          uVar25 = ((long)local_3b0 - (long)local_3b8 >> 2) * 0x6db6db6db6db6db7;
          uVar1 = (ulong)uVar26;
          uVar24 = (ulong)uVar26;
          uVar26 = uVar26 + 1;
        } while (uVar1 <= uVar25 && uVar25 - uVar1 != 0);
      }
      if ((int)param_2._8_8_ == 0) {
                    /* try { // try from 003ce234 to 003ce243 has its CatchHandler @ 003ce728 */
        auVar13._4_4_ = uVar31;
        auVar13._0_4_ = uVar33;
        auVar13._8_8_ = uVar35;
        auVar15._4_4_ = in_register_00005064;
        auVar15._0_4_ = in_s3;
        auVar15._8_8_ = in_register_00005068;
        auVar16._4_4_ = in_register_00005084;
        auVar16._0_4_ = in_s4;
        auVar16._8_8_ = in_register_00005088;
        src_GuardianWall__003cc588
                  (auVar13,CONCAT44(in_register_00005024,in_s1),in_d2,auVar15,auVar16,
                   CONCAT44(in_register_000050a4,in_s5),in_d6,CONCAT44(in_register_000050e4,in_s7),
                   (undefined1 *)this,param_1._0_8_,(long *)&local_3d0,param_2._0_8_,lVar23,uVar28,
                   param_4._0_8_,param_4._8_8_);
      }
      if ((this->data).field_0xf0 == '\0') {
        local_400 = 0;
        local_3f8 = 0;
      }
      else {
        local_3f8 = *(undefined4 *)(param_1._0_8_ + 0xc41c);
        local_400 = *(undefined8 *)(param_1._0_8_ + 0xc414);
      }
      cVar6 = *(char *)(param_1._0_8_ + 0xc482);
      uStack_408 = _UNK_0020f568;
      local_410 = _DAT_0020f560;
      FUN_002cec8c((float *)&local_f0,(float *)&local_410);
      uStack_e8 = CONCAT44((undefined4)local_400,(undefined4)uStack_e8);
      local_d4 = local_400._4_4_;
      uStack_c4 = local_3f8;
      uStack_158 = CONCAT44(local_400._4_4_,local_d8);
      uStack_148 = CONCAT44(local_3f8,uStack_c8);
      uStack_168 = uStack_e8;
      local_170 = local_f0;
      uStack_160 = local_e0;
      local_150 = local_d0;
      uStack_138 = uStack_b8;
      uStack_140 = uStack_c0;
      FUN_002cec8c((float *)&local_f0,(float *)param_3);
      uStack_e8 = CONCAT44(*(undefined4 *)(param_3 + 0x10),(undefined4)uStack_e8);
      local_d4 = *(undefined4 *)(param_3 + 0x14);
      uStack_c4 = *(undefined4 *)(param_3 + 0x18);
      uStack_198 = CONCAT44(local_d4,local_d8);
      uStack_188 = CONCAT44(uStack_c4,uStack_c8);
      uStack_1a8 = uStack_e8;
      local_1b0 = local_f0;
      uStack_1a0 = local_e0;
      local_190 = local_d0;
      uStack_178 = uStack_b8;
      uStack_180 = uStack_c0;
      FUN_002d8d30((long)auStack_130,(long)&local_170,(float *)&local_1b0);
      local_124 = local_124 + 0.0;
      local_114 = local_114 + *(float *)(param_1._0_8_ + 0xc624);
      local_104 = local_104 + 0.0;
      cVar7 = (this->data).field_0xf0;
      __dest = &(this->data).offset_0x60;
      __src = &(this->data).offset_0x114;
      if (cVar7 != '\0') {
        __src = &(this->data).offset_0x20c;
      }
      memcpy(__dest,__src,0xf8);
                    /* try { // try from 003ce348 to 003ce37f has its CatchHandler @ 003ce734 */
      glUseProgram(*(undefined4 *)&(this->data).offset_0x60);
      glBindBufferBase(0x8a11,*(undefined4 *)&(this->data).field_0x20,uVar36);
      iVar3 = *(int *)&(this->data).field_0x4;
      if (-1 < iVar3) {
        glUniform1i(iVar3,param_2._8_8_ & 0xffffffff);
      }
      glUniformMatrix4fv(*(undefined4 *)&(this->data).field_0x10,1,1,auStack_130);
      fVar30 = *(float *)(param_1._0_8_ + 0xc628);
      uVar31 = *(undefined4 *)(param_1._0_8_ + 0xc58c);
      uVar36 = *(undefined4 *)(param_1._0_8_ + 0xc590);
      uVar43 = *(undefined4 *)(param_1._0_8_ + 0xc57c);
      uVar44 = 0x3f800000;
      uVar33 = *(undefined4 *)(param_1._0_8_ + 0xc594);
      uVar17 = *(undefined4 *)(param_1._0_8_ + 0xc5a0);
      uVar18 = *(undefined4 *)(param_1._0_8_ + 0xc59c);
      uVar19 = *(undefined4 *)(param_1._0_8_ + 0xc5a4);
      if (cVar6 != '\0') {
        uVar31 = 0x3f800000;
        uVar36 = 0x3f800000;
        uVar33 = uVar44;
        uVar17 = uVar44;
        uVar18 = uVar44;
        uVar19 = uVar44;
      }
                    /* try { // try from 003ce3c8 to 003ce3cb has its CatchHandler @ 003ce724 */
      glUniform4f(uVar31,uVar36,uVar33,*(undefined4 *)(param_1._0_8_ + 0xc580),
                  *(undefined4 *)&(this->data).field_0x28);
      fVar20 = DAT_002334e4;
      uVar33 = *(undefined4 *)&(this->data).field_0x34;
      fVar45 = (1.0 - *(float *)(param_1._0_8_ + 0xc588)) * DAT_002334e4;
      if (cVar7 == '\0') {
                    /* try { // try from 003ce4e8 to 003ce523 has its CatchHandler @ 003ce730 */
        glUniform4f(uVar18,uVar17,uVar19,*(undefined4 *)((long)&(this->data).offset_0x3cc + 4),
                    uVar33);
        puVar2 = &(this->data).offset_0xf4;
        if (cVar6 != '\0') {
          puVar2 = &(this->data).offset_0x104;
        }
        glUniform4fv(*(undefined4 *)&(this->data).field_0x40,1,puVar2);
        glUniform2f(uVar43,fVar30 + fVar20,*(undefined4 *)&(this->data).field_0x4c);
        fVar20 = DAT_002334d8;
        uVar24 = (long)((int)((ulong)((long)local_3b0 - (long)local_3b8) >> 2) * -0x49249249) - 1;
        uVar28 = 0;
        puVar29 = (undefined4 *)&(this->data).field_0x58;
        while( true ) {
          uVar1 = uVar28;
          if ((long)((int)((ulong)((long)local_3b0 - (long)local_3b8) >> 2) * -0x49249249) <=
              (long)uVar28) {
            uVar1 = uVar24;
          }
          fVar32 = *(float *)((long)local_3b8 + uVar1 * 0x1c + 0x10);
          fVar37 = *(float *)((long)local_3b8 + uVar1 * 0x1c + 0x14);
          local_f0 = CONCAT44(local_f0._4_4_,fVar37);
          fVar38 = *(float *)((long)local_3b8 + uVar1 * 0x1c + 0x18);
          local_170 = CONCAT44(local_170._4_4_,fVar38);
          fVar39 = *(float *)((long)local_3b8 + uVar24 * 0x1c + 0x10);
          fVar40 = *(float *)((long)local_3b8 + uVar24 * 0x1c + 0x14);
          fVar41 = *(float *)((long)local_3b8 + uVar24 * 0x1c + 0x18);
          fVar46 = fVar37 - fVar40;
          fVar42 = fVar32 - fVar39;
          fVar47 = fVar38 - fVar41;
          if (fVar20 <= SQRT(fVar47 + fVar47 * (fVar42 + fVar42 * fVar46 * fVar46))) {
            fVar38 = fVar41;
            fVar32 = fVar39;
            fVar37 = fVar40;
          }
          fVar39 = 0.0;
          if ((uVar24 & 0xffffffff) != uVar28) {
            fVar39 = *(float *)(param_1._0_8_ + 0xc624);
          }
                    /* try { // try from 003ce5e8 to 003ce5ef has its CatchHandler @ 003ce744 */
          glUniform4f(fVar32,fVar39 + fVar37,fVar38,fVar30 + fVar45,*puVar29);
          if (uVar28 == 2) break;
          uVar28 = uVar28 + 1;
          puVar29 = puVar29 + 3;
        }
      }
      else {
        puVar2 = &(this->data).offset_0xf4;
        if (cVar6 != '\0') {
          puVar2 = &(this->data).offset_0x104;
        }
                    /* try { // try from 003ce3f8 to 003ce3ff has its CatchHandler @ 003ce730 */
        glUniform4fv(uVar33,1,puVar2);
        fVar20 = DAT_002334d8;
        uVar24 = (long)((int)((ulong)((long)local_3b0 - (long)local_3b8) >> 2) * -0x49249249) - 1;
        uVar28 = 0;
        puVar29 = (undefined4 *)&(this->data).field_0x40;
        while( true ) {
          uVar1 = uVar28;
          if ((long)((int)((ulong)((long)local_3b0 - (long)local_3b8) >> 2) * -0x49249249) <=
              (long)uVar28) {
            uVar1 = uVar24;
          }
          fVar32 = *(float *)((long)local_3b8 + uVar1 * 0x1c + 0x10);
          fVar37 = *(float *)((long)local_3b8 + uVar1 * 0x1c + 0x14);
          local_f0 = CONCAT44(local_f0._4_4_,fVar37);
          fVar38 = *(float *)((long)local_3b8 + uVar1 * 0x1c + 0x18);
          local_170 = CONCAT44(local_170._4_4_,fVar38);
          fVar39 = *(float *)((long)local_3b8 + uVar24 * 0x1c + 0x10);
          fVar40 = *(float *)((long)local_3b8 + uVar24 * 0x1c + 0x14);
          fVar41 = *(float *)((long)local_3b8 + uVar24 * 0x1c + 0x18);
          fVar46 = fVar37 - fVar40;
          fVar42 = fVar32 - fVar39;
          fVar47 = fVar38 - fVar41;
          if (fVar20 <= SQRT(fVar47 + fVar47 * (fVar42 + fVar42 * fVar46 * fVar46))) {
            fVar38 = fVar41;
            fVar32 = fVar39;
            fVar37 = fVar40;
          }
          fVar39 = 0.0;
          if ((uVar24 & 0xffffffff) != uVar28) {
            fVar39 = *(float *)(param_1._0_8_ + 0xc624);
          }
                    /* try { // try from 003ce4c4 to 003ce4cb has its CatchHandler @ 003ce74c */
          glUniform4f(fVar32,fVar39 + fVar37,fVar38,fVar30 + fVar45,*puVar29);
          if (uVar28 == 2) break;
          uVar28 = uVar28 + 1;
          puVar29 = puVar29 + 3;
        }
      }
      memcpy(auStack_2a8,__dest,0xf8);
                    /* try { // try from 003ce61c to 003ce62b has its CatchHandler @ 003ce730 */
      FUN_003ce78c((long)this_00,auStack_2a8,*(undefined4 *)((long)&(this->data).offset_0x34c + 4),0
                  );
      lVar23 = (this->data).offset_0x358;
      if (0 < (int)((ulong)((this->data).offset_0x360 - lVar23) >> 2)) {
        lVar27 = 0;
        do {
          iVar3 = *(int *)((long)&(this->data).offset_0x34c + 4);
          iVar4 = *(int *)(lVar23 + lVar27 * 4);
          iVar5 = *(int *)((this->data).offset_0x370 + lVar27 * 4);
          memcpy(auStack_3a0,__dest,0xf8);
                    /* try { // try from 003ce680 to 003ce68f has its CatchHandler @ 003ce748 */
          FUN_003ce78c((long)this_00,auStack_3a0,iVar5 * 6,(long)((iVar4 + iVar3) * 2));
          lVar23 = (this->data).offset_0x358;
          lVar27 = lVar27 + 1;
        } while (lVar27 < (int)((ulong)((this->data).offset_0x360 - lVar23) >> 2));
      }
      if (local_3d0 != (undefined8 *)0x0) {
        local_3c8 = local_3d0;
        operator_delete(local_3d0);
      }
      if (local_3b8 != (undefined8 *)0x0) {
        local_3b0 = local_3b8;
        operator_delete(local_3b8);
      }
    }
  }
  if ((uVar21 & 1) != 0) {
                    /* try { // try from 003ce6d4 to 003ce6d7 has its CatchHandler @ 003ce72c */
    ATrace_endSection();
  }
  if (*(long *)(lVar8 + 0x28) == local_b0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002d7508  OVR::Guardian::DebugTextMenuItem::DebugTextMenuItem  size=156

void __thiscall
OVR::Guardian::DebugTextMenuItem::DebugTextMenuItem
          (DebugTextMenuItem *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  this->vftablePtr = (DebugTextMenuItem_vftable *)&MenuItem::vftable;
  (this->data).offset_0x8 = 0;
  (this->data).offset_0x0 = 0;
  (this->data).offset_0x18 = 0;
  (this->data).offset_0x10 = 0;
  (this->data).offset_0x20 = 0;
                    /* try { // try from 002d7540 to 002d754f has its CatchHandler @ 002d75e4 */
  auVar1 = FUN_002ca5f0(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (ulong *)&(this->data).offset_0x28,"",param_1._8_8_,param_2,param_3,param_4,
                        param_5,param_6);
                    /* try { // try from 002d7554 to 002d755f has its CatchHandler @ 002d75cc */
  auVar1 = FUN_002ca5f0(auVar1,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (ulong *)&(this->data).offset_0x40,"",param_1._8_8_,param_2,param_3,param_4,
                        param_5,param_6);
  this->vftablePtr = &vftable;
                    /* try { // try from 002d7570 to 002d757f has its CatchHandler @ 002d75bc */
  auVar1 = FUN_002ca5f0(auVar1,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&(this->data).offset_0x58,
                        "X ",param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 002d7584 to 002d758f has its CatchHandler @ 002d75a4 */
  FUN_002ca5f0(auVar1,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&(this->data).offset_0x70,"- ",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  (this->data).offset_0x88 = 0;
  return;
}


// ==== 002d7640  OVR::Guardian::DebugTextMenuItem::~DebugTextMenuItem  size=76

void __thiscall OVR::Guardian::DebugTextMenuItem::~DebugTextMenuItem(DebugTextMenuItem *this)

{
  ulong uVar1;
  
  uVar1 = (this->data).offset_0x70;
  this->vftablePtr = &vftable;
  if ((uVar1 & 1) != 0) {
    operator_delete(*(void **)&(this->data).field_0x80);
  }
  if (((this->data).offset_0x58 & 1) != 0) {
    operator_delete(*(void **)&(this->data).field_0x68);
  }
  CycleLogSpaceMenuItem::~CycleLogSpaceMenuItem((CycleLogSpaceMenuItem *)this);
  return;
}


// ==== 002d768c  OVR::Guardian::DebugTextMenuItem::~DebugTextMenuItem  size=84

void __thiscall OVR::Guardian::DebugTextMenuItem::~DebugTextMenuItem(DebugTextMenuItem *this)

{
  ulong uVar1;
  
  uVar1 = (this->data).offset_0x70;
  this->vftablePtr = &vftable;
  if ((uVar1 & 1) != 0) {
    operator_delete(*(void **)&(this->data).field_0x80);
  }
  if (((this->data).offset_0x58 & 1) != 0) {
    operator_delete(*(void **)&(this->data).field_0x68);
  }
  CycleLogSpaceMenuItem::~CycleLogSpaceMenuItem((CycleLogSpaceMenuItem *)this);
  operator_delete(this);
  return;
}


// ==== 00306708  OVR::Guardian::GuardianBaseObject::GuardianBaseObject  size=136

/* OVR::Guardian::GuardianBaseObject member function inherited by OVR::Guardian::GuardianFloor */

int __thiscall OVR::Guardian::GuardianBaseObject::GuardianBaseObject(GuardianBaseObject *this)

{
  int iVar1;
  
  this->vftablePtr = (GuardianBaseObject_vftable *)&GuardianFloor::vftable;
  FUN_002e5390(&this[0x12].data.offset_0x18);
  FUN_002e5390((long *)&this[0x12].data);
  this[0xe].data.offset_0x28 = &vftable;
  FUN_002ce6dc((mutex *)&this[0xe].data.field_0x30);
  FUN_00307494(&this[0xe].data.offset_0x10);
  FUN_00307508(&this[0xe].vftablePtr);
  this[10].data.offset_0x18 = &vftable;
  FUN_002ce6dc((mutex *)&this[10].data.offset_0x20);
  *(GuardianBaseObject_vftable **)((long)&this[6].data.offset_0x34 + 4) = &vftable;
  FUN_002ce6dc((mutex *)((long)&this[6].data.offset_0x3c + 4));
  this[3].data.offset_0x8 = &vftable;
  FUN_002ce6dc((mutex *)&this[3].data.offset_0x10);
  this->vftablePtr = &vftable;
  iVar1 = FUN_002ce6dc((mutex *)&this->data);
  return iVar1;
}


// ==== 00306790  OVR::Guardian::GuardianBaseObject::GuardianBaseObject  size=144

/* OVR::Guardian::GuardianBaseObject member function inherited by OVR::Guardian::GuardianFloor */

void __thiscall OVR::Guardian::GuardianBaseObject::GuardianBaseObject(GuardianBaseObject *this)

{
  this->vftablePtr = (GuardianBaseObject_vftable *)&GuardianFloor::vftable;
  FUN_002e5390(&this[0x12].data.offset_0x18);
  FUN_002e5390((long *)&this[0x12].data);
  this[0xe].data.offset_0x28 = &vftable;
  FUN_002ce6dc((mutex *)&this[0xe].data.field_0x30);
  FUN_00307494(&this[0xe].data.offset_0x10);
  FUN_00307508(&this[0xe].vftablePtr);
  this[10].data.offset_0x18 = &vftable;
  FUN_002ce6dc((mutex *)&this[10].data.offset_0x20);
  *(GuardianBaseObject_vftable **)((long)&this[6].data.offset_0x34 + 4) = &vftable;
  FUN_002ce6dc((mutex *)((long)&this[6].data.offset_0x3c + 4));
  this[3].data.offset_0x8 = &vftable;
  FUN_002ce6dc((mutex *)&this[3].data.offset_0x10);
  this->vftablePtr = &vftable;
  FUN_002ce6dc((mutex *)&this->data);
  operator_delete(this);
  return;
}


// ==== 00307c9c  OVR::Guardian::GuardianBoundary::GuardianBoundary  size=140

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianBoundary::GuardianBoundary(GuardianBoundary *this,long param_1)

{
  GuardianBaseObject_vftable *pGVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  GuardianBaseObject *this_00;
  GuardianBaseObject *pGVar4;
  
  uVar3 = _UNK_0020f568;
  uVar2 = _DAT_0020f560;
  this_00 = (GuardianBaseObject *)(this->data).offset_0x0;
  pGVar4 = this_00;
  if (param_1 != 0) {
    pGVar4 = (GuardianBaseObject *)((long)this_00 + param_1 * 0x188);
    pGVar1 = (GuardianBaseObject_vftable *)(PTR_vtable_00522f30 + 0x10);
    do {
                    /* try { // try from 00307cdc to 00307ce3 has its CatchHandler @ 00307d28 */
      GuardianBaseObject::GuardianBaseObject(this_00);
      this_00->vftablePtr = pGVar1;
      *(undefined8 *)((long)&this_00[3].data.offset_0x10 + 4) = uVar3;
      *(undefined8 *)((long)&this_00[3].data.offset_0x8 + 4) = uVar2;
      this_00[3].data.offset_0x20 = 0;
      *(undefined4 *)((long)&this_00[3].data.offset_0x18 + 4) = 0;
      *(undefined4 *)((long)&this_00[3].data.offset_0x28 + 4) = 0;
      this_00 = (GuardianBaseObject *)&this_00[3].data.field_0x30;
    } while (this_00 != pGVar4);
  }
  (this->data).offset_0x0 = pGVar4;
  return;
}


// ==== 00307db0  OVR::Guardian::GuardianBoundary::GuardianBoundary  size=140

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianBoundary::GuardianBoundary(GuardianBoundary *this,long param_1)

{
  GuardianBaseObject_vftable *pGVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  GuardianBaseObject *this_00;
  GuardianBaseObject *pGVar4;
  
  uVar3 = _UNK_0020f568;
  uVar2 = _DAT_0020f560;
  this_00 = (GuardianBaseObject *)(this->data).offset_0x8;
  pGVar4 = this_00;
  if (param_1 != 0) {
    pGVar4 = (GuardianBaseObject *)((long)this_00 + param_1 * 0x188);
    pGVar1 = (GuardianBaseObject_vftable *)(PTR_vtable_00522f30 + 0x10);
    do {
                    /* try { // try from 00307df0 to 00307df7 has its CatchHandler @ 00307e3c */
      GuardianBaseObject::GuardianBaseObject(this_00);
      this_00->vftablePtr = pGVar1;
      *(undefined8 *)((long)&this_00[3].data.offset_0x10 + 4) = uVar3;
      *(undefined8 *)((long)&this_00[3].data.offset_0x8 + 4) = uVar2;
      this_00[3].data.offset_0x20 = 0;
      *(undefined4 *)((long)&this_00[3].data.offset_0x18 + 4) = 0;
      *(undefined4 *)((long)&this_00[3].data.offset_0x28 + 4) = 0;
      this_00 = (GuardianBaseObject *)&this_00[3].data.field_0x30;
    } while (this_00 != pGVar4);
  }
  (this->data).offset_0x8 = pGVar4;
  return;
}


// ==== 00307f2c  OVR::Guardian::GuardianBoundary::GuardianBoundary  size=164

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianBoundary::GuardianBoundary(GuardianBoundary *this,undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
                    /* try { // try from 00307f44 to 00307f47 has its CatchHandler @ 00307fe4 */
  GuardianBaseObject::GuardianBaseObject((GuardianBaseObject *)this);
  uVar2 = _UNK_0020f568;
  uVar3 = _DAT_0020f560;
  puVar1 = &(this->data).offset_0xf4;
  this->vftablePtr = (GuardianBoundary_vftable *)(PTR_vtable_00522f30 + 0x10);
  (this->data).offset_0x104 = 0;
  (this->data).offset_0xfc = uVar2;
  *puVar1 = uVar3;
  (this->data).offset_0x10c = 0;
  (this->data).offset_0x114 = 0;
                    /* try { // try from 00307f7c to 00307f7f has its CatchHandler @ 00307fd0 */
  FUN_002da8c4((int *)&(this->data).offset_0x28,(int *)(param_1 + 6));
  (this->data).offset_0xf0 = *(undefined1 *)(param_1 + 0x2c);
  (this->data).offset_0xf1 = *(undefined1 *)((long)param_1 + 0x161);
  if ((GuardianBoundary *)param_1 != this) {
    uVar3 = *(undefined8 *)((long)param_1 + 0x164);
    (this->data).offset_0xfc = *(undefined8 *)((long)param_1 + 0x16c);
    *puVar1 = uVar3;
    uVar3 = *(undefined8 *)((long)param_1 + 0x174);
    (this->data).offset_0x10c = *(undefined4 *)((long)param_1 + 0x17c);
    (this->data).offset_0x104 = uVar3;
  }
  (this->data).offset_0x110 = *(undefined4 *)(param_1 + 0x30);
  return;
}


// ==== 00349d18  OVR::Guardian::GuardianBoundary::GuardianBoundary  size=372

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall OVR::Guardian::GuardianBoundary::GuardianBoundary(GuardianBoundary *this)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  GuardianBaseObject::GuardianBaseObject((GuardianBaseObject *)this);
  this->vftablePtr = (GuardianBoundary_vftable *)(PTR_vtable_00522fb0 + 0x10);
                    /* try { // try from 00349d44 to 00349d47 has its CatchHandler @ 00349ea4 */
  GuardianBaseObject::GuardianBaseObject((GuardianBaseObject *)&(this->data).offset_0xf0);
  puVar1 = PTR_vtable_00522fb8;
  *(undefined8 *)&this[1].data.field_0xd0 = 0;
  *(undefined8 *)&this[1].data.field_0xc8 = 0;
  *(undefined8 *)&this[1].data.field_0xe0 = 0;
  *(undefined8 *)&this[1].data.field_0xd8 = 0;
  *(undefined **)&(this->data).offset_0xf0 = puVar1 + 0x10;
                    /* try { // try from 00349d64 to 00349d67 has its CatchHandler @ 00349e9c */
  GuardianBaseObject::GuardianBaseObject((GuardianBaseObject *)&this[1].data.field_0xe8);
  puVar1 = PTR_vtable_00522fc0 + 0x10;
  *(undefined **)&this[1].data.field_0xe8 = puVar1;
  *(undefined8 *)&this[2].data.field_0xdc = 0;
  *(undefined8 *)&this[2].data.field_0xd4 = 0;
  *(undefined8 *)&this[2].data.field_0xec = 0;
  *(undefined8 *)&this[2].data.field_0xe4 = 0;
  this[2].data.offset_0xf4 = 0;
  *(undefined8 *)&this[2].data.field_0xc8 = 0;
  *(undefined8 *)&this[2].data.field_0xc0 = 0;
  *(undefined4 *)&this[2].data.field_0xcf = 0;
                    /* try { // try from 00349da8 to 00349dab has its CatchHandler @ 00349e94 */
  GuardianBaseObject::GuardianBaseObject
            ((GuardianBaseObject *)((long)&this[2].data.offset_0xfc + 4));
  *(undefined **)((long)&this[2].data.offset_0xfc + 4) = puVar1;
  this[3].data.offset_0xf4 = 0;
  *(undefined8 *)&this[3].data.field_0xec = 0;
  this[3].data.offset_0x104 = 0;
  this[3].data.offset_0xfc = 0;
  this[3].data.offset_0x10c = 0;
  this[3].data.offset_0x110 = 0;
  *(undefined8 *)&this[3].data.field_0xe0 = 0;
  *(undefined8 *)&this[3].data.field_0xd8 = 0;
  *(undefined4 *)&this[3].data.field_0xe7 = 0;
  this[4].data.offset_0x0 = 0;
  this[4].vftablePtr = (GuardianBoundary_vftable *)0x0;
  this[4].data.offset_0x10 = 0;
  this[4].data.offset_0x8 = 0;
  this[4].data.offset_0x20 = 0;
  this[4].data.offset_0x18 = 0;
                    /* try { // try from 00349dec to 00349def has its CatchHandler @ 00349e8c */
  GuardianBaseObject::GuardianBaseObject((GuardianBaseObject *)&this[4].data.offset_0x28);
  uVar3 = _UNK_0020f568;
  uVar2 = _DAT_0020f560;
  this[4].data.offset_0x28 = PTR_vtable_00522f30 + 0x10;
  *(undefined8 *)((long)&this[5].data.offset_0x8 + 4) = uVar3;
  *(undefined8 *)((long)&this[5].data.offset_0x0 + 4) = uVar2;
  *(undefined8 *)((long)&this[5].data.offset_0x10 + 4) = 0;
  *(undefined4 *)((long)&this[5].data.offset_0x18 + 4) = 0;
  *(undefined8 *)((long)&this[5].data.offset_0x20 + 4) = 0;
  *(undefined8 *)&this[5].data.field_0x8 = 0;
  this[5].data.offset_0x50 = 0;
  this[5].data.offset_0x48 = 0;
  this[5].data.offset_0x60 = 0;
  this[5].data.offset_0x58 = 0;
  *(undefined8 *)((long)&this[5].data.offset_0x3c + 4) = 0;
  *(undefined8 *)((long)&this[5].data.offset_0x34 + 4) = 0;
  *(undefined8 *)&this[5].data.field_0x70 = 0;
  *(undefined8 *)&this[5].data.field_0x68 = 0;
  *(undefined8 *)&this[5].data.field_0x80 = 0;
  *(undefined8 *)&this[5].data.field_0x78 = 0;
                    /* try { // try from 00349e4c to 00349e6f has its CatchHandler @ 00349eac */
  FUN_002dc568((undefined8 *)&this[5].data.field_0x8c);
  FUN_002dc568((undefined8 *)((long)&this[6].data.offset_0x60 + 4));
  FUN_002dc568(&this[6].data.offset_0xf4);
  FUN_002dc568((undefined8 *)&this[7].data.field_0x64);
  FUN_002dc568(&this[8].data.offset_0x3c);
  this[8].data.field_0xcc = 0;
  *(undefined4 *)&this[8].data.field_0xd0 = 0xffffffff;
  return;
}


// ==== 0030757c  OVR::Guardian::GuardianFloorPainting::GuardianFloorPainting  size=364

void __thiscall
OVR::Guardian::GuardianFloorPainting::GuardianFloorPainting
          (GuardianFloorPainting *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3
          ,undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  GuardianBaseObject_vftable *pGVar1;
  ulong uVar2;
  long lVar3;
  GuardianBaseObject *pGVar4;
  GuardianBaseObject *pGVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  GuardianBaseObject *pGVar9;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 auStack_70 [2];
  GuardianBaseObject *local_60;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  lVar6 = (this->data).offset_0x0;
  lVar7 = (this->data).offset_0x8;
  if ((ulong)((lVar7 - lVar6 >> 3) * 0x51b3bea3677d46cf) < (ulong)param_1._0_8_) {
    lVar6 = (lVar6 - (long)this->vftablePtr >> 3) * 0x51b3bea3677d46cf;
    uVar2 = lVar6 + param_1._0_8_;
    if (0xae4c415c9882b9 < uVar2) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error
                (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1._0_8_,lVar6,param_2,
                 param_3,param_4,param_5,param_6);
    }
    lVar7 = lVar7 - (long)this->vftablePtr >> 3;
    uVar8 = lVar7 * -0x5c9882b931057262;
    if (uVar2 <= uVar8) {
      uVar2 = uVar8;
    }
    if (0x572620ae4c415b < (ulong)(lVar7 * 0x51b3bea3677d46cf)) {
      uVar2 = 0xae4c415c9882b9;
    }
    FUN_00307784(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_70,uVar2,lVar6,
                 &(this->data).offset_0x8,param_3,param_4,param_5,param_6);
    pGVar9 = (GuardianBaseObject *)((long)local_60 + param_1._0_8_ * 0x178);
    pGVar1 = (GuardianBaseObject_vftable *)(PTR_vtable_00522f28 + 0x10);
    do {
                    /* try { // try from 00307660 to 00307667 has its CatchHandler @ 003076f0 */
      GuardianBaseObject::GuardianBaseObject(local_60);
      local_60->vftablePtr = pGVar1;
      pGVar4 = local_60 + 3;
      *(undefined4 *)((long)&local_60[3].data.offset_0x18 + 4) = 0;
      pGVar5 = local_60 + 3;
      local_60 = (GuardianBaseObject *)&local_60[3].data.offset_0x20;
      *(undefined8 *)((long)&(pGVar5->data).offset_0x10 + 4) = 0;
      *(undefined8 *)((long)&(pGVar4->data).offset_0x8 + 4) = 0;
    } while (local_60 != pGVar9);
    local_60 = pGVar9;
                    /* try { // try from 00307690 to 0030769b has its CatchHandler @ 003076e8 */
    FUN_00307804((long *)this,auStack_70);
    FUN_00307894(auStack_70);
  }
  else {
    GuardianFloorPainting(this,param_1._0_8_);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00307708  OVR::Guardian::GuardianFloorPainting::GuardianFloorPainting  size=116

void __thiscall
OVR::Guardian::GuardianFloorPainting::GuardianFloorPainting
          (GuardianFloorPainting *this,long param_1)

{
  GuardianBaseObject_vftable *pGVar1;
  GuardianBaseObject *pGVar2;
  GuardianBaseObject *pGVar3;
  GuardianBaseObject *this_00;
  GuardianBaseObject *pGVar4;
  
  this_00 = (GuardianBaseObject *)(this->data).offset_0x0;
  pGVar4 = this_00;
  if (param_1 != 0) {
    pGVar4 = (GuardianBaseObject *)((long)this_00 + param_1 * 0x178);
    pGVar1 = (GuardianBaseObject_vftable *)(PTR_vtable_00522f28 + 0x10);
    do {
                    /* try { // try from 00307738 to 0030773f has its CatchHandler @ 0030777c */
      GuardianBaseObject::GuardianBaseObject(this_00);
      this_00->vftablePtr = pGVar1;
      pGVar2 = this_00 + 3;
      *(undefined4 *)((long)&this_00[3].data.offset_0x18 + 4) = 0;
      pGVar3 = this_00 + 3;
      this_00 = (GuardianBaseObject *)&this_00[3].data.offset_0x20;
      *(undefined8 *)((long)&(pGVar3->data).offset_0x10 + 4) = 0;
      *(undefined8 *)((long)&(pGVar2->data).offset_0x8 + 4) = 0;
    } while (this_00 != pGVar4);
  }
  (this->data).offset_0x0 = pGVar4;
  return;
}


// ==== 003078ec  OVR::Guardian::GuardianFloorPainting::GuardianFloorPainting  size=112

void __thiscall
OVR::Guardian::GuardianFloorPainting::GuardianFloorPainting
          (GuardianFloorPainting *this,long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
                    /* try { // try from 00307904 to 00307907 has its CatchHandler @ 00307970 */
  GuardianBaseObject::GuardianBaseObject((GuardianBaseObject *)this);
  puVar1 = &(this->data).offset_0xf4;
  this->vftablePtr = (GuardianFloorPainting_vftable *)(PTR_vtable_00522f28 + 0x10);
  (this->data).offset_0xfc = 0;
  *puVar1 = 0;
  (this->data).offset_0x104 = 0;
                    /* try { // try from 00307934 to 00307937 has its CatchHandler @ 0030795c */
  FUN_002da8c4((int *)&(this->data).offset_0x28,(int *)(param_1 + 0x30));
  (this->data).offset_0xf0 = *(undefined1 *)(param_1 + 0x160);
  uVar2 = *(undefined8 *)(param_1 + 0x164);
  (this->data).offset_0xfc = *(undefined8 *)(param_1 + 0x16c);
  *puVar1 = uVar2;
  return;
}


// ==== 0034d3e8  OVR::Guardian::GuardianPlayspaceScanRendererObject::GuardianPlayspaceScanRendererObject  size=68

void __thiscall
OVR::Guardian::GuardianPlayspaceScanRendererObject::GuardianPlayspaceScanRendererObject
          (GuardianPlayspaceScanRendererObject *this)

{
  GuardianBaseObject::GuardianBaseObject((GuardianBaseObject *)this);
  this->vftablePtr = &vftable;
                    /* try { // try from 0034d40c to 0034d41f has its CatchHandler @ 0034d42c */
  FUN_002dc568(&(this->data).offset_0xf8);
  FUN_002dc568(&(this->data).offset_0x1f0);
  FUN_002dc568(&(this->data).offset_0x2e8);
  return;
}


// ==== 0034ab84  OVR::Guardian::GuardianRender::deleting_destructor  size=36

void __thiscall
OVR::Guardian::GuardianRender::deleting_destructor
          (GuardianRender *this,undefined1 param_1 [16],char *param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,char *param_7,undefined *param_8,
          undefined8 *param_9,undefined8 param_10,char *param_11,undefined *param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 in_stack_fffffffffffffff8;
  
  ~GuardianRender(this,param_1,param_2,param_3,param_4,param_5,param_6,unaff_x29,unaff_x30,unaff_x19
                  ,in_stack_fffffffffffffff8,param_7,param_8,param_9,param_10,param_11,param_12);
  operator_delete(this);
  return;
}


// ==== 0034a8a0  OVR::Guardian::GuardianRender::~GuardianRender  size=464

int __thiscall
OVR::Guardian::GuardianRender::~GuardianRender
          (GuardianRender *this,undefined1 param_1 [16],char *param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,undefined8 param_10,char *param_11,
          undefined *param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  int iVar1;
  long *plVar2;
  ulong uVar3;
  void *pvVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  char *pcVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar9 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  plVar2 = *(long **)&this[1].data.field_0xb30;
  this->vftablePtr = &vftable;
                    /* try { // try from 0034a8d0 to 0034a91b has its CatchHandler @ 0034aa74 */
  uVar3 = (**(code **)(*plVar2 + 0x58))(plVar2,0x1c);
  uVar5 = extraout_x1;
  auVar9 = extraout_q0;
  if ((uVar3 & 1) == 0) {
    this[0x1f].data.field_0xb5 = 0;
    pcVar6 = "GuardianRender: Rendering status changed: %s";
    param_2 = "false";
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "GuardianRender: Rendering status changed: %s","false",param_3,param_4,param_5,
                 param_6);
    FUN_0034592c((ulong)this);
    uVar5 = extraout_x1_00;
    param_1._8_8_ = pcVar6;
    auVar9 = extraout_q0_00;
  }
  src_GuardianRender__0034ab0c
            (auVar9,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,uVar5,param_1._8_8_,param_2
             ,param_3,param_4,param_5,param_6);
  pvVar4 = *(void **)&this[0x1f].data.field_0x88;
  if (pvVar4 != (void *)0x0) {
    *(void **)&this[0x1f].data.field_0x90 = pvVar4;
    operator_delete(pvVar4);
  }
  FUN_002e5390((long *)&this[0x1f].data.field_0x70);
  FUN_002e5390((long *)&this[0x1f].data.field_0x58);
                    /* try { // try from 0034a958 to 0034a95b has its CatchHandler @ 0034aa70 */
  FUN_002da95c((int *)&this[0x1e].data.field_0xd98);
  lVar8 = -0x18c60;
  puVar7 = (undefined8 *)&this[0x1e].data.field_0x940;
  do {
    pvVar4 = (void *)puVar7[0xc];
    if (pvVar4 != (void *)0x0) {
      puVar7[0xd] = pvVar4;
      operator_delete(pvVar4);
    }
    FUN_0034b364(puVar7);
    lVar8 = lVar8 + 0xc630;
    puVar7 = puVar7 + -0x18c6;
  } while (lVar8 != 0);
  *(GuardianBaseObject_vftable **)&this[1].data.field_0x9c8 = &GuardianBaseObject::vftable;
  FUN_002ce6dc((mutex *)&this[1].data.field_0x9d0);
  pvVar4 = *(void **)&this[1].data.field_0x8a0;
  if (pvVar4 != (void *)0x0) {
    *(void **)&this[1].data.field_0x8a8 = pvVar4;
    operator_delete(pvVar4);
  }
  FUN_0034ce20((undefined8 *)&this[1].data.field_0x888);
  GuardianBaseObject::~GuardianBaseObject
            ((GuardianBaseObject *)&this[1].data.field_0x880,(GuardianBaseObject_vftable *)0x0);
  GuardianWall::~GuardianWall((GuardianWall *)&this[1].data.field_0x438);
  GuardianWall::~GuardianWall((GuardianWall *)&(this->data).field_0xda0);
  (this->data).offset_0x18 = (undefined **)(PTR_vtable_00522fb0 + 0x10);
  FUN_002e5390(&(this->data).offset_0x818);
  FUN_002e5390(&(this->data).offset_0x800);
  (this->data).offset_0x668 = &GuardianBaseObject::vftable.~GuardianBaseObject;
  FUN_002ce6dc((mutex *)&(this->data).field_0x670);
  FUN_00307494(&(this->data).offset_0x650);
  FUN_00307508(&(this->data).offset_0x638);
  (this->data).offset_0x498 = &GuardianBaseObject::vftable.~GuardianBaseObject;
  FUN_002ce6dc((mutex *)&(this->data).field_0x4a0);
  (this->data).offset_0x2f8 = &GuardianBaseObject::vftable.~GuardianBaseObject;
  FUN_002ce6dc((mutex *)&(this->data).field_0x300);
  (this->data).offset_0x178 = &GuardianBaseObject::vftable.~GuardianBaseObject;
  FUN_002ce6dc((mutex *)&(this->data).field_0x180);
  (this->data).offset_0x18 = &GuardianBaseObject::vftable.~GuardianBaseObject;
  iVar1 = FUN_002ce6dc((mutex *)&(this->data).field_0x20);
  return iVar1;
}


// ==== 00349f40  OVR::Guardian::GuardianWall::GuardianWall  size=120

void __thiscall OVR::Guardian::GuardianWall::GuardianWall(GuardianWall *this)

{
  GuardianBaseObject::GuardianBaseObject((GuardianBaseObject *)this);
  this->vftablePtr = (GuardianWall_vftable *)(PTR_vtable_00522fc8 + 0x10);
  (this->data).offset_0xfc = 0;
  (this->data).offset_0xf4 = 0;
  (this->data).offset_0x10c = 0;
  (this->data).offset_0x104 = 0;
                    /* try { // try from 00349f74 to 00349f7f has its CatchHandler @ 00349fb8 */
  FUN_002dc568(&(this->data).offset_0x114);
  FUN_002dc568(&(this->data).offset_0x20c);
  (this->data).offset_0x34c = 0;
  (this->data).offset_0x344 = 0;
  (this->data).offset_0x330 = 0;
  (this->data).offset_0x328 = 0;
  *(undefined8 *)&(this->data).field_0x340 = 0;
  (this->data).offset_0x338 = 0;
  (this->data).offset_0x310 = 0;
  (this->data).offset_0x308 = 0;
  (this->data).offset_0x320 = 0;
  (this->data).offset_0x318 = 0;
  (this->data).offset_0x360 = 0;
  (this->data).offset_0x358 = 0;
  (this->data).offset_0x370 = 0;
  (this->data).offset_0x368 = 0;
  (this->data).offset_0x380 = 0;
  (this->data).offset_0x378 = 0;
  (this->data).offset_0x390 = 0;
  (this->data).offset_0x388 = 0;
  (this->data).offset_0x3a0 = 0;
  (this->data).offset_0x398 = 0;
  (this->data).offset_0x3b0 = 0;
  (this->data).offset_0x3a8 = 0;
  (this->data).offset_0x3c0 = 0;
  (this->data).offset_0x3b8 = 0;
  (this->data).offset_0x3cc = 0;
  *(undefined8 *)((long)&(this->data).offset_0x3c0 + 4) = 0;
  return;
}


// ==== 003ce7e4  OVR::Guardian::GuardianWall::deleting_destructor  size=36

void __thiscall OVR::Guardian::GuardianWall::deleting_destructor(GuardianWall *this)

{
  ~GuardianWall(this);
  operator_delete(this);
  return;
}


// ==== 0034a7e4  OVR::Guardian::GuardianWall::~GuardianWall  size=188

int __thiscall OVR::Guardian::GuardianWall::~GuardianWall(GuardianWall *this)

{
  int iVar1;
  void *pvVar2;
  
  pvVar2 = (void *)(this->data).offset_0x3b8;
  this->vftablePtr = (GuardianWall_vftable *)(PTR_vtable_00522fc8 + 0x10);
  if (pvVar2 != (void *)0x0) {
    (this->data).offset_0x3c0 = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = (void *)(this->data).offset_0x3a0;
  if (pvVar2 != (void *)0x0) {
    (this->data).offset_0x3a8 = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = (void *)(this->data).offset_0x388;
  if (pvVar2 != (void *)0x0) {
    (this->data).offset_0x390 = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = (void *)(this->data).offset_0x370;
  if (pvVar2 != (void *)0x0) {
    (this->data).offset_0x378 = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = (void *)(this->data).offset_0x358;
  if (pvVar2 != (void *)0x0) {
    (this->data).offset_0x360 = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = (void *)(this->data).offset_0x338;
  if (pvVar2 != (void *)0x0) {
    *(void **)&(this->data).field_0x340 = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = (void *)(this->data).offset_0x320;
  if (pvVar2 != (void *)0x0) {
    (this->data).offset_0x328 = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = (void *)(this->data).offset_0x308;
  if (pvVar2 != (void *)0x0) {
    (this->data).offset_0x310 = pvVar2;
    operator_delete(pvVar2);
  }
  this->vftablePtr = (GuardianWall_vftable *)&GuardianBaseObject::vftable;
  iVar1 = FUN_002ce6dc((mutex *)&this->data);
  return iVar1;
}


