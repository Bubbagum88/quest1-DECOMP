// module-slam part 1 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   016de60c  BIVF::QuantizerDataProvider  [tag]
//   016736f8  Base::planeType  [tag]
//   01673774  Base::planeType  [tag]
//   0087f3d0  ImagePyramidPoolAllocatorBoltCv::initializeImpl  [tag]
//   0087c734  Orb::setup  [tag]
//   0087c768  Orb::setup  [tag]
//   00ef3dc4  OvrGoAttitudeFilter::pushBearingMessage  [tag]
//   00b24274  Sophus::SE3  [tag]
//   0167f840  Tensor::contiguous  [tag]
//   016830b4  Tensor::contiguous  [tag]
//   008ff7b4  VegaMapIO::saveExtraKP  [tag]
//   0071a550  VegaMapper::queueReadTask  [tag]
//   0071a7c0  VegaMapper::queueWriteTask  [tag]
//   0071e89c  VegaMapper::PushMessageFromTracker  [tag]
//   016dd9d8  _INIT_1000  [symbol]
//   016de52c  _INIT_1001  [symbol]
//   016deab0  _INIT_1002  [symbol]
//   016ec6b4  _INIT_1005  [symbol]
//   016ecf14  _INIT_1006  [symbol]
//   016f07a8  _INIT_1008  [symbol]
//   016f0f90  _INIT_1009  [symbol]
//   00876f34  _INIT_101  [symbol]
//   01724aac  _INIT_1012  [symbol]
//   01725108  _INIT_1013  [symbol]
//   01725514  _INIT_1014  [symbol]
//   0172a4b0  _INIT_1023  [symbol]
//   0172b020  _INIT_1024  [symbol]
//   0172cce4  _INIT_1025  [symbol]
//   0172dd54  _INIT_1026  [symbol]
//   0172f2dc  _INIT_1027  [symbol]
//   01736058  _INIT_1031  [symbol]
//   017388f0  _INIT_1032  [symbol]
//   01739628  _INIT_1033  [symbol]
//   01739c78  _INIT_1034  [symbol]
//   0173b2e0  _INIT_1035  [symbol]
//   0173b370  _INIT_1036  [symbol]
//   0173d7b4  _INIT_1038  [symbol]
//   01765d24  _INIT_1050  [symbol]
//   01766164  _INIT_1051  [symbol]
//   01766eb8  _INIT_1052  [symbol]
//   017732bc  _INIT_1053  [symbol]
//   008a77d8  _INIT_123  [symbol]
//   008bed6c  _INIT_126  [symbol]
//   008bf360  _INIT_127  [symbol]
//   008bedc4  _INIT_128  [symbol]
//   008f734c  _INIT_147  [symbol]
//   008f76a0  _INIT_148  [symbol]
//   008fa97c  _INIT_149  [symbol]
//   008fb210  _INIT_150  [symbol]
//   008fbe2c  _INIT_151  [symbol]
//   0091a094  _INIT_183  [symbol]
//   0091a654  _INIT_184  [symbol]
//   009215d4  _INIT_185  [symbol]
//   009217bc  _INIT_186  [symbol]
//   009250c0  _INIT_187  [symbol]
//   0092c330  _INIT_188  [symbol]
//   0092c3ec  _INIT_189  [symbol]
//   0092dd50  _INIT_190  [symbol]
//   0092ddf0  _INIT_191  [symbol]
//   0092e6bc  _INIT_192  [symbol]
//   0092e8cc  _INIT_193  [symbol]
//   0092ef30  _INIT_194  [symbol]
//   00939a9c  _INIT_203  [symbol]
//   0093a07c  _INIT_204  [symbol]
//   0093e64c  _INIT_205  [symbol]
//   0094e508  _INIT_206  [symbol]
//   0094e9fc  _INIT_207  [symbol]
//   009523ec  _INIT_208  [symbol]
//   00952f24  _INIT_209  [symbol]

// ==== 016de60c  FUN_016de60c  size=452

