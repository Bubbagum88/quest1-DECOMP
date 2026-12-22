// module-engines part 7 of 25. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0077d218  FUN_0077d218  [none]
//   0077d678  FUN_0077d678  [none]
//   0077d744  FUN_0077d744  [none]
//   0077d770  FUN_0077d770  [none]
//   0077d7f8  FUN_0077d7f8  [none]
//   0077d9a0  FUN_0077d9a0  [none]
//   0077da60  FUN_0077da60  [none]
//   0077da8c  FUN_0077da8c  [none]
//   0077dac0  FUN_0077dac0  [none]
//   0077dd98  FUN_0077dd98  [none]
//   0077ddfc  FUN_0077ddfc  [none]
//   0077dec0  FUN_0077dec0  [none]
//   00782e7c  FUN_00782e7c  [none]
//   007842c0  FUN_007842c0  [none]
//   00797b14  FUN_00797b14  [none]
//   00798ff0  FUN_00798ff0  [none]
//   007a4e70  FUN_007a4e70  [none]
//   007a8838  FUN_007a8838  [none]
//   007a88c4  FUN_007a88c4  [none]
//   007a88fc  FUN_007a88fc  [none]
//   007a89e4  FUN_007a89e4  [none]
//   007a97d8  FUN_007a97d8  [none]
//   007a98f0  FUN_007a98f0  [none]
//   007aaa4c  FUN_007aaa4c  [none]
//   007aad6c  FUN_007aad6c  [none]
//   007aae84  FUN_007aae84  [none]
//   007ab1bc  FUN_007ab1bc  [none]
//   007b80c8  FUN_007b80c8  [none]
//   007bcbfc  FUN_007bcbfc  [none]
//   007be91c  FUN_007be91c  [none]
//   007bea00  FUN_007bea00  [none]
//   007beb28  FUN_007beb28  [none]
//   007bef60  FUN_007bef60  [none]
//   007bef68  FUN_007bef68  [none]
//   007bef70  FUN_007bef70  [none]
//   007bef7c  FUN_007bef7c  [none]
//   007bf94c  FUN_007bf94c  [none]
//   007c0db4  FUN_007c0db4  [none]
//   007c471c  FUN_007c471c  [none]
//   007f452c  FUN_007f452c  [none]
//   007f49a8  FUN_007f49a8  [none]
//   007f4da8  FUN_007f4da8  [none]
//   007f4ecc  FUN_007f4ecc  [none]
//   007fc0dc  FUN_007fc0dc  [none]
//   00817070  FUN_00817070  [none]
//   00827b10  FUN_00827b10  [none]
//   00827ca8  FUN_00827ca8  [none]
//   00827ccc  FUN_00827ccc  [none]
//   00827ec4  FUN_00827ec4  [none]
//   0082ebf8  FUN_0082ebf8  [none]
//   00831a00  FUN_00831a00  [none]
//   00832670  FUN_00832670  [none]
//   00832720  FUN_00832720  [none]
//   00832830  FUN_00832830  [none]
//   00832f6c  FUN_00832f6c  [none]
//   008330f0  FUN_008330f0  [none]
//   008333cc  FUN_008333cc  [none]
//   008334d4  FUN_008334d4  [none]
//   00833a24  FUN_00833a24  [none]
//   00833d9c  FUN_00833d9c  [none]
//   00833f2c  FUN_00833f2c  [none]
//   0083405c  FUN_0083405c  [none]
//   00834220  FUN_00834220  [none]
//   00835464  FUN_00835464  [none]
//   0083579c  FUN_0083579c  [none]
//   00835e28  FUN_00835e28  [none]

// ==== 0077d218  FUN_0077d218  size=988

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0077d218(ulong *param_1)

{
  char cVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  bool bVar7;
  undefined1 auVar8 [16];
  long lVar9;
  bool bVar10;
  bool bVar11;
  undefined8 uVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  double dVar18;
  undefined1 auVar19 [16];
  float fVar20;
  float fVar21;
  ulong local_150;
  ulong uStack_148;
  float local_140;
  float fStack_13c;
  undefined8 local_130;
  float local_128;
  undefined1 local_124;
  undefined4 local_120;
  float local_11c;
  float local_118;
  ulong local_110;
  ulong uStack_108;
  long *local_100;
  long *local_f8;
  ulong *local_f0;
  char local_e8;
  char local_e0;
  undefined7 uStack_df;
  double local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  double dStack_c0;
  double dStack_b8;
  double local_a0;
  ulong local_90;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  uVar12 = FUN_013ea13c();
  local_f0 = (ulong *)CONCAT35(local_f0._5_3_,0x74626b06);
                    /* try { // try from 0077d260 to 0077d26b has its CatchHandler @ 0077d5f4 */
  FUN_0140239c(&local_100,uVar12,&local_f0);
  if (((ulong)local_f0 & 1) != 0) {
    free((void *)CONCAT71(uStack_df,local_e0));
  }
  auVar8 = _DAT_00415c70;
  do {
    local_e8 = '\x01';
    local_f0 = param_1 + 0x110;
                    /* try { // try from 0077d2e4 to 0077d2eb has its CatchHandler @ 0077d638 */
    FUN_01910b30(param_1 + 0x110);
    cVar1 = *(char *)((long)param_1 + 0x8da);
    while (cVar1 == '\0') {
      if (*(char *)((long)param_1 + 0x8d9) != '\0' || (char)param_1[0x11b] != '\0') {
        bVar10 = *(char *)((long)param_1 + 0x8d9) != '\0';
        bVar11 = (char)param_1[0x11b] != '\0';
        bVar7 = true;
        *(undefined2 *)(param_1 + 0x11b) = 0;
        goto joined_r0x0077d428;
      }
      FUN_018f5490(param_1 + 0x115,&local_f0);
      cVar1 = *(char *)((long)param_1 + 0x8da);
    }
    bVar7 = false;
    bVar10 = false;
    bVar11 = false;
joined_r0x0077d428:
    if (local_e8 != '\0') {
      FUN_01910b6c(local_f0);
    }
    if (!bVar7) {
      if ((local_f8 != (long *)0x0) &&
         (lVar15 = FUN_0192a880(0xffffffffffffffff,local_f8 + 1), lVar15 == 0)) {
        (**(code **)(*local_f8 + 0x10))(local_f8);
        FUN_01910a4c(local_f8);
      }
      if (*(long *)(lVar2 + 0x28) == local_78) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    local_f0 = (ulong *)(((ulong)local_f0 >> 8 & 0xffffff) << 8);
    local_e0 = '\0';
    local_90 = 0xffffffffffffffff;
    if (bVar10) {
                    /* try { // try from 0077d350 to 0077d353 has its CatchHandler @ 0077d63c */
      FUN_007fc0dc(param_1[0x41]);
LAB_0077d354:
                    /* try { // try from 0077d354 to 0077d35b has its CatchHandler @ 0077d634 */
      FUN_01910b30((long)param_1 + 0x8dc);
      if (param_1[0x126] != 0) {
        fVar6 = -1.0;
        if (*(char *)((long)param_1 + 0x949) == '\0') {
          fVar5 = -1.0;
        }
        else {
          fVar5 = -1.0;
          if (param_1[0x42] != 0) {
                    /* try { // try from 0077d37c to 0077d37f has its CatchHandler @ 0077d624 */
            uVar12 = FUN_007aabb4();
            fVar5 = (float)(int)uVar12;
            fVar6 = (float)(int)((ulong)uVar12 >> 0x20);
          }
        }
        lVar9 = DAT_019b8ae8;
        lVar15 = DAT_019b8ae0;
        local_150 = *param_1;
        uStack_148 = local_90;
        if (local_e0 == '\0') {
          fVar16 = auVar8._8_4_;
          fVar17 = auVar8._12_4_;
          local_140 = auVar8._0_4_;
          fStack_13c = auVar8._4_4_;
          local_128 = 0.0;
        }
        else {
          auVar19._8_4_ = uStack_c8;
          auVar19._0_8_ = local_d0;
          auVar19._12_4_ = uStack_c4;
          local_140 = (float)local_d0;
          fStack_13c = (float)auVar19._8_8_;
          fVar16 = (float)dStack_c0;
          fVar17 = (float)dStack_b8;
          local_128 = (float)local_a0;
        }
        fVar20 = local_140 * local_140;
        fVar21 = fStack_13c * fStack_13c;
        auVar3._4_4_ = fVar21;
        auVar3._0_4_ = fVar20;
        auVar3._8_4_ = fVar16 * fVar16;
        auVar3._12_4_ = fVar17 * fVar17;
        auVar4._4_4_ = fVar21;
        auVar4._0_4_ = fVar20;
        auVar4._8_4_ = fVar16 * fVar16;
        auVar4._12_4_ = fVar17 * fVar17;
        auVar19 = NEON_ext(auVar3,auVar4,8,1);
        fVar20 = SQRT(fVar20 + fVar21 + auVar19._0_4_ + auVar19._4_4_);
        local_140 = local_140 / fVar20;
        fStack_13c = fStack_13c / fVar20;
        local_120 = 0;
        local_124 = local_f0._0_1_;
        local_130 = CONCAT44(fVar17 / fVar20,fVar16 / fVar20);
        dVar18 = (double)fVar5;
        local_118 = fVar6;
        if ((0.0 <= fVar5) && (*(double *)(DAT_019b8ae0 + 0x10) != *(double *)(DAT_019b8ae8 + 0x10))
           ) {
          local_11c = fVar5;
          dVar18 = pow(dVar18 / 255.0,
                       *(double *)(DAT_019b8ae8 + 0x10) / *(double *)(DAT_019b8ae0 + 0x10));
          dVar18 = dVar18 * 255.0;
        }
        local_11c = (float)dVar18;
        dVar18 = (double)fVar6;
        if ((0.0 <= fVar6) && (*(double *)(lVar15 + 0x10) != *(double *)(lVar9 + 0x10))) {
          dVar18 = pow(dVar18 / 255.0,*(double *)(lVar9 + 0x10) / *(double *)(lVar15 + 0x10));
          dVar18 = dVar18 * 255.0;
        }
        local_118 = (float)dVar18;
        plVar14 = (long *)param_1[0x126];
        if (plVar14 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0077d5ec to 0077d5ef has its CatchHandler @ 0077d620 */
          FUN_0069f780();
        }
                    /* try { // try from 0077d578 to 0077d57f has its CatchHandler @ 0077d624 */
        (**(code **)(*plVar14 + 0x30))(plVar14,&local_150);
      }
      FUN_01910b6c((long)param_1 + 0x8dc);
    }
    else if ((bVar11) && (uVar13 = FUN_01910b50((long)param_1 + 0x2c4), (uVar13 & 1) != 0)) {
      uStack_148 = param_1[0x5f];
      local_150 = (ulong)(uint6)param_1[0x5e] | 0x101000000000000;
      uStack_108 = param_1[99];
      local_110 = (ulong)(uint6)param_1[0x62] | 0x101000000000000;
                    /* try { // try from 0077d3e0 to 0077d3ff has its CatchHandler @ 0077d610 */
      FUN_0077ed38(param_1,param_1 + 0xfc,&local_150,&local_110,param_1 + 0x66,param_1 + 0x6e,
                   param_1[0xf9],param_1[0xfa],param_1[0xfb],&local_f0);
      FUN_01910b6c((long)param_1 + 0x2c4);
      goto LAB_0077d354;
    }
                    /* try { // try from 0077d2d8 to 0077d2db has its CatchHandler @ 0077d63c */
    (**(code **)(*local_100 + 0x20))();
  } while( true );
}


// ==== 0077d678  FUN_0077d678  size=128

void FUN_0077d678(pthread_t *param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *__arg;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar2 = FUN_0068b3fc(8);
                    /* try { // try from 0077d69c to 0077d69f has its CatchHandler @ 0077d708 */
  FUN_019146c4();
                    /* try { // try from 0077d6a0 to 0077d6a7 has its CatchHandler @ 0077d6f8 */
  __arg = (undefined8 *)FUN_0068b3fc(0x20);
  uVar5 = param_2[1];
  uVar4 = *param_2;
  uVar3 = *param_3;
  *__arg = uVar2;
  __arg[2] = uVar5;
  __arg[1] = uVar4;
  __arg[3] = uVar3;
                    /* try { // try from 0077d6c0 to 0077d6f7 has its CatchHandler @ 0077d710 */
  iVar1 = pthread_create(param_1,(pthread_attr_t *)0x0,FUN_007846c8,__arg);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_019143cc(iVar1,"thread constructor failed");
}


// ==== 0077d744  FUN_0077d744  size=44

void FUN_0077d744(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    FUN_007842c0(__ptr);
    free(__ptr);
    return;
  }
  return;
}


// ==== 0077d770  FUN_0077d770  size=136

void FUN_0077d770(long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 0x18);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    plVar2 = *(long **)(param_1 + 8);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    plVar2 = *(long **)(param_1 + 8);
  }
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 0077d7f8  FUN_0077d7f8  size=424

void FUN_0077d7f8(byte *param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  void *pvVar6;
  void *pvVar7;
  
  puVar5 = *(undefined8 **)(param_1 + 400);
  if (puVar5 != (undefined8 *)0x0) {
    puVar4 = *(undefined8 **)(param_1 + 0x198);
    puVar2 = puVar5;
    if (puVar4 != puVar5) {
      do {
        puVar2 = puVar4 + -3;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar4[-2] = pvVar1;
          free(pvVar1);
        }
        puVar4 = puVar2;
      } while (puVar5 != puVar2);
      puVar2 = *(undefined8 **)(param_1 + 400);
    }
    *(undefined8 **)(param_1 + 0x198) = puVar5;
    free(puVar2);
  }
  pvVar1 = *(void **)(param_1 + 0x158);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x160) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x140);
  if (pvVar1 != (void *)0x0) {
    pvVar3 = pvVar1;
    pvVar6 = *(void **)(param_1 + 0x148);
    if (*(void **)(param_1 + 0x148) != pvVar1) {
      do {
        pvVar3 = *(void **)((long)pvVar6 + -0x18);
        if (pvVar3 != (void *)0x0) {
          *(void **)((long)pvVar6 + -0x10) = pvVar3;
          free(pvVar3);
        }
        pvVar3 = *(void **)((long)pvVar6 + -0x30);
        pvVar7 = (void *)((long)pvVar6 + -0x38);
        if (pvVar3 != (void *)0x0) {
          *(void **)((long)pvVar6 + -0x28) = pvVar3;
          free(pvVar3);
        }
        pvVar6 = pvVar7;
      } while (pvVar1 != pvVar7);
      pvVar3 = *(void **)(param_1 + 0x140);
    }
    *(void **)(param_1 + 0x148) = pvVar1;
    free(pvVar3);
  }
  pvVar1 = *(void **)(param_1 + 0x128);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x130) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x110);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x118) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xf8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x100) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xe0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xe8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 200);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xd0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xb0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xb8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x98);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xa0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x80);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x88) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x68);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x70) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x38);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x40) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x20);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x28) = pvVar1;
    free(pvVar1);
  }
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
    return;
  }
  return;
}


// ==== 0077d9a0  FUN_0077d9a0  size=192

void FUN_0077d9a0(long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 0x508);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    plVar2 = *(long **)(param_1 + 0x4f8);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    plVar2 = *(long **)(param_1 + 0x4f8);
  }
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = *(long **)(param_1 + 0x88);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  FUN_0176bf28(param_1 + 0x20);
  FUN_0176bf28(param_1);
  return;
}


// ==== 0077da60  FUN_0077da60  size=44

void FUN_0077da60(undefined8 *param_1)

{
  void *__ptr;
  
  FUN_00782f7c(param_1 + 3);
  __ptr = (void *)*param_1;
  if (__ptr != (void *)0x0) {
    param_1[1] = __ptr;
    free(__ptr);
    return;
  }
  return;
}


// ==== 0077da8c  FUN_0077da8c  size=52

void FUN_0077da8c(undefined8 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[3];
  if (pvVar1 != (void *)0x0) {
    param_1[4] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    param_1[1] = pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 0077dac0  FUN_0077dac0  size=588

void FUN_0077dac0(long param_1)

{
  long *plVar1;
  long lVar2;
  code *pcVar3;
  void *pvVar4;
  
  if (*(char *)(param_1 + 0x948) != '\0') {
                    /* try { // try from 0077dad8 to 0077dadf has its CatchHandler @ 0077dd10 */
    FUN_01910b30(param_1 + 0x880);
    *(undefined1 *)(param_1 + 0x8da) = 1;
    FUN_01910b6c(param_1 + 0x880);
    FUN_018f547c(param_1 + 0x8a8);
    if (*(long *)(param_1 + 0x940) != 0) {
                    /* try { // try from 0077db04 to 0077db07 has its CatchHandler @ 0077dd0c */
      FUN_019144b4(param_1 + 0x940);
    }
  }
  if (*(char *)(param_1 + 0x950) != '\0') {
    *(undefined1 *)(param_1 + 0x950) = 0;
  }
  FUN_0191449c(param_1 + 0x940);
  plVar1 = *(long **)(param_1 + 0x930);
  if ((long *)(param_1 + 0x910) == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_0077db48;
    pcVar3 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar3)();
LAB_0077db48:
  FUN_01910d74(param_1 + 0x8dc);
  FUN_018f5564(param_1 + 0x8a8);
  FUN_01910d74(param_1 + 0x880);
  plVar1 = *(long **)(param_1 + 0x7f8);
  if ((plVar1 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  plVar1 = *(long **)(param_1 + 0x7e8);
  if ((plVar1 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  plVar1 = *(long **)(param_1 + 0x378);
  if ((plVar1 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  FUN_0176bf28(param_1 + 0x310);
  FUN_0176bf28(param_1 + 0x2f0);
  FUN_01910d74(param_1 + 0x2c4);
  plVar1 = *(long **)(param_1 + 0x230);
  if ((plVar1 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  plVar1 = *(long **)(param_1 + 0x220);
  if ((plVar1 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  pvVar4 = *(void **)(param_1 + 0x210);
  *(undefined8 *)(param_1 + 0x210) = 0;
  if (pvVar4 != (void *)0x0) {
    FUN_007842c0(pvVar4);
    free(pvVar4);
  }
  plVar1 = *(long **)(param_1 + 0x208);
  *(undefined8 *)(param_1 + 0x208) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  plVar1 = *(long **)(param_1 + 0x200);
  *(undefined8 *)(param_1 + 0x200) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  FUN_0100f784(param_1 + 0xb0);
  FUN_00782f7c(param_1 + 0x80);
  pvVar4 = *(void **)(param_1 + 0x68);
  if (pvVar4 != (void *)0x0) {
    *(void **)(param_1 + 0x70) = pvVar4;
    free(pvVar4);
  }
  pvVar4 = *(void **)(param_1 + 0x28);
  if (pvVar4 != (void *)0x0) {
    *(void **)(param_1 + 0x30) = pvVar4;
    free(pvVar4);
  }
  pvVar4 = *(void **)(param_1 + 0x10);
  if (pvVar4 != (void *)0x0) {
    *(void **)(param_1 + 0x18) = pvVar4;
    free(pvVar4);
    return;
  }
  return;
}


// ==== 0077dd98  FUN_0077dd98  size=100

void FUN_0077dd98(long param_1)

{
  if (*(char *)(param_1 + 0x949) == '\0') {
    return;
  }
  if (*(char *)(param_1 + 0x948) != '\0') {
    FUN_01910b30(param_1 + 0x880);
    *(undefined1 *)(param_1 + 0x8d9) = 1;
    FUN_01910b6c(param_1 + 0x880);
    FUN_018f5468(param_1 + 0x8a8);
    return;
  }
  FUN_007fc0dc(*(undefined8 *)(param_1 + 0x208));
  return;
}


// ==== 0077ddfc  FUN_0077ddfc  size=196

bool FUN_0077ddfc(long param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  int iVar2;
  
  if ((*(byte *)(DAT_019b8ad0 + 0x10) & 1) == 0) {
    bVar1 = 0;
  }
  else {
    bVar1 = *(byte *)(DAT_019b8ac8 + 0x10) & 1;
  }
  FUN_007a88fc(param_1 + 0xa48,param_2,param_3,param_4,bVar1);
  if (param_2 == 5) {
    return true;
  }
  if (((*(byte *)(DAT_019b8ad0 + 0x10) & 1) == 0) || ((*(byte *)(DAT_019b8ac8 + 0x10) & 1) == 0)) {
    if ((*(byte *)(DAT_019b8ad0 + 0x10) & 1) != 0) {
      iVar2 = 1;
      goto LAB_0077deac;
    }
    iVar2 = 0;
    if ((*(int *)(*(long *)(param_1 + 0x208) + 0x164) != 2) ||
       ((*(byte *)(DAT_019b8ac8 + 0x10) & 1) != 0)) goto LAB_0077deac;
  }
  iVar2 = *(int *)(param_1 + 0xb74);
LAB_0077deac:
  return iVar2 == param_2;
}


// ==== 0077dec0  FUN_0077dec0  size=24

void FUN_0077dec0(long param_1,undefined8 param_2,long param_3)

{
  *(undefined1 *)(param_3 + *(int *)(param_1 + 0x2b8)) = 1;
  *(undefined1 *)(param_3 + *(int *)(param_1 + 700)) = 1;
  return;
}


// ==== 00782e7c  FUN_00782e7c  size=224

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00782e7c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_120;
  undefined8 local_118;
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_120 = *param_5;
  local_118 = param_5[1];
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00782eec to 00782f17 has its CatchHandler @ 00782f5c */
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_3,param_4,0xd,&local_120,0);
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


// ==== 007842c0  FUN_007842c0  size=288

void FUN_007842c0(long param_1)

{
  long lVar1;
  void *__ptr;
  long *plVar2;
  
  FUN_0185c458(param_1 + 0x278);
  FUN_0185c458(param_1 + 0x238);
  FUN_0185c458(param_1 + 0x1f8);
  FUN_0185c458(param_1 + 0x1b8);
  FUN_01910d74(param_1 + 400);
  FUN_0185c458(param_1 + 0x150);
  FUN_0185c458(param_1 + 0x110);
  plVar2 = *(long **)(param_1 + 0x108);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  FUN_007843e4(param_1 + 200);
  FUN_007843e4(param_1 + 0x98);
  plVar2 = *(long **)(param_1 + 0x78);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = *(long **)(param_1 + 0x68);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  __ptr = *(void **)(param_1 + 0x38);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x40) = __ptr;
    free(__ptr);
  }
  if (*(code **)(param_1 + 0x20) != (code *)0x0) {
                    /* try { // try from 007843d0 to 007843d3 has its CatchHandler @ 007843e0 */
    (**(code **)(param_1 + 0x20))
              (*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),
               *(undefined8 *)(param_1 + 0x18));
  }
  return;
}


// ==== 00797b14  FUN_00797b14  size=56

void FUN_00797b14(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  uVar1 = DAT_00418630;
  *(undefined8 *)((long)param_1 + 0xc) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x14) = 0xffffffffffffffff;
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[5] = uVar1;
  *(undefined4 *)(param_1 + 10) = 0x3f800000;
  return;
}


// ==== 00798ff0  FUN_00798ff0  size=112

void FUN_00798ff0(long param_1)

{
  undefined8 *__ptr;
  long lVar1;
  long lVar2;
  void *pvVar3;
  
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x14) = 0xffffffffffffffff;
  if (*(long *)(param_1 + 0x48) != 0) {
    __ptr = (undefined8 *)*(void **)(param_1 + 0x40);
    while (__ptr != (undefined8 *)0x0) {
      pvVar3 = (void *)*__ptr;
      free(__ptr);
      __ptr = (undefined8 *)pvVar3;
    }
    lVar1 = *(long *)(param_1 + 0x38);
    *(undefined8 *)(param_1 + 0x40) = 0;
    if (lVar1 != 0) {
      lVar2 = 0;
      do {
        *(undefined8 *)(*(long *)(param_1 + 0x30) + lVar2 * 8) = 0;
        lVar2 = lVar2 + 1;
      } while (lVar1 != lVar2);
    }
    *(undefined8 *)(param_1 + 0x48) = 0;
  }
  return;
}


// ==== 007a4e70  FUN_007a4e70  size=40

void FUN_007a4e70(long *param_1,long param_2)

{
  *param_1 = (long)(PTR_DAT_01999458 + 0x10);
  param_1[1] = param_2;
  if (param_2 != 0) {
    param_1[6] = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 007a8838  FUN_007a8838  size=140

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007a8838(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x42) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x46) = 0;
  uVar3 = DAT_00418fd0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x3e) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x3a) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x36) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x32) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x2e) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x26) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x22) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x1e) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 4) = 0x7ff0000000000000;
  *(undefined8 *)(param_1 + 2) = 0x7ff0000000000000;
  *(undefined8 *)(param_1 + 8) = 0x7ff0000000000000;
  *(undefined8 *)(param_1 + 6) = 0x7ff0000000000000;
  *(undefined8 *)(param_1 + 0xc) = 0x7ff0000000000000;
  *(undefined8 *)(param_1 + 10) = 0x7ff0000000000000;
  uVar2 = _UNK_00412b58;
  uVar1 = _DAT_00412b50;
  *(undefined8 *)(param_1 + 0xe) = 0x7ff0000000000000;
  *(undefined8 *)(param_1 + 0x4e) = uVar3;
  *(undefined8 *)(param_1 + 0x52) = uVar2;
  *(undefined8 *)(param_1 + 0x50) = uVar1;
  *(undefined4 *)((long)param_1 + 0x133) = 0;
  param_1[0x4c] = 0;
  param_1[0x4a] = param_2;
  param_1[0x4b] = param_2;
  param_1[0x10] = param_3;
  param_1[0x11] = param_4;
  *param_1 = 0;
  return;
}


// ==== 007a88c4  FUN_007a88c4  size=56

void FUN_007a88c4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined8 *)(param_1 + 0xe) = 0x7ff0000000000000;
  param_1[0x4c] = 0;
  *(undefined8 *)(param_1 + 4) = 0x7ff0000000000000;
  *(undefined8 *)(param_1 + 2) = 0x7ff0000000000000;
  *(undefined8 *)(param_1 + 8) = 0x7ff0000000000000;
  *(undefined8 *)(param_1 + 6) = 0x7ff0000000000000;
  *(undefined8 *)(param_1 + 0xc) = 0x7ff0000000000000;
  *(undefined8 *)(param_1 + 10) = 0x7ff0000000000000;
  *(undefined4 *)((long)param_1 + 0x133) = 0;
  param_1[0x4a] = param_2;
  param_1[0x4b] = param_2;
  param_1[0x10] = param_3;
  param_1[0x11] = param_4;
  *param_1 = 0;
  return;
}


// ==== 007a88fc  FUN_007a88fc  size=232

void FUN_007a88fc(long param_1,int param_2,undefined8 param_3,long param_4,uint param_5)

{
  long lVar1;
  double *pdVar2;
  double *pdVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  
  pdVar2 = (double *)(param_4 + (long)*(int *)(param_1 + 0x40) * 0x10);
  pdVar3 = (double *)(param_4 + (long)*(int *)(param_1 + 0x48) * 0x10);
  if ((*pdVar2 <= 0.0) || (pdVar2[1] <= 0.0)) {
    fVar4 = INFINITY;
    dVar6 = *pdVar3;
  }
  else {
    fVar4 = (float)(*pdVar2 * pdVar2[1]);
    dVar6 = *pdVar3;
  }
  if ((dVar6 <= 0.0) ||
     (dVar7 = *(double *)(param_4 + (long)*(int *)(param_1 + 0x48) * 0x10 + 8), dVar7 <= 0.0)) {
    fVar5 = INFINITY;
  }
  else {
    fVar5 = (float)(dVar6 * dVar7);
  }
  if (fVar4 <= fVar5) {
    fVar5 = fVar4;
  }
  *(double *)(param_1 + (long)param_2 * 8 + 8) = (double)fVar5;
  dVar6 = *pdVar2;
  lVar1 = param_1 + (long)param_2 * 0x10;
  *(double *)(lVar1 + 0x50) = pdVar2[1];
  *(double *)(lVar1 + 0x48) = dVar6;
  dVar6 = *pdVar3;
  *(double *)(lVar1 + 0xc0) = pdVar3[1];
  *(double *)(lVar1 + 0xb8) = dVar6;
  *(undefined1 *)(param_1 + param_2 + 0x130) = 1;
  if ((param_5 & 1) != 0) {
    *(int *)(param_1 + 300) = param_2;
    return;
  }
  if (*(int *)(param_1 + 0x128) == param_2) {
    FUN_007a89e4(param_1);
    *(undefined4 *)(param_1 + 0x133) = 0;
    *(undefined4 *)(param_1 + 0x130) = 0;
  }
  return;
}


// ==== 007a89e4  FUN_007a89e4  size=368

