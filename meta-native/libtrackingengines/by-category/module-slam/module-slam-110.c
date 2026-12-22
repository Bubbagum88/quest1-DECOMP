// module-slam part 110 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00badd34  FUN_00badd34  [none]
//   00bae070  FUN_00bae070  [none]
//   00bae134  FUN_00bae134  [none]
//   00bae1d4  FUN_00bae1d4  [none]
//   00bae27c  FUN_00bae27c  [none]
//   00bae364  FUN_00bae364  [none]
//   00baea8c  FUN_00baea8c  [none]
//   00baeb28  FUN_00baeb28  [none]
//   00baee7c  FUN_00baee7c  [none]
//   00baef40  FUN_00baef40  [none]
//   00baefa4  FUN_00baefa4  [none]
//   00baf010  FUN_00baf010  [none]
//   00baf0f8  FUN_00baf0f8  [none]
//   00baf820  FUN_00baf820  [none]
//   00baf8bc  FUN_00baf8bc  [none]
//   00bafc10  FUN_00bafc10  [none]
//   00bafcd4  FUN_00bafcd4  [none]
//   00bafd38  FUN_00bafd38  [none]
//   00bafda4  FUN_00bafda4  [none]
//   00bafe8c  FUN_00bafe8c  [none]
//   00bb33f0  FUN_00bb33f0  [none]
//   00bb3480  FUN_00bb3480  [none]
//   00bb351c  FUN_00bb351c  [none]
//   00bb3920  FUN_00bb3920  [none]
//   00bb39e4  FUN_00bb39e4  [none]
//   00bb3aa0  FUN_00bb3aa0  [none]
//   00bb3b60  FUN_00bb3b60  [none]
//   00bb4210  FUN_00bb4210  [none]
//   00bb42ac  FUN_00bb42ac  [none]
//   00bb46b0  FUN_00bb46b0  [none]
//   00bb4774  FUN_00bb4774  [none]
//   00bb4830  FUN_00bb4830  [none]
//   00bb4894  FUN_00bb4894  [none]
//   00bb4954  FUN_00bb4954  [none]
//   00bb5a74  FUN_00bb5a74  [none]
//   00bb5b80  FUN_00bb5b80  [none]
//   00bb5bf8  FUN_00bb5bf8  [none]
//   00bb5c08  FUN_00bb5c08  [none]
//   00bb8b10  FUN_00bb8b10  [none]
//   00bb8ba0  FUN_00bb8ba0  [none]
//   00bb8c3c  FUN_00bb8c3c  [none]
//   00bb8ff4  FUN_00bb8ff4  [none]
//   00bb90c0  FUN_00bb90c0  [none]
//   00bb91dc  FUN_00bb91dc  [none]
//   00bb920c  FUN_00bb920c  [none]
//   00bb92b0  FUN_00bb92b0  [none]
//   00bb9880  FUN_00bb9880  [none]
//   00bb991c  FUN_00bb991c  [none]
//   00bb9f0c  FUN_00bb9f0c  [none]
//   00bb9f58  FUN_00bb9f58  [none]
//   00bba080  FUN_00bba080  [none]
//   00bba1ec  FUN_00bba1ec  [none]
//   00bba2f8  FUN_00bba2f8  [none]
//   00bba35c  FUN_00bba35c  [none]
//   00bba3c8  FUN_00bba3c8  [none]
//   00bba4cc  FUN_00bba4cc  [none]
//   00bba534  FUN_00bba534  [none]
//   00bba5f4  FUN_00bba5f4  [none]
//   00bbb704  FUN_00bbb704  [none]
//   00bbb7a0  FUN_00bbb7a0  [none]
//   00bbbb58  FUN_00bbbb58  [none]
//   00bbbc24  FUN_00bbbc24  [none]
//   00bbbcc0  FUN_00bbbcc0  [none]
//   00bbc2a4  FUN_00bbc2a4  [none]
//   00bbc2f0  FUN_00bbc2f0  [none]
//   00bbc434  FUN_00bbc434  [none]
//   00bbc498  FUN_00bbc498  [none]
//   00bbc504  FUN_00bbc504  [none]
//   00bbc610  FUN_00bbc610  [none]
//   00bbd6e0  FUN_00bbd6e0  [none]
//   00bbd77c  FUN_00bbd77c  [none]
//   00bbdb34  FUN_00bbdb34  [none]
//   00bbdc00  FUN_00bbdc00  [none]

// ==== 00badd34  FUN_00badd34  size=600

void FUN_00badd34(long param_1,ulong *param_2,undefined8 *param_3,long param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  long *plVar9;
  undefined8 local_70;
  int local_68 [2];
  void *local_60;
  void *local_58;
  long *local_48 [3];
  undefined1 auStack_28 [8];
  
  if (param_3 != (undefined8 *)0x0) {
    local_60 = (void *)*param_3;
    *param_3 = 0;
    local_70 = 0;
    local_68[0] = 1;
    FUN_00ba0de8(param_1 + 0x88,local_68);
    if (local_68[0] == 0) {
      if (local_60 != (void *)0x0) {
        local_58 = local_60;
        free(local_60);
      }
    }
    else if (local_68[0] == 1) {
      FUN_018f5594(&local_60);
    }
    FUN_018f5594(&local_70);
  }
  piVar1 = (int *)(param_1 + 0x88);
  plVar9 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar9 == (long *)0x0) {
      local_48[0] = (long *)0x0;
      iVar3 = *piVar1;
    }
    else {
      uVar6 = (**(code **)(*plVar9 + 0x28))(plVar9);
      if ((uVar6 & 1) == 0) goto LAB_00baddd4;
      iVar3 = *piVar1;
      local_48[0] = plVar9;
    }
    if (iVar3 != 0) goto LAB_00badde4;
LAB_00bade00:
    piVar1 = *(int **)(param_1 + 0x90);
    piVar2 = *(int **)(param_1 + 0x98);
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 00bade0c to 00bade0f has its CatchHandler @ 00badf8c */
    piVar7 = (int *)FUN_01765d64();
    piVar5 = piVar1;
    if (*piVar7 == 0) {
      do {
        if (piVar5 == piVar2) goto LAB_00badf44;
        iVar3 = *piVar5;
        piVar5 = piVar5 + 0x12;
      } while (iVar3 == 0);
      *(undefined4 *)(*(long *)(param_4 + 8) + 8) = 1;
LAB_00badf44:
      if (piVar1 != (int *)0x0) {
        free(piVar1);
      }
      goto LAB_00bade50;
    }
  }
  else {
LAB_00baddd4:
    local_48[0] = (long *)((ulong)plVar9 | 1);
    if (*piVar1 == 0) goto LAB_00bade00;
LAB_00badde4:
                    /* try { // try from 00badde4 to 00baddef has its CatchHandler @ 00badfac */
    FUN_007bace8(auStack_28,piVar1);
  }
  if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00bade30 to 00bade43 has its CatchHandler @ 00badfac */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d768,*(undefined8 *)(PTR_PTR_0199d768 + 8),
                       "An internal error occured while saving map data.",0x30);
  }
  *(undefined4 *)(*(long *)(param_4 + 8) + 8) = 1;
LAB_00bade50:
  local_68[0] = 0;
  uVar6 = *(ulong *)(param_4 + 0x10);
  plVar9 = (long *)(uVar6 & 0xfffffffffffffffc);
  if ((plVar9 != (long *)0x0) && (*(undefined8 *)(param_4 + 0x10) = 0, (uVar6 & 3) == 0)) {
    (**(code **)(*plVar9 + 0x30))();
  }
  lVar8 = *(long *)(param_4 + 0x20);
  cVar4 = *(char *)(param_4 + 0x18);
  *(undefined1 *)(param_4 + 0x18) = 0;
  *(undefined8 *)(param_4 + 0x20) = 0;
  if (lVar8 == 0) {
                    /* try { // try from 00badf68 to 00badf6b has its CatchHandler @ 00badfa4 */
    FUN_006b60c0();
  }
  else {
    uVar6 = FUN_00fd844c(lVar8);
    if ((uVar6 & 1) == 0) {
      *(int *)(lVar8 + 0x88) = local_68[0];
      if (local_68[0] == 1) {
        *(void **)(lVar8 + 0x90) = local_60;
        local_60 = (void *)0x0;
      }
                    /* try { // try from 00badeb4 to 00badebf has its CatchHandler @ 00bae000 */
      FUN_00fd9030(lVar8,local_48);
      if (cVar4 == '\0') {
        FUN_00fd90b4(lVar8);
      }
                    /* try { // try from 00badecc to 00baded3 has its CatchHandler @ 00badfa0 */
      FUN_006bf548(lVar8);
      if (local_68[0] == 1) {
        FUN_018f5594(&local_60);
      }
      plVar9 = (long *)((ulong)local_48[0] & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) &&
         (uVar6 = (ulong)local_48[0] & 3, local_48[0] = (long *)0x0, uVar6 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00badf6c to 00badf6f has its CatchHandler @ 00bae000 */
  FUN_006b6160();
}


// ==== 00bae070  FUN_00bae070  size=192

undefined8 FUN_00bae070(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 3) = 0;
    param_3[4] = 0;
    if ((param_2[4] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      uVar5 = *param_2;
      param_3[1] = param_2[1];
      *param_3 = uVar5;
      uVar5 = param_2[2];
      param_2[2] = 0;
      param_3[2] = uVar5;
      uVar3 = param_2[2];
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (param_2[2] = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      uVar2 = *(undefined1 *)(param_2 + 3);
      *(undefined1 *)(param_2 + 3) = 0;
      uVar5 = param_2[4];
      param_2[4] = 0;
      lVar4 = param_3[4];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 3) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[4];
        }
                    /* try { // try from 00bae108 to 00bae10b has its CatchHandler @ 00bae130 */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 3) = uVar2;
      param_3[4] = uVar5;
    }
  }
  FUN_00badc98(param_2);
  return 0;
}


// ==== 00bae134  FUN_00bae134  size=160

void FUN_00bae134(long *param_1)

{
  void *pvVar1;
  void *__ptr;
  void *pvVar2;
  
  pvVar1 = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_01942320;
  if (pvVar1 != (void *)0x0) {
    param_1[0x18] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x12];
  if (pvVar1 != (void *)0x0) {
    pvVar2 = (void *)param_1[0x13];
    __ptr = pvVar1;
    if (pvVar2 != pvVar1) {
      do {
        pvVar2 = (void *)((long)pvVar2 + -0x80);
        FUN_00edca20(pvVar2);
      } while (pvVar1 != pvVar2);
      __ptr = (void *)param_1[0x12];
    }
    param_1[0x13] = (long)pvVar1;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  return;
}


// ==== 00bae1d4  FUN_00bae1d4  size=168

void FUN_00bae1d4(long *param_1)

{
  void *pvVar1;
  void *__ptr;
  void *pvVar2;
  
  pvVar1 = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_01942320;
  if (pvVar1 != (void *)0x0) {
    param_1[0x18] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x12];
  if (pvVar1 != (void *)0x0) {
    pvVar2 = (void *)param_1[0x13];
    __ptr = pvVar1;
    if (pvVar2 != pvVar1) {
      do {
        pvVar2 = (void *)((long)pvVar2 + -0x80);
        FUN_00edca20(pvVar2);
      } while (pvVar1 != pvVar2);
      __ptr = (void *)param_1[0x12];
    }
    param_1[0x13] = (long)pvVar1;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  free(param_1);
  return;
}


// ==== 00bae27c  FUN_00bae27c  size=140

void FUN_00bae27c(long param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 local_38;
  
                    /* try { // try from 00bae294 to 00bae2ab has its CatchHandler @ 00bae318 */
  auVar2 = FUN_00bad268(param_1 + 0x88);
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_38 = 0;
    lVar1 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_38);
    if (lVar1 == 0) {
      *(undefined1 (*) [16])(param_1 + 0x78) = auVar2;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00bae300 to 00bae307 has its CatchHandler @ 00bae308 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00bae364  FUN_00bae364  size=1252

void FUN_00bae364(undefined4 *param_1)

{
  long lVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  long local_1b8;
  ulong local_1b0;
  long local_1a8;
  ulong local_1a0;
  long local_198;
  undefined8 local_190;
  undefined4 local_188;
  undefined4 uStack_184;
  int local_17c;
  int *local_178;
  undefined8 *puStack_170;
  ulong local_168;
  undefined1 local_160;
  long *local_158;
  ulong local_150;
  undefined1 auStack_148 [16];
  long *local_138;
  undefined8 local_130;
  long *local_128;
  int *local_120;
  undefined8 *puStack_118;
  ulong local_110;
  undefined1 local_108;
  long *local_100;
  undefined4 local_f0 [2];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  int *local_b0;
  undefined8 *puStack_a8;
  ulong local_a0;
  undefined1 local_98;
  long *local_90;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_e8 = 0;
  uStack_e0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  local_f0[0] = *param_1;
  local_d8 = param_1[1];
  local_d0 = 3;
  puVar7 = *(undefined8 **)(param_1 + 6);
  local_17c = (int)((ulong)(*(long *)(param_1 + 8) - (long)puVar7) >> 4);
  if (0 < local_17c) {
    uStack_e0 = puVar7[1];
    local_e8 = *puVar7;
    local_c8 = 0;
    uStack_c0 = 0;
    (**(code **)(**(long **)(param_1 + 4) + 0x40))(*(long **)(param_1 + 4),local_f0);
    if (1 < local_17c) {
      lVar11 = 1;
      do {
        puVar7 = (undefined8 *)(*(long *)(param_1 + 6) + lVar11 * 0x10);
        uStack_e0 = puVar7[1];
        local_e8 = *puVar7;
        local_c8 = 0;
        uStack_c0 = 0;
        (**(code **)(**(long **)(param_1 + 4) + 0x40))(*(long **)(param_1 + 4),local_f0);
        lVar11 = lVar11 + 1;
      } while (lVar11 < local_17c);
    }
  }
  local_190 = 0xffffffffffffffff;
  local_188 = 0;
  FUN_00728708(&local_1b0,*(undefined8 *)(param_1 + 2));
                    /* try { // try from 00bae45c to 00bae463 has its CatchHandler @ 00bae904 */
  (**(code **)(**(long **)(param_1 + 4) + 0x50))(&local_1b8);
                    /* try { // try from 00bae464 to 00bae473 has its CatchHandler @ 00bae8fc */
  FUN_00b9ef0c(&local_1a0,&local_1b0,&local_1b8);
  lVar11 = local_198;
  local_198 = 0;
  plVar10 = (long *)(local_1a0 & 0xfffffffffffffffc);
  if (plVar10 == (long *)0x0) {
    uVar3 = 0;
    uVar12 = 0;
  }
  else {
    uVar3 = (**(code **)(*plVar10 + 0x28))(plVar10);
    uVar3 = ~uVar3 & 1;
    uVar4 = (**(code **)(*plVar10 + 0x28))(plVar10);
    uVar12 = (ulong)plVar10 | (ulong)~uVar4 & 1;
  }
                    /* try { // try from 00bae4c4 to 00bae4cb has its CatchHandler @ 00bae8f4 */
  plVar5 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00bae4d0 to 00bae4db has its CatchHandler @ 00bae8e4 */
  FUN_00fd852c(plVar5,1,2);
  *plVar5 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar11 == 0) {
                    /* try { // try from 00bae838 to 00bae83b has its CatchHandler @ 00bae958 */
    FUN_006b48cc();
LAB_00bae83c:
                    /* try { // try from 00bae83c to 00bae83f has its CatchHandler @ 00bae8a0 */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00bae4f0 to 00bae4fb has its CatchHandler @ 00bae958 */
    FUN_00fd84d0(plVar5,lVar11);
    local_138 = plVar5;
                    /* try { // try from 00bae500 to 00bae507 has its CatchHandler @ 00bae8d8 */
    plVar6 = (long *)FUN_00fd8478(lVar11);
    local_150 = 0;
    if (plVar6 == (long *)0x0) {
      local_150 = 0;
    }
    else {
      uVar4 = (**(code **)(*plVar6 + 0x28))(plVar6);
      local_150 = (ulong)plVar6 | (ulong)~uVar4 & 1;
    }
    FUN_00fd7768(auStack_148,&local_150);
    if (local_138 == (long *)0x0) goto LAB_00bae83c;
    FUN_00fd781c(local_138 + 0xb,auStack_148);
    FUN_00fd77b8(auStack_148);
    plVar6 = (long *)(local_150 & 0xfffffffffffffffc);
    if ((plVar6 != (long *)0x0) && (uVar8 = local_150 & 3, local_150 = 0, uVar8 == 0)) {
      (**(code **)(*plVar6 + 0x30))();
    }
    plVar6 = local_138;
    local_178 = &local_17c;
    puStack_170 = &local_190;
    local_138 = (long *)0x0;
    local_160 = 1;
    local_168 = uVar12;
    local_158 = plVar5;
    if ((*(byte *)(lVar11 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 00bae5c0 to 00bae5c3 has its CatchHandler @ 00bae914 */
      puVar7 = (undefined8 *)FUN_01002a1c();
      local_130 = *puVar7;
      local_128 = (long *)puVar7[1];
      if (local_128 != (long *)0x0) {
        FUN_0192a820(1,local_128 + 1);
      }
      plVar5 = local_158;
      local_108 = 0;
      local_100 = (long *)0x0;
      if (local_158 == (long *)0x0) {
        local_98 = 0;
        local_90 = (long *)0x0;
      }
      else {
        uVar8 = FUN_00fd844c(local_158);
        uVar2 = local_160;
        uVar12 = local_168;
        if ((uVar8 & 1) == 0) {
          local_168 = 0;
          local_160 = 0;
          local_158 = (long *)0x0;
          puStack_118 = puStack_170;
          local_120 = local_178;
          local_110 = uVar12;
          local_108 = uVar2;
          local_100 = plVar5;
          local_98 = 0;
          local_90 = (long *)0x0;
          if (plVar5 != (long *)0x0) {
            uVar2 = local_108;
            local_158 = (long *)0x0;
            local_160 = 0;
            local_168 = 0;
            local_90 = (long *)0x0;
            local_98 = 0;
            uVar8 = FUN_00fd844c(plVar5);
            if ((uVar8 & 1) == 0) {
              local_110 = 0;
              local_108 = 0;
              local_100 = (long *)0x0;
              puStack_a8 = puStack_118;
              local_b0 = local_120;
              local_90 = plVar5;
              local_a0 = uVar12;
              local_98 = uVar2;
            }
          }
        }
        else {
          local_98 = 0;
          local_90 = (long *)0x0;
        }
      }
      local_80 = FUN_00baeb28;
      local_78 = FUN_00baee7c;
      FUN_00baea8c(&local_120);
                    /* try { // try from 00bae6a0 to 00bae6b3 has its CatchHandler @ 00bae850 */
      FUN_00fd8658(lVar11,&local_b0,&local_130,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar5 = local_128;
      if ((local_128 != (long *)0x0) &&
         (lVar9 = FUN_0192a880(0xffffffffffffffff,local_128 + 1), lVar9 == 0)) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        FUN_01910a4c(plVar5);
      }
      FUN_00baea8c(&local_178);
                    /* try { // try from 00bae708 to 00bae70b has its CatchHandler @ 00bae84c */
      FUN_006b4a24(local_138);
      if (local_138 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar10 != (long *)0x0) && (uVar3 == 0)) {
        (**(code **)(*plVar10 + 0x30))(plVar10);
      }
      FUN_00fd90b4(lVar11);
      plVar10 = (long *)(local_1a0 & 0xfffffffffffffffc);
      if (plVar10 != (long *)0x0) {
        uVar3 = (**(code **)(*plVar10 + 0x28))(plVar10);
        plVar10 = (long *)((ulong)plVar10 | (ulong)~uVar3 & 1);
      }
      if (plVar6 != (long *)0x0) {
        FUN_00fd90b4(plVar6);
      }
      if (((long *)((ulong)plVar10 & 0xfffffffffffffffc) != (long *)0x0) &&
         (((ulong)plVar10 & 3) == 0)) {
        (**(code **)(*(long *)((ulong)plVar10 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_198 != 0) {
        FUN_00fd90b4();
        local_198 = 0;
      }
      plVar10 = (long *)(local_1a0 & 0xfffffffffffffffc);
      if ((plVar10 != (long *)0x0) && (uVar12 = local_1a0 & 3, local_1a0 = 0, uVar12 == 0)) {
        (**(code **)(*plVar10 + 0x30))();
      }
                    /* try { // try from 00bae7c0 to 00bae7c3 has its CatchHandler @ 00bae848 */
      FUN_00ba2044(local_1b8);
      if (local_1b8 != 0) {
        FUN_00fd90b4();
      }
      if (local_1a8 != 0) {
        FUN_00fd90b4();
        local_1a8 = 0;
      }
      plVar10 = (long *)(local_1b0 & 0xfffffffffffffffc);
      if ((plVar10 != (long *)0x0) && (uVar12 = local_1b0 & 3, local_1b0 = 0, uVar12 == 0)) {
        (**(code **)(*plVar10 + 0x30))();
      }
      auVar13._12_4_ = uStack_184;
      auVar13._8_4_ = local_188;
      auVar13._0_8_ = local_190;
      if (*(long *)(lVar1 + 0x28) == local_68) {
        return;
      }
      goto LAB_00bae844;
    }
  }
                    /* try { // try from 00bae840 to 00bae843 has its CatchHandler @ 00bae914 */
  auVar13 = FUN_006b6680();
LAB_00bae844:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(auVar13._0_8_,auVar13._8_8_);
}


// ==== 00baea8c  FUN_00baea8c  size=148

void FUN_00baea8c(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x20) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x10);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x10) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x20);
      cVar2 = *(char *)(param_1 + 0x18);
      *(undefined1 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00baeaec to 00baeaf3 has its CatchHandler @ 00baeb20 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x20);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x18) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x20);
      }
                    /* try { // try from 00baeb0c to 00baeb0f has its CatchHandler @ 00baeb24 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x20) = 0;
    }
  }
  return;
}


// ==== 00baeb28  FUN_00baeb28  size=624

void FUN_00baeb28(long param_1,ulong *param_2,undefined8 *param_3,long param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  long *plVar9;
  undefined8 local_70;
  int local_68 [2];
  void *local_60;
  void *local_58;
  long *local_48 [3];
  undefined1 auStack_28 [8];
  
  if (param_3 != (undefined8 *)0x0) {
    local_60 = (void *)*param_3;
    *param_3 = 0;
    local_70 = 0;
    local_68[0] = 1;
    FUN_00ba0de8(param_1 + 0x88,local_68);
    if (local_68[0] == 0) {
      if (local_60 != (void *)0x0) {
        local_58 = local_60;
        free(local_60);
      }
    }
    else if (local_68[0] == 1) {
      FUN_018f5594(&local_60);
    }
    FUN_018f5594(&local_70);
  }
  piVar1 = (int *)(param_1 + 0x88);
  plVar9 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar9 == (long *)0x0) {
      local_48[0] = (long *)0x0;
      iVar3 = *piVar1;
    }
    else {
      uVar6 = (**(code **)(*plVar9 + 0x28))(plVar9);
      if ((uVar6 & 1) == 0) goto LAB_00baebc8;
      iVar3 = *piVar1;
      local_48[0] = plVar9;
    }
    if (iVar3 != 0) goto LAB_00baebd8;
LAB_00baebf4:
    piVar1 = *(int **)(param_1 + 0x90);
    piVar2 = *(int **)(param_1 + 0x98);
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 00baec00 to 00baec03 has its CatchHandler @ 00baed98 */
    piVar7 = (int *)FUN_01765d64();
    piVar5 = piVar1;
    if (*piVar7 == 0) {
      for (; piVar5 != piVar2; piVar5 = piVar5 + 0x12) {
        if (*piVar5 != 0) {
          if (*piVar5 != 3) {
            *(undefined4 *)(*(long *)(param_4 + 8) + 8) = 2;
            break;
          }
          *(undefined4 *)(*(long *)(param_4 + 8) + 8) = 1;
        }
      }
      if (piVar1 != (int *)0x0) {
        free(piVar1);
      }
      goto LAB_00baec44;
    }
  }
  else {
LAB_00baebc8:
    local_48[0] = (long *)((ulong)plVar9 | 1);
    if (*piVar1 == 0) goto LAB_00baebf4;
LAB_00baebd8:
                    /* try { // try from 00baebd8 to 00baebe3 has its CatchHandler @ 00baedb8 */
    FUN_007bace8(auStack_28,piVar1);
  }
  if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00baec24 to 00baec37 has its CatchHandler @ 00baedb8 */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d768,*(undefined8 *)(PTR_PTR_0199d768 + 8),
                       "An internal error occured while deleting map data.",0x32);
  }
  *(undefined4 *)(*(long *)(param_4 + 8) + 8) = 2;