void FUN_016de60c(char *param_1,uint param_2,int param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  size_t sVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  char local_68 [8];
  long local_60;
  long lStack_58;
  long lStack_50;
  long lStack_48;
  long local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (*(int *)(DAT_01a4a5a8 + 0x10) == 1) {
    if ((PTR_PTR_019a7f88[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a7f88,*(undefined8 *)(PTR_PTR_019a7f88 + 8),
                         "Using brute force BIVF. Use for testing/debuggin only as this will be very slow."
                         ,0x50);
    }
    plVar7 = (long *)&DAT_01a4a5b8;
    if ((DAT_01a4a5b0 & 1) == 0) goto LAB_016de770;
  }
  else {
    plVar7 = (long *)(ulong)param_2;
    FUN_0173da20(local_68,param_2,param_3);
    if (local_68[0] != '\0') {
      *(long *)((long)param_1 + 0x20) = local_40;
      *(long *)((long)param_1 + 8) = lStack_58;
      *(long *)param_1 = local_60;
      *(long *)((long)param_1 + 0x18) = lStack_48;
      *(long *)((long)param_1 + 0x10) = lStack_50;
      goto LAB_016de6ec;
    }
    if ((param_2 - 1 & 0xffff) < 9) {
      param_1 = (&PTR_s_freak32_01939e60)[(short)(param_2 - 1)];
    }
    else {
      param_1 = "[invalid]";
    }
    sVar4 = strlen(param_1);
    FUN_009e5990(1,"data.has_value()","No quantizer data for descriptor {} with {} words",0x31,
                 param_1,sVar4,(long)param_3);
LAB_016de770:
    iVar3 = FUN_0192134c(&DAT_01a4a5b0);
    if (iVar3 != 0) {
      *plVar7 = 0;
      plVar7[1] = 0;
      plVar7[2] = 0;
                    /* try { // try from 016de78c to 016de793 has its CatchHandler @ 016de7d0 */
      puVar5 = (undefined8 *)FUN_0068b3fc(0x20);
      DAT_01a4a5c0 = puVar5 + 4;
      DAT_01a4a5b8 = puVar5;
      puVar5[1] = 0;
      *puVar5 = 0;
      puVar5[3] = 0;
      puVar5[2] = 0;
      DAT_01a4a5c8 = DAT_01a4a5c0;
      __cxa_atexit(FUN_0068b1f4,&DAT_01a4a5b8,&PTR_LOOP_0192cc20);
      FUN_01921464(&DAT_01a4a5b0);
    }
  }
  lVar1 = *plVar7;
  lVar6 = plVar7[1] - lVar1;
  if ((lVar6 == -1) || ((lVar1 == 0 && (lVar6 != 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  *(long *)param_1 = lVar6;
  *(long *)((long)param_1 + 8) = lVar1;
  *(long *)((long)param_1 + 0x10) = 1;
  *(undefined **)((long)param_1 + 0x18) = &DAT_019afeb8;
  *(long *)((long)param_1 + 0x20) = -1;
LAB_016de6ec:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016736f8  FUN_016736f8  size=124

void FUN_016736f8(long *param_1)

{
  char *local_30;
  int local_28;
  char *local_20;
  undefined4 local_18;
  
  local_28 = (int)param_1[0xd];
  if (local_28 == 1) {
    FUN_0171cfc4();
    (**(code **)(*param_1 + 0x10))(param_1);
    *(undefined1 *)(param_1 + 0x25) = 0;
    return;
  }
  local_30 = "Base::planeType";
  local_20 = "PlaneType::VERTICAL";
  local_18 = 1;
                    /* WARNING: Subroutine does not return */
  FUN_0167388c("Base::planeType == PlaneType::VERTICAL",&local_30,&DAT_0040e0d9,0);
}


// ==== 01673774  FUN_01673774  size=148

void FUN_01673774(long *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  char *local_40;
  int local_38;
  char *local_30;
  undefined4 local_28;
  
  local_38 = (int)param_1[0xd];
  if (local_38 == 1) {
    uVar1 = FUN_0171cec4();
    FUN_016ef708(param_2,uVar1);
    (**(code **)(*param_1 + 0x10))(param_1);
    *(undefined1 *)(param_1 + 0x25) = 0;
    return;
  }
  local_40 = "Base::planeType";
  local_30 = "PlaneType::VERTICAL";
  local_28 = 1;
                    /* WARNING: Subroutine does not return */
  FUN_0167388c("Base::planeType == PlaneType::VERTICAL",&local_40,&DAT_0040e0d9,0);
}


// ==== 0087f3d0  FUN_0087f3d0  size=360

void FUN_0087f3d0(long param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  undefined1 auVar5 [16];
  long *local_58;
  long *local_50;
  undefined1 auStack_48 [8];
  long local_40;
  undefined4 local_38;
  
  FUN_00935e48("PyramidImagePool",0x10,0xffff);
  if (*(long *)(param_1 + 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"memoryPool_ == nullptr",
                 "ImagePyramidPoolAllocatorBoltCv::initializeImpl() called multiple times",0x47);
  }
  local_40 = param_2 + 0x186de0;
  local_38 = 0;
  auVar5 = FUN_0068b3fc(0x40);
  plVar3 = auVar5._0_8_;
                    /* try { // try from 0087f420 to 0087f42f has its CatchHandler @ 0087f574 */
  FUN_0087f850(plVar3,auVar5._8_8_,auStack_48,"PyramidPoolBoltCv");
  plVar4 = *(long **)(param_1 + 0x18);
  local_58 = plVar3 + 3;
  *(long **)(param_1 + 0x10) = local_58;
  *(long **)(param_1 + 0x18) = plVar3;
  if (plVar4 != (long *)0x0) {
    lVar1 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1);
    if (lVar1 == 0) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    local_58 = *(long **)(param_1 + 0x10);
    if (local_58 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryPool_ != nullptr","Failed to allocate DSP image pyramid memory",0x2b);
    }
    plVar3 = *(long **)(param_1 + 0x18);
    local_50 = plVar3;
    if (plVar3 == (long *)0x0) goto LAB_0087f490;
  }
  local_50 = plVar3;
  FUN_0192a820(1,plVar3 + 1);
LAB_0087f490:
                    /* try { // try from 0087f490 to 0087f49b has its CatchHandler @ 0087f538 */
  uVar2 = FUN_00997e58(&local_58,0);
  plVar3 = local_50;
  if ((local_50 != (long *)0x0) &&
     (lVar1 = FUN_0192a880(0xffffffffffffffff,local_50 + 1), lVar1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"res",
                 "Failed to register bolt memory pool - are there two pyramid pool allocators?",0x4c
                );
  }
  return;
}


// ==== 0087c734  FUN_0087c734  size=48

void FUN_0087c734(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199a110 + 0x10);
                    /* try { // try from 0087c748 to 0087c75b has its CatchHandler @ 0087c764 */
  FUN_00879e78();
  FUN_00935e78("Orb::setup()",0xc);
  return;
}


// ==== 0087c768  FUN_0087c768  size=56

void FUN_0087c768(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199a110 + 0x10);
                    /* try { // try from 0087c780 to 0087c793 has its CatchHandler @ 0087c7a0 */
  FUN_00879e78();
  FUN_00935e78("Orb::setup()",0xc);
  free(param_1);
  return;
}


// ==== 00ef3dc4  FUN_00ef3dc4  size=32

void FUN_00ef3dc4(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","OvrGoAttitudeFilter::pushBearingMessage is not supported.",0x39);
}


// ==== 00b24274  FUN_00b24274  size=328

void FUN_00b24274(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  uVar5 = FUN_017663b4();
  puVar3 = PTR_DAT_0199cfe0;
  if (((*PTR_DAT_0199cfd8 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199cfd8), iVar4 != 0)) {
    puVar3[0x1c] = 0;
    puVar2 = PTR_DAT_0199cfe8;
    *(char **)(puVar3 + 8) = "Sophus::SE3<>";
    *(undefined8 *)(puVar3 + 0x10) = 0x20;
    *(undefined4 *)(puVar3 + 0x18) = 0xbb9f1080;
    *(undefined **)puVar3 = puVar2 + 0x10;
    puVar2 = PTR_DAT_0199ceb0;
    if (((*PTR_DAT_0199cea8 & 1) == 0) &&
       (iVar4 = FUN_0192134c(PTR_DAT_0199cea8), puVar1 = PTR_DAT_01998f48, iVar4 != 0)) {
      *(char **)(puVar2 + 8) = "float";
      *(undefined8 *)(puVar2 + 0x10) = 4;
      *(undefined4 *)(puVar2 + 0x18) = 0xf71e19b;
      puVar2[0x1c] = 1;
      *(undefined **)puVar2 = puVar1 + 0x10;
      FUN_01921464(PTR_DAT_0199cea8);
    }
    *(undefined **)(puVar3 + 0x20) = puVar2;
    FUN_01921464(PTR_DAT_0199cfd8);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar6 = (undefined8 *)FUN_0068b3fc(0x40);
  puVar6[1] = 0;
  puVar6[2] = uVar5;
  param_1[1] = puVar6 + 8;
  param_1[2] = puVar6 + 8;
  puVar6[5] = 0x20;
  puVar6[6] = puVar3;
  *param_1 = puVar6;
  *(undefined4 *)(puVar6 + 3) = 0;
  *(undefined4 *)(puVar6 + 7) = 0;
  *puVar6 = "anchorUuid";
  puVar6[4] = "T_Query_Anchor";
  return;
}


// ==== 0167f840  FUN_0167f840  size=840

void FUN_0167f840(undefined8 param_1,uint param_2,long *param_3,long *param_4)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  byte local_90 [8];
  ulong local_88;
  ulong uStack_80;
  undefined1 auStack_78 [24];
  long *local_60;
  long *local_58;
  ulong local_50;
  ulong uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  FUN_0167f44c(&local_60,param_1,param_2 & 1);
  if ((local_60 == (long *)0x0) ||
     (lVar6 = FUN_019224f4(local_60,PTR_PTR_019a7400,PTR_DAT_019a7408,0), plVar5 = local_58,
     lVar6 == 0)) {
    uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 0167facc to 0167fad7 has its CatchHandler @ 0167fbd4 */
    FUN_016d4c78(local_90,param_1);
                    /* try { // try from 0167fae0 to 0167fb2b has its CatchHandler @ 0167fbac */
    local_40 = (**(code **)(*local_60 + 0x20))(local_60);
    uStack_48 = (ulong)(local_90[0] >> 1);
    local_50 = (ulong)local_90 | 1;
    if ((local_90[0] & 1) != 0) {
      uStack_48 = local_88;
      local_50 = uStack_80;
    }
    uStack_38 = 0;
    FUN_018808a0(auStack_78,"Error reading from file {}; expected tensor but found {}.",0x39,0xcd,
                 &local_50);
                    /* try { // try from 0167fb30 to 0167fb57 has its CatchHandler @ 0167fb88 */
    FUN_01911438(uVar7,auStack_78);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  if (local_58 != (long *)0x0) {
    FUN_0192a820(1,local_58 + 1);
  }
  uVar8 = *(ulong *)(lVar6 + 8);
  if (0 < (long)uVar8) {
    lVar12 = 1;
    uVar11 = uVar8;
    do {
      uVar9 = uVar11 - 1;
      lVar13 = *(long *)(*(long *)(lVar6 + 0x10) + uVar9 * 8);
      if (lVar13 != 1) {
        if (*(long *)(*(long *)(lVar6 + 0x28) + uVar9 * 8) != lVar12) {
          uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 0167f8fc to 0167f907 has its CatchHandler @ 0167fbe4 */
          FUN_019114c0(uVar7,"Tensor::contiguous not implemented!");
                    /* try { // try from 0167f908 to 0167f93b has its CatchHandler @ 0167fbf4 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
        }
        lVar12 = lVar13 * lVar12;
      }
      bVar1 = 1 < (long)uVar11;
      uVar11 = uVar9;
    } while (bVar1);
  }
  uVar11 = param_3[1] - *param_3 >> 3;
  if (uVar8 < uVar11 || uVar8 - uVar11 == 0) {
    if (uVar8 < uVar11) {
      param_3[1] = *param_3 + uVar8 * 8;
    }
  }
  else {
    FUN_0069f664(param_3,uVar8 - uVar11);
  }
  if (0 < *(long *)(lVar6 + 8)) {
    lVar12 = 0;
    do {
      lVar13 = lVar12 * 8;
      lVar12 = lVar12 + 1;
      *(undefined8 *)(*param_3 + lVar13) = *(undefined8 *)(*(long *)(lVar6 + 0x10) + lVar13);
    } while (lVar12 < *(long *)(lVar6 + 8));
  }
  plVar10 = (long *)*param_3;
  plVar3 = (long *)param_3[1];
  if (plVar10 == plVar3) {
    uVar8 = 1;
  }
  else {
    uVar11 = (ulong)((long)plVar3 + (-8 - (long)plVar10)) >> 3;
    if (uVar11 == 0) {
      uVar8 = 1;
    }
    else {
      uVar11 = uVar11 + 1;
      uVar9 = uVar11 & 0x3ffffffffffffffe;
      plVar14 = plVar10 + 1;
      lVar12 = 1;
      lVar13 = 1;
      uVar8 = uVar9;
      do {
        plVar2 = plVar14 + -1;
        lVar4 = *plVar14;
        uVar8 = uVar8 - 2;
        plVar14 = plVar14 + 2;
        lVar12 = *plVar2 * lVar12;
        lVar13 = lVar4 * lVar13;
      } while (uVar8 != 0);
      uVar8 = lVar13 * lVar12;
      plVar10 = plVar10 + uVar9;
      if (uVar11 == uVar9) goto LAB_0167f9fc;
    }
    do {
      plVar14 = plVar10 + 1;
      uVar8 = *plVar10 * uVar8;
      plVar10 = plVar14;
    } while (plVar3 != plVar14);
  }
LAB_0167f9fc:
  uVar11 = param_4[1] - *param_4 >> 3;
  if (uVar8 < uVar11 || uVar8 - uVar11 == 0) {
    if (uVar8 < uVar11) {
      param_4[1] = *param_4 + uVar8 * 8;
    }
  }
  else {
                    /* try { // try from 0167fa10 to 0167fa17 has its CatchHandler @ 0167fba8 */
    FUN_0069f664(param_4,uVar8 - uVar11);
  }
  if (*(long *)(lVar6 + 0x40) != 0) {
    if (uVar8 != 0) {
      memmove((void *)*param_4,
              (void *)(*(long *)(*(long *)(lVar6 + 0x40) + 8) + *(long *)(lVar6 + 0x50) * 8),
              uVar8 << 3);
    }
    if ((plVar5 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
    if ((local_58 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,local_58 + 1), lVar6 == 0)) {
      (**(code **)(*local_58 + 0x10))(local_58);
      FUN_01910a4c(local_58);
    }
    return;
  }
  uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 0167fb64 to 0167fb6f has its CatchHandler @ 0167fba4 */
  FUN_019114c0(uVar7,"data() called on tensor with nil storage.");
                    /* try { // try from 0167fb70 to 0167fb87 has its CatchHandler @ 0167fba0 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 016830b4  FUN_016830b4  size=1016

void FUN_016830b4(long param_1,long *param_2)

{
  bool bVar1;
  long *plVar2;
  undefined8 *puVar3;
  size_t sVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  size_t __n;
  code *pcVar8;
  undefined8 *__s;
  void *__ptr;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  undefined8 *puVar13;
  long *plVar14;
  long *plVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  long *plVar21;
  long lVar22;
  ulong uVar23;
  long *plVar24;
  byte local_b8 [8];
  ulong local_b0;
  ulong uStack_a8;
  byte local_a0 [8];
  ulong local_98;
  undefined8 *puStack_90;
  undefined1 auStack_88 [24];
  undefined8 *local_70;
  undefined8 *puStack_68;
  undefined8 *local_60;
  ulong uStack_58;
  
  plVar5 = (long *)*param_2;
  plVar6 = (long *)param_2[1];
  uVar7 = (long)plVar5 - (long)plVar6;
  if (uVar7 == 0) {
    uVar16 = FUN_01920e78(0x10);
                    /* try { // try from 016833c8 to 016833d3 has its CatchHandler @ 0168352c */
    FUN_019114c0(uVar16,"Error: empty dimensions for reshape()");
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar16,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar24 = (long *)(param_1 + 0x10);
  plVar15 = (long *)*plVar24;
  plVar14 = *(long **)(param_1 + 0x18);
  if (plVar15 == plVar14) {
    lVar22 = 1;
  }
  else {
    uVar12 = (ulong)((long)plVar14 + (-8 - (long)plVar15)) >> 3;
    if (uVar12 == 0) {
      lVar22 = 1;
    }
    else {
      uVar12 = uVar12 + 1;
      uVar20 = uVar12 & 0x3ffffffffffffffe;
      plVar21 = plVar15 + 1;
      lVar18 = 1;
      lVar22 = 1;
      uVar23 = uVar20;
      do {
        plVar2 = plVar21 + -1;
        lVar19 = *plVar21;
        uVar23 = uVar23 - 2;
        plVar21 = plVar21 + 2;
        lVar18 = *plVar2 * lVar18;
        lVar22 = lVar19 * lVar22;
      } while (uVar23 != 0);
      lVar22 = lVar22 * lVar18;
      plVar15 = plVar15 + uVar20;
      if (uVar12 == uVar20) goto LAB_01683164;
    }
    do {
      plVar21 = plVar15 + 1;
      lVar22 = *plVar15 * lVar22;
      plVar15 = plVar21;
    } while (plVar14 != plVar21);
  }
LAB_01683164:
  uVar12 = (ulong)((long)plVar6 + (-8 - (long)plVar5)) >> 3;
  if (uVar12 == 0) {
    lVar18 = 1;
    plVar15 = plVar5;
  }
  else {
    uVar12 = uVar12 + 1;
    uVar20 = uVar12 & 0x3ffffffffffffffe;
    plVar15 = plVar5 + 1;
    lVar19 = 1;
    lVar18 = 1;
    uVar23 = uVar20;
    do {
      plVar14 = plVar15 + -1;
      lVar11 = *plVar15;
      uVar23 = uVar23 - 2;
      plVar15 = plVar15 + 2;
      lVar19 = *plVar14 * lVar19;
      lVar18 = lVar11 * lVar18;
    } while (uVar23 != 0);
    lVar18 = lVar18 * lVar19;
    plVar15 = plVar5 + uVar20;
    if (uVar12 == uVar20) goto LAB_016831d0;
  }
  do {
    plVar14 = plVar15 + 1;
    lVar18 = *plVar15 * lVar18;
    plVar15 = plVar14;
  } while (plVar6 != plVar14);
LAB_016831d0:
  if (lVar18 != lVar22) {
    uVar16 = FUN_01920e78(0x10);
                    /* try { // try from 016833f8 to 01683403 has its CatchHandler @ 01683528 */
    FUN_01681628(local_a0,plVar24);
                    /* try { // try from 01683404 to 01683413 has its CatchHandler @ 01683508 */
    FUN_01681628(local_b8,param_2);
    puStack_68 = (undefined8 *)(ulong)(local_a0[0] >> 1);
    local_70 = (undefined8 *)((ulong)local_a0 | 1);
    if ((local_a0[0] & 1) != 0) {
      puStack_68 = (undefined8 *)local_98;
      local_70 = puStack_90;
    }
    uStack_58 = (ulong)(local_b8[0] >> 1);
    local_60 = (undefined8 *)((ulong)local_b8 | 1);
    if ((local_b8[0] & 1) != 0) {
      uStack_58 = local_b0;
      local_60 = (undefined8 *)uStack_a8;
    }
                    /* try { // try from 01683458 to 01683473 has its CatchHandler @ 016834e4 */
    FUN_018808a0(auStack_88,"Error: can\'t reshape matrix from {} to {}",0x29,0xdd,&local_70);
                    /* try { // try from 01683478 to 0168349f has its CatchHandler @ 016834ac */
    FUN_01911438(uVar16,auStack_88);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar16,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  __n = (long)plVar6 - (long)plVar5;
  local_70 = (undefined8 *)0x0;
  puStack_68 = (undefined8 *)0x0;
  local_60 = (undefined8 *)0x0;
  if (__n != 0) {
    if ((long)__n < 0) {
                    /* try { // try from 016834a4 to 016834ab has its CatchHandler @ 01683540 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_70);
    }
                    /* try { // try from 016831ec to 016831f3 has its CatchHandler @ 01683540 */
    __s = (undefined8 *)FUN_0068b3fc(__n);
    lVar22 = (long)__n >> 3;
    local_60 = __s + lVar22;
    puVar3 = (undefined8 *)(__n + (long)__s);
    local_70 = __s;
    memset(__s,0,__n);
    *__s = 1;
    if (8 < (long)__n) {
      uVar12 = uVar7;
      if ((long)uVar7 <= (long)__n) {
        uVar12 = __n;
      }
      __s[1] = plVar5[lVar22 + -1];
      __s = local_70;
      if ((0x17 < uVar12) && (uVar12 >> 3 != 2)) {
        sVar4 = __n;
        if ((long)__n < 0) {
          sVar4 = 0xffffffffffffffff;
        }
        if (0 < (long)sVar4) {
          sVar4 = 1;
        }
        if ((long)uVar7 <= (long)__n) {
          uVar7 = __n;
        }
        lVar19 = sVar4 * (uVar7 >> 3) * 8 + -0x10;
        lVar18 = 0;
        do {
          plVar5 = (long *)(*param_2 + lVar19);
          lVar11 = lVar18 + 1;
          lVar19 = lVar19 + -8;
          local_70[lVar18 + 2] = *plVar5 * local_70[lVar18 + 1];
          lVar18 = lVar11;
        } while ((uVar12 >> 3) - 2 != lVar11);
      }
    }
    if ((__s != puVar3) && (puVar9 = puVar3 + -1, __s < puVar9)) {
      do {
        puVar13 = __s + 1;
        uVar16 = *__s;
        *__s = *puVar9;
        puVar10 = puVar9 + -1;
        *puVar9 = uVar16;
        puVar9 = puVar10;
        __s = puVar13;
      } while (puVar13 < puVar10);
    }
    puStack_68 = puVar3;
    if (0 < *(long *)(param_1 + 8)) {
      lVar19 = 1;
      lVar18 = *(long *)(param_1 + 8);
      do {
        lVar11 = lVar18 + -1;
        lVar17 = *(long *)(*(long *)(param_1 + 0x10) + lVar11 * 8);
        if (lVar17 != 1) {
          if (*(long *)(*(long *)(param_1 + 0x28) + lVar11 * 8) != lVar19) {
            uVar16 = FUN_01920e78(0x10);
                    /* try { // try from 01683338 to 01683343 has its CatchHandler @ 01683558 */
            FUN_019114c0(uVar16,"Tensor::contiguous not implemented!");
                    /* try { // try from 01683344 to 01683373 has its CatchHandler @ 01683568 */
                    /* WARNING: Subroutine does not return */
            FUN_01920f9c(uVar16,PTR_PTR_01998008,PTR_FUN_01998010);
          }
          lVar19 = lVar17 * lVar19;
        }
        bVar1 = 1 < lVar18;
        lVar18 = lVar11;
      } while (bVar1);
    }
    *(long *)(param_1 + 8) = lVar22;
    if (plVar24 != param_2) {
      FUN_006e1e38(plVar24,*param_2,param_2[1]);
    }
    __ptr = *(void **)(param_1 + 0x28);
    if (__ptr != (void *)0x0) {
      *(void **)(param_1 + 0x30) = __ptr;
      free(__ptr);
      *(undefined8 *)(param_1 + 0x28) = 0;
      *(undefined8 *)(param_1 + 0x30) = 0;
      *(undefined8 *)(param_1 + 0x38) = 0;
    }
    *(undefined8 **)(param_1 + 0x30) = puStack_68;
    *(undefined8 **)(param_1 + 0x28) = local_70;
    *(undefined8 **)(param_1 + 0x38) = local_60;
    return;
  }
                    /* WARNING: Does not return */
  pcVar8 = (code *)SoftwareBreakpoint(1,0x16834a4);
  (*pcVar8)();
}


// ==== 008ff7b4  FUN_008ff7b4  size=300

bool FUN_008ff7b4(long param_1,undefined8 *param_2,undefined8 param_3)

{
  long *plVar1;
  long lVar2;
  int extraout_w1;
  long *local_28;
  
  if (*(char *)(param_1 + 0x48) != '\0') {
    if (((*(uint *)(PTR_PTR_0199a898 + 0x10) & 0xf) < 3) ||
       (FUN_0073c878(PTR_PTR_0199a898,3,"VegaMapIO::saveExtraKP called for keyrigUid = {}",0x30,
                     *param_2,param_2[1]), *(char *)(param_1 + 0x48) != '\0')) {
      plVar1 = *(long **)(param_1 + 0x50);
    }
    else {
      plVar1 = (long *)0x0;
    }
    (**(code **)(*plVar1 + 200))(&local_28,plVar1,param_2,param_3);
    plVar1 = local_28;
    local_28 = (long *)0x0;
                    /* try { // try from 008ff838 to 008ff83f has its CatchHandler @ 008ff8e0 */
    FUN_00901734(plVar1);
    if ((plVar1 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
    }
    plVar1 = local_28;
    if ((local_28 != (long *)0x0) &&
       (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
    }
    return extraout_w1 == 0;
  }
  if ((*(uint *)(PTR_PTR_0199a898 + 0x10) & 0xf) != 0) {
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a898,*(undefined8 *)(PTR_PTR_0199a898 + 8),
                       "VegaMapIO::saveExtraKP - only supports Map DB - not flat file",0x3d);
  }
  return false;
}


// ==== 0071a550  FUN_0071a550  size=532

void FUN_0071a550(long param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  int *piVar4;
  size_t sVar5;
  code *pcVar6;
  int iVar7;
  long lVar8;
  char *__s;
  void *pvVar9;
  ulong uVar10;
  ulong local_88;
  size_t local_80;
  void *local_78;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_1 + 0x28c8) & 1) != 0) {
    if ((PTR_PTR_01998560[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_01998560,*(undefined8 *)(PTR_PTR_01998560 + 8),
                         "Block task scheduling.  MapReadTask is not scheduled.",0x35);
    }
    goto LAB_0071a734;
  }
  plVar3 = (long *)param_2[4];
  if (plVar3 == (long *)0x0) {
    local_50 = (long *)0x0;
  }
  else if (param_2 == plVar3) {
    local_50 = alStack_70;
                    /* try { // try from 0071a5e4 to 0071a5eb has its CatchHandler @ 0071a764 */
    (**(code **)(*plVar3 + 0x18))(plVar3,alStack_70);
  }
  else {
    param_2[4] = 0;
    local_50 = plVar3;
  }
  lVar8 = *(long *)(param_1 + 0x29e0);
                    /* try { // try from 0071a5f0 to 0071a617 has its CatchHandler @ 0071a780 */
  uVar2 = FUN_0073c370(lVar8,alStack_70);
  if ((uVar2 >> 1 & 1) != 0) {
    (**(code **)(lVar8 + 0x68))(*(undefined8 *)(lVar8 + 0x60));
  }
  if ((uVar2 & 1) == 0) {
    piVar4 = (int *)FUN_01765d64();
    iVar7 = *piVar4;
    if (alStack_70 == local_50) goto LAB_0071a62c;
LAB_0071a64c:
    if (local_50 != (long *)0x0) {
      pcVar6 = *(code **)(*local_50 + 0x28);
      goto LAB_0071a658;
    }
  }
  else {
    iVar7 = 3;
    if (alStack_70 != local_50) goto LAB_0071a64c;
LAB_0071a62c:
    pcVar6 = *(code **)(*local_50 + 0x20);
LAB_0071a658:
    (*pcVar6)();
  }
  if ((iVar7 == 0) || ((*(uint *)(PTR_PTR_01998560 + 0x10) & 0xe) == 0)) goto LAB_0071a734;
  __s = *(char **)PTR_PTR_01998758;
  sVar5 = strlen(__s);
  if (0xffffffffffffffef < sVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_88);
  }
  if (sVar5 < 0x17) {
    pvVar9 = (void *)((ulong)&local_88 | 1);
    local_88 = CONCAT71(local_88._1_7_,(char)((int)sVar5 << 1));
    if (sVar5 != 0) goto LAB_0071a6d4;
  }
  else {
    uVar10 = sVar5 + 0x10 & 0xfffffffffffffff0;
    pvVar9 = (void *)FUN_0068b3fc(uVar10);
    local_88 = uVar10 | 1;
    local_80 = sVar5;
    local_78 = pvVar9;
LAB_0071a6d4:
    memcpy(pvVar9,__s,sVar5);
  }
  *(undefined1 *)((long)pvVar9 + sVar5) = 0;
  sVar5 = local_88 >> 1 & 0x7f;
  pvVar9 = (void *)((ulong)&local_88 | 1);
  if ((local_88 & 1) != 0) {
    sVar5 = local_80;
    pvVar9 = local_78;
  }
                    /* try { // try from 0071a708 to 0071a723 has its CatchHandler @ 0071a768 */
  FUN_0069cf20(PTR_PTR_01998560,2,"VegaMapper::queueReadTask failed due to {}",0x2a,pvVar9,sVar5);
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
LAB_0071a734:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0071a7c0  FUN_0071a7c0  size=532

void FUN_0071a7c0(long param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  int *piVar4;
  size_t sVar5;
  code *pcVar6;
  int iVar7;
  long lVar8;
  char *__s;
  void *pvVar9;
  ulong uVar10;
  ulong local_88;
  size_t local_80;
  void *local_78;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_1 + 0x28c8) & 1) != 0) {
    if ((PTR_PTR_01998560[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_01998560,*(undefined8 *)(PTR_PTR_01998560 + 8),
                         "Block task scheduling.  MapWriteTask is not scheduled.",0x36);
    }
    goto LAB_0071a9a4;
  }
  plVar3 = (long *)param_2[4];
  if (plVar3 == (long *)0x0) {
    local_50 = (long *)0x0;
  }
  else if (param_2 == plVar3) {
    local_50 = alStack_70;
                    /* try { // try from 0071a854 to 0071a85b has its CatchHandler @ 0071a9d4 */
    (**(code **)(*plVar3 + 0x18))(plVar3,alStack_70);
  }
  else {
    param_2[4] = 0;
    local_50 = plVar3;
  }
  lVar8 = *(long *)(param_1 + 0x2980);
                    /* try { // try from 0071a860 to 0071a887 has its CatchHandler @ 0071a9f0 */
  uVar2 = FUN_0073c5f4(lVar8,alStack_70);
  if ((uVar2 >> 1 & 1) != 0) {
    (**(code **)(lVar8 + 0x68))(*(undefined8 *)(lVar8 + 0x60));
  }
  if ((uVar2 & 1) == 0) {
    piVar4 = (int *)FUN_01765d64();
    iVar7 = *piVar4;
    if (alStack_70 == local_50) goto LAB_0071a89c;
LAB_0071a8bc:
    if (local_50 != (long *)0x0) {
      pcVar6 = *(code **)(*local_50 + 0x28);
      goto LAB_0071a8c8;
    }
  }
  else {
    iVar7 = 3;
    if (alStack_70 != local_50) goto LAB_0071a8bc;
LAB_0071a89c:
    pcVar6 = *(code **)(*local_50 + 0x20);
LAB_0071a8c8:
    (*pcVar6)();
  }
  if ((iVar7 == 0) || ((*(uint *)(PTR_PTR_01998560 + 0x10) & 0xe) == 0)) goto LAB_0071a9a4;
  __s = *(char **)PTR_PTR_01998758;
  sVar5 = strlen(__s);
  if (0xffffffffffffffef < sVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_88);
  }
  if (sVar5 < 0x17) {
    pvVar9 = (void *)((ulong)&local_88 | 1);
    local_88 = CONCAT71(local_88._1_7_,(char)((int)sVar5 << 1));
    if (sVar5 != 0) goto LAB_0071a944;
  }
  else {
    uVar10 = sVar5 + 0x10 & 0xfffffffffffffff0;
    pvVar9 = (void *)FUN_0068b3fc(uVar10);
    local_88 = uVar10 | 1;
    local_80 = sVar5;
    local_78 = pvVar9;
LAB_0071a944:
    memcpy(pvVar9,__s,sVar5);
  }
  *(undefined1 *)((long)pvVar9 + sVar5) = 0;
  sVar5 = local_88 >> 1 & 0x7f;
  pvVar9 = (void *)((ulong)&local_88 | 1);
  if ((local_88 & 1) != 0) {
    sVar5 = local_80;
    pvVar9 = local_78;
  }
                    /* try { // try from 0071a978 to 0071a993 has its CatchHandler @ 0071a9d8 */
  FUN_0069cf20(PTR_PTR_01998560,2,"VegaMapper::queueWriteTask failed due to {}",0x2b,pvVar9,sVar5);
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
LAB_0071a9a4:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0071e89c  FUN_0071e89c  size=500

void FUN_0071e89c(long param_1,undefined8 *param_2)

{
  uint uVar1;
  int *piVar2;
  size_t sVar3;
  int iVar4;
  long lVar5;
  char *__s;
  void *pvVar6;
  long lVar7;
  ulong uVar8;
  ulong local_58;
  size_t local_50;
  void *local_48;
  undefined8 local_40;
  void *local_38;
  
  if ((*(byte *)(param_1 + 0x28c8) & 1) != 0) {
    if ((PTR_PTR_01998560[0x10] & 0xe) == 0) {
      return;
    }
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_01998560,*(undefined8 *)(PTR_PTR_01998560 + 8),
                       "Block task scheduling. TaskTrackerToSlam is not scheduled",0x39);
    return;
  }
  lVar7 = *(long *)(param_1 + 0x2998);
  lVar5 = lVar7 + 0xc;
  FUN_01910b30(lVar5);
  uVar8 = *(ulong *)(lVar7 + 0x50);
  FUN_01910b6c(lVar5);
  FUN_0097a268(uVar8 & 0xffffffff,uVar8 == 5,*param_2);
  local_40 = FUN_017653d8();
  local_38 = (void *)*param_2;
  *param_2 = 0;
  lVar5 = *(long *)(param_1 + 0x2998);
                    /* try { // try from 0071e908 to 0071e92b has its CatchHandler @ 0071eaa4 */
  uVar1 = FUN_0073661c(lVar5,&local_40);
  if ((uVar1 >> 1 & 1) != 0) {
    (**(code **)(lVar5 + 0x68))(*(undefined8 *)(lVar5 + 0x60));
  }
  if ((uVar1 & 1) == 0) {
    piVar2 = (int *)FUN_01765d64();
    iVar4 = *piVar2;
    pvVar6 = local_38;
  }
  else {
    iVar4 = 3;
    pvVar6 = local_38;
  }
  local_38 = (void *)0x0;
  if (pvVar6 != (void *)0x0) {
    local_38 = (void *)0x0;
    FUN_0072f998(pvVar6);
    free(pvVar6);
  }
  if (iVar4 == 0) {
    return;
  }
  if ((*(uint *)(PTR_PTR_01998560 + 0x10) & 0xe) == 0) {
    return;
  }
  __s = *(char **)PTR_PTR_01998758;
  sVar3 = strlen(__s);
  if (0xffffffffffffffef < sVar3) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (sVar3 < 0x17) {
    pvVar6 = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)sVar3 << 1));
    if (sVar3 == 0) goto LAB_0071ea24;
  }
  else {
    uVar8 = sVar3 + 0x10 & 0xfffffffffffffff0;
    pvVar6 = (void *)FUN_0068b3fc(uVar8);
    local_58 = uVar8 | 1;
    local_50 = sVar3;
    local_48 = pvVar6;
  }
  memcpy(pvVar6,__s,sVar3);
LAB_0071ea24:
  *(undefined1 *)((long)pvVar6 + sVar3) = 0;
  sVar3 = local_58 >> 1 & 0x7f;
  pvVar6 = (void *)((ulong)&local_58 | 1);
  if ((local_58 & 1) != 0) {
    sVar3 = local_50;
    pvVar6 = local_48;
  }
                    /* try { // try from 0071ea48 to 0071ea63 has its CatchHandler @ 0071ea90 */
  FUN_0069cf20(PTR_PTR_01998560,2,"VegaMapper::PushMessageFromTracker failed due. {}",0x31,pvVar6,
               sVar3);
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 016dd9d8  _INIT_1000  size=64

void _INIT_1000(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a7f68;
  if ((*PTR_DAT_019a7f68 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a7f70);
    puVar2 = PTR_DAT_019a7f78;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 016de52c  _INIT_1001  size=64

void _INIT_1001(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a7f80;
  if ((*PTR_DAT_019a7f80 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a7f88);
    puVar2 = PTR_DAT_019a7f90;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 016deab0  _INIT_1002  size=160

void _INIT_1002(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_0199c208 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199c208);
    puVar1 = PTR_DAT_0199c210;
    if (iVar2 != 0) {
      *(undefined8 *)PTR_DAT_0199c210 = 0x1007a27dc8197e3;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0xb0000000b;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 016deb24 to 016deb2b has its CatchHandler @ 016deb50 */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_0199c208);
      DAT_01a4a5a8 = PTR_DAT_0199c210;
      return;
    }
  }
  DAT_01a4a5a8 = PTR_DAT_0199c210;
  return;
}


// ==== 016ec6b4  _INIT_1005  size=148

void _INIT_1005(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_019a8058 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a8058);
    puVar1 = PTR_DAT_019a8060;
    if (iVar2 != 0) {
      *(undefined8 *)PTR_DAT_019a8060 = 0x7a27d338e383;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 016ec71c to 016ec723 has its CatchHandler @ 016ec748 */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_019a8058);
      DAT_01a4a7d0 = PTR_DAT_019a8060;
      return;
    }
  }
  DAT_01a4a7d0 = PTR_DAT_019a8060;
  return;
}


// ==== 016ecf14  _INIT_1006  size=64

void _INIT_1006(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a8068;
  if ((*PTR_DAT_019a8068 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a8070);
    puVar2 = PTR_DAT_019a8078;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 016f07a8  _INIT_1008  size=64

void _INIT_1008(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a8108;
  if ((*PTR_DAT_019a8108 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a8110);
    puVar2 = PTR_DAT_019a8118;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 016f0f90  _INIT_1009  size=132

void _INIT_1009(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_01a4a87c = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8128 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8128), puVar1 = PTR_DAT_019a8120, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8120 = 0x107d06c23636d15;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xc0000000c;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 016f1000 to 016f1003 has its CatchHandler @ 016f1014 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8128);
    return;
  }
  return;
}


// ==== 00876f34  _INIT_101  size=824

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_101(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  
  DAT_019ba9d8 = 0;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00416ee8;
  uVar7 = _DAT_00416ee0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._0_8_;
  DAT_019ba9f0 = pcVar9;
  pcVar9[0x22] = '\0';
  pcVar9[0x20] = 'l';
  pcVar9[0x21] = 't';
  uRam00000000019ba9e8 = uVar8;
  _DAT_019ba9e0 = uVar7;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
                    /* try { // try from 00876f8c to 0087708b has its CatchHandler @ 008772a0 */
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00413ca8;
  uVar5 = _DAT_00413ca0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._0_8_;
  pcVar9[0x21] = '\0';
  DAT_019baa08 = pcVar9;
  pcVar9[0x20] = '2';
  uRam00000000019baa00 = uVar6;
  _DAT_019ba9f8 = uVar5;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._0_8_;
  pcVar9[0x21] = '\0';
  uRam00000000019baa18 = uVar6;
  _DAT_019baa10 = uVar5;
  DAT_019baa20 = pcVar9;
  pcVar9[0x20] = '4';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uRam00000000019baa30 = _UNK_004121b8;
  _DAT_019baa28 = _DAT_004121b0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._0_8_;
  pcVar9[0x20] = '\0';
  DAT_019baa38 = pcVar9;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uRam00000000019baa48 = _UNK_00411918;
  _DAT_019baa40 = _DAT_00411910;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._23_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._0_8_;
  uVar2 = CONCAT71(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._16_7_,
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf]);
  uVar1 = CONCAT17(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf],
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._8_7_);
  pcVar9[0x1f] = '\0';
  DAT_019baa50 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x17) = uVar4;
  *(undefined8 *)(pcVar9 + 0xf) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._0_8_;
  DAT_019baa68 = pcVar9;
  pcVar9[0x20] = 'n';
  pcVar9[0x21] = 't';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9[0x22] = '\0';
  uRam00000000019baa60 = uVar8;
  _DAT_019baa58 = uVar7;
  __cxa_atexit(FUN_00876d7c,0,&PTR_LOOP_0192cc20);
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_0040fb98;
  uVar4 = _DAT_0040fb90;
  uVar3 = s_BoltSdkComputeUnitId_Ref_0039cf5a._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Ref_0039cf5a._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Ref_0039cf5a._0_8_;
  DAT_019baa80 = pcVar9;
  pcVar9[0x18] = '\0';
  uRam00000000019baa78 = uVar5;
  _DAT_019baa70 = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
                    /* try { // try from 00877110 to 0087720f has its CatchHandler @ 0087726c */
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cpu_003728e3._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cpu_003728e3._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cpu_003728e3._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019baa90 = uVar5;
  _DAT_019baa88 = uVar4;
  DAT_019baa98 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Dsp_003868d1._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Dsp_003868d1._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Dsp_003868d1._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019baaa8 = uVar5;
  _DAT_019baaa0 = uVar4;
  DAT_019baab0 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cvp_0038663d._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cvp_0038663d._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cvp_0038663d._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019baac0 = uVar5;
  _DAT_019baab8 = uVar4;
  DAT_019baac8 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar6 = _UNK_00416ed8;
  uVar5 = _DAT_00416ed0;
  uVar4 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._20_8_;
  uVar3 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._16_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._8_4_);
  pcVar9[0x1c] = '\0';
  uRam00000000019baad8 = uVar6;
  _DAT_019baad0 = uVar5;
  DAT_019baae0 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = uVar4;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitIdMaxCount_00374ee3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._16_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._8_4_);
  DAT_019baaf8 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = s_BoltSdkComputeUnitIdMaxCount_00374ee3._20_8_;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9[0x1c] = '\0';
  uRam00000000019baaf0 = uVar6;
  _DAT_019baae8 = uVar5;
  __cxa_atexit(FUN_00876e58,0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 01724aac  _INIT_1012  size=64

void _INIT_1012(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a81f8;
  if ((*PTR_DAT_019a81f8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a8200);
    puVar2 = PTR_DAT_019a8208;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 01725108  _INIT_1013  size=64

void _INIT_1013(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a8210;
  if ((*PTR_DAT_019a8210 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a8218);
    puVar2 = PTR_DAT_019a8220;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 01725514  _INIT_1014  size=64

void _INIT_1014(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a8228;
  if ((*PTR_DAT_019a8228 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a8230);
    puVar2 = PTR_DAT_019a8238;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0172a4b0  _INIT_1023  size=864

void _INIT_1023(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8310 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8310), puVar1 = PTR_DAT_019a8300, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8300 = 0x1007a27d07f72a5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x800000008;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0172a598 to 0172a59f has its CatchHandler @ 0172a880 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8310);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a6508 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a6508), puVar1 = PTR_DAT_019a64e0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a64e0 = 0x1007a27d212cff1;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xbb800000bb8;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0172a5f0 to 0172a5f7 has its CatchHandler @ 0172a870 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a6508);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01998b90 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01998b90), puVar1 = PTR_DAT_01998c98, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01998c98 = 0x2007a27dd0b1526;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3feaaa64c2f837b5;
    *(undefined8 *)(puVar1 + 0x10) = 0x3feaaa64c2f837b5;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0172a654 to 0172a65b has its CatchHandler @ 0172a860 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01998b90);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8318 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8318), puVar1 = PTR_DAT_019a82e0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a82e0 = 0x1007a27d228f013;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x400000004;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0172a6a8 to 0172a6af has its CatchHandler @ 0172a850 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8318);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8320 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8320), puVar1 = PTR_DAT_019a82e8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a82e8 = 0x1007a27d8967d13;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xc0000000c;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0172a6fc to 0172a703 has its CatchHandler @ 0172a840 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8320);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8328 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8328), puVar1 = PTR_DAT_019a82f0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a82f0 = 0x1007a27d29bfb13;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x1000000010;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0172a750 to 0172a757 has its CatchHandler @ 0172a830 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8328);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8330 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8330), puVar1 = PTR_DAT_019a82f8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a82f8 = 0x1007a27d7434fd4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x1900000019;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0172a7a4 to 0172a7ab has its CatchHandler @ 0172a820 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8330);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8338 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8338), puVar1 = PTR_DAT_019a8308, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8308 = 0x1007a27d8873ef8;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x100000001;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0172a7f8 to 0172a7ff has its CatchHandler @ 0172a810 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8338);
    return;
  }
  return;
}


