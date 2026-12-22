// module-slam part 164 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00f274d0  FUN_00f274d0  [none]
//   00f276a4  FUN_00f276a4  [none]
//   00f27a6c  FUN_00f27a6c  [none]
//   00f27c74  FUN_00f27c74  [none]
//   00f281f4  FUN_00f281f4  [none]
//   00f28e28  FUN_00f28e28  [none]
//   00f29268  FUN_00f29268  [none]
//   00f296a0  FUN_00f296a0  [none]
//   00f29800  FUN_00f29800  [none]
//   00f29998  FUN_00f29998  [none]
//   00f29ad8  FUN_00f29ad8  [none]
//   00f2a05c  FUN_00f2a05c  [none]
//   00f2a20c  FUN_00f2a20c  [none]
//   00f2a65c  FUN_00f2a65c  [none]
//   00f2aef0  FUN_00f2aef0  [none]
//   00f2b1c4  FUN_00f2b1c4  [none]
//   00f2b380  FUN_00f2b380  [none]
//   00f2b974  FUN_00f2b974  [none]
//   00f2ca04  FUN_00f2ca04  [none]
//   00f2cb48  FUN_00f2cb48  [none]
//   00f2d058  FUN_00f2d058  [none]
//   00f2d4cc  FUN_00f2d4cc  [none]
//   00f2d5e8  FUN_00f2d5e8  [none]
//   00f2d7ac  FUN_00f2d7ac  [none]
//   00f2dc44  FUN_00f2dc44  [none]
//   00f2debc  FUN_00f2debc  [none]

// ==== 00f274d0  FUN_00f274d0  size=352

void FUN_00f274d0(undefined8 *param_1,long param_2,long param_3,long param_4)

{
  long *plVar1;
  long *plVar2;
  char *local_60;
  long lStack_58;
  char *local_50;
  long lStack_48;
  
  if (*(char *)(param_2 + 8) != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)",
                 "A Handle<> instance is being created after the heap had been locked.",0x44);
  }
  *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
  plVar1 = (long *)FUN_016f102c(param_2,param_4 * param_3 * 4 + 0x80,0x80);
  *(long **)(param_2 + 0x18) = plVar1;
  *plVar1 = param_2;
  plVar1[1] = param_4 * param_3;
  if (*(char *)(param_2 + 8) == '\0') {
    *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
                    /* try { // try from 00f2753c to 00f2754b has its CatchHandler @ 00f27630 */
    plVar2 = (long *)FUN_016f102c(param_2,0x30,8);
    *(long **)(param_2 + 0x18) = plVar2;
    *plVar2 = param_2;
    plVar2[1] = 1;
    plVar2[2] = (long)(plVar1 + 0x10);
    plVar2[3] = param_3;
    plVar2[4] = param_4;
    *param_1 = plVar2 + 2;
    if (*plVar1 == param_2) {
      if (*(char *)(param_2 + 8) == '\0') {
        *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -1;
        return;
      }
    }
    else {
      local_60 = "ownerAssociation.heap";
      local_50 = "ownedAssociation.heap";
      lStack_58 = param_2;
      lStack_48 = *plVar1;
                    /* try { // try from 00f275f8 to 00f2762f has its CatchHandler @ 00f27660 */
      FUN_00a84188("ownerAssociation.heap == ownedAssociation.heap",&local_60,
                   "Two handles can only be linked if they belong to the same heap instance",0x47);
    }
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)",
                 "A Handle<> instance is being linked after the heap had been locked.",0x43);
  }
                    /* try { // try from 00f275c4 to 00f275df has its CatchHandler @ 00f27630 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!(locked_)","A Handle<> instance is being created after the heap had been locked."
               ,0x44);
}


// ==== 00f276a4  FUN_00f276a4  size=664

void FUN_00f276a4(long *param_1,long param_2,int param_3,uint param_4)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  undefined4 *puVar6;
  long lVar7;
  void *__s;
  ulong uVar8;
  size_t __n;
  ulong uVar9;
  undefined1 auVar10 [16];
  
  FUN_00f27a6c(param_1,param_2,1,(long)param_3);
  *(undefined4 *)(param_1 + 2) = 0;
  if (*(char *)(param_2 + 8) != '\0') {
                    /* try { // try from 00f278cc to 00f278e7 has its CatchHandler @ 00f27a20 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)",
                 "A Handle<> instance is being created after the heap had been locked.",0x44);
  }
  uVar9 = (ulong)(int)param_4;
  __n = uVar9 * 4;
  lVar1 = __n + 0x10;
  *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
                    /* try { // try from 00f276f8 to 00f27707 has its CatchHandler @ 00f27a20 */
  plVar4 = (long *)FUN_016f102c(param_2,lVar1,8);
  *(long **)(param_2 + 0x18) = plVar4;
  *plVar4 = param_2;
  plVar4[1] = uVar9;
  if (param_4 != 0) {
    memset(plVar4 + 2,0,__n);
  }
  param_1[3] = (long)(plVar4 + 2);
  if (*(char *)(param_2 + 8) != '\0') {
                    /* try { // try from 00f278e8 to 00f27903 has its CatchHandler @ 00f279d4 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)",
                 "A Handle<> instance is being created after the heap had been locked.",0x44);
  }
  *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
                    /* try { // try from 00f27740 to 00f2774f has its CatchHandler @ 00f279d4 */
  plVar4 = (long *)FUN_016f102c(param_2,lVar1,8);
  *(long **)(param_2 + 0x18) = plVar4;
  *plVar4 = param_2;
  plVar4[1] = uVar9;
  if (param_4 != 0) {
    if (param_4 < 8) {
      uVar5 = 0;
    }
    else {
      uVar5 = uVar9 & 0xfffffffffffffff8;
      auVar10 = NEON_fmov(0x3f800000,4);
      uVar8 = uVar5;
      plVar3 = plVar4;
      do {
        plVar3[3] = auVar10._8_8_;
        plVar3[2] = auVar10._0_8_;
        plVar3[5] = auVar10._8_8_;
        plVar3[4] = auVar10._0_8_;
        uVar8 = uVar8 - 8;
        plVar3 = plVar3 + 4;
      } while (uVar8 != 0);
      if (uVar5 == uVar9) goto LAB_00f277b4;
    }
    lVar7 = uVar9 - uVar5;
    puVar6 = (undefined4 *)((long)plVar4 + uVar5 * 4 + 0x10);
    do {
      lVar7 = lVar7 + -1;
      *puVar6 = 0x3f800000;
      puVar6 = puVar6 + 1;
    } while (lVar7 != 0);
  }
LAB_00f277b4:
  param_1[4] = (long)(plVar4 + 2);
  if (*(char *)(param_2 + 8) != '\0') {
                    /* try { // try from 00f27904 to 00f2791f has its CatchHandler @ 00f27988 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)",
                 "A Handle<> instance is being created after the heap had been locked.",0x44);
  }
  *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
                    /* try { // try from 00f277cc to 00f277db has its CatchHandler @ 00f27988 */
  plVar4 = (long *)FUN_016f102c(param_2,lVar1,8);
  *(long **)(param_2 + 0x18) = plVar4;
  *plVar4 = param_2;
  plVar4[1] = uVar9;
  if (param_4 != 0) {
    memset(plVar4 + 2,0,__n);
  }
  param_1[5] = (long)(plVar4 + 2);
  if (*(char *)(param_2 + 8) == '\0') {
    *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
                    /* try { // try from 00f27820 to 00f2782b has its CatchHandler @ 00f2793c */
    plVar4 = (long *)FUN_016f102c(param_2,uVar9 * 0x38 + 0x10,8);
    *(long **)(param_2 + 0x18) = plVar4;
    *plVar4 = param_2;
    plVar4[1] = uVar9;
    param_1[7] = uVar9;
    param_1[8] = 0;
    param_1[6] = (long)(plVar4 + 2);
    uVar8 = ((undefined8 *)*param_1)[2];
    __s = *(void **)*param_1;
    uVar9 = uVar8 + 3;
    if (-1 < (long)uVar8) {
      uVar9 = uVar8;
    }
    uVar5 = uVar9 & 0xfffffffffffffffc;
    if (3 < (long)uVar8) {
      uVar2 = uVar5;
      if ((long)uVar5 < 5) {
        uVar2 = 4;
      }
      memset(__s,0,uVar2 << 2);
    }
    if ((long)uVar5 < (long)uVar8) {
      memset((void *)((long)__s + uVar5 * 4),0,uVar8 * 4 + ((long)uVar9 >> 2) * -0x10);
    }
    *(undefined4 *)(param_1 + 2) = 0;
    param_1[8] = 0;
    param_1[1] = *(long *)*param_1;
    return;
  }
                    /* try { // try from 00f27920 to 00f2793b has its CatchHandler @ 00f2793c */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!(locked_)","A Handle<> instance is being created after the heap had been locked."
               ,0x44);
}


// ==== 00f27a6c  FUN_00f27a6c  size=340

void FUN_00f27a6c(undefined8 *param_1,long param_2,long param_3,long param_4)

{
  long *plVar1;
  long *plVar2;
  char *local_50;
  long lStack_48;
  char *local_40;
  long lStack_38;
  
  if (*(char *)(param_2 + 8) != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)",
                 "A Handle<> instance is being created after the heap had been locked.",0x44);
  }
  *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
  plVar1 = (long *)FUN_016f102c(param_2,param_4 * param_3 * 4 + 0x20,0x20);
  *(long **)(param_2 + 0x18) = plVar1;
  *plVar1 = param_2;
  plVar1[1] = param_4 * param_3;
  if (*(char *)(param_2 + 8) == '\0') {
    *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
                    /* try { // try from 00f27ad0 to 00f27adf has its CatchHandler @ 00f27bc0 */
    plVar2 = (long *)FUN_016f102c(param_2,0x30,8);
    *(long **)(param_2 + 0x18) = plVar2;
    *plVar2 = param_2;
    plVar2[1] = 1;
    plVar2[2] = (long)(plVar1 + 4);
    plVar2[4] = param_4;
    *param_1 = plVar2 + 2;
    if (*plVar1 == param_2) {
      if (*(char *)(param_2 + 8) == '\0') {
        *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -1;
        return;
      }
    }
    else {
      local_50 = "ownerAssociation.heap";
      local_40 = "ownedAssociation.heap";
      lStack_48 = param_2;
      lStack_38 = *plVar1;
                    /* try { // try from 00f27b88 to 00f27bbf has its CatchHandler @ 00f27bf0 */
      FUN_00a84188("ownerAssociation.heap == ownedAssociation.heap",&local_50,
                   "Two handles can only be linked if they belong to the same heap instance",0x47);
    }
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)",
                 "A Handle<> instance is being linked after the heap had been locked.",0x43);
  }
                    /* try { // try from 00f27b54 to 00f27b6f has its CatchHandler @ 00f27bc0 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!(locked_)","A Handle<> instance is being created after the heap had been locked."
               ,0x44);
}


// ==== 00f27c74  FUN_00f27c74  size=1352

void FUN_00f27c74(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,long *param_6,undefined8 *param_7,undefined8 *param_8)

{
  long *plVar1;
  long *plVar2;
  char *pcVar3;
  char cVar4;
  long lVar5;
  uint uVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  code *pcVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  float fVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  float fVar21;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined1 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined1 local_128;
  long local_120;
  long *local_118;
  long local_110 [3];
  undefined4 local_f8;
  ulong local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_a8;
  long alStack_a0 [4];
  long *local_80;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  pcVar3 = (char *)(param_2 + 0x3082);
  uVar16 = *(ulong *)(param_2 + 0x1dc0);
  uVar17 = uVar16 & 0xffffffff;
  if (*pcVar3 != '\0') {
    if (0 < (int)uVar16) {
      if (uVar17 < 2) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar16 & 0xfffffffe;
        puVar11 = (undefined8 *)(param_2 + 0x28b8);
        uVar14 = uVar8;
        do {
          puVar11[-3] = 0;
          *puVar11 = 0;
          uVar14 = uVar14 - 2;
          puVar11 = puVar11 + 6;
        } while (uVar14 != 0);
        if ((uVar16 & 1) == 0) goto LAB_00f27d28;
      }
      lVar9 = uVar17 - uVar8;
      puVar11 = (undefined8 *)(param_2 + uVar8 * 0x18 + 0x28a0);
      do {
        lVar9 = lVar9 + -1;
        *puVar11 = 0;
        puVar11 = puVar11 + 3;
      } while (lVar9 != 0);
    }
LAB_00f27d28:
    if (*(char *)(param_2 + 0x1a0) == '\x03') {
      *(undefined8 *)(param_2 + 0x2908) = 0;
    }
  }
  lVar9 = *(long *)(param_2 + 0x28f0);
  local_a8 = param_3;
  if (lVar9 == -1) goto LAB_00f281b4;
  cVar4 = *pcVar3;
  plVar7 = (long *)param_6[4];
  if (plVar7 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (param_6 == plVar7) {
    local_80 = alStack_a0;
    (**(code **)(*plVar7 + 0x18))(plVar7,alStack_a0);
  }
  else {
    local_80 = (long *)(**(code **)(*plVar7 + 0x10))();
  }
                    /* try { // try from 00f27dec to 00f27e17 has its CatchHandler @ 00f281bc */
  FUN_00f7f6a0(local_110,param_3,param_4,param_5,param_2 + 0x2a78,cVar4 != '\0',param_2 + 8,
               param_2 + 0x520,param_2 + 0x530,param_2 + 0x2af0,lVar9,param_2 + 0x2890,
               param_2 + 0x28f8,alStack_a0,param_2 + 0x2a70);
  *(long *)(param_2 + 0x7218) = local_110[1];
  *(long *)(param_2 + 0x7210) = local_110[0];
  *(long *)(param_2 + 0x7220) = local_110[2];
  *(undefined4 *)(param_2 + 0x7228) = local_f8;
  *(undefined8 *)(param_2 + 0x7238) = uStack_e8;
  *(ulong *)(param_2 + 0x7230) = local_f0;
  *(undefined8 *)(param_2 + 0x7240) = local_e0;
  *(undefined4 *)(param_2 + 0x7248) = local_d8;
  uVar20 = *(undefined8 *)(param_2 + 0x7258);
  uVar12 = *(undefined8 *)(param_2 + 0x7250);
  *(undefined8 *)(param_2 + 0x7258) = uStack_c8;
  *(undefined8 *)(param_2 + 0x7250) = local_d0;
  uVar19 = *(undefined8 *)(param_2 + 0x7260);
  *(undefined8 *)(param_2 + 0x7260) = local_c0;
  *(undefined8 *)(param_2 + 0x7268) = local_b8;
  local_d0 = uVar12;
  uStack_c8 = uVar20;
  local_c0 = uVar19;
  if (alStack_a0 == local_80) {
    pcVar10 = *(code **)(*local_80 + 0x20);
LAB_00f27e9c:
    (*pcVar10)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar10 = *(code **)(*local_80 + 0x28);
    goto LAB_00f27e9c;
  }
  plVar7 = *(long **)(param_2 + 0x2a70);
  *(undefined8 *)(param_2 + 0x7270) = local_a8;
  if ((plVar7 != (long *)0x0) && (*(char *)(param_2 + 0x41d) != '\0')) {
    local_f0 = 0;
    if (*(long *)(param_2 + 0x1dc0) != 0) {
      lVar9 = *(long *)(param_2 + 0x1dc0) + -1;
      local_110[0] = *(long *)(param_2 + 0x2890) + *(long *)(param_2 + 0x28a0) * 0xc30 + -0xc30;
      local_f0 = 1;
      if (lVar9 != 0) {
        plVar13 = (long *)(param_2 + 0x28b8);
        do {
          lVar15 = *plVar13;
          plVar1 = plVar13 + -2;
          lVar9 = lVar9 + -1;
          plVar13 = plVar13 + 3;
          plVar2 = local_110 + local_f0;
          local_f0 = local_f0 + 1;
          *plVar2 = *plVar1 + lVar15 * 0xc30 + -0xc30;
        } while (lVar9 != 0);
      }
    }
    local_120 = (long)(local_f0 << 3) >> 3;
    if ((local_f0 & 0x1fffffffffffffff) == 0x1fffffffffffffff) {
LAB_00f281b4:
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
    local_118 = local_110;
    (**(code **)(*plVar7 + 0x98))(plVar7,&local_a8,&local_120);
  }
  *(undefined1 *)(param_2 + 0x72a0) = 0;
  if (*pcVar3 != '\0') {
    if ((int)uVar16 < 1) {
      fVar18 = 3.4028235e+38;
    }
    else {
      plVar7 = (long *)(param_2 + 0x28a0);
      fVar18 = 3.4028235e+38;
      do {
        lVar9 = plVar7[-2];
        lVar15 = *plVar7 + -1;
        if (((*(int *)(lVar9 + lVar15 * 0xc30 + 0x54) <= *(int *)(param_2 + 0x49c)) &&
            (*(char *)(lVar9 + lVar15 * 0xc30 + 0x59) == '\0')) &&
           (*(char *)(lVar9 + lVar15 * 0xc30 + 0x58) == '\0')) goto LAB_00f280b0;
        lVar9 = lVar9 + lVar15 * 0xc30;
        plVar7 = plVar7 + 3;
        fVar21 = *(float *)(lVar9 + 0x458) + *(float *)(lVar9 + 0x480) + *(float *)(lVar9 + 0x4a8);
        if (fVar18 <= fVar21) {
          fVar21 = fVar18;
        }
        fVar18 = fVar21;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    if (((*(float *)(param_2 + 0x4c4) < *(float *)(param_2 + 0x726c)) ||
        (*(float *)(param_2 + 0x4c8) < *(float *)(param_2 + 0x7268))) ||
       (*(float *)(param_2 + 0x4cc) * *(float *)(param_2 + 0x4cc) < fVar18)) {
      uVar6 = 1;
      *(undefined1 *)(param_2 + 0x72a0) = 1;
      if ((PTR_PTR_019a2a30[0x10] & 0xe) == 0) goto LAB_00f280c4;
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a2a30,*(undefined8 *)(PTR_PTR_019a2a30 + 8),
                         "State prediction is unreliable due to bad IMU data!",0x33);
      if (*(char *)(param_2 + 0x72a0) != '\0') {
        uVar6 = 1;
        goto LAB_00f280c4;
      }
    }
  }
LAB_00f280b0:
  uVar6 = FUN_00f2a20c(param_2,(undefined8 *)(param_2 + 0x7210));
  uVar6 = ~uVar6 & 1;
LAB_00f280c4:
  if (param_7 != (undefined8 *)0x0) {
    uStack_138 = param_7[1];
    local_140 = *param_7;
    local_130 = param_7[2];
    local_128 = *(undefined1 *)(param_7 + 3);
    uStack_158 = param_8[1];
    local_160 = *param_8;
    local_150 = param_8[2];
    local_148 = *(undefined1 *)(param_8 + 3);
    FUN_00f8c2b4(param_2 + 0x2a78,&local_140,&local_160);
  }
  uVar12 = *(undefined8 *)(param_2 + 0x7210);
  param_1[1] = *(undefined8 *)(param_2 + 0x7218);
  *param_1 = uVar12;
  uVar12 = *(undefined8 *)(param_2 + 0x7220);
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 0x7228);
  param_1[2] = uVar12;
  uVar12 = *(undefined8 *)(param_2 + 0x7230);
  param_1[5] = *(undefined8 *)(param_2 + 0x7238);
  param_1[4] = uVar12;
  uVar12 = *(undefined8 *)(param_2 + 0x7240);
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 0x7248);
  param_1[6] = uVar12;
  uVar12 = *(undefined8 *)(param_2 + 0x7250);
  *(undefined4 *)(param_1 + 9) = *(undefined4 *)(param_2 + 0x7258);
  param_1[8] = uVar12;
  uVar12 = *(undefined8 *)(param_2 + 0x725c);
  *(undefined4 *)((long)param_1 + 0x54) = *(undefined4 *)(param_2 + 0x7264);
  *(undefined8 *)((long)param_1 + 0x4c) = uVar12;
  uVar12 = *(undefined8 *)(param_2 + 0x7268);
  *(uint *)(param_1 + 0xc) = uVar6;
  param_1[0xb] = uVar12;
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f281f4  FUN_00f281f4  size=2992

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f281f4(long *param_1,undefined4 param_2,long param_3,long param_4,undefined8 *param_5,
                 undefined8 param_6,undefined8 param_7,long *param_8,int param_9)