void FUN_007a89e4(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar4 = *(double *)(param_1 + 2);
  if ((dVar4 <= *(double *)(param_1 + 0x50) * (double)(long)param_1[0x4f] * DAT_00418998) ||
     (*(double *)(param_1 + 4) <=
      (double)(long)param_1[0x4f] * DAT_00418998 * *(double *)(param_1 + 0x52))) {
    dVar5 = INFINITY;
    if ((char)param_1[0x4c] != '\0') {
      dVar5 = dVar4;
    }
    if (INFINITY <= dVar4) {
      dVar5 = INFINITY;
    }
    if (dVar5 <= *(double *)(param_1 + 4)) {
      uVar2 = 0;
    }
    else {
      uVar2 = (uint)*(byte *)((long)param_1 + 0x131);
      if (*(byte *)((long)param_1 + 0x131) != 0) {
        dVar5 = *(double *)(param_1 + 4);
      }
    }
    uVar3 = uVar2;
    dVar4 = dVar5;
    if (*(char *)((long)param_1 + 0x132) != '\0') {
      uVar3 = 2;
      dVar4 = *(double *)(param_1 + 6);
    }
    if (dVar5 <= *(double *)(param_1 + 6)) {
      dVar4 = dVar5;
      uVar3 = uVar2;
    }
    uVar2 = uVar3;
    dVar5 = dVar4;
    if (*(char *)((long)param_1 + 0x133) != '\0') {
      uVar2 = 3;
      dVar5 = *(double *)(param_1 + 8);
    }
    dVar6 = *(double *)(param_1 + 10);
    if (dVar4 <= *(double *)(param_1 + 8)) {
      dVar5 = dVar4;
      uVar2 = uVar3;
    }
    uVar3 = uVar2;
    dVar4 = dVar5;
    if ((char)param_1[0x4d] != '\0') {
      uVar3 = 4;
      dVar4 = dVar6;
    }
    if (dVar5 <= dVar6) {
      dVar4 = dVar5;
    }
    if (dVar5 <= dVar6) {
      uVar3 = uVar2;
    }
    uVar2 = uVar3;
    dVar5 = dVar4;
    if (*(char *)((long)param_1 + 0x135) != '\0') {
      uVar2 = 5;
      dVar5 = *(double *)(param_1 + 0xc);
    }
    if (dVar4 <= *(double *)(param_1 + 0xc)) {
      uVar2 = uVar3;
      dVar5 = dVar4;
    }
    if ((*(double *)(param_1 + 0xe) < dVar5) && (*(char *)((long)param_1 + 0x136) != '\0')) {
      uVar2 = 6;
    }
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 == param_1[0x4b]) {
    *param_1 = 0;
    if (0 < param_1[0x4e]) {
      return;
    }
  }
  else {
    iVar1 = *param_1;
    *param_1 = iVar1 + 1;
    if (iVar1 + 1 < param_1[0x4e]) {
      return;
    }
  }
  *param_1 = 0;
  param_1[0x4b] = uVar2;
  return;
}


// ==== 007a97d8  FUN_007a97d8  size=228

void FUN_007a97d8(undefined8 *param_1)

{
  long lVar1;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  local_44 = 0;
  uStack_50 = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
                    /* try { // try from 007a980c to 007a9817 has its CatchHandler @ 007a98c0 */
  lVar1 = FUN_0068b3fc(0x30);
  param_1[3] = lVar1;
  param_1[4] = lVar1;
  param_1[5] = lVar1 + 0x30;
  FUN_0185b8b4(lVar1,&local_60,5);
  param_1[4] = lVar1 + 0x30;
                    /* try { // try from 007a9834 to 007a983b has its CatchHandler @ 007a98bc */
  FUN_0185bb80(&local_60);
  param_1[8] = 0;
  param_1[7] = 0xffefffffffffffff;
  param_1[6] = 0xffefffffffffffff;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  local_44 = 0;
  uStack_50 = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
                    /* try { // try from 007a986c to 007a9877 has its CatchHandler @ 007a98c0 */
  lVar1 = FUN_0068b3fc(0x30);
  param_1[0xb] = lVar1;
  param_1[0xc] = lVar1;
  param_1[0xd] = lVar1 + 0x30;
  FUN_0185b8b4(lVar1,&local_60,5);
  param_1[0xc] = lVar1 + 0x30;
                    /* try { // try from 007a9894 to 007a989b has its CatchHandler @ 007a98bc */
  FUN_0185bb80(&local_60);
  param_1[0xf] = 0xffefffffffffffff;
  param_1[0xe] = 0xffefffffffffffff;
  return;
}


// ==== 007a98f0  FUN_007a98f0  size=460

void FUN_007a98f0(long param_1)

{
  void *local_90;
  void *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined1 auStack_60 [64];
  undefined1 auStack_18 [8];
  
  local_78 = CONCAT44((int)*(undefined8 *)(param_1 + 0x58),(int)*(undefined8 *)(param_1 + 0x50));
  local_90 = (void *)0x0;
  local_88 = (void *)0x0;
  local_70 = 0x101010101001e;
  local_68 = 1;
  local_80 = 0;
                    /* try { // try from 007a992c to 007a994b has its CatchHandler @ 007a9ac0 */
  FUN_0185f060(auStack_18,0);
  FUN_007aaa4c(auStack_60,&local_78,&local_90,auStack_18);
  FUN_0185ce34(param_1 + 0x1b8,auStack_60);
  FUN_0185c458(auStack_60);
  if (local_90 != (void *)0x0) {
    local_88 = local_90;
    free(local_90);
  }
  local_70 = 0x101010101001e;
  local_90 = (void *)0x0;
  local_88 = (void *)0x0;
  local_78 = CONCAT44((int)*(undefined8 *)(param_1 + 0x58),(int)*(undefined8 *)(param_1 + 0x50));
  local_68 = 1;
  local_80 = 0;
                    /* try { // try from 007a9990 to 007a99af has its CatchHandler @ 007a9abc */
  FUN_0185f060(auStack_18,0);
  FUN_007aaa4c(auStack_60,&local_78,&local_90,auStack_18);
  FUN_0185ce34(param_1 + 0x238,auStack_60);
  FUN_0185c458(auStack_60);
  if (local_90 != (void *)0x0) {
    local_88 = local_90;
    free(local_90);
  }
  FUN_00efc950(*(undefined8 *)(param_1 + 0x60));
  local_70 = 0x101010101001e;
  local_90 = (void *)0x0;
  local_88 = (void *)0x0;
  local_78 = CONCAT44((int)*(undefined8 *)(param_1 + 0x58),(int)*(undefined8 *)(param_1 + 0x50));
  local_68 = 1;
  local_80 = 0;
                    /* try { // try from 007a99fc to 007a9a1b has its CatchHandler @ 007a9ac0 */
  FUN_0185f060(auStack_18,0);
  FUN_007aaa4c(auStack_60,&local_78,&local_90,auStack_18);
  FUN_0185ce34(param_1 + 0x1f8,auStack_60);
  FUN_0185c458(auStack_60);
  if (local_90 != (void *)0x0) {
    local_88 = local_90;
    free(local_90);
  }
  local_70 = 0x101010101001e;
  local_90 = (void *)0x0;
  local_88 = (void *)0x0;
  local_78 = CONCAT44((int)*(undefined8 *)(param_1 + 0x58),(int)*(undefined8 *)(param_1 + 0x50));
  local_68 = 1;
  local_80 = 0;
                    /* try { // try from 007a9a60 to 007a9a7f has its CatchHandler @ 007a9abc */
  FUN_0185f060(auStack_18,0);
  FUN_007aaa4c(auStack_60,&local_78,&local_90,auStack_18);
  FUN_0185ce34(param_1 + 0x278,auStack_60);
  FUN_0185c458(auStack_60);
  if (local_90 != (void *)0x0) {
    local_88 = local_90;
    free(local_90);
  }
  FUN_00efc950(*(undefined8 *)(param_1 + 0x70));
  return;
}


// ==== 007aaa4c  FUN_007aaa4c  size=304

void FUN_007aaa4c(undefined8 param_1,undefined8 param_2,long *param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  ulong uVar4;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  
  local_48 = (undefined8 *)0x0;
  local_58 = (undefined8 *)0x0;
  local_50 = (undefined8 *)0x0;
  puVar3 = (undefined4 *)*param_3;
  puVar1 = (undefined4 *)param_3[1];
  if ((long)puVar1 - (long)puVar3 == 0) {
    local_50 = (undefined8 *)0x0;
  }
  else {
    uVar4 = (long)puVar1 - (long)puVar3 >> 2;
    if (0xaaaaaaaaaaaaaaa < uVar4) {
                    /* try { // try from 007aab70 to 007aab7b has its CatchHandler @ 007aab94 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 007aaa9c to 007aaa9f has its CatchHandler @ 007aab94 */
    local_50 = (undefined8 *)FUN_0068b3fc(uVar4 * 0x18);
    local_48 = local_50 + uVar4 * 3;
  }
  local_58 = local_50;
  if (puVar3 == puVar1) {
LAB_007aab24:
                    /* try { // try from 007aab38 to 007aab47 has its CatchHandler @ 007aab7c */
    FUN_0185bf44(param_1,param_2,local_58,
                 ((long)local_50 - (long)local_58 >> 3) * -0x5555555555555555,param_4);
    if (local_58 != (undefined8 *)0x0) {
      local_50 = local_58;
      free(local_58);
    }
    return;
  }
  if (local_48 <= local_50) goto LAB_007aaae4;
  do {
    uVar2 = *puVar3;
    *local_50 = 0;
    local_50[1] = 0;
    *(undefined4 *)(local_50 + 2) = 1;
    *(undefined4 *)((long)local_50 + 0x14) = uVar2;
    local_50 = local_50 + 3;
    while( true ) {
      if (puVar1 + -1 == puVar3) goto LAB_007aab24;
      puVar3 = puVar3 + 1;
      if (local_50 < local_48) break;
LAB_007aaae4:
                    /* try { // try from 007aaae4 to 007aaaef has its CatchHandler @ 007aab98 */
      FUN_007aad6c(&local_58,puVar3);
    }
  } while( true );
}


// ==== 007aad6c  FUN_007aad6c  size=280

void FUN_007aad6c(undefined8 *param_1,undefined4 *param_2)

{
  ulong uVar1;
  void *__src;
  undefined4 uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 3) * -0x5555555555555555 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - (long)__src >> 3;
  uVar4 = lVar3 * 0x5555555555555556;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x555555555555554 < (ulong)(lVar3 * -0x5555555555555555)) {
    uVar1 = 0xaaaaaaaaaaaaaaa;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 * 0x18);
  }
  uVar2 = *param_2;
  puVar5 = (undefined8 *)(lVar3 + ((long)__n >> 3) * 8);
  *puVar5 = 0;
  puVar5[1] = 0;
  *(undefined4 *)(puVar5 + 2) = 1;
  *(undefined4 *)((long)puVar5 + 0x14) = uVar2;
  if (0 < (long)__n) {
    memcpy((void *)((long)puVar5 - __n),__src,__n);
  }
  *param_1 = (void *)((long)puVar5 - __n);
  param_1[1] = puVar5 + 3;
  param_1[2] = lVar3 + uVar1 * 0x18;
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 007aae84  FUN_007aae84  size=824

void FUN_007aae84(ulong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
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
  
  uVar3 = param_1[2];
  puVar1 = (undefined8 *)*param_1;
  uVar8 = ((long)param_3 - (long)param_2 >> 2) * -0x5555555555555555;
  lVar5 = (long)(uVar3 - (long)puVar1) >> 2;
  if ((ulong)(lVar5 * -0x5555555555555555) <= uVar8 && uVar8 + lVar5 * 0x5555555555555555 != 0) {
    if (puVar1 != (undefined8 *)0x0) {
      param_1[1] = (ulong)puVar1;
      free(puVar1);
      uVar3 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (uVar8 < 0x1555555555555556) {
      uVar6 = ((long)uVar3 >> 2) * 0x5555555555555556;
      if (uVar8 <= uVar6) {
        uVar8 = uVar6;
      }
      if (0xaaaaaaaaaaaaaa9 < (ulong)(((long)uVar3 >> 2) * -0x5555555555555555)) {
        uVar8 = 0x1555555555555555;
      }
      if (uVar8 < 0x1555555555555556) {
        puVar2 = (undefined8 *)FUN_0068b3fc(uVar8 * 0xc);
        *param_1 = (ulong)puVar2;
        param_1[1] = (ulong)puVar2;
        param_1[2] = (long)puVar2 + uVar8 * 0xc;
        puVar1 = puVar2;
        if (param_2 != param_3) {
          uVar8 = ((long)param_3 - (long)param_2) - 0xc;
          if (0x53 < uVar8) {
            uVar8 = uVar8 / 0xc;
            lVar5 = uVar8 * 0xc + 0xc;
            if (((undefined8 *)((long)param_2 + lVar5) <= puVar2) ||
               ((undefined8 *)((long)puVar2 + lVar5) <= param_2)) {
              uVar8 = uVar8 + 1;
              uVar6 = uVar8 & 0x3ffffffffffffff8;
              puVar1 = (undefined8 *)((long)puVar2 + uVar6 * 0xc);
              puVar7 = (undefined8 *)((long)param_2 + uVar6 * 0xc);
              uVar3 = uVar6;
              do {
                uVar11 = *param_2;
                uVar10 = param_2[3];
                uVar9 = param_2[2];
                uVar15 = param_2[9];
                uVar14 = param_2[8];
                uVar13 = param_2[0xb];
                uVar12 = param_2[10];
                uVar17 = param_2[5];
                uVar16 = param_2[4];
                uVar19 = param_2[7];
                uVar18 = param_2[6];
                uVar3 = uVar3 - 8;
                puVar2[1] = param_2[1];
                *puVar2 = uVar11;
                puVar2[3] = uVar10;
                puVar2[2] = uVar9;
                puVar2[9] = uVar15;
                puVar2[8] = uVar14;
                puVar2[0xb] = uVar13;
                puVar2[10] = uVar12;
                puVar2[5] = uVar17;
                puVar2[4] = uVar16;
                puVar2[7] = uVar19;
                puVar2[6] = uVar18;
                puVar2 = puVar2 + 0xc;
                param_2 = param_2 + 0xc;
              } while (uVar3 != 0);
              puVar2 = puVar1;
              param_2 = puVar7;
              if (uVar8 == uVar6) goto LAB_007ab0e0;
            }
          }
          do {
            *puVar2 = *param_2;
            puVar7 = (undefined8 *)((long)param_2 + 0xc);
            *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_2 + 1);
            puVar1 = (undefined8 *)((long)puVar2 + 0xc);
            puVar2 = puVar1;
            param_2 = puVar7;
          } while (puVar7 != param_3);
        }
LAB_007ab0e0:
        param_1[1] = (ulong)puVar1;
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = (long)(param_1[1] - (long)puVar1) >> 2;
  uVar3 = lVar5 * -0x5555555555555555;
  puVar2 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar1));
  puVar7 = puVar2;
  if (uVar8 < uVar3 || uVar8 + lVar5 * 0x5555555555555555 == 0) {
    puVar7 = param_3;
  }
  puVar4 = param_2;
  if (puVar7 != param_2) {
    do {
      if (puVar4 != puVar1) {
        *(undefined4 *)puVar1 = *(undefined4 *)puVar4;
        *(undefined4 *)((long)puVar1 + 4) = *(undefined4 *)((long)puVar4 + 4);
        *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar4 + 1);
      }
      puVar4 = (undefined8 *)((long)puVar4 + 0xc);
      puVar1 = (undefined8 *)((long)puVar1 + 0xc);
    } while (puVar7 != puVar4);
  }
  if (uVar8 < uVar3 || uVar8 + lVar5 * 0x5555555555555555 == 0) {
    param_1[1] = (ulong)puVar1;
    return;
  }
  puVar1 = (undefined8 *)param_1[1];
  if (puVar7 == param_3) {
    param_1[1] = (ulong)puVar1;
    return;
  }
  uVar8 = (long)param_3 + (~uVar3 * 0xc - (long)param_2);
  if ((0x53 < uVar8) &&
     ((uVar6 = ((long)param_3 + (~uVar3 * 0xc - (long)param_2)) / 0xc,
      (undefined8 *)((long)param_2 + (uVar3 + uVar6) * 0xc + 0xc) <= puVar1 ||
      ((undefined8 *)((long)puVar1 + uVar6 * 0xc + 0xc) <= puVar2)))) {
    uVar8 = uVar8 / 0xc + 1;
    uVar6 = uVar8 & 0x3ffffffffffffff8;
    puVar7 = (undefined8 *)((long)puVar1 + uVar6 * 0xc);
    puVar4 = (undefined8 *)((long)puVar2 + uVar6 * 0xc);
    uVar3 = uVar6;
    do {
      uVar11 = *puVar2;
      uVar10 = puVar2[3];
      uVar9 = puVar2[2];
      uVar15 = puVar2[9];
      uVar14 = puVar2[8];
      uVar13 = puVar2[0xb];
      uVar12 = puVar2[10];
      uVar17 = puVar2[5];
      uVar16 = puVar2[4];
      uVar19 = puVar2[7];
      uVar18 = puVar2[6];
      uVar3 = uVar3 - 8;
      puVar1[1] = puVar2[1];
      *puVar1 = uVar11;
      puVar1[3] = uVar10;
      puVar1[2] = uVar9;
      puVar1[9] = uVar15;
      puVar1[8] = uVar14;
      puVar1[0xb] = uVar13;
      puVar1[10] = uVar12;
      puVar1[5] = uVar17;
      puVar1[4] = uVar16;
      puVar1[7] = uVar19;
      puVar1[6] = uVar18;
      puVar1 = puVar1 + 0xc;
      puVar2 = puVar2 + 0xc;
    } while (uVar3 != 0);
    puVar1 = puVar7;
    puVar2 = puVar4;
    if (uVar8 == uVar6) goto LAB_007ab0b4;
  }
  do {
    *(undefined4 *)puVar1 = *(undefined4 *)puVar2;
    *(undefined4 *)((long)puVar1 + 4) = *(undefined4 *)((long)puVar2 + 4);
    puVar4 = (undefined8 *)((long)puVar2 + 0xc);
    *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar2 + 1);
    puVar7 = (undefined8 *)((long)puVar1 + 0xc);
    puVar1 = puVar7;
    puVar2 = puVar4;
  } while (puVar4 != param_3);
LAB_007ab0b4:
  param_1[1] = (ulong)puVar7;
  return;
}


// ==== 007ab1bc  FUN_007ab1bc  size=156

void FUN_007ab1bc(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  long lVar2;
  undefined8 local_30;
  long *local_28;
  
  param_1[2] = 0;
  *param_1 = (long)(PTR_DAT_01999490 + 0x10);
  param_1[1] = 0;
  local_30 = *param_3;
  local_28 = (long *)param_3[1];
  if (local_28 != (long *)0x0) {
    FUN_0192a820(1,local_28 + 1);
  }
                    /* try { // try from 007ab1fc to 007ab207 has its CatchHandler @ 007ab258 */
  FUN_00efc790(param_1 + 3,&local_30);
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 007b80c8  FUN_007b80c8  size=340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007b80c8(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long *plVar4;
  void *__ptr;
  long lVar5;
  undefined8 *puVar6;
  undefined4 uStack_60;
  undefined3 uStack_5c;
  long *local_58;
  long *local_50;
  undefined1 local_48;
  undefined6 uStack_47;
  undefined1 uStack_41;
  undefined7 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_01910b30(param_1 + 0x8b0);
  local_48 = 0;
  plVar4 = *(long **)(param_1 + 0x30);
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007b8214 to 007b8217 has its CatchHandler @ 007b8254 */
    FUN_0069f780();
  }
                    /* try { // try from 007b8108 to 007b8113 has its CatchHandler @ 007b8254 */
  (**(code **)(*plVar4 + 0x30))(&local_58,plVar4,&local_48);
  if (local_58 != (long *)0x0) {
                    /* try { // try from 007b8124 to 007b8127 has its CatchHandler @ 007b821c */
    (**(code **)(*local_58 + 0xb0))();
  }
  local_48 = 0;
  uStack_47 = 0;
  uStack_41 = 0;
  uStack_40 = 0;
  puVar6 = (undefined8 *)(param_1 + 0x40);
  __ptr = (void *)*puVar6;
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x48) = __ptr;
    free(__ptr);
    *puVar6 = 0;
    *(undefined8 *)(param_1 + 0x48) = 0;
    *(undefined8 *)(param_1 + 0x50) = 0;
  }
  uVar3 = _UNK_004144f8;
  uVar2 = _DAT_004144f0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *puVar6 = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined1 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x78) = uVar3;
  *(undefined8 *)(param_1 + 0x70) = uVar2;
  *(ulong *)(param_1 + 0xa1) = CONCAT17(uStack_41,CONCAT61(uStack_47,local_48));
  *(ulong *)(param_1 + 0xa8) = CONCAT71(uStack_40,uStack_41);
  if (*(char *)(param_1 + 0xb0) != '\0') {
    *(undefined1 *)(param_1 + 0xb0) = 0;
  }
  if (*(char *)(param_1 + 0xc0) != '\0') {
    *(undefined1 *)(param_1 + 0xc0) = 0;
  }
  *(undefined1 *)(param_1 + 0xd0) = 4;
  *(undefined8 *)(param_1 + 0xd8) = 0xffffffffffffffff;
  *(uint *)(param_1 + 0xd4) = CONCAT31(uStack_5c,uStack_60._3_1_);
  *(undefined4 *)(param_1 + 0xd1) = uStack_60;
  if ((local_50 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_50 + 1), lVar5 == 0)) {
    (**(code **)(*local_50 + 0x10))(local_50);
    FUN_01910a4c(local_50);
  }
  FUN_01910b6c(param_1 + 0x8b0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007bcbfc  FUN_007bcbfc  size=1116

void FUN_007bcbfc(long param_1,long *param_2,undefined8 param_3,long *param_4)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  code *pcVar9;
  undefined8 uVar10;
  long *plVar11;
  byte local_1e0 [16];
  void *local_1d0;
  undefined1 auStack_1c8 [16];
  long local_1b8;
  long *local_1b0;
  undefined1 auStack_1a8 [88];
  undefined1 auStack_150 [16];
  long local_140;
  long local_138;
  long *local_130;
  undefined1 auStack_128 [16];
  long local_118;
  long *local_110;
  undefined1 auStack_108 [16];
  long local_f8;
  long alStack_f0 [4];
  long *local_d0;
  undefined **local_c0;
  long lStack_b8;
  undefined ***local_a0;
  long alStack_90 [4];
  long *local_70;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  lVar6 = *param_4;
  lVar1 = param_4[1];
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  if (lVar6 == 0) {
                    /* try { // try from 007bcffc to 007bd017 has its CatchHandler @ 007bd1dc */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(calibrationHandler) != nullptr",&DAT_0040e0d9,0);
  }
  if (2 < (*(uint *)(PTR_PTR_019971a8 + 0x10) & 0xf)) {
                    /* try { // try from 007bcc60 to 007bcc73 has its CatchHandler @ 007bd1dc */
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019971a8,*(undefined8 *)(PTR_PTR_019971a8 + 8),
                       "Setting calibration handler.",0x1c);
  }
  plVar11 = *(long **)(param_1 + 0xa0);
  *(long *)(param_1 + 0x98) = lVar6;
  *(long *)(param_1 + 0xa0) = lVar1;
  if ((plVar11 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar11 + 1), lVar6 == 0)
     ) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    FUN_01910a4c(plVar11);
  }
  *(long **)(param_1 + 0xd8) = param_2;
  *(undefined8 *)(param_1 + 0xe0) = param_3;
  (**(code **)(*param_2 + 0x20))(param_2,param_3);
  (**(code **)(**(long **)(param_1 + 0xe0) + 0x68))
            (*(long **)(param_1 + 0xe0),*(undefined8 *)(param_1 + 0xd8));
  (**(code **)(**(long **)(param_1 + 0x98) + 0x18))(&local_138);
                    /* try { // try from 007bcce8 to 007bccf7 has its CatchHandler @ 007bd1a8 */
  FUN_00d33604(auStack_1a8,local_138,1);
                    /* try { // try from 007bccfc to 007bcd03 has its CatchHandler @ 007bd198 */
  FUN_00849c4c(&local_1b0,*(undefined8 *)(param_1 + 0xf8));
                    /* try { // try from 007bcd04 to 007bcd0b has its CatchHandler @ 007bd170 */
  FUN_00c5d90c(alStack_f0);
  lVar6 = DAT_019b9300;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_01997318), iVar5 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 007bcd28 to 007bcd33 has its CatchHandler @ 007bd16c */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 007bcd38 to 007bcd3f has its CatchHandler @ 007bd154 */
  FUN_01911874(local_1e0,lVar6 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
                    /* try { // try from 007bcd50 to 007bcd5f has its CatchHandler @ 007bd0ec */
  FUN_00d0ac90(auStack_1c8,local_138 + 0x18,local_1e0);
                    /* try { // try from 007bcd60 to 007bcd67 has its CatchHandler @ 007bd0e0 */
  uVar7 = FUN_0068b3fc(0xc0);
  bVar2 = *(byte *)(DAT_019b92c8 + 0x10);
  uVar10 = *(undefined8 *)(param_1 + 0xf8);
  local_f8 = local_140;
  __memcpy_chk(auStack_108,auStack_150,local_140 << 2,0x18);
  local_110 = local_1b0;
  local_140 = 0;
  local_1b0 = (long *)0x0;
  if (local_d0 == (long *)0x0) {
    local_70 = (long *)0x0;
  }
  else if (alStack_f0 == local_d0) {
    local_70 = alStack_90;
                    /* try { // try from 007bcde0 to 007bcde7 has its CatchHandler @ 007bd058 */
    (**(code **)(*local_d0 + 0x18))(local_d0,alStack_90);
  }
  else {
    local_70 = local_d0;
    local_d0 = (long *)0x0;
  }
  local_c0 = &PTR_FUN_019340b0;
  local_118 = local_1b8;
  lStack_b8 = param_1;
  local_a0 = &local_c0;
  __memcpy_chk(auStack_128,auStack_1c8,local_1b8 << 2,0x18);
  local_1b8 = 0;
                    /* try { // try from 007bce1c to 007bce3f has its CatchHandler @ 007bd05c */
  FUN_00d0ad7c(uVar7,bVar2 & 1,uVar10,auStack_108,&local_110,alStack_90,&local_c0,auStack_128);
  local_118 = 0;
  if (&local_c0 == local_a0) {
    pcVar9 = (code *)(*local_a0)[4];
LAB_007bce68:
    (*pcVar9)();
  }
  else if (local_a0 != (undefined ***)0x0) {
    pcVar9 = (code *)(*local_a0)[5];
    goto LAB_007bce68;
  }
  if (alStack_90 == local_70) {
    pcVar9 = *(code **)(*local_70 + 0x20);
LAB_007bce94:
    (*pcVar9)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar9 = *(code **)(*local_70 + 0x28);
    goto LAB_007bce94;
  }
  plVar11 = local_110;
  local_110 = (long *)0x0;
  if (plVar11 != (long *)0x0) {
    (**(code **)(*plVar11 + 8))();
  }
  plVar11 = *(long **)(param_1 + 0x100);
  *(undefined8 *)(param_1 + 0x100) = uVar7;
  puVar4 = PTR_DAT_01999600;
  if (plVar11 != (long *)0x0) {
    plVar8 = (long *)plVar11[0x12];
    plVar11[0x16] = 0;
    *plVar11 = (long)(puVar4 + 0x10);
    if (plVar11 + 0xe == plVar8) {
      pcVar9 = *(code **)(*plVar8 + 0x20);
LAB_007bcef8:
      (*pcVar9)();
    }
    else if (plVar8 != (long *)0x0) {
      pcVar9 = *(code **)(*plVar8 + 0x28);
      goto LAB_007bcef8;
    }
    plVar8 = (long *)plVar11[0xd];
    plVar11[0xd] = 0;
    if (plVar8 != (long *)0x0) {
      (**(code **)(*plVar8 + 8))();
    }
    plVar8 = (long *)plVar11[10];
    if (plVar11 + 6 == plVar8) {
      pcVar9 = *(code **)(*plVar8 + 0x20);
LAB_007bcf3c:
      (*pcVar9)();
    }
    else if (plVar8 != (long *)0x0) {
      pcVar9 = *(code **)(*plVar8 + 0x28);
      goto LAB_007bcf3c;
    }
    free(plVar11);
  }
  local_1b8 = 0;
  if ((local_1e0[0] & 1) != 0) {
    free(local_1d0);
  }
  if (alStack_f0 == local_d0) {
    pcVar9 = *(code **)(*local_d0 + 0x20);
  }
  else {
    if (local_d0 == (long *)0x0) goto LAB_007bcf88;
    pcVar9 = *(code **)(*local_d0 + 0x28);
  }
  (*pcVar9)();
LAB_007bcf88:
  plVar11 = local_1b0;
  local_1b0 = (long *)0x0;
  if (plVar11 != (long *)0x0) {
    (**(code **)(*plVar11 + 8))();
  }
  if ((local_130 != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_130 + 1), lVar6 == 0)) {
    (**(code **)(*local_130 + 0x10))(local_130);
    FUN_01910a4c(local_130);
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007be91c  FUN_007be91c  size=192

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007be91c(double param_1,undefined8 *param_2,byte param_3)

{
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  *param_2 = 0;
  if ((*(byte *)(DAT_019b92f0 + 0x10) & 1) == 0) {
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
  }
  else {
    uStack_38 = _UNK_004114d8;
    local_40 = _DAT_004114d0;
    local_30 = DAT_00418158;
  }
                    /* try { // try from 007be970 to 007be977 has its CatchHandler @ 007be9dc */
  FUN_01630704(param_2 + 2,&local_40);
  *(undefined4 *)(param_2 + 0x19) = 0xffffffff;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  param_2[0x16] = 0;
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  *(undefined1 *)(param_2 + 0x15) = 0;
  param_2[0x1a] = 0;
  *(undefined1 *)(param_2 + 0x1d) = 0;
  param_2[0x1f] = 0;
  param_2[0x20] = 0;
  param_2[0x1e] = 0;
  param_2[0x12] = (long)((1.0 / param_1) * 1000000000.0);
  *(byte *)(param_2 + 0x21) = param_3 & 1;
  return;
}


// ==== 007bea00  FUN_007bea00  size=296

void FUN_007bea00(long *param_1)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  code *pcVar4;
  long *plVar5;
  
  plVar5 = (long *)param_1[0x20];
  param_1[0x20] = 0;
  puVar1 = PTR_DAT_01999600;
  if (plVar5 == (long *)0x0) goto LAB_007beaa4;
  plVar2 = (long *)plVar5[0x12];
  plVar5[0x16] = 0;
  *plVar5 = (long)(puVar1 + 0x10);
  if (plVar5 + 0xe == plVar2) {
    pcVar4 = *(code **)(*plVar2 + 0x20);
LAB_007bea54:
    (*pcVar4)();
  }
  else if (plVar2 != (long *)0x0) {
    pcVar4 = *(code **)(*plVar2 + 0x28);
    goto LAB_007bea54;
  }
  plVar2 = (long *)plVar5[0xd];
  plVar5[0xd] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = (long *)plVar5[10];
  if (plVar5 + 6 == plVar2) {
    pcVar4 = *(code **)(*plVar2 + 0x20);
LAB_007bea98:
    (*pcVar4)();
  }
  else if (plVar2 != (long *)0x0) {
    pcVar4 = *(code **)(*plVar2 + 0x28);
    goto LAB_007bea98;
  }
  free(plVar5);
LAB_007beaa4:
  plVar5 = param_1 + 0x16;
  if (*plVar5 != 0) {
    FUN_007bf94c(plVar5);
    free((void *)*plVar5);
  }
  plVar5 = (long *)param_1[0x14];
  if ((plVar5 == (long *)0x0) || (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar3 != 0))
  {
    plVar5 = (long *)*param_1;
    *param_1 = 0;
  }
  else {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
    plVar5 = (long *)*param_1;
    *param_1 = 0;
  }
  if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007beaf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar5 + 8))();
    return;
  }
  return;
}