LAB_00baec44:
  local_68[0] = 0;
  uVar6 = *(ulong *)(param_4 + 0x10);
  plVar9 = (long *)(uVar6 & 0xfffffffffffffffc);
  if ((plVar9 != (long *)0x0) && (*(undefined8 *)(param_4 + 0x10) = 0, (uVar6 & 3) == 0)) {
    (**(code **)(*plVar9 + 0x30))();
  }
  lVar8 = *(long *)(param_4 + 0x20);
  cVar4 = *(char *)(param_4 + 0x18);
  *(undefined1 *)(param_4 + 0x18) = 0;
  *(undefined8 *)(param_4 + 0x20) = 0;
  if (lVar8 == 0) {
                    /* try { // try from 00baed74 to 00baed77 has its CatchHandler @ 00baedb0 */
    FUN_006b60c0();
  }
  else {
    uVar6 = FUN_00fd844c(lVar8);
    if ((uVar6 & 1) == 0) {
      *(int *)(lVar8 + 0x88) = local_68[0];
      if (local_68[0] == 1) {
        *(void **)(lVar8 + 0x90) = local_60;
        local_60 = (void *)0x0;
      }
                    /* try { // try from 00baeca8 to 00baecb3 has its CatchHandler @ 00baee0c */
      FUN_00fd9030(lVar8,local_48);
      if (cVar4 == '\0') {
        FUN_00fd90b4(lVar8);
      }
                    /* try { // try from 00baecc0 to 00baecc7 has its CatchHandler @ 00baedac */
      FUN_006bf548(lVar8);
      if (local_68[0] == 1) {
        FUN_018f5594(&local_60);
      }
      plVar9 = (long *)((ulong)local_48[0] & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) &&
         (uVar6 = (ulong)local_48[0] & 3, local_48[0] = (long *)0x0, uVar6 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00baed78 to 00baed7b has its CatchHandler @ 00baee0c */
  FUN_006b6160();
}


// ==== 00baee7c  FUN_00baee7c  size=192

undefined8 FUN_00baee7c(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 3) = 0;
    param_3[4] = 0;
    if ((param_2[4] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      uVar5 = *param_2;
      param_3[1] = param_2[1];
      *param_3 = uVar5;
      uVar5 = param_2[2];
      param_2[2] = 0;
      param_3[2] = uVar5;
      uVar3 = param_2[2];
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (param_2[2] = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      uVar2 = *(undefined1 *)(param_2 + 3);
      *(undefined1 *)(param_2 + 3) = 0;
      uVar5 = param_2[4];
      param_2[4] = 0;
      lVar4 = param_3[4];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 3) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[4];
        }
                    /* try { // try from 00baef14 to 00baef17 has its CatchHandler @ 00baef3c */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 3) = uVar2;
      param_3[4] = uVar5;
    }
  }
  FUN_00baea8c(param_2);
  return 0;
}


// ==== 00baef40  FUN_00baef40  size=100

void FUN_00baef40(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x14];
  *param_1 = (long)&PTR_FUN_01942380;
  if (__ptr != (void *)0x0) {
    param_1[0x15] = (long)__ptr;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  return;
}


// ==== 00baefa4  FUN_00baefa4  size=108

void FUN_00baefa4(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x14];
  *param_1 = (long)&PTR_FUN_01942380;
  if (__ptr != (void *)0x0) {
    param_1[0x15] = (long)__ptr;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  free(param_1);
  return;
}


// ==== 00baf010  FUN_00baf010  size=140

void FUN_00baf010(long param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 local_38;
  
                    /* try { // try from 00baf028 to 00baf03f has its CatchHandler @ 00baf0ac */
  auVar2 = FUN_00bae364(param_1 + 0x88);
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_38 = 0;
    lVar1 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_38);
    if (lVar1 == 0) {
      *(undefined1 (*) [16])(param_1 + 0x78) = auVar2;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00baf094 to 00baf09b has its CatchHandler @ 00baf09c */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00baf0f8  FUN_00baf0f8  size=1252

void FUN_00baf0f8(undefined4 *param_1)

{
  long lVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  long local_1b8;
  ulong local_1b0;
  long local_1a8;
  ulong local_1a0;
  long local_198;
  undefined8 local_190;
  undefined4 local_188;
  undefined4 uStack_184;
  int local_17c;
  int *local_178;
  undefined8 *puStack_170;
  ulong local_168;
  undefined1 local_160;
  long *local_158;
  ulong local_150;
  undefined1 auStack_148 [16];
  long *local_138;
  undefined8 local_130;
  long *local_128;
  int *local_120;
  undefined8 *puStack_118;
  ulong local_110;
  undefined1 local_108;
  long *local_100;
  undefined4 local_f0 [2];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  int *local_b0;
  undefined8 *puStack_a8;
  ulong local_a0;
  undefined1 local_98;
  long *local_90;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_e8 = 0;
  uStack_e0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  local_f0[0] = *param_1;
  local_d8 = param_1[1];
  local_d0 = 3;
  puVar7 = *(undefined8 **)(param_1 + 6);
  local_17c = (int)((ulong)(*(long *)(param_1 + 8) - (long)puVar7) >> 4);
  if (0 < local_17c) {
    uStack_e0 = puVar7[1];
    local_e8 = *puVar7;
    local_c8 = 0;
    uStack_c0 = 0;
    (**(code **)(**(long **)(param_1 + 4) + 0x40))(*(long **)(param_1 + 4),local_f0);
    if (1 < local_17c) {
      lVar11 = 1;
      do {
        puVar7 = (undefined8 *)(*(long *)(param_1 + 6) + lVar11 * 0x10);
        uStack_e0 = puVar7[1];
        local_e8 = *puVar7;
        local_c8 = 0;
        uStack_c0 = 0;
        (**(code **)(**(long **)(param_1 + 4) + 0x40))(*(long **)(param_1 + 4),local_f0);
        lVar11 = lVar11 + 1;
      } while (lVar11 < local_17c);
    }
  }
  local_190 = 0xffffffffffffffff;
  local_188 = 0;
  FUN_00728708(&local_1b0,*(undefined8 *)(param_1 + 2));
                    /* try { // try from 00baf1f0 to 00baf1f7 has its CatchHandler @ 00baf698 */
  (**(code **)(**(long **)(param_1 + 4) + 0x50))(&local_1b8);
                    /* try { // try from 00baf1f8 to 00baf207 has its CatchHandler @ 00baf690 */
  FUN_00b9ef0c(&local_1a0,&local_1b0,&local_1b8);
  lVar11 = local_198;
  local_198 = 0;
  plVar10 = (long *)(local_1a0 & 0xfffffffffffffffc);
  if (plVar10 == (long *)0x0) {
    uVar3 = 0;
    uVar12 = 0;
  }
  else {
    uVar3 = (**(code **)(*plVar10 + 0x28))(plVar10);
    uVar3 = ~uVar3 & 1;
    uVar4 = (**(code **)(*plVar10 + 0x28))(plVar10);
    uVar12 = (ulong)plVar10 | (ulong)~uVar4 & 1;
  }
                    /* try { // try from 00baf258 to 00baf25f has its CatchHandler @ 00baf688 */
  plVar5 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00baf264 to 00baf26f has its CatchHandler @ 00baf678 */
  FUN_00fd852c(plVar5,1,2);
  *plVar5 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar11 == 0) {
                    /* try { // try from 00baf5cc to 00baf5cf has its CatchHandler @ 00baf6ec */
    FUN_006b48cc();
LAB_00baf5d0:
                    /* try { // try from 00baf5d0 to 00baf5d3 has its CatchHandler @ 00baf634 */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00baf284 to 00baf28f has its CatchHandler @ 00baf6ec */
    FUN_00fd84d0(plVar5,lVar11);
    local_138 = plVar5;
                    /* try { // try from 00baf294 to 00baf29b has its CatchHandler @ 00baf66c */
    plVar6 = (long *)FUN_00fd8478(lVar11);
    local_150 = 0;
    if (plVar6 == (long *)0x0) {
      local_150 = 0;
    }
    else {
      uVar4 = (**(code **)(*plVar6 + 0x28))(plVar6);
      local_150 = (ulong)plVar6 | (ulong)~uVar4 & 1;
    }
    FUN_00fd7768(auStack_148,&local_150);
    if (local_138 == (long *)0x0) goto LAB_00baf5d0;
    FUN_00fd781c(local_138 + 0xb,auStack_148);
    FUN_00fd77b8(auStack_148);
    plVar6 = (long *)(local_150 & 0xfffffffffffffffc);
    if ((plVar6 != (long *)0x0) && (uVar8 = local_150 & 3, local_150 = 0, uVar8 == 0)) {
      (**(code **)(*plVar6 + 0x30))();
    }
    plVar6 = local_138;
    local_178 = &local_17c;
    puStack_170 = &local_190;
    local_138 = (long *)0x0;
    local_160 = 1;
    local_168 = uVar12;
    local_158 = plVar5;
    if ((*(byte *)(lVar11 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 00baf354 to 00baf357 has its CatchHandler @ 00baf6a8 */
      puVar7 = (undefined8 *)FUN_01002a1c();
      local_130 = *puVar7;
      local_128 = (long *)puVar7[1];
      if (local_128 != (long *)0x0) {
        FUN_0192a820(1,local_128 + 1);
      }
      plVar5 = local_158;
      local_108 = 0;
      local_100 = (long *)0x0;
      if (local_158 == (long *)0x0) {
        local_98 = 0;
        local_90 = (long *)0x0;
      }
      else {
        uVar8 = FUN_00fd844c(local_158);
        uVar2 = local_160;
        uVar12 = local_168;
        if ((uVar8 & 1) == 0) {
          local_168 = 0;
          local_160 = 0;
          local_158 = (long *)0x0;
          puStack_118 = puStack_170;
          local_120 = local_178;
          local_110 = uVar12;
          local_108 = uVar2;
          local_100 = plVar5;
          local_98 = 0;
          local_90 = (long *)0x0;
          if (plVar5 != (long *)0x0) {
            uVar2 = local_108;
            local_158 = (long *)0x0;
            local_160 = 0;
            local_168 = 0;
            local_90 = (long *)0x0;
            local_98 = 0;
            uVar8 = FUN_00fd844c(plVar5);
            if ((uVar8 & 1) == 0) {
              local_110 = 0;
              local_108 = 0;
              local_100 = (long *)0x0;
              puStack_a8 = puStack_118;
              local_b0 = local_120;
              local_90 = plVar5;
              local_a0 = uVar12;
              local_98 = uVar2;
            }
          }
        }
        else {
          local_98 = 0;
          local_90 = (long *)0x0;
        }
      }
      local_80 = FUN_00baf8bc;
      local_78 = FUN_00bafc10;
      FUN_00baf820(&local_120);
                    /* try { // try from 00baf434 to 00baf447 has its CatchHandler @ 00baf5e4 */
      FUN_00fd8658(lVar11,&local_b0,&local_130,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar5 = local_128;
      if ((local_128 != (long *)0x0) &&
         (lVar9 = FUN_0192a880(0xffffffffffffffff,local_128 + 1), lVar9 == 0)) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        FUN_01910a4c(plVar5);
      }
      FUN_00baf820(&local_178);
                    /* try { // try from 00baf49c to 00baf49f has its CatchHandler @ 00baf5e0 */
      FUN_006b4a24(local_138);
      if (local_138 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar10 != (long *)0x0) && (uVar3 == 0)) {
        (**(code **)(*plVar10 + 0x30))(plVar10);
      }
      FUN_00fd90b4(lVar11);
      plVar10 = (long *)(local_1a0 & 0xfffffffffffffffc);
      if (plVar10 != (long *)0x0) {
        uVar3 = (**(code **)(*plVar10 + 0x28))(plVar10);
        plVar10 = (long *)((ulong)plVar10 | (ulong)~uVar3 & 1);
      }
      if (plVar6 != (long *)0x0) {
        FUN_00fd90b4(plVar6);
      }
      if (((long *)((ulong)plVar10 & 0xfffffffffffffffc) != (long *)0x0) &&
         (((ulong)plVar10 & 3) == 0)) {
        (**(code **)(*(long *)((ulong)plVar10 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_198 != 0) {
        FUN_00fd90b4();
        local_198 = 0;
      }
      plVar10 = (long *)(local_1a0 & 0xfffffffffffffffc);
      if ((plVar10 != (long *)0x0) && (uVar12 = local_1a0 & 3, local_1a0 = 0, uVar12 == 0)) {
        (**(code **)(*plVar10 + 0x30))();
      }
                    /* try { // try from 00baf554 to 00baf557 has its CatchHandler @ 00baf5dc */
      FUN_00ba2044(local_1b8);
      if (local_1b8 != 0) {
        FUN_00fd90b4();
      }
      if (local_1a8 != 0) {
        FUN_00fd90b4();
        local_1a8 = 0;
      }
      plVar10 = (long *)(local_1b0 & 0xfffffffffffffffc);
      if ((plVar10 != (long *)0x0) && (uVar12 = local_1b0 & 3, local_1b0 = 0, uVar12 == 0)) {
        (**(code **)(*plVar10 + 0x30))();
      }
      auVar13._12_4_ = uStack_184;
      auVar13._8_4_ = local_188;
      auVar13._0_8_ = local_190;
      if (*(long *)(lVar1 + 0x28) == local_68) {
        return;
      }
      goto LAB_00baf5d8;
    }
  }
                    /* try { // try from 00baf5d4 to 00baf5d7 has its CatchHandler @ 00baf6a8 */
  auVar13 = FUN_006b6680();
LAB_00baf5d8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(auVar13._0_8_,auVar13._8_8_);
}


// ==== 00baf820  FUN_00baf820  size=148

void FUN_00baf820(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x20) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x10);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x10) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x20);
      cVar2 = *(char *)(param_1 + 0x18);
      *(undefined1 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00baf880 to 00baf887 has its CatchHandler @ 00baf8b4 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x20);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x18) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x20);
      }
                    /* try { // try from 00baf8a0 to 00baf8a3 has its CatchHandler @ 00baf8b8 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x20) = 0;
    }
  }
  return;
}


// ==== 00baf8bc  FUN_00baf8bc  size=624

void FUN_00baf8bc(long param_1,ulong *param_2,undefined8 *param_3,long param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  long *plVar9;
  undefined8 local_70;
  int local_68 [2];
  void *local_60;
  void *local_58;
  long *local_48 [3];
  undefined1 auStack_28 [8];
  
  if (param_3 != (undefined8 *)0x0) {
    local_60 = (void *)*param_3;
    *param_3 = 0;
    local_70 = 0;
    local_68[0] = 1;
    FUN_00ba0de8(param_1 + 0x88,local_68);
    if (local_68[0] == 0) {
      if (local_60 != (void *)0x0) {
        local_58 = local_60;
        free(local_60);
      }
    }
    else if (local_68[0] == 1) {
      FUN_018f5594(&local_60);
    }
    FUN_018f5594(&local_70);
  }
  piVar1 = (int *)(param_1 + 0x88);
  plVar9 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar9 == (long *)0x0) {
      local_48[0] = (long *)0x0;
      iVar3 = *piVar1;
    }
    else {
      uVar6 = (**(code **)(*plVar9 + 0x28))(plVar9);
      if ((uVar6 & 1) == 0) goto LAB_00baf95c;
      iVar3 = *piVar1;
      local_48[0] = plVar9;
    }
    if (iVar3 != 0) goto LAB_00baf96c;
LAB_00baf988:
    piVar1 = *(int **)(param_1 + 0x90);
    piVar2 = *(int **)(param_1 + 0x98);
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 00baf994 to 00baf997 has its CatchHandler @ 00bafb2c */
    piVar7 = (int *)FUN_01765d64();
    piVar5 = piVar1;
    if (*piVar7 == 0) {
      for (; piVar5 != piVar2; piVar5 = piVar5 + 0x12) {
        if (*piVar5 != 0) {
          if (*piVar5 != 3) {
            *(undefined4 *)(*(long *)(param_4 + 8) + 8) = 2;
            break;
          }
          *(undefined4 *)(*(long *)(param_4 + 8) + 8) = 1;
        }
      }
      if (piVar1 != (int *)0x0) {
        free(piVar1);
      }
      goto LAB_00baf9d8;
    }
  }
  else {
LAB_00baf95c:
    local_48[0] = (long *)((ulong)plVar9 | 1);
    if (*piVar1 == 0) goto LAB_00baf988;
LAB_00baf96c:
                    /* try { // try from 00baf96c to 00baf977 has its CatchHandler @ 00bafb4c */
    FUN_007bace8(auStack_28,piVar1);
  }
  if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00baf9b8 to 00baf9cb has its CatchHandler @ 00bafb4c */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d768,*(undefined8 *)(PTR_PTR_0199d768 + 8),
                       "An internal error occured while deleting map data.",0x32);
  }
  *(undefined4 *)(*(long *)(param_4 + 8) + 8) = 2;
LAB_00baf9d8:
  local_68[0] = 0;
  uVar6 = *(ulong *)(param_4 + 0x10);
  plVar9 = (long *)(uVar6 & 0xfffffffffffffffc);
  if ((plVar9 != (long *)0x0) && (*(undefined8 *)(param_4 + 0x10) = 0, (uVar6 & 3) == 0)) {
    (**(code **)(*plVar9 + 0x30))();
  }
  lVar8 = *(long *)(param_4 + 0x20);
  cVar4 = *(char *)(param_4 + 0x18);
  *(undefined1 *)(param_4 + 0x18) = 0;
  *(undefined8 *)(param_4 + 0x20) = 0;
  if (lVar8 == 0) {
                    /* try { // try from 00bafb08 to 00bafb0b has its CatchHandler @ 00bafb44 */
    FUN_006b60c0();
  }
  else {
    uVar6 = FUN_00fd844c(lVar8);
    if ((uVar6 & 1) == 0) {
      *(int *)(lVar8 + 0x88) = local_68[0];
      if (local_68[0] == 1) {
        *(void **)(lVar8 + 0x90) = local_60;
        local_60 = (void *)0x0;
      }
                    /* try { // try from 00bafa3c to 00bafa47 has its CatchHandler @ 00bafba0 */
      FUN_00fd9030(lVar8,local_48);
      if (cVar4 == '\0') {
        FUN_00fd90b4(lVar8);
      }
                    /* try { // try from 00bafa54 to 00bafa5b has its CatchHandler @ 00bafb40 */
      FUN_006bf548(lVar8);
      if (local_68[0] == 1) {
        FUN_018f5594(&local_60);
      }
      plVar9 = (long *)((ulong)local_48[0] & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) &&
         (uVar6 = (ulong)local_48[0] & 3, local_48[0] = (long *)0x0, uVar6 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bafb0c to 00bafb0f has its CatchHandler @ 00bafba0 */
  FUN_006b6160();
}


// ==== 00bafc10  FUN_00bafc10  size=192

undefined8 FUN_00bafc10(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 3) = 0;
    param_3[4] = 0;
    if ((param_2[4] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      uVar5 = *param_2;
      param_3[1] = param_2[1];
      *param_3 = uVar5;
      uVar5 = param_2[2];
      param_2[2] = 0;
      param_3[2] = uVar5;
      uVar3 = param_2[2];
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (param_2[2] = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      uVar2 = *(undefined1 *)(param_2 + 3);
      *(undefined1 *)(param_2 + 3) = 0;
      uVar5 = param_2[4];
      param_2[4] = 0;
      lVar4 = param_3[4];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 3) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[4];
        }
                    /* try { // try from 00bafca8 to 00bafcab has its CatchHandler @ 00bafcd0 */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 3) = uVar2;
      param_3[4] = uVar5;
    }
  }
  FUN_00baf820(param_2);
  return 0;
}


// ==== 00bafcd4  FUN_00bafcd4  size=100

void FUN_00bafcd4(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x14];
  *param_1 = (long)&PTR_FUN_019423c8;
  if (__ptr != (void *)0x0) {
    param_1[0x15] = (long)__ptr;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  return;
}


// ==== 00bafd38  FUN_00bafd38  size=108

void FUN_00bafd38(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x14];
  *param_1 = (long)&PTR_FUN_019423c8;
  if (__ptr != (void *)0x0) {
    param_1[0x15] = (long)__ptr;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  free(param_1);
  return;
}


// ==== 00bafda4  FUN_00bafda4  size=140

void FUN_00bafda4(long param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 local_38;
  
                    /* try { // try from 00bafdbc to 00bafdd3 has its CatchHandler @ 00bafe40 */
  auVar2 = FUN_00baf0f8(param_1 + 0x88);
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_38 = 0;
    lVar1 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_38);
    if (lVar1 == 0) {
      *(undefined1 (*) [16])(param_1 + 0x78) = auVar2;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00bafe28 to 00bafe2f has its CatchHandler @ 00bafe30 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00bafe8c  FUN_00bafe8c  size=52

void FUN_00bafe8c(long *param_1)

{
  void *__ptr;
  
  if (((*(byte *)(param_1 + 0xe) & 1) != 0) && (__ptr = (void *)param_1[0x11], __ptr != (void *)0x0)
     ) {
    param_1[0x12] = (long)__ptr;
    free(__ptr);
  }
                    /* WARNING: Could not recover jumptable at 0x00bafebc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}


// ==== 00bb33f0  FUN_00bb33f0  size=104

void FUN_00bb33f0(long param_1)

{
  long lVar1;
  long local_18;
  
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x50) & 0x6c) == 0)) {
    FUN_00fd84b0(&local_18);
    FUN_0068f824(local_18 != 0);
    if (local_18 != 0) {
                    /* try { // try from 00bb343c to 00bb343f has its CatchHandler @ 00bb345c */
      FUN_00fd8264();
      lVar1 = local_18;
      local_18 = 0;
      if (lVar1 != 0) {
                    /* try { // try from 00bb344c to 00bb3453 has its CatchHandler @ 00bb3458 */
        FUN_00fd766c(&local_18);
      }
    }
  }
  return;
}


// ==== 00bb3480  FUN_00bb3480  size=148

void FUN_00bb3480(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x18) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 8);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 8) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x18);
      cVar2 = *(char *)(param_1 + 0x10);
      *(undefined1 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00bb34e0 to 00bb34e7 has its CatchHandler @ 00bb3514 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x18);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x10) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x18);
      }
                    /* try { // try from 00bb3500 to 00bb3503 has its CatchHandler @ 00bb3518 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x18) = 0;
    }
  }
  return;
}


// ==== 00bb351c  FUN_00bb351c  size=788

void FUN_00bb351c(long param_1,ulong *param_2,undefined8 *param_3,long *param_4)

{
  void *__ptr;
  undefined8 *puVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  ulong uVar5;
  int *piVar6;
  void *__dest;
  size_t __n;
  long lVar7;
  long lVar8;
  void *__src;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  undefined8 local_98;
  undefined8 local_90;
  void *pvStack_88;
  void *local_80;
  int local_70;
  undefined8 local_68;
  long *local_60 [2];
  
  if (param_3 != (undefined8 *)0x0) {
    pvStack_88 = (void *)*param_3;
    *param_3 = 0;
    local_98 = 0;
    local_90 = CONCAT44(local_90._4_4_,1);
    FUN_00ba0de8(param_1 + 0x88,&local_90);
    if ((int)local_90 == 0) {
      if (pvStack_88 != (void *)0x0) {
        local_80 = pvStack_88;
        free(pvStack_88);
      }
    }
    else if ((int)local_90 == 1) {
      FUN_018f5594(&pvStack_88);
    }
    FUN_018f5594(&local_98);
  }
  piVar6 = (int *)(param_1 + 0x88);
  plVar9 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar9 == (long *)0x0) {
      local_60[0] = (long *)0x0;
      iVar3 = *piVar6;
    }
    else {
      uVar5 = (**(code **)(*plVar9 + 0x28))(plVar9);
      if ((uVar5 & 1) == 0) goto LAB_00bb35c4;
      iVar3 = *piVar6;
      local_60[0] = plVar9;
    }
    if (iVar3 != 0) goto LAB_00bb35d4;
LAB_00bb35f0:
    __ptr = *(void **)(param_1 + 0x90);
    pvVar2 = *(void **)(param_1 + 0x98);
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 00bb35fc to 00bb35ff has its CatchHandler @ 00bb3834 */
    piVar6 = (int *)FUN_01765d64();
    if (*piVar6 == 0) {
      lVar8 = *param_4;
      lVar7 = (long)pvVar2 - (long)__ptr >> 4;
      __src = *(void **)(lVar8 + 0x10);
      uVar10 = lVar7 * -0x5555555555555555;
      uVar5 = *(long *)(lVar8 + 0x20) - (long)__src >> 4;
      pvVar4 = __ptr;
      if (uVar5 <= uVar10 && uVar10 - uVar5 != 0) {
        if (uVar10 >> 0x3c != 0) {
                    /* try { // try from 00bb3824 to 00bb382f has its CatchHandler @ 00bb3830 */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        lVar11 = *(long *)(lVar8 + 0x18);
                    /* try { // try from 00bb374c to 00bb374f has its CatchHandler @ 00bb3830 */
        __dest = (void *)FUN_0068b3fc(lVar7 * -0x5555555555555550);
        __n = lVar11 - (long)__src;
        if (0 < (long)__n) {
          memcpy(__dest,__src,__n);
        }
        *(void **)(lVar8 + 0x10) = __dest;
        *(size_t *)(lVar8 + 0x18) = (long)__dest + __n;
        *(void **)(lVar8 + 0x20) = (void *)((long)__dest + lVar7 * -0x5555555555555550);
        if (__src != (void *)0x0) {
          free(__src);
        }
      }
      for (; pvVar4 != pvVar2; pvVar4 = (void *)((long)pvVar4 + 0x30)) {
        pvStack_88 = *(void **)((long)pvVar4 + 0x10);
        local_90 = *(undefined8 *)((long)pvVar4 + 8);
        lVar7 = *param_4;
        puVar1 = *(undefined8 **)(lVar7 + 0x18);
        if (puVar1 < *(undefined8 **)(lVar7 + 0x20)) {
          puVar1[1] = pvStack_88;
          *puVar1 = local_90;
          *(undefined8 **)(lVar7 + 0x18) = puVar1 + 2;
        }
        else {
                    /* try { // try from 00bb37d0 to 00bb37d7 has its CatchHandler @ 00bb384c */
          FUN_00732258(lVar7 + 0x10,&local_90);
        }
      }
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      goto LAB_00bb3640;
    }
  }
  else {
LAB_00bb35c4:
    local_60[0] = (long *)((ulong)plVar9 | 1);
    if (*piVar6 == 0) goto LAB_00bb35f0;
LAB_00bb35d4:
                    /* try { // try from 00bb35d4 to 00bb35df has its CatchHandler @ 00bb3844 */
    FUN_007bace8(&local_90,piVar6);
  }
  if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00bb3620 to 00bb3633 has its CatchHandler @ 00bb3844 */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d768,*(undefined8 *)(PTR_PTR_0199d768 + 8),
                       "An internal error occured while enumerating map data.",0x35);
  }
  *(undefined4 *)(*param_4 + 8) = 2;