// ==== 0172b020  _INIT_1024  size=5404

void _INIT_1024(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  byte local_28;
  uint uStack_27;
  void *local_18;
  
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01998170;
  if ((*PTR_DAT_01998168 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01998168);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27dfe930d3;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172b6e0 to 0172b6e7 has its CatchHandler @ 0172c82c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01998168);
    }
  }
  DAT_01a4ab80 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a8350;
  if ((*PTR_DAT_019a8348 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a8348);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27ddb1b9d1;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172b72c to 0172b733 has its CatchHandler @ 0172c81c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a8348);
    }
  }
  DAT_01a4ab88 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a8360;
  if ((*PTR_DAT_019a8358 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a8358);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27df7a35d7;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172b778 to 0172b77f has its CatchHandler @ 0172c80c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a8358);
    }
  }
  DAT_01a4ab90 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01998240;
  if ((*PTR_DAT_01998238 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01998238);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d92876c7;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172b7c4 to 0172b7cb has its CatchHandler @ 0172c7fc */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01998238);
    }
  }
  DAT_01a4ab98 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a8370;
  if ((*PTR_DAT_019a8368 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a8368);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27de6e0702;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172b810 to 0172b817 has its CatchHandler @ 0172c7ec */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a8368);
    }
  }
  DAT_01a4aba0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199a480;
  if ((*PTR_DAT_0199a430 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199a430);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d006792f;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172b85c to 0172b863 has its CatchHandler @ 0172c7dc */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199a430);
    }
  }
  DAT_01a4aba8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01997860;
  if ((*PTR_DAT_01997858 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01997858);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d255b2f4;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172b8a8 to 0172b8af has its CatchHandler @ 0172c7cc */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01997858);
    }
  }
  DAT_01a4abb0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01997850;
  if ((*PTR_DAT_01997848 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01997848);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27de031f64;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172b8f4 to 0172b8fb has its CatchHandler @ 0172c7bc */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01997848);
    }
  }
  DAT_01a4abb8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a8380;
  if ((*PTR_DAT_019a8378 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a8378);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27df61eef5;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined2 *)(puVar1 + 0x10) = 0x101;
      puVar1[0x12] = 0;
                    /* try { // try from 0172b948 to 0172b94f has its CatchHandler @ 0172c7ac */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a8378);
    }
  }
  DAT_01a4abc0 = puVar1;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8388 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a8388), iVar2 != 0)) {
    local_28 = 0;
    uStack_27 = uStack_27 & 0xffffff00;
                    /* try { // try from 0172b978 to 0172b997 has its CatchHandler @ 0172c78c */
    FUN_0068f828(PTR_DAT_019a8390,0x7a27dd3800d5,&local_28,uVar3);
    if ((local_28 & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a8390,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a8388);
  }
  DAT_01a4abc8 = PTR_DAT_019a8390;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a83a0;
  if ((*PTR_DAT_019a8398 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a8398);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d38a31be;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172ba08 to 0172ba0f has its CatchHandler @ 0172c77c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a8398);
    }
  }
  DAT_01a4abd0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01997720;
  if ((*PTR_DAT_01997718 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01997718);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27df0e4891;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172ba54 to 0172ba5b has its CatchHandler @ 0172c76c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01997718);
    }
  }
  DAT_01a4abd8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01997820;
  if ((*PTR_DAT_01997818 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01997818);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d22cd175;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172baa0 to 0172baa7 has its CatchHandler @ 0172c75c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01997818);
    }
  }
  DAT_01a4abe0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199a470;
  if ((*PTR_DAT_0199a420 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199a420);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27dce595c2;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172baec to 0172baf3 has its CatchHandler @ 0172c74c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199a420);
    }
  }
  DAT_01a4abe8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a83b0;
  if ((*PTR_DAT_019a83a8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a83a8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27df2c7a1e;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined2 *)(puVar1 + 0x10) = 0x101;
      puVar1[0x12] = 0;
                    /* try { // try from 0172bb40 to 0172bb47 has its CatchHandler @ 0172c73c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a83a8);
    }
  }
  DAT_01a4abf0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199b2f8;
  if ((*PTR_DAT_0199b328 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199b328);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x1007a27d2ef0de5;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x2300000023;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0172bb98 to 0172bb9f has its CatchHandler @ 0172c72c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199b328);
    }
  }
  DAT_01a4abf8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199b380;
  if ((*PTR_DAT_0199b410 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199b410);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d9f50355;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172bbe4 to 0172bbeb has its CatchHandler @ 0172c71c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199b410);
    }
  }
  DAT_01a4ac00 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a83c0;
  if ((*PTR_DAT_019a83b8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a83b8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d3f76784;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172bc30 to 0172bc37 has its CatchHandler @ 0172c70c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a83b8);
    }
  }
  DAT_01a4ac08 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a83d0;
  if ((*PTR_DAT_019a83c8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a83c8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27df492b74;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172bc7c to 0172bc83 has its CatchHandler @ 0172c6fc */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a83c8);
    }
  }
  DAT_01a4ac10 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a83e0;
  if ((*PTR_DAT_019a83d8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a83d8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d7075c07;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined2 *)(puVar1 + 0x10) = 0x101;
      puVar1[0x12] = 0;
                    /* try { // try from 0172bcd0 to 0172bcd7 has its CatchHandler @ 0172c6ec */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a83d8);
    }
  }
  DAT_01a4ac18 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a83f0;
  if ((*PTR_DAT_019a83e8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a83e8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x1007a27dd728484;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x500000005;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0172bd28 to 0172bd2f has its CatchHandler @ 0172c6dc */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a83e8);
    }
  }
  DAT_01a4ac20 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01998250;
  if ((*PTR_DAT_01998248 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01998248);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x1007a27df2f14f3;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x7d0000007d0;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0172bd84 to 0172bd8b has its CatchHandler @ 0172c6cc */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01998248);
    }
  }
  DAT_01a4ac28 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a8400;
  if ((*PTR_DAT_019a83f8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a83f8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d28acaa7;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172bdd0 to 0172bdd7 has its CatchHandler @ 0172c6bc */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a83f8);
    }
  }
  DAT_01a4ac30 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a8410;
  if ((*PTR_DAT_019a8408 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a8408);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d26b1ec2;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172be1c to 0172be23 has its CatchHandler @ 0172c6ac */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a8408);
    }
  }
  DAT_01a4ac38 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a8420;
  if ((*PTR_DAT_019a8418 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a8418);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d700dc33;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172be68 to 0172be6f has its CatchHandler @ 0172c69c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a8418);
    }
  }
  DAT_01a4ac40 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01997600;
  if ((*PTR_DAT_019975f8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019975f8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d58191d2;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172beb4 to 0172bebb has its CatchHandler @ 0172c68c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019975f8);
    }
  }
  DAT_01a4ac48 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01997610;
  if ((*PTR_DAT_01997608 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01997608);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27dfd40245;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172bf00 to 0172bf07 has its CatchHandler @ 0172c67c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01997608);
    }
  }
  DAT_01a4ac50 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019981f0;
  if ((*PTR_DAT_019981e8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019981e8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27dd71ed6f;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172bf4c to 0172bf53 has its CatchHandler @ 0172c66c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019981e8);
    }
  }
  DAT_01a4ac58 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a8430;
  if ((*PTR_DAT_019a8428 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a8428);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27da32e923;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined2 *)(puVar1 + 0x10) = 0x101;
      puVar1[0x12] = 0;
                    /* try { // try from 0172bfa0 to 0172bfa7 has its CatchHandler @ 0172c65c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a8428);
    }
  }
  DAT_01a4ac60 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a8440;
  if ((*PTR_DAT_019a8438 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a8438);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x1007a27d2078eb9;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x1f4000001f4;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0172bffc to 0172c003 has its CatchHandler @ 0172c64c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a8438);
    }
  }
  DAT_01a4ac68 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a8450;
  if ((*PTR_DAT_019a8448 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a8448);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d3180ea2;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172c048 to 0172c04f has its CatchHandler @ 0172c63c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a8448);
    }
  }
  DAT_01a4ac70 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a8460;
  if ((*PTR_DAT_019a8458 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a8458);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d7af2700;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172c094 to 0172c09b has its CatchHandler @ 0172c62c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a8458);
    }
  }
  DAT_01a4ac78 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a8470;
  if ((*PTR_DAT_019a8468 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a8468);
    if (iVar2 != 0) {
      auVar4 = NEON_fmov(0x4014000000000000,8);
      *(undefined8 *)puVar1 = 0x2007a27de03b663;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(long *)(puVar1 + 0x18) = auVar4._8_8_;
      *(long *)(puVar1 + 0x10) = auVar4._0_8_;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0172c0ec to 0172c0f3 has its CatchHandler @ 0172c61c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a8468);
    }
  }
  DAT_01a4ac80 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a8480;
  if ((*PTR_DAT_019a8478 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a8478);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27da19c9f2;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172c138 to 0172c13f has its CatchHandler @ 0172c60c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a8478);
    }
  }
  DAT_01a4ac88 = puVar1;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8488 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a8488), iVar2 != 0)) {
    local_28 = 6;
    uStack_27 = 0x726270;
                    /* try { // try from 0172c178 to 0172c197 has its CatchHandler @ 0172c5ec */
    FUN_0068f828(PTR_DAT_019a8490,0x7a27d619b952,&local_28,uVar3);
    if ((local_28 & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a8490,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a8488);
  }
  DAT_01a4ac90 = PTR_DAT_019a8490;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199b358;
  if ((*PTR_DAT_0199b3f0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199b3f0);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x1007a27deb51d83;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x500000005;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0172c214 to 0172c21b has its CatchHandler @ 0172c5dc */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199b3f0);
    }
  }
  DAT_01a4ac98 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a84a0;
  if ((*PTR_DAT_019a8498 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a8498);
    if (iVar2 != 0) {
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0;
      *(undefined8 *)puVar1 = 0x1007a27d57041d3;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0172c268 to 0172c26f has its CatchHandler @ 0172c5cc */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a8498);
    }
  }
  DAT_01a4aca0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a84b0;
  if ((*PTR_DAT_019a84a8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a84a8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27dbb1cd39;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172c2b4 to 0172c2bb has its CatchHandler @ 0172c5bc */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a84a8);
    }
  }
  DAT_01a4aca8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a84c0;
  if ((*PTR_DAT_019a84b8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a84b8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d3daf863;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172c300 to 0172c307 has its CatchHandler @ 0172c5ac */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a84b8);
    }
  }
  DAT_01a4acb0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a84d0;
  if ((*PTR_DAT_019a84c8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a84c8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d9a94ee4;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172c34c to 0172c353 has its CatchHandler @ 0172c59c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a84c8);
    }
  }
  DAT_01a4acb8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019976f0;
  if ((*PTR_DAT_019976e8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019976e8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d30a3030;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172c398 to 0172c39f has its CatchHandler @ 0172c58c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019976e8);
    }
  }
  DAT_01a4acc0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019978a0;
  if ((*PTR_DAT_01997898 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01997898);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d74b6309;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172c3e4 to 0172c3eb has its CatchHandler @ 0172c57c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01997898);
    }
  }
  DAT_01a4acc8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a84e0;
  if ((*PTR_DAT_019a84d8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a84d8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x1007a27dbaa2983;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0xbb800000bb8;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0172c440 to 0172c447 has its CatchHandler @ 0172c56c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a84d8);
    }
  }
  DAT_01a4acd0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a84f0;
  if ((*PTR_DAT_019a84e8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a84e8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d277d865;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172c48c to 0172c493 has its CatchHandler @ 0172c55c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a84e8);
    }
  }
  DAT_01a4acd8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a8500;
  if ((*PTR_DAT_019a84f8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a84f8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d0928aff;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172c4d8 to 0172c4df has its CatchHandler @ 0172c54c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a84f8);
    }
  }
  DAT_01a4ace0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199a478;
  if ((*PTR_DAT_0199a428 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199a428);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d0f2c02e;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172c524 to 0172c52b has its CatchHandler @ 0172c53c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199a428);
    }
  }
  DAT_01a4ace8 = puVar1;
  return;
}