// ==== 007beb28  FUN_007beb28  size=1056

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007beb28(undefined8 *param_1,long param_2,ulong param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  float fVar12;
  double dVar13;
  float fVar14;
  double dVar15;
  double local_1c0;
  double dStack_1b8;
  double dStack_1b0;
  double dStack_1a8;
  double local_1a0;
  double dStack_198;
  double local_190;
  double dStack_188;
  double local_180;
  double dStack_178;
  double local_170;
  double local_160;
  double dStack_158;
  double local_150;
  double dStack_148;
  double local_140;
  double dStack_138;
  double dStack_130;
  undefined8 local_120 [2];
  double local_110;
  double dStack_108;
  double local_100;
  double local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  float local_98;
  char local_90;
  undefined8 local_8c;
  undefined4 local_84;
  char local_80;
  undefined8 local_7c;
  undefined4 local_74;
  char local_70;
  undefined8 local_6c;
  undefined4 local_64;
  char local_60;
  undefined7 uStack_5f;
  undefined2 local_58;
  long local_48;
  
  uVar3 = _UNK_00415c78;
  uVar2 = _DAT_00415c70;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*(long **)(param_2 + 0xd8) == (long *)0x0) {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[0xb] = 0;
    param_1[10] = 0;
    param_1[0xd] = 0;
    param_1[0xc] = 0;
    param_1[0xf] = 0;
    param_1[0xe] = 0;
    param_1[0x11] = 0;
    param_1[0x10] = 0;
    param_1[0x13] = 0;
    param_1[0x12] = 0;
    *param_1 = 0xffffffffffffffff;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[5] = uVar3;
    param_1[4] = uVar2;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[6] = 0;
    *(undefined4 *)(param_1 + 7) = 0;
    param_1[10] = 0;
    *(undefined4 *)(param_1 + 0xb) = 0;
    *(undefined1 *)(param_1 + 0xc) = 0;
    *(undefined1 *)(param_1 + 0xe) = 0;
    *(undefined1 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x12) = 0;
    *(undefined4 *)((long)param_1 + 0x94) = 0;
    param_1[9] = uVar3;
    param_1[8] = uVar2;
    *(undefined2 *)(param_1 + 0x13) = 1;
  }
  else {
    lVar4 = (**(code **)(**(long **)(param_2 + 0xd8) + 0x48))();
    FUN_01910b30(lVar4 + 0x1140);
    if ((param_3 & 1) == 0) {
                    /* try { // try from 007bebf8 to 007bebff has its CatchHandler @ 007bef48 */
      FUN_006b1b44(&local_f0,lVar4 + 0x100);
    }
    else {
                    /* try { // try from 007beb84 to 007beb8b has its CatchHandler @ 007bef4c */
      FUN_006b1b44(&local_f0,lVar4 + 0x8c0);
    }
    FUN_01910b6c(lVar4 + 0x1140);
    if (local_60 != '\x02') {
      lVar4 = (**(code **)(**(long **)(param_2 + 0xd8) + 0x48))();
      FUN_0167d798(local_120,lVar4 + 0x1020);
      (**(code **)(**(long **)(param_2 + 0x98) + 0x20))(&local_160);
      local_100 = -local_100;
      dStack_1a8 = SQRT(local_100 * local_100 + local_110 * local_110 +
                        local_f8 * local_f8 + dStack_108 * dStack_108);
      local_1c0 = -local_110 / dStack_1a8;
      dStack_1b8 = -dStack_108 / dStack_1a8;
      dStack_1b0 = local_100 / dStack_1a8;
      dStack_1a8 = local_f8 / dStack_1a8;
      FUN_01630c48(&local_1a0,param_2 + 0x10,&local_1c0);
      dVar7 = local_190 * local_140 - local_1a0 * dStack_130;
      dVar8 = local_1a0 * dStack_138 - dStack_198 * local_140;
      dVar6 = dStack_198 * dStack_130 - local_190 * dStack_138;
      dVar15 = (dStack_188 * local_160 + local_1a0 * dStack_148 + local_150 * dStack_198) -
               local_190 * dStack_158;
      dVar10 = ((dStack_188 * dStack_148 - local_1a0 * local_160) - dStack_158 * dStack_198) -
               local_150 * local_190;
      dVar13 = (dStack_188 * local_150 + local_190 * dStack_148 + dStack_158 * local_1a0) -
               dStack_198 * local_160;
      dVar11 = (dStack_188 * dStack_158 + dStack_198 * dStack_148 + local_190 * local_160) -
               local_150 * local_1a0;
      dVar8 = dVar8 + dVar8;
      dVar6 = dVar6 + dVar6;
      dVar7 = dVar7 + dVar7;
      dVar9 = SQRT(dVar13 * dVar13 + dVar15 * dVar15 + dVar10 * dVar10 + dVar11 * dVar11);
      dVar10 = dVar10 / dVar9;
      dVar15 = -dVar15 / dVar9;
      dVar11 = -dVar11 / dVar9;
      dVar9 = -(dVar13 / dVar9);
      dVar13 = SQRT(dVar15 * dVar15 + dVar9 * dVar9 + dVar11 * dVar11 + dVar10 * dVar10);
      local_180 = local_180 +
                  local_140 + dVar6 * dStack_188 + (dStack_198 * dVar8 - local_190 * dVar7);
      dStack_178 = dStack_178 +
                   dStack_138 + dVar7 * dStack_188 + (local_190 * dVar6 - dVar8 * local_1a0);
      dVar15 = dVar15 / dVar13;
      dVar11 = dVar11 / dVar13;
      dVar9 = dVar9 / dVar13;
      dVar10 = dVar10 / dVar13;
      local_170 = local_170 +
                  dStack_130 + dVar8 * dStack_188 + (local_1a0 * dVar7 - dStack_198 * dVar6);
      fVar12 = (float)dVar15;
      fVar14 = (float)dVar11;
      dVar8 = local_170 * dVar15 - local_180 * dVar9;
      dVar6 = dStack_178 * dVar9 - local_170 * dVar11;
      dVar7 = local_180 * dVar11 - dStack_178 * dVar15;
      dVar7 = dVar7 + dVar7;
      dVar6 = dVar6 + dVar6;
      dVar8 = dVar8 + dVar8;
      fVar5 = SQRT(fVar12 * fVar12 + fVar14 * fVar14 +
                   (float)dVar9 * (float)dVar9 + (float)dVar10 * (float)dVar10);
      local_f0 = local_120[0];
      local_98 = (float)((dVar7 * dVar10 - local_170) + (dVar15 * dVar8 - dVar11 * dVar6));
      local_b0 = CONCAT44(fVar14 / fVar5,fVar12 / fVar5);
      uStack_a8 = CONCAT44((float)dVar10 / fVar5,(float)dVar9 / fVar5);
      local_a0 = CONCAT44((float)(-dStack_178 + dVar8 * dVar10 + (dVar9 * dVar6 - dVar7 * dVar15)),
                          (float)(-local_180 + dVar6 * dVar10 + (dVar7 * dVar11 - dVar9 * dVar8)));
      local_60 = '\x01';
    }
    param_1[1] = uStack_e8;
    *param_1 = local_f0;
    param_1[2] = local_e0;
    *(undefined4 *)(param_1 + 7) = local_b8;
    param_1[5] = uStack_c8;
    param_1[4] = local_d0;
    param_1[6] = local_c0;
    *(float *)(param_1 + 0xb) = local_98;
    param_1[9] = uStack_a8;
    param_1[8] = local_b0;
    param_1[10] = local_a0;
    *(undefined1 *)(param_1 + 0xc) = 0;
    if (local_90 != '\0') {
      *(undefined1 *)(param_1 + 0xc) = 1;
      *(undefined4 *)((long)param_1 + 0x6c) = local_84;
      *(undefined8 *)((long)param_1 + 100) = local_8c;
    }
    *(undefined1 *)(param_1 + 0xe) = 0;
    if (local_80 != '\0') {
      *(undefined1 *)(param_1 + 0xe) = 1;
      *(undefined4 *)((long)param_1 + 0x7c) = local_74;
      *(undefined8 *)((long)param_1 + 0x74) = local_7c;
    }
    *(undefined1 *)(param_1 + 0x10) = 0;
    if (local_70 != '\0') {
      *(undefined1 *)(param_1 + 0x10) = 1;
      *(undefined4 *)((long)param_1 + 0x8c) = local_64;
      *(undefined8 *)((long)param_1 + 0x84) = local_6c;
    }
    *(undefined2 *)(param_1 + 0x13) = local_58;
    param_1[0x12] = CONCAT71(uStack_5f,local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007bef60  FUN_007bef60  size=8

void FUN_007bef60(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0xf0) = param_2;
  return;
}


// ==== 007bef68  FUN_007bef68  size=8

void FUN_007bef68(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0xf8) = param_2;
  return;
}


// ==== 007bef70  FUN_007bef70  size=12

void FUN_007bef70(long param_1)

{
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined1 *)(param_1 + 0xe8) = 0;
  return;
}


// ==== 007bef7c  FUN_007bef7c  size=288

void FUN_007bef7c(long *param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  code *pcVar4;
  long *plVar5;
  
  FUN_007bf94c(param_1 + 0x16);
  plVar5 = (long *)param_1[0x14];
  *(undefined1 *)(param_1 + 0x15) = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  if ((plVar5 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar2 != 0))
  {
    plVar5 = (long *)param_1[0x20];
    param_1[0x20] = 0;
    puVar1 = PTR_DAT_01999600;
  }
  else {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
    plVar5 = (long *)param_1[0x20];
    param_1[0x20] = 0;
    puVar1 = PTR_DAT_01999600;
  }
  PTR_DAT_01999600 = puVar1;
  if (plVar5 == (long *)0x0) goto LAB_007bf070;
  plVar3 = (long *)plVar5[0x12];
  plVar5[0x16] = 0;
  *plVar5 = (long)(puVar1 + 0x10);
  if (plVar5 + 0xe == plVar3) {
    pcVar4 = *(code **)(*plVar3 + 0x20);
LAB_007bf020:
    (*pcVar4)();
  }
  else if (plVar3 != (long *)0x0) {
    pcVar4 = *(code **)(*plVar3 + 0x28);
    goto LAB_007bf020;
  }
  plVar3 = (long *)plVar5[0xd];
  plVar5[0xd] = 0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  plVar3 = (long *)plVar5[10];
  if (plVar5 + 6 == plVar3) {
    pcVar4 = *(code **)(*plVar3 + 0x20);
LAB_007bf064:
    (*pcVar4)();
  }
  else if (plVar3 != (long *)0x0) {
    pcVar4 = *(code **)(*plVar3 + 0x28);
    goto LAB_007bf064;
  }
  free(plVar5);
LAB_007bf070:
  plVar5 = (long *)*param_1;
  *param_1 = 0;
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 8))();
  }
  param_1[0x1f] = 0;
  param_1[0x1b] = 0;
  return;
}


// ==== 007bf94c  FUN_007bf94c  size=248

void FUN_007bf94c(long *param_1)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  puVar2 = PTR_DAT_01997970;
  lVar1 = *param_1;
  lVar5 = param_1[1];
  while (lVar5 != lVar1) {
    plVar4 = *(long **)(lVar5 + -0x40);
    if ((plVar4 == (long *)0x0) || (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 != 0)
       ) {
      plVar4 = *(long **)(lVar5 + -0x58);
    }
    else {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
      plVar4 = *(long **)(lVar5 + -0x58);
    }
    if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
    }
    if (*(long *)(lVar5 + -0x70) != 0) {
      FUN_0192a790(0xffffffff,puVar2 + (long)*(int *)(lVar5 + -0x60) * 4);
    }
    plVar4 = *(long **)(lVar5 + -0x68);
    lVar5 = lVar5 + -0x78;
    if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
  }
  param_1[1] = lVar1;
  return;
}


// ==== 007c0db4  FUN_007c0db4  size=384

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007c0db4(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  char *pcVar9;
  byte local_40;
  undefined7 uStack_3f;
  char cStack_38;
  undefined7 uStack_37;
  char cStack_30;
  undefined2 uStack_2f;
  undefined1 uStack_2d;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 *local_18;
  
  param_1 = param_1 + 0x898;
  FUN_007c6598(param_1);
  uStack_2d = 0;
  local_40 = 0x24;
  uStack_2f = 0x746e;
  uStack_37 = (undefined7)s_invalid_pose_count_00374e35._8_8_;
  cStack_30 = SUB81(s_invalid_pose_count_00374e35._8_8_,7);
  uStack_3f = (undefined7)s_invalid_pose_count_00374e35._0_8_;
  cStack_38 = SUB81(s_invalid_pose_count_00374e35._0_8_,7);
                    /* try { // try from 007c0df8 to 007c0e13 has its CatchHandler @ 007c0f40 */
  local_18 = &local_40;
  lVar8 = FUN_006dfdc8(param_1,&local_40,&DAT_004267bd,&local_18,auStack_28);
  uVar1 = *(uint *)(lVar8 + 0x428);
  if (uVar1 == 0xffffffff) {
LAB_007c0e54:
    *(undefined8 *)(lVar8 + 0x28) = 0;
    *(undefined4 *)(lVar8 + 0x428) = 8;
  }
  else {
    if (uVar1 != 8) {
                    /* try { // try from 007c0e4c to 007c0e53 has its CatchHandler @ 007c0f38 */
      (*(code *)(&PTR_FUN_0192f050)[uVar1])(&local_18);
      goto LAB_007c0e54;
    }
    *(undefined8 *)(lVar8 + 0x28) = 0;
  }
  if ((local_40 & 1) != 0) {
    free((void *)CONCAT44(uStack_2c,CONCAT13(uStack_2d,CONCAT21(uStack_2f,cStack_30))));
  }
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar7 = _UNK_00413798;
  uVar6 = _DAT_00413790;
  uVar5 = s_invalid_pose_emm_inpaint_count_00374bff._22_8_;
  uVar4 = s_invalid_pose_emm_inpaint_count_00374bff._0_8_;
  uVar3 = CONCAT62(s_invalid_pose_emm_inpaint_count_00374bff._16_6_,
                   s_invalid_pose_emm_inpaint_count_00374bff._14_2_);
  uVar2 = CONCAT26(s_invalid_pose_emm_inpaint_count_00374bff._14_2_,
                   s_invalid_pose_emm_inpaint_count_00374bff._8_6_);
  cStack_30 = (char)pcVar9;
  uStack_2f = (undefined2)((ulong)pcVar9 >> 8);
  uStack_2d = (undefined1)((ulong)pcVar9 >> 0x18);
  uStack_2c = (undefined4)((ulong)pcVar9 >> 0x20);
  pcVar9[0x1e] = '\0';
  cStack_38 = (char)uVar7;
  uStack_37 = (undefined7)((ulong)uVar7 >> 8);
  local_40 = (byte)uVar6;
  uStack_3f = (undefined7)((ulong)uVar6 >> 8);
  *(undefined8 *)(pcVar9 + 0x16) = uVar5;
  *(undefined8 *)(pcVar9 + 0xe) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar4;
                    /* try { // try from 007c0eac to 007c0ec7 has its CatchHandler @ 007c0f3c */
  local_18 = &local_40;
  lVar8 = FUN_006dfdc8(param_1,&local_40,&DAT_004267bd,&local_18,auStack_28);
  uVar1 = *(uint *)(lVar8 + 0x428);
  if (uVar1 != 0xffffffff) {
    if (uVar1 == 8) {
      *(undefined8 *)(lVar8 + 0x28) = 0;
      goto joined_r0x007c0f18;
    }
                    /* try { // try from 007c0f00 to 007c0f07 has its CatchHandler @ 007c0f34 */
    (*(code *)(&PTR_FUN_0192f050)[uVar1])(&local_18);
  }
  *(undefined8 *)(lVar8 + 0x28) = 0;
  *(undefined4 *)(lVar8 + 0x428) = 8;
joined_r0x007c0f18:
  if ((local_40 & 1) != 0) {
    free((void *)CONCAT44(uStack_2c,CONCAT13(uStack_2d,CONCAT21(uStack_2f,cStack_30))));
  }
  return;
}


// ==== 007c471c  FUN_007c471c  size=8

long FUN_007c471c(long param_1)

{
  return param_1 + 0x898;
}


// ==== 007f452c  FUN_007f452c  size=872

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007f452c(long *param_1,long *param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  void *__ptr;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  void *local_58;
  
  *param_1 = (long)(PTR_DAT_01999998 + 0x10);
  *(int *)(param_1 + 1) = (int)*param_2;
  lVar6 = param_2[4];
  lVar5 = param_2[7];
  lVar3 = param_2[6];
  lVar10 = param_2[1];
  lVar9 = *param_2;
  lVar8 = param_2[3];
  lVar7 = param_2[2];
  param_1[7] = param_2[5];
  param_1[6] = lVar6;
  param_1[9] = lVar5;
  param_1[8] = lVar3;
  param_1[3] = lVar10;
  param_1[2] = lVar9;
  param_1[5] = lVar8;
  param_1[4] = lVar7;
  uVar4 = *(undefined8 *)((long)param_2 + 0x6c);
  lVar7 = param_2[0xb];
  lVar6 = param_2[10];
  lVar5 = param_2[0xd];
  lVar3 = param_2[0xc];
  lVar9 = param_2[9];
  lVar8 = param_2[8];
  *(undefined8 *)((long)param_1 + 0x84) = *(undefined8 *)((long)param_2 + 0x74);
  *(undefined8 *)((long)param_1 + 0x7c) = uVar4;
  param_1[0xd] = lVar7;
  param_1[0xc] = lVar6;
  param_1[0xf] = lVar5;
  param_1[0xe] = lVar3;
  param_1[0xb] = lVar9;
  param_1[10] = lVar8;
  lVar5 = param_2[0x11];
  lVar3 = param_2[0x10];
  *(int *)(param_1 + 0x14) = (int)param_2[0x12];
  param_1[0x13] = lVar5;
  param_1[0x12] = lVar3;
  FUN_01911874(param_1 + 0x15,param_2 + 0x13);
  lVar6 = param_2[0x1a];
  lVar5 = param_2[0x1d];
  lVar3 = param_2[0x1c];
  lVar10 = param_2[0x17];
  lVar9 = param_2[0x16];
  lVar8 = param_2[0x19];
  lVar7 = param_2[0x18];
  param_1[0x1d] = param_2[0x1b];
  param_1[0x1c] = lVar6;
  param_1[0x1f] = lVar5;
  param_1[0x1e] = lVar3;
  param_1[0x19] = lVar10;
  param_1[0x18] = lVar9;
  param_1[0x1b] = lVar8;
  param_1[0x1a] = lVar7;
  lVar6 = param_2[0x22];
  lVar5 = param_2[0x25];
  lVar3 = param_2[0x24];
  lVar10 = param_2[0x1f];
  lVar9 = param_2[0x1e];
  lVar8 = param_2[0x21];
  lVar7 = param_2[0x20];
  param_1[0x25] = param_2[0x23];
  param_1[0x24] = lVar6;
  param_1[0x27] = lVar5;
  param_1[0x26] = lVar3;
  param_1[0x21] = lVar10;
  param_1[0x20] = lVar9;
  param_1[0x23] = lVar8;
  param_1[0x22] = lVar7;
  *(char *)(param_1 + 0x28) = (char)param_2[0x26];
  *(undefined4 *)(param_1 + 0x35) = 0;
  param_1[0x32] = 0;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x33] = 0;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  param_1[0x2c] = 0;
  param_1[0x2b] = 0;
  *(undefined1 *)(param_1 + 0x5e) = 0;
  param_1[0x5b] = 0;
  param_1[0x5a] = 0;
  param_1[0x5d] = 0;
  param_1[0x5c] = 0;
  param_1[0x57] = 0;
  param_1[0x56] = 0;
  param_1[0x59] = 0;
  param_1[0x58] = 0;
  param_1[0x53] = 0;
  param_1[0x52] = 0;
  param_1[0x55] = 0;
  param_1[0x54] = 0;
  param_1[0x4f] = 0;
  param_1[0x4e] = 0;
  param_1[0x51] = 0;
  param_1[0x50] = 0;
  param_1[0x4b] = 0;
  param_1[0x4a] = 0;
  param_1[0x4d] = 0;
  param_1[0x4c] = 0;
  param_1[0x47] = 0;
  param_1[0x46] = 0;
  param_1[0x49] = 0;
  param_1[0x48] = 0;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  param_1[0x45] = 0;
  param_1[0x44] = 0;
  param_1[0x3f] = 0;
  param_1[0x3e] = 0;
  param_1[0x41] = 0;
  param_1[0x40] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  param_1[0x3d] = 0;
  param_1[0x3c] = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  *(undefined1 *)(param_1 + 0x5f) = 1;
  param_1[0x61] = 0;
  param_1[0x60] = 0;
  param_1[99] = 0;
  param_1[0x62] = 0;
  param_1[0x65] = 0;
  param_1[100] = 0;
  param_1[0x67] = 0;
  param_1[0x66] = 0;
  param_1[0x69] = 0;
  param_1[0x68] = 0;
  param_1[0x6b] = 0;
  param_1[0x6a] = 0;
  param_1[0x6d] = 0;
  param_1[0x6c] = 0;
  param_1[0x6f] = 0;
  param_1[0x6e] = 0;
  param_1[0x71] = 0;
  param_1[0x70] = 0;
  param_1[0x73] = 0;
  param_1[0x72] = 0;
  param_1[0x75] = 0;
  param_1[0x74] = 0;
  param_1[0x77] = 0;
  param_1[0x76] = 0;
  param_1[0x79] = 0;
  param_1[0x78] = 0;
  param_1[0x7b] = 0;
  param_1[0x7a] = 0;
  param_1[0x7d] = 0;
  param_1[0x7c] = 0;
  param_1[0x7f] = 0;
  param_1[0x7e] = 0;
  *(undefined8 *)((long)param_1 + 0x404) = 0;
  *(undefined8 *)((long)param_1 + 0x3fc) = 0;
                    /* try { // try from 007f464c to 007f469f has its CatchHandler @ 007f4958 */
  FUN_0185f060(param_1 + 0x82,0);
  param_1[0x83] = -0x10000000000001;
  FUN_0185f060(param_1 + 0x84,0);
  FUN_0185f060(param_1 + 0x85,0);
  FUN_0185f060(param_1 + 0x86,0);
  FUN_0185f060(param_1 + 0x87,0);
  *(undefined4 *)(param_1 + 0x88) = 0;
  FUN_00827ca8(param_1 + 0x89,1);
                    /* try { // try from 007f46a4 to 007f46af has its CatchHandler @ 007f4918 */
  FUN_00827ca8(param_1 + 0xb7,2);
  param_1[0x106] = 0;
  param_1[0x105] = 0;
  param_1[0x108] = 0;
  param_1[0x107] = 0;
  param_1[0x102] = 0;
  param_1[0x101] = 0;
  param_1[0x104] = 0;
  param_1[0x103] = 0;
  param_1[0xfe] = 0;
  param_1[0xfd] = 0;
  param_1[0x100] = 0;
  param_1[0xff] = 0;
  param_1[0xfa] = 0;
  param_1[0xf9] = 0;
  param_1[0xfc] = 0;
  param_1[0xfb] = 0;
  param_1[0xf6] = 0;
  param_1[0xf5] = 0;
  param_1[0xf8] = 0;
  param_1[0xf7] = 0;
  param_1[0xf2] = 0;
  param_1[0xf1] = 0;
  param_1[0xf4] = 0;
  param_1[0xf3] = 0;
  param_1[0xee] = 0;
  param_1[0xed] = 0;
  param_1[0xf0] = 0;
  param_1[0xef] = 0;
  param_1[0xea] = 0;
  param_1[0xe9] = 0;
  param_1[0xec] = 0;
  param_1[0xeb] = 0;
  param_1[0xe6] = 0;
  param_1[0xe5] = 0;
  param_1[0xe8] = 0;
  param_1[0xe7] = 0;
                    /* try { // try from 007f46e0 to 007f4757 has its CatchHandler @ 007f4960 */
  FUN_0185f060(param_1 + 0x109,0);
  FUN_0185f060(param_1 + 0x10a,0);
  FUN_0185f060(param_1 + 0x10b,0);
  lVar3 = _DAT_00414560;
  param_1[0x108] = _UNK_00414568;
  param_1[0x107] = lVar3;
  param_1[0x10a] = -0x10000000000001;
  param_1[0x109] = -0x10000000000001;
  param_1[0x10b] = -0x10000000000001;
  if ((char)param_2[0x26] == '\0') {
    uVar1 = FUN_0185e3b0();
  }
  else {
    uVar1 = 0;
  }
  *(undefined4 *)(param_1 + 0x10c) = uVar1;
  pthread_mutexattr_init((pthread_mutexattr_t *)&local_58);
  pthread_mutexattr_settype((pthread_mutexattr_t *)&local_58,1);
  pthread_mutex_init((pthread_mutex_t *)((long)param_1 + 0x864),(pthread_mutexattr_t *)&local_58);
  *(undefined4 *)((long)param_1 + 0x88c) = 0;
  param_1[0x112] = 0;
  *(int *)(param_1 + 0x10c) = (int)param_1[0x10c] * 0x343fd + 0x269ec3;
                    /* try { // try from 007f4780 to 007f478f has its CatchHandler @ 007f4910 */
  FUN_0185f374(param_1 + 0x113,3,2);
                    /* try { // try from 007f4790 to 007f47b3 has its CatchHandler @ 007f4920 */
  pthread_mutexattr_init((pthread_mutexattr_t *)&local_58);
  pthread_mutexattr_settype((pthread_mutexattr_t *)&local_58,1);
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x11d),(pthread_mutexattr_t *)&local_58);
  *(undefined2 *)(param_1 + 0x122) = 0;
                    /* try { // try from 007f47bc to 007f47c3 has its CatchHandler @ 007f48fc */
  FUN_007f49a8(param_1 + 0x123);
  param_1[0x143] = 0x403e000000000000;
  *(undefined1 *)(param_1 + 0x144) = 1;
  if ((int)param_1[0x14] == 2) {
                    /* try { // try from 007f47e4 to 007f47ef has its CatchHandler @ 007f4898 */
    FUN_00867664(&local_58,(int)param_1[0x26],param_1 + 0x15);
    pvVar2 = local_58;
    local_58 = (void *)0x0;
    __ptr = (void *)param_1[0x112];
    param_1[0x112] = (long)pvVar2;
    if (__ptr != (void *)0x0) {
      FUN_008211dc((long)__ptr + 8);
      free(__ptr);
      pvVar2 = local_58;
      local_58 = (void *)0x0;
      if (pvVar2 != (void *)0x0) {
        FUN_008211dc((long)pvVar2 + 8);
        free(pvVar2);
      }
      pvVar2 = (void *)param_1[0x112];
    }
    if (pvVar2 == (void *)0x0) {
      if (2 < (*(uint *)(PTR_PTR_019972e0 + 0x10) & 0xf)) {
                    /* try { // try from 007f485c to 007f486f has its CatchHandler @ 007f4894 */
        thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019972e0,*(undefined8 *)(PTR_PTR_019972e0 + 8),
                           "Falling back to shape detection",0x1f);
      }
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
    *(undefined4 *)(param_1 + 0x14) = uVar1;
  }
  return;
}