LAB_00bb3640:
  local_70 = 0;
  uVar5 = param_4[1];
  plVar9 = (long *)(uVar5 & 0xfffffffffffffffc);
  if ((plVar9 != (long *)0x0) && (param_4[1] = 0, (uVar5 & 3) == 0)) {
    (**(code **)(*plVar9 + 0x30))();
  }
  lVar8 = param_4[3];
  lVar7 = param_4[2];
  *(undefined1 *)(param_4 + 2) = 0;
  param_4[3] = 0;
  if (lVar8 == 0) {
                    /* try { // try from 00bb3800 to 00bb3803 has its CatchHandler @ 00bb383c */
    FUN_006b60c0();
  }
  else {
    uVar5 = FUN_00fd844c(lVar8);
    if ((uVar5 & 1) == 0) {
      *(int *)(lVar8 + 0x88) = local_70;
      if (local_70 == 1) {
        *(undefined8 *)(lVar8 + 0x90) = local_68;
        local_68 = 0;
      }
                    /* try { // try from 00bb36a4 to 00bb36af has its CatchHandler @ 00bb38b0 */
      FUN_00fd9030(lVar8,local_60);
      if ((char)lVar7 == '\0') {
        FUN_00fd90b4(lVar8);
      }
                    /* try { // try from 00bb36bc to 00bb36c3 has its CatchHandler @ 00bb3838 */
      FUN_006bf548(lVar8);
      if (local_70 == 1) {
        FUN_018f5594(&local_68);
      }
      plVar9 = (long *)((ulong)local_60[0] & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) &&
         (uVar5 = (ulong)local_60[0] & 3, local_60[0] = (long *)0x0, uVar5 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bb3804 to 00bb3807 has its CatchHandler @ 00bb38b0 */
  FUN_006b6160();
}


// ==== 00bb3920  FUN_00bb3920  size=192

undefined8 FUN_00bb3920(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 2) = 0;
    param_3[3] = 0;
    if ((param_2[3] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      *param_3 = *param_2;
      uVar5 = param_2[1];
      param_2[1] = 0;
      param_3[1] = uVar5;
      uVar3 = param_2[1];
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (param_2[1] = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      uVar2 = *(undefined1 *)(param_2 + 2);
      *(undefined1 *)(param_2 + 2) = 0;
      uVar5 = param_2[3];
      param_2[3] = 0;
      lVar4 = param_3[3];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 2) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[3];
        }
                    /* try { // try from 00bb39b8 to 00bb39bb has its CatchHandler @ 00bb39e0 */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 2) = uVar2;
      param_3[3] = uVar5;
    }
  }
  FUN_00bb3480(param_2);
  return 0;
}


// ==== 00bb39e4  FUN_00bb39e4  size=72

void FUN_00bb39e4(long param_1)

{
  undefined1 auStack_48 [16];
  void *local_38;
  void *local_30;
  
                    /* try { // try from 00bb39f8 to 00bb39ff has its CatchHandler @ 00bb3a48 */
  FUN_00baff80(auStack_48,param_1 + 0xa0);
                    /* try { // try from 00bb3a00 to 00bb3a0b has its CatchHandler @ 00bb3a2c */
  FUN_00bafec0(param_1,auStack_48);
  if (local_38 != (void *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  return;
}


// ==== 00bb3aa0  FUN_00bb3aa0  size=172

void FUN_00bb3aa0(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 local_28;
  
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_28 = 0;
    lVar2 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_28);
    if (lVar2 == 0) {
      *(undefined8 *)(param_1 + 0x78) = *param_2;
      uVar1 = *(undefined4 *)(param_2 + 1);
      *(undefined8 *)(param_1 + 0x90) = 0;
      *(undefined8 *)(param_1 + 0x98) = 0;
      *(undefined8 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x80) = uVar1;
      *(undefined8 *)(param_1 + 0x88) = param_2[2];
      *(undefined8 *)(param_1 + 0x90) = param_2[3];
      *(undefined8 *)(param_1 + 0x98) = param_2[4];
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00bb3b44 to 00bb3b4b has its CatchHandler @ 00bb3b4c */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00bb3b60  FUN_00bb3b60  size=1108

void FUN_00bb3b60(undefined8 *param_1,undefined4 *param_2)

{
  long lVar1;
  long lVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  long *plVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long local_170;
  ulong local_168;
  long local_160;
  ulong local_158;
  long local_150;
  undefined8 local_148;
  undefined4 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 *local_120;
  ulong local_118;
  undefined1 local_110;
  long *local_108;
  ulong local_100;
  undefined1 auStack_f8 [16];
  long *local_e8;
  undefined8 local_e0;
  long *local_d8;
  undefined8 *local_d0;
  ulong local_c8;
  undefined1 local_c0;
  long *local_b8;
  undefined8 *local_b0;
  ulong uStack_a8;
  undefined1 local_a0;
  long *local_98;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_148 = 0xffffffffffffffff;
  uStack_130 = 0;
  local_128 = 0;
  local_138 = 0;
  local_140 = 0;
                    /* try { // try from 00bb3ba8 to 00bb3bb3 has its CatchHandler @ 00bb4080 */
  FUN_00728708(&local_168,*(undefined8 *)(param_2 + 2));
                    /* try { // try from 00bb3bc4 to 00bb3bcb has its CatchHandler @ 00bb4070 */
  (**(code **)(**(long **)(param_2 + 4) + 0x28))
            (&local_170,*(long **)(param_2 + 4),*param_2,param_2[1]);
                    /* try { // try from 00bb3bcc to 00bb3bdb has its CatchHandler @ 00bb4068 */
  FUN_00bb0630(&local_158,&local_168,&local_170);
  lVar2 = local_150;
  local_150 = 0;
  plVar11 = (long *)(local_158 & 0xfffffffffffffffc);
  if (plVar11 == (long *)0x0) {
    uVar4 = 0;
    uVar12 = 0;
  }
  else {
    uVar4 = (**(code **)(*plVar11 + 0x28))(plVar11);
    uVar4 = ~uVar4 & 1;
    uVar5 = (**(code **)(*plVar11 + 0x28))(plVar11);
    uVar12 = (ulong)plVar11 | (ulong)~uVar5 & 1;
  }
                    /* try { // try from 00bb3c2c to 00bb3c33 has its CatchHandler @ 00bb4060 */
  plVar6 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00bb3c38 to 00bb3c43 has its CatchHandler @ 00bb4050 */
  FUN_00fd852c(plVar6,1,2);
  *plVar6 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar2 == 0) {
                    /* try { // try from 00bb3fa4 to 00bb3fa7 has its CatchHandler @ 00bb40cc */
    FUN_006b48cc();
LAB_00bb3fa8:
                    /* try { // try from 00bb3fa8 to 00bb3fab has its CatchHandler @ 00bb400c */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00bb3c58 to 00bb3c63 has its CatchHandler @ 00bb40cc */
    FUN_00fd84d0(plVar6,lVar2);
    local_e8 = plVar6;
                    /* try { // try from 00bb3c68 to 00bb3c6f has its CatchHandler @ 00bb4044 */
    plVar7 = (long *)FUN_00fd8478(lVar2);
    local_100 = 0;
    if (plVar7 == (long *)0x0) {
      local_100 = 0;
    }
    else {
      uVar5 = (**(code **)(*plVar7 + 0x28))(plVar7);
      local_100 = (ulong)plVar7 | (ulong)~uVar5 & 1;
    }
    FUN_00fd7768(auStack_f8,&local_100);
    if (local_e8 == (long *)0x0) goto LAB_00bb3fa8;
    FUN_00fd781c(local_e8 + 0xb,auStack_f8);
    FUN_00fd77b8(auStack_f8);
    plVar7 = (long *)(local_100 & 0xfffffffffffffffc);
    if ((plVar7 != (long *)0x0) && (uVar9 = local_100 & 3, local_100 = 0, uVar9 == 0)) {
      (**(code **)(*plVar7 + 0x30))();
    }
    plVar7 = local_e8;
    local_120 = &local_148;
    local_e8 = (long *)0x0;
    local_110 = 1;
    local_118 = uVar12;
    local_108 = plVar6;
    if ((*(byte *)(lVar2 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 00bb3d20 to 00bb3d23 has its CatchHandler @ 00bb4088 */
      puVar8 = (undefined8 *)FUN_01002a1c();
      local_e0 = *puVar8;
      local_d8 = (long *)puVar8[1];
      if (local_d8 != (long *)0x0) {
        FUN_0192a820(1,local_d8 + 1);
      }
      plVar6 = local_108;
      local_c0 = 0;
      local_b8 = (long *)0x0;
      if (local_108 == (long *)0x0) {
        local_a0 = 0;
        local_98 = (long *)0x0;
      }
      else {
        uVar9 = FUN_00fd844c(local_108);
        uVar3 = local_110;
        uVar12 = local_118;
        if ((uVar9 & 1) == 0) {
          local_118 = 0;
          local_110 = 0;
          local_108 = (long *)0x0;
          local_d0 = local_120;
          local_c8 = uVar12;
          local_c0 = uVar3;
          local_b8 = plVar6;
          local_a0 = 0;
          local_98 = (long *)0x0;
          if (plVar6 != (long *)0x0) {
            uVar3 = local_c0;
            local_108 = (long *)0x0;
            local_110 = 0;
            local_118 = 0;
            puVar8 = local_120;
            local_98 = (long *)0x0;
            local_a0 = 0;
            uVar9 = FUN_00fd844c(plVar6);
            if ((uVar9 & 1) == 0) {
              local_c8 = 0;
              local_c0 = 0;
              local_b8 = (long *)0x0;
              local_98 = plVar6;
              local_b0 = puVar8;
              uStack_a8 = uVar12;
              local_a0 = uVar3;
            }
          }
        }
        else {
          local_a0 = 0;
          local_98 = (long *)0x0;
        }
      }
      local_80 = FUN_00bb42ac;
      local_78 = FUN_00bb46b0;
      FUN_00bb4210(&local_d0);
                    /* try { // try from 00bb3df0 to 00bb3e03 has its CatchHandler @ 00bb3fbc */
      FUN_00fd8658(lVar2,&local_b0,&local_e0,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar6 = local_d8;
      if ((local_d8 != (long *)0x0) &&
         (lVar10 = FUN_0192a880(0xffffffffffffffff,local_d8 + 1), lVar10 == 0)) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        FUN_01910a4c(plVar6);
      }
      FUN_00bb4210(&local_120);
                    /* try { // try from 00bb3e58 to 00bb3e5b has its CatchHandler @ 00bb3fb8 */
      FUN_006b4a24(local_e8);
      if (local_e8 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar11 != (long *)0x0) && (uVar4 == 0)) {
        (**(code **)(*plVar11 + 0x30))(plVar11);
      }
      FUN_00fd90b4(lVar2);
      plVar11 = (long *)(local_158 & 0xfffffffffffffffc);
      if (plVar11 != (long *)0x0) {
        uVar4 = (**(code **)(*plVar11 + 0x28))(plVar11);
        plVar11 = (long *)((ulong)plVar11 | (ulong)~uVar4 & 1);
      }
      if (plVar7 != (long *)0x0) {
        FUN_00fd90b4(plVar7);
      }
      if (((long *)((ulong)plVar11 & 0xfffffffffffffffc) != (long *)0x0) &&
         (((ulong)plVar11 & 3) == 0)) {
        (**(code **)(*(long *)((ulong)plVar11 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_150 != 0) {
        FUN_00fd90b4();
        local_150 = 0;
      }
      plVar11 = (long *)(local_158 & 0xfffffffffffffffc);
      if ((plVar11 != (long *)0x0) && (uVar12 = local_158 & 3, local_158 = 0, uVar12 == 0)) {
        (**(code **)(*plVar11 + 0x30))();
      }
                    /* try { // try from 00bb3f10 to 00bb3f13 has its CatchHandler @ 00bb3fb4 */
      FUN_00bb33f0(local_170);
      if (local_170 != 0) {
        FUN_00fd90b4();
      }
      if (local_160 != 0) {
        FUN_00fd90b4();
        local_160 = 0;
      }
      plVar11 = (long *)(local_168 & 0xfffffffffffffffc);
      if ((plVar11 != (long *)0x0) && (uVar12 = local_168 & 3, local_168 = 0, uVar12 == 0)) {
        (**(code **)(*plVar11 + 0x30))();
      }
      *param_1 = local_148;
      *(undefined4 *)(param_1 + 1) = local_140;
      param_1[3] = uStack_130;
      param_1[2] = local_138;
      param_1[4] = local_128;
      if (*(long *)(lVar1 + 0x28) == local_68) {
        return;
      }
      goto LAB_00bb3fb0;
    }
  }
                    /* try { // try from 00bb3fac to 00bb3faf has its CatchHandler @ 00bb4088 */
  FUN_006b6680();
LAB_00bb3fb0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00bb4210  FUN_00bb4210  size=148

void FUN_00bb4210(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x18) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 8);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 8) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x18);
      cVar2 = *(char *)(param_1 + 0x10);
      *(undefined1 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00bb4270 to 00bb4277 has its CatchHandler @ 00bb42a4 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x18);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x10) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x18);
      }
                    /* try { // try from 00bb4290 to 00bb4293 has its CatchHandler @ 00bb42a8 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x18) = 0;
    }
  }
  return;
}


// ==== 00bb42ac  FUN_00bb42ac  size=788

void FUN_00bb42ac(long param_1,ulong *param_2,undefined8 *param_3,long *param_4)

{
  void *__ptr;
  undefined8 *puVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  ulong uVar5;
  int *piVar6;
  void *__dest;
  size_t __n;
  long lVar7;
  long lVar8;
  void *__src;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  undefined8 local_98;
  undefined8 local_90;
  void *pvStack_88;
  void *local_80;
  int local_70;
  undefined8 local_68;
  long *local_60 [2];
  
  if (param_3 != (undefined8 *)0x0) {
    pvStack_88 = (void *)*param_3;
    *param_3 = 0;
    local_98 = 0;
    local_90 = CONCAT44(local_90._4_4_,1);
    FUN_00ba0de8(param_1 + 0x88,&local_90);
    if ((int)local_90 == 0) {
      if (pvStack_88 != (void *)0x0) {
        local_80 = pvStack_88;
        free(pvStack_88);
      }
    }
    else if ((int)local_90 == 1) {
      FUN_018f5594(&pvStack_88);
    }
    FUN_018f5594(&local_98);
  }
  piVar6 = (int *)(param_1 + 0x88);
  plVar9 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar9 == (long *)0x0) {
      local_60[0] = (long *)0x0;
      iVar3 = *piVar6;
    }
    else {
      uVar5 = (**(code **)(*plVar9 + 0x28))(plVar9);
      if ((uVar5 & 1) == 0) goto LAB_00bb4354;
      iVar3 = *piVar6;
      local_60[0] = plVar9;
    }
    if (iVar3 != 0) goto LAB_00bb4364;
LAB_00bb4380:
    __ptr = *(void **)(param_1 + 0x90);
    pvVar2 = *(void **)(param_1 + 0x98);
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 00bb438c to 00bb438f has its CatchHandler @ 00bb45c4 */
    piVar6 = (int *)FUN_01765d64();
    if (*piVar6 == 0) {
      lVar8 = *param_4;
      lVar7 = (long)pvVar2 - (long)__ptr >> 4;
      __src = *(void **)(lVar8 + 0x10);
      uVar10 = lVar7 * -0x5555555555555555;
      uVar5 = *(long *)(lVar8 + 0x20) - (long)__src >> 4;
      pvVar4 = __ptr;
      if (uVar5 <= uVar10 && uVar10 - uVar5 != 0) {
        if (uVar10 >> 0x3c != 0) {
                    /* try { // try from 00bb45b4 to 00bb45bf has its CatchHandler @ 00bb45c0 */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        lVar11 = *(long *)(lVar8 + 0x18);
                    /* try { // try from 00bb44dc to 00bb44df has its CatchHandler @ 00bb45c0 */
        __dest = (void *)FUN_0068b3fc(lVar7 * -0x5555555555555550);
        __n = lVar11 - (long)__src;
        if (0 < (long)__n) {
          memcpy(__dest,__src,__n);
        }
        *(void **)(lVar8 + 0x10) = __dest;
        *(size_t *)(lVar8 + 0x18) = (long)__dest + __n;
        *(void **)(lVar8 + 0x20) = (void *)((long)__dest + lVar7 * -0x5555555555555550);
        if (__src != (void *)0x0) {
          free(__src);
        }
      }
      for (; pvVar4 != pvVar2; pvVar4 = (void *)((long)pvVar4 + 0x30)) {
        pvStack_88 = *(void **)((long)pvVar4 + 0x10);
        local_90 = *(undefined8 *)((long)pvVar4 + 8);
        lVar7 = *param_4;
        puVar1 = *(undefined8 **)(lVar7 + 0x18);
        if (puVar1 < *(undefined8 **)(lVar7 + 0x20)) {
          puVar1[1] = pvStack_88;
          *puVar1 = local_90;
          *(undefined8 **)(lVar7 + 0x18) = puVar1 + 2;
        }
        else {
                    /* try { // try from 00bb4560 to 00bb4567 has its CatchHandler @ 00bb45dc */
          FUN_00732258(lVar7 + 0x10,&local_90);
        }
      }
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      goto LAB_00bb43d0;
    }
  }
  else {
LAB_00bb4354:
    local_60[0] = (long *)((ulong)plVar9 | 1);
    if (*piVar6 == 0) goto LAB_00bb4380;
LAB_00bb4364:
                    /* try { // try from 00bb4364 to 00bb436f has its CatchHandler @ 00bb45d4 */
    FUN_007bace8(&local_90,piVar6);
  }
  if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00bb43b0 to 00bb43c3 has its CatchHandler @ 00bb45d4 */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d768,*(undefined8 *)(PTR_PTR_0199d768 + 8),
                       "An internal error occured while enumerating map data.",0x35);
  }
  *(undefined4 *)(*param_4 + 8) = 2;
LAB_00bb43d0:
  local_70 = 0;
  uVar5 = param_4[1];
  plVar9 = (long *)(uVar5 & 0xfffffffffffffffc);
  if ((plVar9 != (long *)0x0) && (param_4[1] = 0, (uVar5 & 3) == 0)) {
    (**(code **)(*plVar9 + 0x30))();
  }
  lVar8 = param_4[3];
  lVar7 = param_4[2];
  *(undefined1 *)(param_4 + 2) = 0;
  param_4[3] = 0;
  if (lVar8 == 0) {
                    /* try { // try from 00bb4590 to 00bb4593 has its CatchHandler @ 00bb45cc */
    FUN_006b60c0();
  }
  else {
    uVar5 = FUN_00fd844c(lVar8);
    if ((uVar5 & 1) == 0) {
      *(int *)(lVar8 + 0x88) = local_70;
      if (local_70 == 1) {
        *(undefined8 *)(lVar8 + 0x90) = local_68;
        local_68 = 0;
      }
                    /* try { // try from 00bb4434 to 00bb443f has its CatchHandler @ 00bb4640 */
      FUN_00fd9030(lVar8,local_60);
      if ((char)lVar7 == '\0') {
        FUN_00fd90b4(lVar8);
      }
                    /* try { // try from 00bb444c to 00bb4453 has its CatchHandler @ 00bb45c8 */
      FUN_006bf548(lVar8);
      if (local_70 == 1) {
        FUN_018f5594(&local_68);
      }
      plVar9 = (long *)((ulong)local_60[0] & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) &&
         (uVar5 = (ulong)local_60[0] & 3, local_60[0] = (long *)0x0, uVar5 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bb4594 to 00bb4597 has its CatchHandler @ 00bb4640 */
  FUN_006b6160();
}


// ==== 00bb46b0  FUN_00bb46b0  size=192

undefined8 FUN_00bb46b0(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 2) = 0;
    param_3[3] = 0;
    if ((param_2[3] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      *param_3 = *param_2;
      uVar5 = param_2[1];
      param_2[1] = 0;
      param_3[1] = uVar5;
      uVar3 = param_2[1];
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (param_2[1] = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      uVar2 = *(undefined1 *)(param_2 + 2);
      *(undefined1 *)(param_2 + 2) = 0;
      uVar5 = param_2[3];
      param_2[3] = 0;
      lVar4 = param_3[3];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 2) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[3];
        }
                    /* try { // try from 00bb4748 to 00bb474b has its CatchHandler @ 00bb4770 */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 2) = uVar2;
      param_3[3] = uVar5;
    }
  }
  FUN_00bb4210(param_2);
  return 0;
}


// ==== 00bb4774  FUN_00bb4774  size=72

void FUN_00bb4774(long param_1)