{
  long *plVar1;
  long *plVar2;
  void *__s;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined *puVar6;
  bool bVar7;
  int iVar8;
  long *plVar9;
  long *plVar10;
  void *pvVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  ulong uVar20;
  undefined8 *puVar21;
  size_t sVar22;
  ulong uVar23;
  long lVar24;
  long local_210 [3];
  ulong uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined4 local_1c0 [6];
  long local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  long local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  long alStack_110 [4];
  long *local_f0;
  undefined8 local_e0;
  undefined4 local_d8;
  int local_80;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  plVar9 = (long *)param_1[0x54e];
  uVar23 = param_1[0x3b8];
  if (plVar9 != (long *)0x0) {
    (**(code **)(*plVar9 + 0x10))(plVar9,param_2,param_3);
  }
  if (((DAT_019ce900 & 1) == 0) && (iVar8 = FUN_0192134c(&DAT_019ce900), iVar8 != 0)) {
                    /* try { // try from 00f28ce0 to 00f28cf7 has its CatchHandler @ 00f28db4 */
    uVar12 = FUN_015967c8();
    DAT_019ce8f8 = (long *)FUN_01596830(uVar12,0xf,"addFrame total",1);
    FUN_01921464(&DAT_019ce900);
  }
  puVar6 = PTR_DAT_0199e030;
  if (*(char *)((long)param_1 + 0x3082) == '\0') {
    lVar13 = (long)*(int *)PTR_DAT_0199e030;
    lVar14 = param_1[0x553];
    lVar17 = param_1[0x54f];
  }
  else {
    (**(code **)(*DAT_019ce8f8 + 0x10))();
    lVar13 = (long)*(int *)puVar6;
    lVar14 = param_1[0x553];
    lVar17 = param_1[0x54f];
    lVar18 = lVar17 + (long)*(int *)(lVar14 + lVar13 * 4) * 0x40;
    lVar18 = *(long *)(lVar18 + 0x28) +
             (long)*(int *)(lVar18 + 0x30) *
             (long)*(int *)(*(long *)(lVar18 + 0x10) + (long)*(int *)(lVar18 + 0x20) * 4 + -4);
    lVar24 = *(long *)(lVar18 + 0x10);
    param_1[0xe51] = *(long *)(lVar18 + 0x18);
    param_1[0xe50] = lVar24;
    *(undefined4 *)(param_1 + 0xe52) = *(undefined4 *)(lVar18 + 0x20);
    *(undefined4 *)((long)param_1 + 0x7294) = *(undefined4 *)(lVar18 + 0x24);
    *(undefined4 *)(param_1 + 0xe53) = *(undefined4 *)(lVar18 + 0x28);
  }
  uVar20 = uVar23 & 0xffffffff;
  plVar9 = param_1 + 0x54f;
  iVar8 = (int)uVar23;
  if (*(int *)(lVar17 + (long)*(int *)(lVar14 + lVar13 * 4) * 0x40 + 0x20) == 0) {
    uStack_138 = param_5[1];
    local_140 = *param_5;
    uStack_128 = param_5[3];
    uStack_130 = param_5[2];
    local_120 = param_5[4];
    pvVar11 = (void *)FUN_00f64490(param_2,param_3,&local_140,param_1 + 0xa6,param_1 + 1,
                                   param_1 + 0xa4,param_6,param_7,plVar9);
    uVar5 = _UNK_00415c78;
    uVar12 = _DAT_00415c70;
    if (0 < iVar8) {
      plVar9 = param_1 + 0x220;
      plVar10 = param_1 + 0x514;
      puVar19 = param_5;
      do {
        FUN_01497168(puVar19,param_3,plVar9,&local_e0,&local_1c8);
        lVar14 = *plVar10;
        lVar13 = plVar10[-2];
        puVar21 = (undefined8 *)(lVar13 + lVar14 * 0xc30);
        *plVar10 = lVar14 + 1;
        *puVar21 = 0xffffffffffffffff;
        puVar21[1] = 0xffffffffffffffff;
        puVar21[3] = uVar5;
        puVar21[2] = uVar12;
        puVar21[5] = 0;
        puVar21[4] = 0;
        puVar21[7] = 0;
        puVar21[6] = 0;
        puVar21[9] = 0;
        puVar21[8] = 0;
        *(undefined8 *)((long)puVar21 + 0x52) = 0;
        *(undefined8 *)((long)puVar21 + 0x4a) = 0;
                    /* try { // try from 00f28490 to 00f28493 has its CatchHandler @ 00f28e24 */
        FUN_00f296a0(puVar21 + 0xe);
        lVar13 = lVar13 + lVar14 * 0xc30;
        *(undefined4 *)(lVar13 + 0x3a8) = 0;
        *(undefined8 *)(lVar13 + 0x3a0) = 0;
        __s = (void *)(lVar13 + 0x524);
        *(undefined8 *)(lVar13 + 0x3b4) = 0xffffffffffffffff;
        *(undefined8 *)(lVar13 + 0x3ac) = 0xffffffffffffffff;
        *(undefined8 *)(lVar13 + 0x3c4) = 0xffffffffffffffff;
        *(undefined8 *)(lVar13 + 0x3bc) = 0xffffffffffffffff;
        *(undefined8 *)(lVar13 + 0x3d4) = 0xffffffffffffffff;
        *(undefined8 *)(lVar13 + 0x3cc) = 0xffffffffffffffff;
        *puVar21 = 0;
        puVar21[1] = 0;
        *(undefined8 *)(lVar13 + 0x51c) = 0;
        *(undefined8 *)(lVar13 + 0x504) = 0;
        *(undefined8 *)(lVar13 + 0x4fc) = 0;
        *(undefined8 *)(lVar13 + 0x514) = 0;
        *(undefined8 *)(lVar13 + 0x50c) = 0;
        *(undefined8 *)(lVar13 + 0x4e4) = 0;
        *(undefined8 *)(lVar13 + 0x4dc) = 0;
        *(undefined8 *)(lVar13 + 0x4f4) = 0;
        *(undefined8 *)(lVar13 + 0x4ec) = 0;
        *(undefined8 *)(lVar13 + 0x4c4) = 0;
        *(undefined8 *)(lVar13 + 0x4bc) = 0;
        *(undefined8 *)(lVar13 + 0x4d4) = 0;
        *(undefined8 *)(lVar13 + 0x4cc) = 0;
        *(undefined8 *)(lVar13 + 0x4a4) = 0;
        *(undefined8 *)(lVar13 + 0x49c) = 0;
        *(undefined8 *)(lVar13 + 0x4b4) = 0;
        *(undefined8 *)(lVar13 + 0x4ac) = 0;
        *(undefined8 *)(lVar13 + 0x484) = 0;
        *(undefined8 *)(lVar13 + 0x47c) = 0;
        *(undefined8 *)(lVar13 + 0x494) = 0;
        *(undefined8 *)(lVar13 + 0x48c) = 0;
        *(undefined8 *)(lVar13 + 0x464) = 0;
        *(undefined8 *)(lVar13 + 0x45c) = 0;
        *(undefined8 *)(lVar13 + 0x474) = 0;
        *(undefined8 *)(lVar13 + 0x46c) = 0;
        *(undefined8 *)(lVar13 + 0x444) = 0;
        *(undefined8 *)(lVar13 + 0x43c) = 0;
        *(undefined8 *)(lVar13 + 0x454) = 0;
        *(undefined8 *)(lVar13 + 0x44c) = 0;
        *(undefined8 *)(lVar13 + 0x424) = 0;
        *(undefined8 *)(lVar13 + 0x41c) = 0;
        *(undefined8 *)(lVar13 + 0x434) = 0;
        *(undefined8 *)(lVar13 + 0x42c) = 0;
        *(undefined8 *)(lVar13 + 0x404) = 0;
        *(undefined8 *)(lVar13 + 0x3fc) = 0;
        *(undefined8 *)(lVar13 + 0x414) = 0;
        *(undefined8 *)(lVar13 + 0x40c) = 0;
        *(undefined8 *)(lVar13 + 0x3e4) = 0;
        *(undefined8 *)(lVar13 + 0x3dc) = 0;
        *(undefined8 *)(lVar13 + 0x3f4) = 0;
        *(undefined8 *)(lVar13 + 0x3ec) = 0;
        *(undefined4 *)(lVar13 + 0x60) = 0xc4480000;
        iVar8 = (int)((ulong)__s >> 2);
        uVar23 = (ulong)(uint)-iVar8;
        uVar15 = uVar23 & 3;
        sVar22 = uVar15 * 4;
        uVar23 = (ulong)(0x1c2 - (int)uVar15) & 0x1fc | uVar23 & 3;
        memset(__s,0,sVar22);
        pvVar11 = memset((void *)((long)__s + sVar22),0,
                         (uVar23 + ((ulong)(iVar8 - 1) | 0x3ffffffffffffffc)) * 4 + 0x10 &
                         0xfffffffffffffff0);
        if (uVar23 < 0x1c2) {
          pvVar11 = memset((void *)((long)__s + uVar23 * 4),0,uVar23 * -4 + 0x708);
        }
        puVar19 = puVar19 + 5;
        plVar9 = plVar9 + 0x66;
        uVar20 = uVar20 - 1;
        *(long *)(plVar10[-2] + *plVar10 * 0xc30 + -0xc28) = param_3;
        lVar13 = plVar10[-2] + *plVar10 * 0xc30;
        *(undefined4 *)(lVar13 + -0xbec) = (undefined4)local_1c8;
        *(undefined4 *)(lVar13 + -0xbe8) = local_1c8._4_4_;
        *(undefined4 *)(lVar13 + -0xbe4) = local_1c0[0];
        lVar13 = *plVar10;
        plVar1 = plVar10 + -2;
        plVar10 = plVar10 + 3;
        lVar13 = *plVar1 + lVar13 * 0xc30;
        *(undefined4 *)(lVar13 + -0xbf8) = (undefined4)local_e0;
        *(undefined4 *)(lVar13 + -0xbf4) = local_e0._4_4_;
        *(undefined4 *)(lVar13 + -0xbf0) = local_d8;
      } while (uVar20 != 0);
    }
    if ((char)param_1[0x34] == '\x03') {
      if (param_4 == 0) goto LAB_00f28ccc;
      if ((char)param_1[0x3ba] == '\0') {
        FUN_0191138c(&local_e0,"Attempted to access the value of an uninitialized optional object.")
        ;
        local_e0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00f28d7c to 00f28d83 has its CatchHandler @ 00f28dcc */
        FUN_006be334(&local_e0);
        goto LAB_00f28d84;
      }
      FUN_01497168(param_5 + param_4 * 5 + -5,param_3,param_1 + 0x3bc,&local_e0,&local_1c8);
      uVar5 = _UNK_00415c78;
      uVar12 = _DAT_00415c70;
      lVar14 = param_1[0x521];
      lVar13 = param_1[0x51f];
      puVar19 = (undefined8 *)(lVar13 + lVar14 * 0xc30);
      param_1[0x521] = lVar14 + 1;
      *puVar19 = 0xffffffffffffffff;
      puVar19[1] = 0xffffffffffffffff;
      puVar19[3] = uVar5;
      puVar19[2] = uVar12;
      puVar19[5] = 0;
      puVar19[4] = 0;
      puVar19[7] = 0;
      puVar19[6] = 0;
      puVar19[9] = 0;
      puVar19[8] = 0;
      *(undefined8 *)((long)puVar19 + 0x52) = 0;
      *(undefined8 *)((long)puVar19 + 0x4a) = 0;
                    /* try { // try from 00f285f4 to 00f285f7 has its CatchHandler @ 00f28dc8 */
      FUN_00f296a0(puVar19 + 0xe);
      lVar13 = lVar13 + lVar14 * 0xc30;
      pvVar11 = (void *)(lVar13 + 0x524);
      *(undefined4 *)(lVar13 + 0x3a8) = 0;
      *(undefined8 *)(lVar13 + 0x3a0) = 0;
      *(undefined8 *)(lVar13 + 0x3b4) = 0xffffffffffffffff;
      *(undefined8 *)(lVar13 + 0x3ac) = 0xffffffffffffffff;
      *(undefined8 *)(lVar13 + 0x3c4) = 0xffffffffffffffff;
      *(undefined8 *)(lVar13 + 0x3bc) = 0xffffffffffffffff;
      *(undefined8 *)(lVar13 + 0x3d4) = 0xffffffffffffffff;
      *(undefined8 *)(lVar13 + 0x3cc) = 0xffffffffffffffff;
      *puVar19 = 0;
      puVar19[1] = 0;
      *(undefined8 *)(lVar13 + 0x51c) = 0;
      *(undefined8 *)(lVar13 + 0x504) = 0;
      *(undefined8 *)(lVar13 + 0x4fc) = 0;
      *(undefined8 *)(lVar13 + 0x514) = 0;
      *(undefined8 *)(lVar13 + 0x50c) = 0;
      *(undefined8 *)(lVar13 + 0x4e4) = 0;
      *(undefined8 *)(lVar13 + 0x4dc) = 0;
      *(undefined8 *)(lVar13 + 0x4f4) = 0;
      *(undefined8 *)(lVar13 + 0x4ec) = 0;
      *(undefined8 *)(lVar13 + 0x4c4) = 0;
      *(undefined8 *)(lVar13 + 0x4bc) = 0;
      *(undefined8 *)(lVar13 + 0x4d4) = 0;
      *(undefined8 *)(lVar13 + 0x4cc) = 0;
      *(undefined8 *)(lVar13 + 0x4a4) = 0;
      *(undefined8 *)(lVar13 + 0x49c) = 0;
      *(undefined8 *)(lVar13 + 0x4b4) = 0;
      *(undefined8 *)(lVar13 + 0x4ac) = 0;
      *(undefined8 *)(lVar13 + 0x484) = 0;
      *(undefined8 *)(lVar13 + 0x47c) = 0;
      *(undefined8 *)(lVar13 + 0x494) = 0;
      *(undefined8 *)(lVar13 + 0x48c) = 0;
      *(undefined8 *)(lVar13 + 0x464) = 0;
      *(undefined8 *)(lVar13 + 0x45c) = 0;
      *(undefined8 *)(lVar13 + 0x474) = 0;
      *(undefined8 *)(lVar13 + 0x46c) = 0;
      *(undefined8 *)(lVar13 + 0x444) = 0;
      *(undefined8 *)(lVar13 + 0x43c) = 0;
      *(undefined8 *)(lVar13 + 0x454) = 0;
      *(undefined8 *)(lVar13 + 0x44c) = 0;
      *(undefined8 *)(lVar13 + 0x424) = 0;
      *(undefined8 *)(lVar13 + 0x41c) = 0;
      *(undefined8 *)(lVar13 + 0x434) = 0;
      *(undefined8 *)(lVar13 + 0x42c) = 0;
      *(undefined8 *)(lVar13 + 0x404) = 0;
      *(undefined8 *)(lVar13 + 0x3fc) = 0;
      *(undefined8 *)(lVar13 + 0x414) = 0;
      *(undefined8 *)(lVar13 + 0x40c) = 0;
      *(undefined8 *)(lVar13 + 0x3e4) = 0;
      *(undefined8 *)(lVar13 + 0x3dc) = 0;
      *(undefined8 *)(lVar13 + 0x3f4) = 0;
      *(undefined8 *)(lVar13 + 0x3ec) = 0;
      *(undefined4 *)(lVar13 + 0x60) = 0xc4480000;
      iVar8 = (int)((ulong)pvVar11 >> 2);
      uVar23 = (ulong)(uint)-iVar8;
      uVar20 = uVar23 & 3;
      sVar22 = uVar20 * 4;
      uVar23 = (ulong)(0x1c2 - (int)uVar20) & 0x1fc | uVar23 & 3;
      memset(pvVar11,0,sVar22);
      memset((void *)((long)pvVar11 + sVar22),0,
             (uVar23 + ((ulong)(iVar8 - 1) | 0x3ffffffffffffffc)) * 4 + 0x10 & 0xfffffffffffffff0);
      if (uVar23 < 0x1c2) {
        memset((void *)((long)pvVar11 + uVar23 * 4),0,uVar23 * -4 + 0x708);
      }
      *(long *)(param_1[0x51f] + param_1[0x521] * 0xc30 + -0xc28) = param_3;
      lVar13 = param_1[0x51f] + param_1[0x521] * 0xc30;
      *(undefined4 *)(lVar13 + -0xbec) = (undefined4)local_1c8;
      *(undefined4 *)(lVar13 + -0xbe8) = local_1c8._4_4_;
      *(undefined4 *)(lVar13 + -0xbe4) = local_1c0[0];
      lVar13 = param_1[0x51f] + param_1[0x521] * 0xc30;
      *(undefined4 *)(lVar13 + -0xbf8) = (undefined4)local_e0;
      *(undefined4 *)(lVar13 + -0xbf4) = local_e0._4_4_;
      *(undefined4 *)(lVar13 + -0xbf0) = local_d8;
    }
    goto LAB_00f28c98;
  }
  if (param_1[0xe4e] != param_3) {
    plVar10 = (long *)param_8[4];
    if (plVar10 == (long *)0x0) {
      local_f0 = (long *)0x0;
    }
    else if (param_8 == plVar10) {
      local_f0 = alStack_110;
      (**(code **)(*plVar10 + 0x18))(plVar10,alStack_110);
    }
    else {
      local_f0 = (long *)(**(code **)(*plVar10 + 0x10))();
    }
                    /* try { // try from 00f2879c to 00f287c3 has its CatchHandler @ 00f28de0 */
    FUN_00f27c74(&local_e0,param_1,param_3,param_4,param_5,alStack_110,0,0);
    if (alStack_110 == local_f0) {
      (**(code **)(*local_f0 + 0x20))();
    }
    else if (local_f0 != (long *)0x0) {
      (**(code **)(*local_f0 + 0x28))();
    }
    lVar13 = (long)*(int *)puVar6;
    param_9 = local_80;
  }
  lVar13 = param_1[0x54f] + (long)*(int *)(param_1[0x553] + lVar13 * 4) * 0x40;
  lVar14 = param_1[0x54f] +
           (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_019a2970 * 4) * 0x40;
  lVar14 = *(long *)(lVar14 + 0x28) +
           (long)*(int *)(lVar14 + 0x30) * (long)**(int **)(lVar14 + 0x10);
  local_e0 = (undefined *)(long)(*(float *)(lVar14 + 0xf8) * 1e+09);
  local_1c8 = (long)(*(float *)(lVar14 + 0xf4) * 1e+09);
  local_148 = (long)(*(float *)(lVar14 + 0x120) * 1e+09);
  FUN_010536e8(param_1 + 0xda0,
               *(undefined8 *)
                (*(long *)(lVar13 + 0x28) +
                 (long)*(int *)(lVar13 + 0x30) *
                 (long)*(int *)(*(long *)(lVar13 + 0x10) + (long)*(int *)(lVar13 + 0x20) * 4 + -4) +
                0x600),param_3,param_5,&local_e0,&local_1c8,&local_148);
  if (*(byte *)(param_1 + 0x34) < 4) {
    bVar7 = *(char *)((long)param_1 + 0x3082) != '\0';
  }
  else {
    if (1 < *(byte *)(param_1 + 0x34) - 4) {
LAB_00f28d84:
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
    }
    bVar7 = false;
  }
  plVar10 = param_1 + 1;
  plVar1 = param_1 + 0xa4;
  lVar13 = param_1[0x54f] + (long)*(int *)(param_1[0x553] + (long)*(int *)puVar6 * 4) * 0x40;
  if (bVar7) {
    lVar14 = param_1[0x54f] +
             (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_019a2968 * 4) * 0x40;
    lVar14 = *(long *)(lVar14 + 0x28) +
             (long)*(int *)(lVar14 + 0x30) * (long)**(int **)(lVar14 + 0x10) + 0x10;
  }
  else {
    lVar14 = 0;
  }
  FUN_00f80d78(&local_e0,param_1 + 0xe42,plVar1,
               *(long *)(lVar13 + 0x28) +
               (long)*(int *)(lVar13 + 0x30) *
               (long)*(int *)(*(long *)(lVar13 + 0x10) + (long)*(int *)(lVar13 + 0x20) * 4 + -4) +
               0x10,1 < iVar8,0,lVar14);
  if (*(char *)((long)param_1 + 0x3082) == '\0') {
    local_150 = param_5[4];
    uStack_168 = param_5[1];
    local_170 = *param_5;
    uStack_158 = param_5[3];
    uStack_160 = param_5[2];
    FUN_00f63e84(&local_e0,param_2,param_3,&local_170,param_1 + 0xa6,plVar10,plVar1);
    goto LAB_00f28c98;
  }
  if (((char)param_1[0x9a] == '\0') || ((char)param_1[0x610] != '\0')) {
    *(undefined1 *)(param_1 + 0xe54) = 0;
  }
  else if ((char)param_1[0xe54] != '\0') {
    local_180 = param_5[4];
    uStack_198 = param_5[1];
    local_1a0 = *param_5;
    uStack_188 = param_5[3];
    uStack_190 = param_5[2];
    FUN_00f642dc(&local_e0,param_2,param_3,&local_1a0,param_1 + 0xa6,plVar10,plVar1,param_9 == 0,
                 param_6,param_7,plVar9);
    (**(code **)(*DAT_019ce8f8 + 0x18))();
    goto LAB_00f28c98;
  }
  local_1a8 = 0;
  if (0 < iVar8) {
    lVar13 = uVar20 - 1;
    local_1c8 = param_1[0x512] + param_1[0x514] * 0xc30 + -0xc30;
    local_1a8 = 1;
    if (lVar13 != 0) {
      plVar16 = param_1 + 0x517;
      do {
        lVar17 = *plVar16;
        plVar2 = plVar16 + -2;
        lVar13 = lVar13 + -1;
        plVar16 = plVar16 + 3;
        lVar14 = local_1a8 * 2;
        local_1a8 = local_1a8 + 1;
        *(long *)(local_1c0 + lVar14 + -2) = *plVar2 + lVar17 * 0xc30 + -0xc30;
      } while (lVar13 != 0);
    }
  }
  local_1d0 = param_5[4];
  uStack_1e8 = param_5[1];
  local_1f0 = *param_5;
  uStack_1d8 = param_5[3];
  uStack_1e0 = param_5[2];
  pvVar11 = *(void **)(*param_1 + 0x10);
  if (local_1a8 == -1) {
LAB_00f28ccc:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4(pvVar11);
  }
  if ((param_1[0x54e] == 0) && (*(char *)((long)param_1 + 0x4e4) == '\0')) {
    plVar16 = (long *)0x0;
    if ((char)param_1[0x34] == '\x03') goto LAB_00f28abc;
LAB_00f28b58:
    lVar13 = 0;
  }
  else {
    plVar16 = param_1 + 0xe13;
    if ((char)param_1[0x34] != '\x03') goto LAB_00f28b58;
LAB_00f28abc:
    lVar13 = param_1[0x51f] + param_1[0x521] * 0xc30 + -0xc30;
  }
                    /* try { // try from 00f28b68 to 00f28c97 has its CatchHandler @ 00f28e20 */
  FUN_00f6468c(0xbf800000,pvVar11,param_2,&local_e0,&local_1f0,param_1 + 0xa6,plVar10,plVar1,param_9
               ,param_6,param_7,local_1a8,&local_1c8,1 < iVar8,plVar9,param_1 + 0x55e,plVar16,lVar13
              );
  if (((DAT_019ce910 & 1) == 0) && (iVar8 = FUN_0192134c(&DAT_019ce910), iVar8 != 0)) {
                    /* try { // try from 00f28d24 to 00f28d3b has its CatchHandler @ 00f28da4 */
    uVar12 = FUN_015967c8();
    DAT_019ce908 = (long *)FUN_01596830(uVar12,0x1a,"PropagateRandomWalkStates",1);
    FUN_01921464(&DAT_019ce910);
  }
  (**(code **)(*DAT_019ce908 + 0x10))();
  FUN_00f2a65c(param_1,param_6,param_7);
  (**(code **)(*DAT_019ce908 + 0x18))();
  lVar13 = param_1[0x54f];
  lVar14 = (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_019a2958 * 4);
  uVar3 = *(uint *)(lVar13 + lVar14 * 0x40 + 0x20);
  if ((0 < (int)uVar3) && ((char)param_1[0x3c] != '\0')) {
    local_210[0] = lVar13 + lVar14 * 0x40;
    lVar13 = lVar13 + (long)*(int *)(param_1[0x553] + (long)*(int *)puVar6 * 4) * 0x40;
    local_210[1] = 0;
    local_210[2] = local_210[0];
    uStack_1f8 = (ulong)uVar3;
    FUN_00f87254(param_1 + 0x3c,
                 *(long *)(lVar13 + 0x28) +
                 (long)*(int *)(lVar13 + 0x30) *
                 (long)*(int *)(*(long *)(lVar13 + 0x10) + (long)*(int *)(lVar13 + 0x20) * 4 + -4) +
                 0x10,0,*(undefined8 *)(*param_1 + 0x10),local_210,param_1 + 0x55e);
  }
  if (*(char *)((long)param_1 + 0x3082) != '\0') {
    (**(code **)(*DAT_019ce8f8 + 0x18))();
  }
LAB_00f28c98:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00f28e28  FUN_00f28e28  size=1088

void FUN_00f28e28(long *param_1,undefined8 param_2)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined *puVar6;
  int *piVar7;
  long lVar8;
  int iVar9;
  long *plVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  long local_188 [6];
  undefined8 uStack_158;
  long local_150;
  ulong uStack_148;
  undefined1 auStack_140 [88];
  long local_e8 [6];
  long lStack_b8;
  long local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  long local_90;
  long lStack_88;
  long local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  long local_60;
  long lStack_58;
  long local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  puVar6 = PTR_DAT_0199e030;
  auVar14._8_8_ = param_2;
  auVar14._0_8_ = param_1;
  lVar8 = param_1[0x54f] +
          (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
  piVar7 = (int *)(*(long *)(lVar8 + 0x28) +
                  (long)*(int *)(lVar8 + 0x30) *
                  (long)*(int *)(*(long *)(lVar8 + 0x10) + (long)*(int *)(lVar8 + 0x20) * 4 + -8));
  if (*(int *)((long)param_1 + 0x7094) == piVar7[0x4e]) {
    lStack_b8 = param_1[0xdfa];
    local_e8[5] = param_1[0xdf9];
    local_b0 = param_1[0xdfb];
    uStack_a0 = *(undefined8 *)((long)param_1 + 0x6ff4);
    local_a8 = *(undefined8 *)((long)param_1 + 0x6fec);
    local_98 = *(undefined8 *)((long)param_1 + 0x6ffc);
    lStack_88 = param_1[0xe03];
    local_90 = param_1[0xe02];
    local_80 = param_1[0xe04];
    uStack_70 = *(undefined8 *)((long)param_1 + 0x703c);
    local_78 = *(undefined8 *)((long)param_1 + 0x7034);
    local_68 = *(undefined8 *)((long)param_1 + 0x7044);
    lStack_58 = param_1[0xe0c];
    local_60 = param_1[0xe0b];
    local_50 = param_1[0xe0d];
    uStack_40 = *(undefined8 *)((long)param_1 + 0x7084);
    local_48 = *(undefined8 *)((long)param_1 + 0x707c);
    local_38 = *(undefined8 *)((long)param_1 + 0x708c);
    uVar5 = *(uint *)(param_1 + 0x55a);
  }
  else {
    iVar9 = 0;
    if ((char)piVar7[0x15] != '\0') {
      iVar9 = 3;
    }
    auVar14 = FUN_00f29268(param_1 + 0x55e,local_e8 + 5,iVar9 + *piVar7,6);
    uVar5 = *(uint *)(param_1 + 0x55a);
  }
  local_e8[4] = 0;
  if (0 < (int)uVar5) {
    lVar8 = *(long *)param_1[0x55c] +
            (long)*(int *)(((long *)param_1[0x55c])[4] + (long)*(int *)PTR_DAT_019a2980 * 4) * 0x40;
    piVar7 = *(int **)(lVar8 + 0x10);
    lVar13 = (long)*(int *)(lVar8 + 0x30);
    lVar8 = *(long *)(lVar8 + 0x28) + 0x20;
    local_e8[0] = *(long *)(lVar8 + *piVar7 * lVar13);
    local_e8[4] = 1;
    if (uVar5 != 1) {
      local_e8[1] = *(undefined8 *)(lVar8 + piVar7[1] * lVar13);
      local_e8[4] = 2;
      if (uVar5 != 2) {
        uVar11 = 2;
        do {
          uVar3 = uVar11 & 0xff;
          uVar11 = uVar11 + 1;
          plVar10 = local_e8 + local_e8[4];
          local_e8[4] = local_e8[4] + 1;
          *plVar10 = *(long *)(lVar8 + piVar7[uVar3] * lVar13);
        } while (uVar5 != uVar11);
      }
    }
  }
  if ((uVar5 != 0xffffffff) && (local_e8[4] != -1)) {
    lVar8 = param_1[0x54f] + (long)*(int *)(param_1[0x553] + (long)*(int *)puVar6 * 4) * 0x40;
    local_188[5] = param_1[0x54f] +
                   (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_0199e078 * 4) * 0x40;
    uStack_148 = (ulong)*(uint *)(local_188[5] + 0x20);
    lVar13 = *(long *)(lVar8 + 0x28) +
             (long)*(int *)(lVar8 + 0x30) *
             (long)*(int *)(*(long *)(lVar8 + 0x10) + (long)(*(int *)(lVar8 + 0x20) + -1) * 4);
    uStack_158 = 0;
    local_150 = local_188[5];
    FUN_00f8de4c(auStack_140,*(undefined4 *)(param_1[0x512] + (param_1[0x514] + -1) * 0xc30 + 0x50),
                 *(undefined8 *)(*param_1 + 0x10),*(undefined4 *)(lVar13 + 0x138),local_e8 + 5,
                 param_1[0x512] + (param_1[0x514] + -1) * 0xc30 + 0x3e0,(long)(int)uVar5,
                 lVar13 + 0x180,local_e8[4],local_e8,param_1 + 0xa4,(int)param_1[0x9b],
                 *(long *)(lVar8 + 0x28) +
                 (long)*(int *)(*(long *)(lVar8 + 0x10) + (long)(*(int *)(lVar8 + 0x20) + -2) * 4) *
                 (long)*(int *)(lVar8 + 0x30) + 0x10,lVar13 + 0x10,local_188 + 5);
    local_188[4] = 0;
    lVar8 = param_1[0x3b8];
    if (lVar8 != 0) {
      lVar13 = lVar8 + -1;
      local_188[0] = param_1[0x512] + param_1[0x514] * 0xc30 + -0xc30;
      local_188[4] = 1;
      lVar8 = local_188[4];
      if (lVar13 != 0) {
        plVar10 = param_1 + 0x517;
        do {
          lVar8 = *plVar10;
          plVar1 = plVar10 + -2;
          lVar13 = lVar13 + -1;
          plVar10 = plVar10 + 3;
          plVar2 = local_188 + local_188[4];
          local_188[4] = local_188[4] + 1;
          *plVar2 = *plVar1 + lVar8 * 0xc30 + -0xc30;
          lVar8 = local_188[4];
        } while (lVar13 != 0);
      }
    }
    lVar12 = (long)*(int *)puVar6 * 4;
    lVar13 = param_1[0x54f] + (long)*(int *)(param_1[0x553] + lVar12) * 0x40;
    uVar4 = *(undefined4 *)
             (*(long *)(lVar13 + 0x28) +
              (long)*(int *)(lVar13 + 0x30) *
              (long)*(int *)(*(long *)(lVar13 + 0x10) + (long)*(int *)(lVar13 + 0x20) * 4 + -4) +
             0x138);
    auVar14._8_4_ = uVar4;
    auVar14._0_8_ = *(undefined8 *)(*param_1 + 0x10);
    auVar14._12_4_ = 0;
    uStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    uStack_1a0 = 0;
    if (lVar8 != -1) {
      lVar13 = param_1[0x54f] + (long)*(int *)(param_1[0x553] + lVar12) * 0x40;
      if ((param_1[0x54e] == 0) && (*(char *)((long)param_1 + 0x4e4) == '\0')) {
        plVar10 = (long *)0x0;
      }
      else {
        plVar10 = param_1 + 0xe13;
      }
      if ((char)param_1[0x34] == '\x03') {
        lVar12 = param_1[0x51f] + param_1[0x521] * 0xc30 + -0xc30;
      }
      else {
        lVar12 = 0;
      }
      FUN_00f6468c(*(undefined4 *)((long)param_1 + 0x4d4),*(undefined8 *)(*param_1 + 0x10),uVar4,
                   auStack_140,&local_1b0,param_1 + 0xa6,param_1 + 1,param_1 + 0xa4,
                   *(byte *)(*(long *)(lVar13 + 0x28) +
                             (long)*(int *)(lVar13 + 0x30) *
                             (long)*(int *)(*(long *)(lVar13 + 0x10) +
                                            (long)*(int *)(lVar13 + 0x20) * 4 + -4) + 0x131) ^ 1,0,0
                   ,lVar8,local_188,1,param_1 + 0x54f,param_1 + 0x55e,plVar10,lVar12);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4(auVar14._0_8_,auVar14._8_8_);
}


// ==== 00f29268  FUN_00f29268  size=988

void FUN_00f29268(long *param_1,long param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  float *pfVar10;
  undefined8 *puVar11;
  ulong uVar12;
  float *pfVar13;
  long lVar14;
  long lVar15;
  undefined4 *puVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  undefined8 *puVar22;
  long *plVar23;
  long *plVar24;
  ulong uVar25;
  long lVar26;
  void *__s;
  long lVar27;
  int iVar28;
  ulong uVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  ulong uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  long local_170;
  ulong uStack_168;
  ulong local_160;
  long local_158;
  long lStack_150;
  long local_148;
  undefined8 local_138;
  long lStack_130;
  long local_128;
  long lStack_120;
  ulong local_118;
  ulong uStack_110;
  long local_108;
  long lStack_100;
  long local_f8;
  undefined8 local_e8;
  long lStack_e0;
  long local_d8;
  long local_d0;
  ulong uStack_c8;
  ulong local_c0;
  long lStack_b8;
  long local_a8;
  ulong uStack_a0;
  ulong local_98;
  long lStack_90;
  long local_80;
  long lStack_78;
  long *local_70;
  undefined4 local_64;
  
  iVar5 = *(int *)((long)param_1 + 0x4c);
  lVar32 = (long)iVar5;
  uVar25 = (ulong)param_4;
  uVar29 = lVar32 - param_3;
  iVar28 = (int)uVar29;
  uVar4 = iVar28 + 6;
  if (-1 < (int)(iVar28 + 3U)) {
    uVar4 = iVar28 + 3U;
  }
  uVar4 = uVar4 & 0xfffffffc;
  FUN_00d0050c(&local_70,*(undefined8 *)(*param_1 + 0x10),uVar25,(long)(int)uVar4);
  __s = (void *)*local_70;
  uVar30 = local_70[2] * local_70[1];
  uVar17 = uVar30 + 3;
  if (-1 < (long)uVar30) {
    uVar17 = uVar30;
  }
  uVar33 = uVar17 & 0xfffffffffffffffc;
  if (3 < (long)uVar30) {
    uVar12 = uVar33;
    if ((long)uVar33 < 5) {
      uVar12 = 4;
    }
    memset(__s,0,uVar12 << 2);
  }
  if ((long)uVar33 < (long)uVar30) {
    memset((void *)((long)__s + uVar33 * 4),0,uVar30 * 4 + ((long)uVar17 >> 2) * -0x10);
  }
  lVar31 = *local_70;
  uVar17 = local_70[1];
  lVar27 = local_70[2];
  if ((long)uVar17 <= (long)uVar25) {
    uVar25 = uVar17;
  }
  if ((long)uVar25 < 1) goto LAB_00f293dc;
  if (uVar25 == 1) {
    uVar30 = 0;
LAB_00f2939c:
    lVar15 = uVar25 - uVar30;
    puVar16 = (undefined4 *)
              (lVar31 + ((uVar30 * (lVar27 + 1) + (long)(int)uVar4) - (long)(iVar5 - param_3)) * 4);
    do {
      *puVar16 = 0x3f800000;
      lVar15 = lVar15 + -1;
      puVar16 = puVar16 + lVar27 + 1;
    } while (lVar15 != 0);
  }
  else {
    uVar17 = 0;
    puVar16 = (undefined4 *)(lVar31 + (long)(int)(uVar4 - iVar28) * 4);
    uVar30 = uVar25 & 0xfffffffffffffffe;
    do {
      uVar17 = uVar17 + 2;
      *puVar16 = 0x3f800000;
      puVar16[lVar27 + 1] = 0x3f800000;
      puVar16 = puVar16 + lVar27 * 2 + 2;
    } while (uVar30 != uVar17);
    if (uVar25 != uVar30) goto LAB_00f2939c;
  }
  uVar17 = local_70[1];
  lVar27 = local_70[2];
  lVar31 = *local_70;
LAB_00f293dc:
  lStack_78 = local_70[1];
  local_80 = *local_70;
  lVar26 = lVar27 - uVar29;
  lVar15 = lVar31 + lVar26 * 4;
                    /* try { // try from 00f293fc to 00f2940b has its CatchHandler @ 00f29648 */
  local_d0 = lVar15;
  uStack_c8 = uVar17;
  local_c0 = uVar29;
  lStack_b8 = lVar27;
  local_a8 = lVar15;
  uStack_a0 = uVar17;
  local_98 = uVar29;
  lStack_90 = lVar27;
  FUN_00fde704(param_1,&local_a8,&local_d0);
  if ((0 < iVar28) && (0 < (long)uVar17)) {
    lVar20 = (long)(int)param_1[2];
    lVar7 = param_1[5];
    lVar21 = (long)*(int *)((long)param_1 + 0x4c);
    lVar19 = (long)param_3;
    uVar25 = uVar29;
    if ((long)uVar29 < 2) {
      uVar25 = 1;
    }
    lVar18 = (lVar27 + lVar19) - lVar32;
    lVar2 = lVar31 + lVar18 * 4;
    lVar3 = lVar7 + ((lVar20 + lVar19) - lVar21) * 4;
    lVar14 = 0;
    uVar30 = 0;
    uVar33 = uVar25 & 0x7ffffffffffffff8;
    puVar22 = (undefined8 *)(lVar2 + 0x10);
    puVar1 = (undefined8 *)(lVar3 + 0x10);
    do {
      if ((uVar25 < 8) ||
         ((puVar9 = puVar1, puVar11 = puVar22, uVar12 = uVar33,
          lVar31 + (lVar18 + lVar27 * uVar30) * 4 <
          lVar7 + ((uVar25 + lVar20 + lVar19) - lVar21) * 4 &&
          ((ulong)(lVar7 + lVar20 * 4 + lVar21 * -4 + (long)param_3 * 4) <
           lVar31 + (((lVar27 + uVar25 + lVar19) - lVar32) + lVar27 * uVar30) * 4)))) {
        uVar12 = 0;
LAB_00f294d4:
        lVar8 = uVar25 - uVar12;
        pfVar10 = (float *)(lVar3 + uVar12 * 4);
        pfVar13 = (float *)(lVar2 + (uVar12 + lVar14) * 4);
        do {
          lVar8 = lVar8 + -1;
          *pfVar13 = *pfVar13 * SQRT(*pfVar10);
          pfVar10 = pfVar10 + 1;
          pfVar13 = pfVar13 + 1;
        } while (lVar8 != 0);
      }
      else {
        do {
          uVar6 = puVar9[-2];
          uVar35 = puVar9[1];
          uVar34 = *puVar9;
          uVar12 = uVar12 - 8;
          puVar11[-1] = CONCAT44((float)((ulong)puVar11[-1] >> 0x20) *
                                 SQRT((float)((ulong)puVar9[-1] >> 0x20)),
                                 (float)puVar11[-1] * SQRT((float)puVar9[-1]));
          puVar11[-2] = CONCAT44((float)((ulong)puVar11[-2] >> 0x20) *
                                 SQRT((float)((ulong)uVar6 >> 0x20)),
                                 (float)puVar11[-2] * SQRT((float)uVar6));
          puVar11[1] = CONCAT44((float)((ulong)puVar11[1] >> 0x20) *
                                SQRT((float)((ulong)uVar35 >> 0x20)),
                                (float)puVar11[1] * SQRT((float)uVar35));
          *puVar11 = CONCAT44((float)((ulong)*puVar11 >> 0x20) *
                              SQRT((float)((ulong)uVar34 >> 0x20)),
                              (float)*puVar11 * SQRT((float)uVar34));
          puVar9 = puVar9 + 4;
          puVar11 = puVar11 + 4;
        } while (uVar12 != 0);
        uVar12 = uVar33;
        if (uVar25 != uVar33) goto LAB_00f294d4;
      }
      uVar30 = uVar30 + 1;
      puVar22 = (undefined8 *)((long)puVar22 + lVar27 * 4);
      lVar14 = lVar14 + lVar27;
    } while (uVar30 != uVar17);
  }
  local_138 = 0;
  local_e8 = 0;
  lStack_100 = lStack_78;
  local_108 = local_80;
  lStack_150 = lStack_78;
  local_158 = local_80;
  local_64 = 0x3f800000;
                    /* try { // try from 00f29584 to 00f29597 has its CatchHandler @ 00f29644 */
  local_170 = lVar15;
  uStack_168 = uVar17;
  local_160 = uVar29;
  local_148 = lVar27;
  lStack_130 = lVar26;
  local_128 = lVar27;
  lStack_120 = lVar15;
  local_118 = uVar17;
  uStack_110 = uVar29;
  local_f8 = lVar27;
  lStack_e0 = lVar26;
  local_d8 = lVar27;
  FUN_00f29998(param_2,&local_170,&local_64,0);
  plVar23 = local_70;
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_2 + 100);
  *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(param_2 + 0x7c);
  *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_2 + 0x80);
  *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(param_2 + 0x5c) = *(undefined4 *)(param_2 + 0x84);
  *(undefined4 *)(param_2 + 0x74) = *(undefined4 *)(param_2 + 0x88);
  local_70 = (long *)0x0;
  if (plVar23 != (long *)0x0) {
    uStack_168 = plVar23[-2];
    local_170 = plVar23[-3];
    local_160 = plVar23[-1];
    lVar32 = plVar23[-5];
    plVar23 = &local_170;
    do {
      plVar24 = (long *)plVar23[2];
                    /* try { // try from 00f2960c to 00f2961b has its CatchHandler @ 00f2969c */
      uVar6 = FUN_007f0050(lVar32 + 8);
      FUN_016f194c(uVar6,plVar23);
      plVar23 = plVar24;
    } while (plVar24 != (long *)0x0);
  }
  return;
}


// ==== 00f296a0  FUN_00f296a0  size=352

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f296a0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined8 uVar10;
  
  uVar7 = DAT_00418ae8;
  uVar6 = _UNK_00415c98;
  uVar5 = _DAT_00415c90;
  uVar1 = _DAT_00415c70;
  param_1[0x1f] = _UNK_00415c78;
  param_1[0x1e] = uVar1;
  uVar8 = DAT_00418d00;
  uVar4 = _UNK_004137b8;
  uVar3 = _DAT_004137b0;
  uVar2 = _UNK_0040f538;
  uVar1 = _DAT_0040f530;
  auVar9 = NEON_fmov(0x3f800000,4);
  uVar10 = NEON_fmov(0x3f800000,4);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)((long)param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x21) = 0;
  param_1[0xb] = uVar2;
  param_1[10] = uVar1;
  param_1[0xd] = uVar6;
  param_1[0xc] = uVar5;
  param_1[0xe] = uVar7;
  param_1[7] = uVar4;
  param_1[6] = uVar3;
  param_1[9] = uVar4;
  param_1[8] = uVar3;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  *(undefined8 *)((long)param_1 + 0xcc) = 0;
  *(undefined8 *)((long)param_1 + 0xdc) = 0;
  *(undefined8 *)((long)param_1 + 0xd4) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = 0;
  param_1[1] = auVar9._8_8_;
  *param_1 = auVar9._0_8_;
  param_1[2] = uVar10;
  *(undefined8 *)((long)param_1 + 0xe4) = 0x3aaa64c33aaa64c3;
  *(undefined4 *)(param_1 + 0x22) = 0x3a83126f;
  *(undefined8 *)((long)param_1 + 0xc4) = 0;
  *(undefined8 *)((long)param_1 + 0xbc) = 0;
  *(undefined8 *)((long)param_1 + 0xb4) = 0;
  *(undefined8 *)((long)param_1 + 0xac) = 0;
  *(undefined8 *)((long)param_1 + 0xa4) = 0;
  *(undefined8 *)((long)param_1 + 0x9c) = 0;
  *(undefined8 *)((long)param_1 + 0x114) = uVar8;
  FUN_00f29800(param_1 + 0x24);
  param_1[7] = uVar4;
  param_1[6] = uVar3;
  param_1[9] = uVar4;
  param_1[8] = uVar3;
  *(undefined4 *)(param_1 + 0x22) = 0x3a83126f;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  *(undefined8 *)((long)param_1 + 0xcc) = 0;
  *(undefined8 *)((long)param_1 + 0xdc) = 0;
  *(undefined8 *)((long)param_1 + 0xd4) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = 0;
  param_1[1] = auVar9._8_8_;
  *param_1 = auVar9._0_8_;
  param_1[2] = uVar10;
  *(undefined8 *)((long)param_1 + 0xe4) = 0x3aaa64c33aaa64c3;
  *(undefined8 *)((long)param_1 + 0xc4) = 0;
  *(undefined8 *)((long)param_1 + 0xbc) = 0;
  *(undefined8 *)((long)param_1 + 0xb4) = 0;
  *(undefined8 *)((long)param_1 + 0xac) = 0;
  *(undefined8 *)((long)param_1 + 0xa4) = 0;
  *(undefined8 *)((long)param_1 + 0x9c) = 0;
  param_1[0xc] = 0x3f80000000000000;
  param_1[0xd] = 0;
  param_1[0xe] = 0x3f80000000000000;
  param_1[10] = 0x3f8000003f800000;
  param_1[0xb] = 0;
  *(undefined8 *)((long)param_1 + 0x114) = uVar8;
  FUN_00f29800(param_1 + 0x24);
  return;
}