// ==== 0172cce4  _INIT_1025  size=3268

void _INIT_1025(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  byte local_28;
  uint uStack_27;
  undefined4 uStack_23;
  undefined2 local_1f;
  void *local_18;
  
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199be90 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199be90), puVar1 = PTR_DAT_0199be38, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4018000000000000,8);
    *(undefined8 *)PTR_DAT_0199be38 = 0x27d0a05e44c3684;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0172cfcc to 0172cfd3 has its CatchHandler @ 0172dba8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199be90);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199be88 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199be88), puVar1 = PTR_DAT_0199be30, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199be30 = 0x17d0a05e0b29033;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x700000007;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0172d020 to 0172d027 has its CatchHandler @ 0172db98 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199be88);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8568 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8568), puVar1 = PTR_DAT_019a8508, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8508 = 0x1007a27d662f452;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xf0000000f;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0172d074 to 0172d07b has its CatchHandler @ 0172db88 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8568);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8570 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8570), puVar1 = PTR_DAT_019a8510, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8510 = 0x2007a27d23a810f;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fee666666666666;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fee666666666666;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0172d0d0 to 0172d0d7 has its CatchHandler @ 0172db78 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8570);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8578 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8578), puVar1 = PTR_DAT_019a8518, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8518 = 0x2007a27d043f1eb;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3feccccccccccccd;
    *(undefined8 *)(puVar1 + 0x10) = 0x3feccccccccccccd;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0172d130 to 0172d137 has its CatchHandler @ 0172db68 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8578);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8580 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8580), puVar1 = PTR_DAT_019a8520, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8520 = 0x1007a27dced00e4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x4c0000004c;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0172d184 to 0172d18b has its CatchHandler @ 0172db58 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8580);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8588 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8588), puVar1 = PTR_DAT_019a8528, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8528 = 0x1007a27d83cec8b;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x3e0000003e;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0172d1d8 to 0172d1df has its CatchHandler @ 0172db48 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8588);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997668 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997668), puVar1 = PTR_DAT_01997670, iVar2 != 0)) {
    auVar4 = NEON_fmov(0xbff0000000000000,8);
    *(undefined8 *)PTR_DAT_01997670 = 0x2007a27d3111054;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0172d22c to 0172d233 has its CatchHandler @ 0172db38 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997668);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199c208 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199c208), puVar1 = PTR_DAT_0199c210, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199c210 = 0x1007a27dc8197e3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xb0000000b;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0172d280 to 0172d287 has its CatchHandler @ 0172db28 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199c208);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199c130 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199c130), puVar1 = PTR_DAT_0199c138, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199c138 = 0x7a27dc2d4ba5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172d2c8 to 0172d2cf has its CatchHandler @ 0172db18 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199c130);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8590 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8590), puVar1 = PTR_DAT_019a8530, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8530 = 0x7a27d46c61de;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172d310 to 0172d317 has its CatchHandler @ 0172db08 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8590);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997718 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997718), puVar1 = PTR_DAT_01997720, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01997720 = 0x7a27df0e4891;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172d358 to 0172d35f has its CatchHandler @ 0172daf8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997718);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8598 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8598), puVar1 = PTR_DAT_019a8538, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8538 = 0x2007a27de9c6205;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x20) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0172d3ac to 0172d3b3 has its CatchHandler @ 0172dae8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8598);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a85a0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a85a0), iVar2 != 0)) {
    local_28 = 0x12;
    local_1f = 0x79;
    uStack_27 = (uint)s_telemetry_0036fa59._0_8_;
    uStack_23 = SUB84(s_telemetry_0036fa59._0_8_,4);
                    /* try { // try from 0172d3f8 to 0172d417 has its CatchHandler @ 0172dac8 */
    FUN_0068f828(PTR_DAT_019a85a8,0x7a27d917fc12,&local_28,uVar3);
    if ((local_28 & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a85a8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a85a0);
  }
  DAT_01a4b380 = PTR_DAT_019a85a8;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199be70 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199be70), puVar1 = PTR_DAT_0199be78, iVar2 != 0)) {
    *(undefined8 *)(PTR_DAT_0199be78 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined8 *)puVar1 = 0x1007a27dd638303;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0172d48c to 0172d493 has its CatchHandler @ 0172dab8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199be70);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a6198 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a6198), puVar1 = PTR_DAT_019a61a0, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3fd0000000000000,8);
    *(undefined8 *)PTR_DAT_019a61a0 = 0x2007a27d7a506bf;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0172d4e0 to 0172d4e7 has its CatchHandler @ 0172daa8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a6198);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997618 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_01997618), iVar2 != 0)) {
    local_28 = 6;
    uStack_27 = 0x62726f;
                    /* try { // try from 0172d520 to 0172d543 has its CatchHandler @ 0172da88 */
    FUN_0068f828(PTR_DAT_01997620,0x7d06c2a94a5a5,&local_28,uVar3);
    if ((local_28 & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_01997620,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997618);
  }
  DAT_01a4b388 = PTR_DAT_01997620;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019976b8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019976b8), puVar1 = PTR_DAT_019976c0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019976c0 = 0x7a27d815daa3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172d5b0 to 0172d5b7 has its CatchHandler @ 0172da78 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019976b8);
  }
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019976d0;
  if ((*PTR_DAT_019976c8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019976c8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d6b226d7;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172d5fc to 0172d603 has its CatchHandler @ 0172da68 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019976c8);
    }
  }
  DAT_01a4b378 = puVar1;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a85b0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a85b0), puVar1 = PTR_DAT_019a8540, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8540 = 0x7a27d92cf7d4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172d644 to 0172d64b has its CatchHandler @ 0172da58 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a85b0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a85b8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a85b8), puVar1 = PTR_DAT_019a8548, iVar2 != 0)) {
    *(undefined8 *)(PTR_DAT_019a8548 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined8 *)puVar1 = 0x1007a27dba6af93;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0172d694 to 0172d69b has its CatchHandler @ 0172da48 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a85b8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997628 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_01997628), iVar2 != 0)) {
    local_28 = 0;
    uStack_27 = uStack_27 & 0xffffff00;
                    /* try { // try from 0172d6c4 to 0172d6e3 has its CatchHandler @ 0172da28 */
    FUN_0068f828(PTR_DAT_01997630,0x7a27d86b43b5,&local_28,uVar3);
    if ((local_28 & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_01997630,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997628);
  }
  DAT_01a4b390 = PTR_DAT_01997630;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019976a8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019976a8), puVar1 = PTR_DAT_019976b0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019976b0 = 0x7a27d6797cce;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172d750 to 0172d757 has its CatchHandler @ 0172da18 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019976a8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997808 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997808), puVar1 = PTR_DAT_01997810, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01997810 = 0x7d06c243429b9;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172d79c to 0172d7a3 has its CatchHandler @ 0172da08 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997808);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7850 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7850), puVar1 = PTR_DAT_019a7858, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a7858 = 0x7a27d4f8fed5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 0172d7ec to 0172d7f3 has its CatchHandler @ 0172d9f8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7850);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a85c0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a85c0), puVar1 = PTR_DAT_019a8550, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8550 = 0x107d06c2e9aca35;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x200000002;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0172d840 to 0172d847 has its CatchHandler @ 0172d9e8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a85c0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01998168 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01998168), puVar1 = PTR_DAT_01998170, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01998170 = 0x7a27dfe930d3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172d888 to 0172d88f has its CatchHandler @ 0172d9d8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01998168);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a85c8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a85c8), puVar1 = PTR_DAT_019a8558, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4024000000000000,8);
    *(undefined8 *)PTR_DAT_019a8558 = 0x2007a27deacf334;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0172d8dc to 0172d8e3 has its CatchHandler @ 0172d9c8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a85c8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a85d0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a85d0), puVar1 = PTR_DAT_019a8560, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8560 = 0x2007a27daf42534;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f9eb851eb851eb8;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f9eb851eb851eb8;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0172d940 to 0172d947 has its CatchHandler @ 0172d9b8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a85d0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199a428 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199a428), puVar1 = PTR_DAT_0199a478, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199a478 = 0x7a27d0f2c02e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172d988 to 0172d98f has its CatchHandler @ 0172d9a8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199a428);
    return;
  }
  return;
}