// ==== 007f49a8  FUN_007f49a8  size=140

void FUN_007f49a8(undefined8 *param_1)

{
  long lVar1;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* try { // try from 007f49cc to 007f49cf has its CatchHandler @ 007f4a4c */
  FUN_00e92350(param_1 + 0xc);
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  local_34 = 0;
  uStack_40 = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
                    /* try { // try from 007f49ec to 007f49f3 has its CatchHandler @ 007f4a38 */
  lVar1 = FUN_0068b3fc(0x30);
  param_1[0x1b] = lVar1;
  param_1[0x1c] = lVar1;
  param_1[0x1d] = lVar1 + 0x30;
  FUN_0185b8b4(lVar1,&local_50,5);
  param_1[0x1c] = lVar1 + 0x30;
                    /* try { // try from 007f4a10 to 007f4a17 has its CatchHandler @ 007f4a34 */
  FUN_0185bb80(&local_50);
  param_1[0x1f] = 0xffefffffffffffff;
  param_1[0x1e] = 0xffefffffffffffff;
  return;
}


// ==== 007f4da8  FUN_007f4da8  size=264

undefined4 FUN_007f4da8(long param_1,byte *param_2)

{
  size_t __n;
  size_t sVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  ulong uVar5;
  byte *pbVar6;
  byte *__s2;
  undefined4 uVar7;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x8e8));
  bVar2 = *param_2;
  bVar3 = *(byte *)(param_1 + 0x148);
  uVar5 = (ulong)(bVar2 >> 1);
  __n = uVar5;
  if ((bVar2 & 1) != 0) {
    __n = *(size_t *)(param_2 + 8);
  }
  sVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    sVar1 = *(size_t *)(param_1 + 0x150);
  }
  if (__n == sVar1) {
    pbVar6 = *(byte **)(param_2 + 0x10);
    __s2 = *(byte **)(param_1 + 0x158);
    if ((bVar2 & 1) == 0) {
      pbVar6 = param_2 + 1;
    }
    if ((bVar3 & 1) == 0) {
      __s2 = (byte *)(param_1 + 0x149);
    }
    if ((bVar2 & 1) == 0) {
      if (__n != 0) {
        pbVar6 = param_2 + 1;
        do {
          if (*pbVar6 != *__s2) goto LAB_007f4e50;
          uVar5 = uVar5 - 1;
          pbVar6 = pbVar6 + 1;
          __s2 = __s2 + 1;
        } while (uVar5 != 0);
      }
    }
    else if ((__n != 0) && (iVar4 = memcmp(pbVar6,__s2,__n), iVar4 != 0)) goto LAB_007f4e50;
    uVar7 = 1;
  }
  else {
LAB_007f4e50:
                    /* try { // try from 007f4e50 to 007f4e7b has its CatchHandler @ 007f4eb4 */
    FUN_007f4ecc(param_1);
    if ((*(int *)(param_2 + 0x50) < 1) || (*(int *)(param_2 + 0x54) < 1)) {
      uVar7 = 0;
    }
    else {
      FUN_00eec264(param_1 + 0x148,param_2);
      uVar7 = 1;
      *(undefined4 *)(param_1 + 0x304) = 1;
    }
  }
                    /* try { // try from 007f4e94 to 007f4e9b has its CatchHandler @ 007f4eb0 */
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x8e8));
  return uVar7;
}


// ==== 007f4ecc  FUN_007f4ecc  size=524

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007f4ecc(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  *(undefined8 *)(param_1 + 0x3f4) = 0;
  *(undefined8 *)(param_1 + 0x3ec) = 0;
  *(undefined8 *)(param_1 + 0x404) = 0;
  *(undefined8 *)(param_1 + 0x3fc) = 0;
  *(undefined8 *)(param_1 + 0x3d4) = 0;
  *(undefined8 *)(param_1 + 0x3cc) = 0;
  *(undefined8 *)(param_1 + 0x3e4) = 0;
  *(undefined8 *)(param_1 + 0x3dc) = 0;
  *(undefined8 *)(param_1 + 0x3b4) = 0;
  *(undefined8 *)(param_1 + 0x3ac) = 0;
  *(undefined8 *)(param_1 + 0x3c4) = 0;
  *(undefined8 *)(param_1 + 0x3bc) = 0;
  *(undefined8 *)(param_1 + 0x394) = 0;
  *(undefined8 *)(param_1 + 0x38c) = 0;
  *(undefined8 *)(param_1 + 0x3a4) = 0;
  *(undefined8 *)(param_1 + 0x39c) = 0;
  *(undefined8 *)(param_1 + 0x374) = 0;
  *(undefined8 *)(param_1 + 0x36c) = 0;
  *(undefined8 *)(param_1 + 900) = 0;
  *(undefined8 *)(param_1 + 0x37c) = 0;
  *(undefined8 *)(param_1 + 0x354) = 0;
  *(undefined8 *)(param_1 + 0x34c) = 0;
  *(undefined8 *)(param_1 + 0x364) = 0;
  *(undefined8 *)(param_1 + 0x35c) = 0;
  *(undefined8 *)(param_1 + 0x334) = 0;
  *(undefined8 *)(param_1 + 0x32c) = 0;
  *(undefined8 *)(param_1 + 0x344) = 0;
  *(undefined8 *)(param_1 + 0x33c) = 0;
  *(undefined8 *)(param_1 + 0x314) = 0;
  *(undefined8 *)(param_1 + 0x30c) = 0;
  *(undefined8 *)(param_1 + 0x324) = 0;
  *(undefined8 *)(param_1 + 0x31c) = 0;
  puVar4 = *(undefined8 **)(param_1 + 0x790);
  *(undefined8 *)(param_1 + 0x780) = *(undefined8 *)(param_1 + 0x778);
  *(undefined8 *)(param_1 + 0x300) = 0;
  *(undefined8 *)(param_1 + 0x410) = 0xffefffffffffffff;
  *(undefined4 *)(param_1 + 0x440) = 0;
  *(undefined8 *)(param_1 + 0x428) = 0xffefffffffffffff;
  *(undefined8 *)(param_1 + 0x420) = 0xffefffffffffffff;
  *(undefined8 *)(param_1 + 0x438) = 0xffefffffffffffff;
  *(undefined8 *)(param_1 + 0x430) = 0xffefffffffffffff;
  *(undefined4 *)(param_1 + 0x308) = 0;
  puVar5 = *(undefined8 **)(param_1 + 0x798);
  while (puVar6 = puVar5, puVar6 != puVar4) {
    puVar5 = puVar6 + -3;
    pvVar3 = (void *)*puVar5;
    if (pvVar3 != (void *)0x0) {
      puVar6[-2] = pvVar3;
      free(pvVar3);
    }
  }
  puVar6 = *(undefined8 **)(param_1 + 0x7a8);
  *(undefined8 **)(param_1 + 0x798) = puVar4;
  puVar5 = *(undefined8 **)(param_1 + 0x7b0);
  while (puVar4 = puVar5, puVar4 != puVar6) {
    puVar5 = puVar4 + -3;
    pvVar3 = (void *)*puVar5;
    if (pvVar3 != (void *)0x0) {
      puVar4[-2] = pvVar3;
      free(pvVar3);
    }
  }
  puVar4 = *(undefined8 **)(param_1 + 0x7c0);
  *(undefined8 **)(param_1 + 0x7b0) = puVar6;
  puVar5 = *(undefined8 **)(param_1 + 0x7c8);
  while (puVar6 = puVar5, puVar6 != puVar4) {
    puVar5 = puVar6 + -3;
    pvVar3 = (void *)*puVar5;
    if (pvVar3 != (void *)0x0) {
      puVar6[-2] = pvVar3;
      free(pvVar3);
    }
  }
  puVar6 = *(undefined8 **)(param_1 + 0x7f0);
  *(undefined8 **)(param_1 + 0x7c8) = puVar4;
  *(undefined8 *)(param_1 + 0x7e0) = *(undefined8 *)(param_1 + 0x7d8);
  puVar5 = *(undefined8 **)(param_1 + 0x7f8);
  while (puVar4 = puVar5, puVar4 != puVar6) {
    puVar5 = puVar4 + -3;
    pvVar3 = (void *)*puVar5;
    if (pvVar3 != (void *)0x0) {
      puVar4[-2] = pvVar3;
      free(pvVar3);
    }
  }
  puVar4 = *(undefined8 **)(param_1 + 0x808);
  *(undefined8 **)(param_1 + 0x7f8) = puVar6;
  puVar5 = *(undefined8 **)(param_1 + 0x810);
  while (puVar6 = puVar5, puVar6 != puVar4) {
    puVar5 = puVar6 + -3;
    pvVar3 = (void *)*puVar5;
    if (pvVar3 != (void *)0x0) {
      puVar6[-2] = pvVar3;
      free(pvVar3);
    }
  }
  puVar6 = *(undefined8 **)(param_1 + 0x820);
  *(undefined8 **)(param_1 + 0x810) = puVar4;
  puVar5 = *(undefined8 **)(param_1 + 0x828);
  uVar1 = _DAT_00414560;
  uVar2 = _UNK_00414568;
  while (puVar4 = puVar5, _DAT_00414560 = uVar1, _UNK_00414568 = uVar2, puVar4 != puVar6) {
    puVar5 = puVar4 + -3;
    pvVar3 = (void *)*puVar5;
    if (pvVar3 != (void *)0x0) {
      puVar4[-2] = pvVar3;
      free(pvVar3);
      uVar1 = _DAT_00414560;
      uVar2 = _UNK_00414568;
    }
  }
  *(undefined8 **)(param_1 + 0x828) = puVar6;
  *(undefined8 *)(param_1 + 0x840) = uVar2;
  *(undefined8 *)(param_1 + 0x838) = uVar1;
  *(undefined8 *)(param_1 + 0x850) = 0xffefffffffffffff;
  *(undefined8 *)(param_1 + 0x848) = 0xffefffffffffffff;
  *(undefined8 *)(param_1 + 0x858) = 0xffefffffffffffff;
  FUN_00827ec4(param_1 + 0x448);
  FUN_00827ec4(param_1 + 0x5b8);
  return;
}


// ==== 007fc0dc  FUN_007fc0dc  size=52

int FUN_007fc0dc(long param_1)

{
  int iVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x8e8));
                    /* try { // try from 007fc0f4 to 007fc0fb has its CatchHandler @ 007fc114 */
  FUN_007f4ecc(param_1);
                    /* try { // try from 007fc0fc to 007fc103 has its CatchHandler @ 007fc110 */
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x8e8));
  return iVar1;
}


// ==== 00817070  FUN_00817070  size=80

void FUN_00817070(double param_1,long param_2)

{
  if ((0.0 < param_1) && (param_1 <= 60.0)) {
    *(double *)(param_2 + 0xa18) = param_1;
    return;
  }
  if ((PTR_PTR_019972e0[0x10] & 0xe) != 0) {
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019972e0,*(undefined8 *)(PTR_PTR_019972e0 + 8),
                       "Keyboard tracking frame rate is not withing bounds!",0x33);
    return;
  }
  return;
}


// ==== 00827b10  FUN_00827b10  size=252

void FUN_00827b10(undefined4 *param_1)

{
  long lVar1;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  param_1[0xe] = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  local_34 = 0;
  uStack_40 = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
                    /* try { // try from 00827b4c to 00827b53 has its CatchHandler @ 00827c30 */
  lVar1 = FUN_0068b3fc(0x30);
  *(long *)(param_1 + 0x10) = lVar1;
  *(long *)(param_1 + 0x12) = lVar1;
  *(long *)(param_1 + 0x14) = lVar1 + 0x30;
  FUN_0185b8b4(lVar1,&local_50,5);
  *(long *)(param_1 + 0x12) = lVar1 + 0x30;
                    /* try { // try from 00827b70 to 00827b77 has its CatchHandler @ 00827c2c */
  FUN_0185bb80(&local_50);
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  param_1[0x1e] = 0;
  *(undefined8 *)(param_1 + 0x18) = 0xffefffffffffffff;
  *(undefined8 *)(param_1 + 0x16) = 0xffefffffffffffff;
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  local_34 = 0;
  uStack_40 = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x22) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
                    /* try { // try from 00827ba0 to 00827ba7 has its CatchHandler @ 00827c10 */
  lVar1 = FUN_0068b3fc(0x30);
  *(long *)(param_1 + 0x20) = lVar1;
  *(long *)(param_1 + 0x22) = lVar1;
  *(long *)(param_1 + 0x24) = lVar1 + 0x30;
  FUN_0185b8b4(lVar1,&local_50,5);
  *(long *)(param_1 + 0x22) = lVar1 + 0x30;
                    /* try { // try from 00827bc4 to 00827bcb has its CatchHandler @ 00827c0c */
  FUN_0185bb80(&local_50);
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0xffefffffffffffff;
  *(undefined8 *)(param_1 + 0x26) = 0xffefffffffffffff;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x2e) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x32) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x36) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x3a) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x3e) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x42) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x46) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x4a) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x4e) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  *(undefined8 *)(param_1 + 0x52) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x56) = 0;
  *(undefined8 *)(param_1 + 0x5a) = 0;
  return;
}


// ==== 00827ca8  FUN_00827ca8  size=36

void FUN_00827ca8(undefined4 *param_1,undefined4 param_2)

{
  FUN_00827b10();
  *param_1 = param_2;
  return;
}


// ==== 00827ccc  FUN_00827ccc  size=8

long FUN_00827ccc(long param_1)

{
  return param_1 + 0x28;
}


// ==== 00827ec4  FUN_00827ec4  size=208

void FUN_00827ec4(long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    plVar2 = *(long **)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    plVar2 = *(long **)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  FUN_0185c4dc(param_1 + 0x28);
  FUN_0185c4dc(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_1 + 0x128);
  *(undefined8 *)(param_1 + 0x148) = *(undefined8 *)(param_1 + 0x140);
  *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(param_1 + 0x158);
  return;
}


// ==== 0082ebf8  FUN_0082ebf8  size=864

void FUN_0082ebf8(undefined8 *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  char *pcVar7;
  ulong uVar8;
  byte *pbVar9;
  ulong uVar10;
  byte *local_70;
  byte *local_68;
  byte *local_58;
  byte local_48;
  void *local_38;
  byte *local_28;
  
  bVar1 = *param_2;
  uVar10 = (ulong)bVar1;
  if ((bVar1 & 1) == 0) {
    if (((bVar1 < 6) || (param_2[1] != 0x2f)) ||
       ((param_2[2] != 0x2f || (bVar1 = param_2[3], bVar1 == 0x2f)))) goto LAB_0082ecac;
LAB_0082ec7c:
    iVar2 = isprint((int)(char)bVar1);
    if (iVar2 == 0) goto LAB_0082ecac;
    uVar3 = FUN_019120a4(param_2,0x2f,3);
    bVar1 = *param_2;
    uVar10 = (ulong)bVar1;
    if (uVar3 == 0xffffffffffffffff) {
      if ((bVar1 & 1) == 0) {
        uVar3 = (ulong)(bVar1 >> 1);
      }
      else {
        uVar3 = *(ulong *)(param_2 + 8);
      }
    }
  }
  else {
    if ((((2 < *(ulong *)(param_2 + 8)) && (pcVar7 = *(char **)(param_2 + 0x10), *pcVar7 == '/')) &&
        (pcVar7[1] == '/')) && (bVar1 = pcVar7[2], bVar1 != 0x2f)) goto LAB_0082ec7c;
LAB_0082ecac:
    uVar3 = 0;
  }
  if ((uVar10 & 1) == 0) {
    if (((((uint)uVar10 < 6) || (param_2[1] != 0x2f)) || (param_2[2] != 0x2f)) ||
       (bVar1 = param_2[3], bVar1 == 0x2f)) goto LAB_0082ed4c;
LAB_0082ed18:
    iVar2 = isprint((int)(char)bVar1);
    if (iVar2 == 0) goto LAB_0082ed4c;
    uVar4 = FUN_019120a4(param_2,0x2f,3);
    bVar1 = *param_2;
    uVar10 = (ulong)bVar1;
    if (uVar4 == 0xffffffffffffffff) {
      if ((bVar1 & 1) == 0) {
        uVar4 = (ulong)(bVar1 >> 1);
      }
      else {
        uVar4 = *(ulong *)(param_2 + 8);
      }
    }
    if ((bVar1 & 1) != 0) goto LAB_0082eda0;
LAB_0082ed54:
    uVar8 = uVar10 >> 1;
    if ((uVar4 < uVar8) && (param_2[uVar4 + 1] == 0x2f)) {
      uVar3 = uVar3 + 1;
    }
    if (uVar8 <= uVar3) {
LAB_0082ee64:
      FUN_01911874(param_1,param_2);
      return;
    }
    if ((uVar10 & 1) == 0) {
      if ((uint)uVar10 < 2) goto LAB_0082ee80;
      local_28 = param_2 + 1;
      goto LAB_0082edd4;
    }
  }
  else {
    if (((2 < *(ulong *)(param_2 + 8)) && (pcVar7 = *(char **)(param_2 + 0x10), *pcVar7 == '/')) &&
       ((pcVar7[1] == '/' && (bVar1 = pcVar7[2], bVar1 != 0x2f)))) goto LAB_0082ed18;
LAB_0082ed4c:
    uVar4 = 0;
    if ((uVar10 & 1) == 0) goto LAB_0082ed54;
LAB_0082eda0:
    if ((uVar4 < *(ulong *)(param_2 + 8)) && (*(char *)(*(long *)(param_2 + 0x10) + uVar4) == '/'))
    {
      uVar3 = uVar3 + 1;
    }
    if (*(ulong *)(param_2 + 8) <= uVar3) goto LAB_0082ee64;
  }
  if (*(long *)(param_2 + 8) == 0) {
LAB_0082ee80:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  uVar8 = *(ulong *)(param_2 + 8);
  local_28 = *(byte **)(param_2 + 0x10);
LAB_0082edd4:
  local_28 = local_28 + uVar8;
  FUN_006bcde4(&local_70,param_2,&local_28);
  bVar1 = *param_2;
  if ((bVar1 & 1) == 0) {
    pbVar9 = param_2 + 1;
    uVar10 = (ulong)(bVar1 >> 1);
    pbVar6 = pbVar9 + uVar10;
  }
  else {
    uVar10 = *(ulong *)(param_2 + 8);
    pbVar9 = *(byte **)(param_2 + 0x10);
    pbVar6 = pbVar9 + uVar10;
  }
  pbVar5 = pbVar6;
  if (((local_70 != pbVar6) && (pbVar5 = pbVar6 + -1, pbVar5 != local_58)) &&
     ((local_68 != pbVar6 || (*pbVar5 != 0x2f)))) {
    pbVar9 = pbVar9 + uVar10;
    do {
      pbVar6 = pbVar5;
      pbVar5 = local_70;
      if (local_70 == pbVar6) goto LAB_0082eea4;
      pbVar9 = pbVar9 + -1;
      pbVar5 = pbVar6 + -1;
    } while (pbVar6[-1] != 0x2f);
    pbVar5 = pbVar6;
    if ((((long)pbVar9 - (long)local_70 == 2) && (*local_70 == 0x2f)) &&
       (pbVar5 = pbVar6 + -2, local_70[1] != 0x2f)) {
      pbVar5 = pbVar6;
    }
  }
LAB_0082eea4:
  if ((bVar1 & 1) == 0) {
    pbVar9 = param_2 + uVar3 + 1;
  }
  else {
    pbVar9 = (byte *)(*(long *)(param_2 + 0x10) + uVar3);
  }
  if ((pbVar9 < pbVar5) && (*pbVar5 != 0x2f)) {
    pbVar5 = pbVar5 + -1;
  }
  if ((bVar1 & 1) == 0) {
    param_2 = param_2 + 1;
  }
  else {
    param_2 = *(byte **)(param_2 + 0x10);
  }
                    /* try { // try from 0082eeec to 0082eef7 has its CatchHandler @ 0082ef58 */
  FUN_00831a00(param_1,param_2,pbVar5,1);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 00831a00  FUN_00831a00  size=328

void FUN_00831a00(ulong *param_1,undefined1 *param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong local_58;
  ulong uStack_50;
  undefined1 *local_48;
  
  uVar9 = (long)param_3 - (long)param_2;
  if (0xffffffffffffffef < uVar9) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (uVar9 < 0x17) {
    local_58 = CONCAT71(local_58._1_7_,(char)((int)uVar9 << 1));
    puVar2 = (undefined1 *)((ulong)&local_58 | 1);
  }
  else {
    uVar8 = uVar9 + 0x10 & 0xfffffffffffffff0;
    puVar2 = (undefined1 *)FUN_0068b3fc(uVar8);
    local_58 = uVar8 | 1;
    uStack_50 = uVar9;
    local_48 = puVar2;
  }
  if (param_2 != param_3) {
    if ((0x1f < uVar9) && ((param_3 <= puVar2 || (puVar2 + uVar9 <= param_2)))) {
      uVar4 = uVar9 & 0xffffffffffffffe0;
      puVar5 = (undefined8 *)(param_2 + 0x10);
      puVar3 = puVar2 + uVar4;
      param_2 = param_2 + uVar4;
      puVar6 = (undefined8 *)(puVar2 + 0x10);
      uVar8 = uVar4;
      do {
        puVar1 = puVar5 + -1;
        uVar10 = puVar5[-2];
        uVar12 = puVar5[1];
        uVar11 = *puVar5;
        puVar5 = puVar5 + 4;
        uVar8 = uVar8 - 0x20;
        puVar6[-1] = *puVar1;
        puVar6[-2] = uVar10;
        puVar6[1] = uVar12;
        *puVar6 = uVar11;
        puVar6 = puVar6 + 4;
      } while (uVar8 != 0);
      puVar2 = puVar3;
      if (uVar4 == uVar9) goto LAB_00831af0;
    }
    do {
      puVar7 = param_2 + 1;
      puVar3 = puVar2 + 1;
      *puVar2 = *param_2;
      puVar2 = puVar3;
      param_2 = puVar7;
    } while (param_3 != puVar7);
  }
LAB_00831af0:
  *puVar2 = 0;
  param_1[2] = (ulong)local_48;
  param_1[1] = uStack_50;
  *param_1 = local_58;
  uStack_50 = 0;
  local_48 = (undefined1 *)0x0;
  local_58 = 0;
                    /* try { // try from 00831b0c to 00831b17 has its CatchHandler @ 00831b48 */
  FUN_006bc0d4(param_1,param_4);
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 00832670  FUN_00832670  size=156

ulong * FUN_00832670(char *param_1)

{
  ulong *puVar1;
  size_t __n;
  undefined1 *__dest;
  ulong uVar2;
  
  puVar1 = (ulong *)FUN_0068b3fc(0x18);
  __n = strlen(param_1);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00832704 to 0083270b has its CatchHandler @ 0083270c */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(puVar1);
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)puVar1 + 1);
    *(char *)puVar1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_008326ec;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 008326c4 to 008326cb has its CatchHandler @ 0083270c */
    __dest = (undefined1 *)FUN_0068b3fc(uVar2);
    puVar1[1] = __n;
    puVar1[2] = (ulong)__dest;
    *puVar1 = uVar2 | 1;
  }
  memcpy(__dest,param_1,__n);
LAB_008326ec:
  __dest[__n] = 0;
  return puVar1;
}


// ==== 00832720  FUN_00832720  size=212

void FUN_00832720(undefined8 param_1,undefined8 param_2,long *param_3,uint param_4,uint param_5)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  local_50 = alStack_70;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)param_3[4];
  if (plVar2 == (long *)0x0) {
    local_50 = (long *)0x0;
  }
  else if (param_3 == plVar2) {
                    /* try { // try from 00832780 to 00832787 has its CatchHandler @ 008327f4 */
    (**(code **)(*plVar2 + 0x18))(plVar2,alStack_70);
  }
  else {
    param_3[4] = 0;
    local_50 = plVar2;
  }
                    /* try { // try from 00832788 to 008327a3 has its CatchHandler @ 008327f8 */
  FUN_00832f6c(param_1,param_2,alStack_70,param_4 & 1,param_5 & 1);
  if (alStack_70 == local_50) {
    pcVar3 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_008327cc;
    pcVar3 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar3)();
LAB_008327cc:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00832830  FUN_00832830  size=1356