// ==== 00f29800  FUN_00f29800  size=408

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f29800(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar3 = _DAT_004138d0;
  uVar6 = _UNK_00412338;
  uVar5 = _DAT_00412330;
  uVar2 = _UNK_0040f548;
  uVar1 = _DAT_0040f540;
  param_1[0x3c] = _UNK_004138d8;
  param_1[0x3b] = uVar3;
  uVar8 = _UNK_00416b28;
  uVar7 = _DAT_00416b20;
  param_1[0x3d] = 0x38d1b71738d1b717;
  uVar4 = _UNK_0040f9e8;
  uVar3 = _DAT_0040f9e0;
  param_1[0x1d] = uVar6;
  param_1[0x1c] = uVar5;
  param_1[0x1f] = uVar2;
  param_1[0x1e] = uVar1;
  param_1[0x21] = 0x2edbe6ff2edbe6ff;
  param_1[0x20] = 0x2edbe6ff2edbe6ff;
  param_1[3] = uVar4;
  param_1[2] = uVar3;
  param_1[5] = 0x3a83126f3a83126f;
  param_1[4] = 0x3a83126f3a83126f;
  param_1[1] = uVar8;
  *param_1 = uVar7;
  param_1[0x28] = 0x2b8cbccc2b8cbccc;
  *(undefined4 *)(param_1 + 0x29) = 0x2b8cbccc;
  *(undefined8 *)((long)param_1 + 0x154) = 0x2b8cbccc2b8cbccc;
  *(undefined8 *)((long)param_1 + 0x14c) = 0x2b8cbccc2b8cbccc;
  *(undefined8 *)((long)param_1 + 0x15c) = 0x2b8cbccc2b8cbccc;
  *(undefined8 *)((long)param_1 + 0x19c) = 0x2b8cbccc2b8cbccc;
  *(undefined8 *)((long)param_1 + 0x194) = 0x2b8cbccc2b8cbccc;
  *(undefined8 *)((long)param_1 + 0x1ac) = 0x2b8cbccc2b8cbccc;
  *(undefined8 *)((long)param_1 + 0x1a4) = 0x2b8cbccc2b8cbccc;
  *(undefined4 *)((long)param_1 + 0x1b4) = 0x2b8cbccc;
  param_1[0x38] = 0x2b8cbccc2b8cbccc;
  param_1[0x37] = 0x2b8cbccc2b8cbccc;
  param_1[0x39] = 0x2b8cbccc2b8cbccc;
  *(undefined8 *)((long)param_1 + 0x44) = 0x3b64c3893b64c389;
  *(undefined8 *)((long)param_1 + 0x3c) = 0x3b64c3893b64c389;
  *(undefined4 *)(param_1 + 7) = 0x3b64c389;
  param_1[6] = 0x3b64c3893b64c389;
  *(undefined8 *)((long)param_1 + 0x16c) = 0x283424dc283424dc;
  *(undefined8 *)((long)param_1 + 0x164) = 0x283424dc283424dc;
  *(undefined8 *)((long)param_1 + 0x184) = 0x283424dc283424dc;
  *(undefined8 *)((long)param_1 + 0x17c) = 0x283424dc283424dc;
  *(undefined8 *)((long)param_1 + 0x174) = 0x283424dc283424dc;
  *(undefined8 *)((long)param_1 + 0x18c) = 0x283424dc283424dc;
  *(undefined8 *)((long)param_1 + 0x8c) = 0x393702d4393702d4;
  *(undefined8 *)((long)param_1 + 0x84) = 0x393702d4393702d4;
  *(undefined8 *)((long)param_1 + 0x9c) = 0x393702d4393702d4;
  *(undefined8 *)((long)param_1 + 0x94) = 0x393702d4393702d4;
  uVar4 = _UNK_00411598;
  uVar3 = _DAT_00411590;
  param_1[0x16] = 0x3951b7173951b717;
  param_1[0x15] = 0x3951b7173951b717;
  uVar2 = _UNK_0040f558;
  uVar1 = _DAT_0040f550;
  *(undefined8 *)((long)param_1 + 0x54) = uVar4;
  *(undefined8 *)((long)param_1 + 0x4c) = uVar3;
  uVar4 = _UNK_00410508;
  uVar3 = _DAT_00410500;
  *(undefined8 *)((long)param_1 + 100) = uVar2;
  *(undefined8 *)((long)param_1 + 0x5c) = uVar1;
  *(undefined8 *)((long)param_1 + 0x74) = uVar4;
  *(undefined8 *)((long)param_1 + 0x6c) = uVar3;
  uVar2 = _UNK_00410518;
  uVar1 = _DAT_00410510;
  *(undefined8 *)((long)param_1 + 0x7c) = 0x3649539c3649539c;
  param_1[0x18] = uVar2;
  param_1[0x17] = uVar1;
  uVar2 = _UNK_00411ec8;
  uVar1 = _DAT_00411ec0;
  param_1[0x3a] = 0x2edbe6ff2edbe6ff;
  uVar6 = _UNK_00415418;
  uVar5 = _DAT_00415410;
  param_1[0x1a] = uVar2;
  param_1[0x19] = uVar1;
  param_1[0x1b] = 0x3b64c3893b64c389;
  uVar4 = _UNK_00410e08;
  uVar3 = _DAT_00410e00;
  param_1[0x3f] = uVar6;
  param_1[0x3e] = uVar5;
  uVar2 = _UNK_004100f8;
  uVar1 = _DAT_004100f0;
  param_1[0x40] = 0x2bf5a21e2bf5a21e;
  uVar6 = _UNK_00417028;
  uVar5 = _DAT_00417020;
  *(undefined4 *)((long)param_1 + 0xa4) = 0x393702d4;
  param_1[0x23] = uVar4;
  param_1[0x22] = uVar3;
  param_1[0x25] = uVar2;
  param_1[0x24] = uVar1;
  param_1[0x27] = uVar6;
  param_1[0x26] = uVar5;
  return;
}


// ==== 00f29998  FUN_00f29998  size=260

void FUN_00f29998(undefined4 *param_1,undefined8 *param_2,undefined4 *param_3,ulong param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long local_80;
  long local_78;
  long local_70;
  long lStack_68;
  long local_60;
  long local_58;
  long lStack_50;
  undefined4 local_44;
  undefined8 local_38;
  
  uVar1 = param_2[10];
  local_44 = *param_3;
  uVar2 = param_2[0x13];
  if ((param_4 & 1) == 0) {
    *param_1 = 0;
    param_1[0xe] = 0;
    *(undefined8 *)(param_1 + 0x12) = 0;
    *(undefined8 *)(param_1 + 0x14) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x1a) = 0;
    param_1[0x1c] = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x22) = 0;
    *(undefined8 *)(param_1 + 6) = 0;
    *(undefined8 *)(param_1 + 0xc) = 0;
    *(undefined8 *)(param_1 + 0x1e) = 0;
  }
  lVar3 = param_2[2];
  local_80 = 0;
  local_78 = 0;
  lStack_68 = 6;
  local_70 = 6;
  local_38 = 6;
  local_60 = lVar3;
  FUN_00c67744(&local_60,&local_70,&local_38,1);
  local_58 = local_60 * local_70;
  lStack_50 = lStack_68 * local_60;
                    /* try { // try from 00f29a40 to 00f29a63 has its CatchHandler @ 00f29a9c */
  FUN_00f29ad8(6,lVar3,*param_2,param_2[9],uVar1,uVar2,param_1,6,&local_44,&local_80);
  if (local_80 != 0) {
    free(*(void **)(local_80 + -8));
  }
  if (local_78 != 0) {
    free(*(void **)(local_78 + -8));
  }
  return;
}


// ==== 00f29ad8  FUN_00f29ad8  size=1296

void FUN_00f29ad8(ulong param_1,ulong param_2,long param_3,long param_4,long param_5,long param_6,
                 long param_7,long param_8,undefined4 *param_9,ulong *param_10)