// ==== 0172dd54  _INIT_1026  size=980

void _INIT_1026(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  byte local_28 [16];
  void *local_18;
  
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ee18 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_0199ee18), iVar2 != 0)) {
    local_28[0] = 6;
    local_28[1] = 0x6d;
    local_28[2] = 0x70;
    local_28[3] = 0x65;
    local_28[4] = 0;
                    /* try { // try from 0172de54 to 0172de73 has its CatchHandler @ 0172e1a8 */
    FUN_0068f828(PTR_DAT_0199ee20,0x7a27d70e9c45,local_28,uVar3);
    if ((local_28[0] & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_0199ee20,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ee18);
  }
  DAT_01a4b428 = PTR_DAT_0199ee20;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199d2c0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199d2c0), puVar1 = PTR_DAT_0199d2b8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199d2b8 = 0x7a27db6fa1be;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172dee0 to 0172dee7 has its CatchHandler @ 0172e198 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199d2c0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01998248 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01998248), puVar1 = PTR_DAT_01998250, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01998250 = 0x1007a27df2f14f3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x7d0000007d0;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0172df38 to 0172df3f has its CatchHandler @ 0172e188 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01998248);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a85f8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a85f8), puVar1 = PTR_DAT_019a85d8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a85d8 = 0x2dd9a6f334e7ef8;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fc999999999999a;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fc999999999999a;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0172df98 to 0172df9f has its CatchHandler @ 0172e178 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a85f8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019976e8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019976e8), puVar1 = PTR_DAT_019976f0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019976f0 = 0x7a27d30a3030;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172dfe0 to 0172dfe7 has its CatchHandler @ 0172e168 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019976e8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8600 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8600), puVar1 = PTR_DAT_019a85e0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a85e0 = 0x7a27d09ba3be;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172e028 to 0172e02f has its CatchHandler @ 0172e158 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8600);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a83f8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a83f8), puVar1 = PTR_DAT_019a8400, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8400 = 0x7a27d28acaa7;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172e070 to 0172e077 has its CatchHandler @ 0172e148 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a83f8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8608 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8608), puVar1 = PTR_DAT_019a85e8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a85e8 = 0x7a27de793a97;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172e0b8 to 0172e0bf has its CatchHandler @ 0172e138 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8608);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8610 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8610), puVar1 = PTR_DAT_019a85f0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a85f0 = 0x7a27df60f543;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 0172e108 to 0172e10f has its CatchHandler @ 0172e128 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8610);
    return;
  }
  return;
}


// ==== 0172f2dc  _INIT_1027  size=1384

void _INIT_1027(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  DAT_01a4b674 = 0;
  FUN_017c7f5c(0x1a4b678);
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8650 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8650), puVar1 = PTR_DAT_019a8640, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8640 = 0x2007a27d77d8a38;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fb999999999999a;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fb999999999999a;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0172f430 to 0172f437 has its CatchHandler @ 0172f8f4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8650);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8658 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8658), puVar1 = PTR_DAT_019a8648, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4024000000000000,8);
    *(undefined8 *)PTR_DAT_019a8648 = 0x2007a27ded40f47;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0172f484 to 0172f48b has its CatchHandler @ 0172f8e4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8658);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8660 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8660), puVar1 = PTR_DAT_019a8638, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4014000000000000,8);
    *(undefined8 *)PTR_DAT_019a8638 = 0x2007a27df672813;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0172f4d8 to 0172f4df has its CatchHandler @ 0172f8d4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8660);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8668 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8668), puVar1 = PTR_DAT_019a8630, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8630 = 0x2007a27d372e2cf;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f647ae147ae147b;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f647ae147ae147b;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0172f53c to 0172f543 has its CatchHandler @ 0172f8c4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8668);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8670 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8670), puVar1 = PTR_DAT_019a8620, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8620 = 0x2007a27d121408f;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f60624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f60624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0172f5a0 to 0172f5a7 has its CatchHandler @ 0172f8b4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8670);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8678 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8678), puVar1 = PTR_DAT_019a8628, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8628 = 0x2007a27dc328ad5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fb999999999999a;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fb999999999999a;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0172f600 to 0172f607 has its CatchHandler @ 0172f8a4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8678);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8680 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8680), puVar1 = PTR_DAT_019a8618, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8618 = 0x2007a27d16a20a5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fc999999999999a;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fc999999999999a;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0172f660 to 0172f667 has its CatchHandler @ 0172f894 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8680);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8688 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8688), puVar1 = PTR_DAT_019a86b0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a86b0 = 0x2007a27dd092d38;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fa999999999999a;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fa999999999999a;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0172f6c0 to 0172f6c7 has its CatchHandler @ 0172f884 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8688);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8690 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8690), puVar1 = PTR_DAT_019a86b8, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4024000000000000,8);
    *(undefined8 *)PTR_DAT_019a86b8 = 0x2007a27dbe13fd7;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0172f714 to 0172f71b has its CatchHandler @ 0172f874 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8690);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8698 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8698), puVar1 = PTR_DAT_019a86c0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a86c0 = 0x2007a27d5fa9229;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f747ae147ae147b;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f747ae147ae147b;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0172f778 to 0172f77f has its CatchHandler @ 0172f864 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8698);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a86a0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a86a0), puVar1 = PTR_DAT_019a86c8, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3ff0000000000000,8);
    *(undefined8 *)PTR_DAT_019a86c8 = 0x2007a27db813aa7;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0172f7cc to 0172f7d3 has its CatchHandler @ 0172f854 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a86a0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a86a8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a86a8), puVar1 = PTR_DAT_019a86d0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a86d0 = 0x2007a27d18d0b5f;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fa999999999999a;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fa999999999999a;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0172f82c to 0172f833 has its CatchHandler @ 0172f844 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a86a8);
    return;
  }
  return;
}