void FUN_00832830(long *param_1,ulong param_2,char *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  undefined8 *puVar6;
  char cVar7;
  code *pcVar8;
  undefined8 local_1e8;
  undefined1 local_1e0;
  undefined8 local_1d8;
  char local_1d0;
  undefined8 local_1c8;
  byte local_1c0;
  undefined4 local_1bf;
  undefined2 local_1bb;
  void *local_1b0;
  byte local_1a8 [16];
  void *local_198;
  long local_190;
  long lStack_188;
  long local_180;
  ulong local_170;
  undefined8 uStack_168;
  void *local_160;
  undefined *local_158;
  uint local_150;
  undefined1 auStack_148 [16];
  long local_138;
  long alStack_130 [4];
  long *local_110;
  char *local_100;
  void *local_f8;
  void *pvStack_f0;
  undefined8 local_e8;
  void *pvStack_e0;
  char local_d8;
  char local_d7;
  void *local_c8;
  char local_a8;
  long alStack_a0 [4];
  long *local_80;
  char local_70;
  undefined1 local_68;
  undefined1 auStack_60 [24];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  plVar5 = (long *)param_1[4];
  if (plVar5 == (long *)0x0) {
    local_d7 = (char)param_1[0x19];
    pvStack_f0 = (void *)0x0;
    local_f8 = (void *)0x0;
    pvStack_e0 = (void *)0x0;
    local_e8 = 0;
    local_d8 = '\0';
                    /* try { // try from 008328a0 to 008328b7 has its CatchHandler @ 00832e5c */
    local_100 = param_3;
    FUN_00835e28(param_1,&local_100);
    if ((param_2 & 1) != 0) {
      iVar4 = FUN_008330f0(param_1 + 7);
      *(int *)(param_1 + 6) = iVar4;
      if (iVar4 != 0xf) {
        local_170 = 0;
        uStack_168 = 0;
        local_160 = (void *)0x0;
        pbVar2 = (byte *)param_1[0xf];
        for (pbVar1 = (byte *)param_1[0xe]; pbVar1 != pbVar2; pbVar1 = pbVar1 + 1) {
          if (*pbVar1 < 0x20) {
            local_150 = local_150 & 0xffffff00;
            local_158 = (undefined *)0x0;
                    /* try { // try from 008329dc to 008329f7 has its CatchHandler @ 00832ec4 */
            FUN_00838eac(&local_158,*pbVar1,9);
            FUN_01912694(&local_170,&local_158);
          }
          else {
                    /* try { // try from 008329b4 to 008329bb has its CatchHandler @ 00832e9c */
            FUN_01912134(&local_170);
          }
        }
        lStack_188 = param_1[0xc];
        local_190 = param_1[0xb];
        local_180 = param_1[0xd];
        local_1c0 = 10;
        local_1bf = 0x756c6176;
        local_1bb = 0x65;
                    /* try { // try from 00832904 to 00832917 has its CatchHandler @ 00832dcc */
        FUN_0083579c(local_1a8,param_1,0xf,&local_1c0);
                    /* try { // try from 00832918 to 0083292b has its CatchHandler @ 00832d98 */
        FUN_00835464(&local_158,0x65,&local_190,local_1a8);
        local_d8 = '\x01';
        if (local_d7 != '\0') {
          plVar5 = (long *)FUN_01920e78(0x28);
          *plVar5 = (long)(PTR_DAT_01997f98 + 0x10);
          *(uint *)(plVar5 + 1) = local_150;
          FUN_0191153c(plVar5 + 2,auStack_148);
          *plVar5 = (long)(PTR_DAT_01999b18 + 0x10);
          plVar5[4] = local_138;
                    /* try { // try from 00832d60 to 00832d77 has its CatchHandler @ 00832d7c */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(plVar5,PTR_PTR_01999b20,PTR_FUN_01997f90);
        }
        local_158 = PTR_DAT_01997f98 + 0x10;
        FUN_019237ac(auStack_148);
        FUN_0068f824(&local_158);
        if ((local_1a8[0] & 1) != 0) {
          free(local_198);
        }
        if ((local_1c0 & 1) != 0) {
          free(local_1b0);
        }
        if ((local_170 & 1) != 0) {
          free(local_160);
        }
      }
    }
    if (local_d8 != '\0') {
      *param_3 = '\t';
      local_1e8 = *(undefined8 *)(param_3 + 8);
      param_3[8] = '\0';
      param_3[9] = '\0';
      param_3[10] = '\0';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      FUN_006df418(&local_1e8);
    }
    goto LAB_00832c30;
  }
  if (param_1 == plVar5) {
    local_110 = alStack_130;
    (**(code **)(*plVar5 + 0x18))(plVar5,alStack_130);
  }
  else {
    local_110 = (long *)(**(code **)(*plVar5 + 0x10))();
  }
                    /* try { // try from 00832a18 to 00832a2b has its CatchHandler @ 00832e64 */
  FUN_0083405c(&local_100,param_3,alStack_130,(char)param_1[0x19]);
  if (alStack_130 == local_110) {
    pcVar8 = *(code **)(*local_110 + 0x20);
LAB_00832a50:
    (*pcVar8)();
  }
  else if (local_110 != (long *)0x0) {
    pcVar8 = *(code **)(*local_110 + 0x28);
    goto LAB_00832a50;
  }
                    /* try { // try from 00832a54 to 00832a6b has its CatchHandler @ 00832eac */
  FUN_00834220(param_1,&local_100);
  if ((param_2 & 1) != 0) {
    iVar4 = FUN_008330f0(param_1 + 7);
    *(int *)(param_1 + 6) = iVar4;
    if (iVar4 != 0xf) {
      local_170 = 0;
      uStack_168 = 0;
      local_160 = (void *)0x0;
      pbVar2 = (byte *)param_1[0xf];
      for (pbVar1 = (byte *)param_1[0xe]; pbVar1 != pbVar2; pbVar1 = pbVar1 + 1) {
        if (*pbVar1 < 0x20) {
          local_150 = local_150 & 0xffffff00;
          local_158 = (undefined *)0x0;
                    /* try { // try from 00832b8c to 00832ba7 has its CatchHandler @ 00832ed8 */
          FUN_00838eac(&local_158,*pbVar1,9);
          FUN_01912694(&local_170,&local_158);
        }
        else {
                    /* try { // try from 00832b64 to 00832b6b has its CatchHandler @ 00832eb4 */
          FUN_01912134(&local_170);
        }
      }
      lStack_188 = param_1[0xc];
      local_190 = param_1[0xb];
      local_180 = param_1[0xd];
      local_1c0 = 10;
      local_1bf = 0x756c6176;
      local_1bb = 0x65;
                    /* try { // try from 00832ab8 to 00832acb has its CatchHandler @ 00832e3c */
      FUN_0083579c(local_1a8,param_1,0xf,&local_1c0);
                    /* try { // try from 00832acc to 00832adf has its CatchHandler @ 00832e08 */
      FUN_00835464(&local_158,0x65,&local_190,local_1a8);
      local_a8 = '\x01';
      if (local_70 != '\0') {
        plVar5 = (long *)FUN_01920e78(0x28);
        *plVar5 = (long)(PTR_DAT_01997f98 + 0x10);
        *(uint *)(plVar5 + 1) = local_150;
        FUN_0191153c(plVar5 + 2,auStack_148);
        *plVar5 = (long)(PTR_DAT_01999b18 + 0x10);
        plVar5[4] = local_138;
                    /* try { // try from 00832cfc to 00832d13 has its CatchHandler @ 00832dec */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar5,PTR_PTR_01999b20,PTR_FUN_01997f90);
      }
      local_158 = PTR_DAT_01997f98 + 0x10;
      FUN_019237ac(auStack_148);
      FUN_0068f824(&local_158);
      if ((local_1a8[0] & 1) != 0) {
        free(local_198);
      }
      if ((local_1c0 & 1) != 0) {
        free(local_1b0);
      }
      if ((local_170 & 1) != 0) {
        free(local_160);
      }
    }
  }
  if (local_a8 == '\0') {
    if (*param_3 == '\t') {
      *param_3 = '\0';
      local_1d8 = *(undefined8 *)(param_3 + 8);
      puVar6 = &local_1d8;
      cVar7 = '\t';
      param_3[8] = '\0';
      param_3[9] = '\0';
      param_3[10] = '\0';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      local_1e0 = 9;
      goto LAB_00832bd8;
    }
  }
  else {
    local_1d0 = *param_3;
    *param_3 = '\t';
    local_1c8 = *(undefined8 *)(param_3 + 8);
    puVar6 = &local_1c8;
    param_3[8] = '\0';
    param_3[9] = '\0';
    param_3[10] = '\0';
    param_3[0xb] = '\0';
    param_3[0xc] = '\0';
    param_3[0xd] = '\0';
    param_3[0xe] = '\0';
    param_3[0xf] = '\0';
    cVar7 = local_1d0;
LAB_00832bd8:
    FUN_006df418(puVar6,cVar7);
  }
  FUN_006df418(auStack_60,local_68);
  if (alStack_a0 == local_80) {
    pcVar8 = *(code **)(*local_80 + 0x20);
LAB_00832c14:
    (*pcVar8)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar8 = *(code **)(*local_80 + 0x28);
    goto LAB_00832c14;
  }
  if (local_c8 != (void *)0x0) {
    free(local_c8);
  }
  if (pvStack_e0 != (void *)0x0) {
    free(pvStack_e0);
  }