{
  undefined1 auStack_48 [16];
  void *local_38;
  void *local_30;
  
                    /* try { // try from 00bb4788 to 00bb478f has its CatchHandler @ 00bb47d8 */
  FUN_00bb3b60(auStack_48,param_1 + 0xa0);
                    /* try { // try from 00bb4790 to 00bb479b has its CatchHandler @ 00bb47bc */
  FUN_00bb3aa0(param_1,auStack_48);
  if (local_38 != (void *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  return;
}


// ==== 00bb4830  FUN_00bb4830  size=100

void FUN_00bb4830(long *param_1)

{
  void *__ptr;
  void *pvVar1;
  void *pvVar2;
  
  if (((*(byte *)(param_1 + 0xe) & 1) != 0) &&
     (pvVar2 = (void *)param_1[0x11], pvVar2 != (void *)0x0)) {
    pvVar1 = (void *)param_1[0x12];
    __ptr = pvVar2;
    if (pvVar1 != pvVar2) {
      do {
        pvVar1 = (void *)((long)pvVar1 + -0xf0);
        FUN_00ee0dfc(pvVar1);
      } while (pvVar2 != pvVar1);
      __ptr = (void *)param_1[0x11];
    }
    param_1[0x12] = (long)pvVar2;
    free(__ptr);
  }
                    /* WARNING: Could not recover jumptable at 0x00bb4890. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}


// ==== 00bb4894  FUN_00bb4894  size=172

void FUN_00bb4894(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 local_28;
  
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_28 = 0;
    lVar2 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_28);
    if (lVar2 == 0) {
      *(undefined8 *)(param_1 + 0x78) = *param_2;
      uVar1 = *(undefined4 *)(param_2 + 1);
      *(undefined8 *)(param_1 + 0x90) = 0;
      *(undefined8 *)(param_1 + 0x98) = 0;
      *(undefined8 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x80) = uVar1;
      *(undefined8 *)(param_1 + 0x88) = param_2[2];
      *(undefined8 *)(param_1 + 0x90) = param_2[3];
      *(undefined8 *)(param_1 + 0x98) = param_2[4];
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00bb4938 to 00bb493f has its CatchHandler @ 00bb4940 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00bb4954  FUN_00bb4954  size=2996

/* WARNING: Type propagation algorithm not settling */

void FUN_00bb4954(undefined8 *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  void *pvVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  long *plVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  undefined8 **ppuVar14;
  int extraout_w1;
  long lVar15;
  undefined1 uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  long *plVar19;
  long lVar20;
  undefined8 *unaff_x26;
  void **ppvVar21;
  long lVar22;
  long local_228;
  ulong local_220;
  long local_218;
  ulong local_210;
  long local_208;
  uint local_1fc;
  void *local_1f8;
  void *local_1f0;
  undefined8 local_1e8;
  undefined8 *local_1e0;
  undefined8 *local_1d8;
  int local_1c4;
  undefined8 *local_1c0;
  int local_1b8;
  void *local_1b0;
  void *pvStack_1a8;
  long local_1a0;
  undefined8 **local_198;
  undefined8 **ppuStack_190;
  undefined8 **local_188;
  void **ppvStack_180;
  undefined8 *local_178;
  long *local_170;
  long *local_168;
  ulong local_160;
  undefined1 auStack_158 [16];
  long *local_148;
  undefined8 local_140;
  long *local_138;
  undefined8 **local_130;
  undefined8 **ppuStack_128;
  undefined8 **local_120;
  void **local_118;
  undefined8 *local_110;
  long *local_108;
  long *local_100;
  undefined8 *local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined8 **local_b0;
  undefined8 **ppuStack_a8;
  undefined8 **local_a0;
  void **ppvStack_98;
  undefined1 local_90;
  long *local_88;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_1c0 = (undefined8 *)0xffffffffffffffff;
  pvStack_1a8 = (void *)0x0;
  local_1a0 = 0;
  local_1b0 = (void *)0x0;
  local_1b8 = 0;
  uVar12 = *(long *)(param_2 + 8) - *(long *)(param_2 + 6);
  if (uVar12 != 0) {
    uVar18 = (long)uVar12 >> 4;
    if (0x111111111111111 < uVar18) goto LAB_00bb54f8;
                    /* try { // try from 00bb49c8 to 00bb49cb has its CatchHandler @ 00bb566c */
    pvStack_1a8 = (void *)FUN_0068b3fc(uVar18 * 0xf0);
    local_1a0 = (long)pvStack_1a8 + uVar18 * 0xf0;
  }
  local_e8 = 0;
  uStack_e0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  local_f0._0_4_ = *param_2;
  local_d8 = param_2[1];
  local_1c4 = (int)(uVar12 >> 4);
  local_d0 = 2;
                    /* try { // try from 00bb4a0c to 00bb4a13 has its CatchHandler @ 00bb565c */
  local_1b0 = pvStack_1a8;
  FUN_00bb5a74(&local_1e0,(long)(uVar12 * 0x10000000) >> 0x20);
  local_1f8 = (void *)0x0;
  local_1f0 = (void *)0x0;
  local_1e8 = 0;
  if (0 < local_1c4) {
    lVar22 = 0;
    lVar20 = 0;
    puVar1 = PTR_DAT_01997920 + 0x10;
    do {
      puVar11 = (undefined8 *)(*(long *)(param_2 + 6) + lVar20 * 0x10);
      uStack_e0 = puVar11[1];
      local_e8 = *puVar11;
      local_1fc = 0;
                    /* try { // try from 00bb4a64 to 00bb4a6b has its CatchHandler @ 00bb59a0 */
      FUN_00728708(&local_220,*(undefined8 *)(param_2 + 2));
                    /* try { // try from 00bb4a78 to 00bb4a83 has its CatchHandler @ 00bb57f4 */
      (**(code **)(**(long **)(param_2 + 4) + 0x38))(&local_228,*(long **)(param_2 + 4),&local_f0);
                    /* try { // try from 00bb4a84 to 00bb4a93 has its CatchHandler @ 00bb5950 */
      FUN_00bb5b80(&local_210,&local_220,&local_228);
      lVar15 = local_208;
      local_208 = 0;
      plVar19 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar19 == (long *)0x0) {
        unaff_x26 = (undefined8 *)0x0;
        ppvVar21 = (void **)0x0;
      }
      else {
        uVar7 = (**(code **)(*plVar19 + 0x28))(plVar19);
        unaff_x26 = (undefined8 *)((ulong)~uVar7 & 1);
        uVar7 = (**(code **)(*plVar19 + 0x28))(plVar19);
        ppvVar21 = (void **)((ulong)plVar19 | (ulong)~uVar7 & 1);
      }
                    /* try { // try from 00bb4ae4 to 00bb4aeb has its CatchHandler @ 00bb57ec */
      plVar9 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00bb4af0 to 00bb4afb has its CatchHandler @ 00bb58b4 */
      FUN_00fd852c(plVar9,1,2);
      *plVar9 = (long)puVar1;
      if (lVar15 == 0) {
                    /* try { // try from 00bb54e0 to 00bb54e3 has its CatchHandler @ 00bb5838 */
        FUN_006b48cc();
LAB_00bb54e4:
                    /* try { // try from 00bb54e4 to 00bb54e7 has its CatchHandler @ 00bb57fc */
        FUN_006b48cc();
LAB_00bb54e8:
                    /* try { // try from 00bb54e8 to 00bb54eb has its CatchHandler @ 00bb57e0 */
        FUN_006b6680();
        goto LAB_00bb54ec;
      }
                    /* try { // try from 00bb4b08 to 00bb4b13 has its CatchHandler @ 00bb57e4 */
      FUN_00fd84d0(plVar9,lVar15);
      local_148 = plVar9;
                    /* try { // try from 00bb4b18 to 00bb4b1f has its CatchHandler @ 00bb5878 */
      plVar10 = (long *)FUN_00fd8478(lVar15);
      local_160 = 0;
      if (plVar10 == (long *)0x0) {
        local_160 = 0;
      }
      else {
        uVar7 = (**(code **)(*plVar10 + 0x28))(plVar10);
        local_160 = (ulong)plVar10 | (ulong)~uVar7 & 1;
      }
      FUN_00fd7768(auStack_158,&local_160);
      if (local_148 == (long *)0x0) goto LAB_00bb54e4;
      FUN_00fd781c(local_148 + 0xb,auStack_158);
      FUN_00fd77b8(auStack_158);
      plVar10 = (long *)(local_160 & 0xfffffffffffffffc);
      if ((plVar10 != (long *)0x0) && (uVar12 = local_160 & 3, local_160 = 0, uVar12 == 0)) {
        (**(code **)(*plVar10 + 0x30))();
      }
      plVar10 = local_148;
      local_198 = &local_f0;
      ppuStack_190 = &local_1c0;
      local_188 = (undefined8 **)&local_1fc;
      local_148 = (long *)0x0;
      local_178 = (undefined8 *)CONCAT71(local_178._1_7_,1);
      ppvStack_180 = ppvVar21;
      local_170 = plVar9;
      if ((*(byte *)(lVar15 + 0x50) & 0x6c) != 0) goto LAB_00bb54e8;
                    /* try { // try from 00bb4be0 to 00bb4be3 has its CatchHandler @ 00bb584c */
      puVar11 = (undefined8 *)FUN_01002a1c();
      local_140 = *puVar11;
      local_138 = (long *)puVar11[1];
      if (local_138 != (long *)0x0) {
        FUN_0192a820(1,local_138 + 1);
      }
      plVar9 = local_170;
      local_110 = (undefined8 *)((ulong)local_110 & 0xffffffffffffff00);
      local_108 = (long *)0x0;
      if (local_170 == (long *)0x0) {
        local_90 = 0;
        local_88 = plVar9;
      }
      else {
        uVar12 = FUN_00fd844c(local_170);
        ppvVar21 = ppvStack_180;
        if ((uVar12 & 1) == 0) {
          uVar16 = local_178._0_1_;
          ppvStack_180 = (void **)0x0;
          local_178 = (undefined8 *)((ulong)local_178 & 0xffffffffffffff00);
          local_170 = (long *)0x0;
          local_90 = 0;
          ppuStack_128 = ppuStack_190;
          local_130 = local_198;
          local_120 = local_188;
          local_118 = ppvVar21;
          local_110 = (undefined8 *)CONCAT71(local_110._1_7_,uVar16);
          local_108 = plVar9;
          local_88 = (long *)0x0;
          uVar12 = FUN_00fd844c(plVar9);
          if ((uVar12 & 1) == 0) {
            local_118 = (void **)0x0;
            local_110 = (undefined8 *)((ulong)local_110 & 0xffffffffffffff00);
            ppuStack_a8 = ppuStack_128;
            local_b0 = local_130;
            local_a0 = local_120;
            ppvStack_98 = ppvVar21;
            local_108 = (long *)0x0;
            local_90 = uVar16;
            local_88 = plVar9;
          }
        }
        else {
          local_90 = 0;
          local_88 = (long *)0x0;
        }
      }
      local_80 = FUN_00bb8c3c;
      local_78 = FUN_00bb8ff4;
      FUN_00bb8ba0(&local_130);
                    /* try { // try from 00bb4cb0 to 00bb4cc3 has its CatchHandler @ 00bb5790 */
      FUN_00fd8658(lVar15,&local_b0,&local_140,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar9 = local_138;
      if ((local_138 != (long *)0x0) &&
         (lVar13 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar13 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      FUN_00bb8ba0(&local_198);
                    /* try { // try from 00bb4d18 to 00bb4d1b has its CatchHandler @ 00bb5840 */
      FUN_006b4a24(local_148);
      if (local_148 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar19 != (long *)0x0) && (unaff_x26 == (undefined8 *)0x0)) {
        (**(code **)(*plVar19 + 0x30))(plVar19);
      }
      FUN_00fd90b4(lVar15);
      plVar19 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar19 != (long *)0x0) {
        uVar7 = (**(code **)(*plVar19 + 0x28))(plVar19);
        plVar19 = (long *)((ulong)plVar19 | (ulong)~uVar7 & 1);
      }
      if (plVar10 != (long *)0x0) {
        FUN_00fd90b4(plVar10);
      }
      if (((long *)((ulong)plVar19 & 0xfffffffffffffffc) != (long *)0x0) &&
         (((ulong)plVar19 & 3) == 0)) {
        (**(code **)(*(long *)((ulong)plVar19 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_208 != 0) {
        FUN_00fd90b4();
        local_208 = 0;
      }
      plVar19 = (long *)(local_210 & 0xfffffffffffffffc);
      if ((plVar19 != (long *)0x0) && (uVar12 = local_210 & 3, local_210 = 0, uVar12 == 0)) {
        (**(code **)(*plVar19 + 0x30))();
      }
                    /* try { // try from 00bb4dd0 to 00bb4dd3 has its CatchHandler @ 00bb578c */
      FUN_00bb8b10(local_228);
      if (local_228 != 0) {
        FUN_00fd90b4();
      }
      if (local_218 != 0) {
        FUN_00fd90b4();
        local_218 = 0;
      }
      plVar19 = (long *)(local_220 & 0xfffffffffffffffc);
      if ((plVar19 != (long *)0x0) && (uVar12 = local_220 & 3, local_220 = 0, uVar12 == 0)) {
        (**(code **)(*plVar19 + 0x30))();
      }
      puVar11 = local_1e0;
      uVar7 = local_1fc;
      if (local_1b8 != 0) {
                    /* try { // try from 00bb4f48 to 00bb4f4b has its CatchHandler @ 00bb5514 */
        (**(code **)(**(long **)(param_2 + 4) + 0x48))();
        goto LAB_00bb53f4;
      }
      uVar12 = (ulong)local_1fc;
      plVar19 = *(long **)((long)local_1e0 + lVar22 + 0x28);
      lVar15 = *plVar19;
      if ((lVar15 == 0) || (lVar13 = lVar15, (ulong)(plVar19[1] - lVar15) < uVar12)) {
        lVar15 = FUN_014cc7ac((long)local_1e0 + lVar22 + 8,uVar12,uVar12,0xffffffffffffffff);
        plVar19 = *(long **)((long)puVar11 + lVar22 + 0x28);
        lVar13 = *plVar19;
      }
      *plVar19 = lVar13 + uVar12;
      *(long *)((long)puVar11 + lVar22 + 0x50) = lVar15;
      *(ulong *)((long)puVar11 + lVar22 + 0x58) = lVar15 + uVar12;
      if ((uVar7 != 0) && (lVar15 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      *(ulong *)((long)puVar11 + lVar22 + 0x60) = uVar12;
      *(long *)((long)puVar11 + lVar22 + 0x68) = lVar15;
      uStack_c0 = *(undefined8 *)((long)local_1e0 + lVar22 + 0x68);
      local_c8 = *(undefined8 *)((long)local_1e0 + lVar22 + 0x60);
                    /* try { // try from 00bb4e84 to 00bb4eb7 has its CatchHandler @ 00bb5788 */
      (**(code **)(**(long **)(param_2 + 4) + 0x40))(*(long **)(param_2 + 4),&local_f0);
      lVar20 = lVar20 + 1;
      lVar22 = lVar22 + 0x70;
    } while (lVar20 < local_1c4);
  }
                    /* try { // try from 00bb4ec8 to 00bb4ecf has its CatchHandler @ 00bb5658 */
  FUN_00728708(&local_220,*(undefined8 *)(param_2 + 2));
                    /* try { // try from 00bb4edc to 00bb4ee3 has its CatchHandler @ 00bb5654 */
  (**(code **)(**(long **)(param_2 + 4) + 0x50))(&local_228);
                    /* try { // try from 00bb4ee4 to 00bb4ef3 has its CatchHandler @ 00bb564c */
  FUN_00b9ef0c(&local_210,&local_220,&local_228);
  lVar20 = local_208;
  local_208 = 0;
  plVar19 = (long *)(local_210 & 0xfffffffffffffffc);
  if (plVar19 == (long *)0x0) {
    uVar7 = 0;
    puVar11 = (undefined8 *)0x0;
  }
  else {
    uVar7 = (**(code **)(*plVar19 + 0x28))(plVar19);
    uVar7 = ~uVar7 & 1;
    uVar8 = (**(code **)(*plVar19 + 0x28))(plVar19);
    puVar11 = (undefined8 *)((ulong)plVar19 | (ulong)~uVar8 & 1);
  }
                    /* try { // try from 00bb4f58 to 00bb4f5f has its CatchHandler @ 00bb5644 */
  plVar9 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00bb4f64 to 00bb4f6f has its CatchHandler @ 00bb5634 */
  FUN_00fd852c(plVar9,1,2);
  *plVar9 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar20 == 0) {
LAB_00bb54ec:
                    /* try { // try from 00bb54ec to 00bb54ef has its CatchHandler @ 00bb56c0 */
    FUN_006b48cc();
LAB_00bb54f0:
                    /* try { // try from 00bb54f0 to 00bb54f3 has its CatchHandler @ 00bb55f0 */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00bb4f84 to 00bb4f8f has its CatchHandler @ 00bb56c0 */
    FUN_00fd84d0(plVar9,lVar20);
    local_148 = plVar9;
                    /* try { // try from 00bb4f94 to 00bb4f9b has its CatchHandler @ 00bb5628 */
    plVar10 = (long *)FUN_00fd8478(lVar20);
    local_160 = 0;
    if (plVar10 == (long *)0x0) {
      local_160 = 0;
    }
    else {
      uVar8 = (**(code **)(*plVar10 + 0x28))(plVar10);
      local_160 = (ulong)plVar10 | (ulong)~uVar8 & 1;
    }
    FUN_00fd7768(auStack_158,&local_160);
    if (local_148 == (long *)0x0) goto LAB_00bb54f0;
    FUN_00fd781c(local_148 + 0xb,auStack_158);
    FUN_00fd77b8(auStack_158);
    plVar10 = (long *)(local_160 & 0xfffffffffffffffc);
    if ((plVar10 != (long *)0x0) && (uVar12 = local_160 & 3, local_160 = 0, uVar12 == 0)) {
      (**(code **)(*plVar10 + 0x30))();
    }
    plVar10 = local_148;
    local_198 = &local_1e0;
    ppuStack_190 = (undefined8 **)&local_1c4;
    local_188 = &local_1c0;
    ppvStack_180 = &local_1f8;
    local_148 = (long *)0x0;
    local_170 = (long *)CONCAT71(local_170._1_7_,1);
    local_178 = puVar11;
    local_168 = plVar9;
    if ((*(byte *)(lVar20 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 00bb5060 to 00bb5063 has its CatchHandler @ 00bb567c */
      puVar11 = (undefined8 *)FUN_01002a1c();
      local_140 = *puVar11;
      local_138 = (long *)puVar11[1];
      if (local_138 != (long *)0x0) {
        FUN_0192a820(1,local_138 + 1);
      }
      plVar9 = local_168;
      local_108 = (long *)((ulong)local_108 & 0xffffffffffffff00);
      local_100 = (long *)0x0;
      if (local_168 == (long *)0x0) {
        uVar16 = 0;
      }
      else {
        uVar12 = FUN_00fd844c(local_168);
        puVar11 = local_178;
        if ((uVar12 & 1) == 0) {
          uVar16 = local_170._0_1_;
          local_178 = (undefined8 *)0x0;
          local_170 = (long *)((ulong)local_170 & 0xffffffffffffff00);
          local_168 = (long *)0x0;
          ppuStack_128 = ppuStack_190;
          local_130 = local_198;
          local_118 = ppvStack_180;
          local_120 = local_188;
          local_110 = puVar11;
          local_108 = (long *)CONCAT71(local_108._1_7_,uVar16);
          local_100 = plVar9;
          unaff_x26 = puVar11;
        }
        else {
          uVar16 = 0;
          plVar9 = (long *)0x0;
        }
      }
      local_80 = (code *)PTR_FUN_019996d0;
      local_78 = (code *)0x0;
                    /* try { // try from 00bb50e8 to 00bb50ef has its CatchHandler @ 00bb55b0 */
      ppuVar14 = (undefined8 **)FUN_0068b3fc(0x38);
      *(undefined1 *)(ppuVar14 + 5) = 0;
      ppuVar14[6] = (undefined8 *)0x0;
      if ((plVar9 != (long *)0x0) && (uVar12 = FUN_00fd844c(plVar9), (uVar12 & 1) == 0)) {
        puVar11 = ppuVar14[6];
        local_110 = (undefined8 *)0x0;
        ppuVar14[4] = unaff_x26;
        local_108 = (long *)((ulong)local_108 & 0xffffffffffffff00);
        ppuVar14[1] = ppuStack_128;
        *ppuVar14 = local_130;
        ppuVar14[3] = local_118;
        ppuVar14[2] = local_120;
        local_100 = (long *)0x0;
        if (puVar11 != (undefined8 *)0x0) {
          if (*(char *)(ppuVar14 + 5) == '\0') {
            FUN_00fd90b4();
            puVar11 = ppuVar14[6];
          }
                    /* try { // try from 00bb5140 to 00bb5143 has its CatchHandler @ 00bb5508 */
          FUN_006bf548(puVar11);
        }
        *(undefined1 *)(ppuVar14 + 5) = uVar16;
        ppuVar14[6] = plVar9;
      }
      local_80 = FUN_00bb991c;
      local_78 = FUN_00bb9f0c;
      local_b0 = ppuVar14;
      FUN_00bb9880(&local_130);
                    /* try { // try from 00bb516c to 00bb517f has its CatchHandler @ 00bb5590 */
      FUN_00fd8658(lVar20,&local_b0,&local_140,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar9 = local_138;
      if ((local_138 != (long *)0x0) &&
         (lVar22 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar22 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      FUN_00bb9880(&local_198);
                    /* try { // try from 00bb51d4 to 00bb51d7 has its CatchHandler @ 00bb558c */
      FUN_006b4a24(local_148);
      if (local_148 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar19 != (long *)0x0) && (uVar7 == 0)) {
        (**(code **)(*plVar19 + 0x30))(plVar19);
      }
      FUN_00fd90b4(lVar20);
      plVar19 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar19 == (long *)0x0) {
        uVar12 = 0;
      }
      else {
        uVar7 = (**(code **)(*plVar19 + 0x28))(plVar19);
        uVar12 = (ulong)plVar19 | (ulong)~uVar7 & 1;
      }
      if (plVar10 != (long *)0x0) {
        FUN_00fd90b4(plVar10);
      }
      if (((long *)(uVar12 & 0xfffffffffffffffc) != (long *)0x0) && ((uVar12 & 3) == 0)) {
        (**(code **)(*(long *)(uVar12 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_208 != 0) {
        FUN_00fd90b4();
        local_208 = 0;
      }
      plVar19 = (long *)(local_210 & 0xfffffffffffffffc);
      if ((plVar19 != (long *)0x0) && (uVar12 = local_210 & 3, local_210 = 0, uVar12 == 0)) {
        (**(code **)(*plVar19 + 0x30))();
      }
                    /* try { // try from 00bb528c to 00bb528f has its CatchHandler @ 00bb5588 */
      FUN_00ba2044(local_228);
      if (local_228 != 0) {
        FUN_00fd90b4();
      }
      if (local_218 != 0) {
        FUN_00fd90b4();
        local_218 = 0;
      }
      plVar19 = (long *)(local_220 & 0xfffffffffffffffc);
      if ((plVar19 == (long *)0x0) || (uVar12 = local_220 & 3, local_220 = 0, uVar12 != 0)) {
        if (local_1f8 == local_1f0) goto LAB_00bb53f4;
      }
      else {
        (**(code **)(*plVar19 + 0x30))();
        if (local_1f8 == local_1f0) goto LAB_00bb53f4;
      }
      puVar1 = PTR_PTR_0199d768;
      if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00bb52f0 to 00bb530b has its CatchHandler @ 00bb5510 */
        FUN_00bba1ec(PTR_PTR_0199d768,1,"Deleting {} corrupted entrees. key type: {}, data type: {}"
                     ,0x3a,(long)local_1f0 - (long)local_1f8 >> 4,*param_2,param_2[1]);
      }
      uVar2 = *param_2;
      uVar3 = param_2[1];
                    /* try { // try from 00bb5310 to 00bb531b has its CatchHandler @ 00bb5584 */
      FUN_00728e14(&local_b0,&local_1f8);
                    /* try { // try from 00bb5320 to 00bb5333 has its CatchHandler @ 00bb556c */
      FUN_00b9bb20(&local_130,uVar2,uVar3,&local_b0,*(undefined8 *)(param_2 + 2),
                   *(undefined8 *)(param_2 + 4));
      ppuVar14 = local_130;
      local_130 = (undefined8 **)0x0;
                    /* try { // try from 00bb533c to 00bb5343 has its CatchHandler @ 00bb5518 */
      FUN_009019e0(ppuVar14);
      if (ppuVar14 != (undefined8 **)0x0) {
        lVar20 = FUN_0192a880(0xffffffffffffffff,ppuVar14 + 1);
        if (lVar20 == 0) {
          (*(code *)(*ppuVar14)[2])(ppuVar14);
        }
        ppuVar14 = local_130;
        if ((local_130 != (undefined8 **)0x0) &&
           (lVar20 = FUN_0192a880(0xffffffffffffffff,local_130 + 1), lVar20 == 0)) {
          (*(code *)(*ppuVar14)[2])(ppuVar14);
        }
      }
      if (local_b0 != (undefined8 **)0x0) {
        ppuStack_a8 = local_b0;
        free(local_b0);
      }
      if (((puVar1[0x10] & 0xf) != 0) && (extraout_w1 != 0)) {
                    /* try { // try from 00bb53b8 to 00bb53cb has its CatchHandler @ 00bb550c */
        thunk_FUN_01849690(1,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                           "Failed to clean up invalid entry",0x20);
      }
LAB_00bb53f4:
      pvVar6 = pvStack_1a8;
      pvVar5 = local_1b0;
      local_1b0 = (void *)0x0;
      pvStack_1a8 = (void *)0x0;
      *param_1 = local_1c0;
      *(int *)(param_1 + 1) = local_1b8;
      param_1[3] = pvVar6;
      param_1[2] = pvVar5;
      param_1[4] = local_1a0;
      local_1a0 = 0;
      if (local_1f8 != (void *)0x0) {
        local_1f0 = local_1f8;
        free(local_1f8);
      }
      puVar11 = local_1e0;
      if (local_1e0 != (undefined8 *)0x0) {
        while (local_1d8 != puVar11) {
          puVar17 = local_1d8 + -0xe;
          (**(code **)*puVar17)(puVar17);
          local_1d8 = puVar17;
        }
        local_1d8 = puVar11;
        free(local_1e0);
      }
      pvVar6 = local_1b0;
      pvVar5 = pvStack_1a8;
      if (local_1b0 != (void *)0x0) {
        while (pvVar5 != pvVar6) {
          FUN_00ee0dfc((void *)((long)pvVar5 + -0xf0));
          pvVar5 = (void *)((long)pvVar5 + -0xf0);
        }
        pvStack_1a8 = pvVar6;
        free(local_1b0);
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
                    /* try { // try from 00bb54f4 to 00bb54f7 has its CatchHandler @ 00bb567c */
  FUN_006b6680();
LAB_00bb54f8:
                    /* try { // try from 00bb54f8 to 00bb5503 has its CatchHandler @ 00bb566c */
                    /* WARNING: Subroutine does not return */
  FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
}


// ==== 00bb5a74  FUN_00bb5a74  size=180

void FUN_00bb5a74(undefined8 *param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 local_38 [8];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0x249249249249249 < param_2) {
                    /* try { // try from 00bb5b20 to 00bb5b27 has its CatchHandler @ 00bb5b28 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00bb5ab8 to 00bb5abb has its CatchHandler @ 00bb5b28 */
    puVar2 = (undefined8 *)FUN_0068b3fc(param_2 * 0x70);
    puVar3 = puVar2 + param_2 * 0xe;
    *param_1 = puVar2;
    param_1[1] = puVar2;
    param_1[2] = puVar3;
    do {
      *puVar2 = &PTR_FUN_019425a0;
      local_38[0] = 0;
                    /* try { // try from 00bb5ae4 to 00bb5aef has its CatchHandler @ 00bb5b30 */
      FUN_014cc034(puVar2 + 1,local_38);
      puVar1 = puVar2 + 0xe;
      puVar2[0xd] = 0;
      puVar2[0xc] = 0;
      puVar2[0xb] = 0;
      puVar2[10] = 0;
      puVar2 = puVar1;
    } while (puVar1 != puVar3);
    param_1[1] = puVar3;
  }
  return;
}


// ==== 00bb5b80  FUN_00bb5b80  size=60

void FUN_00bb5b80(undefined8 param_1,long *param_2)

{
  long local_18;
  
  local_18 = *param_2;
  *param_2 = 0;
                    /* try { // try from 00bb5b94 to 00bb5b9b has its CatchHandler @ 00bb5bc0 */
  FUN_00bb5c2c(param_1,&local_18);
                    /* try { // try from 00bb5ba0 to 00bb5ba3 has its CatchHandler @ 00bb5bbc */
  FUN_00bb8b10(local_18);
  if (local_18 != 0) {
    FUN_00fd90b4();
  }
  return;
}


// ==== 00bb5bf8  FUN_00bb5bf8  size=16

void FUN_00bb5bf8(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_019425a0;
  FUN_014cc064(param_1 + 1);
  return;
}


// ==== 00bb5c08  FUN_00bb5c08  size=36

void FUN_00bb5c08(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_019425a0;
  FUN_014cc064(param_1 + 1);
  free(param_1);
  return;
}


// ==== 00bb8b10  FUN_00bb8b10  size=104

void FUN_00bb8b10(long param_1)

{
  long lVar1;
  long local_18;
  
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x50) & 0x6c) == 0)) {
    FUN_00fd84b0(&local_18);
    FUN_0068f824(local_18 != 0);
    if (local_18 != 0) {
                    /* try { // try from 00bb8b5c to 00bb8b5f has its CatchHandler @ 00bb8b7c */
      FUN_00fd8264();
      lVar1 = local_18;
      local_18 = 0;
      if (lVar1 != 0) {
                    /* try { // try from 00bb8b6c to 00bb8b73 has its CatchHandler @ 00bb8b78 */
        FUN_00fd766c(&local_18);
      }
    }
  }
  return;
}


// ==== 00bb8ba0  FUN_00bb8ba0  size=148

void FUN_00bb8ba0(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x28) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x18);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x18) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x28);
      cVar2 = *(char *)(param_1 + 0x20);
      *(undefined1 *)(param_1 + 0x20) = 0;
      *(undefined8 *)(param_1 + 0x28) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00bb8c00 to 00bb8c07 has its CatchHandler @ 00bb8c34 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x28);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x20) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x28);
      }
                    /* try { // try from 00bb8c20 to 00bb8c23 has its CatchHandler @ 00bb8c38 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x28) = 0;
    }
  }
  return;
}


// ==== 00bb8c3c  FUN_00bb8c3c  size=752

void FUN_00bb8c3c(long param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 uVar8;
  long *plVar9;
  undefined8 local_80;
  long *local_78 [3];
  undefined1 auStack_60 [8];
  int local_58 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_3 != (undefined8 *)0x0) {
    local_50 = *param_3;
    piVar5 = (int *)(param_1 + 0x88);
    *param_3 = 0;
    local_58[0] = 1;
    local_80 = 0;
    if (local_58 == piVar5) {
LAB_00bb8cb4:
      FUN_018f5594(&local_50);
    }
    else {
      iVar1 = *piVar5;
      *piVar5 = 2;
      if (iVar1 != 1) {
LAB_00bb8ca4:
        *(undefined8 *)(param_1 + 0x90) = local_50;
        local_50 = 0;
        *(undefined4 *)(param_1 + 0x88) = 1;
        goto LAB_00bb8cb4;
      }
      FUN_018f5594((undefined8 *)(param_1 + 0x90));
      if (local_58[0] == 0) {
        *(undefined8 *)(param_1 + 0xa0) = local_40;
        *(undefined8 *)(param_1 + 0x98) = uStack_48;
        *(undefined8 *)(param_1 + 0x90) = local_50;
      }
      else if (local_58[0] == 1) goto LAB_00bb8ca4;
      *piVar5 = local_58[0];
    }
    FUN_018f5594(&local_80);
  }
  piVar5 = (int *)(param_1 + 0x88);
  plVar9 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar9 == (long *)0x0) {
      local_78[0] = (long *)0x0;
      iVar1 = *piVar5;
    }
    else {
      uVar4 = (**(code **)(*plVar9 + 0x28))(plVar9);
      if ((uVar4 & 1) == 0) goto LAB_00bb8cfc;
      iVar1 = *piVar5;
      local_78[0] = plVar9;
    }
    if (iVar1 != 0) goto LAB_00bb8d0c;
LAB_00bb8d28:
    uVar8 = *(undefined4 *)(param_1 + 0x90);
    cVar2 = *(char *)(param_1 + 0xa0);
    piVar5 = (int *)FUN_01765d64();
    if (*piVar5 != 0) goto LAB_00bb8d3c;
    if (cVar2 != '\0') {
      *(undefined4 *)param_4[2] = uVar8;
      goto LAB_00bb8d88;
    }
    if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
      puVar6 = (undefined4 *)*param_4;
                    /* try { // try from 00bb8e94 to 00bb8eaf has its CatchHandler @ 00bb8f38 */
      FUN_00bb90c0(PTR_PTR_0199d768,1,"Map data not found for key type: {}, data type: {}, uid: {}."
                   ,0x3c,*puVar6,puVar6[6],*(undefined8 *)(puVar6 + 2),*(undefined8 *)(puVar6 + 4));
    }
    lVar7 = param_4[1];
    uVar8 = 1;
  }
  else {
LAB_00bb8cfc:
    local_78[0] = (long *)((ulong)plVar9 | 1);
    if (*piVar5 == 0) goto LAB_00bb8d28;
LAB_00bb8d0c:
                    /* try { // try from 00bb8d0c to 00bb8d7b has its CatchHandler @ 00bb8f38 */
    FUN_006ba064(auStack_60,piVar5);
LAB_00bb8d3c:
    if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
      puVar6 = (undefined4 *)*param_4;
      FUN_00bb90c0(PTR_PTR_0199d768,1,
                   "An internal error occured while querying map data for key type: {}, data type: {}, uid: {}."
                   ,0x5b,*puVar6,puVar6[6],*(undefined8 *)(puVar6 + 2),*(undefined8 *)(puVar6 + 4));
    }
    lVar7 = param_4[1];
    uVar8 = 2;
  }
  *(undefined4 *)(lVar7 + 8) = uVar8;