// ==== 01736058  _INIT_1031  size=64

void _INIT_1031(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a8748;
  if ((*PTR_DAT_019a8748 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a8750);
    puVar2 = PTR_DAT_019a8758;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 017388f0  _INIT_1032  size=2372

void _INIT_1032(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a8768;
  if ((*PTR_DAT_019a8760 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a8760);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x10007cff3ca37a4;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x300000003;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 01738bf0 to 01738bf7 has its CatchHandler @ 01739354 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a8760);
    }
  }
  DAT_01a4b728 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a8778;
  if ((*PTR_DAT_019a8770 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a8770);
    if (iVar2 != 0) {
      auVar4 = NEON_fmov(0x3ff0000000000000,8);
      *(undefined8 *)puVar1 = 0x20007cffb90ec41;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(long *)(puVar1 + 0x18) = auVar4._8_8_;
      *(long *)(puVar1 + 0x10) = auVar4._0_8_;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01738c48 to 01738c4f has its CatchHandler @ 01739344 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a8770);
    }
  }
  DAT_01a4b730 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01998c80;
  if ((*PTR_DAT_01998b78 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01998b78);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7cffbf3a37c;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined2 *)(puVar1 + 0x10) = 0x101;
      puVar1[0x12] = 0;
                    /* try { // try from 01738c9c to 01738ca3 has its CatchHandler @ 01739334 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01998b78);
    }
  }
  DAT_01a4b738 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01998c78;
  if ((*PTR_DAT_01998b70 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01998b70);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7cffe021484;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined2 *)(puVar1 + 0x10) = 0x101;
      puVar1[0x12] = 0;
                    /* try { // try from 01738cf0 to 01738cf7 has its CatchHandler @ 01739324 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01998b70);
    }
  }
  DAT_01a4b740 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01998c68;
  if ((*PTR_DAT_01998b60 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01998b60);
    if (iVar2 != 0) {
      auVar4 = NEON_fmov(0x3ff0000000000000,8);
      *(undefined8 *)puVar1 = 0x20007cff5672762;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(long *)(puVar1 + 0x18) = auVar4._8_8_;
      *(long *)(puVar1 + 0x10) = auVar4._0_8_;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01738d48 to 01738d4f has its CatchHandler @ 01739314 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01998b60);
    }
  }
  DAT_01a4b748 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01998c58;
  if ((*PTR_DAT_01998b50 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01998b50);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x1007a27d48407e5;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x4600000046;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 01738da0 to 01738da7 has its CatchHandler @ 01739304 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01998b50);
    }
  }
  DAT_01a4b750 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01998c60;
  if ((*PTR_DAT_01998b58 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01998b58);
    if (iVar2 != 0) {
      auVar4 = NEON_fmov(0x3ff8000000000000,8);
      *(undefined8 *)puVar1 = 0x20007cff9f39b97;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(long *)(puVar1 + 0x18) = auVar4._8_8_;
      *(long *)(puVar1 + 0x10) = auVar4._0_8_;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01738df8 to 01738dff has its CatchHandler @ 017392f4 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01998b58);
    }
  }
  DAT_01a4b758 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a8788;
  if ((*PTR_DAT_019a8780 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a8780);
    if (iVar2 != 0) {
      auVar4 = NEON_fmov(0x4014000000000000,8);
      *(undefined8 *)puVar1 = 0x20007cffa5ae1cc;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(long *)(puVar1 + 0x18) = auVar4._8_8_;
      *(long *)(puVar1 + 0x10) = auVar4._0_8_;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01738e50 to 01738e57 has its CatchHandler @ 017392e4 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a8780);
    }
  }
  DAT_01a4b760 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a8798;
  if ((*PTR_DAT_019a8790 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a8790);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x10007cffc5e9784;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x300000003;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 01738ea8 to 01738eaf has its CatchHandler @ 017392d4 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a8790);
    }
  }
  DAT_01a4b768 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a87a8;
  if ((*PTR_DAT_019a87a0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a87a0);
    if (iVar2 != 0) {
      auVar4 = NEON_fmov(0x3fe8000000000000,8);
      *(undefined8 *)puVar1 = 0x20007cff17d1e54;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(long *)(puVar1 + 0x18) = auVar4._8_8_;
      *(long *)(puVar1 + 0x10) = auVar4._0_8_;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01738f00 to 01738f07 has its CatchHandler @ 017392c4 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a87a0);
    }
  }
  DAT_01a4b770 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a87b8;
  if ((*PTR_DAT_019a87b0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a87b0);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x10007cffd7c3788;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x1400000014;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 01738f58 to 01738f5f has its CatchHandler @ 017392b4 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a87b0);
    }
  }
  DAT_01a4b778 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01998c70;
  if ((*PTR_DAT_01998b68 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01998b68);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7cff0aed77c;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined2 *)(puVar1 + 0x10) = 0x101;
      puVar1[0x12] = 0;
                    /* try { // try from 01738fac to 01738fb3 has its CatchHandler @ 017392a4 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01998b68);
    }
  }
  DAT_01a4b780 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a87c8;
  if ((*PTR_DAT_019a87c0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a87c0);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x10007cff67bbb0e;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x3c0000003c;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 01739004 to 0173900b has its CatchHandler @ 01739294 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a87c0);
    }
  }
  DAT_01a4b788 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a87d8;
  if ((*PTR_DAT_019a87d0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a87d0);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x10007cff03c5244;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x3400000034;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0173905c to 01739063 has its CatchHandler @ 01739284 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a87d0);
    }
  }
  DAT_01a4b790 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a87e8;
  if ((*PTR_DAT_019a87e0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a87e0);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x10007cffc51b91f;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x200000002;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 017390b4 to 017390bb has its CatchHandler @ 01739274 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a87e0);
    }
  }
  DAT_01a4b798 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a87f8;
  if ((*PTR_DAT_019a87f0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a87f0);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x10007cffca7cfa4;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x200000002;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0173910c to 01739113 has its CatchHandler @ 01739264 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a87f0);
    }
  }
  DAT_01a4b7a0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a8808;
  if ((*PTR_DAT_019a8800 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a8800);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x2007a27d3eadaae;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x3fe999999999999a;
      *(undefined8 *)(puVar1 + 0x10) = 0x3fe999999999999a;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01739170 to 01739177 has its CatchHandler @ 01739254 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a8800);
    }
  }
  DAT_01a4b7a8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a8818;
  if ((*PTR_DAT_019a8810 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a8810);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x1007a27dd29722e;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x2800000028;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 017391c8 to 017391cf has its CatchHandler @ 01739244 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a8810);
    }
  }
  DAT_01a4b7b0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a8828;
  if ((*PTR_DAT_019a8820 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a8820);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d656e68c;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined2 *)(puVar1 + 0x10) = 0x101;
      puVar1[0x12] = 0;
                    /* try { // try from 0173921c to 01739223 has its CatchHandler @ 01739234 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a8820);
    }
  }
  DAT_01a4b7b8 = puVar1;
  return;
}


// ==== 01739628  _INIT_1033  size=64

void _INIT_1033(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a8830;
  if ((*PTR_DAT_019a8830 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a8838);
    puVar2 = PTR_DAT_019a8840;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 01739c78  _INIT_1034  size=4696

void _INIT_1034(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199be70 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199be70), puVar1 = PTR_DAT_0199be78, iVar2 != 0)) {
    *(undefined8 *)(PTR_DAT_0199be78 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined8 *)puVar1 = 0x1007a27dd638303;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0173a02c to 0173a033 has its CatchHandler @ 0173b180 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199be70);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8960 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8960), puVar1 = PTR_DAT_019a8878, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8878 = 0x7a27d8de61e3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0173a074 to 0173a07b has its CatchHandler @ 0173b170 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8960);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8968 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8968), puVar1 = PTR_DAT_019a8880, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8880 = 0x1007a27d79f0063;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x1e0000001e;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0173a0c8 to 0173a0cf has its CatchHandler @ 0173b160 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8968);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e228 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e228), puVar1 = PTR_DAT_0199e210, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3ff0000000000000,8);
    *(undefined8 *)PTR_DAT_0199e210 = 0x2007a27d8c21c23;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0173a11c to 0173a123 has its CatchHandler @ 0173b150 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e228);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8970 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8970), puVar1 = PTR_DAT_019a8848, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8848 = 0x1007a27d3908bf7;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xd0000000d;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0173a170 to 0173a177 has its CatchHandler @ 0173b140 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8970);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8978 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8978), puVar1 = PTR_DAT_019a8860, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8860 = 0x2007a27dfac9bfe;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f8eb851e0000000;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f8eb851e0000000;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0173a1d0 to 0173a1d7 has its CatchHandler @ 0173b130 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8978);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8980 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8980), puVar1 = PTR_DAT_019a8850, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8850 = 0x7a27d80f1074;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 0173a220 to 0173a227 has its CatchHandler @ 0173b120 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8980);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8988 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8988), puVar1 = PTR_DAT_019a8858, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8858 = 0x2007a27d39a4d03;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fc3333340000000;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fc3333340000000;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0173a280 to 0173a287 has its CatchHandler @ 0173b110 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8988);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8990 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8990), puVar1 = PTR_DAT_019a8868, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8868 = 0x2007a27d7bbb54d;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x4059000000000000;
    *(undefined8 *)(puVar1 + 0x10) = 0x4059000000000000;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0173a2d8 to 0173a2df has its CatchHandler @ 0173b100 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8990);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8998 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8998), puVar1 = PTR_DAT_019a8870, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8870 = 0x2007a27dec5d763;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fa47ae160000000;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fa47ae160000000;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0173a338 to 0173a33f has its CatchHandler @ 0173b0f0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8998);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a89a0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a89a0), puVar1 = PTR_DAT_019a88b8, iVar2 != 0)) {
    *(undefined8 *)(PTR_DAT_019a88b8 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined8 *)puVar1 = 0x1007a27d9f68763;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0173a388 to 0173a38f has its CatchHandler @ 0173b0e0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a89a0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a89a8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a89a8), puVar1 = PTR_DAT_019a88c0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a88c0 = 0x7a27dce17c03;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0173a3d0 to 0173a3d7 has its CatchHandler @ 0173b0d0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a89a8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a89b0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a89b0), puVar1 = PTR_DAT_019a88c8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a88c8 = 0x1007a27d7dc4f13;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x1e0000001e;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0173a424 to 0173a42b has its CatchHandler @ 0173b0c0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a89b0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a89b8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a89b8), puVar1 = PTR_DAT_019a8888, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8888 = 0x7a27d215a222;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0173a46c to 0173a473 has its CatchHandler @ 0173b0b0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a89b8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199c718 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199c718), puVar1 = PTR_DAT_0199c700, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199c700 = 0x1007a27df80cc37;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x600000006;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0173a4c0 to 0173a4c7 has its CatchHandler @ 0173b0a0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199c718);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a89c0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a89c0), puVar1 = PTR_DAT_019a8890, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8890 = 0x2007a27daa8bf4e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f8eb851e0000000;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f8eb851e0000000;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0173a520 to 0173a527 has its CatchHandler @ 0173b090 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a89c0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199c710 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199c710), puVar1 = PTR_DAT_0199c6f0, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4014000000000000,8);
    *(undefined8 *)PTR_DAT_0199c6f0 = 0x2007a27dc561753;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0173a574 to 0173a57b has its CatchHandler @ 0173b080 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199c710);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a89c8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a89c8), puVar1 = PTR_DAT_019a8898, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8898 = 0x2007a27d6d40093;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fc5555553e6d457;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fc5555553e6d457;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0173a5d8 to 0173a5df has its CatchHandler @ 0173b070 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a89c8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a89d0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a89d0), puVar1 = PTR_DAT_019a88a0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a88a0 = 0x2007a27de273dc3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fc5555553e6d457;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fc5555553e6d457;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0173a63c to 0173a643 has its CatchHandler @ 0173b060 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a89d0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a89d8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a89d8), puVar1 = PTR_DAT_019a88a8, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3ff0000000000000,8);
    *(undefined8 *)PTR_DAT_019a88a8 = 0x2007a27d25028e3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0173a690 to 0173a697 has its CatchHandler @ 0173b050 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a89d8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a89e0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a89e0), puVar1 = PTR_DAT_019a88b0, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3ff4000000000000,8);
    *(undefined8 *)PTR_DAT_019a88b0 = 0x2007a27d09f6cb3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0173a6e4 to 0173a6eb has its CatchHandler @ 0173b040 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a89e0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a89e8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a89e8), puVar1 = PTR_DAT_019a88d0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a88d0 = 0x7a27d91bedc3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0173a72c to 0173a733 has its CatchHandler @ 0173b030 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a89e8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a89f0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a89f0), puVar1 = PTR_DAT_019a88e8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a88e8 = 0x1007a27d97caf7e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x400000004;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0173a780 to 0173a787 has its CatchHandler @ 0173b020 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a89f0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a89f8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a89f8), puVar1 = PTR_DAT_019a88f0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a88f0 = 0x2007a27d11b6afe;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fe6666666666666;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fe6666666666666;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0173a7dc to 0173a7e3 has its CatchHandler @ 0173b010 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a89f8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199a420 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199a420), puVar1 = PTR_DAT_0199a470, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199a470 = 0x7a27dce595c2;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0173a824 to 0173a82b has its CatchHandler @ 0173b000 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199a420);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8a00 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8a00), puVar1 = PTR_DAT_019a88e0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a88e0 = 0x2007a27d800b10e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fa111110e340f15;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fa111110e340f15;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0173a888 to 0173a88f has its CatchHandler @ 0173aff0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8a00);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997658 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997658), puVar1 = PTR_DAT_01997660, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01997660 = 0x2007a27d76b507e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fb111110e340f15;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fb111110e340f15;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0173a8ec to 0173a8f3 has its CatchHandler @ 0173afe0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997658);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8a08 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8a08), puVar1 = PTR_DAT_019a88f8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a88f8 = 0x1007a27dde2de0e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xa0000000a;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0173a940 to 0173a947 has its CatchHandler @ 0173afd0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8a08);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8a10 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8a10), puVar1 = PTR_DAT_019a8900, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8900 = 0x2007a27db3f021e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3feb333333333333;
    *(undefined8 *)(puVar1 + 0x10) = 0x3feb333333333333;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0173a99c to 0173a9a3 has its CatchHandler @ 0173afc0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8a10);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8a18 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8a18), puVar1 = PTR_DAT_019a8910, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8910 = 0x2007a27d175e40e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x406f400000000000;
    *(undefined8 *)(puVar1 + 0x10) = 0x406f400000000000;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0173a9f8 to 0173a9ff has its CatchHandler @ 0173afb0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8a18);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8a20 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8a20), puVar1 = PTR_DAT_019a8908, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4000000000000000,8);
    *(undefined8 *)PTR_DAT_019a8908 = 0x2007a27dee090ee;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0173aa4c to 0173aa53 has its CatchHandler @ 0173afa0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8a20);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8a28 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8a28), puVar1 = PTR_DAT_019a88d8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a88d8 = 0x7a27d1414a03;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0173aa94 to 0173aa9b has its CatchHandler @ 0173af90 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8a28);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199c538 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199c538), puVar1 = PTR_DAT_0199c540, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199c540 = 0x2007a27dcac75c3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fb999999999999a;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fb999999999999a;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0173aaf4 to 0173aafb has its CatchHandler @ 0173af80 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199c538);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199c548 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199c548), puVar1 = PTR_DAT_0199c550, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4014000000000000,8);
    *(undefined8 *)PTR_DAT_0199c550 = 0x2007a27da7cfc73;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0173ab48 to 0173ab4f has its CatchHandler @ 0173af70 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199c548);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8a30 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8a30), puVar1 = PTR_DAT_019a8918, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8918 = 0x2007a27dc753153;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fd5555554f9b516;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fd5555554f9b516;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0173abac to 0173abb3 has its CatchHandler @ 0173af60 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8a30);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8a38 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8a38), puVar1 = PTR_DAT_019a8930, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3ff4000000000000,8);
    *(undefined8 *)PTR_DAT_019a8930 = 0x2007a27d4bbb1b3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0173ac00 to 0173ac07 has its CatchHandler @ 0173af50 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8a38);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01998198 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01998198), puVar1 = PTR_DAT_01998110, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01998110 = 0x7a27d1270057;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0173ac48 to 0173ac4f has its CatchHandler @ 0173af40 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01998198);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8a40 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8a40), puVar1 = PTR_DAT_019a8920, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8920 = 0x2007a27d918b223;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fc5555553e6d457;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fc5555553e6d457;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0173acac to 0173acb3 has its CatchHandler @ 0173af30 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8a40);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8a48 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8a48), puVar1 = PTR_DAT_019a8928, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8928 = 0x2007a27d15e99c3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x400aaaaaaa9f36a3;
    *(undefined8 *)(puVar1 + 0x10) = 0x400aaaaaaa9f36a3;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0173ad10 to 0173ad17 has its CatchHandler @ 0173af20 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8a48);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8a50 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8a50), puVar1 = PTR_DAT_019a8940, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8940 = 0x7a27dcea899e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0173ad58 to 0173ad5f has its CatchHandler @ 0173af10 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8a50);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8a58 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8a58), puVar1 = PTR_DAT_019a8948, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8948 = 0x2007a27dd52da8e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fc111111059d092;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fc111111059d092;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0173adbc to 0173adc3 has its CatchHandler @ 0173af00 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8a58);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8a60 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8a60), puVar1 = PTR_DAT_019a8950, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4000000000000000,8);
    *(undefined8 *)PTR_DAT_019a8950 = 0x2007a27d2b43e33;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0173ae10 to 0173ae17 has its CatchHandler @ 0173aef0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8a60);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8a68 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8a68), puVar1 = PTR_DAT_019a8958, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4024000000000000,8);
    *(undefined8 *)PTR_DAT_019a8958 = 0x2007a27db853c7e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0173ae64 to 0173ae6b has its CatchHandler @ 0173aee0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8a68);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8a70 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8a70), puVar1 = PTR_DAT_019a8938, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8938 = 0x1007a27d60a8a84;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x500000005;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0173aeb8 to 0173aebf has its CatchHandler @ 0173aed0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8a70);
    return;
  }
  return;
}


// ==== 0173b2e0  _INIT_1035  size=128

void _INIT_1035(void)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  long local_18;
  
  lVar1 = tpidr_el0;
  local_18 = *(long *)(lVar1 + 0x28);
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  local_34 = 0;
  uStack_40 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  local_80 = 0;
  iVar2 = __system_property_get("persist.ovr.exposure_control.gain_similarity",&local_80);
  if ((iVar2 < 1) || (uVar3 = FUN_018495a0(&local_80,iVar2), (uVar3 & 0xff00000000) == 0)) {
    uVar3 = 0;
  }
  DAT_01a4bfd8 = (undefined4)uVar3;
  if (*(long *)(lVar1 + 0x28) == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0173b370  _INIT_1036  size=64

void _INIT_1036(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a8a78;
  if ((*PTR_DAT_019a8a78 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a8a80);
    puVar2 = PTR_DAT_019a8a88;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0173d7b4  _INIT_1038  size=112

void _INIT_1038(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8a98 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8a98), puVar1 = PTR_DAT_019a8a90, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a8a90 = 0x7a27dfde224c;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0173d810 to 0173d813 has its CatchHandler @ 0173d824 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8a98);
    return;
  }
  return;
}


// ==== 01765d24  _INIT_1050  size=64

void _INIT_1050(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a9080;
  if ((*PTR_DAT_019a9080 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a9088);
    puVar2 = PTR_DAT_019a9090;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 01766164  _INIT_1051  size=68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_1051(void)

{
  DAT_01a50578 = 1;
  DAT_01a505d8 = 1;
  uRam0000000001a50588 = 0;
  _DAT_01a50580 = 0;
  uRam0000000001a50598 = 0;
  _DAT_01a50590 = 0;
  uRam0000000001a505a8 = 0;
  _DAT_01a505a0 = 0;
  uRam0000000001a505b8 = 0;
  _DAT_01a505b0 = 0;
  uRam0000000001a505c8 = 0;
  _DAT_01a505c0 = 0;
  DAT_01a505d0 = 0;
  __cxa_atexit(PTR_FUN_019a9098,&DAT_01a50578,&PTR_LOOP_0192cc20);
  return;
}


// ==== 01766eb8  _INIT_1052  size=64

void _INIT_1052(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a90e8;
  if ((*PTR_DAT_019a90e8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a90f0);
    puVar2 = PTR_DAT_019a90f8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 017732bc  _INIT_1053  size=64

void _INIT_1053(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a9118;
  if ((*PTR_DAT_019a9118 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a9120);
    puVar2 = PTR_DAT_019a9128;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 008a77d8  _INIT_123  size=64

void _INIT_123(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199a280;
  if ((*PTR_DAT_0199a280 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199a288);
    puVar2 = PTR_DAT_0199a290;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 008bed6c  _INIT_126  size=88

void _INIT_126(void)

{
  int iVar1;
  
  if (((*PTR_DAT_0199a3e0 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_0199a3e0), iVar1 != 0)) {
    __cxa_atexit(PTR_FUN_0199a3e8,PTR_DAT_0199a3f0,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199a3e0);
    return;
  }
  return;
}


// ==== 008bf360  _INIT_127  size=64

void _INIT_127(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199a498;
  if ((*PTR_DAT_0199a498 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199a4a0);
    puVar2 = PTR_DAT_0199a4a8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 008bedc4  _INIT_128  size=1236

void _INIT_128(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  DAT_019bbb40 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199a3f8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199a3f8), puVar1 = PTR_DAT_0199a448, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199a448 = 0x1007a27d6365194;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x1400000014;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 008bef04 to 008bef0b has its CatchHandler @ 008bf348 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199a3f8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199a400 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199a400), puVar1 = PTR_DAT_0199a450, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199a450 = 0x2007a27d189ef25;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f847ae147ae147b;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f847ae147ae147b;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 008bef68 to 008bef6f has its CatchHandler @ 008bf338 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199a400);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199a408 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199a408), puVar1 = PTR_DAT_0199a458, iVar2 != 0)) {
    auVar4 = NEON_fmov(0xbff0000000000000,8);
    *(undefined8 *)PTR_DAT_0199a458 = 0x2007a27d1ccd313;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 008befbc to 008befc3 has its CatchHandler @ 008bf328 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199a408);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199a410 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199a410), puVar1 = PTR_DAT_0199a460, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3fe0000000000000,8);
    *(undefined8 *)PTR_DAT_0199a460 = 0x2007a27dbc4ae11;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 008bf010 to 008bf017 has its CatchHandler @ 008bf318 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199a410);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199a418 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199a418), puVar1 = PTR_DAT_0199a468, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199a468 = 0x1007a27de877d55;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x1400000014;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 008bf064 to 008bf06b has its CatchHandler @ 008bf308 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199a418);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01998248 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01998248), puVar1 = PTR_DAT_01998250, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01998250 = 0x1007a27df2f14f3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x7d0000007d0;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 008bf0bc to 008bf0c3 has its CatchHandler @ 008bf2f8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01998248);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199a420 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199a420), puVar1 = PTR_DAT_0199a470, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199a470 = 0x7a27dce595c2;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 008bf104 to 008bf10b has its CatchHandler @ 008bf2e8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199a420);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199a428 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199a428), puVar1 = PTR_DAT_0199a478, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199a478 = 0x7a27d0f2c02e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 008bf14c to 008bf153 has its CatchHandler @ 008bf2d8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199a428);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199a430 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199a430), puVar1 = PTR_DAT_0199a480, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199a480 = 0x7a27d006792f;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 008bf194 to 008bf19b has its CatchHandler @ 008bf2c8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199a430);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997858 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997858), puVar1 = PTR_DAT_01997860, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01997860 = 0x7a27d255b2f4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 008bf1dc to 008bf1e3 has its CatchHandler @ 008bf2b8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997858);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199a438 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199a438), puVar1 = PTR_DAT_0199a488, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199a488 = 0x7a27d9becd3f;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 008bf22c to 008bf233 has its CatchHandler @ 008bf2a8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199a438);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199a440 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199a440), puVar1 = PTR_DAT_0199a490, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3fe0000000000000,8);
    *(undefined8 *)PTR_DAT_0199a490 = 0x2007a27d60cae8f;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 008bf280 to 008bf287 has its CatchHandler @ 008bf298 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199a440);
    return;
  }
  return;
}


// ==== 008f734c  _INIT_147  size=356

void _INIT_147(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019bd168 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199a828 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199a828), puVar1 = PTR_DAT_0199a800, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199a800 = 0x1007a27d1e3fd23;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xf0000000f;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 008f73d8 to 008f73df has its CatchHandler @ 008f74d0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199a828);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199a830 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199a830), puVar1 = PTR_DAT_0199a7d0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199a7d0 = 0x2007a27d4bf01c0;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fd999999999999a;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fd999999999999a;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 008f7438 to 008f743f has its CatchHandler @ 008f74c0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199a830);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199a838 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199a838), puVar1 = PTR_DAT_0199a7f8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199a7f8 = 0x2007a27dbbf5d70;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fe999999999999a;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fe999999999999a;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 008f7498 to 008f749f has its CatchHandler @ 008f74b0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199a838);
    return;
  }
  return;
}


// ==== 008f76a0  _INIT_148  size=824

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_148(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  
  DAT_019bd174 = 0;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00416ee8;
  uVar7 = _DAT_00416ee0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._0_8_;
  DAT_019bd1a0 = pcVar9;
  pcVar9[0x22] = '\0';
  pcVar9[0x20] = 'l';
  pcVar9[0x21] = 't';
  uRam00000000019bd198 = uVar8;
  _DAT_019bd190 = uVar7;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
                    /* try { // try from 008f76f8 to 008f77f7 has its CatchHandler @ 008f7a0c */
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00413ca8;
  uVar5 = _DAT_00413ca0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._0_8_;
  pcVar9[0x21] = '\0';
  DAT_019bd1b8 = pcVar9;
  pcVar9[0x20] = '2';
  uRam00000000019bd1b0 = uVar6;
  _DAT_019bd1a8 = uVar5;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._0_8_;
  pcVar9[0x21] = '\0';
  uRam00000000019bd1c8 = uVar6;
  _DAT_019bd1c0 = uVar5;
  DAT_019bd1d0 = pcVar9;
  pcVar9[0x20] = '4';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uRam00000000019bd1e0 = _UNK_004121b8;
  _DAT_019bd1d8 = _DAT_004121b0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._0_8_;
  pcVar9[0x20] = '\0';
  DAT_019bd1e8 = pcVar9;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uRam00000000019bd1f8 = _UNK_00411918;
  _DAT_019bd1f0 = _DAT_00411910;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._23_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._0_8_;
  uVar2 = CONCAT71(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._16_7_,
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf]);
  uVar1 = CONCAT17(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf],
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._8_7_);
  pcVar9[0x1f] = '\0';
  DAT_019bd200 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x17) = uVar4;
  *(undefined8 *)(pcVar9 + 0xf) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._0_8_;
  DAT_019bd218 = pcVar9;
  pcVar9[0x20] = 'n';
  pcVar9[0x21] = 't';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9[0x22] = '\0';
  uRam00000000019bd210 = uVar8;
  _DAT_019bd208 = uVar7;
  __cxa_atexit(FUN_008f74e8,0,&PTR_LOOP_0192cc20);
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_0040fb98;
  uVar4 = _DAT_0040fb90;
  uVar3 = s_BoltSdkComputeUnitId_Ref_0039cf5a._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Ref_0039cf5a._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Ref_0039cf5a._0_8_;
  DAT_019bd230 = pcVar9;
  pcVar9[0x18] = '\0';
  uRam00000000019bd228 = uVar5;
  _DAT_019bd220 = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
                    /* try { // try from 008f787c to 008f797b has its CatchHandler @ 008f79d8 */
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cpu_003728e3._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cpu_003728e3._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cpu_003728e3._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bd240 = uVar5;
  _DAT_019bd238 = uVar4;
  DAT_019bd248 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Dsp_003868d1._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Dsp_003868d1._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Dsp_003868d1._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bd258 = uVar5;
  _DAT_019bd250 = uVar4;
  DAT_019bd260 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cvp_0038663d._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cvp_0038663d._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cvp_0038663d._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bd270 = uVar5;
  _DAT_019bd268 = uVar4;
  DAT_019bd278 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar6 = _UNK_00416ed8;
  uVar5 = _DAT_00416ed0;
  uVar4 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._20_8_;
  uVar3 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._16_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._8_4_);
  pcVar9[0x1c] = '\0';
  uRam00000000019bd288 = uVar6;
  _DAT_019bd280 = uVar5;
  DAT_019bd290 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = uVar4;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitIdMaxCount_00374ee3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._16_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._8_4_);
  uRam00000000019bd2a0 = uVar6;
  _DAT_019bd298 = uVar5;
  DAT_019bd2a8 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = s_BoltSdkComputeUnitIdMaxCount_00374ee3._20_8_;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9[0x1c] = '\0';
  __cxa_atexit(FUN_008f75c4,0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 008fa97c  _INIT_149  size=64

void _INIT_149(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199a848;
  if ((*PTR_DAT_0199a848 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199a850);
    puVar2 = PTR_DAT_0199a858;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 008fb210  _INIT_150  size=64

void _INIT_150(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199a868;
  if ((*PTR_DAT_0199a868 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199a870);
    puVar2 = PTR_DAT_0199a878;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 008fbe2c  _INIT_151  size=64

void _INIT_151(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199a890;
  if ((*PTR_DAT_0199a890 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199a898);
    puVar2 = PTR_DAT_0199a8a0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0091a094  _INIT_183  size=1272

void _INIT_183(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  DAT_019be878 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ab68 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199ab68), puVar1 = PTR_DAT_0199ab20, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ab20 = 0x73c8dc2f7489a5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 0091a1d4 to 0091a1db has its CatchHandler @ 0091a63c */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199ab68);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ab70 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199ab70), puVar1 = PTR_DAT_0199ab40, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ab40 = 0x73c8dc21263743;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0091a220 to 0091a227 has its CatchHandler @ 0091a62c */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199ab70);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ab78 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199ab78), puVar1 = PTR_DAT_0199ab08, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ab08 = 0x73c8dc29b11650;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0091a26c to 0091a273 has its CatchHandler @ 0091a61c */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199ab78);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ab80 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199ab80), puVar1 = PTR_DAT_0199ab00, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ab00 = 0x2007a27d404509f;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fd2492492492492;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fd2492492492492;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0091a2d0 to 0091a2d7 has its CatchHandler @ 0091a60c */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199ab80);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ab88 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199ab88), puVar1 = PTR_DAT_0199aad0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199aad0 = 0x73c8dc2ad10b33;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 0091a324 to 0091a32b has its CatchHandler @ 0091a5fc */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199ab88);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ab90 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199ab90), puVar1 = PTR_DAT_0199ab48, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ab48 = 0x273c8dc2fdb3f67;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fa999999999999a;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fa999999999999a;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0091a384 to 0091a38b has its CatchHandler @ 0091a5ec */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199ab90);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ab98 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199ab98), puVar1 = PTR_DAT_0199ab50, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ab50 = 0x273c8dc25ce2243;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f947ae147ae147b;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f947ae147ae147b;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0091a3e8 to 0091a3ef has its CatchHandler @ 0091a5dc */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199ab98);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199aba0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199aba0), puVar1 = PTR_DAT_0199ab10, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ab10 = 0x73c8dc28b32b79;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0091a434 to 0091a43b has its CatchHandler @ 0091a5cc */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199aba0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199aba8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199aba8), puVar1 = PTR_DAT_0199ab38, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3ff0000000000000,8);
    *(undefined8 *)PTR_DAT_0199ab38 = 0x273c8dc2f312b23;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0091a488 to 0091a48f has its CatchHandler @ 0091a5bc */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199aba8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019989d8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019989d8), puVar1 = PTR_DAT_019989b8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019989b8 = 0x73c8dc227676d5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 0091a4dc to 0091a4e3 has its CatchHandler @ 0091a5ac */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019989d8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199abb0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199abb0), puVar1 = PTR_DAT_0199aad8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199aad8 = 0x73c8dc29205dc9;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0091a528 to 0091a52f has its CatchHandler @ 0091a59c */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199abb0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199abb8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199abb8), puVar1 = PTR_DAT_0199ab18, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ab18 = 0x73c8dc2cbf31f5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0091a574 to 0091a57b has its CatchHandler @ 0091a58c */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199abb8);
    return;
  }
  return;
}