LAB_00832c30:
  if (local_f8 != (void *)0x0) {
    pvStack_f0 = local_f8;
    free(local_f8);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00832f6c  FUN_00832f6c  size=244

void FUN_00832f6c(long param_1,undefined8 *param_2,long *param_3,byte param_4,byte param_5)

{
  undefined4 uVar1;
  undefined8 uVar2;
  lconv *plVar3;
  long *plVar4;
  int iVar5;
  
  plVar4 = (long *)param_3[4];
  if (plVar4 == (long *)0x0) {
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  else if (param_3 == plVar4) {
    *(long *)(param_1 + 0x20) = param_1;
    (**(code **)(*(long *)param_3[4] + 0x18))((long *)param_3[4],param_1);
  }
  else {
    uVar2 = (**(code **)(*plVar4 + 0x10))(plVar4);
    *(undefined8 *)(param_1 + 0x20) = uVar2;
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = *param_2;
  *(undefined8 *)(param_1 + 0x40) = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  *(byte *)(param_1 + 0x48) = param_5 & 1;
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined1 **)(param_1 + 0xa0) = &DAT_0040e0d9;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
                    /* try { // try from 00833020 to 00833023 has its CatchHandler @ 008330ec */
  plVar3 = localeconv();
  if (plVar3->decimal_point == (char *)0x0) {
    iVar5 = 0x2e;
  }
  else {
    iVar5 = (int)*plVar3->decimal_point;
  }
  *(int *)(param_1 + 0xc0) = iVar5;
  *(byte *)(param_1 + 200) = param_4 & 1;
                    /* try { // try from 00833044 to 0083304b has its CatchHandler @ 00833060 */
  uVar1 = FUN_008330f0((undefined8 *)(param_1 + 0x38));
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  return;
}


// ==== 008330f0  FUN_008330f0  size=732

undefined8 FUN_008330f0(long param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  char *pcVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  
  if (*(long *)(param_1 + 0x20) == 0) {
    iVar2 = FUN_00833d9c(param_1);
    if (iVar2 != 0xef) {
      plVar6 = (long *)(param_1 + 0x28);
      lVar8 = *plVar6;
      *(undefined1 *)(param_1 + 0x18) = 1;
      *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + -1;
      if (lVar8 == 0) {
        plVar6 = (long *)(param_1 + 0x30);
        lVar8 = *plVar6;
        if (lVar8 != 0) goto LAB_0083317c;
      }
      else {
LAB_0083317c:
        *plVar6 = lVar8 + -1;
      }
      if (*(int *)(param_1 + 0x14) != -1) {
        *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + -1;
      }
      goto LAB_008331a8;
    }
    iVar2 = FUN_00833d9c(param_1);
    if ((iVar2 == 0xbb) && (iVar2 = FUN_00833d9c(param_1), iVar2 == 0xbf)) goto LAB_008331a8;
    pcVar5 = "invalid BOM; must be 0xEF 0xBB 0xBF if given";
  }
  else {
LAB_008331a8:
    do {
      FUN_00833d9c(param_1);
      uVar4 = *(uint *)(param_1 + 0x14);
      uVar7 = (ulong)uVar4;
      if (0x20 < uVar4) break;
    } while ((1L << (uVar7 & 0x3f) & 0x100002600U) != 0);
    cVar1 = *(char *)(param_1 + 0x10);
    while ((cVar1 != '\0' && (uVar4 = (uint)uVar7, uVar4 == 0x2f))) {
      uVar7 = FUN_008333cc(param_1);
      if ((uVar7 & 1) == 0) goto LAB_00833140;
      do {
        FUN_00833d9c(param_1);
        uVar4 = *(uint *)(param_1 + 0x14);
        uVar7 = (ulong)uVar4;
        if (0x20 < uVar4) break;
      } while ((1L << (uVar7 & 0x3f) & 0x100002600U) != 0);
      cVar1 = *(char *)(param_1 + 0x10);
    }
    uVar3 = 8;
    switch(uVar4) {
    case 0x22:
      uVar3 = FUN_008334d4(param_1);
      return uVar3;
    case 0x2c:
      return 0xd;
    case 0x2d:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
      uVar3 = FUN_00833a24(param_1);
      return uVar3;
    case 0x3a:
      return 0xc;
    case 0x5b:
      goto switchD_00833244_caseD_5b;
    case 0x5d:
      return 10;
    case 0x66:
      cVar1 = FUN_00833d9c(param_1);
      if (((cVar1 == 'a') && (cVar1 = FUN_00833d9c(param_1), cVar1 == 'l')) &&
         ((cVar1 = FUN_00833d9c(param_1), cVar1 == 's' &&
          (cVar1 = FUN_00833d9c(param_1), cVar1 == 'e')))) {
        return 2;
      }
      break;
    case 0x6e:
      cVar1 = FUN_00833d9c(param_1);
      if (((cVar1 == 'u') && (cVar1 = FUN_00833d9c(param_1), cVar1 == 'l')) &&
         (cVar1 = FUN_00833d9c(param_1), cVar1 == 'l')) {
        return 3;
      }
      break;
    case 0x74:
      cVar1 = FUN_00833d9c(param_1);
      if (((cVar1 == 'r') && (cVar1 = FUN_00833d9c(param_1), cVar1 == 'u')) &&
         (cVar1 = FUN_00833d9c(param_1), cVar1 == 'e')) {
        return 1;
      }
      break;
    case 0x7b:
      return 9;
    case 0x7d:
      return 0xb;
    case 0xffffffff:
    case 0:
      return 0xf;
    }
    pcVar5 = "invalid literal";
  }
  *(char **)(param_1 + 0x68) = pcVar5;
LAB_00833140:
  uVar3 = 0xe;
switchD_00833244_caseD_5b:
  return uVar3;
}


// ==== 008333cc  FUN_008333cc  size=264

undefined8 FUN_008333cc(long param_1)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  long *plVar4;
  
  iVar1 = FUN_00833d9c();
  if (iVar1 == 0x2a) {
    do {
      while (iVar1 = FUN_00833d9c(param_1), iVar1 == 0x2a) {
        iVar1 = FUN_00833d9c(param_1);
        if (iVar1 == 0x2f) {
          return 1;
        }
        lVar2 = *(long *)(param_1 + 0x28);
        *(undefined1 *)(param_1 + 0x18) = 1;
        *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + -1;
        plVar4 = (long *)(param_1 + 0x28);
        if ((lVar2 != 0) ||
           (lVar2 = *(long *)(param_1 + 0x30), plVar4 = (long *)(param_1 + 0x30), lVar2 != 0)) {
          *plVar4 = lVar2 + -1;
        }
        if (*(int *)(param_1 + 0x14) != -1) {
          *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + -1;
        }
      }
    } while (1 < iVar1 + 1U);
    pcVar3 = "invalid comment; missing closing \'*/\'";
  }
  else {
    if (iVar1 == 0x2f) {
      do {
        do {
          iVar1 = FUN_00833d9c(param_1);
        } while (0xe < iVar1 + 1U);
      } while ((0x4803U >> (ulong)(iVar1 + 1U & 0x1f) & 1) == 0);
      return 1;
    }
    pcVar3 = "invalid comment; expecting \'/\' or \'*\' after \'/\'";
  }
  *(char **)(param_1 + 0x68) = pcVar3;
  return 0;
}


// ==== 008334d4  FUN_008334d4  size=1356

undefined8 FUN_008334d4(long param_1)

{
  undefined1 uVar1;
  ulong uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  char *pcVar8;
  long lVar9;
  byte *pbVar10;
  undefined1 *__ptr;
  
  pbVar10 = (byte *)(param_1 + 0x50);
  if ((*pbVar10 & 1) == 0) {
    pbVar10[0] = 0;
    pbVar10[1] = 0;
  }
  else {
    **(undefined1 **)(param_1 + 0x60) = 0;
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  __ptr = *(undefined1 **)(param_1 + 0x38);
  *(undefined1 **)(param_1 + 0x40) = __ptr;
  uVar1 = (undefined1)*(undefined4 *)(param_1 + 0x14);
  if (__ptr < *(undefined1 **)(param_1 + 0x48)) {
    *__ptr = uVar1;
    *(undefined1 **)(param_1 + 0x40) = __ptr + 1;
  }
  else {
    uVar2 = (long)*(undefined1 **)(param_1 + 0x48) - (long)__ptr;
    lVar9 = uVar2 * 2;
    if (uVar2 == 0) {
      lVar9 = 1;
    }
    if (0x3ffffffffffffffe < uVar2) {
      lVar9 = 0x7fffffffffffffff;
    }
                    /* try { // try from 00833544 to 0083354b has its CatchHandler @ 00833a20 */
    puVar7 = (undefined1 *)FUN_0068b3fc(lVar9);
    *puVar7 = uVar1;
    *(undefined1 **)(param_1 + 0x38) = puVar7;
    *(undefined1 **)(param_1 + 0x40) = puVar7 + 1;
    *(undefined1 **)(param_1 + 0x48) = puVar7 + lVar9;
    if (__ptr != (undefined1 *)0x0) {
      free(__ptr);
    }
  }
LAB_00833580:
  uVar3 = FUN_00833d9c(param_1);
  pcVar8 = "invalid string: missing closing quote";
  switch(uVar3) {
  case 0:
    pcVar8 = "invalid string: control character U+0000 (NUL) must be escaped to \\u0000";
    goto switchD_008335b0_caseD_ffffffff;
  case 1:
    pcVar8 = "invalid string: control character U+0001 (SOH) must be escaped to \\u0001";
    goto switchD_008335b0_caseD_ffffffff;
  case 2:
    pcVar8 = "invalid string: control character U+0002 (STX) must be escaped to \\u0002";
    goto switchD_008335b0_caseD_ffffffff;
  case 3:
    pcVar8 = "invalid string: control character U+0003 (ETX) must be escaped to \\u0003";
    goto switchD_008335b0_caseD_ffffffff;
  case 4:
    pcVar8 = "invalid string: control character U+0004 (EOT) must be escaped to \\u0004";
    goto switchD_008335b0_caseD_ffffffff;
  case 5:
    pcVar8 = "invalid string: control character U+0005 (ENQ) must be escaped to \\u0005";
    goto switchD_008335b0_caseD_ffffffff;
  case 6:
    pcVar8 = "invalid string: control character U+0006 (ACK) must be escaped to \\u0006";
    goto switchD_008335b0_caseD_ffffffff;
  case 7:
    pcVar8 = "invalid string: control character U+0007 (BEL) must be escaped to \\u0007";
    goto switchD_008335b0_caseD_ffffffff;
  case 8:
    pcVar8 = "invalid string: control character U+0008 (BS) must be escaped to \\u0008 or \\b";
    goto switchD_008335b0_caseD_ffffffff;
  case 9:
    pcVar8 = "invalid string: control character U+0009 (HT) must be escaped to \\u0009 or \\t";
    goto switchD_008335b0_caseD_ffffffff;
  case 10:
    pcVar8 = "invalid string: control character U+000A (LF) must be escaped to \\u000A or \\n";
    goto switchD_008335b0_caseD_ffffffff;
  case 0xb:
    pcVar8 = "invalid string: control character U+000B (VT) must be escaped to \\u000B";
    goto switchD_008335b0_caseD_ffffffff;
  case 0xc:
    pcVar8 = "invalid string: control character U+000C (FF) must be escaped to \\u000C or \\f";
    goto switchD_008335b0_caseD_ffffffff;
  case 0xd:
    pcVar8 = "invalid string: control character U+000D (CR) must be escaped to \\u000D or \\r";
    goto switchD_008335b0_caseD_ffffffff;
  case 0xe:
    pcVar8 = "invalid string: control character U+000E (SO) must be escaped to \\u000E";
    goto switchD_008335b0_caseD_ffffffff;
  case 0xf:
    pcVar8 = "invalid string: control character U+000F (SI) must be escaped to \\u000F";
    goto switchD_008335b0_caseD_ffffffff;
  case 0x10:
    pcVar8 = "invalid string: control character U+0010 (DLE) must be escaped to \\u0010";
    goto switchD_008335b0_caseD_ffffffff;
  case 0x11:
    pcVar8 = "invalid string: control character U+0011 (DC1) must be escaped to \\u0011";
    goto switchD_008335b0_caseD_ffffffff;
  case 0x12:
    pcVar8 = "invalid string: control character U+0012 (DC2) must be escaped to \\u0012";
    goto switchD_008335b0_caseD_ffffffff;
  case 0x13:
    pcVar8 = "invalid string: control character U+0013 (DC3) must be escaped to \\u0013";
    goto switchD_008335b0_caseD_ffffffff;
  case 0x14:
    pcVar8 = "invalid string: control character U+0014 (DC4) must be escaped to \\u0014";
    goto switchD_008335b0_caseD_ffffffff;
  case 0x15:
    pcVar8 = "invalid string: control character U+0015 (NAK) must be escaped to \\u0015";
    goto switchD_008335b0_caseD_ffffffff;
  case 0x16:
    pcVar8 = "invalid string: control character U+0016 (SYN) must be escaped to \\u0016";
    goto switchD_008335b0_caseD_ffffffff;
  case 0x17:
    pcVar8 = "invalid string: control character U+0017 (ETB) must be escaped to \\u0017";
    goto switchD_008335b0_caseD_ffffffff;
  case 0x18:
    pcVar8 = "invalid string: control character U+0018 (CAN) must be escaped to \\u0018";
    goto switchD_008335b0_caseD_ffffffff;
  case 0x19:
    pcVar8 = "invalid string: control character U+0019 (EM) must be escaped to \\u0019";
    goto switchD_008335b0_caseD_ffffffff;
  case 0x1a:
    pcVar8 = "invalid string: control character U+001A (SUB) must be escaped to \\u001A";
    goto switchD_008335b0_caseD_ffffffff;
  case 0x1b:
    pcVar8 = "invalid string: control character U+001B (ESC) must be escaped to \\u001B";
    goto switchD_008335b0_caseD_ffffffff;
  case 0x1c:
    pcVar8 = "invalid string: control character U+001C (FS) must be escaped to \\u001C";
    goto switchD_008335b0_caseD_ffffffff;
  case 0x1d:
    pcVar8 = "invalid string: control character U+001D (GS) must be escaped to \\u001D";
    goto switchD_008335b0_caseD_ffffffff;
  case 0x1e:
    pcVar8 = "invalid string: control character U+001E (RS) must be escaped to \\u001E";
    goto switchD_008335b0_caseD_ffffffff;
  case 0x1f:
    pcVar8 = "invalid string: control character U+001F (US) must be escaped to \\u001F";
    goto switchD_008335b0_caseD_ffffffff;
  case 0x20:
  case 0x21:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
  case 0x7b:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x7f:
    uVar4 = *(uint *)(param_1 + 0x14);
    goto switchD_00833660_caseD_22;
  case 0x22:
    return 4;
  case 0x5c:
    uVar3 = FUN_00833d9c(param_1);
    pcVar8 = "invalid string: forbidden character after backslash";
    uVar4 = 0x22;
    switch(uVar3) {
    case 0x22:
      break;
    default:
      goto switchD_008335b0_caseD_ffffffff;
    case 0x2f:
      uVar4 = 0x2f;
      break;
    case 0x5c:
      uVar4 = 0x5c;
      break;
    case 0x62:
      uVar4 = 8;
      break;
    case 0x66:
      uVar4 = 0xc;
      break;
    case 0x6e:
      uVar4 = 10;
      break;
    case 0x72:
      uVar4 = 0xd;
      break;
    case 0x74:
      uVar4 = 9;
      break;
    case 0x75:
      uVar4 = FUN_00833f2c(param_1);
      if (uVar4 == 0xffffffff) {
LAB_008339fc:
        pcVar8 = "invalid string: \'\\u\' must be followed by 4 hex digits";
        goto switchD_008335b0_caseD_ffffffff;
      }
      if ((uVar4 & 0xfffffc00) == 0xd800) {
        iVar5 = FUN_00833d9c(param_1);
        if ((iVar5 == 0x5c) && (iVar5 = FUN_00833d9c(param_1), iVar5 == 0x75)) {
          uVar6 = FUN_00833f2c(param_1);
          if (uVar6 == 0xffffffff) goto LAB_008339fc;
          if (uVar6 >> 10 == 0x37) {
            uVar4 = uVar6 + uVar4 * 0x400 + 0xfca02400;
LAB_008337ac:
            FUN_01912134(pbVar10,uVar4 >> 0x12 | 0xfffffff0);
            FUN_01912134(pbVar10,uVar4 >> 0xc & 0x3f | 0xffffff80);
            goto LAB_008337d0;
          }
        }
        pcVar8 = "invalid string: surrogate U+D800..U+DBFF must be followed by U+DC00..U+DFFF";
        goto switchD_008335b0_caseD_ffffffff;
      }
      if ((uVar4 & 0xfffffc00) == 0xdc00) {
        pcVar8 = "invalid string: surrogate U+DC00..U+DFFF must follow U+D800..U+DBFF";
        goto switchD_008335b0_caseD_ffffffff;
      }
      if (0x7f < (int)uVar4) {
        if ((int)uVar4 < 0x800) {
          FUN_01912134(pbVar10,uVar4 >> 6 | 0xffffffc0);
          uVar4 = uVar4 & 0x3f | 0xffffff80;
        }
        else {
          if (0xffff < (int)uVar4) goto LAB_008337ac;
          FUN_01912134(pbVar10,uVar4 >> 0xc | 0xffffffe0);
LAB_008337d0:
          FUN_01912134(pbVar10,uVar4 >> 6 & 0x3f | 0xffffff80);
          uVar4 = uVar4 & 0x3f | 0xffffff80;
        }
      }
    }
switchD_00833660_caseD_22:
    FUN_01912134(pbVar10,uVar4);
    goto LAB_00833580;
  case 0xc2:
  case 0xc3:
  case 0xc4:
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
  case 0xc9:
  case 0xca:
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd7:
  case 0xd8:
  case 0xd9:
  case 0xda:
  case 0xdb:
  case 0xdc:
  case 0xdd:
  case 0xde:
  case 0xdf:
    uVar6 = *(uint *)(param_1 + 0x14);
    goto LAB_008335e0;
  case 0xe0:
    FUN_01912134(pbVar10,*(undefined4 *)(param_1 + 0x14));
    FUN_00833d9c(param_1);
    uVar6 = *(uint *)(param_1 + 0x14);
    if ((uVar6 & 0xffffffe0) == 0xa0) goto LAB_008335e0;
    break;
  case 0xe1:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe5:
  case 0xe6:
  case 0xe7:
  case 0xe8:
  case 0xe9:
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xee:
  case 0xef:
    uVar6 = *(uint *)(param_1 + 0x14);
    goto LAB_008335c0;
  case 0xed:
    FUN_01912134(pbVar10,*(undefined4 *)(param_1 + 0x14));
    FUN_00833d9c(param_1);
    uVar6 = *(uint *)(param_1 + 0x14);
    uVar4 = uVar6 & 0xffffffe0;
    goto joined_r0x008336b4;
  case 0xf0:
    FUN_01912134(pbVar10,*(undefined4 *)(param_1 + 0x14));
    FUN_00833d9c(param_1);
    uVar6 = *(uint *)(param_1 + 0x14);
    if (uVar6 - 0x90 < 0x30) goto LAB_008335c0;
    break;
  case 0xf1:
  case 0xf2:
  case 0xf3:
    FUN_01912134(pbVar10,*(undefined4 *)(param_1 + 0x14));
    FUN_00833d9c(param_1);
    uVar6 = *(uint *)(param_1 + 0x14);
    uVar4 = uVar6 & 0xffffffc0;
    goto joined_r0x00833704;
  case 0xf4:
    FUN_01912134(pbVar10,*(undefined4 *)(param_1 + 0x14));
    FUN_00833d9c(param_1);
    uVar6 = *(uint *)(param_1 + 0x14);
    uVar4 = uVar6 & 0xfffffff0;
joined_r0x00833704:
    if (uVar4 == 0x80) {
LAB_008335c0:
      FUN_01912134(pbVar10,uVar6);
      FUN_00833d9c(param_1);
      uVar6 = *(uint *)(param_1 + 0x14);
      uVar4 = uVar6 & 0xffffffc0;
joined_r0x008336b4:
      if (uVar4 == 0x80) {
LAB_008335e0:
        FUN_01912134(pbVar10,uVar6);
        FUN_00833d9c(param_1);
        uVar4 = *(uint *)(param_1 + 0x14);
        if ((uVar4 & 0xffffffc0) == 0x80) goto switchD_00833660_caseD_22;
      }
    }
    break;
  case 0xffffffff:
    goto switchD_008335b0_caseD_ffffffff;
  }
  pcVar8 = "invalid string: ill-formed UTF-8 byte";
switchD_008335b0_caseD_ffffffff:
  *(char **)(param_1 + 0x68) = pcVar8;
  return 0xe;
}


// ==== 00833a24  FUN_00833a24  size=884

undefined8 FUN_00833a24(long param_1)

{
  undefined1 uVar1;
  ulong uVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  ulonglong uVar6;
  longlong lVar7;
  char *pcVar8;
  long *plVar9;
  long lVar10;
  byte *pbVar11;
  undefined1 *__ptr;
  int iVar12;
  double dVar13;
  char *local_38;
  
  pbVar11 = (byte *)(param_1 + 0x50);
  if ((*pbVar11 & 1) == 0) {
    pbVar11[0] = 0;
    pbVar11[1] = 0;
  }
  else {
    **(undefined1 **)(param_1 + 0x60) = 0;
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  __ptr = *(undefined1 **)(param_1 + 0x38);
  *(undefined1 **)(param_1 + 0x40) = __ptr;
  uVar1 = (undefined1)*(undefined4 *)(param_1 + 0x14);
  if (__ptr < *(undefined1 **)(param_1 + 0x48)) {
    *__ptr = uVar1;
    *(undefined1 **)(param_1 + 0x40) = __ptr + 1;
  }
  else {
    uVar2 = (long)*(undefined1 **)(param_1 + 0x48) - (long)__ptr;
    lVar10 = uVar2 * 2;
    if (uVar2 == 0) {
      lVar10 = 1;
    }
    if (0x3ffffffffffffffe < uVar2) {
      lVar10 = 0x7fffffffffffffff;
    }
                    /* try { // try from 00833a98 to 00833a9f has its CatchHandler @ 00833d98 */
    puVar4 = (undefined1 *)FUN_0068b3fc(lVar10);
    *puVar4 = uVar1;
    *(undefined1 **)(param_1 + 0x38) = puVar4;
    *(undefined1 **)(param_1 + 0x40) = puVar4 + 1;
    *(undefined1 **)(param_1 + 0x48) = puVar4 + lVar10;
    if (__ptr != (undefined1 *)0x0) {
      free(__ptr);
    }
  }
  iVar3 = *(int *)(param_1 + 0x14);
  iVar12 = 5;
  if (iVar3 - 0x31U < 9) {
LAB_00833b10:
    while( true ) {
      FUN_01912134(pbVar11,iVar3);
      iVar3 = FUN_00833d9c(param_1);
      if (9 < iVar3 - 0x30U) break;
      iVar3 = *(int *)(param_1 + 0x14);
    }
  }
  else {
    if (iVar3 != 0x30) {
      if (iVar3 == 0x2d) {
        FUN_01912134(pbVar11);
      }
      iVar3 = FUN_00833d9c(param_1);
      if (iVar3 - 0x31U < 9) {
        iVar3 = *(int *)(param_1 + 0x14);
        iVar12 = 6;
        goto LAB_00833b10;
      }
      if (iVar3 != 0x30) {
        pcVar8 = "invalid number; expected digit after \'-\'";
        goto LAB_00833d70;
      }
      iVar3 = *(int *)(param_1 + 0x14);
      iVar12 = 6;
    }
    FUN_01912134(pbVar11,iVar3);
    iVar3 = FUN_00833d9c(param_1);
  }
  if (iVar3 == 0x2e) {
    FUN_01912134(pbVar11,*(undefined4 *)(param_1 + 0x88));
    iVar3 = FUN_00833d9c(param_1);
    if (9 < iVar3 - 0x30U) {
      pcVar8 = "invalid number; expected digit after \'.\'";
      goto LAB_00833d70;
    }
    do {
      FUN_01912134(pbVar11,*(undefined4 *)(param_1 + 0x14));
      iVar3 = FUN_00833d9c(param_1);
    } while (iVar3 - 0x30U < 10);
    if ((iVar3 == 0x65) || (iVar3 == 0x45)) goto LAB_00833b44;
LAB_00833ba4:
    iVar12 = 7;
  }
  else if ((iVar3 == 0x45) || (iVar3 == 0x65)) {
LAB_00833b44:
    FUN_01912134(pbVar11,*(undefined4 *)(param_1 + 0x14));
    iVar3 = FUN_00833d9c(param_1);
    if (9 < iVar3 - 0x30U) {
      if ((iVar3 != 0x2d) && (iVar3 != 0x2b)) {
        pcVar8 = "invalid number; expected \'+\', \'-\', or digit after exponent";
LAB_00833d70:
        *(char **)(param_1 + 0x68) = pcVar8;
        return 0xe;
      }
      FUN_01912134(pbVar11,*(undefined4 *)(param_1 + 0x14));
      iVar3 = FUN_00833d9c(param_1);
      if (9 < iVar3 - 0x30U) {
        pcVar8 = "invalid number; expected digit after exponent sign";
        goto LAB_00833d70;
      }
    }
    FUN_01912134(pbVar11,*(undefined4 *)(param_1 + 0x14));
    iVar3 = FUN_00833d9c(param_1);
    while (iVar3 - 0x30U < 10) {
      FUN_01912134(pbVar11,*(undefined4 *)(param_1 + 0x14));
      iVar3 = FUN_00833d9c(param_1);
    }
    goto LAB_00833ba4;
  }
  plVar9 = (long *)(param_1 + 0x28);
  lVar10 = *plVar9;
  *(undefined1 *)(param_1 + 0x18) = 1;
  *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + -1;
  if (lVar10 == 0) {
    plVar9 = (long *)(param_1 + 0x30);
    lVar10 = *plVar9;
    if (lVar10 == 0) goto LAB_00833bdc;
  }
  *plVar9 = lVar10 + -1;
LAB_00833bdc:
  if (*(int *)(param_1 + 0x14) != -1) {
    *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + -1;
  }
  local_38 = (char *)0x0;
  piVar5 = (int *)__errno();
  *piVar5 = 0;
  if (iVar12 == 6) {
    if ((*pbVar11 & 1) == 0) {
      pcVar8 = (char *)(param_1 + 0x51);
    }
    else {
      pcVar8 = *(char **)(param_1 + 0x60);
    }
    lVar7 = strtoll(pcVar8,&local_38,10);
    if (*piVar5 == 0) {
      *(longlong *)(param_1 + 0x70) = lVar7;
      return 6;
    }
  }
  else if (iVar12 == 5) {
    if ((*pbVar11 & 1) == 0) {
      pcVar8 = (char *)(param_1 + 0x51);
    }
    else {
      pcVar8 = *(char **)(param_1 + 0x60);
    }
    uVar6 = strtoull(pcVar8,&local_38,10);
    if (*piVar5 == 0) {
      *(ulonglong *)(param_1 + 0x78) = uVar6;
      return 5;
    }
  }
  if ((*(byte *)(param_1 + 0x50) & 1) == 0) {
    pcVar8 = (char *)(param_1 + 0x51);
  }
  else {
    pcVar8 = *(char **)(param_1 + 0x60);
  }
  dVar13 = strtod(pcVar8,&local_38);
  *(double *)(param_1 + 0x80) = dVar13;
  return 7;
}


// ==== 00833d9c  FUN_00833d9c  size=400

int FUN_00833d9c(long *param_1)

{
  ulong uVar1;
  long lVar2;
  byte *pbVar3;
  byte bVar4;
  void *__dest;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  void *__src;
  size_t __n;
  
  param_1[5] = param_1[5] + 1;
  param_1[4] = param_1[4] + 1;
  if ((char)param_1[3] == '\0') {
    plVar5 = (long *)param_1[1];
    pbVar3 = (byte *)plVar5[3];
    if (pbVar3 != (byte *)plVar5[4]) {
      plVar5[3] = (long)(pbVar3 + 1);
      bVar4 = *pbVar3;
      uVar8 = (uint)bVar4;
      *(uint *)((long)param_1 + 0x14) = uVar8;
      goto joined_r0x00833e60;
    }
    uVar8 = (**(code **)(*plVar5 + 0x50))();
    if (uVar8 == 0xffffffff) {
      lVar2 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
      FUN_018f6838(lVar2,*(uint *)(lVar2 + 0x20) | 2);
      *(undefined4 *)((long)param_1 + 0x14) = 0xffffffff;
      return -1;
    }
    *(uint *)((long)param_1 + 0x14) = uVar8;
  }
  else {
    uVar8 = *(uint *)((long)param_1 + 0x14);
    *(undefined1 *)(param_1 + 3) = 0;
  }
  bVar4 = (byte)uVar8;
joined_r0x00833e60:
  if (uVar8 == 0xffffffff) {
    return -1;
  }
  pbVar3 = (byte *)param_1[8];
  if (pbVar3 < (byte *)param_1[9]) {
    *pbVar3 = bVar4;
    param_1[8] = (long)(pbVar3 + 1);
  }
  else {
    __src = (void *)param_1[7];
    __n = (long)pbVar3 - (long)__src;
    uVar1 = __n + 1;
    if ((long)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8();
    }
    uVar6 = param_1[9] - (long)__src;
    uVar7 = uVar6 * 2;
    if (uVar1 <= uVar7) {
      uVar1 = uVar7;
    }
    if (0x3ffffffffffffffe < uVar6) {
      uVar1 = 0x7fffffffffffffff;
    }
    if (uVar1 == 0) {
      __dest = (void *)0x0;
    }
    else {
      __dest = (void *)FUN_0068b3fc(uVar1);
    }
    *(byte *)((long)__dest + __n) = bVar4;
    if (0 < (long)__n) {
      memcpy(__dest,__src,__n);
    }
    param_1[7] = (long)__dest;
    param_1[8] = (long)((byte *)((long)__dest + __n) + 1);
    param_1[9] = (long)__dest + uVar1;
    if (__src != (void *)0x0) {
      free(__src);
    }
  }
  if (*(int *)((long)param_1 + 0x14) == 10) {
    param_1[5] = 0;
    param_1[6] = param_1[6] + 1;
    return 10;
  }
  return *(int *)((long)param_1 + 0x14);
}


// ==== 00833f2c  FUN_00833f2c  size=304

int FUN_00833f2c(long param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  FUN_00833d9c();
  iVar1 = *(int *)(param_1 + 0x14);
  uVar3 = iVar1 - 0x30;
  if (9 < uVar3) {
    if (iVar1 - 0x41U < 6) {
      uVar3 = iVar1 - 0x37;
    }
    else {
      if (5 < iVar1 - 0x61U) {
        return -1;
      }
      uVar3 = iVar1 - 0x57;
    }
  }
  FUN_00833d9c(param_1);
  iVar1 = *(int *)(param_1 + 0x14);
  uVar4 = iVar1 - 0x30;
  if (9 < uVar4) {
    if (iVar1 - 0x41U < 6) {
      uVar4 = iVar1 - 0x37;
    }
    else {
      if (5 < iVar1 - 0x61U) {
        return -1;
      }
      uVar4 = iVar1 - 0x57;
    }
  }
  FUN_00833d9c(param_1);
  iVar1 = *(int *)(param_1 + 0x14);
  uVar5 = iVar1 - 0x30;
  if (9 < uVar5) {
    if (iVar1 - 0x41U < 6) {
      uVar5 = iVar1 - 0x37;
    }
    else {
      if (5 < iVar1 - 0x61U) {
        return -1;
      }
      uVar5 = iVar1 - 0x57;
    }
  }
  FUN_00833d9c(param_1);
  iVar1 = *(int *)(param_1 + 0x14);
  uVar2 = iVar1 - 0x30;
  if (9 < uVar2) {
    if (iVar1 - 0x41U < 6) {
      uVar2 = iVar1 - 0x37;
    }
    else {
      if (5 < iVar1 - 0x61U) {
        return -1;
      }
      uVar2 = iVar1 - 0x57;
    }
  }
  return uVar2 + uVar3 * 0x1000 + uVar4 * 0x100 + uVar5 * 0x10;
}


// ==== 0083405c  FUN_0083405c  size=300

void FUN_0083405c(undefined8 *param_1,undefined8 param_2,long *param_3,byte param_4)

{
  long *plVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  
  *param_1 = param_2;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  plVar1 = (long *)param_3[4];
  if (plVar1 == (long *)0x0) {
    param_1[0x10] = 0;
  }
  else if (param_3 == plVar1) {
    param_1[0x10] = param_1 + 0xc;
    (**(code **)(*(long *)param_3[4] + 0x18))((long *)param_3[4],param_1 + 0xc);
  }
  else {
                    /* try { // try from 008340b8 to 008340e3 has its CatchHandler @ 00834188 */
    uVar2 = (**(code **)(*plVar1 + 0x10))();
    param_1[0x10] = uVar2;
  }
  param_1[0x14] = 0;
  uVar3 = param_1[5];
  *(byte *)(param_1 + 0x12) = param_4 & 1;
  *(undefined1 *)(param_1 + 0x13) = 9;
  if (uVar3 == param_1[6] * 0x40) {
    if ((long)(uVar3 + 1) < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 4);
    }
    if (uVar3 < 0x3fffffffffffffff) {
      uVar4 = param_1[6] << 7;
      uVar3 = uVar3 + 0x40 & 0xffffffffffffffc0;
      if (uVar3 <= uVar4) {
        uVar3 = uVar4;
      }
    }
    else {
      uVar3 = 0x7fffffffffffffff;
    }
                    /* try { // try from 00834138 to 00834187 has its CatchHandler @ 00834198 */
    FUN_007a3b40(param_1 + 4,uVar3);
    uVar3 = param_1[5];
  }
  param_1[5] = uVar3 + 1;
  uVar4 = uVar3 >> 3 & 0x1ffffffffffffff8;
  *(ulong *)(param_1[4] + uVar4) = *(ulong *)(param_1[4] + uVar4) | 1L << (uVar3 & 0x3f);
  return;
}


// ==== 00834220  FUN_00834220  size=3928

undefined8 FUN_00834220(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  byte *pbVar3;
  byte bVar4;
  long lVar5;
  int iVar6;
  undefined4 uVar7;
  ulong uVar8;
  ulong *puVar9;
  long *plVar10;
  undefined8 uVar11;
  byte *pbVar12;
  byte *pbVar13;
  double dVar14;
  byte local_128;
  undefined4 uStack_127;
  undefined2 uStack_123;
  char cStack_121;
  char cStack_120;
  undefined2 uStack_11f;
  char cStack_11d;
  undefined4 uStack_11c;
  char cStack_118;
  undefined1 uStack_117;
  undefined6 uStack_116;
  ulong local_110;
  ulong uStack_108;
  void *local_100;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  ulong local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  void *local_b8;
  ulong local_b0;
  long local_a8;
  undefined *local_a0;
  uint local_98;
  undefined1 auStack_90 [16];
  long local_80;
  undefined8 local_78;
  undefined1 local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  lVar1 = param_1 + 0x88;
  lVar2 = param_1 + 0x38;
  local_b8 = (void *)0x0;
  local_b0 = 0;
  local_a8 = 0;
LAB_00834274:
  switch(*(undefined4 *)(param_1 + 0x30)) {
  case 1:
    local_a0 = (undefined *)CONCAT71(local_a0._1_7_,1);
                    /* try { // try from 00834298 to 008343b7 has its CatchHandler @ 0083544c */
    FUN_00838458(param_2,&local_a0,0);
    break;
  case 2:
    local_a0 = (undefined *)((ulong)local_a0._1_7_ << 8);
    FUN_00838458(param_2,&local_a0,0);
    break;
  case 3:
    local_a0 = (undefined *)0x0;
    FUN_00838660(param_2,&local_a0,0);
    break;
  case 4:
    FUN_00838a64(param_2,lVar1,0);
    break;
  case 5:
    local_a0 = *(undefined **)(param_1 + 0xb0);
    FUN_00838ca4(param_2,&local_a0,0);
    break;
  case 6:
    local_a0 = *(undefined **)(param_1 + 0xa8);
    FUN_00838860(param_2,&local_a0,0);
    break;
  case 7:
    dVar14 = ABS((double)*(undefined **)(param_1 + 0xb8));
    if ((dVar14 < INFINITY) || (dVar14 != INFINITY && dVar14 >= INFINITY)) {
                    /* try { // try from 008343c0 to 008343cf has its CatchHandler @ 00835444 */
      local_a0 = *(undefined **)(param_1 + 0xb8);
      FUN_00838250(param_2,&local_a0,0);
      break;
    }
    local_d0 = 0;
    uStack_c8 = 0;
    local_c0 = (void *)0x0;
    pbVar12 = *(byte **)(param_1 + 0x70);
    pbVar3 = *(byte **)(param_1 + 0x78);
    pbVar13 = pbVar12;
    if (pbVar12 != pbVar3) {
      do {
        bVar4 = *pbVar12;
        if (bVar4 < 0x20) {
          local_98 = local_98 & 0xffffff00;
          local_a0 = (undefined *)0x0;
                    /* try { // try from 00834888 to 008348a3 has its CatchHandler @ 008352c0 */
          FUN_00838eac(&local_a0,bVar4,9,param_4,bVar4);
          FUN_01912694(&local_d0,&local_a0);
        }
        else {
                    /* try { // try from 00834860 to 00834867 has its CatchHandler @ 008352a0 */
          FUN_01912134(&local_d0);
        }
        pbVar12 = pbVar12 + 1;
      } while (pbVar3 != pbVar12);
      pbVar12 = *(byte **)(param_1 + 0x78);
      pbVar13 = *(byte **)(param_1 + 0x70);
    }
    local_128 = 0;
    uStack_127 = 0;
    uStack_123 = 0;
    cStack_121 = '\0';
    cStack_120 = '\0';
    uStack_11f = 0;
    cStack_11d = '\0';
    uStack_11c = 0;
    cStack_118 = '\0';
    uStack_117 = 0;
    uStack_116 = 0;
    for (; pbVar13 != pbVar12; pbVar13 = pbVar13 + 1) {
      bVar4 = *pbVar13;
      if (bVar4 < 0x20) {
        local_70 = 0;
        local_78 = 0;
                    /* try { // try from 00835084 to 0083509f has its CatchHandler @ 008352b0 */
        FUN_00838eac(&local_78,bVar4,9,param_4,bVar4);
        FUN_01912694(&local_128,&local_78);
      }
      else {
                    /* try { // try from 0083505c to 00835063 has its CatchHandler @ 00835290 */
        FUN_01912134(&local_128);
      }
    }
                    /* try { // try from 00834fb0 to 00834fc3 has its CatchHandler @ 008351e0 */
    puVar9 = (ulong *)FUN_019120fc(&local_128,0,"number overflow parsing \'");
    local_100 = (void *)puVar9[2];
    uStack_108 = puVar9[1];
    local_110 = *puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
                    /* try { // try from 00834fdc to 00834feb has its CatchHandler @ 008351dc */
    puVar9 = (ulong *)FUN_01912694(&local_110,"\'");
    local_e0 = (void *)puVar9[2];
    uStack_e8 = puVar9[1];
    local_f0 = *puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
                    /* try { // try from 00835004 to 00835013 has its CatchHandler @ 008351c4 */
    FUN_006e9c44(&local_a0,0x196,&local_f0);
    *(undefined1 *)(param_2 + 0x58) = 1;
    if (*(char *)(param_2 + 0x90) != '\0') {
      plVar10 = (long *)FUN_01920e78(0x20);
      *plVar10 = (long)(PTR_DAT_01997f98 + 0x10);
      *(uint *)(plVar10 + 1) = local_98;
      FUN_0191153c(plVar10 + 2,auStack_90);
      *plVar10 = (long)(PTR_DAT_01998058 + 0x10);
                    /* try { // try from 0083515c to 00835173 has its CatchHandler @ 008351a8 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar10,PTR_DAT_01998050,PTR_FUN_01997f90);
    }
    local_a0 = PTR_DAT_01997f98 + 0x10;
    FUN_019237ac(auStack_90);
    FUN_0068f824(&local_a0);
    if ((local_f0 & 1) != 0) {
      free(local_e0);
    }
    goto LAB_008347c4;
  case 8:
    uVar8 = FUN_00837790(param_2,0xffffffffffffffff);
    if ((uVar8 & 1) == 0) goto LAB_008347e4;
    iVar6 = FUN_008330f0(lVar2);
    *(int *)(param_1 + 0x30) = iVar6;
    if (iVar6 != 10) {
      if (local_b0 == local_a8 * 0x40) {
        if ((long)(local_b0 + 1) < 0) {
                    /* try { // try from 008350a4 to 008350ab has its CatchHandler @ 008353ec */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_b8);
        }
        if (local_b0 < 0x3fffffffffffffff) {
          uVar8 = local_b0 + 0x40 & 0xffffffffffffffc0;
          if (uVar8 <= (ulong)(local_a8 << 7)) {
            uVar8 = local_a8 << 7;
          }
        }
        else {
          uVar8 = 0x7fffffffffffffff;
        }
                    /* try { // try from 00834548 to 0083454f has its CatchHandler @ 008353f0 */
        FUN_007a3b40(&local_b8,uVar8);
      }
      uVar8 = local_b0 >> 3 & 0x1ffffffffffffff8;
      *(ulong *)((long)local_b8 + uVar8) =
           *(ulong *)((long)local_b8 + uVar8) | 1L << (local_b0 & 0x3f);
      local_b0 = local_b0 + 1;
      goto LAB_00834274;
    }
    uVar8 = FUN_008379d8(param_2);
LAB_00834354:
    if ((uVar8 & 1) == 0) goto LAB_008347e4;
    break;
  case 9:
    uVar8 = FUN_008370e4(param_2,0xffffffffffffffff);
    if ((uVar8 & 1) == 0) goto LAB_008347e4;
    iVar6 = FUN_008330f0(lVar2);
    *(int *)(param_1 + 0x30) = iVar6;
    if (iVar6 == 0xb) {
      uVar8 = FUN_00837328(param_2);
      goto LAB_00834354;
    }
    if (iVar6 != 4) {
      local_d0 = 0;
      uStack_c8 = 0;
      local_c0 = (void *)0x0;
      pbVar13 = *(byte **)(param_1 + 0x78);
      for (pbVar12 = *(byte **)(param_1 + 0x70); pbVar12 != pbVar13; pbVar12 = pbVar12 + 1) {
        bVar4 = *pbVar12;
        if (bVar4 < 0x20) {
          local_98 = local_98 & 0xffffff00;
          local_a0 = (undefined *)0x0;
                    /* try { // try from 00834e58 to 00834e73 has its CatchHandler @ 00835280 */
          FUN_00838eac(&local_a0,bVar4,9,param_4,bVar4);
          FUN_01912694(&local_d0,&local_a0);
        }
        else {
                    /* try { // try from 00834e30 to 00834e37 has its CatchHandler @ 00835260 */
          FUN_01912134(&local_d0);
        }
      }
      uStack_e8 = *(ulong *)(param_1 + 0x60);
      local_f0 = *(ulong *)(param_1 + 0x58);
      local_e0 = *(void **)(param_1 + 0x68);
      local_128 = 0x14;
      uStack_11f = 0x7965;
      uStack_127 = (undefined4)s_expected_string_for_object_key_003704c4._20_8_;
      uStack_123 = SUB82(s_expected_string_for_object_key_003704c4._20_8_,4);
      cStack_121 = SUB81(s_expected_string_for_object_key_003704c4._20_8_,6);
      cStack_120 = SUB81(s_expected_string_for_object_key_003704c4._20_8_,7);
      cStack_11d = '\0';
                    /* try { // try from 00834d94 to 00834da7 has its CatchHandler @ 00835198 */
      FUN_0083579c(&local_110,param_1,4,&local_128);
                    /* try { // try from 00834da8 to 00834dbb has its CatchHandler @ 00835194 */
      FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
      *(undefined1 *)(param_2 + 0x58) = 1;
      if (*(char *)(param_2 + 0x90) != '\0') {
        plVar10 = (long *)FUN_01920e78(0x28);
        *plVar10 = (long)(PTR_DAT_01997f98 + 0x10);
        *(uint *)(plVar10 + 1) = local_98;
        FUN_0191153c(plVar10 + 2,auStack_90);
        *plVar10 = (long)(PTR_DAT_01999b18 + 0x10);
        plVar10[4] = local_80;
                    /* try { // try from 00834e18 to 00834e2f has its CatchHandler @ 00835190 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar10,PTR_PTR_01999b20,PTR_FUN_01997f90);
      }
      goto LAB_008347a0;
    }
    uVar8 = FUN_008375a8(param_2,lVar1);
    if ((uVar8 & 1) == 0) goto LAB_008347e4;
    iVar6 = FUN_008330f0(lVar2);
    *(int *)(param_1 + 0x30) = iVar6;
    if (iVar6 != 0xc) {
      local_d0 = 0;
      uStack_c8 = 0;
      local_c0 = (void *)0x0;
      pbVar13 = *(byte **)(param_1 + 0x78);
      for (pbVar12 = *(byte **)(param_1 + 0x70); pbVar12 != pbVar13; pbVar12 = pbVar12 + 1) {
        bVar4 = *pbVar12;
        if (bVar4 < 0x20) {
          local_98 = local_98 & 0xffffff00;
          local_a0 = (undefined *)0x0;
                    /* try { // try from 00834f7c to 00834f97 has its CatchHandler @ 00835270 */
          FUN_00838eac(&local_a0,bVar4,9,param_4,bVar4);
          FUN_01912694(&local_d0,&local_a0);
        }
        else {
                    /* try { // try from 00834f54 to 00834f5b has its CatchHandler @ 00835250 */
          FUN_01912134(&local_d0);
        }
      }
      uStack_e8 = *(ulong *)(param_1 + 0x60);
      local_f0 = *(ulong *)(param_1 + 0x58);
      local_e0 = *(void **)(param_1 + 0x68);
      local_128 = 0x20;
      uStack_11f = (undefined2)s_object_separator_00381800._8_8_;
      cStack_11d = SUB81(s_object_separator_00381800._8_8_,2);
      uStack_11c = SUB84(s_object_separator_00381800._8_8_,3);
      cStack_118 = SUB81(s_object_separator_00381800._8_8_,7);
      uStack_127 = (undefined4)s_object_separator_00381800._0_8_;
      uStack_123 = SUB82(s_object_separator_00381800._0_8_,4);
      cStack_121 = SUB81(s_object_separator_00381800._0_8_,6);
      cStack_120 = SUB81(s_object_separator_00381800._0_8_,7);
      uStack_117 = 0;
                    /* try { // try from 00834eb8 to 00834ecb has its CatchHandler @ 00835180 */
      FUN_0083579c(&local_110,param_1,0xc,&local_128);
                    /* try { // try from 00834ecc to 00834edf has its CatchHandler @ 0083517c */
      FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
      *(undefined1 *)(param_2 + 0x58) = 1;
      if (*(char *)(param_2 + 0x90) != '\0') {
        plVar10 = (long *)FUN_01920e78(0x28);
        *plVar10 = (long)(PTR_DAT_01997f98 + 0x10);
        *(uint *)(plVar10 + 1) = local_98;
        FUN_0191153c(plVar10 + 2,auStack_90);
        *plVar10 = (long)(PTR_DAT_01999b18 + 0x10);
        plVar10[4] = local_80;
                    /* try { // try from 00834f3c to 00834f53 has its CatchHandler @ 00835178 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar10,PTR_PTR_01999b20,PTR_FUN_01997f90);
      }
      goto LAB_008347a0;
    }
    if (local_b0 == local_a8 * 0x40) {
      if ((long)(local_b0 + 1) < 0) {
                    /* try { // try from 008350ac to 008350b3 has its CatchHandler @ 008353e4 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_b8);
      }
      if (local_b0 < 0x3fffffffffffffff) {
        uVar8 = local_b0 + 0x40 & 0xffffffffffffffc0;
        if (uVar8 <= (ulong)(local_a8 << 7)) {
          uVar8 = local_a8 << 7;
        }
      }
      else {
        uVar8 = 0x7fffffffffffffff;
      }
                    /* try { // try from 00834580 to 00834587 has its CatchHandler @ 008353e8 */
      FUN_007a3b40(&local_b8,uVar8);
    }
    uVar8 = local_b0 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)((long)local_b8 + uVar8) =
         *(ulong *)((long)local_b8 + uVar8) & (1L << (local_b0 & 0x3f) ^ 0xffffffffffffffffU);
    local_b0 = local_b0 + 1;
                    /* try { // try from 008345b0 to 008345b7 has its CatchHandler @ 0083544c */
    uVar7 = FUN_008330f0(lVar2);
    *(undefined4 *)(param_1 + 0x30) = uVar7;
    goto LAB_00834274;
  default:
    goto switchD_00834290_caseD_a;
  case 0xe:
    local_d0 = 0;
    uStack_c8 = 0;
    local_c0 = (void *)0x0;
    pbVar13 = *(byte **)(param_1 + 0x78);
    for (pbVar12 = *(byte **)(param_1 + 0x70); pbVar12 != pbVar13; pbVar12 = pbVar12 + 1) {
      bVar4 = *pbVar12;
      if (bVar4 < 0x20) {
        local_98 = local_98 & 0xffffff00;
        local_a0 = (undefined *)0x0;
                    /* try { // try from 00834708 to 00834723 has its CatchHandler @ 00835424 */
        FUN_00838eac(&local_a0,bVar4,9,param_4,bVar4);
        FUN_01912694(&local_d0,&local_a0);
      }
      else {
                    /* try { // try from 008346e0 to 008346e7 has its CatchHandler @ 00835404 */
        FUN_01912134(&local_d0);
      }
    }
    uStack_e8 = *(ulong *)(param_1 + 0x60);
    local_f0 = *(ulong *)(param_1 + 0x58);
    local_e0 = *(void **)(param_1 + 0x68);
    local_128 = 10;
    uStack_127 = 0x756c6176;
    uStack_123 = 0x65;
                    /* try { // try from 00834644 to 00834657 has its CatchHandler @ 008353c4 */
    FUN_0083579c(&local_110,param_1,0,&local_128);
                    /* try { // try from 00834658 to 0083466b has its CatchHandler @ 00835364 */
    FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
    *(undefined1 *)(param_2 + 0x58) = 1;
    if (*(char *)(param_2 + 0x90) != '\0') {
      plVar10 = (long *)FUN_01920e78(0x28);
      *plVar10 = (long)(PTR_DAT_01997f98 + 0x10);
      *(uint *)(plVar10 + 1) = local_98;
      FUN_0191153c(plVar10 + 2,auStack_90);
      *plVar10 = (long)(PTR_DAT_01999b18 + 0x10);
      plVar10[4] = local_80;
                    /* try { // try from 008346c8 to 008346df has its CatchHandler @ 00835344 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar10,PTR_PTR_01999b20,PTR_FUN_01997f90);
    }
    goto LAB_008347a0;
  }
  while( true ) {
    if (local_b0 == 0) {
      uVar11 = 1;
      goto joined_r0x008345c8;
    }
    if ((*(ulong *)((long)local_b8 + (local_b0 - 1 >> 3 & 0x1ffffffffffffff8)) >>
         (local_b0 - 1 & 0x3f) & 1) == 0) break;
                    /* try { // try from 008343f4 to 0083443f has its CatchHandler @ 00835448 */
    iVar6 = FUN_008330f0(lVar2);
    *(int *)(param_1 + 0x30) = iVar6;
    if (iVar6 == 0xd) goto LAB_00834458;
    if (iVar6 != 10) {
      local_d0 = 0;
      uStack_c8 = 0;
      local_c0 = (void *)0x0;
      pbVar13 = *(byte **)(param_1 + 0x78);
      for (pbVar12 = *(byte **)(param_1 + 0x70); pbVar12 != pbVar13; pbVar12 = pbVar12 + 1) {
        bVar4 = *pbVar12;
        if (bVar4 < 0x20) {
          local_98 = local_98 & 0xffffff00;
          local_a0 = (undefined *)0x0;
                    /* try { // try from 008349ac to 008349c7 has its CatchHandler @ 008353d4 */
          FUN_00838eac(&local_a0,bVar4,9,param_4,bVar4);
          FUN_01912694(&local_d0,&local_a0);
        }
        else {
                    /* try { // try from 00834984 to 0083498b has its CatchHandler @ 00835300 */
          FUN_01912134(&local_d0);
        }
      }
      uStack_e8 = *(ulong *)(param_1 + 0x60);
      local_f0 = *(ulong *)(param_1 + 0x58);
      local_e0 = *(void **)(param_1 + 0x68);
      local_128 = 10;
      uStack_127 = 0x61727261;
      uStack_123 = 0x79;
                    /* try { // try from 008348e8 to 008348fb has its CatchHandler @ 00835240 */
      FUN_0083579c(&local_110,param_1,10,&local_128);
                    /* try { // try from 008348fc to 0083490f has its CatchHandler @ 0083523c */
      FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
      *(undefined1 *)(param_2 + 0x58) = 1;
      if (*(char *)(param_2 + 0x90) != '\0') {
        plVar10 = (long *)FUN_01920e78(0x28);
        *plVar10 = (long)(PTR_DAT_01997f98 + 0x10);
        *(uint *)(plVar10 + 1) = local_98;
        FUN_0191153c(plVar10 + 2,auStack_90);
        *plVar10 = (long)(PTR_DAT_01999b18 + 0x10);
        plVar10[4] = local_80;
                    /* try { // try from 0083496c to 00834983 has its CatchHandler @ 00835238 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar10,PTR_PTR_01999b20,PTR_FUN_01997f90);
      }
      goto LAB_008347a0;
    }
    uVar8 = FUN_008379d8(param_2);
LAB_00834440:
    if ((uVar8 & 1) == 0) goto LAB_008347e4;
    local_b0 = local_b0 - 1;
  }
  iVar6 = FUN_008330f0(lVar2);
  *(int *)(param_1 + 0x30) = iVar6;
  if (iVar6 == 0xd) {
    iVar6 = FUN_008330f0(lVar2);
    *(int *)(param_1 + 0x30) = iVar6;
    if (iVar6 != 4) {
      local_d0 = 0;
      uStack_c8 = 0;
      local_c0 = (void *)0x0;
      pbVar13 = *(byte **)(param_1 + 0x78);
      for (pbVar12 = *(byte **)(param_1 + 0x70); pbVar12 != pbVar13; pbVar12 = pbVar12 + 1) {
        bVar4 = *pbVar12;
        if (bVar4 < 0x20) {
          local_98 = local_98 & 0xffffff00;
          local_a0 = (undefined *)0x0;
                    /* try { // try from 00834c00 to 00834c1b has its CatchHandler @ 00835320 */
          FUN_00838eac(&local_a0,bVar4,9,param_4,bVar4);
          FUN_01912694(&local_d0,&local_a0);
        }
        else {
                    /* try { // try from 00834bd8 to 00834bdf has its CatchHandler @ 008352e0 */
          FUN_01912134(&local_d0);
        }
      }
      uStack_e8 = *(ulong *)(param_1 + 0x60);
      local_f0 = *(ulong *)(param_1 + 0x58);
      local_e0 = *(void **)(param_1 + 0x68);
      local_128 = 0x14;
      uStack_11f = 0x7965;
      uStack_127 = (undefined4)s_expected_string_for_object_key_003704c4._20_8_;
      uStack_123 = SUB82(s_expected_string_for_object_key_003704c4._20_8_,4);
      cStack_121 = SUB81(s_expected_string_for_object_key_003704c4._20_8_,6);
      cStack_120 = SUB81(s_expected_string_for_object_key_003704c4._20_8_,7);
      cStack_11d = '\0';
                    /* try { // try from 00834b3c to 00834b4f has its CatchHandler @ 00835210 */
      FUN_0083579c(&local_110,param_1,4,&local_128);
                    /* try { // try from 00834b50 to 00834b63 has its CatchHandler @ 0083520c */
      FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
      *(undefined1 *)(param_2 + 0x58) = 1;
      if (*(char *)(param_2 + 0x90) != '\0') {
        plVar10 = (long *)FUN_01920e78(0x28);
        *plVar10 = (long)(PTR_DAT_01997f98 + 0x10);
        *(uint *)(plVar10 + 1) = local_98;
        FUN_0191153c(plVar10 + 2,auStack_90);
        *plVar10 = (long)(PTR_DAT_01999b18 + 0x10);
        plVar10[4] = local_80;
                    /* try { // try from 00834bc0 to 00834bd7 has its CatchHandler @ 00835208 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar10,PTR_PTR_01999b20,PTR_FUN_01997f90);
      }
      goto LAB_008347a0;
    }
    uVar8 = FUN_008375a8(param_2,lVar1);
    if ((uVar8 & 1) == 0) goto LAB_008347e4;
    iVar6 = FUN_008330f0(lVar2);
    *(int *)(param_1 + 0x30) = iVar6;
    if (iVar6 == 0xc) {
      uVar7 = FUN_008330f0(lVar2);
      *(undefined4 *)(param_1 + 0x30) = uVar7;
      goto LAB_00834274;
    }
    local_d0 = 0;
    uStack_c8 = 0;
    local_c0 = (void *)0x0;
    pbVar13 = *(byte **)(param_1 + 0x78);
    for (pbVar12 = *(byte **)(param_1 + 0x70); pbVar12 != pbVar13; pbVar12 = pbVar12 + 1) {
      bVar4 = *pbVar12;
      if (bVar4 < 0x20) {
        local_98 = local_98 & 0xffffff00;
        local_a0 = (undefined *)0x0;
                    /* try { // try from 00834d24 to 00834d3f has its CatchHandler @ 00835310 */
        FUN_00838eac(&local_a0,bVar4,9,param_4,bVar4);
        FUN_01912694(&local_d0,&local_a0);
      }
      else {
                    /* try { // try from 00834cfc to 00834d03 has its CatchHandler @ 008352d0 */
        FUN_01912134(&local_d0);
      }
    }
    uStack_e8 = *(ulong *)(param_1 + 0x60);
    local_f0 = *(ulong *)(param_1 + 0x58);
    local_e0 = *(void **)(param_1 + 0x68);
    local_128 = 0x20;
    uStack_11f = (undefined2)s_object_separator_00381800._8_8_;
    cStack_11d = SUB81(s_object_separator_00381800._8_8_,2);
    uStack_11c = SUB84(s_object_separator_00381800._8_8_,3);
    cStack_118 = SUB81(s_object_separator_00381800._8_8_,7);
    uStack_127 = (undefined4)s_object_separator_00381800._0_8_;
    uStack_123 = SUB82(s_object_separator_00381800._0_8_,4);
    cStack_121 = SUB81(s_object_separator_00381800._0_8_,6);
    cStack_120 = SUB81(s_object_separator_00381800._0_8_,7);
    uStack_117 = 0;
                    /* try { // try from 00834c60 to 00834c73 has its CatchHandler @ 008351f8 */
    FUN_0083579c(&local_110,param_1,0xc,&local_128);
                    /* try { // try from 00834c74 to 00834c87 has its CatchHandler @ 008351f4 */
    FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
    *(undefined1 *)(param_2 + 0x58) = 1;
    if (*(char *)(param_2 + 0x90) != '\0') {
      plVar10 = (long *)FUN_01920e78(0x28);
      *plVar10 = (long)(PTR_DAT_01997f98 + 0x10);
      *(uint *)(plVar10 + 1) = local_98;
      FUN_0191153c(plVar10 + 2,auStack_90);
      *plVar10 = (long)(PTR_DAT_01999b18 + 0x10);
      plVar10[4] = local_80;
                    /* try { // try from 00834ce4 to 00834cfb has its CatchHandler @ 008351f0 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar10,PTR_PTR_01999b20,PTR_FUN_01997f90);
    }
  }
  else {
    if (iVar6 == 0xb) {
      uVar8 = FUN_00837328(param_2);
      goto LAB_00834440;
    }
    local_d0 = 0;
    uStack_c8 = 0;
    local_c0 = (void *)0x0;
    pbVar13 = *(byte **)(param_1 + 0x78);
    for (pbVar12 = *(byte **)(param_1 + 0x70); pbVar12 != pbVar13; pbVar12 = pbVar12 + 1) {
      bVar4 = *pbVar12;
      if (bVar4 < 0x20) {
        local_98 = local_98 & 0xffffff00;
        local_a0 = (undefined *)0x0;
                    /* try { // try from 00834ad4 to 00834aef has its CatchHandler @ 00835330 */
        FUN_00838eac(&local_a0,bVar4,9,param_4,bVar4);
        FUN_01912694(&local_d0,&local_a0);
      }
      else {
                    /* try { // try from 00834aac to 00834ab3 has its CatchHandler @ 008352f0 */
        FUN_01912134(&local_d0);
      }
    }
    uStack_e8 = *(ulong *)(param_1 + 0x60);
    local_f0 = *(ulong *)(param_1 + 0x58);
    local_e0 = *(void **)(param_1 + 0x68);
    local_128 = 0xc;
    uStack_127 = 0x656a626f;
    uStack_123 = 0x7463;
    cStack_121 = '\0';
                    /* try { // try from 00834a10 to 00834a23 has its CatchHandler @ 00835228 */
    FUN_0083579c(&local_110,param_1,0xb,&local_128);
                    /* try { // try from 00834a24 to 00834a37 has its CatchHandler @ 00835224 */
    FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
    *(undefined1 *)(param_2 + 0x58) = 1;
    if (*(char *)(param_2 + 0x90) != '\0') {
      plVar10 = (long *)FUN_01920e78(0x28);
      *plVar10 = (long)(PTR_DAT_01997f98 + 0x10);
      *(uint *)(plVar10 + 1) = local_98;
      FUN_0191153c(plVar10 + 2,auStack_90);
      *plVar10 = (long)(PTR_DAT_01999b18 + 0x10);
      plVar10[4] = local_80;
                    /* try { // try from 00834a94 to 00834aab has its CatchHandler @ 00835220 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar10,PTR_PTR_01999b20,PTR_FUN_01997f90);
    }
  }
  goto LAB_008347a0;
LAB_00834458:
                    /* try { // try from 00834458 to 00834503 has its CatchHandler @ 0083544c */
  uVar7 = FUN_008330f0(lVar2);
  *(undefined4 *)(param_1 + 0x30) = uVar7;
  goto LAB_00834274;
switchD_00834290_caseD_a:
  local_d0 = 0;
  uStack_c8 = 0;
  local_c0 = (void *)0x0;
  pbVar13 = *(byte **)(param_1 + 0x78);
  for (pbVar12 = *(byte **)(param_1 + 0x70); pbVar12 != pbVar13; pbVar12 = pbVar12 + 1) {
    bVar4 = *pbVar12;
    if (bVar4 < 0x20) {
      local_98 = local_98 & 0xffffff00;
      local_a0 = (undefined *)0x0;
                    /* try { // try from 0083481c to 00834837 has its CatchHandler @ 00835414 */
      FUN_00838eac(&local_a0,bVar4,9,param_4,bVar4);
      FUN_01912694(&local_d0,&local_a0);
    }
    else {
                    /* try { // try from 008347f4 to 008347fb has its CatchHandler @ 008353f4 */
      FUN_01912134(&local_d0);
    }
  }
  uStack_e8 = *(ulong *)(param_1 + 0x60);
  local_f0 = *(ulong *)(param_1 + 0x58);
  local_e0 = *(void **)(param_1 + 0x68);
  local_128 = 10;
  uStack_127 = 0x756c6176;
  uStack_123 = 0x65;
                    /* try { // try from 00834768 to 0083477b has its CatchHandler @ 008353b4 */
  FUN_0083579c(&local_110,param_1,0x10,&local_128);
                    /* try { // try from 0083477c to 0083478f has its CatchHandler @ 00835360 */
  FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
  *(undefined1 *)(param_2 + 0x58) = 1;
  if (*(char *)(param_2 + 0x90) != '\0') {
    plVar10 = (long *)FUN_01920e78(0x28);
    *plVar10 = (long)(PTR_DAT_01997f98 + 0x10);
    *(uint *)(plVar10 + 1) = local_98;
    FUN_0191153c(plVar10 + 2,auStack_90);
    *plVar10 = (long)(PTR_DAT_01999b18 + 0x10);
    plVar10[4] = local_80;
                    /* try { // try from 00835100 to 00835117 has its CatchHandler @ 00835340 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar10,PTR_PTR_01999b20,PTR_FUN_01997f90);
  }
LAB_008347a0:
  local_a0 = PTR_DAT_01997f98 + 0x10;
  FUN_019237ac(auStack_90);
  FUN_0068f824(&local_a0);
LAB_008347c4:
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  if ((local_128 & 1) != 0) {
    free((void *)CONCAT62(uStack_116,CONCAT11(uStack_117,cStack_118)));
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
LAB_008347e4:
  uVar11 = 0;
joined_r0x008345c8:
  if (local_b8 != (void *)0x0) {
    free(local_b8);
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return uVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00835464  FUN_00835464  size=564

/* WARNING: Type propagation algorithm not settling */

void FUN_00835464(long *param_1,undefined4 param_2,long *param_3,byte *param_4)

{
  undefined *puVar1;
  void *pvVar2;
  ulong uVar3;
  byte *pbVar4;
  ulong *puVar5;
  long lVar6;
  byte local_108 [8];
  ulong local_100;
  void *local_f8;
  byte local_f0;
  undefined7 local_ef;
  undefined4 uStack_e8;
  undefined1 local_e4;
  void *local_e0;
  byte local_d8 [16];
  void *local_c8;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  
  local_f0 = 0x16;
  local_ef = (undefined7)s_boltnn_parse_error_00384495._7_8_;
  uStack_e8 = CONCAT31(0x726f72,SUB81(s_boltnn_parse_error_00384495._7_8_,7));
  local_e4 = 0;
                    /* try { // try from 008354b0 to 008354bf has its CatchHandler @ 00835780 */
  FUN_006dc418(local_d8,&local_f0,param_2);
                    /* try { // try from 008354c0 to 008354cf has its CatchHandler @ 00835760 */
  puVar5 = (ulong *)FUN_01912694(local_d8,"parse error");
  local_b0 = (void *)puVar5[2];
  uStack_b8 = puVar5[1];
  local_c0 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
                    /* try { // try from 008354e8 to 008354f7 has its CatchHandler @ 00835740 */
  FUN_00838f20(local_108,param_3);
  uVar3 = (ulong)(local_108[0] >> 1);
  pvVar2 = (void *)((ulong)local_108 | 1);
  if ((local_108[0] & 1) != 0) {
    uVar3 = local_100;
    pvVar2 = local_f8;
  }
                    /* try { // try from 00835514 to 0083551b has its CatchHandler @ 00835720 */
  puVar5 = (ulong *)FUN_01911f28(&local_c0,pvVar2,uVar3);
  local_90 = (void *)puVar5[2];
  uStack_98 = puVar5[1];
  local_a0 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
                    /* try { // try from 00835534 to 00835543 has its CatchHandler @ 00835700 */
  puVar5 = (ulong *)FUN_01912694(&local_a0,": ");
  local_70 = (void *)puVar5[2];
  uStack_78 = puVar5[1];
  local_80 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  uVar3 = *(ulong *)(param_4 + 8);
  pbVar4 = *(byte **)(param_4 + 0x10);
  if ((*param_4 & 1) == 0) {
    pbVar4 = param_4 + 1;
    uVar3 = (ulong)(*param_4 >> 1);
  }
                    /* try { // try from 00835578 to 0083557f has its CatchHandler @ 008356b4 */
  puVar5 = (ulong *)FUN_01911f28(&local_80,pbVar4,uVar3);
  local_50 = (void *)puVar5[2];
  uStack_58 = puVar5[1];
  local_60 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  if ((local_108[0] & 1) != 0) {
    free(local_f8);
  }
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  if ((local_d8[0] & 1) != 0) {
    free(local_c8);
  }
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  lVar6 = *param_3;
  puVar1 = PTR_DAT_01997f98 + 0x10;
  pvVar2 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    pvVar2 = local_50;
  }
  *(undefined4 *)(param_1 + 1) = param_2;
  *param_1 = (long)puVar1;
                    /* try { // try from 00835604 to 00835607 has its CatchHandler @ 00835698 */
  FUN_019114c0(param_1 + 2,pvVar2);
  puVar1 = PTR_DAT_01999b18;
  param_1[4] = lVar6;
  *param_1 = (long)(puVar1 + 0x10);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  return;
}


// ==== 0083579c  FUN_0083579c  size=1368

/* WARNING: Type propagation algorithm not settling */

void FUN_0083579c(undefined1 *param_1,long param_2,int param_3,byte *param_4,undefined8 param_5)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong *puVar6;
  size_t sVar7;
  uint uVar8;
  byte *pbVar9;
  char *pcVar10;
  ulong uVar11;
  void *pvVar12;
  ulong local_f0;
  ulong local_e8;
  void *local_e0;
  ulong local_d8;
  size_t local_d0;
  void *local_c8;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  ulong local_a0;
  size_t sStack_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  undefined8 local_68;
  undefined1 local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar4 = CONCAT35(s_syntax_error_004087a1._5_3_,s_syntax_error_004087a1._0_5_);
  uVar5 = CONCAT53(s_syntax_error_004087a1._8_5_,s_syntax_error_004087a1._5_3_);
  *param_1 = 0x1a;
  *(undefined8 *)(param_1 + 6) = uVar5;
  *(undefined8 *)(param_1 + 1) = uVar4;
  param_1[0xe] = 0;
  uVar11 = (ulong)(*param_4 >> 1);
  if ((*param_4 & 1) != 0) {
    uVar11 = *(ulong *)(param_4 + 8);
  }
  if (uVar11 != 0) {
                    /* try { // try from 00835808 to 0083581b has its CatchHandler @ 00835db4 */
    FUN_01912ccc(&local_a0,"while parsing ",param_4);
                    /* try { // try from 0083581c to 0083582b has its CatchHandler @ 00835da0 */
    puVar6 = (ulong *)FUN_01912694(&local_a0,&DAT_0040b7c9);
    local_70 = (void *)puVar6[2];
    uStack_78 = puVar6[1];
    local_80 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
    uVar11 = local_80 >> 1 & 0x7f;
    pvVar12 = (void *)((ulong)&local_80 | 1);
    if ((local_80 & 1) != 0) {
      uVar11 = uStack_78;
      pvVar12 = local_70;
    }
                    /* try { // try from 00835864 to 0083586b has its CatchHandler @ 00835d88 */
    FUN_01911f28(param_1,pvVar12,uVar11);
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
  }
                    /* try { // try from 0083588c to 0083589b has its CatchHandler @ 00835dc4 */
  FUN_01912694(param_1,&DAT_0040b487);
  uVar8 = *(uint *)(param_2 + 0x30);
  if (uVar8 == 0xe) {
    pcVar10 = *(char **)(param_2 + 0xa0);
    sVar7 = strlen(pcVar10);
    if (0xffffffffffffffef < sVar7) {
                    /* try { // try from 00835ce0 to 00835ce7 has its CatchHandler @ 00835dbc */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_d8);
    }
    if (sVar7 < 0x17) {
      pvVar12 = (void *)((ulong)&local_d8 | 1);
      local_d8 = CONCAT71(local_d8._1_7_,(char)((int)sVar7 << 1));
      if (sVar7 != 0) goto LAB_00835954;
    }
    else {
      uVar11 = sVar7 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0083593c to 00835943 has its CatchHandler @ 00835dbc */
      pvVar12 = (void *)FUN_0068b3fc(uVar11);
      local_d8 = uVar11 | 1;
      local_d0 = sVar7;
      local_c8 = pvVar12;
LAB_00835954:
      memcpy(pvVar12,pcVar10,sVar7);
    }
    *(undefined1 *)((long)pvVar12 + sVar7) = 0;
                    /* try { // try from 00835968 to 00835977 has its CatchHandler @ 00835d70 */
    puVar6 = (ulong *)FUN_01912694(&local_d8,"; last read: \'");
    local_b0 = (void *)puVar6[2];
    uStack_b8 = puVar6[1];
    local_c0 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
    local_f0 = 0;
    local_e8 = 0;
    local_e0 = (void *)0x0;
    pbVar9 = *(byte **)(param_2 + 0x70);
    pbVar1 = *(byte **)(param_2 + 0x78);
    if (pbVar9 == pbVar1) {
      uVar8 = 0;
    }
    else {
      do {
        bVar2 = *pbVar9;
        if (bVar2 < 0x20) {
          local_60 = 0;
          local_68 = 0;
                    /* try { // try from 008359dc to 008359f7 has its CatchHandler @ 00835ddc */
          FUN_00838eac(&local_68,bVar2,9,param_5,bVar2);
          FUN_01912694(&local_f0,&local_68);
        }
        else {
                    /* try { // try from 008359b4 to 008359bb has its CatchHandler @ 00835dcc */
          FUN_01912134(&local_f0);
        }
        pbVar9 = pbVar9 + 1;
      } while (pbVar1 != pbVar9);
      uVar8 = (uint)(byte)local_f0;
    }
    uVar11 = (ulong)(uVar8 >> 1);
    pvVar12 = (void *)((ulong)&local_f0 | 1);
    if ((uVar8 & 1) != 0) {
      uVar11 = local_e8;
      pvVar12 = local_e0;
    }
                    /* try { // try from 00835a1c to 00835a23 has its CatchHandler @ 00835d58 */
    puVar6 = (ulong *)FUN_01911f28(&local_c0,pvVar12,uVar11);
    local_90 = (void *)puVar6[2];
    sStack_98 = puVar6[1];
    local_a0 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
                    /* try { // try from 00835a3c to 00835a4b has its CatchHandler @ 00835d38 */
    puVar6 = (ulong *)FUN_01912694(&local_a0,"\'");
    local_70 = (void *)puVar6[2];
    uStack_78 = puVar6[1];
    local_80 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
    uVar11 = local_80 >> 1 & 0x7f;
    pvVar12 = (void *)((ulong)&local_80 | 1);
    if ((local_80 & 1) != 0) {
      uVar11 = uStack_78;
      pvVar12 = local_70;
    }
                    /* try { // try from 00835a84 to 00835a8b has its CatchHandler @ 00835cf4 */
    FUN_01911f28(param_1,pvVar12,uVar11);
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
    if ((local_f0 & 1) != 0) {
      free(local_e0);
    }
    pvVar12 = local_c8;
    uVar11 = local_d8;
    if ((local_c0 & 1) != 0) {
      free(local_b0);
      pvVar12 = local_c8;
      uVar11 = local_d8;
    }
  }
  else {
    if (uVar8 < 0x11) {
      pcVar10 = (&PTR_s_<uninitialized>_019356b8)[(int)uVar8];
    }
    else {
      pcVar10 = "unknown token";
    }
    sVar7 = strlen(pcVar10);
    if (0xffffffffffffffef < sVar7) {
                    /* try { // try from 00835ce8 to 00835cef has its CatchHandler @ 00835db8 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_a0);
    }
    if (sVar7 < 0x17) {
      pvVar12 = (void *)((ulong)&local_a0 | 1);
      local_a0 = CONCAT71(local_a0._1_7_,(char)((int)sVar7 << 1));
      if (sVar7 != 0) goto LAB_00835ad8;
    }
    else {
      uVar11 = sVar7 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00835ac0 to 00835ac7 has its CatchHandler @ 00835db8 */
      pvVar12 = (void *)FUN_0068b3fc(uVar11);
      local_a0 = uVar11 | 1;
      sStack_98 = sVar7;
      local_90 = pvVar12;
LAB_00835ad8:
      memcpy(pvVar12,pcVar10,sVar7);
    }
    *(undefined1 *)((long)pvVar12 + sVar7) = 0;
                    /* try { // try from 00835aec to 00835aff has its CatchHandler @ 00835d6c */
    puVar6 = (ulong *)FUN_019120fc(&local_a0,0,"unexpected ");
    local_70 = (void *)puVar6[2];
    uStack_78 = puVar6[1];
    local_80 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
    uVar11 = local_80 >> 1 & 0x7f;
    pvVar12 = (void *)((ulong)&local_80 | 1);
    if ((local_80 & 1) != 0) {
      uVar11 = uStack_78;
      pvVar12 = local_70;
    }
                    /* try { // try from 00835b38 to 00835b3f has its CatchHandler @ 00835d68 */
    FUN_01911f28(param_1,pvVar12,uVar11);
    pvVar12 = local_90;
    uVar11 = local_a0;
    if ((local_80 & 1) != 0) {
      free(local_70);
      pvVar12 = local_90;
      uVar11 = local_a0;
    }
  }
  if ((uVar11 & 1) != 0) {
    free(pvVar12);
  }
  if (param_3 == 0) goto LAB_00835cac;
  if (param_3 - 1U < 0x10) {
    pcVar10 = (&PTR_s_true_literal_01935740)[(int)(param_3 - 1U)];
  }
  else {
    pcVar10 = "unknown token";
  }
  sVar7 = strlen(pcVar10);
  if (0xffffffffffffffef < sVar7) {
                    /* try { // try from 00835cd8 to 00835cdf has its CatchHandler @ 00835dc0 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_a0);
  }
  if (sVar7 < 0x17) {
    pvVar12 = (void *)((ulong)&local_a0 | 1);
    local_a0 = CONCAT71(local_a0._1_7_,(char)((int)sVar7 << 1));
    if (sVar7 != 0) goto LAB_00835c24;
  }
  else {
    uVar11 = sVar7 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00835c0c to 00835c13 has its CatchHandler @ 00835dc0 */
    pvVar12 = (void *)FUN_0068b3fc(uVar11);
    local_a0 = uVar11 | 1;
    sStack_98 = sVar7;
    local_90 = pvVar12;
LAB_00835c24:
    memcpy(pvVar12,pcVar10,sVar7);
  }
  *(undefined1 *)((long)pvVar12 + sVar7) = 0;
                    /* try { // try from 00835c38 to 00835c4b has its CatchHandler @ 00835d84 */
  puVar6 = (ulong *)FUN_019120fc(&local_a0,0,"; expected ");
  local_70 = (void *)puVar6[2];
  uStack_78 = puVar6[1];
  local_80 = *puVar6;
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
  uVar11 = local_80 >> 1 & 0x7f;
  pvVar12 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    uVar11 = uStack_78;
    pvVar12 = local_70;
  }
                    /* try { // try from 00835c84 to 00835c8b has its CatchHandler @ 00835d80 */
  FUN_01911f28(param_1,pvVar12,uVar11);
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
LAB_00835cac:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00835e28  FUN_00835e28  size=4048