{
  ulong uVar1;
  long lVar2;
  undefined1 *puVar3;
  ulong uVar4;
  ulong uVar5;
  undefined4 *puVar6;
  void *pvVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  undefined4 uVar16;
  undefined1 auStack_1a0 [8];
  long local_198;
  undefined1 *local_190;
  undefined1 *local_188;
  ulong local_180;
  ulong local_178;
  long local_170;
  ulong local_168;
  ulong local_160;
  long lStack_158;
  long local_150;
  long local_148;
  long local_140;
  long lStack_138;
  ulong local_130;
  ulong uStack_128;
  long local_120;
  long local_118;
  undefined4 *local_110;
  undefined1 *local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  ulong local_d8;
  undefined1 *local_d0;
  ulong local_c8;
  long local_c0;
  long lStack_b8;
  undefined1 *local_b0;
  long local_a8;
  long local_a0;
  long lStack_98;
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  long local_70;
  
  lVar13 = tpidr_el0;
  local_70 = *(long *)(lVar13 + 0x28);
  uVar15 = param_10[4];
  uVar14 = param_10[2];
  if ((long)param_1 <= (long)param_10[2]) {
    uVar14 = param_1;
  }
  local_d8 = uVar14 & 0xfffffffffffffffc;
  if ((long)uVar14 < 5) {
    local_d8 = uVar14;
  }
  local_178 = local_d8 * uVar15;
  local_148 = param_6;
  local_100 = param_4;
  local_f8 = param_8;
  local_e0 = param_7;
  local_c8 = param_1;
  if (local_178 >> 0x3e != 0) goto LAB_00f29f6c;
  puVar9 = (undefined1 *)*param_10;
  puVar10 = auStack_1a0;
  local_108 = puVar9;
  if (puVar9 == (undefined1 *)0x0) {
    if (local_178 < 0x8001) {
      local_108 = auStack_1a0 + -(local_178 * 4 + 0x1e & 0xfffffffffffffff0);
      puVar9 = (undefined1 *)0x0;
      puVar10 = local_108;
    }
    else {
      pvVar7 = malloc(local_178 * 4 + 0x10);
      if (pvVar7 == (void *)0x0) {
LAB_00f29f6c:
        uVar8 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar8,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      local_108 = (undefined1 *)((long)pvVar7 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_108 + -8) = pvVar7;
      if (local_108 == (undefined1 *)0x0) goto LAB_00f29f6c;
      puVar9 = (undefined1 *)*param_10;
      puVar10 = auStack_1a0;
    }
  }
  local_180 = uVar15 * local_c8;
  local_188 = local_108;
  if (puVar9 != (undefined1 *)0x0) {
    local_188 = (undefined1 *)0x0;
  }
  if (local_180 >> 0x3e != 0) {
    uVar8 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 00f29fa4 to 00f29fbb has its CatchHandler @ 00f29ff0 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar8,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar9 = (undefined1 *)param_10[1];
  local_d0 = puVar9;
  local_198 = lVar13;
  if (puVar9 == (undefined1 *)0x0) {
    if (0x8000 < local_180) {
      pvVar7 = malloc(local_180 * 4 + 0x10);
      if (pvVar7 != (void *)0x0) {
        local_d0 = (undefined1 *)((long)pvVar7 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_d0 + -8) = pvVar7;
        if (local_d0 != (undefined1 *)0x0) {
          puVar9 = (undefined1 *)param_10[1];
          goto LAB_00f29c54;
        }
      }
      uVar8 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00f29fcc to 00f29fe3 has its CatchHandler @ 00f29fe8 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar8,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar10 = puVar10 + -(local_180 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar9 = (undefined1 *)0x0;
    local_d0 = puVar10;
  }
LAB_00f29c54:
  local_190 = local_d0;
  if (puVar9 != (undefined1 *)0x0) {
    local_190 = (undefined1 *)0x0;
  }
  if (0 < (long)param_2) {
    if ((long)local_c8 < 1) {
      lVar12 = 0;
      lVar13 = 0;
      uVar14 = uVar15;
      do {
        uVar11 = param_2;
        if ((long)uVar14 <= (long)param_2) {
          uVar11 = uVar14;
        }
        lStack_98 = local_148;
                    /* try { // try from 00f29ebc to 00f29ed3 has its CatchHandler @ 00f29ff8 */
        local_a0 = param_5;
        FUN_009a42e0(auStack_80,local_d0,&local_a0,uVar11 + lVar12,local_c8,0,0);
        lVar13 = lVar13 + uVar15;
        uVar14 = uVar14 + uVar15;
        lVar12 = lVar12 - uVar15;
        param_5 = param_5 + uVar15 * 4;
      } while (lVar13 < (long)param_2);
    }
    else {
      local_170 = uVar15 << 2;
      local_110 = param_9;
      local_150 = local_d8 << 2;
      lVar13 = 0;
      local_118 = local_d8 * (local_f8 * 4 + 4);
      local_120 = local_d8 * local_100 * 4;
      uStack_128 = 0;
      local_168 = param_2;
      local_160 = uVar15;
      lStack_158 = param_5;
      do {
        puVar9 = local_d0;
        uVar14 = uStack_128 + local_160;
        uVar11 = local_168;
        if ((long)uVar15 <= (long)local_168) {
          uVar11 = uVar15;
        }
        local_a0 = lStack_158 + uStack_128 * 4;
        uVar1 = local_168;
        if ((long)uVar14 <= (long)local_168) {
          uVar1 = uVar14;
        }
        local_e8 = uVar1 - uStack_128;
        lStack_98 = local_148;
                    /* try { // try from 00f29cfc to 00f29d1b has its CatchHandler @ 00f29ffc */
        local_130 = uVar15;
        uStack_128 = uVar14;
        FUN_009a42e0(auStack_80,local_d0,&local_a0,local_e8,local_c8,0,0);
        lVar12 = 0;
        local_f0 = local_150 * (uVar11 + lVar13);
        local_b0 = puVar9;
        local_a8 = local_e0;
        uVar11 = 0;
        uVar15 = local_d8;
        uVar14 = local_c8;
        local_140 = lVar13;
        lStack_138 = param_3;
        do {
          lVar13 = local_e8;
          puVar9 = local_108;
          uVar1 = uVar11 + local_d8;
          uVar4 = uVar14;
          if ((long)uVar15 <= (long)uVar14) {
            uVar4 = uVar15;
          }
          lVar2 = uVar4 + lVar12;
          uVar5 = uVar14;
          if ((long)uVar1 <= (long)uVar14) {
            uVar5 = uVar1;
          }
          lStack_98 = local_100;
                    /* try { // try from 00f29d74 to 00f29d9b has its CatchHandler @ 00f2a008 */
          local_c0 = param_3;
          lStack_b8 = lVar12;
          local_a0 = param_3;
          FUN_009a46a4(auStack_78,local_108,&local_a0,local_e8,lVar2,0,0);
          lVar12 = local_f8;
          puVar6 = local_110;
                    /* try { // try from 00f29d9c to 00f29dc3 has its CatchHandler @ 00f2a004 */
          FUN_00f2a05c(auStack_90,local_a8,local_f8,puVar9,local_b0,lVar2,lVar13,local_110);
          uVar14 = local_c8;
          local_a0 = local_e0 + (uVar11 + lVar12 * uVar4) * 4;
          lStack_98 = lVar12;
          uVar16 = *puVar6;
          uVar11 = local_c8 - uVar5;
          puVar3 = local_d0 + uVar5 * lVar13 * 4;
                    /* try { // try from 00f29df0 to 00f29e1f has its CatchHandler @ 00f2a000 */
          *(undefined8 *)(puVar10 + -0x18) = 0;
          *(undefined8 *)(puVar10 + -0x10) = 0;
          *(undefined8 *)(puVar10 + -0x20) = 0xffffffffffffffff;
          FUN_009a4918(uVar16,auStack_88,&local_a0,puVar9,puVar3,lVar2,lVar13,
                       uVar11 & ((long)uVar11 >> 0x3f ^ 0xffffffffffffffffU),0xffffffffffffffff);
          local_b0 = local_b0 + local_f0;
          uVar15 = uVar15 + local_d8;
          local_a8 = local_a8 + local_118;
          param_3 = local_c0 + local_120;
          lVar12 = lStack_b8 - local_d8;
          uVar11 = uVar1;
        } while ((long)uVar1 < (long)uVar14);
        uVar15 = local_130 + local_160;
        lVar13 = local_140 - local_160;
        param_3 = lStack_138 + local_170;
      } while ((long)uStack_128 < (long)local_168);
    }
  }
  if ((0x8000 < local_180) && (local_190 != (undefined1 *)0x0)) {
    free(*(void **)(local_190 + -8));
  }
  lVar13 = local_198;
  if ((0x8000 < local_178) && (local_188 != (undefined1 *)0x0)) {
    free(*(void **)(local_188 + -8));
  }
  if (*(long *)(lVar13 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00f2a05c  FUN_00f2a05c  size=432

void FUN_00f2a05c(undefined8 param_1,long param_2,long param_3,long param_4,long param_5,
                 long param_6,long param_7,undefined4 *param_8)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined1 *local_2c0;
  long local_2b8;
  undefined1 local_2b0 [584];
  undefined1 auStack_68 [8];
  
  if (0 < param_6) {
    lVar10 = 0;
    lVar2 = param_6;
    lVar9 = param_2;
    do {
      lVar1 = lVar2 + -0xc;
      if (0xb < lVar2) {
        lVar2 = 0xc;
      }
      lVar8 = param_6 - lVar10;
      local_2c0 = (undefined1 *)(param_2 + lVar10 * param_3 * 4);
      lVar7 = lVar10 * param_7 * 4;
      lVar3 = lVar8;
      if (0xb < lVar8) {
        lVar3 = 0xc;
      }
      lVar5 = param_5 + lVar7;
      local_2b8 = param_3;
      FUN_009a4918(*param_8,auStack_68,&local_2c0,param_4,lVar5,lVar10,param_7,lVar3,
                   0xffffffffffffffff,0xffffffffffffffff,0,0);
      memset(local_2b0,0,0x240);
      local_2c0 = local_2b0;
      local_2b8 = 0xc;
      FUN_009a4918(*param_8,auStack_68,&local_2c0,param_4 + lVar7,lVar5,lVar3,param_7,lVar3,
                   0xffffffffffffffff,0xffffffffffffffff,0,0);
      if (0 < lVar8) {
        lVar3 = 0;
        puVar4 = local_2b0;
        lVar7 = 1;
        lVar8 = lVar9;
        do {
          lVar5 = 0;
          do {
            lVar6 = lVar5 * 4;
            lVar5 = lVar5 + 1;
            *(float *)(lVar8 + lVar6) = *(float *)(puVar4 + lVar6) + *(float *)(lVar8 + lVar6);
          } while (lVar7 != lVar5);
          lVar3 = lVar3 + 1;
          lVar7 = lVar7 + 1;
          lVar8 = lVar8 + param_3 * 4;
          puVar4 = puVar4 + 0x30;
        } while (lVar3 < lVar2);
      }
      lVar10 = lVar10 + 0xc;
      lVar9 = lVar9 + param_3 * 0x30 + 0x30;
      lVar2 = lVar1;
    } while (lVar10 < param_6);
  }
  return;
}


// ==== 00f2a20c  FUN_00f2a20c  size=1104

uint FUN_00f2a20c(long param_1,long param_2)

{
  float *pfVar1;
  char cVar2;
  int iVar3;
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
  bool bVar18;
  uint uVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  double dVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  float fVar40;
  float fVar41;
  float fVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar45;
  float fVar46;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  float fVar49;
  float fVar50;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  
  if (*(byte *)(param_1 + 0x3082) == 0) {
    return (uint)*(byte *)(param_1 + 0x3082);
  }
  if (*(char *)(param_1 + 0x2760) != '\0') {
    return 0;
  }
  lVar21 = *(long *)(param_1 + 0x2a78);
  lVar20 = (long)*(int *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)PTR_DAT_0199e030 * 4);
  lVar23 = lVar21 + lVar20 * 0x40;
  iVar3 = *(int *)(lVar23 + 0x20);
  uVar22 = (ulong)iVar3;
  if (iVar3 == 0) {
    uVar22 = 0;
    lVar23 = 0;
    cVar2 = *(char *)(param_1 + 0x6f40);
  }
  else {
    uVar24 = 0;
    do {
      lVar25 = *(long *)(lVar23 + 0x28) +
               (long)*(int *)(lVar23 + 0x30) * (long)*(int *)(*(long *)(lVar23 + 0x10) + uVar24 * 4)
      ;
      if ((*(char *)(lVar25 + 0x131) == '\0') &&
         (*(int *)(lVar25 + 0x134) < (int)*(short *)(param_1 + 0x1ac))) {
        return 0;
      }
      uVar24 = uVar24 + 1;
    } while (uVar24 < uVar22);
    uVar19 = iVar3 - 1;
    if (-1 < (int)uVar19) {
      lVar25 = lVar21 + lVar20 * 0x40;
      do {
        lVar23 = *(long *)(lVar25 + 0x28) +
                 (long)*(int *)(*(long *)(lVar25 + 0x10) + (ulong)uVar19 * 4) *
                 (long)*(int *)(lVar25 + 0x30);
        if ((*(char *)(lVar23 + 0x130) == '\0') && (*(char *)(lVar23 + 0x131) == '\0'))
        goto LAB_00f2a30c;
        uVar19 = uVar19 - 1;
      } while (-1 < (int)uVar19);
    }
    lVar23 = 0;
LAB_00f2a30c:
    cVar2 = *(char *)(param_1 + 0x6f40);
  }
  if ((cVar2 == '\0') || (*(char *)(param_1 + 0x420) != '\x01')) {
    bVar18 = false;
    uVar19 = 0;
    if ((lVar23 == 0) || (uVar19 = *(uint *)(param_1 + 0x148), uVar19 == 0)) {
      return uVar19;
    }
  }
  else {
    if (lVar23 == 0) {
      return 0;
    }
    if (*(long *)(lVar23 + 0x600) < *(long *)(param_1 + 0x6d70)) {
      return 0;
    }
    bVar18 = true;
    if (*(int *)(param_1 + 0x148) == 0) {
      return 0;
    }
  }
  if ((uVar22 < *(long *)(param_1 + 8) - 1U) ||
     (((!bVar18 &&
       ((ulong)(long)*(int *)(lVar21 + (long)*(int *)(*(long *)(param_1 + 0x2a98) +
                                                     (long)*(int *)PTR_DAT_0199e078 * 4) * 0x40 +
                             0x20) <= *(ulong *)(param_1 + 0x140))) ||
      (fVar26 = (float)*(undefined8 *)(lVar23 + 0x20) - (float)*(undefined8 *)(param_2 + 0x30),
      fVar27 = (float)((ulong)*(undefined8 *)(lVar23 + 0x20) >> 0x20) -
               (float)((ulong)*(undefined8 *)(param_2 + 0x30) >> 0x20),
      fVar28 = *(float *)(lVar23 + 0x28) - *(float *)(param_2 + 0x38),
      *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x10) <
      fVar26 * fVar26 + fVar28 + fVar28 * fVar27 * fVar27)))) {
    return 0;
  }
  if (*(long *)(param_1 + 0x10f0) == 0) {
    return 1;
  }
  lVar21 = lVar21 + lVar20 * 0x40;
  fVar34 = -(float)*(undefined8 *)(lVar23 + 0x10);
  fVar35 = -(float)((ulong)*(undefined8 *)(lVar23 + 0x10) >> 0x20);
  fVar37 = -*(float *)(lVar23 + 0x18);
  fVar36 = *(float *)(lVar23 + 0x1c);
  fVar26 = fVar34 * fVar34;
  fVar27 = fVar35 * fVar35;
  auVar51._4_4_ = fVar27;
  auVar51._0_4_ = fVar26;
  auVar51._8_4_ = fVar37 * fVar37;
  auVar51._12_4_ = fVar36 * fVar36;
  auVar52._4_4_ = fVar27;
  auVar52._0_4_ = fVar26;
  auVar52._8_4_ = fVar37 * fVar37;
  auVar52._12_4_ = fVar36 * fVar36;
  auVar38 = NEON_ext(auVar51,auVar52,8,1);
  fVar29 = *(float *)(param_2 + 0x28);
  fVar28 = *(float *)(param_2 + 0x2c);
  fVar26 = SQRT(fVar26 + fVar27 + auVar38._0_4_ + auVar38._4_4_);
  fVar34 = fVar34 / fVar26;
  fVar35 = fVar35 / fVar26;
  fVar37 = fVar37 / fVar26;
  fVar36 = fVar36 / fVar26;
  fVar27 = (float)((ulong)*(undefined8 *)(param_2 + 0x20) >> 0x20);
  auVar38._4_4_ = fVar35;
  auVar38._0_4_ = fVar34;
  auVar38._8_4_ = fVar37;
  auVar38._12_4_ = fVar36;
  auVar39._4_4_ = fVar35;
  auVar39._0_4_ = fVar34;
  auVar39._8_4_ = fVar37;
  auVar39._12_4_ = fVar36;
  auVar38 = NEON_ext(auVar38,auVar39,8,1);
  uVar22 = 0;
  fVar26 = (float)*(undefined8 *)(param_2 + 0x20);
  auVar47._4_4_ = fVar35;
  auVar47._0_4_ = fVar34;
  auVar47._8_4_ = fVar37;
  auVar47._12_4_ = fVar36;
  auVar48._4_4_ = fVar35;
  auVar48._0_4_ = fVar34;
  auVar48._8_4_ = fVar37;
  auVar48._12_4_ = fVar36;
  auVar39 = NEON_ext(auVar47,auVar48,4,1);
  do {
    pfVar1 = (float *)(*(long *)(lVar21 + 0x28) +
                       (long)*(int *)(lVar21 + 0x30) *
                       (long)*(int *)(*(long *)(lVar21 + 0x10) + (long)(iVar3 + -1) * 4) + 0x180 +
                      (uVar22 & 0xff) * 0x20);
    fVar45 = *pfVar1;
    fVar42 = pfVar1[3];
    fVar49 = (float)*(undefined8 *)(pfVar1 + 1);
    fVar50 = (float)((ulong)*(undefined8 *)(pfVar1 + 1) >> 0x20);
    fVar30 = -fVar45;
    fVar32 = -fVar49;
    fVar33 = -fVar50;
    dVar31 = (double)CONCAT44(fVar35 * fVar42 + fVar49 * fVar36 + fVar50 * fVar34,
                              fVar34 * fVar42 + fVar45 * fVar36 + fVar49 * auVar38._0_4_) -
             (double)CONCAT44(fVar45 * auVar39._4_4_,fVar50 * auVar39._0_4_);
    fVar40 = SUB84(dVar31,0);
    fVar41 = (float)((ulong)dVar31 >> 0x20);
    fVar46 = (fVar45 + fVar35 * (fVar42 * fVar37 + fVar36 * fVar50)) - fVar34 * fVar49;
    fVar45 = ((fVar42 * fVar36 - fVar45 * fVar34) - fVar35 * fVar49) - fVar37 * fVar50;
    auVar43._0_4_ = fVar30 * fVar30;
    auVar43._4_4_ = fVar32 * fVar32;
    auVar43._8_4_ = fVar33 * fVar33;
    auVar43._12_4_ = fVar42 * fVar42;
    auVar47 = NEON_ext(auVar43,auVar43,8,1);
    fVar49 = fVar40 * fVar40;
    fVar50 = fVar41 * fVar41;
    auVar16._4_4_ = fVar50;
    auVar16._0_4_ = fVar49;
    auVar16._8_4_ = fVar46 * fVar46;
    auVar16._12_4_ = fVar45 * fVar45;
    auVar17._4_4_ = fVar50;
    auVar17._0_4_ = fVar49;
    auVar17._8_4_ = fVar46 * fVar46;
    auVar17._12_4_ = fVar45 * fVar45;
    auVar48 = NEON_ext(auVar16,auVar17,8,1);
    fVar50 = SQRT(fVar49 + fVar50 + auVar48._0_4_ + auVar48._4_4_);
    fVar49 = SQRT(auVar43._0_4_ + auVar43._4_4_ + auVar47._0_4_ + auVar47._4_4_);
    fVar40 = fVar40 / fVar50;
    fVar41 = fVar41 / fVar50;
    fVar46 = fVar46 / fVar50;
    fVar45 = fVar45 / fVar50;
    auVar44._0_4_ = fVar30 / fVar49;
    auVar44._4_4_ = fVar32 / fVar49;
    auVar44._8_4_ = fVar33 / fVar49;
    auVar44._12_4_ = fVar42 / fVar49;
    auVar4._4_4_ = fVar41;
    auVar4._0_4_ = fVar40;
    auVar4._8_4_ = fVar46;
    auVar4._12_4_ = fVar45;
    auVar5._4_4_ = fVar41;
    auVar5._0_4_ = fVar40;
    auVar5._8_4_ = fVar46;
    auVar5._12_4_ = fVar45;
    auVar47 = NEON_ext(auVar4,auVar5,4,1);
    auVar6._4_4_ = fVar41;
    auVar6._0_4_ = fVar40;
    auVar6._8_4_ = fVar46;
    auVar6._12_4_ = fVar45;
    auVar7._4_4_ = fVar41;
    auVar7._0_4_ = fVar40;
    auVar7._8_4_ = fVar46;
    auVar7._12_4_ = fVar45;
    auVar48 = NEON_ext(auVar6,auVar7,8,1);
    fVar33 = (fVar26 * fVar45 + fVar28 * fVar40 + fVar29 * fVar41) - fVar27 * fVar46;
    dVar31 = (double)CONCAT44(fVar29 * fVar45 + fVar28 * auVar47._4_4_ + fVar27 * fVar40,
                              fVar27 * fVar45 + fVar28 * auVar47._0_4_ + fVar26 * auVar48._0_4_) -
             (double)CONCAT44(fVar26 * fVar41,fVar29 * fVar40);
    fVar30 = SUB84(dVar31,0);
    fVar46 = ((fVar28 * fVar45 - fVar26 * fVar40) - fVar27 * fVar41) - fVar29 * fVar46;
    fVar32 = (float)((ulong)dVar31 >> 0x20);
    fVar40 = fVar33 * fVar33;
    fVar41 = fVar30 * fVar30;
    auVar8._4_4_ = fVar41;
    auVar8._0_4_ = fVar40;
    auVar8._8_4_ = fVar32 * fVar32;
    auVar8._12_4_ = fVar46 * fVar46;
    auVar9._4_4_ = fVar41;
    auVar9._0_4_ = fVar40;
    auVar9._8_4_ = fVar32 * fVar32;
    auVar9._12_4_ = fVar46 * fVar46;
    auVar47 = NEON_ext(auVar8,auVar9,8,1);
    fVar40 = SQRT(fVar40 + fVar41 + auVar47._0_4_ + auVar47._4_4_);
    fVar33 = fVar33 / fVar40;
    fVar30 = fVar30 / fVar40;
    fVar32 = fVar32 / fVar40;
    fVar46 = fVar46 / fVar40;
    auVar51 = NEON_ext(auVar44,auVar44,8,1);
    auVar10._4_4_ = fVar30;
    auVar10._0_4_ = fVar33;
    auVar10._8_4_ = fVar32;
    auVar10._12_4_ = fVar46;
    auVar11._4_4_ = fVar30;
    auVar11._0_4_ = fVar33;
    auVar11._8_4_ = fVar32;
    auVar11._12_4_ = fVar46;
    auVar47 = NEON_ext(auVar10,auVar11,4,1);
    auVar12._4_4_ = fVar30;
    auVar12._0_4_ = fVar33;
    auVar12._8_4_ = fVar32;
    auVar12._12_4_ = fVar46;
    auVar13._4_4_ = fVar30;
    auVar13._0_4_ = fVar33;
    auVar13._8_4_ = fVar32;
    auVar13._12_4_ = fVar46;
    auVar48 = NEON_ext(auVar12,auVar13,8,1);
    auVar52 = NEON_ext(auVar44,auVar44,4,1);
    dVar31 = (double)CONCAT44(auVar44._4_4_ * fVar46 + fVar30 * auVar44._12_4_ +
                              auVar44._0_4_ * auVar47._4_4_,
                              auVar44._0_4_ * fVar46 + fVar33 * auVar44._12_4_ +
                              auVar51._0_4_ * auVar47._0_4_) -
             (double)CONCAT44(auVar52._4_4_ * fVar33,auVar52._0_4_ * auVar48._0_4_);
    fVar45 = ((auVar44._12_4_ * fVar46 - auVar44._0_4_ * fVar33) - auVar44._4_4_ * fVar30) -
             auVar44._8_4_ * fVar32;
    fVar41 = (auVar44._8_4_ * fVar46 + auVar44._12_4_ * fVar32 + auVar44._4_4_ * fVar33) -
             auVar44._0_4_ * fVar30;
    fVar32 = SUB84(dVar31,0);
    fVar40 = (float)((ulong)dVar31 >> 0x20);
    fVar30 = fVar32 * fVar32;
    fVar33 = fVar40 * fVar40;
    fVar41 = fVar41 * fVar41;
    fVar45 = fVar45 * fVar45;
    auVar14._4_4_ = fVar33;
    auVar14._0_4_ = fVar30;
    auVar14._8_4_ = fVar41;
    auVar14._12_4_ = fVar45;
    auVar15._4_4_ = fVar33;
    auVar15._0_4_ = fVar30;
    auVar15._8_4_ = fVar41;
    auVar15._12_4_ = fVar45;
    auVar47 = NEON_ext(auVar14,auVar15,8,1);
    fVar30 = SQRT(fVar30 + fVar33 + auVar47._0_4_ + auVar47._4_4_);
    fVar32 = fVar32 / fVar30;
    fVar40 = fVar40 / fVar30;
    fVar30 = 1.0 - (fVar32 * (fVar32 + fVar32) + fVar40 * (fVar40 + fVar40));
    if (fVar30 < *(float *)(param_1 + 0x14)) break;
    uVar22 = uVar22 + 1;
  } while (uVar22 < *(ulong *)(param_1 + 0x10f0));
  return (uint)(*(float *)(param_1 + 0x14) <= fVar30);
}


// ==== 00f2a65c  FUN_00f2a65c  size=2044

void FUN_00f2a65c(long *param_1,undefined8 param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  int *piVar15;
  long *plVar16;
  int iVar17;
  undefined4 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  long local_320 [3];
  ulong uStack_308;
  long *local_300;
  ulong uStack_2f8;
  long local_2e8;
  undefined8 uStack_2e0;
  long local_2d8 [3];
  ulong uStack_2c0;
  long local_2b8;
  long local_2b0 [21];
  undefined8 local_208;
  undefined8 local_a0;
  long local_88;
  
  lVar4 = tpidr_el0;
  local_88 = *(long *)(lVar4 + 0x28);
  lVar8 = param_1[0x54f];
  lVar9 = param_1[0x553];
  lVar12 = lVar8 + (long)*(int *)(lVar9 + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
  local_2b8 = *(long *)(*(long *)(lVar12 + 0x28) +
                        (long)*(int *)(lVar12 + 0x30) *
                        (long)*(int *)(*(long *)(lVar12 + 0x10) + (long)*(int *)(lVar12 + 0x20) * 4
                                      + -4) + 0x600);
  lVar11 = (long)*(int *)(lVar9 + (long)*(int *)PTR_DAT_019a2970 * 4);
  fVar19 = *(float *)(param_1 + 0x26);
  lVar12 = lVar8 + lVar11 * 0x40;
  fVar20 = (float)(local_2b8 -
                  *(long *)(*(long *)(lVar12 + 0x28) +
                            (long)*(int *)(lVar12 + 0x30) * (long)**(int **)(lVar12 + 0x10) + 0x6f8)
                  ) / 1e+09;
  if ((0.0 <= fVar19) && (fVar19 == 0.0 || fVar19 <= fVar20)) {
    uVar3 = *(uint *)(lVar8 + lVar11 * 0x40 + 0x20);
    uVar13 = (ulong)uVar3;
    lVar12 = (long)*(int *)(lVar9 + (long)*(int *)PTR_DAT_019a29a8 * 4);
    if (0 < (int)(*(int *)(lVar8 + lVar12 * 0x40 + 0x20) + uVar3)) {
      uVar14 = 0;
      do {
        if (uVar14 == (uVar13 & 0xffffffff)) {
          lVar8 = lVar8 + lVar12 * 0x40;
          piVar15 = (int *)(*(long *)(lVar8 + 0x28) +
                           (long)*(int *)(lVar8 + 0x30) * (long)**(int **)(lVar8 + 0x10));
          plVar16 = param_1 + 0x51f;
          plVar6 = param_1 + 0x521;
        }
        else {
          lVar8 = lVar8 + lVar11 * 0x40;
          plVar16 = param_1 + uVar14 * 3 + 0x512;
          piVar15 = (int *)(*(long *)(lVar8 + 0x28) +
                           (long)*(int *)(lVar8 + 0x30) *
                           (long)*(int *)(*(long *)(lVar8 + 0x10) + uVar14 * 4));
          plVar6 = plVar16 + 2;
        }
        fVar19 = 0.0;
        fVar21 = *(float *)(*plVar16 + *plVar6 * 0xc30 + -0xbd0);
        if (-790.0 < fVar21) {
          if (-790.0 <= (float)piVar15[0x1bc]) {
            fVar19 = fVar21 - (float)piVar15[0x1bc];
          }
          else {
            piVar15[0x1bc] = (int)fVar21;
          }
        }
        FUN_00d00fa4(&local_300,*(undefined8 *)(*param_1 + 0x10),(long)piVar15[0xdf],1);
                    /* try { // try from 00f2a8b8 to 00f2a8c3 has its CatchHandler @ 00f2ae98 */
        FUN_00f2aef0(fVar20,fVar19,piVar15 + 4,local_300);
        plVar6 = (long *)param_1[0x54e];
        if ((plVar6 != (long *)0x0) && (*(char *)((long)param_1 + 0x41e) != '\0')) {
          local_2b0[3] = 0;
          local_2b0[4] = 0;
          local_2b0[0] = *local_300;
          local_2b0[1] = local_300[1];
                    /* try { // try from 00f2a8f0 to 00f2a903 has its CatchHandler @ 00f2ae7c */
          (**(code **)(*plVar6 + 0xa8))(plVar6,&local_2b8,0,uVar14 & 0xffffffff,local_2b0);
          if (local_2b0[3] != 0) {
            free(*(void **)(local_2b0[3] + -8));
          }
        }
        local_2b0[3] = 0;
        local_2b0[4] = 0;
        local_2b0[0] = *local_300;
        local_2b0[1] = local_300[1];
                    /* try { // try from 00f2a92c to 00f2a937 has its CatchHandler @ 00f2ae80 */
        FUN_00fedcd0(param_1 + 0x55e,(long)*piVar15,local_2b0);
        if (local_2b0[3] != 0) {
          free(*(void **)(local_2b0[3] + -8));
        }
        plVar6 = local_300;
        piVar15[0x1bc] = (int)fVar21;
        *(long *)(piVar15 + 0x1be) = local_2b8;
        local_300 = (long *)0x0;
        if (plVar6 != (long *)0x0) {
          local_2b0[1] = plVar6[-2];
          local_2b0[0] = plVar6[-3];
          local_2b0[2] = plVar6[-1];
          lVar12 = plVar6[-5];
          plVar6 = local_2b0;
          do {
            plVar16 = (long *)plVar6[2];
                    /* try { // try from 00f2a980 to 00f2a98f has its CatchHandler @ 00f2aeec */
            uVar7 = FUN_007f0050(lVar12 + 8);
            FUN_016f194c(uVar7,plVar6);
            plVar6 = plVar16;
          } while (plVar16 != (long *)0x0);
        }
        lVar9 = param_1[0x553];
        uVar14 = uVar14 + 1;
        lVar11 = (long)*(int *)(lVar9 + (long)*(int *)PTR_DAT_019a2970 * 4);
        lVar8 = param_1[0x54f];
        lVar12 = (long)*(int *)(lVar9 + (long)*(int *)PTR_DAT_019a29a8 * 4);
        uVar13 = (ulong)*(int *)(lVar8 + lVar11 * 0x40 + 0x20);
      } while ((long)uVar14 < (long)((long)*(int *)(lVar8 + lVar12 * 0x40 + 0x20) + uVar13));
    }
  }
  if ((char)param_1[9] != '\0') {
    lVar9 = (long)*(int *)(lVar9 + (long)*(int *)PTR_DAT_019a2978 * 4);
    lVar12 = lVar8 + lVar9 * 0x40;
    plVar6 = (long *)(lVar12 + 0x10);
    uVar3 = *(uint *)(lVar12 + 0x20);
    plVar16 = (long *)(lVar12 + 0x28);
    piVar15 = (int *)(lVar12 + 0x30);
    fVar19 = *(float *)(param_1 + 0x27);
    if ((0.0 <= fVar19) &&
       (fVar19 == 0.0 ||
        fVar19 <= (float)(local_2b8 -
                         *(long *)(*plVar16 + (long)*piVar15 * (long)*(int *)*plVar6 + 0x90)) /
                  1e+09)) {
      local_2d8[0] = lVar8 + lVar9 * 0x40;
      local_2d8[1] = 0;
      local_2d8[2] = local_2d8[0];
      uStack_2c0 = (ulong)uVar3;
      FUN_00f2b1c4(local_2b0,param_1 + 0xa6,local_2d8,param_2,param_3);
      if ((param_1[0x54e] != 0) && ((*(char *)((long)param_1 + 0x41e) != '\0' && (uVar3 != 0)))) {
        iVar17 = 0;
        uVar13 = 0;
        do {
          lVar12 = *plVar16 +
                   (long)*piVar15 *
                   (long)*(int *)(*plVar6 + (-(uVar13 >> 0x1f) & 0xfffffffc00000000 | uVar13 << 2));
          iVar10 = 0;
          if (*(char *)(lVar12 + 0x10) != '\0') {
            iVar10 = 3;
          }
          iVar2 = 0;
          if (*(char *)(lVar12 + 0x11) != '\0') {
            iVar2 = 3;
          }
          uVar1 = iVar2 + iVar10;
          if (uVar1 != 0) {
            uStack_2f8 = (ulong)uVar1;
            local_300 = (long *)((long)local_2b0 + (long)iVar17 * 4);
            local_2e8 = 0;
            uStack_2e0 = 0;
            bVar5 = 99 < *(long *)(lVar12 + 0x70) - 100U;
            iVar10 = 0x9c;
            if (bVar5) {
              iVar10 = 0x38;
            }
            uVar18 = 2;
            if (bVar5) {
              uVar18 = 3;
            }
                    /* try { // try from 00f2ab0c to 00f2ab17 has its CatchHandler @ 00f2ae64 */
            (**(code **)(*(long *)param_1[0x54e] + 0xa8))
                      ((long *)param_1[0x54e],&local_2b8,uVar18,
                       iVar10 + (int)*(long *)(lVar12 + 0x70) & 0xff,&local_300);
            if (local_2e8 != 0) {
              free(*(void **)(local_2e8 + -8));
            }
            iVar17 = uVar1 + iVar17;
          }
          uVar14 = uVar13 + 1;
          uVar13 = uVar14 & 0xffffffff;
        } while (uVar3 != (uint)uVar14);
      }
      lVar12 = param_1[0x54f] +
               (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_019a2978 * 4) * 0x40;
      local_300 = local_2b0;
      local_2e8 = 0;
      uStack_2e0 = 0;
      uStack_2f8 = local_208;
                    /* try { // try from 00f2ab78 to 00f2ab7f has its CatchHandler @ 00f2ae5c */
      FUN_00fedcd0(param_1 + 0x55e,
                   (long)*(int *)(*(long *)(lVar12 + 0x28) +
                                 (long)*(int *)(lVar12 + 0x30) * (long)**(int **)(lVar12 + 0x10)),
                   &local_300);
      if (local_2e8 != 0) {
        free(*(void **)(local_2e8 + -8));
      }
      if (uVar3 != 0) {
        uVar13 = 0;
        do {
          lVar12 = *plVar16 +
                   (long)*piVar15 *
                   (long)*(int *)(*plVar6 + (-(uVar13 >> 0x1f) & 0xfffffffc00000000 | uVar13 << 2));
          *(long *)(lVar12 + 0x90) = local_2b8;
          if (*(long *)(lVar12 + 0x70) - 100U < 100) {
            *(undefined4 *)(lVar12 + 0x98) =
                 param_3[(ulong)((int)*(long *)(lVar12 + 0x70) + 0x9c) & 0xff];
          }
          uVar14 = uVar13 + 1;
          uVar13 = uVar14 & 0xffffffff;
        } while (uVar3 != (uint)uVar14);
      }
    }
  }
  if (*(char *)((long)param_1 + 0x4b) != '\0') {
    lVar12 = param_1[0x54f] +
             (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_019a2980 * 4) * 0x40;
    uVar3 = *(uint *)(lVar12 + 0x20);
    plVar6 = (long *)(lVar12 + 0x10);
    plVar16 = (long *)(lVar12 + 0x28);
    piVar15 = (int *)(lVar12 + 0x30);
    fVar19 = *(float *)((long)param_1 + 0x134);
    if ((0.0 <= fVar19) &&
       (fVar19 == 0.0 ||
        fVar19 <= (float)(local_2b8 -
                         *(long *)(*plVar16 + (long)*piVar15 * (long)*(int *)*plVar6 + 0x338)) /
                  1e+09)) {
      local_320[1] = 0;
      local_320[0] = lVar12;
      local_320[2] = lVar12;
      uStack_308 = (ulong)uVar3;
      if (param_1[0x21e] == -1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      uVar13 = (ulong)(int)uVar3;
      FUN_00f2b380(local_2b0,local_320,param_1[0x21e],param_1 + 0xa6,param_2,param_3);
      if (((param_1[0x54e] != 0) && (*(char *)((long)param_1 + 0x41e) != '\0')) && (uVar3 != 0)) {
        lVar12 = 0;
        uVar14 = 0;
        iVar17 = 0;
        if (uVar13 < 2) {
          uVar13 = 1;
        }
        do {
          iVar10 = *(int *)(*plVar16 + (long)*piVar15 * (long)*(int *)(*plVar6 + (lVar12 >> 0x1e)) +
                           400);
          uStack_2f8 = (ulong)iVar10;
          if (iVar10 != 0) {
            local_300 = (long *)((long)local_2b0 + (long)iVar17 * 4);
            local_2e8 = 0;
            uStack_2e0 = 0;
                    /* try { // try from 00f2ad44 to 00f2ad57 has its CatchHandler @ 00f2ae60 */
            (**(code **)(*(long *)param_1[0x54e] + 0xa8))
                      ((long *)param_1[0x54e],&local_2b8,1,uVar14 & 0xffffffff,&local_300);
            if (local_2e8 != 0) {
              free(*(void **)(local_2e8 + -8));
            }
            iVar17 = iVar10 + iVar17;
          }
          uVar14 = uVar14 + 1;
          lVar12 = lVar12 + 0x100000000;
        } while (uVar13 != uVar14);
      }
      if (uVar3 != 0) {
        uVar13 = 0;
        do {
          uVar18 = *param_3;
          uVar14 = uVar13 + 1;
          lVar12 = *plVar16 +
                   (long)*piVar15 *
                   (long)*(int *)(*plVar6 + (-(uVar13 >> 0x1f) & 0xfffffffc00000000 | uVar13 << 2));
          *(undefined4 *)(lVar12 + 0x198) = uVar18;
          *(undefined4 *)(lVar12 + 0x328) = uVar18;
          uVar13 = uVar14 & 0xffffffff;
          *(long *)(lVar12 + 0x338) = local_2b8;
          param_3 = param_3 + 1;
        } while (uVar3 != (uint)uVar14);
      }
      lVar12 = param_1[0x54f] +
               (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_019a2980 * 4) * 0x40;
      local_300 = local_2b0;
      local_2e8 = 0;
      uStack_2e0 = 0;
      uStack_2f8 = local_a0;
                    /* try { // try from 00f2adfc to 00f2ae03 has its CatchHandler @ 00f2ae58 */
      FUN_00fedcd0(param_1 + 0x55e,
                   (long)*(int *)(*(long *)(lVar12 + 0x28) +
                                 (long)*(int *)(lVar12 + 0x30) * (long)**(int **)(lVar12 + 0x10)),
                   &local_300);
      if (local_2e8 != 0) {
        free(*(void **)(local_2e8 + -8));
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f2aef0  FUN_00f2aef0  size=724

void FUN_00f2aef0(float param_1,float param_2,long param_3,long *param_4)

{
  float *pfVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  param_2 = param_2 * param_2;
  if (*(char *)(param_3 + 0x330) != '\0') {
    pfVar1 = (float *)(*param_4 + (long)*(int *)(param_3 + 0x340) * 4);
    *pfVar1 = *(float *)(param_3 + 0x20c) + param_1 * param_2 * *(float *)(param_3 + 0x23c);
    pfVar1[1] = *(float *)(param_3 + 0x210) + param_1 * param_2 * *(float *)(param_3 + 0x240);
    pfVar1[2] = *(float *)(param_3 + 0x214) + param_1 * param_2 * *(float *)(param_3 + 0x244);
  }
  if (*(char *)(param_3 + 0x331) != '\0') {
    pfVar1 = (float *)(*param_4 + (long)*(int *)(param_3 + 0x33c) * 4);
    *pfVar1 = *(float *)(param_3 + 0x200) + param_1 * param_2 * *(float *)(param_3 + 0x230);
    pfVar1[1] = *(float *)(param_3 + 0x204) + param_1 * param_2 * *(float *)(param_3 + 0x234);
    pfVar1[2] = *(float *)(param_3 + 0x208) + param_1 * param_2 * *(float *)(param_3 + 0x238);
  }
  if (*(char *)(param_3 + 0x333) != '\0') {
    pfVar1 = (float *)(*param_4 + (long)*(int *)(param_3 + 0x344) * 4);
    *pfVar1 = *(float *)(param_3 + 0x224) + param_1 * param_2 * *(float *)(param_3 + 0x248);
    pfVar1[1] = *(float *)(param_3 + 0x228) + param_1 * param_2 * *(float *)(param_3 + 0x24c);
    pfVar1[2] = *(float *)(param_3 + 0x22c) + param_1 * param_2 * *(float *)(param_3 + 0x250);
  }
  if (*(char *)(param_3 + 0x332) != '\0') {
    pfVar1 = (float *)(*param_4 + (long)*(int *)(param_3 + 0x348) * 4);
    *pfVar1 = *(float *)(param_3 + 0x218) + param_1 * param_2 * *(float *)(param_3 + 0x254);
    pfVar1[1] = *(float *)(param_3 + 0x21c) + param_1 * param_2 * *(float *)(param_3 + 600);
    pfVar1[2] = *(float *)(param_3 + 0x220) + param_1 * param_2 * *(float *)(param_3 + 0x25c);
  }
  if (*(char *)(param_3 + 0x335) != '\0') {
    pfVar1 = (float *)(*param_4 + (long)*(int *)(param_3 + 0x350) * 4);
    *pfVar1 = *(float *)(param_3 + 0x260) * param_1;
    pfVar1[1] = *(float *)(param_3 + 0x264) * param_1;
    pfVar1[2] = *(float *)(param_3 + 0x268) * param_1;
  }
  if (*(char *)(param_3 + 0x334) != '\0') {
    uVar3 = *(undefined8 *)(param_3 + 0x26c);
    puVar2 = (undefined8 *)(*param_4 + (long)*(int *)(param_3 + 0x34c) * 4);
    puVar2[1] = CONCAT44((float)((ulong)*(undefined8 *)(param_3 + 0x274) >> 0x20) * param_1,
                         (float)*(undefined8 *)(param_3 + 0x274) * param_1);
    *puVar2 = CONCAT44((float)((ulong)uVar3 >> 0x20) * param_1,(float)uVar3 * param_1);
    *(float *)(puVar2 + 2) = *(float *)(param_3 + 0x27c) * param_1;
    *(float *)((long)puVar2 + 0x14) = *(float *)(param_3 + 0x280) * param_1;
  }
  if (*(char *)(param_3 + 0x336) != '\0') {
    uVar3 = *(undefined8 *)(param_3 + 0x2b4);
    puVar2 = (undefined8 *)(*param_4 + (long)*(int *)(param_3 + 0x354) * 4);
    puVar2[1] = CONCAT44((float)((ulong)*(undefined8 *)(param_3 + 700) >> 0x20) * param_1,
                         (float)*(undefined8 *)(param_3 + 700) * param_1);
    *puVar2 = CONCAT44((float)((ulong)uVar3 >> 0x20) * param_1,(float)uVar3 * param_1);
    uVar3 = *(undefined8 *)(param_3 + 0x2c4);
    puVar2[3] = CONCAT44((float)((ulong)*(undefined8 *)(param_3 + 0x2cc) >> 0x20) * param_1,
                         (float)*(undefined8 *)(param_3 + 0x2cc) * param_1);
    puVar2[2] = CONCAT44((float)((ulong)uVar3 >> 0x20) * param_1,(float)uVar3 * param_1);
    *(float *)(puVar2 + 4) = *(float *)(param_3 + 0x2d4) * param_1;
  }
  if (*(char *)(param_3 + 0x337) != '\0') {
    uVar3 = *(undefined8 *)(param_3 + 0x2d8);
    puVar2 = (undefined8 *)(*param_4 + (long)*(int *)(param_3 + 0x358) * 4);
    puVar2[1] = CONCAT44((float)((ulong)*(undefined8 *)(param_3 + 0x2e0) >> 0x20) * param_1,
                         (float)*(undefined8 *)(param_3 + 0x2e0) * param_1);
    *puVar2 = CONCAT44((float)((ulong)uVar3 >> 0x20) * param_1,(float)uVar3 * param_1);
    *(float *)(puVar2 + 2) = *(float *)(param_3 + 0x2e8) * param_1;
    *(float *)((long)puVar2 + 0x14) = *(float *)(param_3 + 0x2ec) * param_1;
  }
  if (*(char *)(param_3 + 0x338) != '\0') {
    uVar3 = *(undefined8 *)(param_3 + 0x29c);
    puVar2 = (undefined8 *)(*param_4 + (long)*(int *)(param_3 + 0x35c) * 4);
    puVar2[1] = CONCAT44((float)((ulong)*(undefined8 *)(param_3 + 0x2a4) >> 0x20) * param_1,
                         (float)*(undefined8 *)(param_3 + 0x2a4) * param_1);
    *puVar2 = CONCAT44((float)((ulong)uVar3 >> 0x20) * param_1,(float)uVar3 * param_1);
    *(float *)(puVar2 + 2) = *(float *)(param_3 + 0x2ac) * param_1;
    *(float *)((long)puVar2 + 0x14) = *(float *)(param_3 + 0x2b0) * param_1;
  }
  if (*(char *)(param_3 + 0x339) != '\0') {
    uVar3 = *(undefined8 *)(param_3 + 0x284);
    puVar2 = (undefined8 *)(*param_4 + (long)*(int *)(param_3 + 0x360) * 4);
    puVar2[1] = CONCAT44((float)((ulong)*(undefined8 *)(param_3 + 0x28c) >> 0x20) * param_1,
                         (float)*(undefined8 *)(param_3 + 0x28c) * param_1);
    *puVar2 = CONCAT44((float)((ulong)uVar3 >> 0x20) * param_1,(float)uVar3 * param_1);
    *(float *)(puVar2 + 2) = *(float *)(param_3 + 0x294) * param_1;
    *(float *)((long)puVar2 + 0x14) = *(float *)(param_3 + 0x298) * param_1;
  }
  if (*(char *)(param_3 + 0x33a) != '\0') {
    *(float *)(*param_4 + (long)*(int *)(param_3 + 0x364) * 4) =
         *(float *)(param_3 + 0x2f0) * param_1;
  }
  if (*(char *)(param_3 + 0x33b) != '\0') {
    *(float *)(*param_4 + (long)*(int *)(param_3 + 0x368) * 4) =
         *(float *)(param_3 + 0x2f4) * param_1;
  }
  return;
}


// ==== 00f2b1c4  FUN_00f2b1c4  size=444

void FUN_00f2b1c4(long param_1,float param_2,long param_3,long *param_4,undefined8 param_5,
                 long param_6)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int iVar11;
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  
  *(undefined8 *)(param_1 + 0xa8) = 0x2a;
  uVar10 = param_4[1];
  lVar2 = param_4[2];
  lVar9 = *param_4;
  lVar3 = param_4[3];
  if ((lVar9 == lVar2) && ((int)uVar10 == (int)lVar3)) {
    iVar11 = 0;
  }
  else {
    iVar11 = 0;
    do {
      lVar6 = *(long *)(lVar9 + 0x28) +
              (long)*(int *)(lVar9 + 0x30) *
              (long)*(int *)(*(long *)(lVar9 + 0x10) +
                            (-(uVar10 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar10 & 0xffffffff) << 2
                            ));
      uVar7 = *(long *)(lVar6 + 0x70) - 100;
      iVar4 = (int)*(long *)(lVar6 + 0x70);
      if (uVar7 < 100) {
        uVar5 = (ulong)(iVar4 - 100);
        fVar14 = *(float *)(param_6 + (uVar5 & 0xff) * 4);
        fVar12 = 0.0;
        if ((-790.0 < fVar14) && (fVar12 = 0.0, -790.0 < *(float *)(lVar6 + 0x98))) {
          fVar12 = fVar14 - *(float *)(lVar6 + 0x98);
        }
        fVar12 = fVar12 * fVar12;
        if (*(char *)(lVar6 + 0x10) == '\0') {
          if (*(char *)(lVar6 + 0x11) != '\0') {
LAB_00f2b2f4:
            lVar6 = param_3 + (uVar5 & 0xff) * 0x2f0;
            uVar13 = CONCAT44((float)((ulong)*(undefined8 *)(lVar6 + 0x21c) >> 0x20) * fVar12 +
                              (float)((ulong)*(undefined8 *)(lVar6 + 0x204) >> 0x20) * param_2,
                              (float)*(undefined8 *)(lVar6 + 0x21c) * fVar12 +
                              (float)*(undefined8 *)(lVar6 + 0x204) * param_2);
            fVar12 = *(float *)(lVar6 + 0x20c) + param_2 * fVar12 * *(float *)(lVar6 + 0x224);
            goto LAB_00f2b34c;
          }
        }
        else {
          lVar8 = param_3 + (uVar5 & 0xff) * 0x2f0;
          uVar13 = CONCAT44((float)((ulong)*(undefined8 *)(lVar8 + 0x210) >> 0x20) * fVar12 +
                            (float)((ulong)*(undefined8 *)(lVar8 + 0x1f8) >> 0x20) * param_2,
                            (float)*(undefined8 *)(lVar8 + 0x210) * fVar12 +
                            (float)*(undefined8 *)(lVar8 + 0x1f8) * param_2);
          fVar14 = *(float *)(lVar8 + 0x200) + param_2 * fVar12 * *(float *)(lVar8 + 0x218);
LAB_00f2b2c8:
          puVar1 = (undefined8 *)(param_1 + (long)iVar11 * 4);
          *puVar1 = uVar13;
          *(float *)(puVar1 + 1) = fVar14;
          iVar11 = iVar11 + 3;
          if (*(char *)(lVar6 + 0x11) != '\0') {
            if (uVar7 < 100) goto LAB_00f2b2f4;
            goto LAB_00f2b330;
          }
        }
      }
      else {
        uVar5 = (ulong)(iVar4 + 0x38);
        if (*(char *)(lVar6 + 0x10) != '\0') {
          lVar8 = param_3 + 0xbd0 + (uVar5 & 0xff) * 0x330;
          uVar13 = *(undefined8 *)(lVar8 + 0x310);
          uVar13 = CONCAT44((float)((ulong)uVar13 >> 0x20) * param_2,(float)uVar13 * param_2);
          fVar14 = *(float *)(lVar8 + 0x318) * param_2;
          fVar12 = 0.0;
          goto LAB_00f2b2c8;
        }
        if (*(char *)(lVar6 + 0x11) == '\0') goto LAB_00f2b35c;
LAB_00f2b330:
        lVar6 = param_3 + 0xbd0 + (uVar5 & 0xff) * 0x330;
        uVar13 = *(undefined8 *)(lVar6 + 0x31c);
        uVar13 = CONCAT44((float)((ulong)uVar13 >> 0x20) * param_2,(float)uVar13 * param_2);
        fVar12 = *(float *)(lVar6 + 0x324) * param_2;
LAB_00f2b34c:
        puVar1 = (undefined8 *)(param_1 + (long)iVar11 * 4);
        iVar11 = iVar11 + 3;
        *puVar1 = uVar13;
        *(float *)(puVar1 + 1) = fVar12;
      }
LAB_00f2b35c:
      uVar7 = uVar10 + 1;
      uVar10 = uVar7 & 0xffffffff;
    } while ((lVar9 != lVar2) || ((int)uVar7 != (int)lVar3));
  }
  *(long *)(param_1 + 0xa8) = (long)iVar11;
  return;
}


// ==== 00f2b380  FUN_00f2b380  size=1524

void FUN_00f2b380(float param_1,long *param_2,undefined8 param_3,long param_4,undefined8 param_5,
                 long param_6)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  int in_w8;
  undefined4 in_register_00004044;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  undefined8 *puVar21;
  long lVar22;
  undefined8 *puVar23;
  long lVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  
  *(undefined8 *)(CONCAT44(in_register_00004044,in_w8) + 0x210) = 0x84;
  uVar13 = param_2[1];
  lVar12 = *param_2;
  if (lVar12 == param_2[2]) {
    lVar1 = param_2[3];
    if ((int)uVar13 == (int)lVar1) {
      lVar11 = 0;
    }
    else {
      iVar7 = 0;
      lVar15 = 0;
      lVar14 = CONCAT44(in_register_00004044,in_w8) + 0x10;
      puVar16 = (undefined8 *)(param_4 + 0xa0);
      lVar5 = param_4;
      do {
        fVar26 = *(float *)(param_6 + lVar15 * 4);
        lVar11 = *(long *)(lVar12 + 0x28) +
                 (long)*(int *)(lVar12 + 0x30) *
                 (long)*(int *)(*(long *)(lVar12 + 0x10) +
                               (-(uVar13 >> 0x1f & 1) & 0xfffffffc00000000 |
                               (uVar13 & 0xffffffff) << 2));
        lVar9 = (long)*(int *)(lVar11 + 400);
        uVar8 = (ulong)*(byte *)(lVar11 + 0x12);
        fVar25 = 0.0;
        uVar10 = lVar9 - uVar8;
        if ((-790.0 < fVar26) && (-790.0 < *(float *)(lVar11 + 0x198))) {
          fVar25 = fVar26 - *(float *)(lVar11 + 0x198);
        }
        uVar6 = (ulong)-((uint)(in_w8 + iVar7 * 4) >> 2) & 3;
        if ((long)uVar10 <= (long)uVar6) {
          uVar6 = uVar10;
        }
        uVar17 = uVar10 - uVar6;
        fVar25 = fVar25 * fVar25;
        uVar2 = uVar17 + 3;
        if (-1 < (long)uVar17) {
          uVar2 = uVar17;
        }
        lVar19 = (long)iVar7;
        if (0 < (long)uVar6) {
          if ((uVar6 < 8) ||
             (((ulong)(CONCAT44(in_register_00004044,in_w8) + lVar19 * 4) <
               param_4 + (uVar6 + lVar15 * 0xbc) * 4 + 0x120 &&
              (param_4 + lVar15 * 0x2f0 + 0x90U <
               CONCAT44(in_register_00004044,in_w8) + (uVar6 + lVar19) * 4)))) {
            uVar18 = 0;
          }
          else {
            uVar18 = uVar6 & 0xfffffffffffffff8;
            puVar21 = (undefined8 *)(lVar14 + lVar19 * 4);
            puVar23 = puVar16;
            uVar20 = uVar18;
            do {
              puVar4 = puVar23 + 0x11;
              uVar28 = puVar23[0x10];
              uVar30 = puVar23[0x13];
              uVar29 = puVar23[0x12];
              puVar3 = puVar23 + -1;
              uVar27 = puVar23[-2];
              uVar32 = puVar23[1];
              uVar31 = *puVar23;
              uVar20 = uVar20 - 8;
              puVar23 = puVar23 + 4;
              puVar21[-1] = CONCAT44(fVar25 * (float)((ulong)*puVar4 >> 0x20) +
                                     (float)((ulong)*puVar3 >> 0x20) * param_1,
                                     fVar25 * (float)*puVar4 + (float)*puVar3 * param_1);
              puVar21[-2] = CONCAT44(fVar25 * (float)((ulong)uVar28 >> 0x20) +
                                     (float)((ulong)uVar27 >> 0x20) * param_1,
                                     fVar25 * (float)uVar28 + (float)uVar27 * param_1);
              puVar21[1] = CONCAT44(fVar25 * (float)((ulong)uVar30 >> 0x20) +
                                    (float)((ulong)uVar32 >> 0x20) * param_1,
                                    fVar25 * (float)uVar30 + (float)uVar32 * param_1);
              *puVar21 = CONCAT44(fVar25 * (float)((ulong)uVar29 >> 0x20) +
                                  (float)((ulong)uVar31 >> 0x20) * param_1,
                                  fVar25 * (float)uVar29 + (float)uVar31 * param_1);
              puVar21 = puVar21 + 4;
            } while (uVar20 != 0);
            if (uVar6 == uVar18) goto LAB_00f2b7d4;
          }
          do {
            lVar24 = uVar18 * 4;
            lVar22 = lVar5 + lVar24;
            uVar18 = uVar18 + 1;
            *(float *)(CONCAT44(in_register_00004044,in_w8) + lVar19 * 4 + lVar24) =
                 *(float *)(lVar22 + 0x90) + param_1 * fVar25 * *(float *)(lVar22 + 0x120);
          } while (uVar6 != uVar18);
        }
LAB_00f2b7d4:
        uVar20 = uVar2 & 0xfffffffffffffffc;
        uVar18 = uVar20 + uVar6;
        if (3 < (long)uVar17) {
          lVar22 = uVar6 << 2;
          uVar17 = uVar6;
          do {
            lVar24 = lVar5 + lVar22;
            uVar27 = *(undefined8 *)(lVar24 + 0x120);
            uVar28 = *(undefined8 *)(lVar24 + 0x90);
            uVar17 = uVar17 + 4;
            puVar23 = (undefined8 *)(CONCAT44(in_register_00004044,in_w8) + lVar19 * 4 + lVar22);
            puVar23[1] = CONCAT44(fVar25 * (float)((ulong)*(undefined8 *)(lVar24 + 0x128) >> 0x20) +
                                  param_1 * (float)((ulong)*(undefined8 *)(lVar24 + 0x98) >> 0x20),
                                  fVar25 * (float)*(undefined8 *)(lVar24 + 0x128) +
                                  param_1 * (float)*(undefined8 *)(lVar24 + 0x98));
            *puVar23 = CONCAT44(fVar25 * (float)((ulong)uVar27 >> 0x20) +
                                param_1 * (float)((ulong)uVar28 >> 0x20),
                                fVar25 * (float)uVar27 + param_1 * (float)uVar28);
            lVar22 = lVar22 + 0x10;
          } while ((long)uVar17 < (long)uVar18);
        }
        if ((long)uVar18 < (long)uVar10) {
          uVar17 = ((lVar9 - uVar6) - uVar8) - uVar20;
          if ((7 < uVar17) &&
             ((param_4 + ((lVar15 * 0xbc + lVar9) - uVar8) * 4 + 0x120 <=
               CONCAT44(in_register_00004044,in_w8) + (uVar6 + uVar20 + lVar19) * 4 ||
              (CONCAT44(in_register_00004044,in_w8) + ((lVar19 + lVar9) - uVar8) * 4 <=
               param_4 + (uVar6 + lVar15 * 0xbc + uVar20) * 4 + 0x90)))) {
            uVar20 = uVar17 & 0xfffffffffffffff8;
            uVar18 = uVar18 + uVar20;
            lVar9 = ((long)uVar2 >> 2) * 0x10 + uVar6 * 4;
            uVar8 = uVar20;
            do {
              puVar23 = (undefined8 *)((long)puVar16 + lVar9);
              uVar27 = puVar23[0x10];
              uVar29 = puVar23[0x13];
              uVar28 = puVar23[0x12];
              uVar30 = puVar23[-2];
              uVar32 = puVar23[1];
              uVar31 = *puVar23;
              puVar21 = (undefined8 *)(lVar14 + lVar19 * 4 + lVar9);
              uVar8 = uVar8 - 8;
              lVar9 = lVar9 + 0x20;
              puVar21[-1] = CONCAT44(fVar25 * (float)((ulong)puVar23[0x11] >> 0x20) +
                                     (float)((ulong)puVar23[-1] >> 0x20) * param_1,
                                     fVar25 * (float)puVar23[0x11] + (float)puVar23[-1] * param_1);
              puVar21[-2] = CONCAT44(fVar25 * (float)((ulong)uVar27 >> 0x20) +
                                     (float)((ulong)uVar30 >> 0x20) * param_1,
                                     fVar25 * (float)uVar27 + (float)uVar30 * param_1);
              puVar21[1] = CONCAT44(fVar25 * (float)((ulong)uVar29 >> 0x20) +
                                    (float)((ulong)uVar32 >> 0x20) * param_1,
                                    fVar25 * (float)uVar29 + (float)uVar32 * param_1);
              *puVar21 = CONCAT44(fVar25 * (float)((ulong)uVar28 >> 0x20) +
                                  (float)((ulong)uVar31 >> 0x20) * param_1,
                                  fVar25 * (float)uVar28 + (float)uVar31 * param_1);
            } while (uVar8 != 0);
            if (uVar17 == uVar20) goto LAB_00f2b908;
          }
          do {
            lVar22 = uVar18 * 4;
            lVar9 = lVar5 + lVar22;
            uVar18 = uVar18 + 1;
            *(float *)(CONCAT44(in_register_00004044,in_w8) + lVar19 * 4 + lVar22) =
                 *(float *)(lVar9 + 0x90) + param_1 * fVar25 * *(float *)(lVar9 + 0x120);
          } while (uVar10 != uVar18);
        }
LAB_00f2b908:
        if (*(char *)(lVar11 + 0x12) != '\0') {
          *(float *)(CONCAT44(in_register_00004044,in_w8) + (long)((int)uVar10 + iVar7) * 4) =
               *(float *)(param_4 + lVar15 * 0x2f0 + 0x1dc) * param_1;
        }
        uVar10 = uVar13 + 1;
        lVar15 = lVar15 + 1;
        puVar16 = puVar16 + 0x5e;
        lVar11 = (long)*(int *)(lVar11 + 400) + (long)iVar7;
        uVar13 = uVar10 & 0xffffffff;
        lVar5 = lVar5 + 0x2f0;
        iVar7 = (int)lVar11;
      } while ((int)uVar10 != (int)lVar1);
    }
    *(long *)(CONCAT44(in_register_00004044,in_w8) + 0x210) = lVar11;
    return;
  }
  lVar14 = 0;
  iVar7 = 0;
  lVar1 = CONCAT44(in_register_00004044,in_w8) + 0x10;
  puVar16 = (undefined8 *)(param_4 + 0xa0);
  lVar15 = param_4;
  do {
    fVar26 = *(float *)(param_6 + lVar14 * 4);
    lVar5 = *(long *)(lVar12 + 0x28) +
            (long)*(int *)(lVar12 + 0x30) *
            (long)*(int *)(*(long *)(lVar12 + 0x10) +
                          (-(uVar13 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar13 & 0xffffffff) << 2))
    ;
    lVar11 = (long)*(int *)(lVar5 + 400);
    uVar10 = (ulong)*(byte *)(lVar5 + 0x12);
    fVar25 = 0.0;
    if ((-790.0 < fVar26) && (-790.0 < *(float *)(lVar5 + 0x198))) {
      fVar25 = fVar26 - *(float *)(lVar5 + 0x198);
    }
    uVar6 = lVar11 - uVar10;
    uVar8 = (ulong)-((uint)(in_w8 + iVar7 * 4) >> 2) & 3;
    if ((long)uVar6 <= (long)uVar8) {
      uVar8 = uVar6;
    }
    uVar17 = uVar6 - uVar8;
    fVar25 = fVar25 * fVar25;
    uVar2 = uVar17 + 3;
    if (-1 < (long)uVar17) {
      uVar2 = uVar17;
    }
    lVar9 = (long)iVar7;
    if (0 < (long)uVar8) {
      if ((uVar8 < 8) ||
         (((ulong)(CONCAT44(in_register_00004044,in_w8) + lVar9 * 4) <
           param_4 + lVar14 * 0x2f0 + uVar8 * 4 + 0x120 &&
          (param_4 + lVar14 * 0x2f0 + 0x90U <
           CONCAT44(in_register_00004044,in_w8) + (uVar8 + lVar9) * 4)))) {
        uVar18 = 0;
      }
      else {
        uVar18 = uVar8 & 0xfffffffffffffff8;
        puVar21 = (undefined8 *)(lVar1 + lVar9 * 4);
        puVar23 = puVar16;
        uVar20 = uVar18;
        do {
          puVar4 = puVar23 + 0x11;
          uVar28 = puVar23[0x10];
          uVar30 = puVar23[0x13];
          uVar29 = puVar23[0x12];
          puVar3 = puVar23 + -1;
          uVar27 = puVar23[-2];
          uVar32 = puVar23[1];
          uVar31 = *puVar23;
          uVar20 = uVar20 - 8;
          puVar23 = puVar23 + 4;
          puVar21[-1] = CONCAT44(fVar25 * (float)((ulong)*puVar4 >> 0x20) +
                                 (float)((ulong)*puVar3 >> 0x20) * param_1,
                                 fVar25 * (float)*puVar4 + (float)*puVar3 * param_1);
          puVar21[-2] = CONCAT44(fVar25 * (float)((ulong)uVar28 >> 0x20) +
                                 (float)((ulong)uVar27 >> 0x20) * param_1,
                                 fVar25 * (float)uVar28 + (float)uVar27 * param_1);
          puVar21[1] = CONCAT44(fVar25 * (float)((ulong)uVar30 >> 0x20) +
                                (float)((ulong)uVar32 >> 0x20) * param_1,
                                fVar25 * (float)uVar30 + (float)uVar32 * param_1);
          *puVar21 = CONCAT44(fVar25 * (float)((ulong)uVar29 >> 0x20) +
                              (float)((ulong)uVar31 >> 0x20) * param_1,
                              fVar25 * (float)uVar29 + (float)uVar31 * param_1);
          puVar21 = puVar21 + 4;
        } while (uVar20 != 0);
        if (uVar8 == uVar18) goto LAB_00f2b4d8;
      }
      do {
        lVar22 = uVar18 * 4;
        lVar19 = lVar15 + lVar22;
        uVar18 = uVar18 + 1;
        *(float *)(CONCAT44(in_register_00004044,in_w8) + lVar9 * 4 + lVar22) =
             *(float *)(lVar19 + 0x90) + param_1 * fVar25 * *(float *)(lVar19 + 0x120);
      } while (uVar8 != uVar18);
    }
LAB_00f2b4d8:
    uVar20 = uVar2 & 0xfffffffffffffffc;
    uVar18 = uVar20 + uVar8;
    if (3 < (long)uVar17) {
      lVar19 = uVar8 << 2;
      uVar17 = uVar8;
      do {
        lVar22 = lVar15 + lVar19;
        uVar27 = *(undefined8 *)(lVar22 + 0x120);
        uVar28 = *(undefined8 *)(lVar22 + 0x90);
        uVar17 = uVar17 + 4;
        puVar23 = (undefined8 *)(CONCAT44(in_register_00004044,in_w8) + lVar9 * 4 + lVar19);
        puVar23[1] = CONCAT44(fVar25 * (float)((ulong)*(undefined8 *)(lVar22 + 0x128) >> 0x20) +
                              param_1 * (float)((ulong)*(undefined8 *)(lVar22 + 0x98) >> 0x20),
                              fVar25 * (float)*(undefined8 *)(lVar22 + 0x128) +
                              param_1 * (float)*(undefined8 *)(lVar22 + 0x98));
        *puVar23 = CONCAT44(fVar25 * (float)((ulong)uVar27 >> 0x20) +
                            param_1 * (float)((ulong)uVar28 >> 0x20),
                            fVar25 * (float)uVar27 + param_1 * (float)uVar28);
        lVar19 = lVar19 + 0x10;
      } while ((long)uVar17 < (long)uVar18);
    }
    if ((long)uVar18 < (long)uVar6) {
      uVar17 = ((lVar11 - uVar8) - uVar10) - uVar20;
      if (7 < uVar17) {
        lVar19 = param_4 + lVar14 * 0x2f0;
        if ((lVar19 + uVar6 * 4 + 0x120 <=
             CONCAT44(in_register_00004044,in_w8) + (uVar8 + uVar20 + lVar9) * 4) ||
           (CONCAT44(in_register_00004044,in_w8) + ((lVar9 + lVar11) - uVar10) * 4 <=
            lVar19 + (uVar8 + uVar20) * 4 + 0x90)) {
          uVar20 = uVar17 & 0xfffffffffffffff8;
          uVar18 = uVar18 + uVar20;
          lVar11 = ((long)uVar2 >> 2) * 0x10 + uVar8 * 4;
          uVar10 = uVar20;
          do {
            puVar23 = (undefined8 *)((long)puVar16 + lVar11);
            uVar27 = puVar23[0x10];
            uVar29 = puVar23[0x13];
            uVar28 = puVar23[0x12];
            uVar30 = puVar23[-2];
            uVar32 = puVar23[1];
            uVar31 = *puVar23;
            puVar21 = (undefined8 *)(lVar1 + lVar9 * 4 + lVar11);
            uVar10 = uVar10 - 8;
            lVar11 = lVar11 + 0x20;
            puVar21[-1] = CONCAT44(fVar25 * (float)((ulong)puVar23[0x11] >> 0x20) +
                                   (float)((ulong)puVar23[-1] >> 0x20) * param_1,
                                   fVar25 * (float)puVar23[0x11] + (float)puVar23[-1] * param_1);
            puVar21[-2] = CONCAT44(fVar25 * (float)((ulong)uVar27 >> 0x20) +
                                   (float)((ulong)uVar30 >> 0x20) * param_1,
                                   fVar25 * (float)uVar27 + (float)uVar30 * param_1);
            puVar21[1] = CONCAT44(fVar25 * (float)((ulong)uVar29 >> 0x20) +
                                  (float)((ulong)uVar32 >> 0x20) * param_1,
                                  fVar25 * (float)uVar29 + (float)uVar32 * param_1);
            *puVar21 = CONCAT44(fVar25 * (float)((ulong)uVar28 >> 0x20) +
                                (float)((ulong)uVar31 >> 0x20) * param_1,
                                fVar25 * (float)uVar28 + (float)uVar31 * param_1);
          } while (uVar10 != 0);
          if (uVar17 == uVar20) goto LAB_00f2b5fc;
        }
      }
      do {
        lVar19 = uVar18 * 4;
        lVar11 = lVar15 + lVar19;
        uVar18 = uVar18 + 1;
        *(float *)(CONCAT44(in_register_00004044,in_w8) + lVar9 * 4 + lVar19) =
             *(float *)(lVar11 + 0x90) + param_1 * fVar25 * *(float *)(lVar11 + 0x120);
      } while (uVar6 != uVar18);
    }
LAB_00f2b5fc:
    if (*(char *)(lVar5 + 0x12) != '\0') {
      *(float *)(CONCAT44(in_register_00004044,in_w8) + (long)((int)uVar6 + iVar7) * 4) =
           *(float *)(param_4 + lVar14 * 0x2f0 + 0x1dc) * param_1;
    }
    lVar14 = lVar14 + 1;
    uVar13 = (ulong)((int)uVar13 + 1);
    puVar16 = puVar16 + 0x5e;
    iVar7 = *(int *)(lVar5 + 400) + iVar7;
    lVar15 = lVar15 + 0x2f0;
  } while( true );
}


// ==== 00f2b974  FUN_00f2b974  size=3912

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2b974(long *param_1,long *param_2,long param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  undefined *puVar9;
  long *plVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  undefined8 ****ppppuVar22;
  undefined8 uVar23;
  undefined8 ****ppppuVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  double dVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  long *local_1348;
  long lStack_1340;
  long local_1338;
  undefined8 local_1330;
  undefined4 local_1320;
  undefined4 uStack_131c;
  undefined4 local_1318;
  undefined8 local_1290;
  float local_1288;
  undefined8 ***local_1280;
  undefined8 ***pppuStack_1278;
  undefined8 *local_1270;
  undefined8 ***pppuStack_1268;
  undefined8 uStack_1260;
  undefined8 uStack_1258;
  undefined8 local_1250;
  undefined8 uStack_1248;
  undefined8 uStack_1240;
  undefined8 uStack_1238;
  undefined8 local_1230;
  undefined8 uStack_1228;
  undefined8 uStack_1220;
  undefined8 uStack_1218;
  undefined8 local_1210;
  undefined8 uStack_1208;
  undefined8 uStack_1200;
  undefined8 uStack_11f8;
  long *local_11e8;
  long local_11e0;
  long local_11d8;
  long lStack_11d0;
  long local_11c8;
  long lStack_11c0;
  long local_11b8;
  undefined8 local_11a8;
  long lStack_11a0;
  long local_1198;
  undefined8 *local_1190;
  long lStack_1188;
  undefined8 local_1180;
  long local_1178;
  long lStack_1170;
  long local_1168;
  undefined8 local_1158;
  undefined8 local_1150;
  long local_1148;
  long *local_1140;
  undefined8 *local_1138;
  undefined8 local_1130;
  undefined8 uStack_1128;
  undefined8 local_1120;
  float local_1118;
  undefined8 local_1110;
  undefined4 local_1108;
  undefined8 local_1104;
  undefined4 local_10fc;
  undefined8 local_10f8;
  undefined8 local_10f0;
  undefined1 local_10e8;
  undefined8 local_10e0;
  undefined4 local_10d8;
  undefined8 local_10d0;
  undefined8 uStack_10c8;
  undefined8 local_10c0;
  undefined4 local_10b8;
  undefined8 ***local_10b0;
  undefined8 ***local_10a8;
  undefined8 ***local_10a0;
  undefined8 ***local_1098;
  undefined8 local_1090;
  undefined8 local_1088;
  undefined4 local_1080;
  undefined8 ***local_1020;
  undefined8 ***local_1018;
  undefined8 ***local_1010;
  undefined8 ***local_1008;
  undefined8 **ppuStack_1000;
  undefined8 ***local_ff8;
  undefined8 local_ff0;
  undefined8 uStack_fe8;
  undefined8 local_fe0;
  undefined8 uStack_fd8;
  undefined8 local_fd0;
  undefined8 local_fc8;
  undefined8 local_fc0;
  undefined8 uStack_fb8;
  undefined8 uStack_fb0;
  undefined8 *local_fa8;
  undefined8 uStack_fa0;
  undefined8 local_f98;
  undefined8 uStack_f90;
  long local_f88;
  undefined8 local_f80;
  undefined8 uStack_f78;
  undefined8 uStack_f70;
  undefined8 uStack_f68;
  undefined8 ***local_f60;
  undefined8 ***pppuStack_f58;
  undefined8 ***local_f50;
  undefined8 local_f48;
  undefined8 local_f40;
  undefined8 uStack_f38;
  undefined8 uStack_f30;
  undefined8 uStack_f28;
  undefined8 local_f20;
  undefined *local_f10 [7];
  undefined8 local_ed8;
  undefined4 local_ed0;
  undefined4 local_ec0;
  undefined1 auStack_ea0 [876];
  int local_b34;
  undefined1 auStack_b30 [324];
  undefined8 *apuStack_9ec [225];
  undefined8 ***local_2e0;
  undefined8 **ppuStack_2d8;
  undefined8 **local_2d0;
  undefined8 **ppuStack_2c8;
  undefined8 *local_2c0;
  long local_2b8;
  undefined8 *local_2b0;
  long local_2a8;
  long lStack_2a0;
  undefined8 *local_298;
  long **local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  long local_278;
  undefined8 **local_270;
  long local_260;
  long local_258;
  undefined8 *puStack_250;
  long local_248;
  long local_240;
  undefined2 local_220;
  undefined1 auStack_1d0 [344];
  long local_78;
  
  puVar9 = PTR_DAT_019a2970;
  puVar8 = PTR_DAT_0199e030;
  lVar13 = tpidr_el0;
  local_78 = *(long *)(lVar13 + 0x28);
  if (*(char *)(param_3 + 0x20) == '\0') {
    plVar17 = (long *)(param_3 + 0x18);
  }
  else {
    if ((char)param_2[1] == '\0') {
      FUN_0191138c(local_f10,"Attempted to access the value of an uninitialized optional object.");
      local_f10[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00f2c8b0 to 00f2c8b7 has its CatchHandler @ 00f2c8e8 */
      FUN_006be334(local_f10);
      goto LAB_00f2c8b8;
    }
    plVar17 = param_2 + 2;
  }
  lVar12 = param_1[0x553];
  lVar14 = param_1[0x54f];
  lVar19 = lVar14 + (long)*(int *)(lVar12 + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
  lVar19 = *(long *)(lVar19 + 0x28) +
           (long)*(int *)(lVar19 + 0x30) *
           (long)*(int *)(*(long *)(lVar19 + 0x10) + (long)*(int *)(lVar19 + 0x20) * 4 + -4);
  fVar29 = (float)(*param_2 - *(long *)(lVar19 + 0x600)) / 1e+09;
  if ((fVar29 < (float)((double)*(long *)(param_3 + 8) / 1000000000.0)) ||
     (fVar29 + (float)((double)*plVar17 / 1000000000.0) <=
      (float)((double)*(long *)(param_3 + 0x10) / 1000000000.0))) {
    fVar25 = -(float)*(undefined8 *)(lVar19 + 0x10);
    fVar26 = -(float)((ulong)*(undefined8 *)(lVar19 + 0x10) >> 0x20);
    fVar28 = -*(float *)(lVar19 + 0x18);
    fVar30 = *(float *)(param_1 + 0xa5);
    fVar27 = *(float *)(lVar19 + 0x1c);
    fVar29 = (float)param_1[0xa4];
    fVar32 = (float)((ulong)param_1[0xa4] >> 0x20);
    fVar33 = fVar25 * fVar25;
    fVar34 = fVar26 * fVar26;
    auVar4._4_4_ = fVar34;
    auVar4._0_4_ = fVar33;
    auVar4._8_4_ = fVar28 * fVar28;
    auVar4._12_4_ = fVar27 * fVar27;
    auVar5._4_4_ = fVar34;
    auVar5._0_4_ = fVar33;
    auVar5._8_4_ = fVar28 * fVar28;
    auVar5._12_4_ = fVar27 * fVar27;
    auVar35 = NEON_ext(auVar4,auVar5,8,1);
    fVar33 = SQRT(fVar33 + fVar34 + auVar35._0_4_ + auVar35._4_4_);
    fVar25 = fVar25 / fVar33;
    fVar26 = fVar26 / fVar33;
    fVar28 = fVar28 / fVar33;
    fVar27 = fVar27 / fVar33;
    auVar35._4_4_ = fVar26;
    auVar35._0_4_ = fVar25;
    auVar35._8_4_ = fVar28;
    auVar35._12_4_ = fVar27;
    auVar36._4_4_ = fVar26;
    auVar36._0_4_ = fVar25;
    auVar36._8_4_ = fVar28;
    auVar36._12_4_ = fVar27;
    auVar35 = NEON_ext(auVar35,auVar36,4,1);
    auVar2._4_4_ = fVar26;
    auVar2._0_4_ = fVar25;
    auVar2._8_4_ = fVar28;
    auVar2._12_4_ = fVar27;
    auVar3._4_4_ = fVar26;
    auVar3._0_4_ = fVar25;
    auVar3._8_4_ = fVar28;
    auVar3._12_4_ = fVar27;
    auVar36 = NEON_ext(auVar2,auVar3,8,1);
    fVar28 = fVar32 * fVar25 - fVar29 * fVar26;
    dVar31 = (double)CONCAT44(fVar29 * auVar35._4_4_,fVar30 * auVar35._0_4_) -
             (double)CONCAT44(fVar30 * fVar25,fVar32 * auVar36._0_4_);
    fVar28 = fVar28 + fVar28;
    fVar33 = SUB84(dVar31,0);
    fVar34 = (float)((ulong)dVar31 >> 0x20);
    fVar33 = fVar33 + fVar33;
    fVar34 = fVar34 + fVar34;
    dVar31 = (double)CONCAT44(auVar35._4_4_ * fVar33,auVar35._0_4_ * fVar28) -
             (double)CONCAT44(fVar25 * fVar28,auVar36._0_4_ * fVar34);
    local_1288 = -((fVar25 * fVar34 - fVar26 * fVar33) + fVar30 + fVar28 * fVar27);
    local_1290 = CONCAT44(-(fVar32 + fVar34 * fVar27 + (float)((ulong)dVar31 >> 0x20)),
                          -(fVar29 + fVar33 * fVar27 + SUB84(dVar31,0)));
    plVar17 = param_1 + 0xa4;
    lVar19 = lVar14 + (long)*(int *)(lVar12 + (long)*(int *)PTR_DAT_019a2970 * 4) * 0x40;
    lVar14 = lVar14 + (long)*(int *)(lVar12 + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
    FUN_00f2cb48(local_f10,
                 *(long *)(lVar19 + 0x28) +
                 (long)*(int *)(lVar19 + 0x30) * (long)**(int **)(lVar19 + 0x10) + 0x10,
                 *(long *)(lVar14 + 0x28) +
                 (long)*(int *)(lVar14 + 0x30) *
                 (long)*(int *)(*(long *)(lVar14 + 0x10) + (long)*(int *)(lVar14 + 0x20) * 4 + -4) +
                 0x3c,&local_1290);
    lVar18 = (long)*(int *)puVar8;
    lVar12 = param_1[0x553];
    lVar14 = param_1[0x54f];
    lVar19 = lVar14 + (long)*(int *)(lVar12 + lVar18 * 4) * 0x40;
    lVar20 = *(long *)(lVar19 + 0x10);
    lVar15 = *(long *)(lVar19 + 0x28);
    iVar16 = *(int *)(lVar19 + 0x30);
    lVar19 = (long)*(int *)(lVar19 + 0x20) + -1;
    lVar21 = lVar15 + (long)iVar16 * (long)*(int *)(lVar20 + lVar19 * 4);
    if (param_1[0x61a] != *(long *)(lVar21 + 0x600)) {
      lVar19 = lVar14 + (long)*(int *)(lVar12 + (long)*(int *)puVar9 * 4) * 0x40;
      local_2e0 = (undefined8 ***)(param_1 + 0x61c);
      ppuStack_2d8 = (undefined8 **)
                     ((long)*(int *)(*(long *)(lVar19 + 0x28) +
                                     (long)*(int *)(lVar19 + 0x30) * (long)**(int **)(lVar19 + 0x10)
                                    + 0x37c) +
                     ((ulong)*(byte *)(lVar21 + 0x55) + (ulong)*(byte *)(lVar21 + 0x54) +
                      (ulong)*(byte *)(lVar21 + 0x56) + (ulong)*(byte *)(lVar21 + 0x57) +
                     (ulong)*(byte *)(lVar21 + 0x58)) * 3);
      local_2b8 = 0;
      local_2c0 = (undefined8 *)0x0;
      local_2b0 = (undefined8 **)0x3e;
      lVar14 = lVar14 + (long)*(int *)(lVar12 + lVar18 * 4) * 0x40;
      local_2d0 = ppuStack_2d8;
      ppuStack_2c8 = local_2e0;
      FUN_00f2d058(param_1 + 0x55e,&local_2e0,
                   *(undefined4 *)
                    (*(long *)(lVar14 + 0x28) +
                    (long)*(int *)(lVar14 + 0x30) *
                    (long)*(int *)(*(long *)(lVar14 + 0x10) + (long)*(int *)(lVar14 + 0x20) * 4 + -4
                                  )));
      lVar12 = param_1[0x553];
      lVar14 = param_1[0x54f];
      lVar15 = (long)*(int *)puVar8 * 4;
      lVar19 = lVar14 + (long)*(int *)(lVar12 + lVar15) * 0x40;
      param_1[0x61a] =
           *(long *)(*(long *)(lVar19 + 0x28) +
                     (long)*(int *)(lVar19 + 0x30) *
                     (long)*(int *)(*(long *)(lVar19 + 0x10) + (long)*(int *)(lVar19 + 0x20) * 4 +
                                   -4) + 0x600);
      lVar19 = lVar14 + (long)*(int *)(lVar12 + lVar15) * 0x40;
      lVar20 = *(long *)(lVar19 + 0x10);
      lVar15 = *(long *)(lVar19 + 0x28);
      iVar16 = *(int *)(lVar19 + 0x30);
      lVar19 = (long)*(int *)(lVar19 + 0x20) + -1;
    }
    uVar7 = _UNK_00415c78;
    uVar6 = _DAT_00415c70;
    lVar15 = lVar15 + (long)iVar16 * (long)*(int *)(lVar20 + lVar19 * 4);
    lVar14 = lVar14 + (long)*(int *)(lVar12 + (long)*(int *)puVar9 * 4) * 0x40;
    uVar23 = *(undefined8 *)(*param_1 + 0x10);
    local_1348 = param_1 + 0x61c;
    lStack_1340 = (long)*(int *)(*(long *)(lVar14 + 0x28) +
                                 (long)*(int *)(lVar14 + 0x30) * (long)**(int **)(lVar14 + 0x10) +
                                0x37c) +
                  ((ulong)*(byte *)(lVar15 + 0x55) + (ulong)*(byte *)(lVar15 + 0x54) +
                   (ulong)*(byte *)(lVar15 + 0x56) + (ulong)*(byte *)(lVar15 + 0x57) +
                  (ulong)*(byte *)(lVar15 + 0x58)) * 3;
    uStack_10c8 = _UNK_00415c78;
    local_10d0 = _DAT_00415c70;
    local_10c0 = 0;
    local_10b8 = 0;
    local_1330 = 0x3e;
    local_1338 = lStack_1340;
    FUN_01050b24(local_f10,plVar17,lVar15 + 0x10,lVar15 + 0x30,auStack_ea0,&local_10d0,&local_10e0);
    uStack_1128 = uStack_10c8;
    local_1130 = local_10d0;
    local_1110 = local_10e0;
    local_1120 = local_10c0;
    local_1108 = local_10d8;
    local_1118 = (float)local_10b8;
    local_1104 = local_ed8;
    local_10fc = local_ed0;
    local_10f8 = 0;
    local_10f0 = 0x1010100000000;
    local_10e8 = 0;
    lVar12 = (long)local_b34;
    lVar14 = ((ulong)*(byte *)(lVar15 + 0x55) + (ulong)*(byte *)(lVar15 + 0x54) +
              (ulong)*(byte *)(lVar15 + 0x56) + (ulong)*(byte *)(lVar15 + 0x57) +
             (ulong)*(byte *)(lVar15 + 0x58)) * 3;
    FUN_00f2d5e8(&local_1138,uVar23,lVar14,lVar14);
    lVar19 = lVar12 + lVar14;
                    /* try { // try from 00f2be68 to 00f2be7b has its CatchHandler @ 00f2c8e0 */
    FUN_00f2d5e8(&local_1140,uVar23,lVar14,lVar19);
    local_1190 = (undefined8 *)*local_1140;
    lStack_1188 = local_1140[1];
    lStack_1170 = local_1140[1];
    local_1178 = *local_1140;
    local_1168 = local_1140[2];
    local_1158 = 0;
    local_1150 = 0;
    local_11d8 = local_1140[1];
    local_11e0 = *local_1140 + local_11d8 * lVar14 * 4;
    lStack_11c0 = local_1140[1];
    local_11c8 = *local_1140;
    local_11b8 = local_1140[2];
    local_2e0 = (undefined8 ***)apuStack_9ec;
    local_2d0 = (undefined8 **)(long)local_b34;
    ppuStack_2d8 = (undefined8 **)0x9;
    local_2b8 = 0;
    local_2c0 = (undefined8 *)0x0;
    local_11a8 = 0;
    local_2b0 = (undefined8 **)0x32;
                    /* try { // try from 00f2bf1c to 00f2bf3f has its CatchHandler @ 00f2c8d8 */
    lStack_11d0 = lVar12;
    lStack_11a0 = lVar14;
    local_1198 = lStack_11c0;
    local_1180 = lVar14;
    local_1148 = lStack_1170;
    ppuStack_2c8 = local_2e0;
    FUN_00f2d7ac(local_ec0,lVar15 + 0xa0,&local_1130,&local_2e0,plVar17,auStack_ea0,&local_1190,
                 &local_11e0,local_1138);
                    /* try { // try from 00f2bf40 to 00f2bf53 has its CatchHandler @ 00f2c8d4 */
    FUN_00f2d5e8(&local_11e8,uVar23,6,lVar19);
    local_290 = &local_1348;
    local_2d0 = (undefined8 **)local_1140[2];
    local_2e0 = (undefined8 ***)*local_1140;
    local_2c0 = (undefined8 *)local_1140[1];
    local_2a8 = 0;
    lStack_2a0 = 0;
                    /* try { // try from 00f2bf90 to 00f2bf9f has its CatchHandler @ 00f2c8d0 */
    ppuStack_2c8 = local_2e0;
    local_2b8 = (long)local_2d0;
    local_298 = local_2c0;
    FUN_00f2ea48(local_11e8,&local_2e0,&local_1348);
    uStack_fe8 = (undefined8 ****)local_11e8[1];
    local_ff0 = (undefined8 ****)*local_11e8;
    local_fe0 = (undefined8 ****)local_11e8[2];
    local_fd0 = *local_1140;
    uStack_fb0 = local_1140[1];
    local_fc0 = (undefined8 **)local_1140[2];
    uStack_f90 = 0;
    local_f98 = 0;
    uStack_fb8 = local_fd0;
    local_fa8 = local_fc0;
    local_f88 = uStack_fb0;
    if ((long)local_fc0 - 1U < 7) {
      local_1098 = &local_1280;
      local_10a8 = &local_2e0;
      uStack_280 = 0;
      local_288 = 0;
      local_10b0 = &local_1020;
      local_10a0 = &local_ff8;
                    /* try { // try from 00f2c078 to 00f2c0bb has its CatchHandler @ 00f2c8cc */
      local_1020 = local_1098;
      local_2e0 = local_ff0;
      ppuStack_2d8 = uStack_fe8;
      local_2d0 = local_fe0;
      local_2c0 = (undefined8 *)local_fd0;
      local_2b0 = local_fc0;
      local_2a8 = local_fd0;
      lStack_2a0 = uStack_fb0;
      local_298 = local_fc0;
      local_278 = uStack_fb0;
      local_270 = local_ff0;
      local_260 = (long)uStack_fe8;
      local_258 = local_fd0;
      local_248 = uStack_fb0;
      local_240 = (long)local_fe0;
      FUN_00f2f284(&local_10b0);
    }
    else {
      uStack_1208 = 0;
      local_1210 = 0;
      uStack_11f8 = 0;
      uStack_1200 = 0;
      uStack_1228 = 0;
      local_1230 = 0;
      uStack_1218 = 0;
      uStack_1220 = 0;
      uStack_1248 = 0;
      local_1250 = 0;
      uStack_1238 = 0;
      uStack_1240 = 0;
      pppuStack_1268 = (undefined8 ****)0x0;
      local_1270 = (undefined8 *)0x0;
      uStack_1258 = 0;
      uStack_1260 = 0;
      pppuStack_1278 = (undefined8 ***)0x0;
      local_1280 = (undefined8 ****)0x0;
      local_2e0 = (undefined8 ***)CONCAT44(local_2e0._4_4_,0x3f800000);
      FUN_00f2f164(&local_1280,&local_ff0,&local_fd0,&local_2e0);
    }
    uVar23 = *local_1138;
    uVar1 = local_1138[1];
    uStack_f38 = 0;
    local_f40 = 0;
    uStack_f28 = 0;
    uStack_f30 = 0;
    pppuStack_f58 = (undefined8 ***)0x0;
    local_f60 = (undefined8 ***)0x0;
    local_f48 = 0;
    local_f50 = (undefined8 ***)0x0;
    uStack_f78 = 0;
    local_f80 = 0;
    uStack_f68 = 0;
    uStack_f70 = 0;
    local_f98 = 0;
    uStack_fa0 = 0;
    local_f88 = 0;
    uStack_f90 = 0;
    uStack_fb8 = 0;
    local_fc0 = (undefined8 **)0x0;
    local_fa8 = (undefined8 *)0x0;
    uStack_fb0 = 0;
    uStack_fd8 = (undefined8 ***)0x0;
    local_fe0 = (undefined8 ****)0x0;
    local_fc8 = 0;
    local_fd0 = 0;
    uStack_fe8 = (undefined8 ****)0x0;
    local_ff0 = (undefined8 ****)0x0;
    local_f20 = 0;
    ppuStack_2c8 = (undefined8 **)_UNK_00415428;
    local_2d0 = (undefined8 **)_DAT_00415420;
    local_2c0 = (undefined8 *)0x9;
                    /* try { // try from 00f2c11c to 00f2c19b has its CatchHandler @ 00f2c904 */
    local_2e0 = (undefined8 ***)&local_2b0;
    ppuStack_2d8 = (undefined8 **)auStack_1d0;
    FUN_00a36424(0x3f800000,6,9,9,uVar23,uVar1,auStack_b30,9,&local_ff0,6,&local_2e0,0);
    ppuStack_2c8 = (undefined8 **)0x6;
    local_2d0 = (undefined8 **)0x6;
    local_2c0 = (undefined8 *)0x9;
    local_2e0 = (undefined8 ***)&local_2b0;
    ppuStack_2d8 = (undefined8 **)auStack_1d0;
    FUN_00c68fc8(0x3f800000,6,6,9,&local_ff0,6,uVar23,uVar1,&local_1280,6,&local_2e0,0);
    local_10b0 = (undefined8 ***)&local_1320;
    local_ff0 = &local_10b0;
    uStack_fe8 = &local_2e0;
    local_fe0 = &local_1020;
    ppuStack_2d8 = (undefined8 **)local_1348;
    ppuStack_2c8 = (undefined8 **)local_1330;
                    /* try { // try from 00f2c1d8 to 00f2c1df has its CatchHandler @ 00f2c8c8 */
    uStack_fd8 = local_10b0;
    local_2e0 = &local_1280;
    FUN_00f2f490(&local_ff0);
    local_220 = 0;
                    /* try { // try from 00f2c1e4 to 00f2c1ff has its CatchHandler @ 00f2c8c4 */
    FUN_00f2f718(&local_2e0,&local_1320,0x80);
    local_1020 = (undefined8 ***)&puStack_250;
    local_10a8 = &local_1020;
                    /* try { // try from 00f2c230 to 00f2c2bb has its CatchHandler @ 00f2c908 */
    local_10b0 = &local_ff8;
    local_10a0 = &ppuStack_1000;
    local_1098 = (undefined8 ***)&local_ff0;
    local_1018 = &local_2e0;
    local_ff8 = (undefined8 ***)&local_ff0;
    FUN_00f3406c(&local_10b0);
    local_f60 = &local_2e0;
    local_f48 = 6;
    local_1020 = &local_ff8;
    local_1018 = (undefined8 ***)&local_ff0;
    local_1010 = &ppuStack_1000;
    local_1008 = &local_10b0;
    local_ff8 = &local_10b0;
    pppuStack_f58 = (undefined8 ***)&local_ff0;
    local_f50 = local_f60;
    FUN_00bff4b8(&local_1020);
    local_1020 = &local_10b0;
    local_ff8 = (undefined8 ***)&local_1320;
    local_ff0 = &local_ff8;
    local_1320 = local_10b0._0_4_;
    uStack_131c = local_1098._0_4_;
    local_fe0 = (undefined8 ****)&ppuStack_1000;
    local_1318 = local_1080;
    uStack_fe8 = &local_1020;
    uStack_fd8 = local_ff8;
    FUN_00bff728(&local_ff0);
    plVar10 = local_11e8;
    local_11e8 = (long *)0x0;
    if (plVar10 != (long *)0x0) {
      ppuStack_2d8 = (undefined8 **)plVar10[-2];
      local_2e0 = (undefined8 ***)plVar10[-3];
      local_2d0 = (undefined8 **)plVar10[-1];
      lVar19 = plVar10[-5];
      ppppuVar24 = &local_2e0;
      do {
        ppppuVar22 = (undefined8 ****)ppppuVar24[2];
                    /* try { // try from 00f2c2ec to 00f2c2fb has its CatchHandler @ 00f2ca00 */
        uVar23 = FUN_007f0050(lVar19 + 8);
        FUN_016f194c(uVar23,ppppuVar24);
        ppppuVar24 = ppppuVar22;
      } while (ppppuVar22 != (undefined8 ****)0x0);
    }
    plVar10 = local_1140;
    local_1140 = (long *)0x0;
    if (plVar10 != (long *)0x0) {
      ppuStack_2d8 = (undefined8 **)plVar10[-2];
      local_2e0 = (undefined8 ***)plVar10[-3];
      local_2d0 = (undefined8 **)plVar10[-1];
      lVar19 = plVar10[-5];
      ppppuVar24 = &local_2e0;
      do {
        ppppuVar22 = (undefined8 ****)ppppuVar24[2];
                    /* try { // try from 00f2c334 to 00f2c343 has its CatchHandler @ 00f2c9fc */
        uVar23 = FUN_007f0050(lVar19 + 8);
        FUN_016f194c(uVar23,ppppuVar24);
        ppppuVar24 = ppppuVar22;
      } while (ppppuVar22 != (undefined8 ****)0x0);
    }
    puVar11 = local_1138;
    local_1138 = (undefined8 *)0x0;
    if (puVar11 != (undefined8 *)0x0) {
      ppuStack_2d8 = (undefined8 **)puVar11[-2];
      local_2e0 = (undefined8 ***)puVar11[-3];
      local_2d0 = (undefined8 **)puVar11[-1];
      lVar19 = puVar11[-5];
      ppppuVar24 = &local_2e0;
      do {
        ppppuVar22 = (undefined8 ****)ppppuVar24[2];
                    /* try { // try from 00f2c37c to 00f2c38b has its CatchHandler @ 00f2c9f8 */
        uVar23 = FUN_007f0050(lVar19 + 8);
        FUN_016f194c(uVar23,ppppuVar24);
        ppppuVar24 = ppppuVar22;
      } while (ppppuVar22 != (undefined8 ****)0x0);
    }
    uStack_1128 = uVar7;
    local_1130 = uVar6;
    local_1120 = 0;
    local_1118 = 0.0;
    lVar19 = param_1[0x54f] +
             (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
    lVar19 = *(long *)(lVar19 + 0x28) +
             (long)*(int *)(lVar19 + 0x30) *
             (long)*(int *)(*(long *)(lVar19 + 0x10) + (long)*(int *)(lVar19 + 0x20) * 4 + -4);
                    /* try { // try from 00f2c3ec to 00f2c403 has its CatchHandler @ 00f2c8c0 */
    FUN_01050b24(local_f10,plVar17,lVar19 + 0x10,lVar19 + 0x30,auStack_ea0,&local_1130,&local_11e0);
    fVar29 = *(float *)((long)param_2 + 0x1c);
    fVar27 = *(float *)(param_2 + 4);
    fVar26 = *(float *)(param_2 + 3);
    fVar25 = (float)local_1130;
    fVar37 = (float)uStack_1128 * fVar26 - fVar27 * fVar25;
    fVar39 = fVar29 * fVar25 - fVar26 * local_1130._4_4_;
    fVar41 = local_1130._4_4_ + local_1130._4_4_;
    fVar28 = (float)uStack_1128 + (float)uStack_1128;
    fVar33 = local_1130._4_4_ * fVar27 - (float)uStack_1128 * fVar29;
    fVar42 = (fVar25 + fVar25) * uStack_1128._4_4_;
    fVar40 = (fVar25 + fVar25) * fVar25;
    fVar37 = fVar37 + fVar37;
    fVar39 = fVar39 + fVar39;
    fVar33 = fVar33 + fVar33;
    fVar32 = fVar28 * fVar25 + fVar41 * uStack_1128._4_4_;
    fVar43 = fVar28 * fVar25 - fVar41 * uStack_1128._4_4_;
    fVar30 = fVar41 * fVar25 - fVar28 * uStack_1128._4_4_;
    fVar44 = fVar41 * fVar25 + fVar28 * uStack_1128._4_4_;
    fVar45 = fVar28 * local_1130._4_4_ - fVar42;
    fVar42 = fVar28 * local_1130._4_4_ + fVar42;
    fVar34 = 1.0 - (fVar41 * local_1130._4_4_ + fVar28 * (float)uStack_1128);
    fVar38 = 1.0 - (fVar40 + fVar28 * (float)uStack_1128);
    fVar26 = ((float)local_1120 +
             uStack_1128._4_4_ + fVar33 * fVar26 +
             (local_1130._4_4_ * fVar39 - (float)uStack_1128 * fVar37)) - (float)local_1120;
    fVar29 = (local_1120._4_4_ +
             uStack_1128._4_4_ + fVar37 * fVar29 + ((float)uStack_1128 * fVar33 - fVar39 * fVar25))
             - local_1120._4_4_;
    fVar28 = 0.0;
    fVar40 = 1.0 - (fVar40 + fVar41 * local_1130._4_4_);
    fVar25 = (local_1118 +
             (fVar37 * fVar25 - fVar33 * local_1130._4_4_) + uStack_1128._4_4_ + fVar39 * fVar27) -
             local_1118;
    local_ff0 = (undefined8 ****)CONCAT44(-fVar30,-fVar34);
    local_fe0 = (undefined8 ****)CONCAT44(-fVar45,-fVar38);
    uStack_fe8 = (undefined8 ****)CONCAT44(-fVar44,-fVar32);
    uStack_fd8 = (undefined8 ***)CONCAT44(-fVar42,-fVar43);
    local_fd0 = CONCAT44(fVar34 + (fVar44 * fVar25 - fVar43 * fVar29) * 0.0,-fVar40);
    local_fc8 = CONCAT44(fVar32 + (fVar45 * fVar25 - fVar40 * fVar29) * 0.0,
                         fVar30 + (fVar38 * fVar25 - fVar42 * fVar29) * 0.0);
    local_fc0 = (undefined8 **)
                CONCAT44((fVar38 + fVar42 * fVar26 * 0.0) - fVar25 * fVar30,
                         (fVar44 + fVar43 * fVar26 * 0.0) - fVar25 * fVar34);
    uStack_fb8 = CONCAT44(fVar34 + fVar29 * (fVar43 * 0.0 - fVar44 * fVar26),
                          (fVar45 + fVar40 * fVar26 * 0.0) - fVar25 * fVar32);
    uStack_fb0 = CONCAT44(fVar32 + fVar29 * (fVar40 * 0.0 - fVar45 * fVar26),
                          fVar30 + fVar29 * (fVar42 * 0.0 - fVar38 * fVar26));
    fVar29 = *(float *)(param_2 + 3);
    fVar25 = *(float *)((long)param_2 + 0x1c);
    fVar27 = *(float *)(param_2 + 4);
    fVar26 = ABS(fVar29) + ABS(fVar25) + ABS(fVar27);
    if (fVar26 == 0.0) {
      fVar30 = (float)_UNK_00416a08;
      fVar34 = (float)((ulong)_UNK_00416a08 >> 0x20);
      fVar26 = (float)_DAT_00416a00;
      fVar33 = (float)((ulong)_DAT_00416a00 >> 0x20);
      fVar32 = 0.0;
    }
    else {
      fVar28 = -fVar27;
      if (fVar26 * 0.5 <= ABS(fVar29)) {
        fVar33 = fVar27 + fVar27 * (fVar29 + fVar29 * 0.0);
        fVar26 = fVar28;
        fVar30 = 0.0;
        fVar32 = fVar29;
        if (0.0 < fVar33) {
          fVar33 = SQRT(fVar33);
          fVar26 = fVar28 / fVar33;
          fVar30 = 0.0 / fVar33;
          fVar32 = fVar29 / fVar33;
        }
      }
      else {
        fVar26 = 0.0;
        fVar33 = fVar25 + fVar25 * fVar27 * fVar27 + 0.0;
        fVar30 = fVar28;
        fVar32 = fVar25;
        if (0.0 < fVar33) {
          fVar33 = SQRT(fVar33);
          fVar26 = 0.0 / fVar33;
          fVar30 = fVar28 / fVar33;
          fVar32 = fVar25 / fVar33;
        }
      }
      fVar34 = fVar27 * fVar26 - fVar29 * fVar32;
      fVar28 = fVar29 * fVar30 - fVar25 * fVar26;
      fVar33 = fVar25 * fVar32 - fVar27 * fVar30;
      fVar37 = fVar33 + fVar33 * (fVar34 + fVar34 * fVar28 * fVar28);
      if (0.0 < fVar37) {
        fVar37 = SQRT(fVar37);
        fVar33 = fVar33 / fVar37;
        fVar34 = fVar34 / fVar37;
        fVar28 = fVar28 / fVar37;
      }
    }
    ppuStack_2d8 = (undefined8 **)&local_ff0;
    fVar29 = SQRT(fVar29 + fVar29 * (fVar25 + fVar25 * fVar27 * fVar27));
    local_2e0 = (undefined8 ***)&local_1190;
    local_1280 = &local_1020;
    pppuStack_1278 = &local_2e0;
    lStack_1188 = CONCAT44(fVar34 / fVar29,fVar30 / fVar29);
    local_1190 = (undefined8 *)CONCAT44(fVar33 / fVar29,fVar26 / fVar29);
    local_1270 = &local_10d0;
    local_2c0 = (undefined8 *)0x3;
    local_1180 = CONCAT44(fVar28 / fVar29,fVar32 / fVar29);
                    /* try { // try from 00f2c76c to 00f2c78f has its CatchHandler @ 00f2c8fc */
    pppuStack_1268 = &local_10b0;
    local_1020 = &local_10b0;
    local_2d0 = local_2e0;
    ppuStack_2c8 = ppuStack_2d8;
    FUN_00f342b0(&local_1280);
    pppuStack_1278 = (undefined8 ***)&local_1320;
    local_1280 = &local_10b0;
    FUN_00a02084(&local_2e0,&local_1280,&local_1020);
    fVar26 = (float)((ulong)local_10a8 >> 0x20);
    fVar27 = (float)((ulong)local_10a0 >> 0x20);
    fVar33 = (float)((ulong)local_1088 >> 0x20);
    fVar32 = (float)((ulong)local_1090 >> 0x20);
    fVar29 = (float)((ulong)local_10b0 >> 0x20);
    fVar30 = (float)((ulong)local_1098 >> 0x20);
    fVar25 = SUB84(local_2d0,0) * SUB84(local_10a0,0) + SUB84(ppuStack_2d8,0) * SUB84(local_10a8,0)
             + SUB84(local_2e0,0) * SUB84(local_10b0,0) +
             (float)local_2b8 * (float)local_1088 + SUB84(local_2c0,0) * (float)local_1090 +
             SUB84(ppuStack_2c8,0) * SUB84(local_1098,0);
    fVar28 = (float)((ulong)local_2d0 >> 0x20) * fVar27 +
             (float)((ulong)ppuStack_2d8 >> 0x20) * fVar26 +
             (float)((ulong)local_2e0 >> 0x20) * fVar29 +
             (float)((ulong)local_2b8 >> 0x20) * fVar33 + (float)((ulong)local_2c0 >> 0x20) * fVar32
             + (float)((ulong)ppuStack_2c8 >> 0x20) * fVar30;
    fVar29 = SUB84(local_2d0,0) * fVar27 + SUB84(ppuStack_2d8,0) * fVar26 +
             SUB84(local_2e0,0) * fVar29 +
             (float)local_2b8 * fVar33 + SUB84(local_2c0,0) * fVar32 +
             SUB84(ppuStack_2c8,0) * fVar30;
    fVar26 = fVar25 - fVar28;
    fVar29 = fVar25 + fVar28 + SQRT(fVar26 * fVar26 + fVar29 * 4.0 * fVar29) * 0.5 * 0.5;
    if (fVar29 <= 0.0) {
      fVar29 = 0.0;
    }
    if (*(float *)(param_3 + 4) * *(float *)(param_3 + 4) <= fVar29) {
                    /* try { // try from 00f2c84c to 00f2c853 has its CatchHandler @ 00f2c8bc */
      FUN_00f2ca04((int)param_1[0x21e],*(undefined1 *)(param_3 + 1),(int)param_1[0x618],param_4);
    }
    lVar13 = *(long *)(lVar13 + 0x28);
  }
  else {
    FUN_00f2ca04((int)param_1[0x21e],*(undefined1 *)(param_3 + 1),(int)param_1[0x618]);
    lVar13 = *(long *)(lVar13 + 0x28);
  }
  if (lVar13 == local_78) {
    return;
  }
LAB_00f2c8b8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f2ca04  FUN_00f2ca04  size=324

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2ca04(uint param_1,char param_2,uint param_3,long param_4)

{
  void *__s;
  uint uVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  float *extraout_x1;
  char *pcVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 *extraout_x8;
  int iVar8;
  uint uVar9;
  long lVar10;
  undefined8 uVar11;
  float fVar12;
  undefined8 extraout_d0;
  undefined8 uVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fStack_1b0;
  float fStack_1ac;
  undefined8 *apuStack_1a8 [2];
  undefined8 uStack_198;
  void *pvStack_188;
  undefined8 uStack_180;
  long lStack_178;
  void *pvStack_170;
  undefined8 uStack_168;
  long lStack_160;
  void *pvStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  long lStack_130;
  undefined8 uStack_128;
  void *pvStack_120;
  undefined8 uStack_118;
  ulong uStack_110;
  undefined8 uStack_108;
  int iStack_f8;
  uint uStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  uint uStack_e8;
  uint uStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  uint uStack_d8;
  uint uStack_d4;
  undefined8 uStack_d0;
  uint uStack_c8;
  undefined1 auStack_c0 [8];
  void **ppvStack_b8;
  undefined4 *puStack_b0;
  undefined1 *puStack_a8;
  void **ppvStack_a0;
  void *apvStack_98 [2];
  undefined4 auStack_88 [2];
  
  if ((param_2 == -1) || (uVar9 = (uint)param_2, uVar9 == param_1)) {
    if (param_1 != 0) {
      uVar7 = 0;
      do {
        lVar10 = *(long *)(param_4 + 8);
        *(long *)(param_4 + 8) = lVar10 + 1;
        *(char *)(param_4 + lVar10) = (char)uVar7;
        uVar7 = uVar7 + 1;
      } while (param_1 != uVar7);
    }
  }
  else if (uVar9 << 1 == param_1) {
    if (param_1 != 0) {
      uVar9 = 0;
      do {
        if (((uVar9 ^ param_3) & 1) == 0) {
          lVar10 = *(long *)(param_4 + 8);
          *(long *)(param_4 + 8) = lVar10 + 1;
          *(char *)(param_4 + lVar10) = (char)uVar9;
        }
        uVar9 = uVar9 + 1;
      } while (param_1 != uVar9);
    }
  }
  else if (((int)uVar9 < 1) || (param_1 <= uVar9 << 1)) {
    if (param_1 - 1 != uVar9) {
      pcVar5 = 
      "Error: unsupported option in selectImagesToProcessFixedSchedule. numCameras: {}, numImagesToUse: {}"
      ;
      puVar4 = (undefined8 *)
               FUN_0087e07c(0,"Fatal error",
                            "Error: unsupported option in selectImagesToProcessFixedSchedule. numCameras: {}, numImagesToUse: {}"
                            ,99,param_1,(long)param_2);
      uVar13 = _UNK_00415c78;
      uVar11 = _DAT_00415c70;
      *extraout_x8 = 0xffffffffffffffff;
      extraout_x8[1] = 0xffffffffffffffff;
      extraout_x8[7] = 0;
      extraout_x8[6] = 0;
      extraout_x8[9] = 0;
      extraout_x8[8] = 0;
      *(undefined8 *)((long)extraout_x8 + 0x52) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x4a) = 0;
      extraout_x8[3] = uVar13;
      extraout_x8[2] = uVar11;
      extraout_x8[5] = 0;
      extraout_x8[4] = 0;
      FUN_00f296a0(extraout_x8 + 0xe);
      __s = (void *)((long)extraout_x8 + 0x524);
      *(undefined4 *)(extraout_x8 + 0x75) = 0;
      extraout_x8[0x74] = 0;
      *(undefined8 *)((long)extraout_x8 + 0x3b4) = 0xffffffffffffffff;
      *(undefined8 *)((long)extraout_x8 + 0x3ac) = 0xffffffffffffffff;
      *(undefined8 *)((long)extraout_x8 + 0x3c4) = 0xffffffffffffffff;
      *(undefined8 *)((long)extraout_x8 + 0x3bc) = 0xffffffffffffffff;
      *extraout_x8 = 0;
      extraout_x8[1] = 0;
      *(undefined8 *)((long)extraout_x8 + 0x3d4) = 0xffffffffffffffff;
      *(undefined8 *)((long)extraout_x8 + 0x3cc) = 0xffffffffffffffff;
      *(undefined8 *)((long)extraout_x8 + 0x3e4) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x3dc) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x3f4) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x3ec) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x404) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x3fc) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x414) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x40c) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x424) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x41c) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x434) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x42c) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x444) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x43c) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x454) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x44c) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x464) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x45c) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x474) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x46c) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x484) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x47c) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x494) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x48c) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x4a4) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x49c) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x4b4) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x4ac) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x4c4) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x4bc) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x4d4) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x4cc) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x4e4) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x4dc) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x4f4) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x4ec) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x504) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x4fc) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x514) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x50c) = 0;
      *(undefined8 *)((long)extraout_x8 + 0x51c) = 0;
      *(undefined4 *)(extraout_x8 + 0xc) = 0xc4480000;
      memset(__s,0,0x708);
      uVar15 = *puVar4;
      uVar13 = puVar4[3];
      uVar11 = puVar4[2];
      extraout_x8[0xf] = puVar4[1];
      extraout_x8[0xe] = uVar15;
      extraout_x8[0x11] = uVar13;
      extraout_x8[0x10] = uVar11;
      uVar15 = puVar4[4];
      uVar13 = puVar4[7];
      uVar11 = puVar4[6];
      extraout_x8[0x13] = puVar4[5];
      extraout_x8[0x12] = uVar15;
      extraout_x8[0x15] = uVar13;
      extraout_x8[0x14] = uVar11;
      uVar11 = puVar4[8];
      extraout_x8[0x17] = puVar4[9];
      extraout_x8[0x16] = uVar11;
      *(undefined4 *)(extraout_x8 + 0x18) = *(undefined4 *)(puVar4 + 10);
      uVar11 = *(undefined8 *)((long)puVar4 + 0x54);
      *(undefined8 *)((long)extraout_x8 + 0xcc) = *(undefined8 *)((long)puVar4 + 0x5c);
      *(undefined8 *)((long)extraout_x8 + 0xc4) = uVar11;
      uVar11 = *(undefined8 *)((long)puVar4 + 100);
      *(undefined8 *)((long)extraout_x8 + 0xdc) = *(undefined8 *)((long)puVar4 + 0x6c);
      *(undefined8 *)((long)extraout_x8 + 0xd4) = uVar11;
      *(undefined4 *)((long)extraout_x8 + 0xe4) = *(undefined4 *)((long)puVar4 + 0x74);
      uVar11 = puVar4[0xf];
      extraout_x8[0x1e] = puVar4[0x10];
      extraout_x8[0x1d] = uVar11;
      uVar11 = puVar4[0x11];
      extraout_x8[0x20] = puVar4[0x12];
      extraout_x8[0x1f] = uVar11;
      *(undefined4 *)(extraout_x8 + 0x21) = *(undefined4 *)(puVar4 + 0x13);
      uVar11 = *(undefined8 *)((long)puVar4 + 0x9c);
      *(undefined8 *)((long)extraout_x8 + 0x114) = *(undefined8 *)((long)puVar4 + 0xa4);
      *(undefined8 *)((long)extraout_x8 + 0x10c) = uVar11;
      *(undefined8 *)((long)extraout_x8 + 0x11c) = *(undefined8 *)((long)puVar4 + 0xac);
      uVar11 = *(undefined8 *)((long)puVar4 + 0xb4);
      *(undefined8 *)((long)extraout_x8 + 300) = *(undefined8 *)((long)puVar4 + 0xbc);
      *(undefined8 *)((long)extraout_x8 + 0x124) = uVar11;
      *(undefined8 *)((long)extraout_x8 + 0x134) = *(undefined8 *)((long)puVar4 + 0xc4);
      uVar11 = *(undefined8 *)((long)puVar4 + 0xcc);
      *(undefined8 *)((long)extraout_x8 + 0x144) = *(undefined8 *)((long)puVar4 + 0xd4);
      *(undefined8 *)((long)extraout_x8 + 0x13c) = uVar11;
      *(undefined8 *)((long)extraout_x8 + 0x14c) = *(undefined8 *)((long)puVar4 + 0xdc);
      *(undefined8 *)((long)extraout_x8 + 0x154) = *(undefined8 *)((long)puVar4 + 0xe4);
      uVar11 = puVar4[0x1e];
      extraout_x8[0x2d] = puVar4[0x1f];
      extraout_x8[0x2c] = uVar11;
      extraout_x8[0x2e] = puVar4[0x20];
      *(undefined4 *)(extraout_x8 + 0x2f) = *(undefined4 *)(puVar4 + 0x21);
      uVar11 = puVar4[0x22];
      *(undefined4 *)(extraout_x8 + 0x31) = *(undefined4 *)(puVar4 + 0x23);
      extraout_x8[0x30] = uVar11;
      FUN_00f344f4(extraout_x8 + 0x32,puVar4 + 0x24);
      uVar19 = puVar4[0x6a];
      uVar13 = puVar4[0x6d];
      uVar11 = puVar4[0x6c];
      uVar18 = puVar4[0x67];
      uVar17 = puVar4[0x66];
      uVar16 = puVar4[0x69];
      uVar15 = puVar4[0x68];
      extraout_x8[0x79] = puVar4[0x6b];
      extraout_x8[0x78] = uVar19;
      extraout_x8[0x7b] = uVar13;
      extraout_x8[0x7a] = uVar11;
      extraout_x8[0x75] = uVar18;
      extraout_x8[0x74] = uVar17;
      extraout_x8[0x77] = uVar16;
      extraout_x8[0x76] = uVar15;
      extraout_x8[7] = *(undefined8 *)extraout_x1;
      *(float *)(extraout_x8 + 8) = extraout_x1[2];
      *(undefined8 *)((long)extraout_x8 + 0x44) = *(undefined8 *)pcVar5;
      fVar14 = *(float *)((long)pcVar5 + 8);
      *extraout_x8 = 0xffffffffffffffff;
      extraout_x8[1] = 0xffffffffffffffff;
      *(float *)((long)extraout_x8 + 0x4c) = fVar14;
      fVar14 = (float)extraout_d0;
      *(float *)(extraout_x8 + 10) = fVar14;
      bVar3 = *(char *)((long)puVar4 + 0x331) == '\0';
      uVar9 = 0;
      if (!bVar3) {
        uVar9 = 3;
      }
      iStack_f8 = -(uint)bVar3;
      uVar6 = uVar9 + 3;
      uStack_f4 = uVar9;
      if (*(char *)(puVar4 + 0x66) == '\0') {
        uStack_f4 = 0xffffffff;
        uVar6 = uVar9;
      }
      uVar9 = uVar6 + 3;
      uStack_f0 = uVar6;
      if (*(char *)((long)puVar4 + 0x333) == '\0') {
        uStack_f0 = 0xffffffff;
        uVar9 = uVar6;
      }
      uVar6 = uVar9 + 3;
      uStack_ec = uVar9;
      if (*(char *)((long)puVar4 + 0x332) == '\0') {
        uStack_ec = 0xffffffff;
        uVar6 = uVar9;
      }
      uStack_e4 = uVar6 + 6;
      uStack_e8 = uVar6;
      if (*(char *)((long)puVar4 + 0x334) == '\0') {
        uStack_e8 = 0xffffffff;
        uStack_e4 = uVar6;
      }
      uStack_e0 = uStack_e4 + 3;
      if (*(char *)((long)puVar4 + 0x335) == '\0') {
        uStack_e0 = uStack_e4;
        uStack_e4 = 0xffffffff;
      }
      uStack_dc = uStack_e0 + 9;
      if (*(char *)((long)puVar4 + 0x336) == '\0') {
        uStack_dc = uStack_e0;
        uStack_e0 = 0xffffffff;
      }
      uStack_d8 = uStack_dc + 6;
      if (*(char *)((long)puVar4 + 0x337) == '\0') {
        uStack_d8 = uStack_dc;
        uStack_dc = 0xffffffff;
      }
      uStack_d4 = uStack_d8 + 6;
      if (*(char *)(puVar4 + 0x67) == '\0') {
        uStack_d4 = uStack_d8;
        uStack_d8 = 0xffffffff;
      }
      uStack_c8 = uStack_d4 + 6;
      if (*(char *)((long)puVar4 + 0x339) == '\0') {
        uStack_c8 = uStack_d4;
        uStack_d4 = 0xffffffff;
      }
      uStack_110 = (ulong)uStack_c8;
      uStack_d0 = 0xffffffffffffffff;
      uStack_118 = 9;
      uStack_108 = 0x32;
      pvStack_120 = __s;
      FUN_01690660(extraout_x1,pcVar5,puVar4,&iStack_f8,&pvStack_120);
      uStack_150 = 0;
      uStack_148 = 0;
      lStack_160 = (long)*(int *)((long)extraout_x8 + 0x3dc);
      ppvStack_b8 = apvStack_98;
      puStack_b0 = auStack_88;
      lStack_178 = (long)*(int *)((long)puVar4 + 0x36c) - (long)(int)uStack_c8;
      lStack_130 = lStack_160 - lStack_178;
      puStack_a8 = auStack_c0;
      ppvStack_a0 = &pvStack_188;
      uStack_180 = 9;
      pvStack_188 = (void *)((long)__s + lStack_130 * 4);
      auStack_88[0] = 0;
      uStack_168 = 9;
      uStack_138 = _UNK_0040f9f8;
      uStack_140 = _DAT_0040f9f0;
      uStack_128 = 0x32;
      pvStack_170 = __s;
      pvStack_158 = __s;
      apvStack_98[0] = pvStack_188;
      FUN_00f347e0(&ppvStack_b8);
      apuStack_1a8[0] = extraout_x8 + 0x7c;
      uStack_198 = 9;
      FUN_016926e8(extraout_d0,extraout_x1,pcVar5,puVar4,apuStack_1a8);
      fVar22 = (float)*(undefined8 *)(extraout_x1 + 1) * fVar14;
      fVar23 = (float)((ulong)*(undefined8 *)(extraout_x1 + 1) >> 0x20) * fVar14;
      fVar14 = *extraout_x1 * fVar14;
      fVar12 = fVar14 + fVar14 * (fVar22 * fVar22 + fVar23 * fVar23);
      if (9.9999994e-11 <= fVar12) {
        sincosf(SQRT(fVar12) * 0.5,&fStack_1ac,&fStack_1b0);
        fStack_1ac = fStack_1ac / SQRT(fVar12);
      }
      else {
        fStack_1ac = fVar12 * fVar12 + (fVar12 + -0.010416667) * 0.00026041668;
        fStack_1b0 = fVar12 * fVar12 + (fVar12 + -0.125) * 0.0026041667;
      }
      iVar8 = *(int *)(extraout_x8 + 0x76);
      extraout_x8[3] = CONCAT44(fStack_1b0,fVar23 * fStack_1ac);
      extraout_x8[2] = CONCAT44(fVar22 * fStack_1ac,fVar14 * fStack_1ac);
      fVar14 = *(float *)pcVar5;
      fVar12 = *(float *)((long)pcVar5 + 4);
      fVar23 = *(float *)((long)pcVar5 + 8);
      fVar21 = *(float *)((long)extraout_x8 + (long)iVar8 * 4 + 0xaa0);
      fVar24 = *(float *)((long)extraout_x8 + (long)iVar8 * 4 + 0xaa4);
      fVar26 = *(float *)((long)extraout_x8 + (long)iVar8 * 4 + 0xb68);
      fVar22 = *(float *)((long)extraout_x8 + (long)iVar8 * 4 + 0xb6c);
      fVar20 = *(float *)((long)extraout_x8 + (long)iVar8 * 4 + 0xa9c);
      fVar25 = *(float *)((long)extraout_x8 + (long)iVar8 * 4 + 0xb64);
      *(float *)((long)extraout_x8 + 0x2c) =
           (fVar23 * -*(float *)((long)extraout_x8 + (long)iVar8 * 4 + 0x9dc) -
           *(float *)((long)extraout_x8 + (long)iVar8 * 4 + 0x9d8) * fVar12) -
           fVar14 * *(float *)((long)extraout_x8 + (long)iVar8 * 4 + 0x9d4);
      *(float *)(extraout_x8 + 6) = (fVar23 * -fVar24 - fVar12 * fVar21) - fVar20 * fVar14;
      *(float *)((long)extraout_x8 + 0x34) = (fVar23 * -fVar22 - fVar12 * fVar26) - fVar25 * fVar14;
      fVar20 = *(float *)((long)extraout_x8 + (long)iVar8 * 4 + 0x848);
      fVar21 = *(float *)((long)extraout_x8 + (long)iVar8 * 4 + 0x910);
      fVar24 = *(float *)((long)extraout_x8 + (long)iVar8 * 4 + 0x84c);
      fVar22 = *(float *)((long)extraout_x8 + (long)iVar8 * 4 + 0x914);
      fVar26 = *(float *)((long)extraout_x8 + (long)iVar8 * 4 + 0x844);
      fVar25 = *(float *)((long)extraout_x8 + (long)iVar8 * 4 + 0x90c);
      *(float *)(extraout_x8 + 4) =
           (fVar23 * -*(float *)((long)extraout_x8 + (long)iVar8 * 4 + 0x784) -
           fVar12 * *(float *)((long)extraout_x8 + (long)iVar8 * 4 + 0x780)) -
           *(float *)((long)extraout_x8 + (long)iVar8 * 4 + 0x77c) * fVar14;
      *(float *)((long)extraout_x8 + 0x24) = (fVar23 * -fVar24 - fVar12 * fVar20) - fVar26 * fVar14;
      *(float *)(extraout_x8 + 5) = (fVar23 * -fVar22 - fVar12 * fVar21) - fVar25 * fVar14;
      return;
    }
    if (param_1 != 0) {
      uVar9 = 0;
      if (param_1 != 0) {
        uVar9 = param_3 / param_1;
      }
      uVar6 = 0;
      do {
        if (uVar6 != param_3 - uVar9 * param_1) {
          lVar10 = *(long *)(param_4 + 8);
          *(long *)(param_4 + 8) = lVar10 + 1;
          *(char *)(param_4 + lVar10) = (char)uVar6;
        }
        uVar6 = uVar6 + 1;
      } while (param_1 != uVar6);
    }
  }
  else {
    uVar6 = 0;
    if (param_1 != 0) {
      uVar6 = param_3 / param_1;
    }
    iVar8 = 0;
    do {
      lVar10 = *(long *)(param_4 + 8);
      uVar1 = iVar8 + (param_3 - uVar6 * param_1);
      cVar2 = '\0';
      if (param_1 != 0) {
        cVar2 = (char)(uVar1 / param_1);
      }
      uVar9 = uVar9 - 1;
      iVar8 = iVar8 + 1;
      *(long *)(param_4 + 8) = lVar10 + 1;
      *(char *)(param_4 + lVar10) = (char)uVar1 - cVar2 * (char)param_1;
    } while (uVar9 != 0);
  }
  return;
}