// ==== 0091a654  _INIT_184  size=64

void _INIT_184(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199abc0;
  if ((*PTR_DAT_0199abc0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199abc8);
    puVar2 = PTR_DAT_0199abd0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 009215d4  _INIT_185  size=416

void _INIT_185(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019be908 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199a420 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199a420), puVar1 = PTR_DAT_0199a470, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199a470 = 0x7a27dce595c2;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00921668 to 0092166f has its CatchHandler @ 009217a4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199a420);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ac08 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199ac08), puVar1 = PTR_DAT_0199abe8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199abe8 = 0x2007a27d3a718af;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fbe000000000000;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fbe000000000000;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 009216c0 to 009216c7 has its CatchHandler @ 00921794 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199ac08);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ac10 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199ac10), puVar1 = PTR_DAT_0199abf0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199abf0 = 0x1007a27d6180e15;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x4600000046;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00921714 to 0092171b has its CatchHandler @ 00921784 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199ac10);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997718 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997718), puVar1 = PTR_DAT_01997720, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01997720 = 0x7a27df0e4891;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0092175c to 00921763 has its CatchHandler @ 00921774 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997718);
    return;
  }
  return;
}


// ==== 009217bc  _INIT_186  size=64

void _INIT_186(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199ac18;
  if ((*PTR_DAT_0199ac18 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199ac20);
    puVar2 = PTR_DAT_0199ac28;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 009250c0  _INIT_187  size=64

void _INIT_187(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199ac38;
  if ((*PTR_DAT_0199ac38 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199ac40);
    puVar2 = PTR_DAT_0199ac48;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0092c330  _INIT_188  size=164

void _INIT_188(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019be9ac = 0;
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_0199acf0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199acf0);
    puVar1 = PTR_DAT_0199acf8;
    if (iVar2 != 0) {
      *(undefined8 *)(PTR_DAT_0199acf8 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0;
      *(undefined8 *)puVar1 = 0x1007a27de09f645;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0092c3a8 to 0092c3af has its CatchHandler @ 0092c3d4 */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_0199acf0);
      DAT_019be9b0 = PTR_DAT_0199acf8;
      return;
    }
  }
  DAT_019be9b0 = PTR_DAT_0199acf8;
  return;
}


// ==== 0092c3ec  _INIT_189  size=64

void _INIT_189(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199ad00;
  if ((*PTR_DAT_0199ad00 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199ad08);
    puVar2 = PTR_DAT_0199ad10;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0092dd50  _INIT_190  size=136

void _INIT_190(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019bea08 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ad38 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199ad38), puVar1 = PTR_DAT_0199ad20, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ad20 = 0x1007a27dac53567;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x19000000190;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0092ddc4 to 0092ddc7 has its CatchHandler @ 0092ddd8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199ad38);
    return;
  }
  return;
}


// ==== 0092ddf0  _INIT_191  size=64

void _INIT_191(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199ad40;
  if ((*PTR_DAT_0199ad40 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199ad48);
    puVar2 = PTR_DAT_0199ad50;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0092e6bc  _INIT_192  size=456

void _INIT_192(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  byte local_28 [16];
  void *local_18;
  
  DAT_019bea98 = 0;
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_0199ad60 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199ad60);
    puVar1 = PTR_DAT_0199ad68;
    if (iVar2 != 0) {
      *(undefined8 *)PTR_DAT_0199ad68 = 0x1007a27d5924964;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x200000002;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0092e780 to 0092e787 has its CatchHandler @ 0092e8b4 */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_0199ad60);
    }
  }
  DAT_019beaa0 = PTR_DAT_0199ad68;
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_0199ad70 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199ad70);
    puVar1 = PTR_DAT_0199ad78;
    if (iVar2 != 0) {
      *(undefined8 *)PTR_DAT_0199ad78 = 0x1007a27d98b98c4;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x200000002;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0092e7dc to 0092e7e3 has its CatchHandler @ 0092e8a4 */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_0199ad70);
    }
  }
  DAT_019beaa8 = PTR_DAT_0199ad78;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997618 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_01997618), iVar2 != 0)) {
    local_28[0] = 6;
    local_28[1] = 0x6f;
    local_28[2] = 0x72;
    local_28[3] = 0x62;
    local_28[4] = 0;
                    /* try { // try from 0092e824 to 0092e847 has its CatchHandler @ 0092e884 */
    FUN_0068f828(PTR_DAT_01997620,0x7d06c2a94a5a5,local_28,uVar3);
    if ((local_28[0] & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_01997620,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997618);
  }
  DAT_019beab0 = PTR_DAT_01997620;
  return;
}