undefined8 FUN_00835e28(long param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  byte *pbVar3;
  long lVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  ulong *puVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 uVar11;
  byte *pbVar12;
  byte *pbVar13;
  double dVar14;
  byte local_128;
  undefined4 uStack_127;
  undefined2 uStack_123;
  char cStack_121;
  char cStack_120;
  undefined2 uStack_11f;
  char cStack_11d;
  undefined4 uStack_11c;
  char cStack_118;
  undefined1 uStack_117;
  undefined6 uStack_116;
  ulong local_110;
  ulong uStack_108;
  void *local_100;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  ulong local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  void *local_b8;
  ulong local_b0;
  long local_a8;
  undefined *local_a0;
  uint local_98;
  undefined1 auStack_90 [16];
  long local_80;
  undefined8 local_78;
  undefined1 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  puVar1 = (undefined *)(param_1 + 0x88);
  lVar2 = param_1 + 0x38;
  local_b8 = (void *)0x0;
  local_b0 = 0;
  local_a8 = 0;
LAB_00835e90:
  switch(*(undefined4 *)(param_1 + 0x30)) {
  case 1:
    local_a0 = (undefined *)CONCAT71(local_a0._1_7_,1);
                    /* try { // try from 00835eb4 to 00835faf has its CatchHandler @ 008370cc */
    FUN_0083982c(param_2,&local_a0);
    break;
  case 2:
    local_a0 = (undefined *)((ulong)local_a0._1_7_ << 8);
    FUN_0083982c(param_2,&local_a0);
    break;
  case 3:
    local_a0 = (undefined *)0x0;
    FUN_00839a88(param_2,&local_a0);
    break;
  case 4:
    FUN_00839f08(param_2,puVar1);
    break;
  case 5:
    local_a0 = *(undefined **)(param_1 + 0xb0);
    FUN_0083a220(param_2,&local_a0);
    break;
  case 6:
    local_a0 = *(undefined **)(param_1 + 0xa8);
    FUN_00839cac(param_2,&local_a0);
    break;
  case 7:
    dVar14 = ABS((double)*(undefined **)(param_1 + 0xb8));
    if ((dVar14 < INFINITY) || (dVar14 != INFINITY && dVar14 >= INFINITY)) {
                    /* try { // try from 00835fb8 to 00835fc3 has its CatchHandler @ 008370c4 */
      local_a0 = *(undefined **)(param_1 + 0xb8);
      FUN_008395d0(param_2,&local_a0);
      break;
    }
    local_d0 = 0;
    uStack_c8 = 0;
    local_c0 = (void *)0x0;
    pbVar12 = *(byte **)(param_1 + 0x70);
    pbVar3 = *(byte **)(param_1 + 0x78);
    pbVar13 = pbVar12;
    if (pbVar12 != pbVar3) {
      do {
        if (*pbVar12 < 0x20) {
          local_98 = local_98 & 0xffffff00;
          local_a0 = (undefined *)0x0;
                    /* try { // try from 00836508 to 00836523 has its CatchHandler @ 00836f40 */
          FUN_00838eac(&local_a0,*pbVar12,9);
          FUN_01912694(&local_d0,&local_a0);
        }
        else {
                    /* try { // try from 008364e0 to 008364e7 has its CatchHandler @ 00836f20 */
          FUN_01912134(&local_d0);
        }
        pbVar12 = pbVar12 + 1;
      } while (pbVar3 != pbVar12);
      pbVar12 = *(byte **)(param_1 + 0x78);
      pbVar13 = *(byte **)(param_1 + 0x70);
    }
    local_128 = 0;
    uStack_127 = 0;
    uStack_123 = 0;
    cStack_121 = '\0';
    cStack_120 = '\0';
    uStack_11f = 0;
    cStack_11d = '\0';
    uStack_11c = 0;
    cStack_118 = '\0';
    uStack_117 = 0;
    uStack_116 = 0;
    for (; pbVar13 != pbVar12; pbVar13 = pbVar13 + 1) {
      if (*pbVar13 < 0x20) {
        local_70 = 0;
        local_78 = 0;
                    /* try { // try from 00836d04 to 00836d1f has its CatchHandler @ 00836f30 */
        FUN_00838eac(&local_78,*pbVar13,9);
        FUN_01912694(&local_128,&local_78);
      }
      else {
                    /* try { // try from 00836cdc to 00836ce3 has its CatchHandler @ 00836f00 */
        FUN_01912134(&local_128);
      }
    }
                    /* try { // try from 00836c30 to 00836c43 has its CatchHandler @ 00836e60 */
    puVar8 = (ulong *)FUN_019120fc(&local_128,0,"number overflow parsing \'");
    local_100 = (void *)puVar8[2];
    uStack_108 = puVar8[1];
    local_110 = *puVar8;
    puVar8[1] = 0;
    puVar8[2] = 0;
    *puVar8 = 0;
                    /* try { // try from 00836c5c to 00836c6b has its CatchHandler @ 00836e5c */
    puVar8 = (ulong *)FUN_01912694(&local_110,"\'");
    local_e0 = (void *)puVar8[2];
    uStack_e8 = puVar8[1];
    local_f0 = *puVar8;
    puVar8[1] = 0;
    puVar8[2] = 0;
    *puVar8 = 0;
                    /* try { // try from 00836c84 to 00836c93 has its CatchHandler @ 00836e44 */
    FUN_006e9c44(&local_a0,0x196,&local_f0);
    *(undefined1 *)(param_2 + 0x28) = 1;
    if (*(char *)(param_2 + 0x29) != '\0') {
      plVar9 = (long *)FUN_01920e78(0x20);
      *plVar9 = (long)(PTR_DAT_01997f98 + 0x10);
      *(uint *)(plVar9 + 1) = local_98;
      FUN_0191153c(plVar9 + 2,auStack_90);
      *plVar9 = (long)(PTR_DAT_01998058 + 0x10);
                    /* try { // try from 00836ddc to 00836df3 has its CatchHandler @ 00836e28 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar9,PTR_DAT_01998050,PTR_FUN_01997f90);
    }
    local_a0 = PTR_DAT_01997f98 + 0x10;
    FUN_019237ac(auStack_90);
    FUN_0068f824(&local_a0);
    if ((local_f0 & 1) != 0) {
      free(local_e0);
    }
    goto LAB_00836444;
  case 8:
    local_d0 = CONCAT71(local_d0._1_7_,2);
    local_a0 = (undefined *)FUN_008390f8(param_2,&local_d0);
    plVar9 = *(long **)(param_2 + 0x10);
    if (plVar9 < *(long **)(param_2 + 0x18)) {
      *plVar9 = (long)local_a0;
      *(long **)(param_2 + 0x10) = plVar9 + 1;
    }
    else {
      FUN_0069c6e4(param_2 + 8,&local_a0);
    }
    iVar6 = FUN_008330f0(lVar2);
    *(int *)(param_1 + 0x30) = iVar6;
    if (iVar6 != 10) {
      if (local_b0 == local_a8 * 0x40) {
        if ((long)(local_b0 + 1) < 0) {
                    /* try { // try from 00836d24 to 00836d2b has its CatchHandler @ 0083706c */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_b8);
        }
        if (local_b0 < 0x3fffffffffffffff) {
          uVar10 = local_b0 + 0x40 & 0xffffffffffffffc0;
          if (uVar10 <= (ulong)(local_a8 << 7)) {
            uVar10 = local_a8 << 7;
          }
        }
        else {
          uVar10 = 0x7fffffffffffffff;
        }
                    /* try { // try from 008361c4 to 008361cb has its CatchHandler @ 00837070 */
        FUN_007a3b40(&local_b8,uVar10);
      }
      uVar10 = local_b0 >> 3 & 0x1ffffffffffffff8;
      *(ulong *)((long)local_b8 + uVar10) =
           *(ulong *)((long)local_b8 + uVar10) | 1L << (local_b0 & 0x3f);
      local_b0 = local_b0 + 1;
      goto LAB_00835e90;
    }