LAB_00bb8d88:
  local_58[0] = 0;
  uVar4 = param_4[3];
  plVar9 = (long *)(uVar4 & 0xfffffffffffffffc);
  if ((plVar9 != (long *)0x0) && (param_4[3] = 0, (uVar4 & 3) == 0)) {
    (**(code **)(*plVar9 + 0x30))();
  }
  lVar7 = param_4[5];
  cVar2 = *(char *)(param_4 + 4);
  *(undefined1 *)(param_4 + 4) = 0;
  param_4[5] = 0;
  if (lVar7 == 0) {
                    /* try { // try from 00bb8ebc to 00bb8ebf has its CatchHandler @ 00bb8f30 */
    FUN_006b60c0();
  }
  else {
    uVar4 = FUN_00fd844c(lVar7);
    if ((uVar4 & 1) == 0) {
      *(int *)(lVar7 + 0x88) = local_58[0];
      if (local_58[0] == 1) {
        *(undefined8 *)(lVar7 + 0x90) = local_50;
        local_50 = 0;
      }
                    /* try { // try from 00bb8dec to 00bb8df7 has its CatchHandler @ 00bb8f84 */
      FUN_00fd9030(lVar7,local_78);
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar7);
      }
                    /* try { // try from 00bb8e04 to 00bb8e0b has its CatchHandler @ 00bb8f2c */
      FUN_006bf548(lVar7);
      if (local_58[0] == 1) {
        FUN_018f5594(&local_50);
      }
      plVar9 = (long *)((ulong)local_78[0] & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) &&
         (uVar4 = (ulong)local_78[0] & 3, local_78[0] = (long *)0x0, uVar4 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bb8ec0 to 00bb8ec3 has its CatchHandler @ 00bb8f84 */
  FUN_006b6160();
}


// ==== 00bb8ff4  FUN_00bb8ff4  size=200

undefined8 FUN_00bb8ff4(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 4) = 0;
    param_3[5] = 0;
    if ((param_2[5] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      uVar6 = param_2[1];
      uVar5 = *param_2;
      param_3[2] = param_2[2];
      param_3[1] = uVar6;
      *param_3 = uVar5;
      uVar5 = param_2[3];
      param_2[3] = 0;
      param_3[3] = uVar5;
      uVar3 = param_2[3];
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (param_2[3] = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      uVar2 = *(undefined1 *)(param_2 + 4);
      *(undefined1 *)(param_2 + 4) = 0;
      uVar5 = param_2[5];
      param_2[5] = 0;
      lVar4 = param_3[5];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 4) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[5];
        }
                    /* try { // try from 00bb9094 to 00bb9097 has its CatchHandler @ 00bb90bc */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 4) = uVar2;
      param_3[5] = uVar5;
    }
  }
  FUN_00bb8ba0(param_2);
  return 0;
}


// ==== 00bb90c0  FUN_00bb90c0  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bb90c0(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 ulong param_5,ulong param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_150;
  undefined8 uStack_148;
  ulong local_140 [3];
  undefined8 uStack_128;
  undefined1 *local_120;
  undefined *puStack_118;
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
  local_120 = (undefined1 *)&local_150;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_140[0] = param_5 & 0xffffffff;
  local_140[2] = param_6 & 0xffffffff;
  local_140[1] = 0;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_128 = 0;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_0199d8b0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00bb914c to 00bb9177 has its CatchHandler @ 00bb91bc */
  local_150 = param_7;
  uStack_148 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf11,local_140,0);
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


// ==== 00bb91dc  FUN_00bb91dc  size=48

void FUN_00bb91dc(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined1 auStack_18 [8];
  
  uVar1 = FUN_00bb920c(auStack_18,*param_1,param_1[1],param_3);
  *param_3 = uVar1;
  return;
}


// ==== 00bb920c  FUN_00bb920c  size=136

undefined8
FUN_00bb920c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  byte local_58 [8];
  ulong local_50;
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  void *local_30;
  ulong uStack_28;
  
  uVar1 = *param_4;
  local_40 = param_2;
  uStack_38 = param_3;
  FUN_00bb92b0(local_58,&local_40);
  uStack_28 = (ulong)(local_58[0] >> 1);
  local_30 = (void *)((ulong)local_58 | 1);
  if ((local_58[0] & 1) != 0) {
    uStack_28 = local_50;
    local_30 = local_48;
  }
                    /* try { // try from 00bb9250 to 00bb926f has its CatchHandler @ 00bb9294 */
  FUN_0068fde8(uVar1,"{}",2,0xd,&local_30,0);
  if ((local_58[0] & 1) != 0) {
    free(local_48);
  }
  return uVar1;
}


// ==== 00bb92b0  FUN_00bb92b0  size=1440

void FUN_00bb92b0(undefined8 *param_1,byte *param_2)

{
  byte bVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00bb92c8 to 00bb92d3 has its CatchHandler @ 00bb985c */
  FUN_01911db4(param_1,0x24);
  bVar1 = *param_2;
  if (bVar1 < 0xa0) {
                    /* try { // try from 00bb92e8 to 00bb9423 has its CatchHandler @ 00bb9860 */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[1];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[2];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[3];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
                    /* try { // try from 00bb9424 to 00bb942f has its CatchHandler @ 00bb985c */
  FUN_01912134(param_1,0x2d);
  bVar1 = param_2[4];
  if (bVar1 < 0xa0) {
                    /* try { // try from 00bb9444 to 00bb94d7 has its CatchHandler @ 00bb9858 */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[5];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
                    /* try { // try from 00bb94d8 to 00bb94e3 has its CatchHandler @ 00bb985c */
  FUN_01912134(param_1,0x2d);
  bVar1 = param_2[6];
  if (bVar1 < 0xa0) {
                    /* try { // try from 00bb94f8 to 00bb958b has its CatchHandler @ 00bb9854 */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[7];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
                    /* try { // try from 00bb958c to 00bb9597 has its CatchHandler @ 00bb985c */
  FUN_01912134(param_1,0x2d);
  bVar1 = param_2[8];
  if (bVar1 < 0xa0) {
                    /* try { // try from 00bb95ac to 00bb963f has its CatchHandler @ 00bb9850 */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[9];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
                    /* try { // try from 00bb9640 to 00bb964b has its CatchHandler @ 00bb985c */
  FUN_01912134(param_1,0x2d);
  bVar1 = param_2[10];
  if (bVar1 < 0xa0) {
                    /* try { // try from 00bb9660 to 00bb9843 has its CatchHandler @ 00bb9864 */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xb];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xc];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xd];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xe];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xf];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  return;
}


// ==== 00bb9880  FUN_00bb9880  size=148

void FUN_00bb9880(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x30) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x20);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x20) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x30);
      cVar2 = *(char *)(param_1 + 0x28);
      *(undefined1 *)(param_1 + 0x28) = 0;
      *(undefined8 *)(param_1 + 0x30) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00bb98e0 to 00bb98e7 has its CatchHandler @ 00bb9914 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x30);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x28) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x30);
      }
                    /* try { // try from 00bb9900 to 00bb9903 has its CatchHandler @ 00bb9918 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x30) = 0;
    }
  }
  return;
}


// ==== 00bb991c  FUN_00bb991c  size=852

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bb991c(long param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  void *__ptr;
  long lVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined8 local_1c8;
  int local_1c0;
  undefined8 local_1b8;
  long *local_1b0 [2];
  undefined1 auStack_1a0 [64];
  int local_160 [2];
  void *local_158;
  void *local_150;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  param_4 = (undefined8 *)*param_4;
  if (param_3 != (undefined8 *)0x0) {
    local_158 = (void *)*param_3;
    *param_3 = 0;
    local_1c8 = 0;
    local_160[0] = 1;
    FUN_00ba0de8(param_1 + 0x88,local_160);
    if (local_160[0] == 0) {
      if (local_158 != (void *)0x0) {
        local_150 = local_158;
        free(local_158);
      }
    }
    else if (local_160[0] == 1) {
      FUN_018f5594(&local_158);
    }
    FUN_018f5594(&local_1c8);
  }
  piVar6 = (int *)(param_1 + 0x88);
  plVar9 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar9 == (long *)0x0) {
      local_1b0[0] = (long *)0x0;
      iVar2 = *piVar6;
    }
    else {
      uVar5 = (**(code **)(*plVar9 + 0x28))(plVar9);
      if ((uVar5 & 1) == 0) goto LAB_00bb99d4;
      iVar2 = *piVar6;
      local_1b0[0] = plVar9;
    }
    if (iVar2 != 0) goto LAB_00bb99e4;
LAB_00bb9a00:
    __ptr = *(void **)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 00bb9a0c to 00bb9a0f has its CatchHandler @ 00bb9e00 */
    piVar6 = (int *)FUN_01765d64();
    if (*piVar6 == 0) {
      if (*(int *)param_4[1] < 1) {
        if (__ptr == (void *)0x0) goto LAB_00bb9a50;
      }
      else {
        lVar8 = 0;
        lVar10 = 0;
        lVar7 = (long)__ptr + 0x20;
        do {
          if (*(int *)(lVar7 + -0x20) != 0) {
            *(undefined4 *)(param_4[2] + 8) = 2;
            break;
          }
                    /* try { // try from 00bb9bb0 to 00bb9bb7 has its CatchHandler @ 00bb9e40 */
          FUN_00ee0db8(local_160);
          FUN_014cb7ac(auStack_1a0,0,*(undefined8 *)(*(long *)*param_4 + lVar8 + 0x50),
                       *(undefined8 *)(*(long *)*param_4 + lVar8 + 0x58));
                    /* try { // try from 00bb9bd4 to 00bb9be3 has its CatchHandler @ 00bb9c14 */
          FUN_008f6fe8(auStack_1a0,local_160,0);
          FUN_014cb7d8(auStack_1a0);
          lVar11 = param_4[2];
          lVar1 = *(long *)(lVar11 + 0x18);
          if (lVar1 == *(long *)(lVar11 + 0x20)) {
                    /* try { // try from 00bb9b7c to 00bb9b83 has its CatchHandler @ 00bb9e0c */
            FUN_00bba080(lVar11 + 0x10,local_160);
          }
          else {
                    /* try { // try from 00bb9bfc to 00bb9c07 has its CatchHandler @ 00bb9e14 */
            FUN_00ee0650(lVar1,local_160);
            *(long *)(lVar11 + 0x18) = lVar1 + 0xf0;
          }
          FUN_00ee0dfc(local_160);
          lVar10 = lVar10 + 1;
          lVar7 = lVar7 + 0x48;
          lVar8 = lVar8 + 0x70;
        } while (lVar10 < *(int *)param_4[1]);
      }
      free(__ptr);
      goto LAB_00bb9a50;
    }
  }
  else {
LAB_00bb99d4:
    local_1b0[0] = (long *)((ulong)plVar9 | 1);
    if (*piVar6 == 0) goto LAB_00bb9a00;
LAB_00bb99e4:
                    /* try { // try from 00bb99e4 to 00bb99ef has its CatchHandler @ 00bb9e38 */
    FUN_007bace8(local_160,piVar6);
  }
  if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00bb9a30 to 00bb9a43 has its CatchHandler @ 00bb9e38 */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d768,*(undefined8 *)(PTR_PTR_0199d768 + 8),
                       "An internal error occured while loading map data.",0x31);
  }
  *(undefined4 *)(param_4[2] + 8) = 2;
LAB_00bb9a50:
  local_1c0 = 0;
  uVar5 = param_4[4];
  plVar9 = (long *)(uVar5 & 0xfffffffffffffffc);
  if ((plVar9 != (long *)0x0) && (param_4[4] = 0, (uVar5 & 3) == 0)) {
    (**(code **)(*plVar9 + 0x30))();
  }
  lVar7 = param_4[6];
  cVar3 = *(char *)(param_4 + 5);
  *(undefined1 *)(param_4 + 5) = 0;
  param_4[6] = 0;
  if (lVar7 == 0) {
                    /* try { // try from 00bb9dbc to 00bb9dbf has its CatchHandler @ 00bb9e30 */
    FUN_006b60c0();
  }
  else {
    uVar5 = FUN_00fd844c(lVar7);
    if ((uVar5 & 1) == 0) {
      *(int *)(lVar7 + 0x88) = local_1c0;
      if (local_1c0 == 1) {
        *(undefined8 *)(lVar7 + 0x90) = local_1b8;
        local_1b8 = 0;
      }
                    /* try { // try from 00bb9ab4 to 00bb9abf has its CatchHandler @ 00bb9e9c */
      FUN_00fd9030(lVar7,local_1b0);
      if (cVar3 == '\0') {
        FUN_00fd90b4(lVar7);
      }
                    /* try { // try from 00bb9acc to 00bb9ad3 has its CatchHandler @ 00bb9e2c */
      FUN_006bf548(lVar7);
      if (local_1c0 == 1) {
        FUN_018f5594(&local_1b8);
      }
      plVar9 = (long *)((ulong)local_1b0[0] & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) &&
         (uVar5 = (ulong)local_1b0[0] & 3, local_1b0[0] = (long *)0x0, uVar5 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bb9dc0 to 00bb9dc3 has its CatchHandler @ 00bb9e9c */
  FUN_006b6160();
}


// ==== 00bb9f0c  FUN_00bb9f0c  size=76

undefined8 FUN_00bb9f0c(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  void *__ptr;
  
  if (param_1 == 1) {
    __ptr = (void *)*param_2;
    if (__ptr != (void *)0x0) {
      FUN_00bb9880(__ptr);
      free(__ptr);
      return 0x38;
    }
  }
  else if (param_1 == 0) {
    *param_3 = *param_2;
    *param_2 = 0;
  }
  return 0x38;
}


// ==== 00bb9f58  FUN_00bb9f58  size=264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bb9f58(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,uint param_8,uint param_9,
                 undefined8 param_10)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 *puStack_150;
  undefined *local_148;
  ulong uStack_140;
  undefined8 local_138;
  ulong uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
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
  uStack_130 = (ulong)param_9;
  local_f0 = &local_e8;
  uStack_140 = (ulong)param_8;
  puStack_150 = &local_168;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_148 = PTR_FUN_01997438;
  local_138 = 0;
  local_128 = 0;
  uStack_120 = param_10;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00bb9fec to 00bba01b has its CatchHandler @ 00bba060 */
  local_168 = param_7;
  uStack_160 = param_5;
  local_158 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_3,param_4,0x411fd,&uStack_160,0);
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


// ==== 00bba080  FUN_00bba080  size=340