// ==== 0092e8cc  _INIT_193  size=64

void _INIT_193(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199ad80;
  if ((*PTR_DAT_0199ad80 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199ad88);
    puVar2 = PTR_DAT_0199ad90;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0092ef30  _INIT_194  size=132

void _INIT_194(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019beaf0 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199a418 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199a418), puVar1 = PTR_DAT_0199a468, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199a468 = 0x1007a27de877d55;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x1400000014;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0092efa0 to 0092efa3 has its CatchHandler @ 0092efb4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199a418);
    return;
  }
  return;
}


// ==== 00939a9c  _INIT_203  size=1304

void _INIT_203(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  DAT_019bf3d0 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ae70 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199ae70), puVar1 = PTR_DAT_0199ae30, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ae30 = 0x273c8dc2a2e71c8;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fb99999a0000000;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fb99999a0000000;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00939be8 to 00939bef has its CatchHandler @ 0093a064 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199ae70);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ae78 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199ae78), puVar1 = PTR_DAT_0199ae20, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ae20 = 0x173c8dc277f1723;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xc0000000c;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00939c3c to 00939c43 has its CatchHandler @ 0093a054 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199ae78);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ae80 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199ae80), puVar1 = PTR_DAT_0199ae40, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ae40 = 0x173c8dc20506e23;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x3e8000003e8;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00939c94 to 00939c9b has its CatchHandler @ 0093a044 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199ae80);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ae88 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199ae88), puVar1 = PTR_DAT_0199ae38, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ae38 = 0x173c8dc20d26e23;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xbb800000bb8;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00939cf4 to 00939cfb has its CatchHandler @ 0093a034 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199ae88);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ae90 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199ae90), puVar1 = PTR_DAT_0199ae58, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ae58 = 0x273c8dc21b917d5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x4050000000000000;
    *(undefined8 *)(puVar1 + 0x10) = 0x4050000000000000;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00939d4c to 00939d53 has its CatchHandler @ 0093a024 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199ae90);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ae98 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199ae98), puVar1 = PTR_DAT_0199ae60, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3fe8000000000000,8);
    *(undefined8 *)PTR_DAT_0199ae60 = 0x273c8dc20c074ff;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00939da0 to 00939da7 has its CatchHandler @ 0093a014 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199ae98);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199aea0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199aea0), puVar1 = PTR_DAT_0199ae48, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ae48 = 0x273c8dc283e6755;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3faeb851e0000000;
    *(undefined8 *)(puVar1 + 0x10) = 0x3faeb851e0000000;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00939e00 to 00939e07 has its CatchHandler @ 0093a004 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199aea0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199aea8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199aea8), puVar1 = PTR_DAT_0199ae50, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ae50 = 0x73c8dc20297597;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 00939e54 to 00939e5b has its CatchHandler @ 00939ff4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199aea8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199aeb0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199aeb0), puVar1 = PTR_DAT_0199ae68, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ae68 = 0x73c8dc2296d46f;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00939ea0 to 00939ea7 has its CatchHandler @ 00939fe4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199aeb0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199aeb8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199aeb8), puVar1 = PTR_DAT_0199ae08, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ae08 = 0x73c8dc2d95af42;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00939eec to 00939ef3 has its CatchHandler @ 00939fd4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199aeb8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199aec0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199aec0), puVar1 = PTR_DAT_0199ae10, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ae10 = 0x73c8dc24b2fdc2;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00939f38 to 00939f3f has its CatchHandler @ 00939fc4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199aec0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199aec8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199aec8), puVar1 = PTR_DAT_0199ae18, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ae18 = 0x273c8dc2f9c22d4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f847ae147ae147b;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f847ae147ae147b;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00939f9c to 00939fa3 has its CatchHandler @ 00939fb4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199aec8);
    return;
  }
  return;
}


// ==== 0093a07c  _INIT_204  size=64

void _INIT_204(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199aed0;
  if ((*PTR_DAT_0199aed0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199aed8);
    puVar2 = PTR_DAT_0199aee0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0093e64c  _INIT_205  size=64

void _INIT_205(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199af00;
  if ((*PTR_DAT_0199af00 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199af08);
    puVar2 = PTR_DAT_0199af10;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0094e508  _INIT_206  size=1100

void _INIT_206(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  DAT_019bf538 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199af58 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199af58), puVar1 = PTR_DAT_0199af30, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199af30 = 0x1007a27de1e15b4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xa0000000a;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0094e620 to 0094e627 has its CatchHandler @ 0094e9e4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199af58);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199a418 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199a418), puVar1 = PTR_DAT_0199a468, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199a468 = 0x1007a27de877d55;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x1400000014;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0094e674 to 0094e67b has its CatchHandler @ 0094e9d4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199a418);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997868 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997868), puVar1 = PTR_DAT_01997870, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01997870 = 0x1007a27d8558943;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x19000000190;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0094e6cc to 0094e6d3 has its CatchHandler @ 0094e9c4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997868);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199a420 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199a420), puVar1 = PTR_DAT_0199a470, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199a470 = 0x7a27dce595c2;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0094e714 to 0094e71b has its CatchHandler @ 0094e9b4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199a420);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199af60 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199af60), puVar1 = PTR_DAT_0199af48, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199af48 = 0x2007a27d3625af3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f6c987103b761f5;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f6c987103b761f5;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0094e778 to 0094e77f has its CatchHandler @ 0094e9a4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199af60);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199af68 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199af68), puVar1 = PTR_DAT_0199af40, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199af40 = 0x2007a27d8dec403;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f50624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f50624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0094e7dc to 0094e7e3 has its CatchHandler @ 0094e994 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199af68);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199af70 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199af70), puVar1 = PTR_DAT_0199af18, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199af18 = 0x2007a27d853c46d;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f847ae147ae147b;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f847ae147ae147b;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0094e840 to 0094e847 has its CatchHandler @ 0094e984 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199af70);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199af78 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199af78), puVar1 = PTR_DAT_0199af20, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199af20 = 0x2007a27d593d2b7;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fc999999999999a;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fc999999999999a;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0094e8a0 to 0094e8a7 has its CatchHandler @ 0094e974 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199af78);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199af80 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199af80), puVar1 = PTR_DAT_0199af38, iVar2 != 0)) {
    auVar4 = NEON_fmov(0xbff0000000000000,8);
    *(undefined8 *)PTR_DAT_0199af38 = 0x2007a27d08c12b2;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0094e8f4 to 0094e8fb has its CatchHandler @ 0094e964 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199af80);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019976e8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019976e8), puVar1 = PTR_DAT_019976f0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019976f0 = 0x7a27d30a3030;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0094e93c to 0094e943 has its CatchHandler @ 0094e954 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019976e8);
    return;
  }
  return;
}


// ==== 0094e9fc  _INIT_207  size=64

void _INIT_207(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199af88;
  if ((*PTR_DAT_0199af88 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199af90);
    puVar2 = PTR_DAT_0199af98;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 009523ec  _INIT_208  size=248

void _INIT_208(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019bf630 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199afc0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199afc0), puVar1 = PTR_DAT_0199afa0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199afa0 = 0x1007a27dbede851;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x600000006;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00952470 to 00952473 has its CatchHandler @ 009524f4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199afc0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199afc8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199afc8), puVar1 = PTR_DAT_0199afa8, iVar2 != 0)) {
    *(undefined8 *)(PTR_DAT_0199afa8 + 0x10) = 0xa0000000a;
    *(undefined8 *)puVar1 = 0x1007a27dbedebb7;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 009524d0 to 009524d3 has its CatchHandler @ 009524e4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199afc8);
    return;
  }
  return;
}


// ==== 00952f24  _INIT_209  size=64

void _INIT_209(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199afd0;
  if ((*PTR_DAT_0199afd0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199afd8);
    puVar2 = PTR_DAT_0199afe0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