// ==== 00f2cb48  FUN_00f2cb48  size=1296

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2cb48(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,float *param_4,
                 float *param_5)

{
  uint uVar1;
  void *__s;
  int iVar2;
  bool bVar3;
  uint uVar4;
  undefined8 uVar5;
  float fVar6;
  undefined8 uVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float local_1a0;
  float fStack_19c;
  undefined8 *local_198 [2];
  undefined8 local_188;
  void *local_178;
  undefined8 local_170;
  long lStack_168;
  void *local_160;
  undefined8 uStack_158;
  long local_150;
  void *pvStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  long local_120;
  undefined8 uStack_118;
  void *local_110;
  undefined8 uStack_108;
  ulong local_100;
  undefined8 uStack_f8;
  int local_e8;
  uint uStack_e4;
  uint local_e0;
  uint uStack_dc;
  uint local_d8;
  uint uStack_d4;
  uint local_d0;
  uint uStack_cc;
  uint local_c8;
  uint uStack_c4;
  undefined8 local_c0;
  uint local_b8;
  undefined1 auStack_b0 [8];
  void **local_a8;
  undefined4 *puStack_a0;
  undefined1 *local_98;
  void **local_90;
  void *apvStack_88 [2];
  undefined4 local_78 [2];
  
  uVar7 = _UNK_00415c78;
  uVar5 = _DAT_00415c70;
  *param_1 = 0xffffffffffffffff;
  param_1[1] = 0xffffffffffffffff;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  *(undefined8 *)((long)param_1 + 0x52) = 0;
  *(undefined8 *)((long)param_1 + 0x4a) = 0;
  param_1[3] = uVar7;
  param_1[2] = uVar5;
  param_1[5] = 0;
  param_1[4] = 0;
  FUN_00f296a0(param_1 + 0xe);
  __s = (void *)((long)param_1 + 0x524);
  *(undefined4 *)(param_1 + 0x75) = 0;
  param_1[0x74] = 0;
  *(undefined8 *)((long)param_1 + 0x3b4) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x3ac) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x3c4) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x3bc) = 0xffffffffffffffff;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x3d4) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x3cc) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x3e4) = 0;
  *(undefined8 *)((long)param_1 + 0x3dc) = 0;
  *(undefined8 *)((long)param_1 + 0x3f4) = 0;
  *(undefined8 *)((long)param_1 + 0x3ec) = 0;
  *(undefined8 *)((long)param_1 + 0x404) = 0;
  *(undefined8 *)((long)param_1 + 0x3fc) = 0;
  *(undefined8 *)((long)param_1 + 0x414) = 0;
  *(undefined8 *)((long)param_1 + 0x40c) = 0;
  *(undefined8 *)((long)param_1 + 0x424) = 0;
  *(undefined8 *)((long)param_1 + 0x41c) = 0;
  *(undefined8 *)((long)param_1 + 0x434) = 0;
  *(undefined8 *)((long)param_1 + 0x42c) = 0;
  *(undefined8 *)((long)param_1 + 0x444) = 0;
  *(undefined8 *)((long)param_1 + 0x43c) = 0;
  *(undefined8 *)((long)param_1 + 0x454) = 0;
  *(undefined8 *)((long)param_1 + 0x44c) = 0;
  *(undefined8 *)((long)param_1 + 0x464) = 0;
  *(undefined8 *)((long)param_1 + 0x45c) = 0;
  *(undefined8 *)((long)param_1 + 0x474) = 0;
  *(undefined8 *)((long)param_1 + 0x46c) = 0;
  *(undefined8 *)((long)param_1 + 0x484) = 0;
  *(undefined8 *)((long)param_1 + 0x47c) = 0;
  *(undefined8 *)((long)param_1 + 0x494) = 0;
  *(undefined8 *)((long)param_1 + 0x48c) = 0;
  *(undefined8 *)((long)param_1 + 0x4a4) = 0;
  *(undefined8 *)((long)param_1 + 0x49c) = 0;
  *(undefined8 *)((long)param_1 + 0x4b4) = 0;
  *(undefined8 *)((long)param_1 + 0x4ac) = 0;
  *(undefined8 *)((long)param_1 + 0x4c4) = 0;
  *(undefined8 *)((long)param_1 + 0x4bc) = 0;
  *(undefined8 *)((long)param_1 + 0x4d4) = 0;
  *(undefined8 *)((long)param_1 + 0x4cc) = 0;
  *(undefined8 *)((long)param_1 + 0x4e4) = 0;
  *(undefined8 *)((long)param_1 + 0x4dc) = 0;
  *(undefined8 *)((long)param_1 + 0x4f4) = 0;
  *(undefined8 *)((long)param_1 + 0x4ec) = 0;
  *(undefined8 *)((long)param_1 + 0x504) = 0;
  *(undefined8 *)((long)param_1 + 0x4fc) = 0;
  *(undefined8 *)((long)param_1 + 0x514) = 0;
  *(undefined8 *)((long)param_1 + 0x50c) = 0;
  *(undefined8 *)((long)param_1 + 0x51c) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xc4480000;
  memset(__s,0,0x708);
  uVar9 = *param_3;
  uVar7 = param_3[3];
  uVar5 = param_3[2];
  param_1[0xf] = param_3[1];
  param_1[0xe] = uVar9;
  param_1[0x11] = uVar7;
  param_1[0x10] = uVar5;
  uVar9 = param_3[4];
  uVar7 = param_3[7];
  uVar5 = param_3[6];
  param_1[0x13] = param_3[5];
  param_1[0x12] = uVar9;
  param_1[0x15] = uVar7;
  param_1[0x14] = uVar5;
  uVar5 = param_3[8];
  param_1[0x17] = param_3[9];
  param_1[0x16] = uVar5;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_3 + 10);
  uVar5 = *(undefined8 *)((long)param_3 + 0x54);
  *(undefined8 *)((long)param_1 + 0xcc) = *(undefined8 *)((long)param_3 + 0x5c);
  *(undefined8 *)((long)param_1 + 0xc4) = uVar5;
  uVar5 = *(undefined8 *)((long)param_3 + 100);
  *(undefined8 *)((long)param_1 + 0xdc) = *(undefined8 *)((long)param_3 + 0x6c);
  *(undefined8 *)((long)param_1 + 0xd4) = uVar5;
  *(undefined4 *)((long)param_1 + 0xe4) = *(undefined4 *)((long)param_3 + 0x74);
  uVar5 = param_3[0xf];
  param_1[0x1e] = param_3[0x10];
  param_1[0x1d] = uVar5;
  uVar5 = param_3[0x11];
  param_1[0x20] = param_3[0x12];
  param_1[0x1f] = uVar5;
  *(undefined4 *)(param_1 + 0x21) = *(undefined4 *)(param_3 + 0x13);
  uVar5 = *(undefined8 *)((long)param_3 + 0x9c);
  *(undefined8 *)((long)param_1 + 0x114) = *(undefined8 *)((long)param_3 + 0xa4);
  *(undefined8 *)((long)param_1 + 0x10c) = uVar5;
  *(undefined8 *)((long)param_1 + 0x11c) = *(undefined8 *)((long)param_3 + 0xac);
  uVar5 = *(undefined8 *)((long)param_3 + 0xb4);
  *(undefined8 *)((long)param_1 + 300) = *(undefined8 *)((long)param_3 + 0xbc);
  *(undefined8 *)((long)param_1 + 0x124) = uVar5;
  *(undefined8 *)((long)param_1 + 0x134) = *(undefined8 *)((long)param_3 + 0xc4);
  uVar5 = *(undefined8 *)((long)param_3 + 0xcc);
  *(undefined8 *)((long)param_1 + 0x144) = *(undefined8 *)((long)param_3 + 0xd4);
  *(undefined8 *)((long)param_1 + 0x13c) = uVar5;
  *(undefined8 *)((long)param_1 + 0x14c) = *(undefined8 *)((long)param_3 + 0xdc);
  *(undefined8 *)((long)param_1 + 0x154) = *(undefined8 *)((long)param_3 + 0xe4);
  uVar5 = param_3[0x1e];
  param_1[0x2d] = param_3[0x1f];
  param_1[0x2c] = uVar5;
  param_1[0x2e] = param_3[0x20];
  *(undefined4 *)(param_1 + 0x2f) = *(undefined4 *)(param_3 + 0x21);
  uVar5 = param_3[0x22];
  *(undefined4 *)(param_1 + 0x31) = *(undefined4 *)(param_3 + 0x23);
  param_1[0x30] = uVar5;
  FUN_00f344f4(param_1 + 0x32,param_3 + 0x24);
  uVar13 = param_3[0x6a];
  uVar7 = param_3[0x6d];
  uVar5 = param_3[0x6c];
  uVar12 = param_3[0x67];
  uVar11 = param_3[0x66];
  uVar10 = param_3[0x69];
  uVar9 = param_3[0x68];
  param_1[0x79] = param_3[0x6b];
  param_1[0x78] = uVar13;
  param_1[0x7b] = uVar7;
  param_1[0x7a] = uVar5;
  param_1[0x75] = uVar12;
  param_1[0x74] = uVar11;
  param_1[0x77] = uVar10;
  param_1[0x76] = uVar9;
  param_1[7] = *(undefined8 *)param_4;
  *(float *)(param_1 + 8) = param_4[2];
  *(undefined8 *)((long)param_1 + 0x44) = *(undefined8 *)param_5;
  fVar8 = param_5[2];
  *param_1 = 0xffffffffffffffff;
  param_1[1] = 0xffffffffffffffff;
  *(float *)((long)param_1 + 0x4c) = fVar8;
  fVar8 = (float)param_2;
  *(float *)(param_1 + 10) = fVar8;
  bVar3 = *(char *)((long)param_3 + 0x331) == '\0';
  uVar4 = 0;
  if (!bVar3) {
    uVar4 = 3;
  }
  local_e8 = -(uint)bVar3;
  uVar1 = uVar4 + 3;
  uStack_e4 = uVar4;
  if (*(char *)(param_3 + 0x66) == '\0') {
    uStack_e4 = 0xffffffff;
    uVar1 = uVar4;
  }
  uVar4 = uVar1 + 3;
  local_e0 = uVar1;
  if (*(char *)((long)param_3 + 0x333) == '\0') {
    local_e0 = 0xffffffff;
    uVar4 = uVar1;
  }
  uVar1 = uVar4 + 3;
  uStack_dc = uVar4;
  if (*(char *)((long)param_3 + 0x332) == '\0') {
    uStack_dc = 0xffffffff;
    uVar1 = uVar4;
  }
  uStack_d4 = uVar1 + 6;
  local_d8 = uVar1;
  if (*(char *)((long)param_3 + 0x334) == '\0') {
    local_d8 = 0xffffffff;
    uStack_d4 = uVar1;
  }
  local_d0 = uStack_d4 + 3;
  if (*(char *)((long)param_3 + 0x335) == '\0') {
    local_d0 = uStack_d4;
    uStack_d4 = 0xffffffff;
  }
  uStack_cc = local_d0 + 9;
  if (*(char *)((long)param_3 + 0x336) == '\0') {
    uStack_cc = local_d0;
    local_d0 = 0xffffffff;
  }
  local_c8 = uStack_cc + 6;
  if (*(char *)((long)param_3 + 0x337) == '\0') {
    local_c8 = uStack_cc;
    uStack_cc = 0xffffffff;
  }
  uStack_c4 = local_c8 + 6;
  if (*(char *)(param_3 + 0x67) == '\0') {
    uStack_c4 = local_c8;
    local_c8 = 0xffffffff;
  }
  local_b8 = uStack_c4 + 6;
  if (*(char *)((long)param_3 + 0x339) == '\0') {
    local_b8 = uStack_c4;
    uStack_c4 = 0xffffffff;
  }
  local_100 = (ulong)local_b8;
  local_c0 = 0xffffffffffffffff;
  uStack_108 = 9;
  uStack_f8 = 0x32;
  local_110 = __s;
  FUN_01690660(param_4,param_5,param_3,&local_e8,&local_110);
  local_140 = 0;
  uStack_138 = 0;
  local_150 = (long)*(int *)((long)param_1 + 0x3dc);
  local_a8 = apvStack_88;
  puStack_a0 = local_78;
  lStack_168 = (long)*(int *)((long)param_3 + 0x36c) - (long)(int)local_b8;
  local_120 = local_150 - lStack_168;
  local_98 = auStack_b0;
  local_90 = &local_178;
  local_170 = 9;
  local_178 = (void *)((long)__s + local_120 * 4);
  local_78[0] = 0;
  uStack_158 = 9;
  uStack_128 = _UNK_0040f9f8;
  local_130 = _DAT_0040f9f0;
  uStack_118 = 0x32;
  local_160 = __s;
  pvStack_148 = __s;
  apvStack_88[0] = local_178;
  FUN_00f347e0(&local_a8);
  local_198[0] = param_1 + 0x7c;
  local_188 = 9;
  FUN_016926e8(param_2,param_4,param_5,param_3,local_198);
  fVar16 = (float)*(undefined8 *)(param_4 + 1) * fVar8;
  fVar17 = (float)((ulong)*(undefined8 *)(param_4 + 1) >> 0x20) * fVar8;
  fVar8 = *param_4 * fVar8;
  fVar6 = fVar8 + fVar8 * (fVar16 * fVar16 + fVar17 * fVar17);
  if (9.9999994e-11 <= fVar6) {
    sincosf(SQRT(fVar6) * 0.5,&fStack_19c,&local_1a0);
    fStack_19c = fStack_19c / SQRT(fVar6);
  }
  else {
    fStack_19c = fVar6 * fVar6 + (fVar6 + -0.010416667) * 0.00026041668;
    local_1a0 = fVar6 * fVar6 + (fVar6 + -0.125) * 0.0026041667;
  }
  iVar2 = *(int *)(param_1 + 0x76);
  param_1[3] = CONCAT44(local_1a0,fVar17 * fStack_19c);
  param_1[2] = CONCAT44(fVar16 * fStack_19c,fVar8 * fStack_19c);
  fVar8 = *param_5;
  fVar6 = param_5[1];
  fVar17 = param_5[2];
  fVar15 = *(float *)((long)param_1 + (long)iVar2 * 4 + 0xaa0);
  fVar18 = *(float *)((long)param_1 + (long)iVar2 * 4 + 0xaa4);
  fVar20 = *(float *)((long)param_1 + (long)iVar2 * 4 + 0xb68);
  fVar16 = *(float *)((long)param_1 + (long)iVar2 * 4 + 0xb6c);
  fVar14 = *(float *)((long)param_1 + (long)iVar2 * 4 + 0xa9c);
  fVar19 = *(float *)((long)param_1 + (long)iVar2 * 4 + 0xb64);
  *(float *)((long)param_1 + 0x2c) =
       (fVar17 * -*(float *)((long)param_1 + (long)iVar2 * 4 + 0x9dc) -
       *(float *)((long)param_1 + (long)iVar2 * 4 + 0x9d8) * fVar6) -
       fVar8 * *(float *)((long)param_1 + (long)iVar2 * 4 + 0x9d4);
  *(float *)(param_1 + 6) = (fVar17 * -fVar18 - fVar6 * fVar15) - fVar14 * fVar8;
  *(float *)((long)param_1 + 0x34) = (fVar17 * -fVar16 - fVar6 * fVar20) - fVar19 * fVar8;
  fVar14 = *(float *)((long)param_1 + (long)iVar2 * 4 + 0x848);
  fVar15 = *(float *)((long)param_1 + (long)iVar2 * 4 + 0x910);
  fVar18 = *(float *)((long)param_1 + (long)iVar2 * 4 + 0x84c);
  fVar16 = *(float *)((long)param_1 + (long)iVar2 * 4 + 0x914);
  fVar20 = *(float *)((long)param_1 + (long)iVar2 * 4 + 0x844);
  fVar19 = *(float *)((long)param_1 + (long)iVar2 * 4 + 0x90c);
  *(float *)(param_1 + 4) =
       (fVar17 * -*(float *)((long)param_1 + (long)iVar2 * 4 + 0x784) -
       fVar6 * *(float *)((long)param_1 + (long)iVar2 * 4 + 0x780)) -
       *(float *)((long)param_1 + (long)iVar2 * 4 + 0x77c) * fVar8;
  *(float *)((long)param_1 + 0x24) = (fVar17 * -fVar18 - fVar6 * fVar14) - fVar20 * fVar8;
  *(float *)(param_1 + 5) = (fVar17 * -fVar16 - fVar6 * fVar15) - fVar19 * fVar8;
  return;
}