LAB_0083612c:
    *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -8;
    break;
  case 9:
    local_d0 = CONCAT71(local_d0._1_7_,1);
    local_a0 = (undefined *)FUN_008390f8(param_2,&local_d0);
    plVar9 = *(long **)(param_2 + 0x10);
    if (plVar9 < *(long **)(param_2 + 0x18)) {
      *plVar9 = (long)local_a0;
      *(long **)(param_2 + 0x10) = plVar9 + 1;
    }
    else {
      FUN_0069c6e4(param_2 + 8,&local_a0);
    }
    iVar6 = FUN_008330f0(lVar2);
    *(int *)(param_1 + 0x30) = iVar6;
    if (iVar6 == 0xb) goto LAB_0083612c;
    if (iVar6 != 4) {
      local_d0 = 0;
      uStack_c8 = 0;
      local_c0 = (void *)0x0;
      pbVar13 = *(byte **)(param_1 + 0x78);
      for (pbVar12 = *(byte **)(param_1 + 0x70); pbVar12 != pbVar13; pbVar12 = pbVar12 + 1) {
        if (*pbVar12 < 0x20) {
          local_98 = local_98 & 0xffffff00;
          local_a0 = (undefined *)0x0;
                    /* try { // try from 00836ad8 to 00836af3 has its CatchHandler @ 00836f10 */
          FUN_00838eac(&local_a0,*pbVar12,9);
          FUN_01912694(&local_d0,&local_a0);
        }
        else {
                    /* try { // try from 00836ab0 to 00836ab7 has its CatchHandler @ 00836ee0 */
          FUN_01912134(&local_d0);
        }
      }
      uStack_e8 = *(ulong *)(param_1 + 0x60);
      local_f0 = *(ulong *)(param_1 + 0x58);
      local_e0 = *(void **)(param_1 + 0x68);
      local_128 = 0x14;
      uStack_11f = 0x7965;
      uStack_127 = (undefined4)s_expected_string_for_object_key_003704c4._20_8_;
      uStack_123 = SUB82(s_expected_string_for_object_key_003704c4._20_8_,4);
      cStack_121 = SUB81(s_expected_string_for_object_key_003704c4._20_8_,6);
      cStack_120 = SUB81(s_expected_string_for_object_key_003704c4._20_8_,7);
      cStack_11d = '\0';
                    /* try { // try from 00836a14 to 00836a27 has its CatchHandler @ 00836e18 */
      FUN_0083579c(&local_110,param_1,4,&local_128);
                    /* try { // try from 00836a28 to 00836a3b has its CatchHandler @ 00836e14 */
      FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
      *(undefined1 *)(param_2 + 0x28) = 1;
      if (*(char *)(param_2 + 0x29) != '\0') {
        plVar9 = (long *)FUN_01920e78(0x28);
        *plVar9 = (long)(PTR_DAT_01997f98 + 0x10);
        *(uint *)(plVar9 + 1) = local_98;
        FUN_0191153c(plVar9 + 2,auStack_90);
        *plVar9 = (long)(PTR_DAT_01999b18 + 0x10);
        plVar9[4] = local_80;
                    /* try { // try from 00836a98 to 00836aaf has its CatchHandler @ 00836e10 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar9,PTR_PTR_01999b20,PTR_FUN_01997f90);
      }
      goto LAB_00836420;
    }
    local_a0 = puVar1;
    lVar7 = FUN_006e6f14(*(undefined8 *)(*(long *)(*(long *)(param_2 + 0x10) + -8) + 8),puVar1,"",
                         &local_a0,&local_d0);
    *(long *)(param_2 + 0x20) = lVar7 + 0x38;
    iVar6 = FUN_008330f0(lVar2);
    *(int *)(param_1 + 0x30) = iVar6;
    if (iVar6 != 0xc) {
      local_d0 = 0;
      uStack_c8 = 0;
      local_c0 = (void *)0x0;
      pbVar13 = *(byte **)(param_1 + 0x78);
      for (pbVar12 = *(byte **)(param_1 + 0x70); pbVar12 != pbVar13; pbVar12 = pbVar12 + 1) {
        if (*pbVar12 < 0x20) {
          local_98 = local_98 & 0xffffff00;
          local_a0 = (undefined *)0x0;
                    /* try { // try from 00836bfc to 00836c17 has its CatchHandler @ 00836ef0 */
          FUN_00838eac(&local_a0,*pbVar12,9);
          FUN_01912694(&local_d0,&local_a0);
        }
        else {
                    /* try { // try from 00836bd4 to 00836bdb has its CatchHandler @ 00836ed0 */
          FUN_01912134(&local_d0);
        }
      }
      uStack_e8 = *(ulong *)(param_1 + 0x60);
      local_f0 = *(ulong *)(param_1 + 0x58);
      local_e0 = *(void **)(param_1 + 0x68);
      local_128 = 0x20;
      uStack_11f = (undefined2)s_object_separator_00381800._8_8_;
      cStack_11d = SUB81(s_object_separator_00381800._8_8_,2);
      uStack_11c = SUB84(s_object_separator_00381800._8_8_,3);
      cStack_118 = SUB81(s_object_separator_00381800._8_8_,7);
      uStack_127 = (undefined4)s_object_separator_00381800._0_8_;
      uStack_123 = SUB82(s_object_separator_00381800._0_8_,4);
      cStack_121 = SUB81(s_object_separator_00381800._0_8_,6);
      cStack_120 = SUB81(s_object_separator_00381800._0_8_,7);
      uStack_117 = 0;
                    /* try { // try from 00836b38 to 00836b4b has its CatchHandler @ 00836e00 */
      FUN_0083579c(&local_110,param_1,0xc,&local_128);
                    /* try { // try from 00836b4c to 00836b5f has its CatchHandler @ 00836dfc */
      FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
      *(undefined1 *)(param_2 + 0x28) = 1;
      if (*(char *)(param_2 + 0x29) != '\0') {
        plVar9 = (long *)FUN_01920e78(0x28);
        *plVar9 = (long)(PTR_DAT_01997f98 + 0x10);
        *(uint *)(plVar9 + 1) = local_98;
        FUN_0191153c(plVar9 + 2,auStack_90);
        *plVar9 = (long)(PTR_DAT_01999b18 + 0x10);
        plVar9[4] = local_80;
                    /* try { // try from 00836bbc to 00836bd3 has its CatchHandler @ 00836df8 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar9,PTR_PTR_01999b20,PTR_FUN_01997f90);
      }
      goto LAB_00836420;
    }
    if (local_b0 == local_a8 * 0x40) {
      if ((long)(local_b0 + 1) < 0) {
                    /* try { // try from 00836d2c to 00836d33 has its CatchHandler @ 00837064 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_b8);
      }
      if (local_b0 < 0x3fffffffffffffff) {
        uVar10 = local_b0 + 0x40 & 0xffffffffffffffc0;
        if (uVar10 <= (ulong)(local_a8 << 7)) {
          uVar10 = local_a8 << 7;
        }
      }
      else {
        uVar10 = 0x7fffffffffffffff;
      }
                    /* try { // try from 008361fc to 00836203 has its CatchHandler @ 00837068 */
      FUN_007a3b40(&local_b8,uVar10);
    }
    uVar10 = local_b0 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)((long)local_b8 + uVar10) =
         *(ulong *)((long)local_b8 + uVar10) & (1L << (local_b0 & 0x3f) ^ 0xffffffffffffffffU);
    local_b0 = local_b0 + 1;
                    /* try { // try from 0083622c to 00836233 has its CatchHandler @ 008370cc */
    uVar5 = FUN_008330f0(lVar2);
    *(undefined4 *)(param_1 + 0x30) = uVar5;
    goto LAB_00835e90;
  default:
    goto switchD_00835eac_caseD_a;
  case 0xe:
    local_d0 = 0;
    uStack_c8 = 0;
    local_c0 = (void *)0x0;
    pbVar13 = *(byte **)(param_1 + 0x78);
    for (pbVar12 = *(byte **)(param_1 + 0x70); pbVar12 != pbVar13; pbVar12 = pbVar12 + 1) {
      if (*pbVar12 < 0x20) {
        local_98 = local_98 & 0xffffff00;
        local_a0 = (undefined *)0x0;
                    /* try { // try from 00836388 to 008363a3 has its CatchHandler @ 008370a4 */
        FUN_00838eac(&local_a0,*pbVar12,9);
        FUN_01912694(&local_d0,&local_a0);
      }
      else {
                    /* try { // try from 00836360 to 00836367 has its CatchHandler @ 00837084 */
        FUN_01912134(&local_d0);
      }
    }
    uStack_e8 = *(ulong *)(param_1 + 0x60);
    local_f0 = *(ulong *)(param_1 + 0x58);
    local_e0 = *(void **)(param_1 + 0x68);
    local_128 = 10;
    uStack_127 = 0x756c6176;
    uStack_123 = 0x65;
                    /* try { // try from 008362c4 to 008362d7 has its CatchHandler @ 00837044 */
    FUN_0083579c(&local_110,param_1,0,&local_128);
                    /* try { // try from 008362d8 to 008362eb has its CatchHandler @ 00836fe4 */
    FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
    *(undefined1 *)(param_2 + 0x28) = 1;
    if (*(char *)(param_2 + 0x29) != '\0') {
      plVar9 = (long *)FUN_01920e78(0x28);
      *plVar9 = (long)(PTR_DAT_01997f98 + 0x10);
      *(uint *)(plVar9 + 1) = local_98;
      FUN_0191153c(plVar9 + 2,auStack_90);
      *plVar9 = (long)(PTR_DAT_01999b18 + 0x10);
      plVar9[4] = local_80;
                    /* try { // try from 00836348 to 0083635f has its CatchHandler @ 00836fc4 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar9,PTR_PTR_01999b20,PTR_FUN_01997f90);
    }
    goto LAB_00836420;
  }
  if (local_b0 != 0) {
    while ((*(ulong *)((long)local_b8 + (local_b0 - 1 >> 3 & 0x1ffffffffffffff8)) >>
            (local_b0 - 1 & 0x3f) & 1) != 0) {
                    /* try { // try from 00835fe8 to 0083600f has its CatchHandler @ 008370c8 */
      iVar6 = FUN_008330f0(lVar2);
      *(int *)(param_1 + 0x30) = iVar6;
      if (iVar6 == 0xd) goto LAB_00836044;
      if (iVar6 != 10) {
        local_d0 = 0;
        uStack_c8 = 0;
        local_c0 = (void *)0x0;
        pbVar13 = *(byte **)(param_1 + 0x78);
        for (pbVar12 = *(byte **)(param_1 + 0x70); pbVar12 != pbVar13; pbVar12 = pbVar12 + 1) {
          if (*pbVar12 < 0x20) {
            local_98 = local_98 & 0xffffff00;
            local_a0 = (undefined *)0x0;
                    /* try { // try from 0083662c to 00836647 has its CatchHandler @ 00837054 */
            FUN_00838eac(&local_a0,*pbVar12,9);
            FUN_01912694(&local_d0,&local_a0);
          }
          else {
                    /* try { // try from 00836604 to 0083660b has its CatchHandler @ 00836f80 */
            FUN_01912134(&local_d0);
          }
        }
        uStack_e8 = *(ulong *)(param_1 + 0x60);
        local_f0 = *(ulong *)(param_1 + 0x58);
        local_e0 = *(void **)(param_1 + 0x68);
        local_128 = 10;
        uStack_127 = 0x61727261;
        uStack_123 = 0x79;
                    /* try { // try from 00836568 to 0083657b has its CatchHandler @ 00836ec0 */
        FUN_0083579c(&local_110,param_1,10,&local_128);
                    /* try { // try from 0083657c to 0083658f has its CatchHandler @ 00836ebc */
        FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
        *(undefined1 *)(param_2 + 0x28) = 1;
        if (*(char *)(param_2 + 0x29) != '\0') {
          plVar9 = (long *)FUN_01920e78(0x28);
          *plVar9 = (long)(PTR_DAT_01997f98 + 0x10);
          *(uint *)(plVar9 + 1) = local_98;
          FUN_0191153c(plVar9 + 2,auStack_90);
          *plVar9 = (long)(PTR_DAT_01999b18 + 0x10);
          plVar9[4] = local_80;
                    /* try { // try from 008365ec to 00836603 has its CatchHandler @ 00836eb8 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(plVar9,PTR_PTR_01999b20,PTR_FUN_01997f90);
        }
        goto LAB_00836420;
      }
LAB_00836024:
      *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -8;
      local_b0 = local_b0 - 1;
      if (local_b0 == 0) goto LAB_0083623c;
    }
    iVar6 = FUN_008330f0(lVar2);
    *(int *)(param_1 + 0x30) = iVar6;
    if (iVar6 == 0xd) {
      iVar6 = FUN_008330f0(lVar2);
      *(int *)(param_1 + 0x30) = iVar6;
      if (iVar6 != 4) {
        local_d0 = 0;
        uStack_c8 = 0;
        local_c0 = (void *)0x0;
        pbVar13 = *(byte **)(param_1 + 0x78);
        for (pbVar12 = *(byte **)(param_1 + 0x70); pbVar12 != pbVar13; pbVar12 = pbVar12 + 1) {
          if (*pbVar12 < 0x20) {
            local_98 = local_98 & 0xffffff00;
            local_a0 = (undefined *)0x0;
                    /* try { // try from 00836880 to 0083689b has its CatchHandler @ 00836fa0 */
            FUN_00838eac(&local_a0,*pbVar12,9);
            FUN_01912694(&local_d0,&local_a0);
          }
          else {
                    /* try { // try from 00836858 to 0083685f has its CatchHandler @ 00836f60 */
            FUN_01912134(&local_d0);
          }
        }
        uStack_e8 = *(ulong *)(param_1 + 0x60);
        local_f0 = *(ulong *)(param_1 + 0x58);
        local_e0 = *(void **)(param_1 + 0x68);
        local_128 = 0x14;
        uStack_11f = 0x7965;
        uStack_127 = (undefined4)s_expected_string_for_object_key_003704c4._20_8_;
        uStack_123 = SUB82(s_expected_string_for_object_key_003704c4._20_8_,4);
        cStack_121 = SUB81(s_expected_string_for_object_key_003704c4._20_8_,6);
        cStack_120 = SUB81(s_expected_string_for_object_key_003704c4._20_8_,7);
        cStack_11d = '\0';
                    /* try { // try from 008367bc to 008367cf has its CatchHandler @ 00836e90 */
        FUN_0083579c(&local_110,param_1,4,&local_128);
                    /* try { // try from 008367d0 to 008367e3 has its CatchHandler @ 00836e8c */
        FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
        *(undefined1 *)(param_2 + 0x28) = 1;
        if (*(char *)(param_2 + 0x29) != '\0') {
          plVar9 = (long *)FUN_01920e78(0x28);
          *plVar9 = (long)(PTR_DAT_01997f98 + 0x10);
          *(uint *)(plVar9 + 1) = local_98;
          FUN_0191153c(plVar9 + 2,auStack_90);
          *plVar9 = (long)(PTR_DAT_01999b18 + 0x10);
          plVar9[4] = local_80;
                    /* try { // try from 00836840 to 00836857 has its CatchHandler @ 00836e88 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(plVar9,PTR_PTR_01999b20,PTR_FUN_01997f90);
        }
        goto LAB_00836420;
      }
      local_a0 = puVar1;
      lVar7 = FUN_006e6f14(*(undefined8 *)(*(long *)(*(long *)(param_2 + 0x10) + -8) + 8),puVar1,"",
                           &local_a0,&local_d0);
      *(long *)(param_2 + 0x20) = lVar7 + 0x38;
      iVar6 = FUN_008330f0(lVar2);
      *(int *)(param_1 + 0x30) = iVar6;
      if (iVar6 == 0xc) {
        uVar5 = FUN_008330f0(lVar2);
        *(undefined4 *)(param_1 + 0x30) = uVar5;
        goto LAB_00835e90;
      }
      local_d0 = 0;
      uStack_c8 = 0;
      local_c0 = (void *)0x0;
      pbVar13 = *(byte **)(param_1 + 0x78);
      for (pbVar12 = *(byte **)(param_1 + 0x70); pbVar12 != pbVar13; pbVar12 = pbVar12 + 1) {
        if (*pbVar12 < 0x20) {
          local_98 = local_98 & 0xffffff00;
          local_a0 = (undefined *)0x0;
                    /* try { // try from 008369a4 to 008369bf has its CatchHandler @ 00836f90 */
          FUN_00838eac(&local_a0,*pbVar12,9);
          FUN_01912694(&local_d0,&local_a0);
        }
        else {
                    /* try { // try from 0083697c to 00836983 has its CatchHandler @ 00836f50 */
          FUN_01912134(&local_d0);
        }
      }
      uStack_e8 = *(ulong *)(param_1 + 0x60);
      local_f0 = *(ulong *)(param_1 + 0x58);
      local_e0 = *(void **)(param_1 + 0x68);
      local_128 = 0x20;
      uStack_11f = (undefined2)s_object_separator_00381800._8_8_;
      cStack_11d = SUB81(s_object_separator_00381800._8_8_,2);
      uStack_11c = SUB84(s_object_separator_00381800._8_8_,3);
      cStack_118 = SUB81(s_object_separator_00381800._8_8_,7);
      uStack_127 = (undefined4)s_object_separator_00381800._0_8_;
      uStack_123 = SUB82(s_object_separator_00381800._0_8_,4);
      cStack_121 = SUB81(s_object_separator_00381800._0_8_,6);
      cStack_120 = SUB81(s_object_separator_00381800._0_8_,7);
      uStack_117 = 0;
                    /* try { // try from 008368e0 to 008368f3 has its CatchHandler @ 00836e78 */
      FUN_0083579c(&local_110,param_1,0xc,&local_128);
                    /* try { // try from 008368f4 to 00836907 has its CatchHandler @ 00836e74 */
      FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
      *(undefined1 *)(param_2 + 0x28) = 1;
      if (*(char *)(param_2 + 0x29) != '\0') {
        plVar9 = (long *)FUN_01920e78(0x28);
        *plVar9 = (long)(PTR_DAT_01997f98 + 0x10);
        *(uint *)(plVar9 + 1) = local_98;
        FUN_0191153c(plVar9 + 2,auStack_90);
        *plVar9 = (long)(PTR_DAT_01999b18 + 0x10);
        plVar9[4] = local_80;
                    /* try { // try from 00836964 to 0083697b has its CatchHandler @ 00836e70 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar9,PTR_PTR_01999b20,PTR_FUN_01997f90);
      }
    }
    else {
      if (iVar6 == 0xb) goto LAB_00836024;
      local_d0 = 0;
      uStack_c8 = 0;
      local_c0 = (void *)0x0;
      pbVar13 = *(byte **)(param_1 + 0x78);
      for (pbVar12 = *(byte **)(param_1 + 0x70); pbVar12 != pbVar13; pbVar12 = pbVar12 + 1) {
        if (*pbVar12 < 0x20) {
          local_98 = local_98 & 0xffffff00;
          local_a0 = (undefined *)0x0;
                    /* try { // try from 00836754 to 0083676f has its CatchHandler @ 00836fb0 */
          FUN_00838eac(&local_a0,*pbVar12,9);
          FUN_01912694(&local_d0,&local_a0);
        }
        else {
                    /* try { // try from 0083672c to 00836733 has its CatchHandler @ 00836f70 */
          FUN_01912134(&local_d0);
        }
      }
      uStack_e8 = *(ulong *)(param_1 + 0x60);
      local_f0 = *(ulong *)(param_1 + 0x58);
      local_e0 = *(void **)(param_1 + 0x68);
      local_128 = 0xc;
      uStack_127 = 0x656a626f;
      uStack_123 = 0x7463;
      cStack_121 = '\0';
                    /* try { // try from 00836690 to 008366a3 has its CatchHandler @ 00836ea8 */
      FUN_0083579c(&local_110,param_1,0xb,&local_128);
                    /* try { // try from 008366a4 to 008366b7 has its CatchHandler @ 00836ea4 */
      FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
      *(undefined1 *)(param_2 + 0x28) = 1;
      if (*(char *)(param_2 + 0x29) != '\0') {
        plVar9 = (long *)FUN_01920e78(0x28);
        *plVar9 = (long)(PTR_DAT_01997f98 + 0x10);
        *(uint *)(plVar9 + 1) = local_98;
        FUN_0191153c(plVar9 + 2,auStack_90);
        *plVar9 = (long)(PTR_DAT_01999b18 + 0x10);
        plVar9[4] = local_80;
                    /* try { // try from 00836714 to 0083672b has its CatchHandler @ 00836ea0 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar9,PTR_PTR_01999b20,PTR_FUN_01997f90);
      }
    }
    goto LAB_00836420;
  }
LAB_0083623c:
  uVar11 = 1;
  goto joined_r0x0083646c;
LAB_00836044:
                    /* try { // try from 00836044 to 0083617f has its CatchHandler @ 008370cc */
  uVar5 = FUN_008330f0(lVar2);
  *(undefined4 *)(param_1 + 0x30) = uVar5;
  goto LAB_00835e90;
switchD_00835eac_caseD_a:
  local_d0 = 0;
  uStack_c8 = 0;
  local_c0 = (void *)0x0;
  pbVar13 = *(byte **)(param_1 + 0x78);
  for (pbVar12 = *(byte **)(param_1 + 0x70); pbVar12 != pbVar13; pbVar12 = pbVar12 + 1) {
    if (*pbVar12 < 0x20) {
      local_98 = local_98 & 0xffffff00;
      local_a0 = (undefined *)0x0;
                    /* try { // try from 0083649c to 008364b7 has its CatchHandler @ 00837094 */
      FUN_00838eac(&local_a0,*pbVar12,9);
      FUN_01912694(&local_d0,&local_a0);
    }
    else {
                    /* try { // try from 00836474 to 0083647b has its CatchHandler @ 00837074 */
      FUN_01912134(&local_d0);
    }
  }
  uStack_e8 = *(ulong *)(param_1 + 0x60);
  local_f0 = *(ulong *)(param_1 + 0x58);
  local_e0 = *(void **)(param_1 + 0x68);
  local_128 = 10;
  uStack_127 = 0x756c6176;
  uStack_123 = 0x65;
                    /* try { // try from 008363e8 to 008363fb has its CatchHandler @ 00837034 */
  FUN_0083579c(&local_110,param_1,0x10,&local_128);
                    /* try { // try from 008363fc to 0083640f has its CatchHandler @ 00836fe0 */
  FUN_00835464(&local_a0,0x65,&local_f0,&local_110);
  *(undefined1 *)(param_2 + 0x28) = 1;
  if (*(char *)(param_2 + 0x29) != '\0') {
    plVar9 = (long *)FUN_01920e78(0x28);
    *plVar9 = (long)(PTR_DAT_01997f98 + 0x10);
    *(uint *)(plVar9 + 1) = local_98;
    FUN_0191153c(plVar9 + 2,auStack_90);
    *plVar9 = (long)(PTR_DAT_01999b18 + 0x10);
    plVar9[4] = local_80;
                    /* try { // try from 00836d80 to 00836d97 has its CatchHandler @ 00836fc0 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar9,PTR_PTR_01999b20,PTR_FUN_01997f90);
  }
LAB_00836420:
  local_a0 = PTR_DAT_01997f98 + 0x10;
  FUN_019237ac(auStack_90);
  FUN_0068f824(&local_a0);
LAB_00836444:
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  if ((local_128 & 1) != 0) {
    free((void *)CONCAT62(uStack_116,CONCAT11(uStack_117,cStack_118)));
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  uVar11 = 0;
joined_r0x0083646c:
  if (local_b8 != (void *)0x0) {
    free(local_b8);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return uVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