void FUN_00bba080(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  
  lVar4 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar4 * -0x1111111111111111 + 1;
  if (0x111111111111111 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 4;
  uVar3 = lVar2 * -0x2222222222222222;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x88888888888887 < (ulong)(lVar2 * -0x1111111111111111)) {
    uVar1 = 0x111111111111111;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0x111111111111111 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0xf0);
  }
  lVar5 = lVar2 + lVar4 * 0x10;
                    /* try { // try from 00bba11c to 00bba127 has its CatchHandler @ 00bba1d4 */
  FUN_00ee0650(lVar5,param_2);
  __ptr = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar2 = lVar2 + uVar1 * 0xf0;
  lVar4 = lVar5 + 0xf0;
  if (pvVar6 == __ptr) {
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
  }
  else {
    do {
      lVar5 = lVar5 + -0xf0;
      pvVar6 = (void *)((long)pvVar6 + -0xf0);
      FUN_00ee0ea8(lVar5,pvVar6);
    } while (__ptr != pvVar6);
    __ptr = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
    while (pvVar6 != __ptr) {
      pvVar6 = (void *)((long)pvVar6 + -0xf0);
      FUN_00ee0dfc(pvVar6);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00bba1ec  FUN_00bba1ec  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bba1ec(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,ulong param_6,uint param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 uStack_138;
  ulong local_130;
  undefined8 uStack_128;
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
  local_130 = param_6 & 0xffffffff;
  local_120 = (ulong)param_7;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_138 = 0;
  uStack_128 = 0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00bba268 to 00bba293 has its CatchHandler @ 00bba2d8 */
  local_140 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x114,&local_140,0);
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


// ==== 00bba2f8  FUN_00bba2f8  size=100

void FUN_00bba2f8(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_01942688;
  if (__ptr != (void *)0x0) {
    param_1[0x18] = (long)__ptr;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  return;
}


// ==== 00bba35c  FUN_00bba35c  size=108

void FUN_00bba35c(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_01942688;
  if (__ptr != (void *)0x0) {
    param_1[0x18] = (long)__ptr;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  free(param_1);
  return;
}


// ==== 00bba3c8  FUN_00bba3c8  size=120

void FUN_00bba3c8(long param_1)

{
  void *pvVar1;
  undefined1 auStack_58 [16];
  void *local_48;
  void *local_40;
  
                    /* try { // try from 00bba3e0 to 00bba3e7 has its CatchHandler @ 00bba480 */
  FUN_00bb4954(auStack_58,param_1 + 0xa0);
                    /* try { // try from 00bba3e8 to 00bba3f3 has its CatchHandler @ 00bba440 */
  FUN_00bb4894(param_1,auStack_58);
  pvVar1 = local_48;
  if (local_48 != (void *)0x0) {
    while (local_40 != pvVar1) {
      FUN_00ee0dfc((void *)((long)local_40 + -0xf0));
      local_40 = (void *)((long)local_40 + -0xf0);
    }
    local_40 = pvVar1;
    free(local_48);
  }
  return;
}


// ==== 00bba4cc  FUN_00bba4cc  size=104

void FUN_00bba4cc(long *param_1)

{
  void *__ptr;
  void *pvVar1;
  void *pvVar2;
  
  if (((*(byte *)(param_1 + 0xe) & 1) != 0) &&
     (pvVar2 = (void *)param_1[0x11], pvVar2 != (void *)0x0)) {
    pvVar1 = (void *)param_1[0x12];
    __ptr = pvVar2;
    if (pvVar1 != pvVar2) {
      do {
        pvVar1 = (void *)((long)pvVar1 + -0x80);
        FUN_00ecf75c(pvVar1);
      } while (pvVar2 != pvVar1);
      __ptr = (void *)param_1[0x11];
    }
    param_1[0x12] = (long)pvVar2;
    free(__ptr);
  }
                    /* WARNING: Could not recover jumptable at 0x00bba530. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}


// ==== 00bba534  FUN_00bba534  size=172

void FUN_00bba534(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 local_28;
  
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_28 = 0;
    lVar2 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_28);
    if (lVar2 == 0) {
      *(undefined8 *)(param_1 + 0x78) = *param_2;
      uVar1 = *(undefined4 *)(param_2 + 1);
      *(undefined8 *)(param_1 + 0x90) = 0;
      *(undefined8 *)(param_1 + 0x98) = 0;
      *(undefined8 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x80) = uVar1;
      *(undefined8 *)(param_1 + 0x88) = param_2[2];
      *(undefined8 *)(param_1 + 0x90) = param_2[3];
      *(undefined8 *)(param_1 + 0x98) = param_2[4];
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00bba5d8 to 00bba5df has its CatchHandler @ 00bba5e0 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00bba5f4  FUN_00bba5f4  size=2980

/* WARNING: Type propagation algorithm not settling */

void FUN_00bba5f4(undefined8 *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  void *pvVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  long *plVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  undefined8 **ppuVar14;
  int extraout_w1;
  long lVar15;
  undefined1 uVar16;
  undefined8 *puVar17;
  long *plVar18;
  long lVar19;
  undefined8 *unaff_x26;
  void **ppvVar20;
  long lVar21;
  long local_228;
  ulong local_220;
  long local_218;
  ulong local_210;
  long local_208;
  uint local_1fc;
  void *local_1f8;
  void *local_1f0;
  undefined8 local_1e8;
  undefined8 *local_1e0;
  undefined8 *local_1d8;
  int local_1c4;
  undefined8 *local_1c0;
  int local_1b8;
  void *local_1b0;
  void *pvStack_1a8;
  long local_1a0;
  undefined8 **local_198;
  undefined8 **ppuStack_190;
  undefined8 **local_188;
  void **ppvStack_180;
  undefined8 *local_178;
  long *local_170;
  long *local_168;
  ulong local_160;
  undefined1 auStack_158 [16];
  long *local_148;
  undefined8 local_140;
  long *local_138;
  undefined8 **local_130;
  undefined8 **ppuStack_128;
  undefined8 **local_120;
  void **local_118;
  undefined8 *local_110;
  long *local_108;
  long *local_100;
  undefined8 *local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined8 **local_b0;
  undefined8 **ppuStack_a8;
  undefined8 **local_a0;
  void **ppvStack_98;
  undefined1 local_90;
  long *local_88;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_1c0 = (undefined8 *)0xffffffffffffffff;
  pvStack_1a8 = (void *)0x0;
  local_1a0 = 0;
  local_1b0 = (void *)0x0;
  local_1b8 = 0;
  uVar12 = *(long *)(param_2 + 8) - *(long *)(param_2 + 6);
  if (uVar12 != 0) {
    if ((ulong)((long)uVar12 >> 4) >> 0x39 != 0) goto LAB_00bbb188;
                    /* try { // try from 00bba658 to 00bba65b has its CatchHandler @ 00bbb2fc */
    pvStack_1a8 = (void *)FUN_0068b3fc(uVar12 * 8);
    local_1a0 = (long)pvStack_1a8 + ((long)uVar12 >> 4) * 0x80;
  }
  local_e8 = 0;
  uStack_e0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  local_f0._0_4_ = *param_2;
  local_d8 = param_2[1];
  local_1c4 = (int)(uVar12 >> 4);
  local_d0 = 2;
                    /* try { // try from 00bba698 to 00bba69f has its CatchHandler @ 00bbb2ec */
  local_1b0 = pvStack_1a8;
  FUN_00bb5a74(&local_1e0,(long)(uVar12 * 0x10000000) >> 0x20);
  local_1f8 = (void *)0x0;
  local_1f0 = (void *)0x0;
  local_1e8 = 0;
  if (0 < local_1c4) {
    lVar21 = 0;
    lVar19 = 0;
    puVar1 = PTR_DAT_01997920 + 0x10;
    do {
      puVar11 = (undefined8 *)(*(long *)(param_2 + 6) + lVar19 * 0x10);
      uStack_e0 = puVar11[1];
      local_e8 = *puVar11;
      local_1fc = 0;
                    /* try { // try from 00bba6f0 to 00bba6f7 has its CatchHandler @ 00bbb630 */
      FUN_00728708(&local_220,*(undefined8 *)(param_2 + 2));
                    /* try { // try from 00bba704 to 00bba70f has its CatchHandler @ 00bbb484 */
      (**(code **)(**(long **)(param_2 + 4) + 0x38))(&local_228,*(long **)(param_2 + 4),&local_f0);
                    /* try { // try from 00bba710 to 00bba71f has its CatchHandler @ 00bbb5e0 */
      FUN_00bb5b80(&local_210,&local_220,&local_228);
      lVar15 = local_208;
      local_208 = 0;
      plVar18 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar18 == (long *)0x0) {
        unaff_x26 = (undefined8 *)0x0;
        ppvVar20 = (void **)0x0;
      }
      else {
        uVar7 = (**(code **)(*plVar18 + 0x28))(plVar18);
        unaff_x26 = (undefined8 *)((ulong)~uVar7 & 1);
        uVar7 = (**(code **)(*plVar18 + 0x28))(plVar18);
        ppvVar20 = (void **)((ulong)plVar18 | (ulong)~uVar7 & 1);
      }
                    /* try { // try from 00bba770 to 00bba777 has its CatchHandler @ 00bbb47c */
      plVar9 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00bba77c to 00bba787 has its CatchHandler @ 00bbb544 */
      FUN_00fd852c(plVar9,1,2);
      *plVar9 = (long)puVar1;
      if (lVar15 == 0) {
                    /* try { // try from 00bbb170 to 00bbb173 has its CatchHandler @ 00bbb4c8 */
        FUN_006b48cc();
LAB_00bbb174:
                    /* try { // try from 00bbb174 to 00bbb177 has its CatchHandler @ 00bbb48c */
        FUN_006b48cc();
LAB_00bbb178:
                    /* try { // try from 00bbb178 to 00bbb17b has its CatchHandler @ 00bbb470 */
        FUN_006b6680();
        goto LAB_00bbb17c;
      }
                    /* try { // try from 00bba794 to 00bba79f has its CatchHandler @ 00bbb474 */
      FUN_00fd84d0(plVar9,lVar15);
      local_148 = plVar9;
                    /* try { // try from 00bba7a4 to 00bba7ab has its CatchHandler @ 00bbb508 */
      plVar10 = (long *)FUN_00fd8478(lVar15);
      local_160 = 0;
      if (plVar10 == (long *)0x0) {
        local_160 = 0;
      }
      else {
        uVar7 = (**(code **)(*plVar10 + 0x28))(plVar10);
        local_160 = (ulong)plVar10 | (ulong)~uVar7 & 1;
      }
      FUN_00fd7768(auStack_158,&local_160);
      if (local_148 == (long *)0x0) goto LAB_00bbb174;
      FUN_00fd781c(local_148 + 0xb,auStack_158);
      FUN_00fd77b8(auStack_158);
      plVar10 = (long *)(local_160 & 0xfffffffffffffffc);
      if ((plVar10 != (long *)0x0) && (uVar12 = local_160 & 3, local_160 = 0, uVar12 == 0)) {
        (**(code **)(*plVar10 + 0x30))();
      }
      plVar10 = local_148;
      local_198 = &local_f0;
      ppuStack_190 = &local_1c0;
      local_188 = (undefined8 **)&local_1fc;
      local_148 = (long *)0x0;
      local_178 = (undefined8 *)CONCAT71(local_178._1_7_,1);
      ppvStack_180 = ppvVar20;
      local_170 = plVar9;
      if ((*(byte *)(lVar15 + 0x50) & 0x6c) != 0) goto LAB_00bbb178;
                    /* try { // try from 00bba86c to 00bba86f has its CatchHandler @ 00bbb4dc */
      puVar11 = (undefined8 *)FUN_01002a1c();
      local_140 = *puVar11;
      local_138 = (long *)puVar11[1];
      if (local_138 != (long *)0x0) {
        FUN_0192a820(1,local_138 + 1);
      }
      plVar9 = local_170;
      local_110 = (undefined8 *)((ulong)local_110 & 0xffffffffffffff00);
      local_108 = (long *)0x0;
      if (local_170 == (long *)0x0) {
        local_90 = 0;
        local_88 = plVar9;
      }
      else {
        uVar12 = FUN_00fd844c(local_170);
        ppvVar20 = ppvStack_180;
        if ((uVar12 & 1) == 0) {
          uVar16 = local_178._0_1_;
          ppvStack_180 = (void **)0x0;
          local_178 = (undefined8 *)((ulong)local_178 & 0xffffffffffffff00);
          local_170 = (long *)0x0;
          local_90 = 0;
          ppuStack_128 = ppuStack_190;
          local_130 = local_198;
          local_120 = local_188;
          local_118 = ppvVar20;
          local_110 = (undefined8 *)CONCAT71(local_110._1_7_,uVar16);
          local_108 = plVar9;
          local_88 = (long *)0x0;
          uVar12 = FUN_00fd844c(plVar9);
          if ((uVar12 & 1) == 0) {
            local_118 = (void **)0x0;
            local_110 = (undefined8 *)((ulong)local_110 & 0xffffffffffffff00);
            ppuStack_a8 = ppuStack_128;
            local_b0 = local_130;
            local_a0 = local_120;
            ppvStack_98 = ppvVar20;
            local_108 = (long *)0x0;
            local_90 = uVar16;
            local_88 = plVar9;
          }
        }
        else {
          local_90 = 0;
          local_88 = (long *)0x0;
        }
      }
      local_80 = FUN_00bbb7a0;
      local_78 = FUN_00bbbb58;
      FUN_00bbb704(&local_130);
                    /* try { // try from 00bba93c to 00bba94f has its CatchHandler @ 00bbb420 */
      FUN_00fd8658(lVar15,&local_b0,&local_140,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar9 = local_138;
      if ((local_138 != (long *)0x0) &&
         (lVar13 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar13 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      FUN_00bbb704(&local_198);
                    /* try { // try from 00bba9a4 to 00bba9a7 has its CatchHandler @ 00bbb4d0 */
      FUN_006b4a24(local_148);
      if (local_148 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar18 != (long *)0x0) && (unaff_x26 == (undefined8 *)0x0)) {
        (**(code **)(*plVar18 + 0x30))(plVar18);
      }
      FUN_00fd90b4(lVar15);
      plVar18 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar18 != (long *)0x0) {
        uVar7 = (**(code **)(*plVar18 + 0x28))(plVar18);
        plVar18 = (long *)((ulong)plVar18 | (ulong)~uVar7 & 1);
      }
      if (plVar10 != (long *)0x0) {
        FUN_00fd90b4(plVar10);
      }
      if (((long *)((ulong)plVar18 & 0xfffffffffffffffc) != (long *)0x0) &&
         (((ulong)plVar18 & 3) == 0)) {
        (**(code **)(*(long *)((ulong)plVar18 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_208 != 0) {
        FUN_00fd90b4();
        local_208 = 0;
      }
      plVar18 = (long *)(local_210 & 0xfffffffffffffffc);
      if ((plVar18 != (long *)0x0) && (uVar12 = local_210 & 3, local_210 = 0, uVar12 == 0)) {
        (**(code **)(*plVar18 + 0x30))();
      }
                    /* try { // try from 00bbaa5c to 00bbaa5f has its CatchHandler @ 00bbb41c */
      FUN_00bb8b10(local_228);
      if (local_228 != 0) {
        FUN_00fd90b4();
      }
      if (local_218 != 0) {
        FUN_00fd90b4();
        local_218 = 0;
      }
      plVar18 = (long *)(local_220 & 0xfffffffffffffffc);
      if ((plVar18 != (long *)0x0) && (uVar12 = local_220 & 3, local_220 = 0, uVar12 == 0)) {
        (**(code **)(*plVar18 + 0x30))();
      }
      puVar11 = local_1e0;
      uVar7 = local_1fc;
      if (local_1b8 != 0) {
                    /* try { // try from 00bbabd4 to 00bbabd7 has its CatchHandler @ 00bbb1a4 */
        (**(code **)(**(long **)(param_2 + 4) + 0x48))();
        goto LAB_00bbb080;
      }
      uVar12 = (ulong)local_1fc;
      plVar18 = *(long **)((long)local_1e0 + lVar21 + 0x28);
      lVar15 = *plVar18;
      if ((lVar15 == 0) || (lVar13 = lVar15, (ulong)(plVar18[1] - lVar15) < uVar12)) {
        lVar15 = FUN_014cc7ac((long)local_1e0 + lVar21 + 8,uVar12,uVar12,0xffffffffffffffff);
        plVar18 = *(long **)((long)puVar11 + lVar21 + 0x28);
        lVar13 = *plVar18;
      }
      *plVar18 = lVar13 + uVar12;
      *(long *)((long)puVar11 + lVar21 + 0x50) = lVar15;
      *(ulong *)((long)puVar11 + lVar21 + 0x58) = lVar15 + uVar12;
      if ((uVar7 != 0) && (lVar15 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      *(ulong *)((long)puVar11 + lVar21 + 0x60) = uVar12;
      *(long *)((long)puVar11 + lVar21 + 0x68) = lVar15;
      uStack_c0 = *(undefined8 *)((long)local_1e0 + lVar21 + 0x68);
      local_c8 = *(undefined8 *)((long)local_1e0 + lVar21 + 0x60);
                    /* try { // try from 00bbab10 to 00bbab43 has its CatchHandler @ 00bbb418 */
      (**(code **)(**(long **)(param_2 + 4) + 0x40))(*(long **)(param_2 + 4),&local_f0);
      lVar19 = lVar19 + 1;
      lVar21 = lVar21 + 0x70;
    } while (lVar19 < local_1c4);
  }
                    /* try { // try from 00bbab54 to 00bbab5b has its CatchHandler @ 00bbb2e8 */
  FUN_00728708(&local_220,*(undefined8 *)(param_2 + 2));
                    /* try { // try from 00bbab68 to 00bbab6f has its CatchHandler @ 00bbb2e4 */
  (**(code **)(**(long **)(param_2 + 4) + 0x50))(&local_228);
                    /* try { // try from 00bbab70 to 00bbab7f has its CatchHandler @ 00bbb2dc */
  FUN_00b9ef0c(&local_210,&local_220,&local_228);
  lVar19 = local_208;
  local_208 = 0;
  plVar18 = (long *)(local_210 & 0xfffffffffffffffc);
  if (plVar18 == (long *)0x0) {
    uVar7 = 0;
    puVar11 = (undefined8 *)0x0;
  }
  else {
    uVar7 = (**(code **)(*plVar18 + 0x28))(plVar18);
    uVar7 = ~uVar7 & 1;
    uVar8 = (**(code **)(*plVar18 + 0x28))(plVar18);
    puVar11 = (undefined8 *)((ulong)plVar18 | (ulong)~uVar8 & 1);
  }
                    /* try { // try from 00bbabe4 to 00bbabeb has its CatchHandler @ 00bbb2d4 */
  plVar9 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00bbabf0 to 00bbabfb has its CatchHandler @ 00bbb2c4 */
  FUN_00fd852c(plVar9,1,2);
  *plVar9 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar19 == 0) {
LAB_00bbb17c:
                    /* try { // try from 00bbb17c to 00bbb17f has its CatchHandler @ 00bbb350 */
    FUN_006b48cc();
LAB_00bbb180:
                    /* try { // try from 00bbb180 to 00bbb183 has its CatchHandler @ 00bbb280 */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00bbac10 to 00bbac1b has its CatchHandler @ 00bbb350 */
    FUN_00fd84d0(plVar9,lVar19);
    local_148 = plVar9;
                    /* try { // try from 00bbac20 to 00bbac27 has its CatchHandler @ 00bbb2b8 */
    plVar10 = (long *)FUN_00fd8478(lVar19);
    local_160 = 0;
    if (plVar10 == (long *)0x0) {
      local_160 = 0;
    }
    else {
      uVar8 = (**(code **)(*plVar10 + 0x28))(plVar10);
      local_160 = (ulong)plVar10 | (ulong)~uVar8 & 1;
    }
    FUN_00fd7768(auStack_158,&local_160);
    if (local_148 == (long *)0x0) goto LAB_00bbb180;
    FUN_00fd781c(local_148 + 0xb,auStack_158);
    FUN_00fd77b8(auStack_158);
    plVar10 = (long *)(local_160 & 0xfffffffffffffffc);
    if ((plVar10 != (long *)0x0) && (uVar12 = local_160 & 3, local_160 = 0, uVar12 == 0)) {
      (**(code **)(*plVar10 + 0x30))();
    }
    plVar10 = local_148;
    local_198 = &local_1e0;
    ppuStack_190 = (undefined8 **)&local_1c4;
    local_188 = &local_1c0;
    ppvStack_180 = &local_1f8;
    local_148 = (long *)0x0;
    local_170 = (long *)CONCAT71(local_170._1_7_,1);
    local_178 = puVar11;
    local_168 = plVar9;
    if ((*(byte *)(lVar19 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 00bbacec to 00bbacef has its CatchHandler @ 00bbb30c */
      puVar11 = (undefined8 *)FUN_01002a1c();
      local_140 = *puVar11;
      local_138 = (long *)puVar11[1];
      if (local_138 != (long *)0x0) {
        FUN_0192a820(1,local_138 + 1);
      }
      plVar9 = local_168;
      local_108 = (long *)((ulong)local_108 & 0xffffffffffffff00);
      local_100 = (long *)0x0;
      if (local_168 == (long *)0x0) {
        uVar16 = 0;
      }
      else {
        uVar12 = FUN_00fd844c(local_168);
        puVar11 = local_178;
        if ((uVar12 & 1) == 0) {
          uVar16 = local_170._0_1_;
          local_178 = (undefined8 *)0x0;
          local_170 = (long *)((ulong)local_170 & 0xffffffffffffff00);
          local_168 = (long *)0x0;
          ppuStack_128 = ppuStack_190;
          local_130 = local_198;
          local_118 = ppvStack_180;
          local_120 = local_188;
          local_110 = puVar11;
          local_108 = (long *)CONCAT71(local_108._1_7_,uVar16);
          local_100 = plVar9;
          unaff_x26 = puVar11;
        }
        else {
          uVar16 = 0;
          plVar9 = (long *)0x0;
        }
      }
      local_80 = (code *)PTR_FUN_019996d0;
      local_78 = (code *)0x0;
                    /* try { // try from 00bbad74 to 00bbad7b has its CatchHandler @ 00bbb240 */
      ppuVar14 = (undefined8 **)FUN_0068b3fc(0x38);
      *(undefined1 *)(ppuVar14 + 5) = 0;
      ppuVar14[6] = (undefined8 *)0x0;
      if ((plVar9 != (long *)0x0) && (uVar12 = FUN_00fd844c(plVar9), (uVar12 & 1) == 0)) {
        puVar11 = ppuVar14[6];
        local_110 = (undefined8 *)0x0;
        ppuVar14[4] = unaff_x26;
        local_108 = (long *)((ulong)local_108 & 0xffffffffffffff00);
        ppuVar14[1] = ppuStack_128;
        *ppuVar14 = local_130;
        ppuVar14[3] = local_118;
        ppuVar14[2] = local_120;
        local_100 = (long *)0x0;
        if (puVar11 != (undefined8 *)0x0) {
          if (*(char *)(ppuVar14 + 5) == '\0') {
            FUN_00fd90b4();
            puVar11 = ppuVar14[6];
          }
                    /* try { // try from 00bbadcc to 00bbadcf has its CatchHandler @ 00bbb198 */
          FUN_006bf548(puVar11);
        }
        *(undefined1 *)(ppuVar14 + 5) = uVar16;
        ppuVar14[6] = plVar9;
      }
      local_80 = FUN_00bbbcc0;
      local_78 = FUN_00bbc2a4;
      local_b0 = ppuVar14;
      FUN_00bbbc24(&local_130);
                    /* try { // try from 00bbadf8 to 00bbae0b has its CatchHandler @ 00bbb220 */
      FUN_00fd8658(lVar19,&local_b0,&local_140,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar9 = local_138;
      if ((local_138 != (long *)0x0) &&
         (lVar21 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar21 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      FUN_00bbbc24(&local_198);
                    /* try { // try from 00bbae60 to 00bbae63 has its CatchHandler @ 00bbb21c */
      FUN_006b4a24(local_148);
      if (local_148 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar18 != (long *)0x0) && (uVar7 == 0)) {
        (**(code **)(*plVar18 + 0x30))(plVar18);
      }
      FUN_00fd90b4(lVar19);
      plVar18 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar18 == (long *)0x0) {
        uVar12 = 0;
      }
      else {
        uVar7 = (**(code **)(*plVar18 + 0x28))(plVar18);
        uVar12 = (ulong)plVar18 | (ulong)~uVar7 & 1;
      }
      if (plVar10 != (long *)0x0) {
        FUN_00fd90b4(plVar10);
      }
      if (((long *)(uVar12 & 0xfffffffffffffffc) != (long *)0x0) && ((uVar12 & 3) == 0)) {
        (**(code **)(*(long *)(uVar12 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_208 != 0) {
        FUN_00fd90b4();
        local_208 = 0;
      }
      plVar18 = (long *)(local_210 & 0xfffffffffffffffc);
      if ((plVar18 != (long *)0x0) && (uVar12 = local_210 & 3, local_210 = 0, uVar12 == 0)) {
        (**(code **)(*plVar18 + 0x30))();
      }
                    /* try { // try from 00bbaf18 to 00bbaf1b has its CatchHandler @ 00bbb218 */
      FUN_00ba2044(local_228);
      if (local_228 != 0) {
        FUN_00fd90b4();
      }
      if (local_218 != 0) {
        FUN_00fd90b4();
        local_218 = 0;
      }
      plVar18 = (long *)(local_220 & 0xfffffffffffffffc);
      if ((plVar18 == (long *)0x0) || (uVar12 = local_220 & 3, local_220 = 0, uVar12 != 0)) {
        if (local_1f8 == local_1f0) goto LAB_00bbb080;
      }
      else {
        (**(code **)(*plVar18 + 0x30))();
        if (local_1f8 == local_1f0) goto LAB_00bbb080;
      }
      puVar1 = PTR_PTR_0199d768;
      if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00bbaf7c to 00bbaf97 has its CatchHandler @ 00bbb1a0 */
        FUN_00bba1ec(PTR_PTR_0199d768,1,"Deleting {} corrupted entrees. key type: {}, data type: {}"
                     ,0x3a,(long)local_1f0 - (long)local_1f8 >> 4,*param_2,param_2[1]);
      }
      uVar2 = *param_2;
      uVar3 = param_2[1];
                    /* try { // try from 00bbaf9c to 00bbafa7 has its CatchHandler @ 00bbb214 */
      FUN_00728e14(&local_b0,&local_1f8);
                    /* try { // try from 00bbafac to 00bbafbf has its CatchHandler @ 00bbb1fc */
      FUN_00b9bb20(&local_130,uVar2,uVar3,&local_b0,*(undefined8 *)(param_2 + 2),
                   *(undefined8 *)(param_2 + 4));
      ppuVar14 = local_130;
      local_130 = (undefined8 **)0x0;
                    /* try { // try from 00bbafc8 to 00bbafcf has its CatchHandler @ 00bbb1a8 */
      FUN_009019e0(ppuVar14);
      if (ppuVar14 != (undefined8 **)0x0) {
        lVar19 = FUN_0192a880(0xffffffffffffffff,ppuVar14 + 1);
        if (lVar19 == 0) {
          (*(code *)(*ppuVar14)[2])(ppuVar14);
        }
        ppuVar14 = local_130;
        if ((local_130 != (undefined8 **)0x0) &&
           (lVar19 = FUN_0192a880(0xffffffffffffffff,local_130 + 1), lVar19 == 0)) {
          (*(code *)(*ppuVar14)[2])(ppuVar14);
        }
      }
      if (local_b0 != (undefined8 **)0x0) {
        ppuStack_a8 = local_b0;
        free(local_b0);
      }
      if (((puVar1[0x10] & 0xf) != 0) && (extraout_w1 != 0)) {
                    /* try { // try from 00bbb044 to 00bbb057 has its CatchHandler @ 00bbb19c */
        thunk_FUN_01849690(1,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                           "Failed to clean up invalid entry",0x20);
      }
LAB_00bbb080:
      pvVar6 = pvStack_1a8;
      pvVar5 = local_1b0;
      local_1b0 = (void *)0x0;
      pvStack_1a8 = (void *)0x0;
      *param_1 = local_1c0;
      *(int *)(param_1 + 1) = local_1b8;
      param_1[3] = pvVar6;
      param_1[2] = pvVar5;
      param_1[4] = local_1a0;
      local_1a0 = 0;
      if (local_1f8 != (void *)0x0) {
        local_1f0 = local_1f8;
        free(local_1f8);
      }
      puVar11 = local_1e0;
      if (local_1e0 != (undefined8 *)0x0) {
        while (local_1d8 != puVar11) {
          puVar17 = local_1d8 + -0xe;
          (**(code **)*puVar17)(puVar17);
          local_1d8 = puVar17;
        }
        local_1d8 = puVar11;
        free(local_1e0);
      }
      pvVar6 = local_1b0;
      pvVar5 = pvStack_1a8;
      if (local_1b0 != (void *)0x0) {
        while (pvVar5 != pvVar6) {
          FUN_00ecf75c((void *)((long)pvVar5 + -0x80));
          pvVar5 = (void *)((long)pvVar5 + -0x80);
        }
        pvStack_1a8 = pvVar6;
        free(local_1b0);
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
                    /* try { // try from 00bbb184 to 00bbb187 has its CatchHandler @ 00bbb30c */
  FUN_006b6680();
LAB_00bbb188:
                    /* try { // try from 00bbb188 to 00bbb193 has its CatchHandler @ 00bbb2fc */
                    /* WARNING: Subroutine does not return */
  FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
}


// ==== 00bbb704  FUN_00bbb704  size=148

void FUN_00bbb704(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x28) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x18);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x18) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x28);
      cVar2 = *(char *)(param_1 + 0x20);
      *(undefined1 *)(param_1 + 0x20) = 0;
      *(undefined8 *)(param_1 + 0x28) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00bbb764 to 00bbb76b has its CatchHandler @ 00bbb798 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x28);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x20) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x28);
      }
                    /* try { // try from 00bbb784 to 00bbb787 has its CatchHandler @ 00bbb79c */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x28) = 0;
    }
  }
  return;
}


// ==== 00bbb7a0  FUN_00bbb7a0  size=752

void FUN_00bbb7a0(long param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 uVar8;
  long *plVar9;
  undefined8 local_80;
  long *local_78 [3];
  undefined1 auStack_60 [8];
  int local_58 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_3 != (undefined8 *)0x0) {
    local_50 = *param_3;
    piVar5 = (int *)(param_1 + 0x88);
    *param_3 = 0;
    local_58[0] = 1;
    local_80 = 0;
    if (local_58 == piVar5) {
LAB_00bbb818:
      FUN_018f5594(&local_50);
    }
    else {
      iVar1 = *piVar5;
      *piVar5 = 2;
      if (iVar1 != 1) {
LAB_00bbb808:
        *(undefined8 *)(param_1 + 0x90) = local_50;
        local_50 = 0;
        *(undefined4 *)(param_1 + 0x88) = 1;
        goto LAB_00bbb818;
      }
      FUN_018f5594((undefined8 *)(param_1 + 0x90));
      if (local_58[0] == 0) {
        *(undefined8 *)(param_1 + 0xa0) = local_40;
        *(undefined8 *)(param_1 + 0x98) = uStack_48;
        *(undefined8 *)(param_1 + 0x90) = local_50;
      }
      else if (local_58[0] == 1) goto LAB_00bbb808;
      *piVar5 = local_58[0];
    }
    FUN_018f5594(&local_80);
  }
  piVar5 = (int *)(param_1 + 0x88);
  plVar9 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar9 == (long *)0x0) {
      local_78[0] = (long *)0x0;
      iVar1 = *piVar5;
    }
    else {
      uVar4 = (**(code **)(*plVar9 + 0x28))(plVar9);
      if ((uVar4 & 1) == 0) goto LAB_00bbb860;
      iVar1 = *piVar5;
      local_78[0] = plVar9;
    }
    if (iVar1 != 0) goto LAB_00bbb870;
LAB_00bbb88c:
    uVar8 = *(undefined4 *)(param_1 + 0x90);
    cVar2 = *(char *)(param_1 + 0xa0);
    piVar5 = (int *)FUN_01765d64();
    if (*piVar5 != 0) goto LAB_00bbb8a0;
    if (cVar2 != '\0') {
      *(undefined4 *)param_4[2] = uVar8;
      goto LAB_00bbb8ec;
    }
    if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
      puVar6 = (undefined4 *)*param_4;
                    /* try { // try from 00bbb9f8 to 00bbba13 has its CatchHandler @ 00bbba9c */
      FUN_00bb90c0(PTR_PTR_0199d768,1,"Map data not found for key type: {}, data type: {}, uid: {}."
                   ,0x3c,*puVar6,puVar6[6],*(undefined8 *)(puVar6 + 2),*(undefined8 *)(puVar6 + 4));
    }
    lVar7 = param_4[1];
    uVar8 = 1;
  }
  else {
LAB_00bbb860:
    local_78[0] = (long *)((ulong)plVar9 | 1);
    if (*piVar5 == 0) goto LAB_00bbb88c;
LAB_00bbb870:
                    /* try { // try from 00bbb870 to 00bbb8df has its CatchHandler @ 00bbba9c */
    FUN_006ba064(auStack_60,piVar5);
LAB_00bbb8a0:
    if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
      puVar6 = (undefined4 *)*param_4;
      FUN_00bb90c0(PTR_PTR_0199d768,1,
                   "An internal error occured while querying map data for key type: {}, data type: {}, uid: {}."
                   ,0x5b,*puVar6,puVar6[6],*(undefined8 *)(puVar6 + 2),*(undefined8 *)(puVar6 + 4));
    }
    lVar7 = param_4[1];
    uVar8 = 2;
  }
  *(undefined4 *)(lVar7 + 8) = uVar8;
LAB_00bbb8ec:
  local_58[0] = 0;
  uVar4 = param_4[3];
  plVar9 = (long *)(uVar4 & 0xfffffffffffffffc);
  if ((plVar9 != (long *)0x0) && (param_4[3] = 0, (uVar4 & 3) == 0)) {
    (**(code **)(*plVar9 + 0x30))();
  }
  lVar7 = param_4[5];
  cVar2 = *(char *)(param_4 + 4);
  *(undefined1 *)(param_4 + 4) = 0;
  param_4[5] = 0;
  if (lVar7 == 0) {
                    /* try { // try from 00bbba20 to 00bbba23 has its CatchHandler @ 00bbba94 */
    FUN_006b60c0();
  }
  else {
    uVar4 = FUN_00fd844c(lVar7);
    if ((uVar4 & 1) == 0) {
      *(int *)(lVar7 + 0x88) = local_58[0];
      if (local_58[0] == 1) {
        *(undefined8 *)(lVar7 + 0x90) = local_50;
        local_50 = 0;
      }
                    /* try { // try from 00bbb950 to 00bbb95b has its CatchHandler @ 00bbbae8 */
      FUN_00fd9030(lVar7,local_78);
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar7);
      }
                    /* try { // try from 00bbb968 to 00bbb96f has its CatchHandler @ 00bbba90 */
      FUN_006bf548(lVar7);
      if (local_58[0] == 1) {
        FUN_018f5594(&local_50);
      }
      plVar9 = (long *)((ulong)local_78[0] & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) &&
         (uVar4 = (ulong)local_78[0] & 3, local_78[0] = (long *)0x0, uVar4 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bbba24 to 00bbba27 has its CatchHandler @ 00bbbae8 */
  FUN_006b6160();
}


// ==== 00bbbb58  FUN_00bbbb58  size=200

undefined8 FUN_00bbbb58(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 4) = 0;
    param_3[5] = 0;
    if ((param_2[5] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      uVar6 = param_2[1];
      uVar5 = *param_2;
      param_3[2] = param_2[2];
      param_3[1] = uVar6;
      *param_3 = uVar5;
      uVar5 = param_2[3];
      param_2[3] = 0;
      param_3[3] = uVar5;
      uVar3 = param_2[3];
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (param_2[3] = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      uVar2 = *(undefined1 *)(param_2 + 4);
      *(undefined1 *)(param_2 + 4) = 0;
      uVar5 = param_2[5];
      param_2[5] = 0;
      lVar4 = param_3[5];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 4) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[5];
        }
                    /* try { // try from 00bbbbf8 to 00bbbbfb has its CatchHandler @ 00bbbc20 */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 4) = uVar2;
      param_3[5] = uVar5;
    }
  }
  FUN_00bbb704(param_2);
  return 0;
}