// ==== 00f2d058  FUN_00f2d058  size=1048

void FUN_00f2d058(long *param_1,long *param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  float *pfVar10;
  undefined8 *puVar11;
  ulong uVar12;
  float *pfVar13;
  long lVar14;
  long lVar15;
  undefined4 *puVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  undefined8 *puVar22;
  long *plVar23;
  long *plVar24;
  ulong uVar25;
  long lVar26;
  void *__s;
  long lVar27;
  int iVar28;
  ulong uVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  ulong uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  long local_1b0;
  long lStack_1a8;
  long local_1a0;
  long lStack_198;
  long lStack_190;
  long lStack_188;
  long local_180;
  long local_170;
  ulong uStack_168;
  ulong local_160;
  long local_158;
  long lStack_150;
  long local_148;
  undefined8 local_138;
  long lStack_130;
  long local_128;
  long lStack_120;
  ulong local_118;
  ulong uStack_110;
  long local_108;
  long lStack_100;
  long local_f8;
  undefined8 local_e8;
  long lStack_e0;
  long local_d8;
  long local_d0;
  ulong uStack_c8;
  ulong local_c0;
  long lStack_b8;
  long local_a8;
  ulong uStack_a0;
  ulong local_98;
  long lStack_90;
  long local_80;
  long lStack_78;
  long *local_70;
  undefined4 local_64;
  
  iVar5 = *(int *)((long)param_1 + 0x4c);
  lVar32 = (long)iVar5;
  uVar25 = (ulong)param_4;
  uVar29 = lVar32 - param_3;
  iVar28 = (int)uVar29;
  uVar4 = iVar28 + 6;
  if (-1 < (int)(iVar28 + 3U)) {
    uVar4 = iVar28 + 3U;
  }
  uVar4 = uVar4 & 0xfffffffc;
  FUN_00d0050c(&local_70,*(undefined8 *)(*param_1 + 0x10),uVar25,(long)(int)uVar4);
  __s = (void *)*local_70;
  uVar30 = local_70[2] * local_70[1];
  uVar17 = uVar30 + 3;
  if (-1 < (long)uVar30) {
    uVar17 = uVar30;
  }
  uVar33 = uVar17 & 0xfffffffffffffffc;
  if (3 < (long)uVar30) {
    uVar12 = uVar33;
    if ((long)uVar33 < 5) {
      uVar12 = 4;
    }
    memset(__s,0,uVar12 << 2);
  }
  if ((long)uVar33 < (long)uVar30) {
    memset((void *)((long)__s + uVar33 * 4),0,uVar30 * 4 + ((long)uVar17 >> 2) * -0x10);
  }
  lVar31 = *local_70;
  uVar17 = local_70[1];
  lVar27 = local_70[2];
  if ((long)uVar17 <= (long)uVar25) {
    uVar25 = uVar17;
  }
  if ((long)uVar25 < 1) goto LAB_00f2d1cc;
  if (uVar25 == 1) {
    uVar30 = 0;
LAB_00f2d18c:
    lVar15 = uVar25 - uVar30;
    puVar16 = (undefined4 *)
              (lVar31 + ((uVar30 * (lVar27 + 1) + (long)(int)uVar4) - (long)(iVar5 - param_3)) * 4);
    do {
      *puVar16 = 0x3f800000;
      lVar15 = lVar15 + -1;
      puVar16 = puVar16 + lVar27 + 1;
    } while (lVar15 != 0);
  }
  else {
    uVar17 = 0;
    puVar16 = (undefined4 *)(lVar31 + (long)(int)(uVar4 - iVar28) * 4);
    uVar30 = uVar25 & 0xfffffffffffffffe;
    do {
      uVar17 = uVar17 + 2;
      *puVar16 = 0x3f800000;
      puVar16[lVar27 + 1] = 0x3f800000;
      puVar16 = puVar16 + lVar27 * 2 + 2;
    } while (uVar30 != uVar17);
    if (uVar25 != uVar30) goto LAB_00f2d18c;
  }
  uVar17 = local_70[1];
  lVar27 = local_70[2];
  lVar31 = *local_70;
LAB_00f2d1cc:
  lStack_78 = local_70[1];
  local_80 = *local_70;
  lVar26 = lVar27 - uVar29;
  lVar15 = lVar31 + lVar26 * 4;
                    /* try { // try from 00f2d1ec to 00f2d1fb has its CatchHandler @ 00f2d474 */
  local_d0 = lVar15;
  uStack_c8 = uVar17;
  local_c0 = uVar29;
  lStack_b8 = lVar27;
  local_a8 = lVar15;
  uStack_a0 = uVar17;
  local_98 = uVar29;
  lStack_90 = lVar27;
  FUN_00fde704(param_1,&local_a8,&local_d0);
  if ((0 < iVar28) && (0 < (long)uVar17)) {
    lVar20 = (long)(int)param_1[2];
    lVar7 = param_1[5];
    lVar21 = (long)*(int *)((long)param_1 + 0x4c);
    lVar19 = (long)param_3;
    uVar25 = uVar29;
    if ((long)uVar29 < 2) {
      uVar25 = 1;
    }
    lVar18 = (lVar27 + lVar19) - lVar32;
    lVar2 = lVar31 + lVar18 * 4;
    lVar3 = lVar7 + ((lVar20 + lVar19) - lVar21) * 4;
    lVar14 = 0;
    uVar30 = 0;
    uVar33 = uVar25 & 0x7ffffffffffffff8;
    puVar22 = (undefined8 *)(lVar2 + 0x10);
    puVar1 = (undefined8 *)(lVar3 + 0x10);
    do {
      if ((uVar25 < 8) ||
         ((puVar9 = puVar1, puVar11 = puVar22, uVar12 = uVar33,
          lVar31 + (lVar18 + lVar27 * uVar30) * 4 <
          lVar7 + ((uVar25 + lVar20 + lVar19) - lVar21) * 4 &&
          ((ulong)(lVar7 + lVar20 * 4 + lVar21 * -4 + (long)param_3 * 4) <
           lVar31 + (((lVar27 + uVar25 + lVar19) - lVar32) + lVar27 * uVar30) * 4)))) {
        uVar12 = 0;
LAB_00f2d2c4:
        lVar8 = uVar25 - uVar12;
        pfVar10 = (float *)(lVar3 + uVar12 * 4);
        pfVar13 = (float *)(lVar2 + (uVar12 + lVar14) * 4);
        do {
          lVar8 = lVar8 + -1;
          *pfVar13 = *pfVar13 * SQRT(*pfVar10);
          pfVar10 = pfVar10 + 1;
          pfVar13 = pfVar13 + 1;
        } while (lVar8 != 0);
      }
      else {
        do {
          uVar6 = puVar9[-2];
          uVar35 = puVar9[1];
          uVar34 = *puVar9;
          uVar12 = uVar12 - 8;
          puVar11[-1] = CONCAT44((float)((ulong)puVar11[-1] >> 0x20) *
                                 SQRT((float)((ulong)puVar9[-1] >> 0x20)),
                                 (float)puVar11[-1] * SQRT((float)puVar9[-1]));
          puVar11[-2] = CONCAT44((float)((ulong)puVar11[-2] >> 0x20) *
                                 SQRT((float)((ulong)uVar6 >> 0x20)),
                                 (float)puVar11[-2] * SQRT((float)uVar6));
          puVar11[1] = CONCAT44((float)((ulong)puVar11[1] >> 0x20) *
                                SQRT((float)((ulong)uVar35 >> 0x20)),
                                (float)puVar11[1] * SQRT((float)uVar35));
          *puVar11 = CONCAT44((float)((ulong)*puVar11 >> 0x20) *
                              SQRT((float)((ulong)uVar34 >> 0x20)),
                              (float)*puVar11 * SQRT((float)uVar34));
          puVar9 = puVar9 + 4;
          puVar11 = puVar11 + 4;
        } while (uVar12 != 0);
        uVar12 = uVar33;
        if (uVar25 != uVar33) goto LAB_00f2d2c4;
      }
      uVar30 = uVar30 + 1;
      puVar22 = (undefined8 *)((long)puVar22 + lVar27 * 4);
      lVar14 = lVar14 + lVar27;
    } while (uVar30 != uVar17);
  }
  local_138 = 0;
  local_e8 = 0;
  lStack_100 = lStack_78;
  local_108 = local_80;
  lStack_150 = lStack_78;
  local_158 = local_80;
  lStack_198 = param_2[3];
  local_1a0 = param_2[2];
  lStack_188 = param_2[5];
  lStack_190 = param_2[4];
  local_180 = param_2[6];
  lStack_1a8 = param_2[1];
  local_1b0 = *param_2;
  local_64 = 0x3f800000;
                    /* try { // try from 00f2d38c to 00f2d39f has its CatchHandler @ 00f2d470 */
  local_170 = lVar15;
  uStack_168 = uVar17;
  local_160 = uVar29;
  local_148 = lVar27;
  lStack_130 = lVar26;
  local_128 = lVar27;
  lStack_120 = lVar15;
  local_118 = uVar17;
  uStack_110 = uVar29;
  local_f8 = lVar27;
  lStack_e0 = lVar26;
  local_d8 = lVar27;
  FUN_00f34958(&local_1b0,&local_170,&local_64,0);
  plVar23 = local_70;
  lVar32 = param_2[2];
  if (0 < lVar32) {
    lVar15 = *param_2;
    lVar26 = param_2[1];
    lVar31 = 0;
    lVar27 = lVar15;
    do {
      lVar7 = lVar26;
      if (lVar31 <= lVar26) {
        lVar7 = lVar31;
      }
      lVar19 = lVar7;
      if (lVar31 < lVar26) {
        lVar19 = lVar7 + 1;
      }
      if (lVar19 < lVar26) {
        if (lVar31 < lVar26) {
          lVar7 = lVar7 + 1;
        }
        puVar16 = (undefined4 *)(lVar27 + lVar7 * 0xf8);
        do {
          *(undefined4 *)(lVar15 + lVar19 * 4) = *puVar16;
          lVar19 = lVar19 + 1;
          puVar16 = puVar16 + 0x3e;
        } while (lVar19 < lVar26);
      }
      lVar31 = lVar31 + 1;
      lVar27 = lVar27 + 4;
      lVar15 = lVar15 + 0xf8;
    } while (lVar31 != lVar32);
  }
  local_70 = (long *)0x0;
  if (plVar23 != (long *)0x0) {
    uStack_168 = plVar23[-2];
    local_170 = plVar23[-3];
    local_160 = plVar23[-1];
    lVar32 = plVar23[-5];
    plVar23 = &local_170;
    do {
      plVar24 = (long *)plVar23[2];
                    /* try { // try from 00f2d438 to 00f2d447 has its CatchHandler @ 00f2d4c8 */
      uVar6 = FUN_007f0050(lVar32 + 8);
      FUN_016f194c(uVar6,plVar23);
      plVar23 = plVar24;
    } while (plVar24 != (long *)0x0);
  }
  return;
}