// ==== 00bbbc24  FUN_00bbbc24  size=148

void FUN_00bbbc24(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x30) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x20);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x20) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x30);
      cVar2 = *(char *)(param_1 + 0x28);
      *(undefined1 *)(param_1 + 0x28) = 0;
      *(undefined8 *)(param_1 + 0x30) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00bbbc84 to 00bbbc8b has its CatchHandler @ 00bbbcb8 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x30);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x28) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x30);
      }
                    /* try { // try from 00bbbca4 to 00bbbca7 has its CatchHandler @ 00bbbcbc */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x30) = 0;
    }
  }
  return;
}


// ==== 00bbbcc0  FUN_00bbbcc0  size=828

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bbbcc0(long param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  int iVar2;
  char cVar3;
  ulong uVar4;
  int *piVar5;
  void *__ptr;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  undefined8 local_148;
  int local_140;
  undefined8 local_138;
  long *local_130 [2];
  int local_120 [2];
  void *local_118;
  void *local_110;
  undefined1 auStack_a0 [64];
  
  param_4 = (undefined8 *)*param_4;
  if (param_3 != (undefined8 *)0x0) {
    local_118 = (void *)*param_3;
    *param_3 = 0;
    local_148 = 0;
    local_120[0] = 1;
    FUN_00ba0de8(param_1 + 0x88,local_120);
    if (local_120[0] == 0) {
      if (local_118 != (void *)0x0) {
        local_110 = local_118;
        free(local_118);
      }
    }
    else if (local_120[0] == 1) {
      FUN_018f5594(&local_118);
    }
    FUN_018f5594(&local_148);
  }
  piVar5 = (int *)(param_1 + 0x88);
  plVar8 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar8 == (long *)0x0) {
      local_130[0] = (long *)0x0;
      iVar2 = *piVar5;
    }
    else {
      uVar4 = (**(code **)(*plVar8 + 0x28))(plVar8);
      if ((uVar4 & 1) == 0) goto LAB_00bbbd6c;
      iVar2 = *piVar5;
      local_130[0] = plVar8;
    }
    if (iVar2 != 0) goto LAB_00bbbd7c;
LAB_00bbbd98:
    __ptr = *(void **)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 00bbbda4 to 00bbbda7 has its CatchHandler @ 00bbc194 */
    piVar5 = (int *)FUN_01765d64();
    if (*piVar5 == 0) {
      if (*(int *)param_4[1] < 1) {
        if (__ptr == (void *)0x0) goto LAB_00bbbde8;
      }
      else {
        lVar10 = 0;
        lVar7 = 0;
        lVar6 = (long)__ptr + 0x20;
        do {
          if (*(int *)(lVar6 + -0x20) != 0) {
            *(undefined4 *)(param_4[2] + 8) = 2;
            break;
          }
                    /* try { // try from 00bbbf40 to 00bbbf47 has its CatchHandler @ 00bbc1d4 */
          FUN_00ecf740(local_120);
          FUN_014cb7ac(auStack_a0,0,*(undefined8 *)(*(long *)*param_4 + lVar10 + 0x50),
                       *(undefined8 *)(*(long *)*param_4 + lVar10 + 0x58));
                    /* try { // try from 00bbbf64 to 00bbbf73 has its CatchHandler @ 00bbbfa4 */
          FUN_009a84c4(auStack_a0,local_120,0);
          FUN_014cb7d8(auStack_a0);
          lVar9 = param_4[2];
          lVar1 = *(long *)(lVar9 + 0x18);
          if (lVar1 == *(long *)(lVar9 + 0x20)) {
                    /* try { // try from 00bbbf0c to 00bbbf13 has its CatchHandler @ 00bbc1a0 */
            FUN_00bbc2f0(lVar9 + 0x10,local_120);
          }
          else {
                    /* try { // try from 00bbbf8c to 00bbbf97 has its CatchHandler @ 00bbc1a8 */
            FUN_00ecefd4(lVar1,local_120);
            *(long *)(lVar9 + 0x18) = lVar1 + 0x80;
          }
          FUN_00ecf75c(local_120);
          lVar7 = lVar7 + 1;
          lVar6 = lVar6 + 0x48;
          lVar10 = lVar10 + 0x70;
        } while (lVar7 < *(int *)param_4[1]);
      }
      free(__ptr);
      goto LAB_00bbbde8;
    }
  }
  else {
LAB_00bbbd6c:
    local_130[0] = (long *)((ulong)plVar8 | 1);
    if (*piVar5 == 0) goto LAB_00bbbd98;
LAB_00bbbd7c:
                    /* try { // try from 00bbbd7c to 00bbbd87 has its CatchHandler @ 00bbc1cc */
    FUN_007bace8(local_120,piVar5);
  }
  if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00bbbdc8 to 00bbbddb has its CatchHandler @ 00bbc1cc */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d768,*(undefined8 *)(PTR_PTR_0199d768 + 8),
                       "An internal error occured while loading map data.",0x31);
  }
  *(undefined4 *)(param_4[2] + 8) = 2;
LAB_00bbbde8:
  local_140 = 0;
  uVar4 = param_4[4];
  plVar8 = (long *)(uVar4 & 0xfffffffffffffffc);
  if ((plVar8 != (long *)0x0) && (param_4[4] = 0, (uVar4 & 3) == 0)) {
    (**(code **)(*plVar8 + 0x30))();
  }
  lVar6 = param_4[6];
  cVar3 = *(char *)(param_4 + 5);
  *(undefined1 *)(param_4 + 5) = 0;
  param_4[6] = 0;
  if (lVar6 == 0) {
                    /* try { // try from 00bbc154 to 00bbc157 has its CatchHandler @ 00bbc1c4 */
    FUN_006b60c0();
  }
  else {
    uVar4 = FUN_00fd844c(lVar6);
    if ((uVar4 & 1) == 0) {
      *(int *)(lVar6 + 0x88) = local_140;
      if (local_140 == 1) {
        *(undefined8 *)(lVar6 + 0x90) = local_138;
        local_138 = 0;
      }
                    /* try { // try from 00bbbe4c to 00bbbe57 has its CatchHandler @ 00bbc234 */
      FUN_00fd9030(lVar6,local_130);
      if (cVar3 == '\0') {
        FUN_00fd90b4(lVar6);
      }
                    /* try { // try from 00bbbe64 to 00bbbe6b has its CatchHandler @ 00bbc1c0 */
      FUN_006bf548(lVar6);
      if (local_140 == 1) {
        FUN_018f5594(&local_138);
      }
      plVar8 = (long *)((ulong)local_130[0] & 0xfffffffffffffffc);
      if ((plVar8 != (long *)0x0) &&
         (uVar4 = (ulong)local_130[0] & 3, local_130[0] = (long *)0x0, uVar4 == 0)) {
        (**(code **)(*plVar8 + 0x30))();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bbc158 to 00bbc15b has its CatchHandler @ 00bbc234 */
  FUN_006b6160();
}


// ==== 00bbc2a4  FUN_00bbc2a4  size=76

undefined8 FUN_00bbc2a4(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  void *__ptr;
  
  if (param_1 == 1) {
    __ptr = (void *)*param_2;
    if (__ptr != (void *)0x0) {
      FUN_00bbbc24(__ptr);
      free(__ptr);
      return 0x38;
    }
  }
  else if (param_1 == 0) {
    *param_3 = *param_2;
    *param_2 = 0;
  }
  return 0x38;
}


// ==== 00bbc2f0  FUN_00bbc2f0  size=300

void FUN_00bbc2f0(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  
  lVar4 = param_1[1] - *param_1 >> 7;
  uVar1 = lVar4 + 1;
  if (uVar1 >> 0x39 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1;
  uVar3 = lVar2 >> 6;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0xfffffffffffffe < (ulong)(lVar2 >> 7)) {
    uVar1 = 0x1ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (uVar1 >> 0x39 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 << 7);
  }
  lVar5 = lVar2 + lVar4 * 0x80;
                    /* try { // try from 00bbc368 to 00bbc373 has its CatchHandler @ 00bbc41c */
  FUN_00ecefd4(lVar5,param_2);
  __ptr = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar2 = lVar2 + uVar1 * 0x80;
  lVar4 = lVar5 + 0x80;
  if (pvVar6 == __ptr) {
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
  }
  else {
    do {
      lVar5 = lVar5 + -0x80;
      pvVar6 = (void *)((long)pvVar6 + -0x80);
      FUN_00ecf954(lVar5,pvVar6);
    } while (__ptr != pvVar6);
    __ptr = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
    while (pvVar6 != __ptr) {
      pvVar6 = (void *)((long)pvVar6 + -0x80);
      FUN_00ecf75c(pvVar6);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00bbc434  FUN_00bbc434  size=100

void FUN_00bbc434(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_019426e8;
  if (__ptr != (void *)0x0) {
    param_1[0x18] = (long)__ptr;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  return;
}


// ==== 00bbc498  FUN_00bbc498  size=108

void FUN_00bbc498(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_019426e8;
  if (__ptr != (void *)0x0) {
    param_1[0x18] = (long)__ptr;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  free(param_1);
  return;
}


// ==== 00bbc504  FUN_00bbc504  size=124

void FUN_00bbc504(long param_1)

{
  void *pvVar1;
  undefined1 auStack_58 [16];
  void *local_48;
  void *local_40;
  
                    /* try { // try from 00bbc51c to 00bbc523 has its CatchHandler @ 00bbc5c4 */
  FUN_00bba5f4(auStack_58,param_1 + 0xa0);
                    /* try { // try from 00bbc524 to 00bbc52f has its CatchHandler @ 00bbc580 */
  FUN_00bba534(param_1,auStack_58);
  pvVar1 = local_48;
  if (local_48 != (void *)0x0) {
    while (local_40 != pvVar1) {
      FUN_00ecf75c((void *)((long)local_40 + -0x80));
      local_40 = (void *)((long)local_40 + -0x80);
    }
    local_40 = pvVar1;
    free(local_48);
  }
  return;
}


// ==== 00bbc610  FUN_00bbc610  size=2956

/* WARNING: Type propagation algorithm not settling */

void FUN_00bbc610(undefined8 *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  void *pvVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  long *plVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  undefined8 **ppuVar14;
  int extraout_w1;
  long lVar15;
  undefined1 uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  long *plVar19;
  long lVar20;
  undefined8 *unaff_x26;
  void **ppvVar21;
  long lVar22;
  long local_228;
  ulong local_220;
  long local_218;
  ulong local_210;
  long local_208;
  uint local_1fc;
  void *local_1f8;
  void *local_1f0;
  undefined8 local_1e8;
  undefined8 *local_1e0;
  undefined8 *local_1d8;
  int local_1c4;
  undefined8 *local_1c0;
  int local_1b8;
  void *local_1b0;
  void *pvStack_1a8;
  long local_1a0;
  undefined8 **local_198;
  undefined8 **ppuStack_190;
  undefined8 **local_188;
  void **ppvStack_180;
  undefined8 *local_178;
  long *local_170;
  long *local_168;
  ulong local_160;
  undefined1 auStack_158 [16];
  long *local_148;
  undefined8 local_140;
  long *local_138;
  undefined8 **local_130;
  undefined8 **ppuStack_128;
  undefined8 **local_120;
  void **local_118;
  undefined8 *local_110;
  long *local_108;
  long *local_100;
  undefined8 *local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined8 **local_b0;
  undefined8 **ppuStack_a8;
  undefined8 **local_a0;
  void **ppvStack_98;
  undefined1 local_90;
  long *local_88;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_1c0 = (undefined8 *)0xffffffffffffffff;
  pvStack_1a8 = (void *)0x0;
  local_1a0 = 0;
  local_1b0 = (void *)0x0;
  local_1b8 = 0;
  uVar12 = *(long *)(param_2 + 8) - *(long *)(param_2 + 6);
  if (uVar12 != 0) {
    uVar18 = (long)uVar12 >> 4;
    if (0x333333333333333 < uVar18) goto LAB_00bbd18c;
                    /* try { // try from 00bbc684 to 00bbc687 has its CatchHandler @ 00bbd300 */
    pvStack_1a8 = (void *)FUN_0068b3fc(uVar18 * 0x50);
    local_1a0 = (long)pvStack_1a8 + uVar18 * 0x50;
  }
  local_e8 = 0;
  uStack_e0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  local_f0._0_4_ = *param_2;
  local_d8 = param_2[1];
  local_1c4 = (int)(uVar12 >> 4);
  local_d0 = 2;
                    /* try { // try from 00bbc6c8 to 00bbc6cf has its CatchHandler @ 00bbd2f0 */
  local_1b0 = pvStack_1a8;
  FUN_00bb5a74(&local_1e0,(long)(uVar12 * 0x10000000) >> 0x20);
  local_1f8 = (void *)0x0;
  local_1f0 = (void *)0x0;
  local_1e8 = 0;
  if (0 < local_1c4) {
    lVar22 = 0;
    lVar20 = 0;
    puVar1 = PTR_DAT_01997920 + 0x10;
    do {
      puVar11 = (undefined8 *)(*(long *)(param_2 + 6) + lVar20 * 0x10);
      uStack_e0 = puVar11[1];
      local_e8 = *puVar11;
      local_1fc = 0;
                    /* try { // try from 00bbc720 to 00bbc727 has its CatchHandler @ 00bbd634 */
      FUN_00728708(&local_220,*(undefined8 *)(param_2 + 2));
                    /* try { // try from 00bbc734 to 00bbc73f has its CatchHandler @ 00bbd488 */
      (**(code **)(**(long **)(param_2 + 4) + 0x38))(&local_228,*(long **)(param_2 + 4),&local_f0);
                    /* try { // try from 00bbc740 to 00bbc74f has its CatchHandler @ 00bbd5e4 */
      FUN_00bb5b80(&local_210,&local_220,&local_228);
      lVar15 = local_208;
      local_208 = 0;
      plVar19 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar19 == (long *)0x0) {
        unaff_x26 = (undefined8 *)0x0;
        ppvVar21 = (void **)0x0;
      }
      else {
        uVar7 = (**(code **)(*plVar19 + 0x28))(plVar19);
        unaff_x26 = (undefined8 *)((ulong)~uVar7 & 1);
        uVar7 = (**(code **)(*plVar19 + 0x28))(plVar19);
        ppvVar21 = (void **)((ulong)plVar19 | (ulong)~uVar7 & 1);
      }
                    /* try { // try from 00bbc7a0 to 00bbc7a7 has its CatchHandler @ 00bbd480 */
      plVar9 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00bbc7ac to 00bbc7b7 has its CatchHandler @ 00bbd548 */
      FUN_00fd852c(plVar9,1,2);
      *plVar9 = (long)puVar1;
      if (lVar15 == 0) {
                    /* try { // try from 00bbd174 to 00bbd177 has its CatchHandler @ 00bbd4cc */
        FUN_006b48cc();
LAB_00bbd178:
                    /* try { // try from 00bbd178 to 00bbd17b has its CatchHandler @ 00bbd490 */
        FUN_006b48cc();
LAB_00bbd17c:
                    /* try { // try from 00bbd17c to 00bbd17f has its CatchHandler @ 00bbd474 */
        FUN_006b6680();
        goto LAB_00bbd180;
      }
                    /* try { // try from 00bbc7c4 to 00bbc7cf has its CatchHandler @ 00bbd478 */
      FUN_00fd84d0(plVar9,lVar15);
      local_148 = plVar9;
                    /* try { // try from 00bbc7d4 to 00bbc7db has its CatchHandler @ 00bbd50c */
      plVar10 = (long *)FUN_00fd8478(lVar15);
      local_160 = 0;
      if (plVar10 == (long *)0x0) {
        local_160 = 0;
      }
      else {
        uVar7 = (**(code **)(*plVar10 + 0x28))(plVar10);
        local_160 = (ulong)plVar10 | (ulong)~uVar7 & 1;
      }
      FUN_00fd7768(auStack_158,&local_160);
      if (local_148 == (long *)0x0) goto LAB_00bbd178;
      FUN_00fd781c(local_148 + 0xb,auStack_158);
      FUN_00fd77b8(auStack_158);
      plVar10 = (long *)(local_160 & 0xfffffffffffffffc);
      if ((plVar10 != (long *)0x0) && (uVar12 = local_160 & 3, local_160 = 0, uVar12 == 0)) {
        (**(code **)(*plVar10 + 0x30))();
      }
      plVar10 = local_148;
      local_198 = &local_f0;
      ppuStack_190 = &local_1c0;
      local_188 = (undefined8 **)&local_1fc;
      local_148 = (long *)0x0;
      local_178 = (undefined8 *)CONCAT71(local_178._1_7_,1);
      ppvStack_180 = ppvVar21;
      local_170 = plVar9;
      if ((*(byte *)(lVar15 + 0x50) & 0x6c) != 0) goto LAB_00bbd17c;
                    /* try { // try from 00bbc89c to 00bbc89f has its CatchHandler @ 00bbd4e0 */
      puVar11 = (undefined8 *)FUN_01002a1c();
      local_140 = *puVar11;
      local_138 = (long *)puVar11[1];
      if (local_138 != (long *)0x0) {
        FUN_0192a820(1,local_138 + 1);
      }
      plVar9 = local_170;
      local_110 = (undefined8 *)((ulong)local_110 & 0xffffffffffffff00);
      local_108 = (long *)0x0;
      if (local_170 == (long *)0x0) {
        local_90 = 0;
        local_88 = plVar9;
      }
      else {
        uVar12 = FUN_00fd844c(local_170);
        ppvVar21 = ppvStack_180;
        if ((uVar12 & 1) == 0) {
          uVar16 = local_178._0_1_;
          ppvStack_180 = (void **)0x0;
          local_178 = (undefined8 *)((ulong)local_178 & 0xffffffffffffff00);
          local_170 = (long *)0x0;
          local_90 = 0;
          ppuStack_128 = ppuStack_190;
          local_130 = local_198;
          local_120 = local_188;
          local_118 = ppvVar21;
          local_110 = (undefined8 *)CONCAT71(local_110._1_7_,uVar16);
          local_108 = plVar9;
          local_88 = (long *)0x0;
          uVar12 = FUN_00fd844c(plVar9);
          if ((uVar12 & 1) == 0) {
            local_118 = (void **)0x0;
            local_110 = (undefined8 *)((ulong)local_110 & 0xffffffffffffff00);
            ppuStack_a8 = ppuStack_128;
            local_b0 = local_130;
            local_a0 = local_120;
            ppvStack_98 = ppvVar21;
            local_108 = (long *)0x0;
            local_90 = uVar16;
            local_88 = plVar9;
          }
        }
        else {
          local_90 = 0;
          local_88 = (long *)0x0;
        }
      }
      local_80 = FUN_00bbd77c;
      local_78 = FUN_00bbdb34;
      FUN_00bbd6e0(&local_130);
                    /* try { // try from 00bbc96c to 00bbc97f has its CatchHandler @ 00bbd424 */
      FUN_00fd8658(lVar15,&local_b0,&local_140,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar9 = local_138;
      if ((local_138 != (long *)0x0) &&
         (lVar13 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar13 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      FUN_00bbd6e0(&local_198);
                    /* try { // try from 00bbc9d4 to 00bbc9d7 has its CatchHandler @ 00bbd4d4 */
      FUN_006b4a24(local_148);
      if (local_148 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar19 != (long *)0x0) && (unaff_x26 == (undefined8 *)0x0)) {
        (**(code **)(*plVar19 + 0x30))(plVar19);
      }
      FUN_00fd90b4(lVar15);
      plVar19 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar19 != (long *)0x0) {
        uVar7 = (**(code **)(*plVar19 + 0x28))(plVar19);
        plVar19 = (long *)((ulong)plVar19 | (ulong)~uVar7 & 1);
      }
      if (plVar10 != (long *)0x0) {
        FUN_00fd90b4(plVar10);
      }
      if (((long *)((ulong)plVar19 & 0xfffffffffffffffc) != (long *)0x0) &&
         (((ulong)plVar19 & 3) == 0)) {
        (**(code **)(*(long *)((ulong)plVar19 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_208 != 0) {
        FUN_00fd90b4();
        local_208 = 0;
      }
      plVar19 = (long *)(local_210 & 0xfffffffffffffffc);
      if ((plVar19 != (long *)0x0) && (uVar12 = local_210 & 3, local_210 = 0, uVar12 == 0)) {
        (**(code **)(*plVar19 + 0x30))();
      }
                    /* try { // try from 00bbca8c to 00bbca8f has its CatchHandler @ 00bbd420 */
      FUN_00bb8b10(local_228);
      if (local_228 != 0) {
        FUN_00fd90b4();
      }
      if (local_218 != 0) {
        FUN_00fd90b4();
        local_218 = 0;
      }
      plVar19 = (long *)(local_220 & 0xfffffffffffffffc);
      if ((plVar19 != (long *)0x0) && (uVar12 = local_220 & 3, local_220 = 0, uVar12 == 0)) {
        (**(code **)(*plVar19 + 0x30))();
      }
      puVar11 = local_1e0;
      uVar7 = local_1fc;
      if (local_1b8 != 0) {
                    /* try { // try from 00bbcc04 to 00bbcc07 has its CatchHandler @ 00bbd1a8 */
        (**(code **)(**(long **)(param_2 + 4) + 0x48))();
        goto LAB_00bbd0b0;
      }
      uVar12 = (ulong)local_1fc;
      plVar19 = *(long **)((long)local_1e0 + lVar22 + 0x28);
      lVar15 = *plVar19;
      if ((lVar15 == 0) || (lVar13 = lVar15, (ulong)(plVar19[1] - lVar15) < uVar12)) {
        lVar15 = FUN_014cc7ac((long)local_1e0 + lVar22 + 8,uVar12,uVar12,0xffffffffffffffff);
        plVar19 = *(long **)((long)puVar11 + lVar22 + 0x28);
        lVar13 = *plVar19;
      }
      *plVar19 = lVar13 + uVar12;
      *(long *)((long)puVar11 + lVar22 + 0x50) = lVar15;
      *(ulong *)((long)puVar11 + lVar22 + 0x58) = lVar15 + uVar12;
      if ((uVar7 != 0) && (lVar15 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      *(ulong *)((long)puVar11 + lVar22 + 0x60) = uVar12;
      *(long *)((long)puVar11 + lVar22 + 0x68) = lVar15;
      uStack_c0 = *(undefined8 *)((long)local_1e0 + lVar22 + 0x68);
      local_c8 = *(undefined8 *)((long)local_1e0 + lVar22 + 0x60);
                    /* try { // try from 00bbcb40 to 00bbcb73 has its CatchHandler @ 00bbd41c */
      (**(code **)(**(long **)(param_2 + 4) + 0x40))(*(long **)(param_2 + 4),&local_f0);
      lVar20 = lVar20 + 1;
      lVar22 = lVar22 + 0x70;
    } while (lVar20 < local_1c4);
  }
                    /* try { // try from 00bbcb84 to 00bbcb8b has its CatchHandler @ 00bbd2ec */
  FUN_00728708(&local_220,*(undefined8 *)(param_2 + 2));
                    /* try { // try from 00bbcb98 to 00bbcb9f has its CatchHandler @ 00bbd2e8 */
  (**(code **)(**(long **)(param_2 + 4) + 0x50))(&local_228);
                    /* try { // try from 00bbcba0 to 00bbcbaf has its CatchHandler @ 00bbd2e0 */
  FUN_00b9ef0c(&local_210,&local_220,&local_228);
  lVar20 = local_208;
  local_208 = 0;
  plVar19 = (long *)(local_210 & 0xfffffffffffffffc);
  if (plVar19 == (long *)0x0) {
    uVar7 = 0;
    puVar11 = (undefined8 *)0x0;
  }
  else {
    uVar7 = (**(code **)(*plVar19 + 0x28))(plVar19);
    uVar7 = ~uVar7 & 1;
    uVar8 = (**(code **)(*plVar19 + 0x28))(plVar19);
    puVar11 = (undefined8 *)((ulong)plVar19 | (ulong)~uVar8 & 1);
  }
                    /* try { // try from 00bbcc14 to 00bbcc1b has its CatchHandler @ 00bbd2d8 */
  plVar9 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00bbcc20 to 00bbcc2b has its CatchHandler @ 00bbd2c8 */
  FUN_00fd852c(plVar9,1,2);
  *plVar9 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar20 == 0) {
LAB_00bbd180:
                    /* try { // try from 00bbd180 to 00bbd183 has its CatchHandler @ 00bbd354 */
    FUN_006b48cc();
LAB_00bbd184:
                    /* try { // try from 00bbd184 to 00bbd187 has its CatchHandler @ 00bbd284 */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00bbcc40 to 00bbcc4b has its CatchHandler @ 00bbd354 */
    FUN_00fd84d0(plVar9,lVar20);
    local_148 = plVar9;
                    /* try { // try from 00bbcc50 to 00bbcc57 has its CatchHandler @ 00bbd2bc */
    plVar10 = (long *)FUN_00fd8478(lVar20);
    local_160 = 0;
    if (plVar10 == (long *)0x0) {
      local_160 = 0;
    }
    else {
      uVar8 = (**(code **)(*plVar10 + 0x28))(plVar10);
      local_160 = (ulong)plVar10 | (ulong)~uVar8 & 1;
    }
    FUN_00fd7768(auStack_158,&local_160);
    if (local_148 == (long *)0x0) goto LAB_00bbd184;
    FUN_00fd781c(local_148 + 0xb,auStack_158);
    FUN_00fd77b8(auStack_158);
    plVar10 = (long *)(local_160 & 0xfffffffffffffffc);
    if ((plVar10 != (long *)0x0) && (uVar12 = local_160 & 3, local_160 = 0, uVar12 == 0)) {
      (**(code **)(*plVar10 + 0x30))();
    }
    plVar10 = local_148;
    local_198 = &local_1e0;
    ppuStack_190 = (undefined8 **)&local_1c4;
    local_188 = &local_1c0;
    ppvStack_180 = &local_1f8;
    local_148 = (long *)0x0;
    local_170 = (long *)CONCAT71(local_170._1_7_,1);
    local_178 = puVar11;
    local_168 = plVar9;
    if ((*(byte *)(lVar20 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 00bbcd1c to 00bbcd1f has its CatchHandler @ 00bbd310 */
      puVar11 = (undefined8 *)FUN_01002a1c();
      local_140 = *puVar11;
      local_138 = (long *)puVar11[1];
      if (local_138 != (long *)0x0) {
        FUN_0192a820(1,local_138 + 1);
      }
      plVar9 = local_168;
      local_108 = (long *)((ulong)local_108 & 0xffffffffffffff00);
      local_100 = (long *)0x0;
      if (local_168 == (long *)0x0) {
        uVar16 = 0;
      }
      else {
        uVar12 = FUN_00fd844c(local_168);
        puVar11 = local_178;
        if ((uVar12 & 1) == 0) {
          uVar16 = local_170._0_1_;
          local_178 = (undefined8 *)0x0;
          local_170 = (long *)((ulong)local_170 & 0xffffffffffffff00);
          local_168 = (long *)0x0;
          ppuStack_128 = ppuStack_190;
          local_130 = local_198;
          local_118 = ppvStack_180;
          local_120 = local_188;
          local_110 = puVar11;
          local_108 = (long *)CONCAT71(local_108._1_7_,uVar16);
          local_100 = plVar9;
          unaff_x26 = puVar11;
        }
        else {
          uVar16 = 0;
          plVar9 = (long *)0x0;
        }
      }
      local_80 = (code *)PTR_FUN_019996d0;
      local_78 = (code *)0x0;
                    /* try { // try from 00bbcda4 to 00bbcdab has its CatchHandler @ 00bbd244 */
      ppuVar14 = (undefined8 **)FUN_0068b3fc(0x38);
      *(undefined1 *)(ppuVar14 + 5) = 0;
      ppuVar14[6] = (undefined8 *)0x0;
      if ((plVar9 != (long *)0x0) && (uVar12 = FUN_00fd844c(plVar9), (uVar12 & 1) == 0)) {
        puVar11 = ppuVar14[6];
        local_110 = (undefined8 *)0x0;
        ppuVar14[4] = unaff_x26;
        local_108 = (long *)((ulong)local_108 & 0xffffffffffffff00);
        ppuVar14[1] = ppuStack_128;
        *ppuVar14 = local_130;
        ppuVar14[3] = local_118;
        ppuVar14[2] = local_120;
        local_100 = (long *)0x0;
        if (puVar11 != (undefined8 *)0x0) {
          if (*(char *)(ppuVar14 + 5) == '\0') {
            FUN_00fd90b4();
            puVar11 = ppuVar14[6];
          }
                    /* try { // try from 00bbcdfc to 00bbcdff has its CatchHandler @ 00bbd19c */
          FUN_006bf548(puVar11);
        }
        *(undefined1 *)(ppuVar14 + 5) = uVar16;
        ppuVar14[6] = plVar9;
      }
      local_80 = FUN_00bbdc9c;
      local_78 = FUN_00bbe28c;
      local_b0 = ppuVar14;
      FUN_00bbdc00(&local_130);
                    /* try { // try from 00bbce28 to 00bbce3b has its CatchHandler @ 00bbd224 */
      FUN_00fd8658(lVar20,&local_b0,&local_140,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar9 = local_138;
      if ((local_138 != (long *)0x0) &&
         (lVar22 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar22 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      FUN_00bbdc00(&local_198);
                    /* try { // try from 00bbce90 to 00bbce93 has its CatchHandler @ 00bbd220 */
      FUN_006b4a24(local_148);
      if (local_148 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar19 != (long *)0x0) && (uVar7 == 0)) {
        (**(code **)(*plVar19 + 0x30))(plVar19);
      }
      FUN_00fd90b4(lVar20);
      plVar19 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar19 == (long *)0x0) {
        uVar12 = 0;
      }
      else {
        uVar7 = (**(code **)(*plVar19 + 0x28))(plVar19);
        uVar12 = (ulong)plVar19 | (ulong)~uVar7 & 1;
      }
      if (plVar10 != (long *)0x0) {
        FUN_00fd90b4(plVar10);
      }
      if (((long *)(uVar12 & 0xfffffffffffffffc) != (long *)0x0) && ((uVar12 & 3) == 0)) {
        (**(code **)(*(long *)(uVar12 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_208 != 0) {
        FUN_00fd90b4();
        local_208 = 0;
      }
      plVar19 = (long *)(local_210 & 0xfffffffffffffffc);
      if ((plVar19 != (long *)0x0) && (uVar12 = local_210 & 3, local_210 = 0, uVar12 == 0)) {
        (**(code **)(*plVar19 + 0x30))();
      }
                    /* try { // try from 00bbcf48 to 00bbcf4b has its CatchHandler @ 00bbd21c */
      FUN_00ba2044(local_228);
      if (local_228 != 0) {
        FUN_00fd90b4();
      }
      if (local_218 != 0) {
        FUN_00fd90b4();
        local_218 = 0;
      }
      plVar19 = (long *)(local_220 & 0xfffffffffffffffc);
      if ((plVar19 == (long *)0x0) || (uVar12 = local_220 & 3, local_220 = 0, uVar12 != 0)) {
        if (local_1f8 == local_1f0) goto LAB_00bbd0b0;
      }
      else {
        (**(code **)(*plVar19 + 0x30))();
        if (local_1f8 == local_1f0) goto LAB_00bbd0b0;
      }
      puVar1 = PTR_PTR_0199d768;
      if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00bbcfac to 00bbcfc7 has its CatchHandler @ 00bbd1a4 */
        FUN_00bba1ec(PTR_PTR_0199d768,1,"Deleting {} corrupted entrees. key type: {}, data type: {}"
                     ,0x3a,(long)local_1f0 - (long)local_1f8 >> 4,*param_2,param_2[1]);
      }
      uVar2 = *param_2;
      uVar3 = param_2[1];
                    /* try { // try from 00bbcfcc to 00bbcfd7 has its CatchHandler @ 00bbd218 */
      FUN_00728e14(&local_b0,&local_1f8);
                    /* try { // try from 00bbcfdc to 00bbcfef has its CatchHandler @ 00bbd200 */
      FUN_00b9bb20(&local_130,uVar2,uVar3,&local_b0,*(undefined8 *)(param_2 + 2),
                   *(undefined8 *)(param_2 + 4));
      ppuVar14 = local_130;
      local_130 = (undefined8 **)0x0;
                    /* try { // try from 00bbcff8 to 00bbcfff has its CatchHandler @ 00bbd1ac */
      FUN_009019e0(ppuVar14);
      if (ppuVar14 != (undefined8 **)0x0) {
        lVar20 = FUN_0192a880(0xffffffffffffffff,ppuVar14 + 1);
        if (lVar20 == 0) {
          (*(code *)(*ppuVar14)[2])(ppuVar14);
        }
        ppuVar14 = local_130;
        if ((local_130 != (undefined8 **)0x0) &&
           (lVar20 = FUN_0192a880(0xffffffffffffffff,local_130 + 1), lVar20 == 0)) {
          (*(code *)(*ppuVar14)[2])(ppuVar14);
        }
      }
      if (local_b0 != (undefined8 **)0x0) {
        ppuStack_a8 = local_b0;
        free(local_b0);
      }
      if (((puVar1[0x10] & 0xf) != 0) && (extraout_w1 != 0)) {
                    /* try { // try from 00bbd074 to 00bbd087 has its CatchHandler @ 00bbd1a0 */
        thunk_FUN_01849690(1,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                           "Failed to clean up invalid entry",0x20);
      }
LAB_00bbd0b0:
      pvVar6 = pvStack_1a8;
      pvVar5 = local_1b0;
      local_1b0 = (void *)0x0;
      pvStack_1a8 = (void *)0x0;
      *param_1 = local_1c0;
      *(int *)(param_1 + 1) = local_1b8;
      param_1[3] = pvVar6;
      param_1[2] = pvVar5;
      param_1[4] = local_1a0;
      local_1a0 = 0;
      if (local_1f8 != (void *)0x0) {
        local_1f0 = local_1f8;
        free(local_1f8);
      }
      puVar11 = local_1e0;
      if (local_1e0 != (undefined8 *)0x0) {
        while (local_1d8 != puVar11) {
          puVar17 = local_1d8 + -0xe;
          (**(code **)*puVar17)(puVar17);
          local_1d8 = puVar17;
        }
        local_1d8 = puVar11;
        free(local_1e0);
      }
      if (local_1b0 != (void *)0x0) {
        pvStack_1a8 = local_1b0;
        free(local_1b0);
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
                    /* try { // try from 00bbd188 to 00bbd18b has its CatchHandler @ 00bbd310 */
  FUN_006b6680();
LAB_00bbd18c:
                    /* try { // try from 00bbd18c to 00bbd197 has its CatchHandler @ 00bbd300 */
                    /* WARNING: Subroutine does not return */
  FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
}


// ==== 00bbd6e0  FUN_00bbd6e0  size=148

void FUN_00bbd6e0(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x28) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x18);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x18) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x28);
      cVar2 = *(char *)(param_1 + 0x20);
      *(undefined1 *)(param_1 + 0x20) = 0;
      *(undefined8 *)(param_1 + 0x28) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00bbd740 to 00bbd747 has its CatchHandler @ 00bbd774 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x28);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x20) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x28);
      }
                    /* try { // try from 00bbd760 to 00bbd763 has its CatchHandler @ 00bbd778 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x28) = 0;
    }
  }
  return;
}


// ==== 00bbd77c  FUN_00bbd77c  size=752

void FUN_00bbd77c(long param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 uVar8;
  long *plVar9;
  undefined8 local_80;
  long *local_78 [3];
  undefined1 auStack_60 [8];
  int local_58 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_3 != (undefined8 *)0x0) {
    local_50 = *param_3;
    piVar5 = (int *)(param_1 + 0x88);
    *param_3 = 0;
    local_58[0] = 1;
    local_80 = 0;
    if (local_58 == piVar5) {
LAB_00bbd7f4:
      FUN_018f5594(&local_50);
    }
    else {
      iVar1 = *piVar5;
      *piVar5 = 2;
      if (iVar1 != 1) {
LAB_00bbd7e4:
        *(undefined8 *)(param_1 + 0x90) = local_50;
        local_50 = 0;
        *(undefined4 *)(param_1 + 0x88) = 1;
        goto LAB_00bbd7f4;
      }
      FUN_018f5594((undefined8 *)(param_1 + 0x90));
      if (local_58[0] == 0) {
        *(undefined8 *)(param_1 + 0xa0) = local_40;
        *(undefined8 *)(param_1 + 0x98) = uStack_48;
        *(undefined8 *)(param_1 + 0x90) = local_50;
      }
      else if (local_58[0] == 1) goto LAB_00bbd7e4;
      *piVar5 = local_58[0];
    }
    FUN_018f5594(&local_80);
  }
  piVar5 = (int *)(param_1 + 0x88);
  plVar9 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar9 == (long *)0x0) {
      local_78[0] = (long *)0x0;
      iVar1 = *piVar5;
    }
    else {
      uVar4 = (**(code **)(*plVar9 + 0x28))(plVar9);
      if ((uVar4 & 1) == 0) goto LAB_00bbd83c;
      iVar1 = *piVar5;
      local_78[0] = plVar9;
    }
    if (iVar1 != 0) goto LAB_00bbd84c;
LAB_00bbd868:
    uVar8 = *(undefined4 *)(param_1 + 0x90);
    cVar2 = *(char *)(param_1 + 0xa0);
    piVar5 = (int *)FUN_01765d64();
    if (*piVar5 != 0) goto LAB_00bbd87c;
    if (cVar2 != '\0') {
      *(undefined4 *)param_4[2] = uVar8;
      goto LAB_00bbd8c8;
    }
    if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
      puVar6 = (undefined4 *)*param_4;
                    /* try { // try from 00bbd9d4 to 00bbd9ef has its CatchHandler @ 00bbda78 */
      FUN_00bb90c0(PTR_PTR_0199d768,1,"Map data not found for key type: {}, data type: {}, uid: {}."
                   ,0x3c,*puVar6,puVar6[6],*(undefined8 *)(puVar6 + 2),*(undefined8 *)(puVar6 + 4));
    }
    lVar7 = param_4[1];
    uVar8 = 1;
  }
  else {
LAB_00bbd83c:
    local_78[0] = (long *)((ulong)plVar9 | 1);
    if (*piVar5 == 0) goto LAB_00bbd868;
LAB_00bbd84c:
                    /* try { // try from 00bbd84c to 00bbd8bb has its CatchHandler @ 00bbda78 */
    FUN_006ba064(auStack_60,piVar5);
LAB_00bbd87c:
    if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
      puVar6 = (undefined4 *)*param_4;
      FUN_00bb90c0(PTR_PTR_0199d768,1,
                   "An internal error occured while querying map data for key type: {}, data type: {}, uid: {}."
                   ,0x5b,*puVar6,puVar6[6],*(undefined8 *)(puVar6 + 2),*(undefined8 *)(puVar6 + 4));
    }
    lVar7 = param_4[1];
    uVar8 = 2;
  }
  *(undefined4 *)(lVar7 + 8) = uVar8;
LAB_00bbd8c8:
  local_58[0] = 0;
  uVar4 = param_4[3];
  plVar9 = (long *)(uVar4 & 0xfffffffffffffffc);
  if ((plVar9 != (long *)0x0) && (param_4[3] = 0, (uVar4 & 3) == 0)) {
    (**(code **)(*plVar9 + 0x30))();
  }
  lVar7 = param_4[5];
  cVar2 = *(char *)(param_4 + 4);
  *(undefined1 *)(param_4 + 4) = 0;
  param_4[5] = 0;
  if (lVar7 == 0) {
                    /* try { // try from 00bbd9fc to 00bbd9ff has its CatchHandler @ 00bbda70 */
    FUN_006b60c0();
  }
  else {
    uVar4 = FUN_00fd844c(lVar7);
    if ((uVar4 & 1) == 0) {
      *(int *)(lVar7 + 0x88) = local_58[0];
      if (local_58[0] == 1) {
        *(undefined8 *)(lVar7 + 0x90) = local_50;
        local_50 = 0;
      }
                    /* try { // try from 00bbd92c to 00bbd937 has its CatchHandler @ 00bbdac4 */
      FUN_00fd9030(lVar7,local_78);
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar7);
      }
                    /* try { // try from 00bbd944 to 00bbd94b has its CatchHandler @ 00bbda6c */
      FUN_006bf548(lVar7);
      if (local_58[0] == 1) {
        FUN_018f5594(&local_50);
      }
      plVar9 = (long *)((ulong)local_78[0] & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) &&
         (uVar4 = (ulong)local_78[0] & 3, local_78[0] = (long *)0x0, uVar4 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bbda00 to 00bbda03 has its CatchHandler @ 00bbdac4 */
  FUN_006b6160();
}


// ==== 00bbdb34  FUN_00bbdb34  size=200

undefined8 FUN_00bbdb34(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 4) = 0;
    param_3[5] = 0;
    if ((param_2[5] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      uVar6 = param_2[1];
      uVar5 = *param_2;
      param_3[2] = param_2[2];
      param_3[1] = uVar6;
      *param_3 = uVar5;
      uVar5 = param_2[3];
      param_2[3] = 0;
      param_3[3] = uVar5;
      uVar3 = param_2[3];
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (param_2[3] = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      uVar2 = *(undefined1 *)(param_2 + 4);
      *(undefined1 *)(param_2 + 4) = 0;
      uVar5 = param_2[5];
      param_2[5] = 0;
      lVar4 = param_3[5];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 4) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[5];
        }
                    /* try { // try from 00bbdbd4 to 00bbdbd7 has its CatchHandler @ 00bbdbfc */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 4) = uVar2;
      param_3[5] = uVar5;
    }
  }
  FUN_00bbd6e0(param_2);
  return 0;
}


// ==== 00bbdc00  FUN_00bbdc00  size=148

void FUN_00bbdc00(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x30) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x20);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x20) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x30);
      cVar2 = *(char *)(param_1 + 0x28);
      *(undefined1 *)(param_1 + 0x28) = 0;
      *(undefined8 *)(param_1 + 0x30) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00bbdc60 to 00bbdc67 has its CatchHandler @ 00bbdc94 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x30);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x28) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x30);
      }
                    /* try { // try from 00bbdc80 to 00bbdc83 has its CatchHandler @ 00bbdc98 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x30) = 0;
    }
  }
  return;
}