// ==== 00f2d4cc  FUN_00f2d4cc  size=284

void FUN_00f2d4cc(long param_1,long *param_2,char *param_3,undefined1 *param_4)

{
  ulong uVar1;
  long lVar2;
  
  *(undefined8 *)(param_4 + 8) = 0;
  if (*(char *)(param_1 + 0x3082) == '\0') {
    lVar2 = *(long *)(param_1 + 0x2a78) +
            (long)*(int *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
    if (((*(int *)(lVar2 + 0x20) < 1) ||
        (*(float *)(param_1 + 0x18c) <=
         (float)(*param_2 -
                *(long *)(*(long *)(lVar2 + 0x28) +
                          (long)*(int *)(lVar2 + 0x30) *
                          (long)*(int *)(*(long *)(lVar2 + 0x10) +
                                        (long)(*(int *)(lVar2 + 0x20) + -1) * 4) + 0x600)) / 1e+09))
       && (*(long *)(param_1 + 0x10f0) != 0)) {
      *(undefined8 *)(param_4 + 8) = 1;
      *param_4 = 0;
      if (1 < *(ulong *)(param_1 + 0x10f0)) {
        uVar1 = 1;
        do {
          lVar2 = *(long *)(param_4 + 8);
          *(long *)(param_4 + 8) = lVar2 + 1;
          param_4[lVar2] = (char)uVar1;
          uVar1 = uVar1 + 1;
        } while (uVar1 < *(ulong *)(param_1 + 0x10f0));
      }
    }
    return;
  }
  if (*param_3 != '\x01') {
    if (*param_3 == '\0') {
      FUN_00f2ca04(*(undefined4 *)(param_1 + 0x10f0),param_3[1],*(undefined4 *)(param_1 + 0x30c0));
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Invalid image selection method",0x1e);
  }
  FUN_00f2b974();
  return;
}


// ==== 00f2d5e8  FUN_00f2d5e8  size=380

void FUN_00f2d5e8(undefined8 *param_1,long param_2,long param_3,long param_4)

{
  undefined8 uVar1;
  long *plVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  char **ppcVar6;
  undefined1 *puVar7;
  char *local_90;
  long lStack_88;
  char *local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  long local_60;
  
  uVar1 = FUN_007f0050(param_2 + 8);
  plVar2 = (long *)FUN_016f173c(uVar1,param_4 * param_3 * 4 + 0x40,0x20,&local_90,0);
  *plVar2 = param_2;
  plVar2[1] = param_4 * param_3;
  plVar2[3] = lStack_88;
  plVar2[2] = (long)local_90;
  plVar2[4] = (long)local_80;
                    /* try { // try from 00f2d658 to 00f2d673 has its CatchHandler @ 00f2d71c */
  uVar1 = FUN_007f0050(param_2 + 8);
  plVar3 = (long *)FUN_016f173c(uVar1,0x48,8,&local_70,0);
  *plVar3 = param_2;
  plVar3[1] = 1;
  plVar3[4] = local_60;
  plVar3[3] = lStack_68;
  plVar3[2] = local_70;
  plVar3[5] = (long)(plVar2 + 8);
  plVar3[6] = param_3;
  plVar3[7] = param_4;
  *param_1 = plVar3 + 5;
  lStack_78 = *plVar2;
  if (param_2 == lStack_78) {
                    /* try { // try from 00f2d6bc to 00f2d71b has its CatchHandler @ 00f2d760 */
    uVar1 = FUN_007f0050(param_2 + 8);
    FUN_016f1a44(uVar1,plVar3 + 2,plVar2 + 2);
    return;
  }
  local_90 = "ownerAssociation.heap";
  local_80 = "ownedAssociation.heap";
  lStack_88 = param_2;
  uVar1 = FUN_00a84188("ownerAssociation.heap == ownedAssociation.heap",&local_90,
                       "Two handles can only be linked if they belong to the same heap instance",
                       0x47);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00f2d658 with catch @ 00f2d71c
                        */
  lStack_88 = plVar2[3];
  local_90 = (char *)plVar2[2];
  local_80 = (char *)plVar2[4];
  lVar5 = *plVar2;
  ppcVar6 = &local_90;
  do {
    puVar7 = *(undefined1 **)((long)ppcVar6 + 0x10);
                    /* try { // try from 00f2d740 to 00f2d74f has its CatchHandler @ 00f2d75c */
    uVar4 = FUN_007f0050(lVar5 + 8);
    FUN_016f194c(uVar4,ppcVar6);
    ppcVar6 = (char **)puVar7;
  } while (puVar7 != (undefined1 *)0x0);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00f2d7ac  FUN_00f2d7ac  size=1176

void FUN_00f2d7ac(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 param_5,long *param_6,long *param_7,long *param_8)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  undefined4 *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long local_228 [2];
  long local_218;
  long lStack_210;
  long local_208;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  long local_1e8;
  undefined8 local_1e0;
  long lStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  long local_1a8 [2];
  long local_198;
  long lStack_190;
  long local_188;
  undefined8 local_178;
  undefined8 uStack_170;
  long local_168;
  long local_160 [2];
  long local_150;
  long local_148;
  long lStack_140;
  long local_138;
  long local_130;
  long lStack_128;
  long local_120;
  long local_110;
  long lStack_108;
  long local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  long local_e8;
  long local_e0 [2];
  long local_d0;
  long lStack_c8;
  long local_c0;
  long local_b8;
  long lStack_b0;
  long local_a8;
  long local_98;
  long lStack_90;
  long local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  long lStack_70;
  undefined1 auStack_68 [4];
  undefined4 local_64;
  
  local_e0[0] = *param_6;
  local_c0 = param_6[2];
  lStack_c8 = param_6[1];
  local_d0 = *param_6;
  local_a8 = param_6[5];
  lStack_b0 = param_6[4];
  local_b8 = param_6[3];
  lStack_90 = param_6[8];
  local_98 = param_6[7];
  local_88 = param_6[9];
  uStack_80 = 0;
  local_78 = 0;
  local_160[0] = *param_7;
  lVar12 = param_7[2];
  local_138 = param_7[2];
  lStack_140 = param_7[1];
  local_148 = *param_7;
  local_120 = param_7[5];
  lStack_128 = param_7[4];
  local_130 = param_7[3];
  lStack_108 = param_7[8];
  local_110 = param_7[7];
  local_100 = param_7[9];
  uStack_f8 = 0;
  local_f0 = 0;
  local_1a8[0] = *param_8;
  lStack_190 = param_8[1];
  local_198 = *param_8;
  local_188 = param_8[2];
  local_178 = 0;
  uStack_170 = 0;
  local_168 = lStack_190;
  local_150 = lVar12;
  local_e8 = local_100;
  lStack_70 = local_88;
  FUN_00f2dc44(param_1,param_2,param_4,local_e0);
  FUN_00f2debc(param_1,param_2,local_1a8);
  if ((*(char *)(param_1 + 0x47) == '\0') && (*(char *)(param_1 + 0x48) == '\0')) goto LAB_00f2db4c;
  pvVar1 = (void *)(*param_6 + param_6[9] * (param_6[2] + -3) * 4);
  uVar5 = param_6[1] * 3;
  uVar7 = uVar5;
  if ((((ulong)pvVar1 & 3) == 0) &&
     (uVar7 = (ulong)-((uint)pvVar1 >> 2) & 3, (long)uVar5 <= (long)uVar7)) {
    uVar7 = uVar5;
  }
  uVar13 = uVar5 - uVar7;
  uVar4 = uVar13 + 3;
  if (-1 < (long)uVar13) {
    uVar4 = uVar13;
  }
  if (0 < (long)uVar7) {
    memset(pvVar1,0,uVar7 << 2);
  }
  lVar12 = (uVar4 & 0xfffffffffffffffc) + uVar7;
  if ((long)uVar13 < 4) {
    if ((long)uVar5 <= lVar12) goto LAB_00f2d938;
LAB_00f2d97c:
    memset((void *)((long)pvVar1 + lVar12 * 4),0,((long)uVar13 % 4) * 4);
    lVar12 = param_6[2];
  }
  else {
    lVar11 = lVar12;
    if (lVar12 <= (long)(uVar7 + 4)) {
      lVar11 = uVar7 + 4;
    }
    memset((void *)((long)pvVar1 + uVar7 * 4),0,(lVar11 + ~uVar7) * 4 + 0x10 & 0xfffffffffffffff0);
    if (lVar12 < (long)uVar5) goto LAB_00f2d97c;
LAB_00f2d938:
    lVar12 = param_6[2];
  }
  if (0 < lVar12) {
    lVar11 = param_6[9];
    puVar9 = (undefined4 *)(*param_6 + param_6[1] * 4 + -4);
    do {
      *(undefined8 *)(puVar9 + -2) = 0;
      *puVar9 = 0;
      lVar12 = lVar12 + -1;
      puVar9 = puVar9 + lVar11;
    } while (lVar12 != 0);
  }
  lVar12 = param_7[2];
  if (0 < lVar12) {
    lVar11 = param_7[9];
    puVar9 = (undefined4 *)(*param_7 + param_7[1] * 4 + -4);
    do {
      *(undefined8 *)(puVar9 + -2) = 0;
      *puVar9 = 0;
      lVar12 = lVar12 + -1;
      puVar9 = puVar9 + lVar11;
    } while (lVar12 != 0);
  }
  pvVar1 = (void *)(*param_8 + param_8[1] * (param_8[2] + -3) * 4);
  uVar5 = param_8[1] * 3;
  uVar7 = uVar5;
  if ((((ulong)pvVar1 & 3) == 0) &&
     (uVar7 = (ulong)-((uint)pvVar1 >> 2) & 3, (long)uVar5 <= (long)uVar7)) {
    uVar7 = uVar5;
  }
  uVar13 = uVar5 - uVar7;
  uVar4 = uVar13 + 3;
  if (-1 < (long)uVar13) {
    uVar4 = uVar13;
  }
  if (0 < (long)uVar7) {
    memset(pvVar1,0,uVar7 << 2);
  }
  lVar12 = (uVar4 & 0xfffffffffffffffc) + uVar7;
  if ((long)uVar13 < 4) {
    if ((long)uVar5 <= lVar12) goto LAB_00f2da6c;
LAB_00f2dab4:
    memset((void *)((long)pvVar1 + lVar12 * 4),0,((long)uVar13 % 4) * 4);
    lVar11 = param_8[1];
    lVar8 = param_8[2];
    lVar10 = *param_8;
    lVar12 = local_150;
  }
  else {
    lVar11 = lVar12;
    if (lVar12 <= (long)(uVar7 + 4)) {
      lVar11 = uVar7 + 4;
    }
    memset((void *)((long)pvVar1 + uVar7 * 4),0,(lVar11 + ~uVar7) * 4 + 0x10 & 0xfffffffffffffff0);
    if (lVar12 < (long)uVar5) goto LAB_00f2dab4;
LAB_00f2da6c:
    lVar11 = param_8[1];
    lVar8 = param_8[2];
    lVar10 = *param_8;
    lVar12 = local_150;
  }
  if (0 < lVar8) {
    puVar9 = (undefined4 *)(lVar11 * 4 + lVar10 + -4);
    do {
      *(undefined8 *)(puVar9 + -2) = 0;
      *puVar9 = 0;
      lVar8 = lVar8 + -1;
      puVar9 = puVar9 + lVar11;
    } while (lVar8 != 0);
    lVar11 = param_8[1];
    lVar8 = param_8[2];
    lVar10 = *param_8;
  }
  puVar2 = (undefined8 *)(lVar10 + (lVar11 + -3) * 4 + (lVar8 + -3) * lVar11 * 4);
  *puVar2 = DAT_00418018;
  uVar6 = DAT_00418ae8;
  *(undefined4 *)(puVar2 + 1) = 0;
  puVar3 = (undefined8 *)((long)puVar2 + lVar11 * 4);
  *puVar3 = uVar6;
  *(undefined4 *)(puVar3 + 1) = 0;
  puVar2[lVar11] = 0;
  *(undefined4 *)(puVar2 + lVar11 + 1) = 0x3f800000;
  local_150 = lVar12;
LAB_00f2db4c:
  local_228[0] = local_1a8[0];
  local_208 = local_188;
  lStack_210 = lStack_190;
  local_218 = local_198;
  uStack_1f0 = uStack_170;
  local_1f8 = local_178;
  local_1e8 = local_168;
  lStack_1d8 = param_3[1];
  local_1e0 = *param_3;
  uStack_1c8 = param_3[3];
  uStack_1d0 = param_3[2];
  uStack_1b8 = param_3[5];
  local_1c0 = param_3[4];
  local_1b0 = param_3[6];
  if ((lStack_1d8 < 1) || (0x13 < lStack_1d8 + lVar12 + 9)) {
    if (0 < lVar12) {
      lVar12 = 0;
      puVar9 = (undefined4 *)(local_160[0] + 0x20);
      do {
        *(undefined8 *)(puVar9 + -6) = 0;
        *(undefined8 *)(puVar9 + -8) = 0;
        *(undefined8 *)(puVar9 + -2) = 0;
        *(undefined8 *)(puVar9 + -4) = 0;
        *puVar9 = 0;
        lVar12 = lVar12 + 1;
        puVar9 = puVar9 + local_e8;
      } while (lVar12 < local_150);
    }
    local_64 = 0x3f800000;
    FUN_00f2e668(local_160,local_228,&local_1e0,&local_64);
  }
  else {
    local_64 = 0x3f800000;
    FUN_00f2e7c0(local_160,local_228,&local_1e0,auStack_68,&local_64);
  }
  return;
}


// ==== 00f2dc44  FUN_00f2dc44  size=632

void FUN_00f2dc44(float param_1,long param_2,long param_3,float *param_4,long *param_5)

{
  undefined8 *puVar1;
  float *pfVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float *pfVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_90 [8];
  long *local_88;
  undefined4 *puStack_80;
  undefined1 *local_78;
  long *local_70;
  long alStack_68 [2];
  long local_58;
  undefined4 local_48 [2];
  
  local_78 = auStack_90;
  local_48[0] = 0;
  alStack_68[0] = *param_5;
  local_58 = param_5[0xe];
  fVar13 = (*(float *)(param_3 + 0x20) - *(float *)(param_2 + 0x20)) - param_1 * *param_4;
  fVar14 = (*(float *)(param_3 + 0x24) - *(float *)(param_2 + 0x24)) - param_1 * param_4[1];
  local_88 = alStack_68;
  puStack_80 = local_48;
  fVar15 = (*(float *)(param_3 + 0x28) - *(float *)(param_2 + 0x28)) - param_1 * param_4[2];
  fVar10 = ((*(float *)(param_3 + 0x10) - *(float *)(param_2 + 0x10)) -
           param_1 * *(float *)(param_2 + 0x20)) - param_1 * *param_4 * 0.5 * param_1;
  fVar12 = ((*(float *)(param_3 + 0x14) - *(float *)(param_2 + 0x14)) -
           param_1 * *(float *)(param_2 + 0x24)) - param_1 * param_4[1] * 0.5 * param_1;
  fVar11 = ((*(float *)(param_3 + 0x18) - *(float *)(param_2 + 0x18)) -
           param_1 * *(float *)(param_2 + 0x28)) - param_1 * param_4[2] * 0.5 * param_1;
  local_70 = param_5;
  FUN_00f2e208(&local_88);
  uVar4 = DAT_00418ae8;
  uVar3 = DAT_00418018;
  lVar9 = param_5[0xe];
  lVar6 = *param_5 + lVar9 * 0xc;
  puVar7 = (undefined8 *)(lVar6 + 0xc);
  *puVar7 = DAT_00418018;
  *(undefined4 *)(lVar6 + 0x14) = 0;
  puVar1 = (undefined8 *)((long)puVar7 + lVar9 * 4);
  *puVar1 = uVar4;
  *(undefined4 *)(puVar1 + 1) = 0;
  puVar7[lVar9] = 0;
  *(undefined4 *)(puVar7 + lVar9 + 1) = 0x3f800000;
  lVar9 = param_5[0xe];
  lVar6 = *param_5 + lVar9 * 0xc;
  puVar8 = (undefined4 *)(lVar6 + 0x18);
  *puVar8 = 0x80000000;
  pfVar2 = (float *)(puVar8 + lVar9);
  *(float *)(lVar6 + 0x1c) = -fVar15;
  *(float *)(lVar6 + 0x20) = fVar14;
  *pfVar2 = fVar15;
  pfVar2[1] = -0.0;
  pfVar2[2] = -fVar13;
  puVar8[lVar9 * 2] = -fVar14;
  *(float *)((long)puVar8 + (lVar9 << 3 | 4U)) = fVar13;
  (puVar8 + lVar9 * 2)[2] = -0.0;
  puVar7 = (undefined8 *)*param_5;
  lVar6 = param_5[0xe];
  *puVar7 = uVar3;
  *(undefined4 *)(puVar7 + 1) = 0;
  puVar1 = (undefined8 *)((long)puVar7 + lVar6 * 4);
  *puVar1 = uVar4;
  *(undefined4 *)(puVar1 + 1) = 0;
  puVar7[lVar6] = 0;
  *(undefined4 *)(puVar7 + lVar6 + 1) = 0x3f800000;
  lVar6 = param_5[0xe];
  puVar8 = (undefined4 *)(*param_5 + lVar6 * 0xc);
  pfVar2 = (float *)(puVar8 + lVar6);
  *puVar8 = 0x80000000;
  puVar8[1] = -fVar11;
  puVar8[2] = fVar12;
  *pfVar2 = fVar11;
  pfVar2[1] = -0.0;
  pfVar2[2] = -fVar10;
  puVar8[lVar6 * 2] = -fVar12;
  *(float *)((long)puVar8 + (lVar6 << 3 | 4U)) = fVar10;
  (puVar8 + lVar6 * 2)[2] = -0.0;
  lVar9 = param_5[0xe];
  lVar6 = *param_5 + lVar9 * 0x18;
  puVar7 = (undefined8 *)(lVar6 + 0x18);
  *puVar7 = uVar3;
  *(undefined4 *)(lVar6 + 0x20) = 0;
  puVar1 = (undefined8 *)((long)puVar7 + lVar9 * 4);
  *puVar1 = uVar4;
  *(undefined4 *)(puVar1 + 1) = 0;
  puVar7[lVar9] = 0;
  *(undefined4 *)(puVar7 + lVar9 + 1) = 0x3f800000;
  lVar6 = param_5[0xe];
  fVar10 = param_1 * 0.0;
  pfVar5 = (float *)(*param_5 + lVar6 * 0x18);
  pfVar2 = pfVar5 + lVar6;
  *pfVar5 = param_1;
  pfVar5[1] = fVar10;
  pfVar5[2] = fVar10;
  *pfVar2 = fVar10;
  pfVar2[1] = param_1;
  pfVar2[2] = fVar10;
  pfVar5[lVar6 * 2] = fVar10;
  *(float *)((long)pfVar5 + (lVar6 << 3 | 4U)) = fVar10;
  (pfVar5 + lVar6 * 2)[2] = param_1;
  return;
}


// ==== 00f2debc  FUN_00f2debc  size=844

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2debc(float *param_1,float *param_2,long *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 *local_140;
  undefined8 **local_138;
  long *plStack_130;
  long *local_128;
  long local_118;
  long lStack_110;
  long local_108;
  long local_f8;
  long lStack_f0;
  long local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  long local_d0;
  undefined8 local_c8;
  float local_c0;
  float fStack_bc;
  undefined8 local_b8;
  float local_b0;
  float fStack_ac;
  float local_a8;
  undefined1 auStack_a0 [8];
  long *local_98;
  undefined8 **ppuStack_90;
  undefined1 *local_88;
  undefined8 **local_80;
  undefined8 *apuStack_78 [2];
  long local_68;
  undefined8 *local_58;
  
  local_98 = (long *)((ulong)local_98 & 0xffffffff00000000);
  local_c8 = *param_3;
  local_138 = &local_98;
  local_b8 = param_3[8];
  local_140 = &local_c8;
  plStack_130 = (long *)apuStack_78;
  local_128 = param_3;
  FUN_00f2e208(&local_140);
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  fVar6 = fVar2 + fVar2;
  fVar7 = fVar3 + fVar3;
  fVar8 = (fVar1 + fVar1) * fVar4;
  fVar5 = fVar1 * (fVar1 + fVar1);
  fStack_bc = fVar1 * fVar6 - fVar7 * fVar4;
  local_b0 = fVar1 * fVar7 + fVar6 * fVar4;
  local_c0 = fVar1 * fVar7 - fVar6 * fVar4;
  fStack_ac = fVar2 * fVar7 - fVar8;
  local_a8 = 1.0 - (fVar5 + fVar2 * fVar6);
  local_c8 = CONCAT44(fVar1 * fVar6 + fVar7 * fVar4,1.0 - (fVar2 * fVar6 + fVar3 * fVar7));
  local_b8 = CONCAT44(fVar2 * fVar7 + fVar8,1.0 - (fVar5 + fVar3 * fVar7));
  local_128 = (long *)*param_3;
  plStack_130 = (long *)0x3;
  local_138 = (undefined8 **)0x3;
  local_140 = (undefined8 *)((long)local_128 + param_3[8] * 0x18);
  local_108 = param_3[4];
  lStack_110 = param_3[3];
  local_118 = param_3[2];
  lStack_f0 = param_3[7];
  local_f8 = param_3[6];
  local_e8 = param_3[8];
  uStack_d8 = _UNK_00416a88;
  local_e0 = _DAT_00416a80;
  local_d0 = local_e8;
  local_98 = (long *)apuStack_78;
  ppuStack_90 = &local_58;
  local_88 = auStack_a0;
  local_80 = &local_140;
  apuStack_78[0] = local_140;
  local_68 = local_e8;
  local_58 = &local_c8;
  FUN_00f2e4ac(&local_98);
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  fVar6 = fVar2 + fVar2;
  fVar7 = fVar3 + fVar3;
  fVar8 = (fVar1 + fVar1) * fVar4;
  fVar5 = fVar1 * (fVar1 + fVar1);
  fStack_bc = fVar1 * fVar6 - fVar7 * fVar4;
  local_b0 = fVar1 * fVar7 + fVar6 * fVar4;
  local_c0 = fVar1 * fVar7 - fVar6 * fVar4;
  fStack_ac = fVar2 * fVar7 - fVar8;
  local_a8 = 1.0 - (fVar5 + fVar2 * fVar6);
  local_c8 = CONCAT44(fVar1 * fVar6 + fVar7 * fVar4,1.0 - (fVar2 * fVar6 + fVar3 * fVar7));
  local_b8 = CONCAT44(fVar2 * fVar7 + fVar8,1.0 - (fVar5 + fVar3 * fVar7));
  local_128 = (long *)*param_3;
  local_140 = (undefined8 *)((long)local_128 + 0xc);
  plStack_130 = (long *)0x3;
  local_138 = (undefined8 **)0x3;
  local_108 = param_3[4];
  lStack_110 = param_3[3];
  local_118 = param_3[2];
  lStack_f0 = param_3[7];
  local_f8 = param_3[6];
  local_e8 = param_3[8];
  uStack_d8 = _UNK_00414db8;
  local_e0 = _DAT_00414db0;
  local_d0 = local_e8;
  local_98 = (long *)apuStack_78;
  ppuStack_90 = &local_58;
  local_88 = auStack_a0;
  local_80 = &local_140;
  apuStack_78[0] = local_140;
  local_68 = local_e8;
  local_58 = &local_c8;
  FUN_00f2e4ac(&local_98);
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  fVar6 = fVar2 + fVar2;
  fVar7 = fVar3 + fVar3;
  fVar8 = (fVar1 + fVar1) * fVar4;
  fVar5 = fVar1 * (fVar1 + fVar1);
  fStack_bc = fVar1 * fVar6 - fVar7 * fVar4;
  local_b0 = fVar1 * fVar7 + fVar6 * fVar4;
  local_c0 = fVar1 * fVar7 - fVar6 * fVar4;
  fStack_ac = fVar2 * fVar7 - fVar8;
  local_a8 = 1.0 - (fVar5 + fVar2 * fVar6);
  local_c8 = CONCAT44(fVar1 * fVar6 + fVar7 * fVar4,1.0 - (fVar2 * fVar6 + fVar3 * fVar7));
  local_b8 = CONCAT44(fVar2 * fVar7 + fVar8,1.0 - (fVar5 + fVar3 * fVar7));
  local_128 = (long *)*param_3;
  local_140 = (undefined8 *)((long)local_128 + param_3[8] * 0xc + 0x18);
  plStack_130 = (long *)0x3;
  local_138 = (undefined8 **)0x3;
  local_108 = param_3[4];
  lStack_110 = param_3[3];
  local_118 = param_3[2];
  lStack_f0 = param_3[7];
  local_f8 = param_3[6];
  local_e8 = param_3[8];
  uStack_d8 = _UNK_00410528;
  local_e0 = _DAT_00410520;
  local_d0 = local_e8;
  local_98 = (long *)apuStack_78;
  ppuStack_90 = &local_58;
  local_88 = auStack_a0;
  local_80 = &local_140;
  apuStack_78[0] = local_140;
  local_68 = local_e8;
  local_58 = &local_c8;
  FUN_00f2e4ac(&local_98);
  return;
}


