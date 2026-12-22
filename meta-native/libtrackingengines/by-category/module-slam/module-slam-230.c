// module-slam part 230 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   016644bc  FUN_016644bc  [none]
//   016658a8  FUN_016658a8  [none]
//   0166711c  FUN_0166711c  [none]
//   01667698  FUN_01667698  [none]
//   0166a2e8  FUN_0166a2e8  [none]
//   0166a498  FUN_0166a498  [none]
//   0166a5cc  FUN_0166a5cc  [none]
//   0166a778  FUN_0166a778  [none]
//   0166a808  FUN_0166a808  [none]
//   0166a93c  FUN_0166a93c  [none]
//   0166ad98  FUN_0166ad98  [none]
//   0166af48  FUN_0166af48  [none]
//   0166b07c  FUN_0166b07c  [none]
//   0166b224  FUN_0166b224  [none]
//   0166b2b0  FUN_0166b2b0  [none]
//   0166b3e0  FUN_0166b3e0  [none]
//   0166d2c4  FUN_0166d2c4  [none]
//   0166d794  FUN_0166d794  [none]
//   0166d888  FUN_0166d888  [none]
//   0166da2c  FUN_0166da2c  [none]
//   0166dd5c  FUN_0166dd5c  [none]
//   0166de34  FUN_0166de34  [none]
//   0166df0c  FUN_0166df0c  [none]
//   0166e024  FUN_0166e024  [none]
//   0166e520  FUN_0166e520  [none]
//   0166e644  FUN_0166e644  [none]
//   0166e840  FUN_0166e840  [none]
//   0166e92c  FUN_0166e92c  [none]
//   0166ea18  FUN_0166ea18  [none]
//   0166eb4c  FUN_0166eb4c  [none]
//   0166ecf4  FUN_0166ecf4  [none]
//   0166ed80  FUN_0166ed80  [none]
//   0166eeb0  FUN_0166eeb0  [none]
//   0166efc8  FUN_0166efc8  [none]
//   0166f0b4  FUN_0166f0b4  [none]
//   0166f16c  FUN_0166f16c  [none]
//   0166f254  FUN_0166f254  [none]
//   0166f268  FUN_0166f268  [none]
//   0166f290  FUN_0166f290  [none]
//   0166f2a4  FUN_0166f2a4  [none]
//   0166f2cc  FUN_0166f2cc  [none]
//   0166f2e0  FUN_0166f2e0  [none]
//   0166f308  FUN_0166f308  [none]
//   0166f31c  FUN_0166f31c  [none]
//   0166f344  FUN_0166f344  [none]
//   0166f358  FUN_0166f358  [none]
//   0166f380  FUN_0166f380  [none]
//   0166f4b4  FUN_0166f4b4  [none]
//   0166f65c  FUN_0166f65c  [none]
//   0166f6e8  FUN_0166f6e8  [none]
//   0166f818  FUN_0166f818  [none]
//   0166f82c  FUN_0166f82c  [none]
//   0166f854  FUN_0166f854  [none]
//   0166f988  FUN_0166f988  [none]
//   0166fb30  FUN_0166fb30  [none]
//   0166fbbc  FUN_0166fbbc  [none]
//   0166fcec  FUN_0166fcec  [none]
//   0166fe20  FUN_0166fe20  [none]
//   0166ffc8  FUN_0166ffc8  [none]
//   01670054  FUN_01670054  [none]
//   01670184  FUN_01670184  [none]
//   01670198  FUN_01670198  [none]
//   016701c0  FUN_016701c0  [none]
//   016701d4  FUN_016701d4  [none]
//   016701fc  FUN_016701fc  [none]
//   01670210  FUN_01670210  [none]
//   01670238  FUN_01670238  [none]
//   0167024c  FUN_0167024c  [none]
//   01670274  FUN_01670274  [none]
//   01670288  FUN_01670288  [none]
//   016702b0  FUN_016702b0  [none]
//   016702c4  FUN_016702c4  [none]
//   016702ec  FUN_016702ec  [none]
//   01670300  FUN_01670300  [none]
//   01670328  FUN_01670328  [none]
//   0167033c  FUN_0167033c  [none]
//   01670364  FUN_01670364  [none]
//   01670378  FUN_01670378  [none]
//   016703a0  FUN_016703a0  [none]
//   016703b4  FUN_016703b4  [none]
//   016703dc  FUN_016703dc  [none]
//   016703f0  FUN_016703f0  [none]
//   01670418  FUN_01670418  [none]
//   0167042c  FUN_0167042c  [none]
//   01670454  FUN_01670454  [none]
//   01670468  FUN_01670468  [none]
//   01670490  FUN_01670490  [none]
//   016704a4  FUN_016704a4  [none]
//   016704cc  FUN_016704cc  [none]
//   016704e0  FUN_016704e0  [none]
//   01670508  FUN_01670508  [none]
//   0167051c  FUN_0167051c  [none]
//   01670544  FUN_01670544  [none]
//   01670558  FUN_01670558  [none]
//   01670580  FUN_01670580  [none]
//   01670594  FUN_01670594  [none]
//   016705bc  FUN_016705bc  [none]
//   016705d0  FUN_016705d0  [none]
//   016705f8  FUN_016705f8  [none]
//   0167060c  FUN_0167060c  [none]
//   01670634  FUN_01670634  [none]
//   01670648  FUN_01670648  [none]
//   01670670  FUN_01670670  [none]
//   01670684  FUN_01670684  [none]
//   016706ac  FUN_016706ac  [none]
//   016706c0  FUN_016706c0  [none]
//   016706e8  FUN_016706e8  [none]
//   016706fc  FUN_016706fc  [none]
//   01670724  FUN_01670724  [none]
//   01670858  FUN_01670858  [none]
//   01670a00  FUN_01670a00  [none]
//   01670a8c  FUN_01670a8c  [none]
//   01672404  FUN_01672404  [none]
//   01672aac  FUN_01672aac  [none]
//   01672bc4  FUN_01672bc4  [none]
//   01672cc8  FUN_01672cc8  [none]
//   01672e6c  FUN_01672e6c  [none]
//   01672f90  FUN_01672f90  [none]
//   01673274  FUN_01673274  [none]
//   01673370  FUN_01673370  [none]
//   016733b8  FUN_016733b8  [none]
//   01673600  FUN_01673600  [none]
//   01673808  FUN_01673808  [none]
//   0167382c  FUN_0167382c  [none]
//   01673860  FUN_01673860  [none]
//   0167388c  FUN_0167388c  [none]
//   01673b30  FUN_01673b30  [none]
//   01673ba4  FUN_01673ba4  [none]
//   01673c1c  FUN_01673c1c  [none]
//   01673cb0  FUN_01673cb0  [none]
//   01673f58  FUN_01673f58  [none]
//   0167435c  FUN_0167435c  [none]
//   01675b9c  FUN_01675b9c  [none]
//   016761c8  FUN_016761c8  [none]
//   016761d4  FUN_016761d4  [none]
//   01676324  FUN_01676324  [none]
//   016763fc  FUN_016763fc  [none]
//   0167649c  FUN_0167649c  [none]
//   01676638  FUN_01676638  [none]
//   0167664c  FUN_0167664c  [none]
//   01676730  FUN_01676730  [none]
//   01676814  FUN_01676814  [none]
//   016769a8  FUN_016769a8  [none]
//   016769fc  FUN_016769fc  [none]
//   01676cc0  FUN_01676cc0  [none]
//   01676ccc  FUN_01676ccc  [none]
//   01676fe4  FUN_01676fe4  [none]

// ==== 016644bc  FUN_016644bc  size=4236

void FUN_016644bc(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  long *plVar1;
  long lVar2;
  bool bVar3;
  undefined8 uVar4;
  long lVar5;
  undefined *puVar6;
  undefined8 uVar7;
  int iVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  undefined1 auStack_360 [8];
  long *local_358;
  undefined **local_350;
  long *plStack_348;
  long *local_340;
  long *plStack_338;
  undefined8 local_330;
  long *local_328;
  undefined8 *local_320;
  undefined **local_2a0;
  undefined8 uStack_298;
  long *plStack_290;
  long *plStack_288;
  undefined8 local_280;
  long *local_278;
  undefined **local_270;
  undefined *local_268;
  undefined *local_260;
  void *local_258;
  undefined8 local_250;
  long *local_248;
  undefined8 *local_240;
  char local_238 [8];
  undefined1 auStack_230 [48];
  char local_200 [8];
  undefined1 auStack_1f8 [48];
  undefined *local_1c8;
  undefined **local_1c0;
  long *plStack_1b8;
  long *local_1b0;
  long *plStack_1a8;
  undefined8 local_1a0;
  long *local_198;
  undefined ***local_188;
  byte local_180 [8];
  void *local_178;
  void *local_170;
  undefined8 local_168;
  long *local_160;
  undefined8 *local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined4 local_138;
  undefined **local_130;
  byte bStack_128;
  undefined7 uStack_127;
  long *local_120;
  long *local_118;
  long *local_108;
  undefined8 *local_100;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_148 = *param_2;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[1] = 0xffffffffffffffff;
  param_1[2] = 0xffffffffffffffff;
  *param_1 = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 7) = 0x3f800000;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
                    /* try { // try from 01664530 to 0166453f has its CatchHandler @ 01665674 */
  local_150 = param_3;
  uVar4 = FUN_0166a93c(&local_150,"node_id");
  *param_1 = uVar4;
                    /* try { // try from 01664544 to 01664557 has its CatchHandler @ 01665670 */
  FUN_0166ad98(&local_130,param_3,"select_index");
  plVar11 = local_108;
  if ((byte)local_130 == '\0') {
    bVar3 = false;
  }
  else if (local_100 == (undefined8 *)0x0) {
    bVar3 = true;
  }
  else {
    bVar3 = **(char **)*local_100 != '\0';
  }
  if ((local_108 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_108 + 1), lVar5 == 0)) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    FUN_01910a4c(plVar11);
  }
  if ((bStack_128 & 1) != 0) {
    free(local_118);
  }
  if (bVar3) {
                    /* try { // try from 016645c8 to 016645d7 has its CatchHandler @ 01665674 */
    uVar4 = FUN_0166a93c(&local_150,"select_index");
    param_1[1] = uVar4;
  }
                    /* try { // try from 016645dc to 016645ef has its CatchHandler @ 0166566c */
  FUN_016637e4(&local_130,param_3,"map_index");
  plVar11 = local_108;
  if ((byte)local_130 == '\0') {
    bVar3 = false;
  }
  else if (local_100 == (undefined8 *)0x0) {
    bVar3 = true;
  }
  else {
    bVar3 = **(char **)*local_100 != '\0';
  }
  if ((local_108 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_108 + 1), lVar5 == 0)) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    FUN_01910a4c(plVar11);
  }
  if ((bStack_128 & 1) != 0) {
    free(local_118);
  }
  if (bVar3) {
                    /* try { // try from 01664684 to 01664697 has its CatchHandler @ 01665610 */
    FUN_016637e4(&local_188,param_3,"map_index");
    if ((char)local_188 == '\0') {
      plVar11 = (long *)FUN_01920e78(0x38);
      local_270 = (undefined **)0xffffffffffffffff;
      local_268 = (undefined *)CONCAT44(local_268._4_4_,0xffffffff);
                    /* try { // try from 01665464 to 0166546b has its CatchHandler @ 016655c0 */
      FUN_00e8ce9c(&local_130,local_180);
                    /* try { // try from 0166546c to 0166547b has its CatchHandler @ 016655a4 */
      FUN_00e8d054(plVar11,&local_270,&local_130);
      *plVar11 = (long)(PTR_DAT_019a2350 + 0x10);
      if (((byte)local_130 & 1) != 0) {
        free(local_120);
      }
      *plVar11 = (long)(PTR_DAT_019a2358 + 0x10);
                    /* try { // try from 016654ac to 016654c3 has its CatchHandler @ 0166559c */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar11,PTR_DAT_019a2340,PTR_FUN_019a2348);
    }
    if (((local_158 == (undefined8 *)0x0) || (**(char **)*local_158 == '\0')) ||
       (*(int *)(*(char **)*local_158 + 0x10) != 3)) {
      uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 01665304 to 01665313 has its CatchHandler @ 01665654 */
      FUN_00e4f018(&local_130,
                   "Error reading \'%s\': expect \'map_index\' to be a sequence in %s node");
      local_270 = &PTR_s_network_yml_019afd08;
      local_268 = PTR_FUN_019a74e8;
      local_260 = PTR_FUN_019a74f0;
                    /* try { // try from 01665334 to 0166536b has its CatchHandler @ 0166562c */
      uVar7 = FUN_00e5557c(&local_130,&local_270);
      local_270 = (undefined **)*param_2;
      local_268 = PTR_FUN_019a1fd8;
      local_260 = PTR_FUN_019a1fe0;
      FUN_00e5557c(uVar7,&local_270);
      FUN_00e4f280(&local_350);
                    /* try { // try from 01665370 to 01665397 has its CatchHandler @ 01665564 */
      FUN_01911438(uVar4,&local_350);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_PTR_01998008,PTR_FUN_01998010);
    }
                    /* try { // try from 016646c4 to 016646cb has its CatchHandler @ 01665608 */
    FUN_01868870(&local_130);
    plVar11 = local_160;
    if (local_160 == (long *)0x0) {
      plStack_1b8 = (long *)CONCAT71(uStack_127,bStack_128);
      local_1a0 = local_168;
      local_198 = (long *)0x0;
      local_1c0 = local_130;
      plStack_1a8 = local_118;
      local_1b0 = local_120;
    }
    else {
      plVar10 = local_160 + 1;
      FUN_0192a820(1,plVar10);
      plStack_1b8 = (long *)CONCAT71(uStack_127,bStack_128);
      local_1a0 = local_168;
      local_198 = plVar11;
      local_1c0 = local_130;
      plStack_1a8 = local_118;
      local_1b0 = local_120;
      FUN_0192a820(1,plVar10);
      lVar5 = FUN_0192a880(0xffffffffffffffff,plVar10);
      if (lVar5 == 0) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        FUN_01910a4c(plVar11);
      }
    }
    do {
      plVar11 = (long *)0x0;
      iVar8 = 0;
      plVar10 = plVar11;
      if ((char)local_188 == '\0') {
        plVar12 = plVar11;
        if ((int)local_1c0 != 0) goto LAB_0166483c;
        goto LAB_01664804;
      }
      plVar12 = (long *)0x0;
      plVar11 = (long *)0x0;
      if (local_158 == (undefined8 *)0x0) {
LAB_016647f8:
        if ((int)local_1c0 == iVar8) goto LAB_01664804;
LAB_0166483c:
        bVar3 = false;
      }
      else {
                    /* try { // try from 016647b0 to 016647b7 has its CatchHandler @ 016656f0 */
        FUN_0186891c(&local_130,*(undefined8 *)*local_158);
        plVar10 = local_160;
        if (local_160 == (long *)0x0) {
          plVar11 = (long *)CONCAT71(uStack_127,bStack_128);
          plVar12 = local_120;
          iVar8 = (int)local_130;
          if ((int)local_1c0 != (int)local_130) goto LAB_0166483c;
        }
        else {
          plVar9 = local_160 + 1;
          FUN_0192a820(1,plVar9);
          plVar12 = local_120;
          iVar8 = (int)local_130;
          plVar11 = (long *)CONCAT71(uStack_127,bStack_128);
          FUN_0192a820(1,plVar9);
          lVar5 = FUN_0192a880(0xffffffffffffffff,plVar9);
          if (lVar5 != 0) goto LAB_016647f8;
          (**(code **)(*plVar10 + 0x10))(plVar10);
          FUN_01910a4c(plVar10);
          if ((int)local_1c0 != iVar8) goto LAB_0166483c;
        }
LAB_01664804:
        if (iVar8 == 2) {
          bVar3 = local_1b0 == plVar12;
        }
        else if (iVar8 == 1) {
          bVar3 = plStack_1b8 == plVar11;
        }
        else {
          bVar3 = true;
        }
      }
      if ((plVar10 != (long *)0x0) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar5 == 0)) {
        (**(code **)(*plVar10 + 0x10))(plVar10);
        FUN_01910a4c(plVar10);
      }
      plVar11 = local_198;
      if (bVar3) {
        if ((local_198 != (long *)0x0) &&
           (lVar5 = FUN_0192a880(0xffffffffffffffff,local_198 + 1), lVar5 == 0)) {
          (**(code **)(*plVar11 + 0x10))(plVar11);
          FUN_01910a4c(plVar11);
        }
        if ((local_160 != (long *)0x0) &&
           (lVar5 = FUN_0192a880(0xffffffffffffffff,local_160 + 1), lVar5 == 0)) {
          (**(code **)(*local_160 + 0x10))(local_160);
          FUN_01910a4c(local_160);
        }
        if ((local_180[0] & 1) != 0) {
          free(local_170);
        }
        break;
      }
                    /* try { // try from 016648ac to 016648b7 has its CatchHandler @ 01665714 */
      FUN_0165ae64(&local_130,&local_1c0);
                    /* try { // try from 016648b8 to 016648c3 has its CatchHandler @ 0166571c */
      FUN_0166f0b4(&local_350,&local_130);
      FUN_0165b210(&local_130);
      if (((char)local_350 == '\0') || (local_320 == (undefined8 *)0x0)) {
        local_2a0 = (undefined **)((ulong)local_2a0 & 0xffffffff00000000);
        local_278 = (long *)0x0;
        plStack_290 = (long *)0x0;
        uStack_298 = 0;
        local_280 = 0;
        plStack_288 = (long *)0x0;
      }
      else {
                    /* try { // try from 016648e4 to 016648eb has its CatchHandler @ 016656c4 */
        FUN_01868870(&local_130,*(undefined8 *)*local_320);
        plVar11 = local_328;
        uVar4 = local_330;
        if (local_328 == (long *)0x0) {
          uStack_298 = CONCAT71(uStack_127,bStack_128);
          local_2a0 = local_130;
          plStack_288 = local_118;
          plStack_290 = local_120;
          local_278 = (long *)0x0;
          local_280 = local_330;
        }
        else {
          plVar10 = local_328 + 1;
          FUN_0192a820(1,plVar10);
          uStack_298 = CONCAT71(uStack_127,bStack_128);
          local_280 = uVar4;
          local_278 = plVar11;
          local_2a0 = local_130;
          plStack_288 = local_118;
          plStack_290 = local_120;
          FUN_0192a820(1,plVar10);
          lVar5 = FUN_0192a880(0xffffffffffffffff,plVar10);
          if (lVar5 == 0) {
            (**(code **)(*plVar11 + 0x10))(plVar11);
            FUN_01910a4c(plVar11);
          }
        }
      }
                    /* try { // try from 01664958 to 01664963 has its CatchHandler @ 016656fc */
      FUN_0165ae64(&local_270,&local_2a0);
      if (local_238[0] == '\0') {
        plVar11 = (long *)FUN_01920e78(0x38);
        local_140 = 0xffffffffffffffff;
        local_138 = 0xffffffff;
                    /* try { // try from 01665210 to 01665217 has its CatchHandler @ 016656d0 */
        FUN_00e8ce9c(&local_130,auStack_230);
                    /* try { // try from 01665218 to 01665227 has its CatchHandler @ 01665688 */
        FUN_00e8d054(plVar11,&local_140,&local_130);
        *plVar11 = (long)(PTR_DAT_019a2350 + 0x10);
        if (((ulong)local_130 & 1) != 0) {
          free(local_120);
        }
        *plVar11 = (long)(PTR_DAT_019a2358 + 0x10);
                    /* try { // try from 01665258 to 0166526f has its CatchHandler @ 01665684 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar11,PTR_DAT_019a2340,PTR_FUN_019a2348);
      }
                    /* try { // try from 01664970 to 01664977 has its CatchHandler @ 01665708 */
      local_130 = (undefined **)local_238;
      puVar6 = (undefined *)FUN_0166b3e0(&local_130);
      FUN_0165b210(&local_270);
      plVar11 = local_278;
      if ((local_278 != (long *)0x0) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,local_278 + 1), lVar5 == 0)) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        FUN_01910a4c(plVar11);
      }
      FUN_0165b210(&local_350);
                    /* try { // try from 016649c0 to 016649cb has its CatchHandler @ 0166570c */
      local_1c8 = puVar6;
      FUN_0165ae64(&local_130,&local_1c0);
                    /* try { // try from 016649cc to 016649d7 has its CatchHandler @ 01665710 */
      FUN_0166f0b4(&local_350,&local_130);
      FUN_0165b210(&local_130);
      if (((char)local_350 == '\0') || (local_320 == (undefined8 *)0x0)) {
        local_2a0 = (undefined **)((ulong)local_2a0 & 0xffffffff00000000);
        local_278 = (long *)0x0;
        plStack_290 = (long *)0x0;
        uStack_298 = 0;
        local_280 = 0;
        plStack_288 = (long *)0x0;
      }
      else {
                    /* try { // try from 016649f8 to 016649ff has its CatchHandler @ 016656bc */
        FUN_01868870(&local_130,*(undefined8 *)*local_320);
        plVar11 = local_328;
        uVar4 = local_330;
        if (local_328 == (long *)0x0) {
          uStack_298 = CONCAT71(uStack_127,bStack_128);
          local_2a0 = local_130;
          plStack_288 = local_118;
          plStack_290 = local_120;
          local_278 = (long *)0x0;
          local_280 = local_330;
        }
        else {
          plVar10 = local_328 + 1;
          FUN_0192a820(1,plVar10);
          uStack_298 = CONCAT71(uStack_127,bStack_128);
          local_280 = uVar4;
          local_278 = plVar11;
          local_2a0 = local_130;
          plStack_288 = local_118;
          plStack_290 = local_120;
          FUN_0192a820(1,plVar10);
          lVar5 = FUN_0192a880(0xffffffffffffffff,plVar10);
          if (lVar5 == 0) {
            (**(code **)(*plVar11 + 0x10))(plVar11);
            FUN_01910a4c(plVar11);
          }
        }
      }
                    /* try { // try from 01664a6c to 01664a77 has its CatchHandler @ 01665728 */
      FUN_0165ae64(&local_270,&local_2a0);
      if (local_200[0] == '\0') {
        plVar11 = (long *)FUN_01920e78(0x38);
        local_140 = 0xffffffffffffffff;
        local_138 = 0xffffffff;
                    /* try { // try from 01665294 to 0166529b has its CatchHandler @ 016656cc */
        FUN_00e8ce9c(&local_130,auStack_1f8);
                    /* try { // try from 0166529c to 016652ab has its CatchHandler @ 01665680 */
        FUN_00e8d054(plVar11,&local_140,&local_130);
        *plVar11 = (long)(PTR_DAT_019a2350 + 0x10);
        if (((ulong)local_130 & 1) != 0) {
          free(local_120);
        }
        *plVar11 = (long)(PTR_DAT_019a2358 + 0x10);
                    /* try { // try from 016652dc to 016652f3 has its CatchHandler @ 0166567c */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar11,PTR_DAT_019a2340,PTR_FUN_019a2348);
      }
                    /* try { // try from 01664a84 to 01664a8b has its CatchHandler @ 01665730 */
      local_130 = (undefined **)local_200;
      uVar4 = FUN_0166b3e0(&local_130);
      FUN_0165b210(&local_270);
      plVar11 = local_278;
      if ((local_278 != (long *)0x0) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,local_278 + 1), lVar5 == 0)) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        FUN_01910a4c(plVar11);
      }
      FUN_0165b210(&local_350);
      local_130 = &local_1c8;
                    /* try { // try from 01664ad8 to 01664aef has its CatchHandler @ 01665704 */
      lVar5 = FUN_00be44f0(param_1 + 3,&local_1c8,&DAT_004c7f02,&local_130,&local_270);
      *(undefined8 *)(lVar5 + 0x18) = uVar4;
      if ((int)local_1c0 == 2) {
        plVar11 = local_1b0 + 2;
        local_1b0 = plVar11;
        while ((plStack_1a8 != plVar11 &&
               ((*(char *)**(undefined8 **)*plVar11 == '\0' ||
                (local_1b0 = plVar11, *(char *)**(undefined8 **)plVar11[1] == '\0'))))) {
          plVar11 = plVar11 + 2;
          local_1b0 = plStack_1a8;
        }
      }
      else if ((int)local_1c0 == 1) {
        plStack_1b8 = plStack_1b8 + 1;
      }
    } while( true );
  }
                    /* try { // try from 01664c24 to 01664c37 has its CatchHandler @ 01665668 */
  FUN_00e8c768(&local_130,param_3,"children");
  plVar11 = local_108;
  if ((byte)local_130 == '\0') {
    bVar3 = false;
  }
  else if (local_100 == (undefined8 *)0x0) {
    bVar3 = true;
  }
  else {
    bVar3 = **(char **)*local_100 != '\0';
  }
  if ((local_108 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_108 + 1), lVar5 == 0)) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    FUN_01910a4c(plVar11);
  }
  if ((bStack_128 & 1) != 0) {
    free(local_118);
  }
  if (!bVar3) {
LAB_01665014:
                    /* try { // try from 01665014 to 01665027 has its CatchHandler @ 01665664 */
    FUN_00e8c5b8(&local_130,param_3,"layer_type");
    if ((byte)local_130 == '\0') {
      bVar3 = false;
    }
    else if (local_100 == (undefined8 *)0x0) {
      bVar3 = true;
    }
    else {
      bVar3 = **(char **)*local_100 != '\0';
    }
    if ((local_108 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,local_108 + 1), lVar5 == 0)) {
      (**(code **)(*local_108 + 0x10))(local_108);
      FUN_01910a4c(local_108);
    }
    if ((bStack_128 & 1) != 0) {
      free(local_118);
    }
    if (bVar3) {
                    /* try { // try from 016650a8 to 016650cb has its CatchHandler @ 01665674 */
      uVar4 = (**(code **)(**(long **)param_2[1] + 0x20))();
      param_1[2] = uVar4;
      plVar11 = *(long **)param_2[1];
      FUN_0165b310(auStack_360,param_3,param_2[2],0,0);
                    /* try { // try from 016650d4 to 016650df has its CatchHandler @ 016655c4 */
      (**(code **)(*plVar11 + 0x40))(plVar11,auStack_360);
      if ((local_358 != (long *)0x0) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,local_358 + 1), lVar5 == 0)) {
        (**(code **)(*local_358 + 0x10))(local_358);
        FUN_01910a4c(local_358);
      }
    }
    if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
                    /* try { // try from 01664ca8 to 01664cbb has its CatchHandler @ 01665604 */
  FUN_00e8c768(&local_270,param_3,"children");
  if ((char)local_270 == '\0') {
    plVar11 = (long *)FUN_01920e78(0x38);
    local_350 = (undefined **)0xffffffffffffffff;
    plStack_348 = (long *)CONCAT44(plStack_348._4_4_,0xffffffff);
                    /* try { // try from 016654e8 to 016654ef has its CatchHandler @ 016655bc */
    FUN_00e8ce9c(&local_130,&local_268);
                    /* try { // try from 016654f0 to 016654ff has its CatchHandler @ 01665584 */
    FUN_00e8d054(plVar11,&local_350,&local_130);
    *plVar11 = (long)(PTR_DAT_019a2350 + 0x10);
    if (((ulong)local_130 & 1) != 0) {
      free(local_120);
    }
    *plVar11 = (long)(PTR_DAT_019a2358 + 0x10);
                    /* try { // try from 01665530 to 01665547 has its CatchHandler @ 0166557c */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar11,PTR_DAT_019a2340,PTR_FUN_019a2348);
  }
  if (((local_240 == (undefined8 *)0x0) || (**(char **)*local_240 == '\0')) ||
     (*(int *)(*(char **)*local_240 + 0x10) != 3)) {
    uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 016653ac to 016653bb has its CatchHandler @ 01665644 */
    FUN_00e4f018(&local_130,"Error reading \'%s\': expect \'children\' to be a sequence in %s node")
    ;
    local_350 = &PTR_s_network_yml_019afd08;
    plStack_348 = (long *)PTR_FUN_019a74e8;
    local_340 = (long *)PTR_FUN_019a74f0;
                    /* try { // try from 016653dc to 01665413 has its CatchHandler @ 01665614 */
    uVar7 = FUN_00e5557c(&local_130,&local_350);
    local_350 = (undefined **)*param_2;
    plStack_348 = (long *)PTR_FUN_019a1fd8;
    local_340 = (long *)PTR_FUN_019a1fe0;
    FUN_00e5557c(uVar7,&local_350);
    FUN_00e4f280(&local_188);
                    /* try { // try from 01665418 to 0166543f has its CatchHandler @ 0166554c */
    FUN_01911438(uVar4,&local_188);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar4,PTR_PTR_01998008,PTR_FUN_01998010);
  }
                    /* try { // try from 01664ce8 to 01664cef has its CatchHandler @ 016655fc */
  FUN_01868870(&local_130);
  plVar11 = local_248;
  if (local_248 == (long *)0x0) {
    plStack_348 = (long *)CONCAT71(uStack_127,bStack_128);
    local_330 = local_250;
    local_328 = (long *)0x0;
    local_350 = local_130;
    plStack_338 = local_118;
    local_340 = local_120;
  }
  else {
    plVar10 = local_248 + 1;
    FUN_0192a820(1,plVar10);
    plStack_348 = (long *)CONCAT71(uStack_127,bStack_128);
    local_330 = local_250;
    local_328 = plVar11;
    local_350 = local_130;
    plStack_338 = local_118;
    local_340 = local_120;
    FUN_0192a820(1,plVar10);
    lVar5 = FUN_0192a880(0xffffffffffffffff,plVar10);
    if (lVar5 == 0) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      FUN_01910a4c(plVar11);
    }
  }
  do {
    iVar8 = 0;
    plVar11 = (long *)0x0;
    if ((char)local_270 == '\0') {
      plVar12 = (long *)0x0;
      plVar9 = plVar11;
      plVar10 = plVar11;
      if ((int)local_350 != 0) goto LAB_01664e44;
      goto LAB_01664e0c;
    }
    plVar9 = (long *)0x0;
    plVar12 = (long *)0x0;
    if (local_240 == (undefined8 *)0x0) {
LAB_01664e00:
      plVar10 = plVar12;
      if ((int)local_350 == iVar8) goto LAB_01664e0c;
LAB_01664e44:
      bVar3 = false;
      plVar10 = plVar12;
    }
    else {
                    /* try { // try from 01664db8 to 01664dbf has its CatchHandler @ 016656f4 */
      FUN_0186891c(&local_130,*(undefined8 *)*local_240);
      plVar12 = local_248;
      plVar10 = plVar12;
      if (local_248 == (long *)0x0) {
        plVar11 = (long *)CONCAT71(uStack_127,bStack_128);
        plVar9 = local_120;
        iVar8 = (int)local_130;
        if ((int)local_350 != (int)local_130) goto LAB_01664e44;
      }
      else {
        plVar1 = local_248 + 1;
        FUN_0192a820(1,plVar1);
        plVar9 = local_120;
        iVar8 = (int)local_130;
        plVar11 = (long *)CONCAT71(uStack_127,bStack_128);
        FUN_0192a820(1,plVar1);
        lVar5 = FUN_0192a880(0xffffffffffffffff,plVar1);
        if (lVar5 != 0) goto LAB_01664e00;
        (**(code **)(*plVar12 + 0x10))(plVar12);
        FUN_01910a4c(plVar12);
        if ((int)local_350 != iVar8) goto LAB_01664e44;
      }
LAB_01664e0c:
      if (iVar8 == 2) {
        bVar3 = local_340 == plVar9;
      }
      else if (iVar8 == 1) {
        bVar3 = plStack_348 == plVar11;
      }
      else {
        bVar3 = true;
      }
    }
    if ((plVar10 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar5 == 0)) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      FUN_01910a4c(plVar10);
    }
    plVar11 = local_328;
    if (bVar3) {
      if ((local_328 != (long *)0x0) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,local_328 + 1), lVar5 == 0)) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        FUN_01910a4c(plVar11);
      }
      if ((local_248 != (long *)0x0) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,local_248 + 1), lVar5 == 0)) {
        (**(code **)(*local_248 + 0x10))(local_248);
        FUN_01910a4c(local_248);
      }
      if (((byte)local_268 & 1) != 0) {
        free(local_258);
      }
      goto LAB_01665014;
    }
                    /* try { // try from 01664eb4 to 01664ebf has its CatchHandler @ 016657e4 */
    FUN_0165ae64(&local_130,&local_350);
    if ((byte)local_130 == '\0') {
      plVar11 = (long *)FUN_01920e78(0x38);
      local_1c0 = (undefined **)0xffffffffffffffff;
      plStack_1b8 = (long *)CONCAT44(plStack_1b8._4_4_,0xffffffff);
                    /* try { // try from 0166518c to 01665193 has its CatchHandler @ 016656e0 */
      FUN_00e8ce9c(&local_188,&bStack_128);
                    /* try { // try from 01665194 to 016651a3 has its CatchHandler @ 016656a4 */
      FUN_00e8d054(plVar11,&local_1c0,&local_188);
      *plVar11 = (long)(PTR_DAT_019a2350 + 0x10);
      if (((ulong)local_188 & 1) != 0) {
        free(local_178);
      }
      *plVar11 = (long)(PTR_DAT_019a2358 + 0x10);
                    /* try { // try from 016651d4 to 016651eb has its CatchHandler @ 016656a0 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar11,PTR_DAT_019a2340,PTR_FUN_019a2348);
    }
                    /* try { // try from 01664ecc to 01664efb has its CatchHandler @ 016657ec */
    local_188 = &local_130;
    local_2a0 = (undefined **)FUN_0166b3e0(&local_188);
    plVar11 = (long *)param_1[9];
    if (plVar11 < (long *)param_1[10]) {
      *plVar11 = (long)local_2a0;
      param_1[9] = plVar11 + 1;
    }
    else {
      FUN_0069c6e4(param_1 + 8,&local_2a0);
    }
    FUN_0165b210(&local_130);
    if ((int)local_350 == 2) {
      plVar11 = local_340 + 2;
      local_340 = plVar11;
      while ((plStack_338 != plVar11 &&
             ((*(char *)**(undefined8 **)*plVar11 == '\0' ||
              (local_340 = plVar11, *(char *)**(undefined8 **)plVar11[1] == '\0'))))) {
        plVar11 = plVar11 + 2;
        local_340 = plStack_338;
      }
    }
    else if ((int)local_350 == 1) {
      plStack_348 = plStack_348 + 1;
    }
  } while( true );
}


// ==== 016658a8  FUN_016658a8  size=344

void FUN_016658a8(undefined1 *param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  byte local_68 [16];
  void *local_58;
  undefined8 local_50;
  long *local_48;
  
  FUN_00e8cc78();
  local_50 = *(undefined8 *)(param_2 + 0x20);
  local_48 = *(long **)(param_2 + 0x28);
  uVar2 = *(undefined8 *)(param_2 + 0x30);
  if (local_48 != (long *)0x0) {
    FUN_0192a820(1,local_48 + 1);
  }
                    /* try { // try from 016658e8 to 016658f7 has its CatchHandler @ 01665a1c */
  lVar4 = FUN_01670724(uVar2,param_3,&local_50);
  plVar3 = local_48;
  if ((local_48 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar5 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  if (lVar4 == 0) {
    FUN_01670a8c(local_68,param_3);
    *param_1 = 0;
                    /* try { // try from 016659b0 to 016659b7 has its CatchHandler @ 01665a00 */
    FUN_01911874(param_1 + 8,local_68);
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    if ((local_68[0] & 1) != 0) {
      free(local_58);
    }
  }
  else {
    uVar2 = *(undefined8 *)(param_2 + 0x20);
    plVar3 = *(long **)(param_2 + 0x28);
    if (plVar3 == (long *)0x0) {
      *(undefined8 *)(param_1 + 8) = 0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = uVar2;
      *param_1 = 1;
      *(undefined8 *)(param_1 + 0x28) = 0;
      *(long *)(param_1 + 0x30) = lVar4;
    }
    else {
      plVar1 = plVar3 + 1;
      FUN_0192a820(1,plVar1);
      *param_1 = 1;
      *(undefined8 *)(param_1 + 8) = 0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = uVar2;
      *(long **)(param_1 + 0x28) = plVar3;
      FUN_0192a820(1,plVar1);
      *(long *)(param_1 + 0x30) = lVar4;
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1);
      if (lVar4 == 0) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_01910a4c(plVar3);
      }
    }
  }
  return;
}


// ==== 0166711c  FUN_0166711c  size=1096

void FUN_0166711c(long *param_1,long param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  undefined8 uVar17;
  uint uVar18;
  long lVar19;
  uint uVar20;
  undefined4 uVar21;
  uint uVar22;
  ulong uVar23;
  ulong uVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  uint local_278;
  uint local_274;
  undefined1 auStack_270 [24];
  undefined1 auStack_258 [24];
  uint *local_240;
  uint *local_238;
  undefined1 auStack_228 [88];
  undefined1 auStack_1d0 [88];
  undefined1 *local_178;
  undefined *puStack_170;
  undefined *local_168;
  undefined1 auStack_160 [200];
  long local_98;
  
  lVar12 = tpidr_el0;
  local_98 = *(long *)(lVar12 + 0x28);
  if (*(int *)(param_2 + 0x150) != 1) {
    uVar17 = FUN_01920e78(0x10);
                    /* try { // try from 01667428 to 01667433 has its CatchHandler @ 01667618 */
    FUN_019114c0(uVar17,"Can\'t merge batch norm with grouped conv.");
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar17,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  dVar25 = *(double *)(param_3 + 0x128);
  FUN_01681964(auStack_1d0,param_2 + 0x20);
                    /* try { // try from 01667180 to 0166718f has its CatchHandler @ 0166765c */
  FUN_01681964(auStack_228,param_2 + 0x78);
                    /* try { // try from 01667190 to 0166719b has its CatchHandler @ 01667654 */
  FUN_01687b3c(&local_240,auStack_1d0);
  if ((long)local_238 - (long)local_240 != 0x10) {
    uVar17 = FUN_01920e78(0x10);
                    /* try { // try from 01667458 to 01667467 has its CatchHandler @ 01667600 */
    FUN_00e4f018(auStack_160,"Conv weights dimensions invalid; got %s");
                    /* try { // try from 01667468 to 01667477 has its CatchHandler @ 016675d0 */
    FUN_016407d4(auStack_270,&local_240);
    puStack_170 = PTR_FUN_019a1fd8;
    local_168 = PTR_FUN_019a1fe0;
                    /* try { // try from 01667490 to 016674a3 has its CatchHandler @ 016675a8 */
    local_178 = auStack_270;
    FUN_00e5557c(auStack_160,&local_178);
    FUN_00e4f280(auStack_258);
                    /* try { // try from 016674a8 to 016674cf has its CatchHandler @ 01667570 */
    FUN_01911438(uVar17,auStack_258);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar17,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  uVar4 = *(uint *)(param_2 + 0x134);
  if (uVar4 != *(uint *)(param_3 + 0x20)) {
    uVar17 = FUN_01920e78(0x10);
                    /* try { // try from 016674e0 to 016674eb has its CatchHandler @ 016675fc */
    FUN_019114c0(uVar17,
                 "Batch normalization input num features doesn\'t match spatial convolution output num features."
                );
                    /* try { // try from 016674ec to 01667503 has its CatchHandler @ 016675f8 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar17,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  if (uVar4 != *local_240) {
    uVar17 = FUN_01920e78(0x10);
                    /* try { // try from 01667514 to 0166751f has its CatchHandler @ 016675f4 */
    FUN_019114c0(uVar17,"Mismatch between nOutputPlanes and weights matrix.");
                    /* try { // try from 01667520 to 01667537 has its CatchHandler @ 01667650 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar17,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  local_274 = *(uint *)(param_2 + 0x130);
  if (local_274 != local_240[1]) {
    uVar17 = FUN_01920e78(0x10);
                    /* try { // try from 01667548 to 01667553 has its CatchHandler @ 016675f0 */
    FUN_019114c0(uVar17,"Mismatch between nInputPlanes and weights matrix.");
                    /* try { // try from 01667554 to 0166756b has its CatchHandler @ 01667650 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar17,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  if (uVar4 == 0) {
    uVar21 = 0;
  }
  else {
    uVar2 = local_240[2];
    uVar3 = local_240[3];
    uVar23 = 0;
    local_278 = 0;
    do {
      lVar19 = uVar23 * 8;
      dVar26 = *(double *)(*(long *)(param_3 + 0xe8) + lVar19);
      dVar27 = *(double *)(*(long *)(param_3 + 0xf8) + lVar19);
      dVar28 = *(double *)(*(long *)(param_3 + 0x108) + lVar19);
      dVar29 = *(double *)(*(long *)(param_3 + 0x118) + lVar19);
                    /* try { // try from 01667258 to 0166726b has its CatchHandler @ 01667668 */
      lVar14 = FUN_0167fc5c(auStack_228);
      lVar15 = FUN_01682048(param_2 + 0x78);
      dVar29 = SQRT(dVar25 + dVar29);
      *(double *)(lVar14 + lVar19) =
           (dVar27 + (dVar26 * *(double *)(lVar15 + lVar19)) / dVar29) - (dVar26 * dVar28) / dVar29;
                    /* try { // try from 01667298 to 0166729f has its CatchHandler @ 01667664 */
      lVar14 = FUN_0167fc5c(auStack_1d0);
      if ((local_274 != 0) && (uVar2 != 0)) {
        uVar18 = 0;
        uVar22 = local_278;
        do {
          if (uVar3 != 0) {
            uVar20 = 0;
            uVar24 = (ulong)uVar3;
            uVar1 = uVar22;
            uVar13 = uVar22;
            do {
              do {
                    /* try { // try from 016672e8 to 016672ef has its CatchHandler @ 0166766c */
                lVar15 = FUN_01682048(param_2 + 0x20);
                uVar24 = uVar24 - 1;
                *(double *)(lVar14 + (ulong)uVar1 * 8) =
                     (dVar26 / dVar29) * *(double *)(lVar15 + (ulong)uVar1 * 8);
                uVar1 = uVar1 + 1;
              } while (uVar24 != 0);
              uVar20 = uVar20 + 1;
              uVar1 = uVar13 + uVar2;
              uVar24 = (ulong)uVar3;
              uVar13 = uVar1;
            } while (uVar20 != uVar2);
          }
          uVar18 = uVar18 + 1;
          uVar22 = uVar22 + uVar3 * uVar2;
        } while (uVar18 != local_274);
      }
      uVar23 = uVar23 + 1;
      local_278 = local_278 + local_274 * uVar3 * uVar2;
    } while (uVar23 != uVar4);
    local_274 = *(uint *)(param_2 + 0x130);
    uVar21 = *(undefined4 *)(param_2 + 0x134);
  }
  uVar5 = *(undefined4 *)(param_2 + 0x138);
  uVar6 = *(undefined4 *)(param_2 + 0x13c);
  uVar7 = *(undefined4 *)(param_2 + 0x140);
  uVar8 = *(undefined4 *)(param_2 + 0x144);
  uVar9 = *(undefined4 *)(param_2 + 0x148);
  uVar10 = *(undefined4 *)(param_2 + 0x14c);
  uVar11 = *(undefined4 *)(param_2 + 0x150);
                    /* try { // try from 01667358 to 0166735f has its CatchHandler @ 0166764c */
  plVar16 = (long *)FUN_0068b3fc(0x170);
  plVar16[2] = 0;
  *plVar16 = (long)(PTR_DAT_019a7418 + 0x10);
  plVar16[1] = 0;
                    /* try { // try from 01667380 to 016673b7 has its CatchHandler @ 0166762c */
  FUN_01654e18(plVar16 + 3,auStack_1d0,auStack_228,local_274,uVar21,uVar5,uVar6,uVar7,uVar8,uVar9,
               uVar10,uVar11,param_2 + 8);
  *param_1 = (long)(plVar16 + 3);
  param_1[1] = (long)plVar16;
  if (local_240 != (uint *)0x0) {
    local_238 = local_240;
    free(local_240);
  }
  FUN_01681e14(auStack_228);
  FUN_01681e14(auStack_1d0);
  if (*(long *)(lVar12 + 0x28) != local_98) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 01667698  FUN_01667698  size=1048

void FUN_01667698(long *param_1,long param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  undefined8 uVar18;
  ulong uVar19;
  ulong uVar20;
  int iVar21;
  long lVar22;
  uint uVar23;
  int iVar24;
  ulong uVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  uint local_278;
  int local_274;
  undefined1 auStack_270 [24];
  undefined1 auStack_258 [24];
  int *local_240;
  int *local_238;
  undefined1 auStack_228 [88];
  undefined1 auStack_1d0 [88];
  undefined1 *local_178;
  undefined *puStack_170;
  undefined *local_168;
  undefined1 auStack_160 [200];
  long local_98;
  
  lVar13 = tpidr_el0;
  local_98 = *(long *)(lVar13 + 0x28);
  dVar26 = *(double *)(param_3 + 0x128);
  FUN_01681964(auStack_1d0,param_2 + 0x20);
                    /* try { // try from 016676f0 to 016676ff has its CatchHandler @ 01667b94 */
  FUN_01681964(auStack_228,param_2 + 0x78);
                    /* try { // try from 01667700 to 0166770b has its CatchHandler @ 01667b8c */
  FUN_01687b3c(&local_240,auStack_1d0);
  if ((long)local_238 - (long)local_240 != 0x10) {
    uVar18 = FUN_01920e78(0x10);
                    /* try { // try from 016679a4 to 016679b3 has its CatchHandler @ 01667b4c */
    FUN_00e4f018(auStack_160,"Conv weights dimensions invalid; got %s");
                    /* try { // try from 016679b4 to 016679c3 has its CatchHandler @ 01667b1c */
    FUN_016407d4(auStack_270,&local_240);
    puStack_170 = PTR_FUN_019a1fd8;
    local_168 = PTR_FUN_019a1fe0;
                    /* try { // try from 016679dc to 016679ef has its CatchHandler @ 01667af4 */
    local_178 = auStack_270;
    FUN_00e5557c(auStack_160,&local_178);
    FUN_00e4f280(auStack_258);
                    /* try { // try from 016679f4 to 01667a1b has its CatchHandler @ 01667abc */
    FUN_01911438(uVar18,auStack_258);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar18,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  uVar4 = *(uint *)(param_2 + 0x134);
  uVar25 = (ulong)uVar4;
  if (uVar4 != *(uint *)(param_3 + 0x20)) {
    uVar18 = FUN_01920e78(0x10);
                    /* try { // try from 01667a2c to 01667a37 has its CatchHandler @ 01667b48 */
    FUN_019114c0(uVar18,
                 "Batch normalization input num features doesn\'t match spatial convolution output num features."
                );
                    /* try { // try from 01667a38 to 01667a4f has its CatchHandler @ 01667b44 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar18,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  local_274 = *(int *)(param_2 + 0x130);
  if (local_274 != *local_240) {
    uVar18 = FUN_01920e78(0x10);
                    /* try { // try from 01667a60 to 01667a6b has its CatchHandler @ 01667b40 */
    FUN_019114c0(uVar18,"Mismatch between nInputPlanes and weights matrix.");
                    /* try { // try from 01667a6c to 01667a83 has its CatchHandler @ 01667b88 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar18,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  if (uVar4 != local_240[1]) {
    uVar18 = FUN_01920e78(0x10);
                    /* try { // try from 01667a94 to 01667a9f has its CatchHandler @ 01667b3c */
    FUN_019114c0(uVar18,"Mismatch between nOutputPlanes and weights matrix.");
                    /* try { // try from 01667aa0 to 01667ab7 has its CatchHandler @ 01667b88 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar18,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  if (uVar4 != 0) {
    iVar2 = local_240[2];
    uVar3 = local_240[3];
    uVar19 = 0;
    local_278 = 0;
    do {
      lVar22 = uVar19 * 8;
      dVar27 = *(double *)(*(long *)(param_3 + 0xe8) + lVar22);
      dVar28 = *(double *)(*(long *)(param_3 + 0xf8) + lVar22);
      dVar29 = *(double *)(*(long *)(param_3 + 0x108) + lVar22);
      dVar30 = *(double *)(*(long *)(param_3 + 0x118) + lVar22);
                    /* try { // try from 016677cc to 016677df has its CatchHandler @ 01667ba0 */
      lVar15 = FUN_0167fc5c(auStack_228);
      lVar16 = FUN_01682048(param_2 + 0x78);
      dVar30 = SQRT(dVar26 + dVar30);
      *(double *)(lVar15 + lVar22) =
           (dVar28 + (dVar27 * *(double *)(lVar16 + lVar22)) / dVar30) - (dVar27 * dVar29) / dVar30;
                    /* try { // try from 0166780c to 01667813 has its CatchHandler @ 01667b9c */
      lVar15 = FUN_0167fc5c(auStack_1d0);
      if ((local_274 != 0) && (iVar2 != 0)) {
        iVar21 = 0;
        uVar23 = local_278;
        do {
          if (uVar3 != 0) {
            iVar24 = 0;
            uVar20 = (ulong)uVar3;
            uVar1 = uVar23;
            uVar14 = uVar23;
            do {
              do {
                    /* try { // try from 0166785c to 01667863 has its CatchHandler @ 01667ba4 */
                lVar16 = FUN_01682048(param_2 + 0x20);
                uVar20 = uVar20 - 1;
                *(double *)(lVar15 + (ulong)uVar1 * 8) =
                     (dVar27 / dVar30) * *(double *)(lVar16 + (ulong)uVar1 * 8);
                uVar1 = uVar1 + 1;
              } while (uVar20 != 0);
              iVar24 = iVar24 + 1;
              uVar1 = uVar14 + iVar2;
              uVar20 = (ulong)uVar3;
              uVar14 = uVar1;
            } while (iVar24 != iVar2);
          }
          iVar21 = iVar21 + 1;
          uVar23 = uVar23 + uVar4 * uVar3 * iVar2;
        } while (iVar21 != local_274);
      }
      uVar19 = uVar19 + 1;
      local_278 = local_278 + uVar3 * iVar2;
    } while (uVar19 != uVar25);
    local_274 = *(int *)(param_2 + 0x130);
    uVar25 = (ulong)*(uint *)(param_2 + 0x134);
  }
  uVar5 = *(undefined4 *)(param_2 + 0x138);
  uVar6 = *(undefined4 *)(param_2 + 0x13c);
  uVar7 = *(undefined4 *)(param_2 + 0x140);
  uVar8 = *(undefined4 *)(param_2 + 0x144);
  uVar9 = *(undefined4 *)(param_2 + 0x148);
  uVar10 = *(undefined4 *)(param_2 + 0x14c);
  uVar11 = *(undefined4 *)(param_2 + 0x150);
  uVar12 = *(undefined4 *)(param_2 + 0x154);
                    /* try { // try from 016678cc to 016678d3 has its CatchHandler @ 01667b84 */
  plVar17 = (long *)FUN_0068b3fc(0x170);
  plVar17[2] = 0;
  *plVar17 = (long)(PTR_DAT_019a7440 + 0x10);
  plVar17[1] = 0;
                    /* try { // try from 016678f4 to 0166792f has its CatchHandler @ 01667b64 */
  FUN_01656704(plVar17 + 3,auStack_1d0,auStack_228,local_274,uVar25,uVar5,uVar6,uVar7,uVar8,uVar9,
               uVar10,uVar11,uVar12,param_2 + 8);
  *param_1 = (long)(plVar17 + 3);
  param_1[1] = (long)plVar17;
  if (local_240 != (int *)0x0) {
    local_238 = local_240;
    free(local_240);
  }
  FUN_01681e14(auStack_228);
  FUN_01681e14(auStack_1d0);
  if (*(long *)(lVar13 + 0x28) != local_98) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0166a2e8  FUN_0166a2e8  size=344

void FUN_0166a2e8(undefined1 *param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  byte local_68 [16];
  void *local_58;
  undefined8 local_50;
  long *local_48;
  
  FUN_00e8cc78();
  local_50 = *(undefined8 *)(param_2 + 0x20);
  local_48 = *(long **)(param_2 + 0x28);
  uVar2 = *(undefined8 *)(param_2 + 0x30);
  if (local_48 != (long *)0x0) {
    FUN_0192a820(1,local_48 + 1);
  }
                    /* try { // try from 0166a328 to 0166a337 has its CatchHandler @ 0166a45c */
  lVar4 = FUN_0166a498(uVar2,param_3,&local_50);
  plVar3 = local_48;
  if ((local_48 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar5 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  if (lVar4 == 0) {
    FUN_0166a808(local_68,param_3);
    *param_1 = 0;
                    /* try { // try from 0166a3f0 to 0166a3f7 has its CatchHandler @ 0166a440 */
    FUN_01911874(param_1 + 8,local_68);
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    if ((local_68[0] & 1) != 0) {
      free(local_58);
    }
  }
  else {
    uVar2 = *(undefined8 *)(param_2 + 0x20);
    plVar3 = *(long **)(param_2 + 0x28);
    if (plVar3 == (long *)0x0) {
      *(undefined8 *)(param_1 + 8) = 0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = uVar2;
      *param_1 = 1;
      *(undefined8 *)(param_1 + 0x28) = 0;
      *(long *)(param_1 + 0x30) = lVar4;
    }
    else {
      plVar1 = plVar3 + 1;
      FUN_0192a820(1,plVar1);
      *param_1 = 1;
      *(undefined8 *)(param_1 + 8) = 0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = uVar2;
      *(long **)(param_1 + 0x28) = plVar3;
      FUN_0192a820(1,plVar1);
      *(long *)(param_1 + 0x30) = lVar4;
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1);
      if (lVar4 == 0) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_01910a4c(plVar3);
      }
    }
  }
  return;
}


// ==== 0166a498  FUN_0166a498  size=204

undefined8 FUN_0166a498(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_40;
  long *local_38;
  
  uVar3 = *param_3;
  plVar1 = (long *)param_3[1];
  param_1 = (undefined8 *)*param_1;
  if (plVar1 != (long *)0x0) {
    FUN_0192a820(1,plVar1 + 1);
  }
  uVar5 = *param_1;
  local_40 = uVar3;
  local_38 = plVar1;
  if (plVar1 != (long *)0x0) {
    FUN_0192a820(1,plVar1 + 1);
  }
                    /* try { // try from 0166a4dc to 0166a4eb has its CatchHandler @ 0166a564 */
  uVar3 = FUN_0166a5cc(uVar5,param_2,&local_40);
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar4 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  if ((plVar1 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  return uVar3;
}


// ==== 0166a5cc  FUN_0166a5cc  size=352

undefined8 FUN_0166a5cc(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 local_50;
  long *local_48;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  if (1 < uVar2) {
    if (uVar2 == 3) {
      plVar5 = (long *)param_3[1];
      if (plVar5 != (long *)0x0) {
        FUN_0192a820(1,plVar5 + 1);
        lVar4 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1);
        if (lVar4 == 0) {
          (**(code **)(*plVar5 + 0x10))(plVar5);
          FUN_01910a4c(plVar5);
        }
      }
    }
    else {
      if (uVar2 == 2) {
        uVar6 = FUN_01920e78(0x38);
                    /* try { // try from 0166a70c to 0166a713 has its CatchHandler @ 0166a72c */
        FUN_0166a778(uVar6,param_1 + 4,param_2);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar6,PTR_DAT_019a2390,PTR_FUN_019a2398);
      }
      puVar8 = *(undefined8 **)(param_1 + 0x70);
      puVar1 = *(undefined8 **)(param_1 + 0x78);
      if (puVar8 != puVar1) {
        do {
          local_50 = *param_3;
          local_48 = (long *)param_3[1];
          uVar6 = *puVar8;
          uVar7 = *param_2;
          if (local_48 != (long *)0x0) {
            FUN_0192a820(1,local_48 + 1);
          }
                    /* try { // try from 0166a634 to 0166a643 has its CatchHandler @ 0166a73c */
          uVar3 = FUN_00e8d620(uVar6,uVar7,&local_50);
          plVar5 = local_48;
          if ((local_48 != (long *)0x0) &&
             (lVar4 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar4 == 0)) {
            (**(code **)(*plVar5 + 0x10))(plVar5);
            FUN_01910a4c(plVar5);
          }
          puVar9 = puVar8;
        } while (((uVar3 & 1) == 0) && (puVar8 = puVar8 + 2, puVar9 = puVar1, puVar1 != puVar8));
        if (puVar9 != *(undefined8 **)(param_1 + 0x78)) {
          return puVar9[1];
        }
      }
    }
  }
  return 0;
}


// ==== 0166a778  FUN_0166a778  size=116

void FUN_0166a778(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  byte local_38 [16];
  void *local_28;
  
  FUN_00e8d4b8(local_38,*param_3);
                    /* try { // try from 0166a79c to 0166a7ab has its CatchHandler @ 0166a7ec */
  FUN_00e8d054(param_1,param_2,local_38);
  *param_1 = (long)(PTR_DAT_019a2350 + 0x10);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  *param_1 = (long)(PTR_DAT_019a23a0 + 0x10);
  return;
}


// ==== 0166a808  FUN_0166a808  size=200

void FUN_0166a808(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  size_t sVar3;
  char *__s;
  long local_148 [3];
  undefined *apuStack_130 [8];
  byte local_f0;
  void *local_e0;
  undefined1 auStack_c8 [152];
  
  FUN_006bfa58(local_148,0x18);
  __s = (char *)*param_2;
  sVar3 = strlen(__s);
                    /* try { // try from 0166a844 to 0166a85f has its CatchHandler @ 0166a8d0 */
  FUN_01910e40(local_148 + 2,__s,sVar3);
  FUN_018fa158(param_1,apuStack_130);
  puVar2 = PTR_PTR_01997930;
  local_148[0] = *(long *)PTR_PTR_01997930;
  uVar1 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_148 + *(long *)(local_148[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_130[0] = PTR_DAT_01997938 + 0x10;
  local_148[2] = uVar1;
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  FUN_018f6ec0(apuStack_130);
  FUN_0068f824(local_148,puVar2 + 8);
  thunk_FUN_018f67a0(auStack_c8);
  return;
}


// ==== 0166a93c  FUN_0166a93c  size=676

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_0166a93c(undefined8 *param_1,undefined *param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined *local_148;
  undefined1 auStack_140 [24];
  undefined **local_128;
  undefined *puStack_120;
  undefined *local_118;
  undefined8 local_110;
  undefined4 local_108;
  char local_100 [8];
  byte local_f8 [16];
  void *local_e8;
  long *local_d8;
  undefined8 *local_d0;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_148 = param_2;
  FUN_0166a2e8(local_100,*param_1,&local_148);
  plVar8 = local_d8;
  if (local_100[0] == '\0') {
    bVar4 = true;
  }
  else if (local_d0 == (undefined8 *)0x0) {
    bVar4 = false;
  }
  else {
    bVar4 = **(char **)*local_d0 == '\0';
  }
  if ((local_d8 != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_d8 + 1), lVar6 == 0)) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  }
  if ((local_f8[0] & 1) != 0) {
    free(local_e8);
  }
  if (bVar4) {
    uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 0166aab0 to 0166aabf has its CatchHandler @ 0166ac44 */
    FUN_00e4f018(local_100,"Error reading \'%s\': Couldn\'t find key \'%s\' in %s node");
    puVar3 = PTR_FUN_019a74f0;
    puVar2 = PTR_FUN_019a74e8;
    local_128 = &PTR_s_network_yml_019afd08;
    puStack_120 = PTR_FUN_019a74e8;
    local_118 = PTR_FUN_019a74f0;
                    /* try { // try from 0166aae0 to 0166ab2b has its CatchHandler @ 0166ac18 */
    uVar7 = FUN_00e5557c(local_100,&local_128);
    local_128 = &local_148;
    puStack_120 = puVar2;
    local_118 = puVar3;
    uVar7 = FUN_00e5557c(uVar7,&local_128);
    local_128 = (undefined **)param_1[1];
    puStack_120 = PTR_FUN_019a1fd8;
    local_118 = PTR_FUN_019a1fe0;
    FUN_00e5557c(uVar7,&local_128);
    FUN_00e4f280(auStack_140);
                    /* try { // try from 0166ab30 to 0166ab57 has its CatchHandler @ 0166abe4 */
    FUN_01911438(uVar5,auStack_140);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
  }
                    /* try { // try from 0166a9e4 to 0166a9ef has its CatchHandler @ 0166ac58 */
  FUN_0166a2e8(local_100,*param_1,&local_148);
  if (local_100[0] == '\0') {
    plVar8 = (long *)FUN_01920e78(0x38);
    local_110 = 0xffffffffffffffff;
    local_108 = 0xffffffff;
                    /* try { // try from 0166ab80 to 0166ab87 has its CatchHandler @ 0166ac30 */
    FUN_00e8ce9c(&local_128,local_f8);
                    /* try { // try from 0166ab88 to 0166ab97 has its CatchHandler @ 0166abfc */
    FUN_00e8d054(plVar8,&local_110,&local_128);
    *plVar8 = (long)(PTR_DAT_019a2350 + 0x10);
    if (((byte)local_128 & 1) != 0) {
      free(local_118);
    }
    *plVar8 = (long)(PTR_DAT_019a2358 + 0x10);
                    /* try { // try from 0166abc8 to 0166abdf has its CatchHandler @ 0166ac64 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar8,PTR_DAT_019a2340,PTR_FUN_019a2348);
  }
  local_128 = (undefined **)local_100;
                    /* try { // try from 0166aa00 to 0166aa07 has its CatchHandler @ 0166ac64 */
  uVar5 = FUN_0166b3e0(&local_128);
  if ((local_d8 != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_d8 + 1), lVar6 == 0)) {
    (**(code **)(*local_d8 + 0x10))(local_d8);
    FUN_01910a4c(local_d8);
  }
  if ((local_f8[0] & 1) != 0) {
    free(local_e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0166ad98  FUN_0166ad98  size=344

void FUN_0166ad98(undefined1 *param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  byte local_68 [16];
  void *local_58;
  undefined8 local_50;
  long *local_48;
  
  FUN_00e8cc78();
  local_50 = *(undefined8 *)(param_2 + 0x20);
  local_48 = *(long **)(param_2 + 0x28);
  uVar2 = *(undefined8 *)(param_2 + 0x30);
  if (local_48 != (long *)0x0) {
    FUN_0192a820(1,local_48 + 1);
  }
                    /* try { // try from 0166add8 to 0166ade7 has its CatchHandler @ 0166af0c */
  lVar4 = FUN_0166af48(uVar2,param_3,&local_50);
  plVar3 = local_48;
  if ((local_48 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar5 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  if (lVar4 == 0) {
    FUN_0166b2b0(local_68,param_3);
    *param_1 = 0;
                    /* try { // try from 0166aea0 to 0166aea7 has its CatchHandler @ 0166aef0 */
    FUN_01911874(param_1 + 8,local_68);
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    if ((local_68[0] & 1) != 0) {
      free(local_58);
    }
  }
  else {
    uVar2 = *(undefined8 *)(param_2 + 0x20);
    plVar3 = *(long **)(param_2 + 0x28);
    if (plVar3 == (long *)0x0) {
      *(undefined8 *)(param_1 + 8) = 0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = uVar2;
      *param_1 = 1;
      *(undefined8 *)(param_1 + 0x28) = 0;
      *(long *)(param_1 + 0x30) = lVar4;
    }
    else {
      plVar1 = plVar3 + 1;
      FUN_0192a820(1,plVar1);
      *param_1 = 1;
      *(undefined8 *)(param_1 + 8) = 0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = uVar2;
      *(long **)(param_1 + 0x28) = plVar3;
      FUN_0192a820(1,plVar1);
      *(long *)(param_1 + 0x30) = lVar4;
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1);
      if (lVar4 == 0) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_01910a4c(plVar3);
      }
    }
  }
  return;
}


// ==== 0166af48  FUN_0166af48  size=204

undefined8 FUN_0166af48(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_40;
  long *local_38;
  
  uVar3 = *param_3;
  plVar1 = (long *)param_3[1];
  param_1 = (undefined8 *)*param_1;
  if (plVar1 != (long *)0x0) {
    FUN_0192a820(1,plVar1 + 1);
  }
  uVar5 = *param_1;
  local_40 = uVar3;
  local_38 = plVar1;
  if (plVar1 != (long *)0x0) {
    FUN_0192a820(1,plVar1 + 1);
  }
                    /* try { // try from 0166af8c to 0166af9b has its CatchHandler @ 0166b014 */
  uVar3 = FUN_0166b07c(uVar5,param_2,&local_40);
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar4 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  if ((plVar1 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  return uVar3;
}


// ==== 0166b07c  FUN_0166b07c  size=348

undefined8 FUN_0166b07c(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 local_50;
  long *local_48;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  if (1 < uVar2) {
    if (uVar2 == 3) {
      plVar5 = (long *)param_3[1];
      if (plVar5 != (long *)0x0) {
        FUN_0192a820(1,plVar5 + 1);
        lVar4 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1);
        if (lVar4 == 0) {
          (**(code **)(*plVar5 + 0x10))(plVar5);
          FUN_01910a4c(plVar5);
        }
      }
    }
    else {
      if (uVar2 == 2) {
        uVar6 = FUN_01920e78(0x38);
                    /* try { // try from 0166b1b8 to 0166b1bf has its CatchHandler @ 0166b1d8 */
        FUN_0166b224(uVar6,param_1 + 4,param_2);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar6,PTR_DAT_019a2390,PTR_FUN_019a2398);
      }
      puVar7 = *(undefined8 **)(param_1 + 0x70);
      puVar1 = *(undefined8 **)(param_1 + 0x78);
      if (puVar7 != puVar1) {
        do {
          local_50 = *param_3;
          local_48 = (long *)param_3[1];
          uVar6 = *puVar7;
          if (local_48 != (long *)0x0) {
            FUN_0192a820(1,local_48 + 1);
          }
                    /* try { // try from 0166b0e0 to 0166b0ef has its CatchHandler @ 0166b1e8 */
          uVar3 = FUN_00e8d620(uVar6,param_2,&local_50);
          plVar5 = local_48;
          if ((local_48 != (long *)0x0) &&
             (lVar4 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar4 == 0)) {
            (**(code **)(*plVar5 + 0x10))(plVar5);
            FUN_01910a4c(plVar5);
          }
          puVar8 = puVar7;
        } while (((uVar3 & 1) == 0) && (puVar7 = puVar7 + 2, puVar8 = puVar1, puVar1 != puVar7));
        if (puVar8 != *(undefined8 **)(param_1 + 0x78)) {
          return puVar8[1];
        }
      }
    }
  }
  return 0;
}


// ==== 0166b224  FUN_0166b224  size=112

void FUN_0166b224(long *param_1,undefined8 param_2,undefined8 param_3)

{
  byte local_38 [16];
  void *local_28;
  
  FUN_00e8d4b8(local_38,param_3);
                    /* try { // try from 0166b244 to 0166b253 has its CatchHandler @ 0166b294 */
  FUN_00e8d054(param_1,param_2,local_38);
  *param_1 = (long)(PTR_DAT_019a2350 + 0x10);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  *param_1 = (long)(PTR_DAT_019a23a0 + 0x10);
  return;
}


// ==== 0166b2b0  FUN_0166b2b0  size=196

void FUN_0166b2b0(undefined8 param_1,char *param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  size_t sVar3;
  long local_148 [3];
  undefined *apuStack_130 [8];
  byte local_f0;
  void *local_e0;
  undefined1 auStack_c8 [152];
  
  FUN_006bfa58(local_148,0x18);
  sVar3 = strlen(param_2);
                    /* try { // try from 0166b2e8 to 0166b303 has its CatchHandler @ 0166b374 */
  FUN_01910e40(local_148 + 2,param_2,sVar3);
  FUN_018fa158(param_1,apuStack_130);
  puVar2 = PTR_PTR_01997930;
  local_148[0] = *(long *)PTR_PTR_01997930;
  uVar1 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_148 + *(long *)(local_148[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_130[0] = PTR_DAT_01997938 + 0x10;
  local_148[2] = uVar1;
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  FUN_018f6ec0(apuStack_130);
  FUN_0068f824(local_148,puVar2 + 8);
  thunk_FUN_018f67a0(auStack_c8);
  return;
}


// ==== 0166b3e0  FUN_0166b3e0  size=700

undefined8 FUN_0166b3e0(long *param_1)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  char *pcVar4;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 local_50;
  byte local_48;
  char local_47 [6];
  char acStack_41 [2];
  char acStack_3f [6];
  undefined1 local_39;
  void *local_38;
  undefined8 local_30;
  undefined4 local_28;
  
  if (*(long *)(*param_1 + 0x30) == 0) {
    plVar2 = (long *)FUN_01920e78(0x38);
    pcVar4 = (char *)*param_1;
    if (*pcVar4 == '\0') {
      plVar2 = (long *)FUN_01920e78(0x38);
      local_30 = 0xffffffffffffffff;
      local_28 = 0xffffffff;
                    /* try { // try from 0166b454 to 0166b45b has its CatchHandler @ 0166b6e8 */
      FUN_00e8ce9c(&local_48,pcVar4 + 8);
                    /* try { // try from 0166b45c to 0166b46b has its CatchHandler @ 0166b6ac */
      FUN_00e8d054(plVar2,&local_30,&local_48);
      *plVar2 = (long)(PTR_DAT_019a2350 + 0x10);
      if ((local_48 & 1) != 0) {
        free(local_38);
      }
      *plVar2 = (long)(PTR_DAT_019a2358 + 0x10);
                    /* try { // try from 0166b49c to 0166b4b3 has its CatchHandler @ 0166b6a4 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar2,PTR_DAT_019a2340,PTR_FUN_019a2348);
    }
    if (*(undefined8 **)(pcVar4 + 0x30) == (undefined8 *)0x0) {
      local_50 = 0xffffffff;
      local_58 = 0xffffffffffffffff;
    }
    else {
      lVar3 = *(long *)**(undefined8 **)(pcVar4 + 0x30);
      local_58 = *(undefined8 *)(lVar3 + 4);
      local_50 = *(undefined4 *)(lVar3 + 0xc);
    }
    local_48 = 0x1c;
    local_47[0] = s_bad_conversion_00390b07[0];
    local_47[1] = s_bad_conversion_00390b07[1];
    local_47[2] = s_bad_conversion_00390b07[2];
    local_47[3] = s_bad_conversion_00390b07[3];
    local_47[4] = s_bad_conversion_00390b07[4];
    local_47[5] = s_bad_conversion_00390b07[5];
    acStack_41[0] = s_bad_conversion_00390b07[6];
    acStack_41[1] = s_bad_conversion_00390b07[7];
    acStack_3f[0] = s_bad_conversion_00390b07[8];
    acStack_3f[1] = s_bad_conversion_00390b07[9];
    acStack_3f[2] = s_bad_conversion_00390b07[10];
    acStack_3f[3] = s_bad_conversion_00390b07[0xb];
    acStack_3f[4] = s_bad_conversion_00390b07[0xc];
    acStack_3f[5] = s_bad_conversion_00390b07[0xd];
    local_39 = 0;
                    /* try { // try from 0166b5b0 to 0166b5bf has its CatchHandler @ 0166b6d0 */
    FUN_00e8d054(plVar2,&local_58,&local_48);
    *plVar2 = (long)(PTR_DAT_019a2350 + 0x10);
    if ((local_48 & 1) != 0) {
      free(local_38);
    }
    *plVar2 = (long)(PTR_DAT_019a7558 + 0x10);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar2,PTR_DAT_019a7560,PTR_FUN_019a2388);
  }
  uVar1 = FUN_00e8d7f0(*param_1,&local_60);
  if ((uVar1 & 1) != 0) {
    return local_60;
  }
  plVar2 = (long *)FUN_01920e78(0x38);
  pcVar4 = (char *)*param_1;
  if (*pcVar4 == '\0') {
    plVar2 = (long *)FUN_01920e78(0x38);
    local_30 = 0xffffffffffffffff;
    local_28 = 0xffffffff;
                    /* try { // try from 0166b4ec to 0166b4f3 has its CatchHandler @ 0166b6cc */
    FUN_00e8ce9c(&local_48,pcVar4 + 8);
                    /* try { // try from 0166b4f4 to 0166b503 has its CatchHandler @ 0166b6a0 */
    FUN_00e8d054(plVar2,&local_30,&local_48);
    *plVar2 = (long)(PTR_DAT_019a2350 + 0x10);
    if ((local_48 & 1) != 0) {
      free(local_38);
    }
    *plVar2 = (long)(PTR_DAT_019a2358 + 0x10);
                    /* try { // try from 0166b534 to 0166b54b has its CatchHandler @ 0166b69c */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar2,PTR_DAT_019a2340,PTR_FUN_019a2348);
  }
  if (*(undefined8 **)(pcVar4 + 0x30) == (undefined8 *)0x0) {
    local_50 = 0xffffffff;
    local_58 = 0xffffffffffffffff;
  }
  else {
    lVar3 = *(long *)**(undefined8 **)(pcVar4 + 0x30);
    local_58 = *(undefined8 *)(lVar3 + 4);
    local_50 = *(undefined4 *)(lVar3 + 0xc);
  }
  local_48 = 0x1c;
  local_47[0] = s_bad_conversion_00390b07[0];
  local_47[1] = s_bad_conversion_00390b07[1];
  local_47[2] = s_bad_conversion_00390b07[2];
  local_47[3] = s_bad_conversion_00390b07[3];
  local_47[4] = s_bad_conversion_00390b07[4];
  local_47[5] = s_bad_conversion_00390b07[5];
  acStack_41[0] = s_bad_conversion_00390b07[6];
  acStack_41[1] = s_bad_conversion_00390b07[7];
  acStack_3f[0] = s_bad_conversion_00390b07[8];
  acStack_3f[1] = s_bad_conversion_00390b07[9];
  acStack_3f[2] = s_bad_conversion_00390b07[10];
  acStack_3f[3] = s_bad_conversion_00390b07[0xb];
  acStack_3f[4] = s_bad_conversion_00390b07[0xc];
  acStack_3f[5] = s_bad_conversion_00390b07[0xd];
  local_39 = 0;
                    /* try { // try from 0166b644 to 0166b653 has its CatchHandler @ 0166b6c8 */
  FUN_00e8d054(plVar2,&local_58,&local_48);
  *plVar2 = (long)(PTR_DAT_019a2350 + 0x10);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  *plVar2 = (long)(PTR_DAT_019a7558 + 0x10);
                    /* try { // try from 0166b684 to 0166b69b has its CatchHandler @ 0166b6c4 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar2,PTR_DAT_019a7560,PTR_FUN_019a2388);
}


// ==== 0166d2c4  FUN_0166d2c4  size=896

/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_0166d2c4(undefined8 *param_1,byte *param_2,undefined8 *param_3)

{
  long lVar1;
  byte *pbVar2;
  undefined8 *******__dest;
  undefined8 *__src;
  ulong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  ulong __n;
  undefined8 uVar6;
  ulong local_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined1 local_1d0;
  ulong local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 local_180;
  byte *local_170;
  byte *pbStack_168;
  undefined8 local_160;
  ulong local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined1 local_110;
  ulong local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 local_c0;
  ulong local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 local_78;
  undefined8 *******local_68 [2];
  ulong local_58;
  undefined4 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = *(ulong *)(param_2 + 8);
  pbVar5 = *(byte **)(param_2 + 0x10);
  __n = param_3[2];
  local_68[0] = (undefined8 *******)0x0;
  if ((*param_2 & 1) == 0) {
    pbVar5 = param_2 + 1;
    uVar3 = (ulong)(*param_2 >> 1);
  }
  local_58 = __n;
  if (__n < 0x11) {
    __dest = local_68;
    __src = param_3;
  }
  else {
    __dest = (undefined8 *******)thunk_FUN_0068b3fc(__n);
    __src = (undefined8 *)*param_3;
    local_68[0] = __dest;
  }
  memcpy(__dest,__src,__n);
  local_50 = *(undefined4 *)(param_3 + 3);
                    /* try { // try from 0166d348 to 0166d35b has its CatchHandler @ 0166d770 */
  FUN_0166d888(&local_100,pbVar5,pbVar5 + uVar3,local_68);
  local_b8 = 0;
  if (local_100 != 0) {
    local_b8 = local_100;
    if ((local_100 & 1) == 0) {
                    /* try { // try from 0166d38c to 0166d397 has its CatchHandler @ 0166d668 */
      (**(code **)(local_100 & 0xfffffffffffffffe))(&local_f8,&local_b0,0);
    }
    else {
      uStack_a8 = uStack_f0;
      local_b0 = local_f8;
      local_a0 = local_e8;
    }
  }
  uStack_90 = uStack_d8;
  local_98 = local_e0;
  uStack_80 = uStack_c8;
  local_88 = uStack_d0;
  local_78 = local_c0;
  if (local_100 != 0) {
    if (((local_100 & 1) == 0) && (*(code **)(local_100 & 0xfffffffffffffffe) != (code *)0x0)) {
                    /* try { // try from 0166d3e0 to 0166d3eb has its CatchHandler @ 0166d654 */
      (**(code **)(local_100 & 0xfffffffffffffffe))(&local_f8,&local_f8,2);
    }
    local_100 = 0;
  }
  if ((0x10 < local_58) && (local_68[0] != (undefined8 *******)0x0)) {
    free(local_68[0]);
  }
  local_150 = 0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = 0;
  local_110 = 1;
  local_1c0 = 0;
  uVar3 = local_b8;
  if (local_b8 != 0) {
    local_1c0 = local_b8;
    if ((local_b8 & 1) == 0) {
                    /* try { // try from 0166d448 to 0166d44f has its CatchHandler @ 0166d660 */
      (**(code **)(local_b8 & 0xfffffffffffffffe))(&local_b0,&local_1b8,0);
      uVar3 = local_150;
    }
    else {
      uVar3 = 0;
      uStack_1b0 = uStack_a8;
      local_1b8 = local_b0;
      local_1a8 = local_a0;
    }
  }
  local_210 = 0;
  local_180 = local_78;
  uStack_198 = uStack_90;
  local_1a0 = local_98;
  uStack_188 = uStack_80;
  uStack_190 = local_88;
  if (uVar3 != 0) {
    local_210 = uVar3;
    if ((uVar3 & 1) == 0) {
                    /* try { // try from 0166d4ac to 0166d4b3 has its CatchHandler @ 0166d658 */
      (**(code **)(uVar3 & 0xfffffffffffffffe))(&local_148,&local_208,0);
    }
    else {
      uStack_200 = uStack_140;
      local_208 = local_148;
      local_1f8 = local_138;
    }
  }
  uStack_1e8 = uStack_128;
  local_1f0 = local_130;
  uStack_1d8 = uStack_118;
  uStack_1e0 = local_120;
  local_1d0 = local_110;
                    /* try { // try from 0166d4e0 to 0166d4ef has its CatchHandler @ 0166d6a0 */
  FUN_0166da2c(&local_170,&local_1c0,&local_210);
  if (local_210 != 0) {
    if (((local_210 & 1) == 0) && (*(code **)(local_210 & 0xfffffffffffffffe) != (code *)0x0)) {
                    /* try { // try from 0166d510 to 0166d51b has its CatchHandler @ 0166d650 */
      (**(code **)(local_210 & 0xfffffffffffffffe))(&local_208,&local_208,2);
    }
    local_210 = 0;
  }
  if (local_1c0 != 0) {
    if (((local_1c0 & 1) == 0) && (*(code **)(local_1c0 & 0xfffffffffffffffe) != (code *)0x0)) {
                    /* try { // try from 0166d540 to 0166d54b has its CatchHandler @ 0166d64c */
      (**(code **)(local_1c0 & 0xfffffffffffffffe))(&local_1b8,&local_1b8,2);
    }
    local_1c0 = 0;
  }
  pbVar4 = (byte *)*param_1;
  uVar6 = param_1[2];
  pbVar5 = (byte *)param_1[1];
  param_1[1] = pbStack_168;
  *param_1 = local_170;
  param_1[2] = local_160;
  local_170 = pbVar4;
  pbStack_168 = pbVar5;
  local_160 = uVar6;
  if (pbVar4 != (byte *)0x0) {
    while (pbVar2 = pbVar5, pbVar2 != pbVar4) {
      pbVar5 = pbVar2 + -0x18;
      if ((*pbVar5 & 1) != 0) {
        free(*(void **)(pbVar2 + -8));
      }
    }
    pbStack_168 = pbVar4;
    free(local_170);
  }
  if (((local_150 != 0) && ((local_150 & 1) == 0)) &&
     (*(code **)(local_150 & 0xfffffffffffffffe) != (code *)0x0)) {
                    /* try { // try from 0166d5dc to 0166d5e7 has its CatchHandler @ 0166d648 */
    (**(code **)(local_150 & 0xfffffffffffffffe))(&local_148,&local_148,2);
  }
  if (((local_b8 != 0) && ((local_b8 & 1) == 0)) &&
     (*(code **)(local_b8 & 0xfffffffffffffffe) != (code *)0x0)) {
                    /* try { // try from 0166d608 to 0166d613 has its CatchHandler @ 0166d644 */
    (**(code **)(local_b8 & 0xfffffffffffffffe))(&local_b0,&local_b0,2);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0166d794  FUN_0166d794  size=216

void FUN_0166d794(undefined8 *param_1,undefined8 *param_2,undefined4 param_3)

{
  long lVar1;
  undefined1 **__dest;
  undefined8 *__dest_00;
  undefined1 **__src;
  ulong uVar2;
  undefined1 *local_50 [2];
  ulong local_40;
  long local_38;
  
  __dest = local_50;
  __src = local_50;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = param_2[2];
  local_50[0] = (undefined1 *)0x0;
  local_40 = uVar2;
  if (0x10 < uVar2) {
    __dest = (undefined1 **)thunk_FUN_0068b3fc(uVar2);
    param_2 = (undefined8 *)*param_2;
    local_50[0] = (undefined1 *)__dest;
  }
  memcpy(__dest,param_2,uVar2);
  uVar2 = local_40;
  *param_1 = 0;
  param_1[2] = local_40;
  __dest_00 = param_1;
  if (0x10 < local_40) {
                    /* try { // try from 0166d814 to 0166d81b has its CatchHandler @ 0166d86c */
    __dest_00 = (undefined8 *)thunk_FUN_0068b3fc(local_40);
    *param_1 = __dest_00;
    __src = (undefined1 **)local_50[0];
  }
  memcpy(__dest_00,__src,uVar2);
  *(undefined4 *)(param_1 + 3) = param_3;
  if ((0x10 < uVar2) && (local_50[0] != (undefined1 *)0x0)) {
    free(local_50[0]);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0166d888  FUN_0166d888  size=324

void FUN_0166d888(ulong *param_1,ulong param_2,ulong param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 ****__dest;
  undefined8 *__src;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined8 ***local_68 [2];
  ulong local_58;
  undefined4 local_50;
  long local_48;
  
  auVar3._8_8_ = param_3;
  auVar3._0_8_ = param_3;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar2 = param_4[2];
  local_68[0] = (undefined8 ****)0x0;
  local_58 = uVar2;
  if (uVar2 < 0x11) {
    __dest = local_68;
    __src = param_4;
  }
  else {
    __dest = (undefined8 ****)thunk_FUN_0068b3fc(uVar2);
    __src = (undefined8 *)*param_4;
    local_68[0] = __dest;
  }
  memcpy(__dest,__src,uVar2);
  local_50 = *(undefined4 *)(param_4 + 3);
                    /* try { // try from 0166d8f8 to 0166d907 has its CatchHandler @ 0166da08 */
  FUN_0166dd5c(param_1,local_68,0);
  if ((0x10 < local_58) && ((undefined8 ****)local_68[0] != (undefined8 ****)0x0)) {
    free(local_68[0]);
  }
  param_1[4] = param_2;
  param_1[5] = param_2;
  param_1[6] = param_2;
  param_1[7] = param_3;
  *(undefined1 *)(param_1 + 8) = 0;
  if (param_2 == param_3) goto LAB_0166d9a0;
  if (*param_1 == 0) {
LAB_0166d978:
    if ((auVar3._0_8_ == param_3) && (param_1[5] == param_3)) {
      *(undefined1 *)(param_1 + 8) = 1;
    }
  }
  else {
                    /* try { // try from 0166d948 to 0166d957 has its CatchHandler @ 0166d9cc */
    auVar3 = (**(code **)((*param_1 & 0xfffffffffffffffe) + 8))(param_1 + 1,param_2,param_3);
    param_3 = param_1[7];
    if (auVar3._8_8_ == param_3) goto LAB_0166d978;
  }
  uVar2 = param_1[6];
  param_1[6] = auVar3._8_8_;
  param_1[4] = uVar2;
  param_1[5] = auVar3._0_8_;
LAB_0166d9a0:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0166da2c  FUN_0166da2c  size=672

void FUN_0166da2c(undefined8 *param_1,ulong *param_2,long *param_3)

{
  ulong *puVar1;
  char *pcVar2;
  bool bVar3;
  bool bVar4;
  char *pcVar5;
  char *pcVar6;
  ulong uVar7;
  ulong uVar8;
  char *pcVar9;
  char *pcVar10;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  ulong local_78;
  ulong uStack_70;
  char *local_68;
  char *pcVar11;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  do {
    bVar3 = *param_2 == 0 || (char)param_2[8] != '\0';
    if (*param_3 == 0) {
      bVar4 = true;
LAB_0166db24:
      if (bVar3 == bVar4) {
        return;
      }
LAB_0166db2c:
      pcVar11 = (char *)param_2[4];
      pcVar9 = (char *)param_2[5];
      uVar12 = (long)pcVar9 - (long)pcVar11;
    }
    else {
      bVar4 = (char)param_3[8] != '\0';
      if (bVar3 || bVar4) goto LAB_0166db24;
      pcVar11 = (char *)param_2[4];
      pcVar9 = (char *)param_2[5];
      pcVar5 = (char *)param_3[4];
      uVar12 = (long)pcVar9 - (long)pcVar11;
      pcVar6 = pcVar11;
      if (uVar12 == param_3[5] - (long)pcVar5) {
        for (; pcVar6 != pcVar9; pcVar6 = pcVar6 + 1) {
          if (*pcVar6 != *pcVar5) goto LAB_0166db34;
          pcVar5 = pcVar5 + 1;
        }
        if (param_2[6] != param_3[6]) goto LAB_0166db34;
        if (param_2[7] == param_3[7]) {
          return;
        }
        goto LAB_0166db2c;
      }
    }
LAB_0166db34:
    if (0xffffffffffffffef < uVar12) {
                    /* try { // try from 0166dcc4 to 0166dccb has its CatchHandler @ 0166dd04 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_78);
    }
    if (uVar12 < 0x17) {
      local_78 = CONCAT71(local_78._1_7_,(char)((int)uVar12 << 1));
      pcVar5 = (char *)((ulong)&local_78 | 1);
    }
    else {
      uVar8 = uVar12 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0166db74 to 0166db7b has its CatchHandler @ 0166dccc */
      local_68 = (char *)FUN_0068b3fc(uVar8);
      local_78 = uVar8 | 1;
      pcVar5 = local_68;
      uStack_70 = uVar12;
    }
    if (pcVar11 != pcVar9) {
      uVar12 = (long)pcVar9 - (long)pcVar11;
      if ((0x1f < uVar12) &&
         ((pcVar9 <= pcVar5 || (pcVar9 + ((long)pcVar5 - (long)pcVar11) <= pcVar11)))) {
        uVar7 = uVar12 & 0xffffffffffffffe0;
        pcVar6 = pcVar11 + 0x10;
        pcVar10 = pcVar5 + uVar7;
        pcVar11 = pcVar11 + uVar7;
        pcVar5 = pcVar5 + 0x10;
        uVar8 = uVar7;
        do {
          pcVar2 = pcVar6 + -8;
          uVar13 = *(undefined8 *)(pcVar6 + -0x10);
          uVar15 = *(undefined8 *)(pcVar6 + 8);
          uVar14 = *(undefined8 *)pcVar6;
          pcVar6 = pcVar6 + 0x20;
          uVar8 = uVar8 - 0x20;
          *(undefined8 *)(pcVar5 + -8) = *(undefined8 *)pcVar2;
          *(undefined8 *)(pcVar5 + -0x10) = uVar13;
          *(undefined8 *)(pcVar5 + 8) = uVar15;
          *(undefined8 *)pcVar5 = uVar14;
          pcVar5 = pcVar5 + 0x20;
        } while (uVar8 != 0);
        pcVar5 = pcVar10;
        if (uVar7 == uVar12) goto LAB_0166dc00;
      }
      do {
        pcVar10 = pcVar11 + 1;
        pcVar6 = pcVar5 + 1;
        *pcVar5 = *pcVar11;
        pcVar5 = pcVar6;
        pcVar11 = pcVar10;
      } while (pcVar9 != pcVar10);
    }
LAB_0166dc00:
    *pcVar5 = '\0';
    puVar1 = (ulong *)param_1[1];
    if (puVar1 < (ulong *)param_1[2]) {
      puVar1[2] = (ulong)local_68;
      puVar1[1] = uStack_70;
      *puVar1 = local_78;
      param_1[1] = puVar1 + 3;
    }
    else {
                    /* try { // try from 0166dc2c to 0166dc37 has its CatchHandler @ 0166dcd0 */
      FUN_0086db1c(param_1,&local_78);
      if ((local_78 & 1) != 0) {
        free(local_68);
      }
    }
    uVar12 = param_2[7];
    auVar16._8_8_ = uVar12;
    auVar16._0_8_ = uVar12;
    if (*param_2 == 0) {
LAB_0166dc88:
      if ((auVar16._0_8_ == uVar12) && (param_2[5] == uVar12)) {
        *(undefined1 *)(param_2 + 8) = 1;
      }
    }
    else {
                    /* try { // try from 0166dc60 to 0166dc67 has its CatchHandler @ 0166dd00 */
      auVar16 = (**(code **)((*param_2 & 0xfffffffffffffffe) + 8))(param_2 + 1,param_2[6]);
      uVar12 = param_2[7];
      if (auVar16._8_8_ == uVar12) goto LAB_0166dc88;
    }
    uVar12 = param_2[6];
    param_2[6] = auVar16._8_8_;
    param_2[4] = uVar12;
    param_2[5] = auVar16._0_8_;
  } while( true );
}


// ==== 0166dd5c  FUN_0166dd5c  size=180

void FUN_0166dd5c(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 ***__dest;
  undefined8 *__src;
  ulong __n;
  undefined8 **local_58 [2];
  ulong local_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  __n = param_2[2];
  local_58[0] = (undefined8 ***)0x0;
  local_48 = __n;
  if (__n < 0x11) {
    __dest = local_58;
    __src = param_2;
  }
  else {
    __dest = (undefined8 ***)thunk_FUN_0068b3fc(__n);
    __src = (undefined8 *)*param_2;
    local_58[0] = __dest;
  }
  memcpy(__dest,__src,__n);
  local_40 = *(undefined4 *)(param_2 + 3);
                    /* try { // try from 0166ddc0 to 0166ddcf has its CatchHandler @ 0166de10 */
  FUN_0166de34(param_1,local_58,0);
  if ((0x10 < local_48) && ((undefined8 ***)local_58[0] != (undefined8 ***)0x0)) {
    free(local_58[0]);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0166de34  FUN_0166de34  size=180

void FUN_0166de34(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 ***__dest;
  undefined8 *__src;
  ulong __n;
  undefined8 **local_58 [2];
  ulong local_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *param_1 = 0;
  __n = param_2[2];
  local_58[0] = (undefined8 ***)0x0;
  local_48 = __n;
  if (__n < 0x11) {
    __dest = local_58;
    __src = param_2;
  }
  else {
    __dest = (undefined8 ***)thunk_FUN_0068b3fc(__n);
    __src = (undefined8 *)*param_2;
    local_58[0] = __dest;
  }
  memcpy(__dest,__src,__n);
  local_40 = *(undefined4 *)(param_2 + 3);
                    /* try { // try from 0166de9c to 0166dea7 has its CatchHandler @ 0166dee8 */
  FUN_0166df0c(param_1,local_58);
  if ((0x10 < local_48) && ((undefined8 ***)local_58[0] != (undefined8 ***)0x0)) {
    free(local_58[0]);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0166df0c  FUN_0166df0c  size=204

void FUN_0166df0c(undefined8 *param_1,undefined8 *param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 ***__dest;
  undefined8 *__src;
  ulong uVar3;
  undefined8 **local_58 [2];
  ulong local_48;
  undefined4 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar3 = param_2[2];
  local_58[0] = (undefined8 ***)0x0;
  local_48 = uVar3;
  if (uVar3 < 0x11) {
    __dest = local_58;
    __src = param_2;
  }
  else {
    __dest = (undefined8 ***)thunk_FUN_0068b3fc(uVar3);
    __src = (undefined8 *)*param_2;
    local_58[0] = __dest;
  }
  memcpy(__dest,__src,uVar3);
  puVar1 = PTR_PTR_019a7568;
  local_40 = *(undefined4 *)(param_2 + 3);
                    /* try { // try from 0166df74 to 0166df87 has its CatchHandler @ 0166dfd8 */
  uVar3 = FUN_0166e024(PTR_PTR_019a7568,local_58,param_1 + 1);
  if ((0x10 < local_48) && ((undefined8 ***)local_58[0] != (undefined8 ***)0x0)) {
    free(local_58[0]);
  }
  if ((uVar3 & 1) == 0) {
    puVar1 = (undefined *)0x0;
  }
  *param_1 = puVar1;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0166e024  FUN_0166e024  size=192

uint FUN_0166e024(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  long lVar1;
  uint uVar2;
  undefined8 ***__dest;
  undefined8 *__src;
  ulong __n;
  undefined8 **local_58 [2];
  ulong local_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  __n = param_2[2];
  local_58[0] = (undefined8 ***)0x0;
  local_48 = __n;
  if (__n < 0x11) {
    __dest = local_58;
    __src = param_2;
  }
  else {
    __dest = (undefined8 ***)thunk_FUN_0068b3fc(__n);
    __src = (undefined8 *)*param_2;
    local_58[0] = __dest;
  }
  memcpy(__dest,__src,__n);
  local_40 = *(undefined4 *)(param_2 + 3);
                    /* try { // try from 0166e08c to 0166e09b has its CatchHandler @ 0166e0e4 */
  uVar2 = FUN_0166e520(param_1,local_58,param_3);
  if ((0x10 < local_48) && ((undefined8 ***)local_58[0] != (undefined8 ***)0x0)) {
    free(local_58[0]);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0166e520  FUN_0166e520  size=240

undefined8 FUN_0166e520(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 ***pppuVar3;
  undefined8 *puVar4;
  undefined8 *__dest;
  ulong uVar5;
  undefined8 **local_58 [2];
  ulong local_48;
  undefined4 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar5 = param_2[2];
  local_58[0] = (undefined8 ***)0x0;
  local_48 = uVar5;
  if (uVar5 < 0x11) {
    pppuVar3 = local_58;
    puVar4 = param_2;
  }
  else {
    pppuVar3 = (undefined8 ***)thunk_FUN_0068b3fc(uVar5);
    puVar4 = (undefined8 *)*param_2;
    local_58[0] = pppuVar3;
  }
  memcpy(pppuVar3,puVar4,uVar5);
  uVar1 = *(undefined4 *)(param_2 + 3);
  local_40 = uVar1;
                    /* try { // try from 0166e584 to 0166e58b has its CatchHandler @ 0166e620 */
  puVar4 = (undefined8 *)FUN_0068b3fc(0x20);
  uVar5 = local_48;
  *puVar4 = 0;
  puVar4[2] = local_48;
  if (local_48 < 0x11) {
    __dest = puVar4;
    pppuVar3 = local_58;
  }
  else {
                    /* try { // try from 0166e5b0 to 0166e5b7 has its CatchHandler @ 0166e610 */
    __dest = (undefined8 *)thunk_FUN_0068b3fc(local_48);
    *puVar4 = __dest;
    pppuVar3 = (undefined8 ***)local_58[0];
  }
  memcpy(__dest,pppuVar3,uVar5);
  *(undefined4 *)(puVar4 + 3) = uVar1;
  *param_3 = puVar4;
  if ((0x10 < uVar5) && ((undefined8 ***)local_58[0] != (undefined8 ***)0x0)) {
    free(local_58[0]);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0166e644  FUN_0166e644  size=304

void FUN_0166e644(undefined1 *param_1,undefined1 *param_2)

{
  long *plVar1;
  long lVar2;
  undefined1 local_a0 [8];
  ulong local_98;
  undefined8 uStack_90;
  void *local_88;
  undefined8 uStack_80;
  long *local_78;
  undefined8 uStack_70;
  undefined1 local_68 [8];
  ulong local_60;
  undefined8 uStack_58;
  void *local_50;
  undefined8 uStack_48;
  long *local_40;
  undefined8 uStack_38;
  
  *param_1 = *param_2;
  FUN_01911874(param_1 + 8,param_2 + 8);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  lVar2 = *(long *)(param_2 + 0x28);
  *(long *)(param_1 + 0x28) = lVar2;
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
  local_68[0] = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  local_50 = (void *)0x0;
  uStack_38 = 0;
  local_40 = (long *)0x0;
  local_a0[0] = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_80 = 0;
  local_88 = (void *)0x0;
  uStack_70 = 0;
  local_78 = (long *)0x0;
                    /* try { // try from 0166e6bc to 0166e6c7 has its CatchHandler @ 0166e774 */
  FUN_0166e840(param_1 + 0x38,local_68,local_a0);
  plVar1 = local_78;
  if ((local_78 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_78 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  if ((local_98 & 1) != 0) {
    free(local_88);
  }
  plVar1 = local_40;
  if ((local_40 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_40 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  return;
}


// ==== 0166e840  FUN_0166e840  size=160

void FUN_0166e840(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  long lVar1;
  
  *param_1 = *param_2;
  FUN_01911874(param_1 + 8,param_2 + 8);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  lVar1 = *(long *)(param_2 + 0x28);
  *(long *)(param_1 + 0x28) = lVar1;
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
  param_1[0x38] = *param_3;
                    /* try { // try from 0166e8a4 to 0166e8a7 has its CatchHandler @ 0166e8e0 */
  FUN_01911874(param_1 + 0x40,param_3 + 8);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_3 + 0x20);
  lVar1 = *(long *)(param_3 + 0x28);
  *(long *)(param_1 + 0x60) = lVar1;
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_3 + 0x30);
  return;
}


// ==== 0166e92c  FUN_0166e92c  size=160

void FUN_0166e92c(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  long lVar1;
  
  *param_1 = *param_2;
  FUN_01911874(param_1 + 8,param_2 + 8);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  lVar1 = *(long *)(param_2 + 0x28);
  *(long *)(param_1 + 0x28) = lVar1;
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
  param_1[0x38] = *param_3;
                    /* try { // try from 0166e990 to 0166e993 has its CatchHandler @ 0166e9cc */
  FUN_01911874(param_1 + 0x40,param_3 + 8);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_3 + 0x20);
  lVar1 = *(long *)(param_3 + 0x28);
  *(long *)(param_1 + 0x60) = lVar1;
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_3 + 0x30);
  return;
}


// ==== 0166ea18  FUN_0166ea18  size=204

undefined8 FUN_0166ea18(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_40;
  long *local_38;
  
  uVar3 = *param_3;
  plVar1 = (long *)param_3[1];
  param_1 = (undefined8 *)*param_1;
  if (plVar1 != (long *)0x0) {
    FUN_0192a820(1,plVar1 + 1);
  }
  uVar5 = *param_1;
  local_40 = uVar3;
  local_38 = plVar1;
  if (plVar1 != (long *)0x0) {
    FUN_0192a820(1,plVar1 + 1);
  }
                    /* try { // try from 0166ea5c to 0166ea6b has its CatchHandler @ 0166eae4 */
  uVar3 = FUN_0166eb4c(uVar5,param_2,&local_40);
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar4 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  if ((plVar1 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  return uVar3;
}


// ==== 0166eb4c  FUN_0166eb4c  size=348

undefined8 FUN_0166eb4c(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 local_50;
  long *local_48;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  if (1 < uVar2) {
    if (uVar2 == 3) {
      plVar5 = (long *)param_3[1];
      if (plVar5 != (long *)0x0) {
        FUN_0192a820(1,plVar5 + 1);
        lVar4 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1);
        if (lVar4 == 0) {
          (**(code **)(*plVar5 + 0x10))(plVar5);
          FUN_01910a4c(plVar5);
        }
      }
    }
    else {
      if (uVar2 == 2) {
        uVar6 = FUN_01920e78(0x38);
                    /* try { // try from 0166ec88 to 0166ec8f has its CatchHandler @ 0166eca8 */
        FUN_0166ecf4(uVar6,param_1 + 4,param_2);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar6,PTR_DAT_019a2390,PTR_FUN_019a2398);
      }
      puVar7 = *(undefined8 **)(param_1 + 0x70);
      puVar1 = *(undefined8 **)(param_1 + 0x78);
      if (puVar7 != puVar1) {
        do {
          local_50 = *param_3;
          local_48 = (long *)param_3[1];
          uVar6 = *puVar7;
          if (local_48 != (long *)0x0) {
            FUN_0192a820(1,local_48 + 1);
          }
                    /* try { // try from 0166ebb0 to 0166ebbf has its CatchHandler @ 0166ecb8 */
          uVar3 = FUN_00e8d620(uVar6,param_2,&local_50);
          plVar5 = local_48;
          if ((local_48 != (long *)0x0) &&
             (lVar4 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar4 == 0)) {
            (**(code **)(*plVar5 + 0x10))(plVar5);
            FUN_01910a4c(plVar5);
          }
          puVar8 = puVar7;
        } while (((uVar3 & 1) == 0) && (puVar7 = puVar7 + 2, puVar8 = puVar1, puVar1 != puVar7));
        if (puVar8 != *(undefined8 **)(param_1 + 0x78)) {
          return puVar8[1];
        }
      }
    }
  }
  return 0;
}


// ==== 0166ecf4  FUN_0166ecf4  size=112

void FUN_0166ecf4(long *param_1,undefined8 param_2,undefined8 param_3)

{
  byte local_38 [16];
  void *local_28;
  
  FUN_00e8d4b8(local_38,param_3);
                    /* try { // try from 0166ed14 to 0166ed23 has its CatchHandler @ 0166ed64 */
  FUN_00e8d054(param_1,param_2,local_38);
  *param_1 = (long)(PTR_DAT_019a2350 + 0x10);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  *param_1 = (long)(PTR_DAT_019a23a0 + 0x10);
  return;
}


// ==== 0166ed80  FUN_0166ed80  size=196

void FUN_0166ed80(undefined8 param_1,char *param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  size_t sVar3;
  long local_148 [3];
  undefined *apuStack_130 [8];
  byte local_f0;
  void *local_e0;
  undefined1 auStack_c8 [152];
  
  FUN_006bfa58(local_148,0x18);
  sVar3 = strlen(param_2);
                    /* try { // try from 0166edb8 to 0166edd3 has its CatchHandler @ 0166ee44 */
  FUN_01910e40(local_148 + 2,param_2,sVar3);
  FUN_018fa158(param_1,apuStack_130);
  puVar2 = PTR_PTR_01997930;
  local_148[0] = *(long *)PTR_PTR_01997930;
  uVar1 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_148 + *(long *)(local_148[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_130[0] = PTR_DAT_01997938 + 0x10;
  local_148[2] = uVar1;
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  FUN_018f6ec0(apuStack_130);
  FUN_0068f824(local_148,puVar2 + 8);
  thunk_FUN_018f67a0(auStack_c8);
  return;
}


// ==== 0166eeb0  FUN_0166eeb0  size=208

undefined1  [16] FUN_0166eeb0(long *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined8 *local_38 [2];
  char local_28;
  undefined8 local_18;
  
  FUN_0166efc8(local_38);
                    /* try { // try from 0166eed0 to 0166eedb has its CatchHandler @ 0166ef80 */
  puVar1 = (undefined8 *)FUN_0068d428(param_1,&local_18,local_38[0] + 4);
  puVar3 = local_38[0];
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    *local_38[0] = 0;
    local_38[0][1] = 0;
    local_38[0][2] = local_18;
    *puVar1 = local_38[0];
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*puVar1;
    }
    FUN_0068b434(param_1[1],puVar3);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    local_38[0] = (undefined8 *)0x0;
    if (puVar3 != (undefined8 *)0x0) {
      if (local_28 != '\0') {
        if ((*(byte *)(puVar3 + 7) & 1) != 0) {
          free((void *)puVar3[9]);
        }
        if ((*(byte *)(puVar3 + 4) & 1) != 0) {
          free((void *)puVar3[6]);
        }
      }
      free(puVar3);
    }
    uVar2 = 0;
    local_38[0] = puVar4;
  }
  auVar5._8_8_ = uVar2;
  auVar5._0_8_ = local_38[0];
  return auVar5;
}


// ==== 0166efc8  FUN_0166efc8  size=212

void FUN_0166efc8(long *param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  size_t __n;
  void *__dest;
  char *__s;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  lVar1 = FUN_0068b3fc(0x50);
  *param_1 = lVar1;
  param_1[1] = param_2 + 8;
  *(undefined1 *)(param_1 + 2) = 0;
  __s = (char *)*param_3;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0166f098 to 0166f09b has its CatchHandler @ 0166f09c */
    FUN_0191156c(lVar1 + 0x20);
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x21);
    *(char *)(lVar1 + 0x20) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_0166f05c;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0166f034 to 0166f03b has its CatchHandler @ 0166f09c */
    __dest = (void *)FUN_0068b3fc(uVar2);
    *(size_t *)(lVar1 + 0x28) = __n;
    *(void **)(lVar1 + 0x30) = __dest;
    *(ulong *)(lVar1 + 0x20) = uVar2 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_0166f05c:
  *(undefined1 *)((long)__dest + __n) = 0;
  uVar4 = param_3[2];
  uVar3 = param_3[1];
  *(undefined8 *)(lVar1 + 0x48) = param_3[3];
  *(undefined8 *)(lVar1 + 0x40) = uVar4;
  *(undefined8 *)(lVar1 + 0x38) = uVar3;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[1] = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}


// ==== 0166f0b4  FUN_0166f0b4  size=108

void FUN_0166f0b4(undefined1 *param_1,undefined1 *param_2)

{
  long lVar1;
  
  *param_1 = *param_2;
  FUN_01911874(param_1 + 8,param_2 + 8);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  lVar1 = *(long *)(param_2 + 0x28);
  *(long *)(param_1 + 0x28) = lVar1;
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
                    /* try { // try from 0166f10c to 0166f10f has its CatchHandler @ 0166f120 */
  FUN_0166f16c(param_1 + 0x38,param_2 + 0x38);
  return;
}


// ==== 0166f16c  FUN_0166f16c  size=156

void FUN_0166f16c(undefined1 *param_1,undefined1 *param_2)

{
  long lVar1;
  
  *param_1 = *param_2;
  FUN_01911874(param_1 + 8,param_2 + 8);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  lVar1 = *(long *)(param_2 + 0x28);
  *(long *)(param_1 + 0x28) = lVar1;
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
  param_1[0x38] = param_2[0x38];
                    /* try { // try from 0166f1cc to 0166f1cf has its CatchHandler @ 0166f208 */
  FUN_01911874(param_1 + 0x40,param_2 + 0x40);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_2 + 0x58);
  lVar1 = *(long *)(param_2 + 0x60);
  *(long *)(param_1 + 0x60) = lVar1;
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_2 + 0x68);
  return;
}


// ==== 0166f254  FUN_0166f254  size=20

void FUN_0166f254(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a73d8 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0166f268  FUN_0166f268  size=40

void FUN_0166f268(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a73d8 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0166f290  FUN_0166f290  size=20

void FUN_0166f290(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a73e0 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0166f2a4  FUN_0166f2a4  size=40

void FUN_0166f2a4(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a73e0 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0166f2cc  FUN_0166f2cc  size=20

void FUN_0166f2cc(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a73e8 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0166f2e0  FUN_0166f2e0  size=40

void FUN_0166f2e0(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a73e8 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0166f308  FUN_0166f308  size=20

void FUN_0166f308(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a73f0 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0166f31c  FUN_0166f31c  size=40

void FUN_0166f31c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a73f0 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0166f344  FUN_0166f344  size=20

void FUN_0166f344(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a73f8 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0166f358  FUN_0166f358  size=40

void FUN_0166f358(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a73f8 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0166f380  FUN_0166f380  size=204

undefined8 FUN_0166f380(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_40;
  long *local_38;
  
  uVar3 = *param_3;
  plVar1 = (long *)param_3[1];
  param_1 = (undefined8 *)*param_1;
  if (plVar1 != (long *)0x0) {
    FUN_0192a820(1,plVar1 + 1);
  }
  uVar5 = *param_1;
  local_40 = uVar3;
  local_38 = plVar1;
  if (plVar1 != (long *)0x0) {
    FUN_0192a820(1,plVar1 + 1);
  }
                    /* try { // try from 0166f3c4 to 0166f3d3 has its CatchHandler @ 0166f44c */
  uVar3 = FUN_0166f4b4(uVar5,param_2,&local_40);
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar4 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  if ((plVar1 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  return uVar3;
}


// ==== 0166f4b4  FUN_0166f4b4  size=348

undefined8 FUN_0166f4b4(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 local_50;
  long *local_48;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  if (1 < uVar2) {
    if (uVar2 == 3) {
      plVar5 = (long *)param_3[1];
      if (plVar5 != (long *)0x0) {
        FUN_0192a820(1,plVar5 + 1);
        lVar4 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1);
        if (lVar4 == 0) {
          (**(code **)(*plVar5 + 0x10))(plVar5);
          FUN_01910a4c(plVar5);
        }
      }
    }
    else {
      if (uVar2 == 2) {
        uVar6 = FUN_01920e78(0x38);
                    /* try { // try from 0166f5f0 to 0166f5f7 has its CatchHandler @ 0166f610 */
        FUN_0166f65c(uVar6,param_1 + 4,param_2);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar6,PTR_DAT_019a2390,PTR_FUN_019a2398);
      }
      puVar7 = *(undefined8 **)(param_1 + 0x70);
      puVar1 = *(undefined8 **)(param_1 + 0x78);
      if (puVar7 != puVar1) {
        do {
          local_50 = *param_3;
          local_48 = (long *)param_3[1];
          uVar6 = *puVar7;
          if (local_48 != (long *)0x0) {
            FUN_0192a820(1,local_48 + 1);
          }
                    /* try { // try from 0166f518 to 0166f527 has its CatchHandler @ 0166f620 */
          uVar3 = FUN_00e8d620(uVar6,param_2,&local_50);
          plVar5 = local_48;
          if ((local_48 != (long *)0x0) &&
             (lVar4 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar4 == 0)) {
            (**(code **)(*plVar5 + 0x10))(plVar5);
            FUN_01910a4c(plVar5);
          }
          puVar8 = puVar7;
        } while (((uVar3 & 1) == 0) && (puVar7 = puVar7 + 2, puVar8 = puVar1, puVar1 != puVar7));
        if (puVar8 != *(undefined8 **)(param_1 + 0x78)) {
          return puVar8[1];
        }
      }
    }
  }
  return 0;
}


// ==== 0166f65c  FUN_0166f65c  size=112

void FUN_0166f65c(long *param_1,undefined8 param_2,undefined8 param_3)

{
  byte local_38 [16];
  void *local_28;
  
  FUN_00e8d4b8(local_38,param_3);
                    /* try { // try from 0166f67c to 0166f68b has its CatchHandler @ 0166f6cc */
  FUN_00e8d054(param_1,param_2,local_38);
  *param_1 = (long)(PTR_DAT_019a2350 + 0x10);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  *param_1 = (long)(PTR_DAT_019a23a0 + 0x10);
  return;
}


// ==== 0166f6e8  FUN_0166f6e8  size=196

void FUN_0166f6e8(undefined8 param_1,char *param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  size_t sVar3;
  long local_148 [3];
  undefined *apuStack_130 [8];
  byte local_f0;
  void *local_e0;
  undefined1 auStack_c8 [152];
  
  FUN_006bfa58(local_148,0x18);
  sVar3 = strlen(param_2);
                    /* try { // try from 0166f720 to 0166f73b has its CatchHandler @ 0166f7ac */
  FUN_01910e40(local_148 + 2,param_2,sVar3);
  FUN_018fa158(param_1,apuStack_130);
  puVar2 = PTR_PTR_01997930;
  local_148[0] = *(long *)PTR_PTR_01997930;
  uVar1 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_148 + *(long *)(local_148[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_130[0] = PTR_DAT_01997938 + 0x10;
  local_148[2] = uVar1;
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  FUN_018f6ec0(apuStack_130);
  FUN_0068f824(local_148,puVar2 + 8);
  thunk_FUN_018f67a0(auStack_c8);
  return;
}


// ==== 0166f818  FUN_0166f818  size=20

void FUN_0166f818(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7410 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0166f82c  FUN_0166f82c  size=40

void FUN_0166f82c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7410 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0166f854  FUN_0166f854  size=204

undefined8 FUN_0166f854(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_40;
  long *local_38;
  
  uVar3 = *param_3;
  plVar1 = (long *)param_3[1];
  param_1 = (undefined8 *)*param_1;
  if (plVar1 != (long *)0x0) {
    FUN_0192a820(1,plVar1 + 1);
  }
  uVar5 = *param_1;
  local_40 = uVar3;
  local_38 = plVar1;
  if (plVar1 != (long *)0x0) {
    FUN_0192a820(1,plVar1 + 1);
  }
                    /* try { // try from 0166f898 to 0166f8a7 has its CatchHandler @ 0166f920 */
  uVar3 = FUN_0166f988(uVar5,param_2,&local_40);
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar4 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  if ((plVar1 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  return uVar3;
}


// ==== 0166f988  FUN_0166f988  size=348

undefined8 FUN_0166f988(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 local_50;
  long *local_48;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  if (1 < uVar2) {
    if (uVar2 == 3) {
      plVar5 = (long *)param_3[1];
      if (plVar5 != (long *)0x0) {
        FUN_0192a820(1,plVar5 + 1);
        lVar4 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1);
        if (lVar4 == 0) {
          (**(code **)(*plVar5 + 0x10))(plVar5);
          FUN_01910a4c(plVar5);
        }
      }
    }
    else {
      if (uVar2 == 2) {
        uVar6 = FUN_01920e78(0x38);
                    /* try { // try from 0166fac4 to 0166facb has its CatchHandler @ 0166fae4 */
        FUN_0166fb30(uVar6,param_1 + 4,param_2);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar6,PTR_DAT_019a2390,PTR_FUN_019a2398);
      }
      puVar7 = *(undefined8 **)(param_1 + 0x70);
      puVar1 = *(undefined8 **)(param_1 + 0x78);
      if (puVar7 != puVar1) {
        do {
          local_50 = *param_3;
          local_48 = (long *)param_3[1];
          uVar6 = *puVar7;
          if (local_48 != (long *)0x0) {
            FUN_0192a820(1,local_48 + 1);
          }
                    /* try { // try from 0166f9ec to 0166f9fb has its CatchHandler @ 0166faf4 */
          uVar3 = FUN_00e8d620(uVar6,param_2,&local_50);
          plVar5 = local_48;
          if ((local_48 != (long *)0x0) &&
             (lVar4 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar4 == 0)) {
            (**(code **)(*plVar5 + 0x10))(plVar5);
            FUN_01910a4c(plVar5);
          }
          puVar8 = puVar7;
        } while (((uVar3 & 1) == 0) && (puVar7 = puVar7 + 2, puVar8 = puVar1, puVar1 != puVar7));
        if (puVar8 != *(undefined8 **)(param_1 + 0x78)) {
          return puVar8[1];
        }
      }
    }
  }
  return 0;
}


// ==== 0166fb30  FUN_0166fb30  size=112

void FUN_0166fb30(long *param_1,undefined8 param_2,undefined8 param_3)

{
  byte local_38 [16];
  void *local_28;
  
  FUN_00e8d4b8(local_38,param_3);
                    /* try { // try from 0166fb50 to 0166fb5f has its CatchHandler @ 0166fba0 */
  FUN_00e8d054(param_1,param_2,local_38);
  *param_1 = (long)(PTR_DAT_019a2350 + 0x10);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  *param_1 = (long)(PTR_DAT_019a23a0 + 0x10);
  return;
}


// ==== 0166fbbc  FUN_0166fbbc  size=196

void FUN_0166fbbc(undefined8 param_1,char *param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  size_t sVar3;
  long local_148 [3];
  undefined *apuStack_130 [8];
  byte local_f0;
  void *local_e0;
  undefined1 auStack_c8 [152];
  
  FUN_006bfa58(local_148,0x18);
  sVar3 = strlen(param_2);
                    /* try { // try from 0166fbf4 to 0166fc0f has its CatchHandler @ 0166fc80 */
  FUN_01910e40(local_148 + 2,param_2,sVar3);
  FUN_018fa158(param_1,apuStack_130);
  puVar2 = PTR_PTR_01997930;
  local_148[0] = *(long *)PTR_PTR_01997930;
  uVar1 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_148 + *(long *)(local_148[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_130[0] = PTR_DAT_01997938 + 0x10;
  local_148[2] = uVar1;
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  FUN_018f6ec0(apuStack_130);
  FUN_0068f824(local_148,puVar2 + 8);
  thunk_FUN_018f67a0(auStack_c8);
  return;
}


// ==== 0166fcec  FUN_0166fcec  size=204

undefined8 FUN_0166fcec(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_40;
  long *local_38;
  
  uVar3 = *param_3;
  plVar1 = (long *)param_3[1];
  param_1 = (undefined8 *)*param_1;
  if (plVar1 != (long *)0x0) {
    FUN_0192a820(1,plVar1 + 1);
  }
  uVar5 = *param_1;
  local_40 = uVar3;
  local_38 = plVar1;
  if (plVar1 != (long *)0x0) {
    FUN_0192a820(1,plVar1 + 1);
  }
                    /* try { // try from 0166fd30 to 0166fd3f has its CatchHandler @ 0166fdb8 */
  uVar3 = FUN_0166fe20(uVar5,param_2,&local_40);
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar4 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  if ((plVar1 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  return uVar3;
}


// ==== 0166fe20  FUN_0166fe20  size=348

undefined8 FUN_0166fe20(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 local_50;
  long *local_48;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  if (1 < uVar2) {
    if (uVar2 == 3) {
      plVar5 = (long *)param_3[1];
      if (plVar5 != (long *)0x0) {
        FUN_0192a820(1,plVar5 + 1);
        lVar4 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1);
        if (lVar4 == 0) {
          (**(code **)(*plVar5 + 0x10))(plVar5);
          FUN_01910a4c(plVar5);
        }
      }
    }
    else {
      if (uVar2 == 2) {
        uVar6 = FUN_01920e78(0x38);
                    /* try { // try from 0166ff5c to 0166ff63 has its CatchHandler @ 0166ff7c */
        FUN_0166ffc8(uVar6,param_1 + 4,param_2);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar6,PTR_DAT_019a2390,PTR_FUN_019a2398);
      }
      puVar7 = *(undefined8 **)(param_1 + 0x70);
      puVar1 = *(undefined8 **)(param_1 + 0x78);
      if (puVar7 != puVar1) {
        do {
          local_50 = *param_3;
          local_48 = (long *)param_3[1];
          uVar6 = *puVar7;
          if (local_48 != (long *)0x0) {
            FUN_0192a820(1,local_48 + 1);
          }
                    /* try { // try from 0166fe84 to 0166fe93 has its CatchHandler @ 0166ff8c */
          uVar3 = FUN_00e8d620(uVar6,param_2,&local_50);
          plVar5 = local_48;
          if ((local_48 != (long *)0x0) &&
             (lVar4 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar4 == 0)) {
            (**(code **)(*plVar5 + 0x10))(plVar5);
            FUN_01910a4c(plVar5);
          }
          puVar8 = puVar7;
        } while (((uVar3 & 1) == 0) && (puVar7 = puVar7 + 2, puVar8 = puVar1, puVar1 != puVar7));
        if (puVar8 != *(undefined8 **)(param_1 + 0x78)) {
          return puVar8[1];
        }
      }
    }
  }
  return 0;
}


// ==== 0166ffc8  FUN_0166ffc8  size=112

void FUN_0166ffc8(long *param_1,undefined8 param_2,undefined8 param_3)

{
  byte local_38 [16];
  void *local_28;
  
  FUN_00e8d4b8(local_38,param_3);
                    /* try { // try from 0166ffe8 to 0166fff7 has its CatchHandler @ 01670038 */
  FUN_00e8d054(param_1,param_2,local_38);
  *param_1 = (long)(PTR_DAT_019a2350 + 0x10);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  *param_1 = (long)(PTR_DAT_019a23a0 + 0x10);
  return;
}


// ==== 01670054  FUN_01670054  size=196

void FUN_01670054(undefined8 param_1,char *param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  size_t sVar3;
  long local_148 [3];
  undefined *apuStack_130 [8];
  byte local_f0;
  void *local_e0;
  undefined1 auStack_c8 [152];
  
  FUN_006bfa58(local_148,0x18);
  sVar3 = strlen(param_2);
                    /* try { // try from 0167008c to 016700a7 has its CatchHandler @ 01670118 */
  FUN_01910e40(local_148 + 2,param_2,sVar3);
  FUN_018fa158(param_1,apuStack_130);
  puVar2 = PTR_PTR_01997930;
  local_148[0] = *(long *)PTR_PTR_01997930;
  uVar1 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_148 + *(long *)(local_148[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_130[0] = PTR_DAT_01997938 + 0x10;
  local_148[2] = uVar1;
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  FUN_018f6ec0(apuStack_130);
  FUN_0068f824(local_148,puVar2 + 8);
  thunk_FUN_018f67a0(auStack_c8);
  return;
}


// ==== 01670184  FUN_01670184  size=20

void FUN_01670184(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7418 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 01670198  FUN_01670198  size=40

void FUN_01670198(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7418 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 016701c0  FUN_016701c0  size=20

void FUN_016701c0(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7438 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 016701d4  FUN_016701d4  size=40

void FUN_016701d4(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7438 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 016701fc  FUN_016701fc  size=20

void FUN_016701fc(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7440 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 01670210  FUN_01670210  size=40

void FUN_01670210(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7440 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 01670238  FUN_01670238  size=20

void FUN_01670238(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7420 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0167024c  FUN_0167024c  size=40

void FUN_0167024c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7420 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 01670274  FUN_01670274  size=20

void FUN_01670274(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7428 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 01670288  FUN_01670288  size=40

void FUN_01670288(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7428 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 016702b0  FUN_016702b0  size=20

void FUN_016702b0(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7430 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 016702c4  FUN_016702c4  size=40

void FUN_016702c4(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7430 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 016702ec  FUN_016702ec  size=20

void FUN_016702ec(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7460 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 01670300  FUN_01670300  size=40

void FUN_01670300(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7460 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 01670328  FUN_01670328  size=20

void FUN_01670328(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7468 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0167033c  FUN_0167033c  size=40

void FUN_0167033c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7468 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 01670364  FUN_01670364  size=20

void FUN_01670364(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7498 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 01670378  FUN_01670378  size=40

void FUN_01670378(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7498 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 016703a0  FUN_016703a0  size=20

void FUN_016703a0(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7470 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 016703b4  FUN_016703b4  size=40

void FUN_016703b4(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7470 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 016703dc  FUN_016703dc  size=20

void FUN_016703dc(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7478 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 016703f0  FUN_016703f0  size=40

void FUN_016703f0(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7478 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 01670418  FUN_01670418  size=20

void FUN_01670418(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7480 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0167042c  FUN_0167042c  size=40

void FUN_0167042c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7480 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 01670454  FUN_01670454  size=20

void FUN_01670454(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a74b0 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 01670468  FUN_01670468  size=40

void FUN_01670468(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a74b0 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 01670490  FUN_01670490  size=20

void FUN_01670490(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7488 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 016704a4  FUN_016704a4  size=40

void FUN_016704a4(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7488 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 016704cc  FUN_016704cc  size=20

void FUN_016704cc(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7490 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 016704e0  FUN_016704e0  size=40

void FUN_016704e0(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7490 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 01670508  FUN_01670508  size=20

void FUN_01670508(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a74a0 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0167051c  FUN_0167051c  size=40

void FUN_0167051c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a74a0 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 01670544  FUN_01670544  size=20

void FUN_01670544(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a74a8 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 01670558  FUN_01670558  size=40

void FUN_01670558(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a74a8 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 01670580  FUN_01670580  size=20

void FUN_01670580(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a74b8 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 01670594  FUN_01670594  size=40

void FUN_01670594(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a74b8 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 016705bc  FUN_016705bc  size=20

void FUN_016705bc(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a74c0 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 016705d0  FUN_016705d0  size=40

void FUN_016705d0(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a74c0 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 016705f8  FUN_016705f8  size=20

void FUN_016705f8(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a74c8 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0167060c  FUN_0167060c  size=40

void FUN_0167060c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a74c8 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 01670634  FUN_01670634  size=20

void FUN_01670634(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a74d0 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 01670648  FUN_01670648  size=40

void FUN_01670648(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a74d0 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 01670670  FUN_01670670  size=20

void FUN_01670670(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a74d8 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 01670684  FUN_01670684  size=40

void FUN_01670684(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a74d8 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 016706ac  FUN_016706ac  size=20

void FUN_016706ac(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a74e0 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 016706c0  FUN_016706c0  size=40

void FUN_016706c0(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a74e0 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 016706e8  FUN_016706e8  size=20

void FUN_016706e8(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a73d0 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 016706fc  FUN_016706fc  size=40

void FUN_016706fc(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a73d0 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 01670724  FUN_01670724  size=204

undefined8 FUN_01670724(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_40;
  long *local_38;
  
  uVar3 = *param_3;
  plVar1 = (long *)param_3[1];
  param_1 = (undefined8 *)*param_1;
  if (plVar1 != (long *)0x0) {
    FUN_0192a820(1,plVar1 + 1);
  }
  uVar5 = *param_1;
  local_40 = uVar3;
  local_38 = plVar1;
  if (plVar1 != (long *)0x0) {
    FUN_0192a820(1,plVar1 + 1);
  }
                    /* try { // try from 01670768 to 01670777 has its CatchHandler @ 016707f0 */
  uVar3 = FUN_01670858(uVar5,param_2,&local_40);
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar4 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  if ((plVar1 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  return uVar3;
}


// ==== 01670858  FUN_01670858  size=348

undefined8 FUN_01670858(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 local_50;
  long *local_48;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  if (1 < uVar2) {
    if (uVar2 == 3) {
      plVar5 = (long *)param_3[1];
      if (plVar5 != (long *)0x0) {
        FUN_0192a820(1,plVar5 + 1);
        lVar4 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1);
        if (lVar4 == 0) {
          (**(code **)(*plVar5 + 0x10))(plVar5);
          FUN_01910a4c(plVar5);
        }
      }
    }
    else {
      if (uVar2 == 2) {
        uVar6 = FUN_01920e78(0x38);
                    /* try { // try from 01670994 to 0167099b has its CatchHandler @ 016709b4 */
        FUN_01670a00(uVar6,param_1 + 4,param_2);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar6,PTR_DAT_019a2390,PTR_FUN_019a2398);
      }
      puVar7 = *(undefined8 **)(param_1 + 0x70);
      puVar1 = *(undefined8 **)(param_1 + 0x78);
      if (puVar7 != puVar1) {
        do {
          local_50 = *param_3;
          local_48 = (long *)param_3[1];
          uVar6 = *puVar7;
          if (local_48 != (long *)0x0) {
            FUN_0192a820(1,local_48 + 1);
          }
                    /* try { // try from 016708bc to 016708cb has its CatchHandler @ 016709c4 */
          uVar3 = FUN_00e8d620(uVar6,param_2,&local_50);
          plVar5 = local_48;
          if ((local_48 != (long *)0x0) &&
             (lVar4 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar4 == 0)) {
            (**(code **)(*plVar5 + 0x10))(plVar5);
            FUN_01910a4c(plVar5);
          }
          puVar8 = puVar7;
        } while (((uVar3 & 1) == 0) && (puVar7 = puVar7 + 2, puVar8 = puVar1, puVar1 != puVar7));
        if (puVar8 != *(undefined8 **)(param_1 + 0x78)) {
          return puVar8[1];
        }
      }
    }
  }
  return 0;
}


// ==== 01670a00  FUN_01670a00  size=112

void FUN_01670a00(long *param_1,undefined8 param_2,undefined8 param_3)

{
  byte local_38 [16];
  void *local_28;
  
  FUN_00e8d4b8(local_38,param_3);
                    /* try { // try from 01670a20 to 01670a2f has its CatchHandler @ 01670a70 */
  FUN_00e8d054(param_1,param_2,local_38);
  *param_1 = (long)(PTR_DAT_019a2350 + 0x10);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  *param_1 = (long)(PTR_DAT_019a23a0 + 0x10);
  return;
}


// ==== 01670a8c  FUN_01670a8c  size=196

void FUN_01670a8c(undefined8 param_1,char *param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  size_t sVar3;
  long local_148 [3];
  undefined *apuStack_130 [8];
  byte local_f0;
  void *local_e0;
  undefined1 auStack_c8 [152];
  
  FUN_006bfa58(local_148,0x18);
  sVar3 = strlen(param_2);
                    /* try { // try from 01670ac4 to 01670adf has its CatchHandler @ 01670b50 */
  FUN_01910e40(local_148 + 2,param_2,sVar3);
  FUN_018fa158(param_1,apuStack_130);
  puVar2 = PTR_PTR_01997930;
  local_148[0] = *(long *)PTR_PTR_01997930;
  uVar1 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_148 + *(long *)(local_148[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_130[0] = PTR_DAT_01997938 + 0x10;
  local_148[2] = uVar1;
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  FUN_018f6ec0(apuStack_130);
  FUN_0068f824(local_148,puVar2 + 8);
  thunk_FUN_018f67a0(auStack_c8);
  return;
}


// ==== 01672404  FUN_01672404  size=1372

void FUN_01672404(undefined8 *param_1,long param_2,long *param_3,long *param_4,undefined8 param_5,
                 int param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  long *plVar9;
  void *pvVar10;
  int *piVar11;
  long *plVar12;
  ulong uVar13;
  int *piVar14;
  double *pdVar15;
  char *pcVar16;
  undefined4 uVar17;
  int *piVar18;
  double dVar19;
  undefined8 *local_100;
  undefined8 *puStack_f8;
  undefined8 *local_f0;
  double dStack_e8;
  undefined8 *local_e0;
  undefined8 *puStack_d8;
  undefined8 *local_d0;
  undefined8 *local_c0;
  undefined8 *puStack_b8;
  undefined8 *local_b0;
  undefined8 *local_a0;
  undefined8 *puStack_98;
  undefined8 *local_90;
  void *local_88;
  void *local_80;
  
  if (param_6 == 0) {
    local_100 = (undefined8 *)CONCAT44(local_100._4_4_,0xffffffff);
    FUN_007a36ac(param_4,(param_3[1] - *param_3 >> 3) * -0x5555555555555555,&local_100);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (*param_3 != param_3[1]) {
                    /* try { // try from 01672480 to 01672493 has its CatchHandler @ 01672970 */
    FUN_01672aac(&local_88,param_2,param_3,param_4);
    local_a0 = (undefined8 *)0x0;
    puStack_98 = (undefined8 *)0x0;
    local_90 = (undefined8 *)0x0;
    pcVar16 = (char *)(param_2 + 0x70);
    if (*pcVar16 == '\0') {
                    /* try { // try from 01672584 to 01672593 has its CatchHandler @ 01672960 */
      FUN_01736098(&local_100,*(undefined8 *)(param_2 + 8),&local_88,1);
      puVar6 = local_a0;
      puVar7 = puStack_98;
      if (local_a0 != (undefined8 *)0x0) {
        while (puVar4 = puVar7, puVar4 != puVar6) {
          pvVar10 = (void *)puVar4[-3];
          puVar7 = puVar4 + -4;
          if (pvVar10 != (void *)0x0) {
            puVar4[-2] = pvVar10;
            free(pvVar10);
          }
        }
        puStack_98 = puVar6;
        free(local_a0);
      }
      puStack_98 = puStack_f8;
      local_a0 = local_100;
      local_90 = local_f0;
    }
    else {
      local_100 = (undefined8 *)0x0;
      puStack_f8 = (undefined8 *)0x0;
      local_f0 = (undefined8 *)0x0;
      for (pvVar10 = local_88; pvVar10 != local_80; pvVar10 = (void *)((long)pvVar10 + 0x10)) {
        piVar18 = (int *)((long)pvVar10 + 8);
                    /* try { // try from 016724f8 to 01672523 has its CatchHandler @ 016729cc */
        local_c0 = (undefined8 *)FUN_01673b30(pcVar16,param_5,*param_3 + (long)*piVar18 * 0x18);
        if (puStack_f8 < local_f0) {
          iVar8 = *piVar18;
          *puStack_f8 = local_c0;
          *(int *)(puStack_f8 + 1) = iVar8;
          puStack_f8 = puStack_f8 + 2;
        }
        else {
          FUN_01672bc4(&local_100,&local_c0,piVar18);
        }
      }
                    /* try { // try from 01672528 to 0167253f has its CatchHandler @ 01672964 */
      FUN_01736404(&local_c0,DAT_00418178,&local_88,&local_100);
      puVar6 = local_a0;
      puVar7 = puStack_98;
      if (local_a0 != (undefined8 *)0x0) {
        while (puVar4 = puVar7, puVar4 != puVar6) {
          pvVar10 = (void *)puVar4[-3];
          puVar7 = puVar4 + -4;
          if (pvVar10 != (void *)0x0) {
            puVar4[-2] = pvVar10;
            free(pvVar10);
          }
        }
        puStack_98 = puVar6;
        free(local_a0);
      }
      puStack_98 = puStack_b8;
      local_a0 = local_c0;
      local_90 = local_b0;
      if (local_100 != (undefined8 *)0x0) {
        puStack_f8 = local_100;
        free(local_100);
      }
    }
                    /* try { // try from 01672624 to 0167262b has its CatchHandler @ 0167296c */
    FUN_017366e8(*(undefined4 *)(param_2 + 0x54),&local_a0);
    uVar13 = (long)puStack_98 - (long)local_a0 >> 5;
    uVar3 = (long)*(int *)(param_2 + 0x50);
    if (uVar13 <= (ulong)(long)*(int *)(param_2 + 0x50)) {
      uVar3 = uVar13;
    }
                    /* try { // try from 0167264c to 01672653 has its CatchHandler @ 01672968 */
    FUN_01672cc8(local_a0,(long)local_a0 + ((long)(uVar3 << 0x20) >> 0x1b),puStack_98,&local_100);
    lVar5 = DAT_00418e78;
    dVar19 = *(double *)(param_2 + (long)*(int *)(param_2 + 0x48) * 8 + 0x58);
    if (DAT_00418620 <= ABS(dVar19 + -1.0)) {
      if (DAT_00418620 <= ABS(dVar19)) {
        uVar17 = 2;
      }
      else {
        uVar17 = 1;
      }
    }
    else {
      uVar17 = 0;
    }
    if (0 < (int)uVar3) {
      puVar1 = PTR_DAT_019a6da0 + 0x10;
      uVar13 = 0;
      puVar2 = PTR_DAT_019a6e20 + 0x10;
      do {
        if (*pcVar16 == '\0') {
          iVar8 = *(int *)(param_2 + 0x1c);
        }
        else {
                    /* try { // try from 01672710 to 0167273b has its CatchHandler @ 016729bc */
          FUN_01673c1c(&local_100,local_a0 + uVar13 * 4 + 1,param_3);
          puStack_d8 = puStack_f8;
          local_e0 = local_100;
          local_d0 = local_f0;
          iVar8 = FUN_01673ba4(pcVar16,param_5,&local_e0);
        }
        piVar18 = (int *)local_a0[uVar13 * 4 + 1];
        piVar11 = (int *)local_a0[uVar13 * 4 + 2];
        if ((ulong)((long)piVar11 - (long)piVar18 >> 2) < (ulong)(long)iVar8) break;
        if (piVar18 == piVar11) {
          puStack_f8 = *(undefined8 **)(param_2 + 0x60);
          local_100 = *(undefined8 **)(param_2 + 0x58);
          local_f0 = *(undefined8 **)(param_2 + 0x68);
          dVar19 = 0.0;
          piVar18 = piVar11;
        }
        else {
          dVar19 = 0.0;
          do {
            piVar14 = piVar18 + 1;
            iVar8 = *piVar18;
            *(int *)(*param_4 + (long)iVar8 * 4) = (int)uVar13 + param_6;
            puStack_f8 = *(undefined8 **)(param_2 + 0x60);
            local_100 = *(undefined8 **)(param_2 + 0x58);
            local_f0 = *(undefined8 **)(param_2 + 0x68);
            pdVar15 = (double *)(*param_3 + (long)iVar8 * 0x18);
            dVar19 = dVar19 + (double)local_100 * *pdVar15 + (double)puStack_f8 * pdVar15[1] +
                              pdVar15[2] * (double)local_f0;
            piVar18 = piVar14;
          } while (piVar11 != piVar14);
          piVar11 = (int *)local_a0[uVar13 * 4 + 1];
          piVar18 = (int *)local_a0[uVar13 * 4 + 2];
        }
        plVar12 = (long *)param_1[1];
        dStack_e8 = -dVar19 / (double)(ulong)((long)piVar18 - (long)piVar11 >> 2);
        if (plVar12 < (long *)param_1[2]) {
          plVar12[0xb] = 0;
          plVar12[0xc] = 0;
          plVar12[10] = 0;
          *plVar12 = (long)puVar1;
          plVar12[3] = (long)&DAT_7fefffffffffffff;
          plVar12[2] = (long)&DAT_7fefffffffffffff;
          plVar12[5] = -0x10000000000001;
          plVar12[4] = -0x10000000000001;
          plVar12[7] = (long)&DAT_7fefffffffffffff;
          plVar12[6] = (long)&DAT_7fefffffffffffff;
          plVar12[9] = -0x10000000000001;
          plVar12[8] = -0x10000000000001;
          plVar12[0xd] = lVar5;
          *(undefined4 *)(plVar12 + 0xe) = 0;
          plVar12[0x10] = 0;
          plVar12[0x11] = 0;
          plVar12[0xf] = 0;
          *(undefined1 *)(plVar12 + 0x12) = 1;
          plVar12[0x13] = 0;
          *(undefined2 *)(plVar12 + 0x14) = 0;
                    /* try { // try from 01672838 to 0167283f has its CatchHandler @ 016729a0 */
          plVar9 = (long *)FUN_0068b3fc(0xe0);
          plVar9[1] = 0;
          *plVar9 = 0;
          plVar9[3] = 0;
          plVar9[2] = 0;
          plVar9[0x19] = 0;
          plVar9[0x18] = 0;
          plVar9[0x1b] = 0;
          plVar9[0x1a] = 0;
          *plVar9 = (long)puVar2;
          plVar9[0x15] = 0;
          plVar9[0x14] = 0;
          plVar9[0x17] = 0;
          plVar9[0x16] = 0;
          plVar9[0x11] = 0;
          plVar9[0x10] = 0;
          plVar9[0x13] = 0;
          plVar9[0x12] = 0;
          plVar9[0xd] = 0;
          plVar9[0xc] = 0;
          plVar9[0xf] = 0;
          plVar9[0xe] = 0;
          plVar9[9] = 0;
          plVar9[8] = 0;
          plVar9[0xb] = 0;
          plVar9[10] = 0;
          plVar9[5] = 0;
          plVar9[4] = 0;
          plVar9[7] = 0;
          plVar9[6] = 0;
          plVar9[2] = 0;
          plVar9[3] = 0;
          plVar9[4] = 0;
          plVar9[5] = 0x3ff0000000000000;
          plVar9[6] = 0;
          plVar9[7] = 0;
          plVar9[8] = 0;
          plVar9[10] = 0;
          plVar9[0xb] = 0;
          plVar9[0xc] = 0;
          plVar9[0xd] = 0x3ff0000000000000;
          plVar9[0xe] = 0;
          plVar9[0xf] = 0;
          plVar9[0x10] = 0;
          plVar9[0x12] = 0;
          plVar9[0x13] = 0;
          plVar9[0x14] = 0;
          plVar9[0x15] = 0x3ff0000000000000;
          plVar9[0x16] = 0;
          plVar9[0x17] = 0;
          plVar9[0x18] = 0;
          *(undefined1 *)(plVar9 + 0x1a) = 0;
          plVar12[0x13] = (long)plVar9;
                    /* try { // try from 016728a4 to 016728ab has its CatchHandler @ 01672984 */
          FUN_0171de30(plVar9,&local_100);
          plVar12 = plVar12 + 0x16;
          param_1[1] = plVar12;
        }
        else {
                    /* try { // try from 016728b8 to 016728c3 has its CatchHandler @ 01672980 */
          FUN_01672f90(param_1,&local_100);
          plVar12 = (long *)param_1[1];
        }
                    /* try { // try from 016728cc to 016728d3 has its CatchHandler @ 016729b8 */
        FUN_0171cfac(plVar12 + -0x16,uVar17);
        uVar13 = uVar13 + 1;
      } while (uVar13 != (uVar3 & 0xffffffff));
    }
    puVar6 = local_a0;
    puVar7 = puStack_98;
    if (local_a0 != (undefined8 *)0x0) {
      while (puVar4 = puVar7, puVar4 != puVar6) {
        pvVar10 = (void *)puVar4[-3];
        puVar7 = puVar4 + -4;
        if (pvVar10 != (void *)0x0) {
          puVar4[-2] = pvVar10;
          free(pvVar10);
        }
      }
      puStack_98 = puVar6;
      free(local_a0);
    }
    if (local_88 != (void *)0x0) {
      local_80 = local_88;
      free(local_88);
    }
  }
  return;
}


// ==== 01672aac  FUN_01672aac  size=248

void FUN_01672aac(undefined8 *param_1,long param_2,long *param_3,long *param_4)

{
  double *pdVar1;
  long lVar2;
  double *pdVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  double local_48;
  int local_34;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_34 = 0;
  lVar4 = *param_3;
  lVar2 = param_3[1];
  if (lVar2 != lVar4) {
    uVar5 = 0;
    do {
      if (*(int *)(*param_4 + uVar5 * 4) == -1) {
        pdVar3 = (double *)(lVar4 + uVar5 * 0x18);
        pdVar1 = (double *)param_1[1];
        local_48 = *(double *)(param_2 + 0x58) * *pdVar3 + *(double *)(param_2 + 0x60) * pdVar3[1] +
                   pdVar3[2] * *(double *)(param_2 + 0x68);
        if (pdVar1 < (double *)param_1[2]) {
          *pdVar1 = local_48;
          *(int *)(pdVar1 + 1) = local_34;
          param_1[1] = pdVar1 + 2;
        }
        else {
                    /* try { // try from 01672b74 to 01672b83 has its CatchHandler @ 01672ba4 */
          FUN_01672bc4(param_1,&local_48,&local_34);
        }
        lVar4 = *param_3;
        lVar2 = param_3[1];
      }
      local_34 = local_34 + 1;
      uVar5 = (ulong)local_34;
      uVar6 = (lVar2 - lVar4 >> 3) * -0x5555555555555555;
    } while (uVar5 <= uVar6 && uVar6 - uVar5 != 0);
  }
  return;
}


// ==== 01672bc4  FUN_01672bc4  size=260

void FUN_01672bc4(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__src;
  undefined4 uVar3;
  void *__dest;
  ulong uVar4;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 4) + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar4 = param_1[2] - (long)__src >> 3;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x7fffffffffffffe < (ulong)(param_1[2] - (long)__src >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)FUN_0068b3fc(uVar1 << 4);
  }
  uVar3 = *param_3;
  puVar2 = (undefined8 *)((long)__dest + ((long)__n >> 4) * 0x10);
  *puVar2 = *param_2;
  *(undefined4 *)(puVar2 + 1) = uVar3;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
  }
  *param_1 = __dest;
  param_1[1] = puVar2 + 2;
  param_1[2] = (void *)((long)__dest + uVar1 * 0x10);
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 01672cc8  FUN_01672cc8  size=420

void FUN_01672cc8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar5 = (long)param_2 - (long)param_1;
  lVar3 = (long)uVar5 >> 5;
  if (0x20 < (long)uVar5) {
    lVar1 = lVar3 + -1;
    if (-1 < lVar3 + -2) {
      lVar1 = lVar3 + -2;
    }
    lVar6 = (lVar1 >> 1) + 1;
    puVar4 = param_1 + (lVar1 >> 1) * 4;
    do {
      FUN_01672e6c(param_1,param_2,param_4,lVar3,puVar4);
      lVar6 = lVar6 + -1;
      puVar4 = puVar4 + -4;
    } while (0 < lVar6);
  }
  puVar4 = param_2;
  if (param_2 != param_3) {
    do {
      lVar1 = puVar4[1];
      lVar6 = puVar4[2];
      if ((ulong)(param_1[2] - param_1[1]) < (ulong)(lVar6 - lVar1)) {
        uVar2 = puVar4[3];
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        uVar7 = *puVar4;
        *puVar4 = *param_1;
        puVar4[1] = param_1[1];
        puVar4[2] = param_1[2];
        puVar4[3] = param_1[3];
        *param_1 = uVar7;
        param_1[1] = lVar1;
        param_1[2] = lVar6;
        param_1[3] = uVar2;
        FUN_01672e6c(param_1,param_2,param_4,lVar3,param_1);
      }
      puVar4 = puVar4 + 4;
    } while (param_3 != puVar4);
  }
  if (0x20 < (long)uVar5) {
    puVar4 = param_2 + -2;
    lVar3 = (uVar5 >> 5) + 1;
    param_2 = param_2 + -4;
    do {
      uVar7 = *param_1;
      uVar9 = param_1[2];
      uVar8 = param_1[1];
      uVar2 = param_1[3];
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      *param_1 = puVar4[-2];
      param_1[1] = puVar4[-1];
      param_1[2] = *puVar4;
      param_1[3] = puVar4[1];
      puVar4[-2] = uVar7;
      *puVar4 = uVar9;
      puVar4[-1] = uVar8;
      puVar4[1] = uVar2;
      FUN_01672e6c(param_1,param_2,param_4,lVar3 + -2,param_1);
      lVar3 = lVar3 + -1;
      puVar4 = puVar4 + -4;
      param_2 = param_2 + -4;
    } while (2 < lVar3);
  }
  return;
}


// ==== 01672e6c  FUN_01672e6c  size=292

void FUN_01672e6c(long param_1,undefined8 param_2,undefined8 param_3,long param_4,
                 undefined8 *param_5)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  if (1 < param_4) {
    lVar4 = param_4 + -1;
    if (-1 < param_4 + -2) {
      lVar4 = param_4 + -2;
    }
    if ((long)param_5 - param_1 >> 5 <= lVar4 >> 1) {
      uVar9 = (long)param_5 - param_1 >> 4 | 1;
      puVar8 = (undefined8 *)(param_1 + uVar9 * 0x20);
      puVar7 = puVar8;
      uVar10 = uVar9;
      if (((long)(uVar9 + 1) < param_4) &&
         (puVar7 = puVar8 + 4, uVar10 = uVar9 + 1,
         (ulong)(puVar8[2] - puVar8[1]) <= (ulong)(puVar8[6] - puVar8[5]))) {
        puVar7 = puVar8;
        uVar10 = uVar9;
      }
      lVar5 = param_5[1];
      lVar6 = param_5[2];
      uVar9 = lVar6 - lVar5;
      if ((ulong)(puVar7[2] - puVar7[1]) <= uVar9) {
        uVar12 = *param_5;
        uVar11 = param_5[3];
        param_5[1] = 0;
        param_5[2] = 0;
        param_5[3] = 0;
        do {
          puVar8 = puVar7;
          *param_5 = *puVar8;
          param_5[1] = puVar8[1];
          param_5[2] = puVar8[2];
          param_5[3] = puVar8[3];
          puVar8[1] = 0;
          puVar8[2] = 0;
          puVar8[3] = 0;
          if (lVar4 >> 1 < (long)uVar10) break;
          uVar3 = uVar10 << 1 | 1;
          uVar1 = uVar10 * 2 + 2;
          puVar2 = (undefined8 *)(param_1 + uVar3 * 0x20);
          puVar7 = puVar2;
          uVar10 = uVar3;
          if (((long)uVar1 < param_4) &&
             (puVar7 = puVar2 + 4, uVar10 = uVar1,
             (ulong)(puVar2[2] - puVar2[1]) <= (ulong)(puVar2[6] - puVar2[5]))) {
            puVar7 = puVar2;
            uVar10 = uVar3;
          }
          param_5 = puVar8;
        } while ((ulong)(puVar7[2] - puVar7[1]) <= uVar9);
        *puVar8 = uVar12;
        puVar8[1] = lVar5;
        puVar8[2] = lVar6;
        puVar8[3] = uVar11;
      }
    }
  }
  return;
}


// ==== 01672f90  FUN_01672f90  size=648

void FUN_01672f90(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  void *pvVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  undefined8 *puVar11;
  
  lVar9 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar9 * 0x2e8ba2e8ba2e8ba3 + 1;
  if (0x1745d1745d1745d < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar7 = param_1[2] - *param_1 >> 4;
  uVar8 = lVar7 * 0x5d1745d1745d1746;
  if (uVar1 <= uVar8) {
    uVar1 = uVar8;
  }
  if (0xba2e8ba2e8ba2d < (ulong)(lVar7 * 0x2e8ba2e8ba2e8ba3)) {
    uVar1 = 0x1745d1745d1745d;
  }
  if (uVar1 == 0) {
    uVar8 = 0;
LAB_01673078:
    lVar7 = DAT_00418e78;
    plVar10 = (long *)(uVar8 + lVar9 * 0x10);
    *plVar10 = (long)(PTR_DAT_019a6da0 + 0x10);
    plVar10[3] = (long)&DAT_7fefffffffffffff;
    plVar10[2] = (long)&DAT_7fefffffffffffff;
    plVar10[5] = -0x10000000000001;
    plVar10[4] = -0x10000000000001;
    plVar10[7] = (long)&DAT_7fefffffffffffff;
    plVar10[6] = (long)&DAT_7fefffffffffffff;
    plVar10[9] = -0x10000000000001;
    plVar10[8] = -0x10000000000001;
    plVar10[0xb] = 0;
    plVar10[0xc] = 0;
    plVar10[10] = 0;
    *(undefined4 *)(plVar10 + 0xe) = 0;
    plVar10[0x10] = 0;
    plVar10[0x11] = 0;
    plVar10[0xf] = 0;
    *(undefined1 *)(plVar10 + 0x12) = 1;
    plVar10[0xd] = lVar7;
    plVar10[0x13] = 0;
    *(undefined2 *)(plVar10 + 0x14) = 0;
                    /* try { // try from 016730dc to 016730e3 has its CatchHandler @ 01673228 */
    plVar6 = (long *)FUN_0068b3fc(0xe0);
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[0x15] = 0;
    plVar6[0x14] = 0;
    plVar6[0x17] = 0;
    plVar6[0x16] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    plVar6[0xf] = 0;
    plVar6[0xe] = 0;
    plVar6[4] = 0;
    plVar6[5] = 0x3ff0000000000000;
    plVar6[0xc] = 0;
    plVar6[0xd] = 0x3ff0000000000000;
    plVar6[0x14] = 0;
    plVar6[0x15] = 0x3ff0000000000000;
    puVar3 = PTR_DAT_019a6e20;
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[3] = 0;
    plVar6[2] = 0;
    plVar6[0x19] = 0;
    plVar6[0x18] = 0;
    plVar6[0x1b] = 0;
    plVar6[0x1a] = 0;
    plVar6[0x11] = 0;
    plVar6[0x10] = 0;
    plVar6[0x13] = 0;
    plVar6[0x12] = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[2] = 0;
    plVar6[3] = 0;
    plVar6[6] = 0;
    plVar6[7] = 0;
    plVar6[8] = 0;
    plVar6[10] = 0;
    plVar6[0xb] = 0;
    plVar6[0xe] = 0;
    plVar6[0xf] = 0;
    plVar6[0x10] = 0;
    plVar6[0x12] = 0;
    plVar6[0x13] = 0;
    plVar6[0x16] = 0;
    plVar6[0x17] = 0;
    plVar6[0x18] = 0;
    *(undefined1 *)(plVar6 + 0x1a) = 0;
    *plVar6 = (long)(puVar3 + 0x10);
    plVar10[0x13] = (long)plVar6;
                    /* try { // try from 01673154 to 0167315b has its CatchHandler @ 01673218 */
    FUN_0171de30(plVar6,param_2);
    puVar2 = (undefined8 *)*param_1;
    puVar11 = (undefined8 *)param_1[1];
    lVar9 = uVar8 + uVar1 * 0xb0;
    if (puVar11 == puVar2) {
      *param_1 = (long)plVar10;
      param_1[1] = (long)(plVar10 + 0x16);
      param_1[2] = lVar9;
    }
    else {
      lVar7 = 0;
      do {
                    /* try { // try from 0167318c to 0167318f has its CatchHandler @ 01673234 */
        FUN_01623018((long)plVar10 + lVar7 + -0xb0,(long)puVar11 + lVar7 + -0xb0);
        lVar7 = lVar7 + -0xb0;
      } while ((long)puVar2 - (long)puVar11 != lVar7);
      puVar2 = (undefined8 *)*param_1;
      puVar11 = (undefined8 *)param_1[1];
      *param_1 = (long)plVar10 + lVar7;
      param_1[1] = (long)(plVar10 + 0x16);
      param_1[2] = lVar9;
      while (puVar11 != puVar2) {
        puVar11 = puVar11 + -0x16;
        (**(code **)*puVar11)(puVar11);
      }
    }
    if (puVar2 == (undefined8 *)0x0) {
      return;
    }
    free((void *)puVar2[-1]);
    return;
  }
  if ((uVar1 < 0x1745d1745d1745e) && (pvVar4 = malloc(uVar1 * 0xb0 + 0x10), pvVar4 != (void *)0x0))
  {
    uVar8 = (long)pvVar4 + 0x10U & 0xfffffffffffffff0;
    *(void **)(uVar8 - 8) = pvVar4;
    if (uVar8 != 0) goto LAB_01673078;
  }
  uVar5 = FUN_01920e78(8);
  FUN_01923740();
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 01673274  FUN_01673274  size=164

void FUN_01673274(long *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *__ptr;
  undefined8 *puVar3;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 local_28;
  
  FUN_017371b4(param_1 + 0x15);
  (**(code **)(*param_1 + 0x10))(param_1);
  local_38 = (undefined8 *)0x0;
  local_30 = (undefined8 *)0x0;
  local_28 = 0;
                    /* try { // try from 016732a4 to 016732b3 has its CatchHandler @ 01673318 */
  FUN_0171cecc(param_1,&local_38,0);
  puVar2 = local_38;
  puVar3 = local_30;
  if (local_38 != (undefined8 *)0x0) {
    while (puVar1 = puVar3, puVar1 != puVar2) {
      puVar3 = puVar1 + -3;
      __ptr = (void *)*puVar3;
      if (__ptr != (void *)0x0) {
        puVar1[-2] = __ptr;
        free(__ptr);
      }
    }
    local_30 = puVar2;
    free(local_38);
  }
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}


// ==== 01673370  FUN_01673370  size=72

void FUN_01673370(long *param_1,undefined8 param_2)

{
  FUN_017371b4(param_1 + 0x15);
  FUN_017370b8(param_1 + 0x15,param_2);
  (**(code **)(*param_1 + 0x10))(param_1);
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}


// ==== 016733b8  FUN_016733b8  size=504

void FUN_016733b8(long param_1)

{
  long lVar1;
  long lVar2;
  double *pdVar3;
  double dVar4;
  undefined1 *puVar5;
  double dVar6;
  undefined1 *puVar7;
  double dVar8;
  double dVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  double dVar13;
  undefined1 *puVar14;
  double dVar15;
  double *local_a0;
  double *local_98;
  void *local_88;
  void *local_80;
  undefined1 *local_70;
  undefined1 *puStack_68;
  undefined1 *local_60;
  undefined1 *local_58;
  double local_50;
  double dStack_48;
  double local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar2 = FUN_0171cec4();
  dVar15 = *(double *)(lVar2 + 0x58);
  dVar13 = *(double *)(lVar2 + 0x50);
  dVar9 = *(double *)(lVar2 + 0x80);
  dVar6 = -*(double *)(lVar2 + 0x60);
  dVar8 = *(double *)(lVar2 + 0x68);
  dVar4 = SQRT(dVar6 * dVar6 + dVar13 * dVar13 + dVar8 * dVar8 + dVar15 * dVar15);
  local_70 = (undefined1 *)(-dVar13 / dVar4);
  puStack_68 = (undefined1 *)(-dVar15 / dVar4);
  local_60 = (undefined1 *)(dVar6 / dVar4);
  local_58 = (undefined1 *)(dVar8 / dVar4);
  dVar15 = dVar9 * (double)local_70 - *(double *)(lVar2 + 0x70) * (double)local_60;
  dVar4 = *(double *)(lVar2 + 0x78) * (double)local_60 - dVar9 * (double)puStack_68;
  dVar13 = *(double *)(lVar2 + 0x70) * (double)puStack_68 -
           *(double *)(lVar2 + 0x78) * (double)local_70;
  dVar13 = dVar13 + dVar13;
  dVar4 = dVar4 + dVar4;
  dVar15 = dVar15 + dVar15;
  local_40 = (dVar13 * (double)local_58 - dVar9) +
             ((double)local_70 * dVar15 - (double)puStack_68 * dVar4);
  local_50 = -*(double *)(lVar2 + 0x70) + dVar4 * (double)local_58 +
             (dVar13 * (double)puStack_68 - (double)local_60 * dVar15);
  dStack_48 = -*(double *)(lVar2 + 0x78) + dVar15 * (double)local_58 +
              ((double)local_60 * dVar4 - dVar13 * (double)local_70);
  FUN_01736904(&local_88,&local_70,param_1 + 0xe0);
                    /* try { // try from 01673490 to 0167349b has its CatchHandler @ 016735e4 */
  FUN_01736a4c(&local_a0,&local_88);
  puStack_68 = &DAT_7fefffffffffffff;
  local_70 = &DAT_7fefffffffffffff;
  local_58 = (undefined1 *)0xffefffffffffffff;
  local_60 = (undefined1 *)0xffefffffffffffff;
  if (local_a0 != local_98) {
    puVar7 = &DAT_7fefffffffffffff;
    puVar5 = (undefined1 *)0xffefffffffffffff;
    puVar10 = (undefined1 *)0xffefffffffffffff;
    puVar11 = &DAT_7fefffffffffffff;
    pdVar3 = local_a0;
    do {
      puVar12 = (undefined1 *)*pdVar3;
      if ((double)puVar12 < (double)puVar11) {
        puVar14 = (undefined1 *)*pdVar3;
        puVar11 = puVar12;
        local_70 = puVar12;
        if ((double)puVar10 < (double)puVar14) goto LAB_01673528;
LAB_016734f8:
        puVar12 = (undefined1 *)pdVar3[1];
      }
      else {
        puVar14 = puVar12;
        if ((double)puVar12 <= (double)puVar10) goto LAB_016734f8;
LAB_01673528:
        puVar12 = (undefined1 *)pdVar3[1];
        puVar10 = puVar14;
        local_60 = puVar14;
      }
      puVar14 = puVar12;
      if ((double)puVar12 < (double)puVar7) {
        puVar14 = (undefined1 *)pdVar3[1];
        puVar7 = puVar12;
        puStack_68 = puVar12;
      }
      if ((double)puVar5 < (double)puVar14) {
        puVar5 = puVar14;
        local_58 = puVar14;
      }
      pdVar3 = pdVar3 + 2;
    } while (local_98 != pdVar3);
  }
                    /* try { // try from 01673560 to 0167356b has its CatchHandler @ 016735b0 */
  FUN_0171cf98(param_1,&local_70);
  if (local_a0 != (double *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  if (local_88 != (void *)0x0) {
    local_80 = local_88;
    free(local_88);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01673600  FUN_01673600  size=248

void FUN_01673600(long param_1,double *param_2,double *param_3)

{
  int iVar1;
  int iVar2;
  double *pdVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double local_50;
  double dStack_48;
  double local_40;
  
  FUN_0171cfb4();
  param_1 = param_1 + 0xa8;
  iVar1 = FUN_01736c18(param_1);
  if (0 < iVar1) {
    iVar1 = 0;
    do {
      pdVar3 = (double *)FUN_01736c08(param_1,iVar1);
      dVar4 = pdVar3[2];
      dVar8 = *param_2;
      dVar7 = param_2[1];
      dVar9 = param_2[2];
      dVar10 = param_2[3];
      dVar11 = dVar9 * *pdVar3 - dVar4 * dVar8;
      dVar6 = pdVar3[1] * dVar8 - dVar7 * *pdVar3;
      dVar5 = dVar7 * dVar4 - dVar9 * pdVar3[1];
      dVar5 = dVar5 + dVar5;
      dVar11 = dVar11 + dVar11;
      dVar6 = dVar6 + dVar6;
      local_50 = *param_3 + *pdVar3 + dVar5 * dVar10 + (dVar7 * dVar6 - dVar9 * dVar11);
      dStack_48 = param_3[1] + pdVar3[1] + dVar11 * dVar10 + (dVar9 * dVar5 - dVar6 * dVar8);
      local_40 = param_3[2] + dVar4 + dVar6 * dVar10 + (dVar8 * dVar11 - dVar7 * dVar5);
      FUN_01737194(param_1,iVar1,&local_50);
      iVar1 = iVar1 + 1;
      iVar2 = FUN_01736c18(param_1);
    } while (iVar1 < iVar2);
  }
  return;
}


// ==== 01673808  FUN_01673808  size=36

void FUN_01673808(long *param_1)

{
  FUN_0171cec4();
  FUN_016ef838();
                    /* WARNING: Could not recover jumptable at 0x01673828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))(param_1);
  return;
}


// ==== 0167382c  FUN_0167382c  size=52

void FUN_0167382c(long param_1,undefined8 param_2)

{
  FUN_01736c34(param_1 + 0xa8);
  FUN_0171cef8(param_1,param_2);
  *(undefined1 *)(param_1 + 0x128) = 0;
  return;
}


// ==== 01673860  FUN_01673860  size=44

void FUN_01673860(long *param_1)

{
  FUN_017370b8(param_1 + 0x15);
  (**(code **)(*param_1 + 0x10))(param_1);
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}


// ==== 0167388c  FUN_0167388c  size=676

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0167388c(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined1 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  undefined8 uVar18;
  ulong uVar19;
  undefined *puVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 *local_170;
  undefined1 *local_168;
  long local_160;
  ulong uStack_158;
  undefined1 auStack_150 [128];
  undefined *local_d0;
  undefined8 uStack_c8;
  ulong local_c0;
  long lStack_b8;
  undefined8 **local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  long local_80;
  long lStack_78;
  undefined8 **local_70;
  
  puVar7 = PTR_DAT_01997348;
  puVar20 = (undefined *)*param_2;
  uVar4 = *(uint *)(param_2 + 1);
  uVar18 = param_2[2];
  uVar5 = *(uint *)(param_2 + 3);
  local_170 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_158 = _UNK_004125e8;
  local_160 = _DAT_004125e0;
  local_168 = auStack_150;
                    /* try { // try from 016738e8 to 016738eb has its CatchHandler @ 01673b0c */
  puVar9 = (undefined1 *)FUN_01804624();
  puVar1 = puVar9 + 0x12;
  do {
    uVar19 = (long)puVar1 - (long)puVar9;
    if (uStack_158 < uVar19 + local_160) {
                    /* try { // try from 01673934 to 0167393b has its CatchHandler @ 01673b08 */
      (*(code *)*local_170)(&local_170);
    }
    uVar11 = uStack_158 - local_160;
    uVar3 = uVar11;
    if (uVar19 <= uVar11) {
      uVar3 = uVar19;
    }
    if (uVar3 != 0) {
      puVar10 = local_168 + local_160;
      puVar13 = puVar9;
      uVar15 = uVar3;
      if ((7 < uVar3) && ((puVar9 + uVar3 <= puVar10 || (local_168 + local_160 + uVar3 <= puVar9))))
      {
        if (uVar3 < 0x20) {
          uVar16 = 0;
        }
        else {
          uVar16 = uVar3 & 0xffffffffffffffe0;
          puVar12 = (undefined8 *)(local_168 + local_160 + 0x10);
          puVar14 = (undefined8 *)(puVar9 + 0x10);
          uVar15 = uVar16;
          do {
            puVar6 = puVar14 + -1;
            uVar21 = puVar14[-2];
            uVar23 = puVar14[1];
            uVar22 = *puVar14;
            uVar15 = uVar15 - 0x20;
            puVar14 = puVar14 + 4;
            puVar12[-1] = *puVar6;
            puVar12[-2] = uVar21;
            puVar12[1] = uVar23;
            *puVar12 = uVar22;
            puVar12 = puVar12 + 4;
          } while (uVar15 != 0);
          if (uVar3 == uVar16) goto LAB_01673904;
          if ((uVar3 & 0x18) == 0) {
            puVar10 = puVar10 + uVar16;
            puVar13 = puVar9 + uVar16;
            uVar15 = uVar3 & 0x1f;
            goto LAB_01673a2c;
          }
        }
        if (uVar11 <= uVar19) {
          uVar19 = uVar11;
        }
        uVar11 = uVar19 & 0xfffffffffffffff8;
        puVar10 = puVar10 + uVar11;
        lVar17 = uVar16 - uVar11;
        puVar12 = (undefined8 *)(local_168 + local_160 + uVar16);
        puVar14 = (undefined8 *)(puVar9 + uVar16);
        do {
          lVar17 = lVar17 + 8;
          *puVar12 = *puVar14;
          puVar12 = puVar12 + 1;
          puVar14 = puVar14 + 1;
        } while (lVar17 != 0);
        puVar13 = puVar9 + uVar11;
        uVar15 = uVar3 - uVar11;
        if (uVar19 == uVar11) goto LAB_01673904;
      }
LAB_01673a2c:
      do {
        uVar15 = uVar15 - 1;
        *puVar10 = *puVar13;
        puVar10 = puVar10 + 1;
        puVar13 = puVar13 + 1;
      } while (uVar15 != 0);
    }
LAB_01673904:
    puVar8 = PTR_DAT_01997350;
    puVar9 = puVar9 + uVar3;
    local_160 = local_160 + uVar3;
    if (puVar9 == puVar1) {
      uStack_88 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 01673a60 to 01673b07 has its CatchHandler @ 01673b0c */
      local_d0 = puVar2;
      local_c0 = local_160;
      lStack_b8 = local_160;
      local_b0 = &local_170;
      local_90 = param_1;
      FUN_0068fde8(&local_d0,"Check \'{}\' failed: ",0x13,0xc,&local_90,0);
      local_c0 = local_160;
      lStack_b8 = local_160;
      local_d0 = puVar2;
      local_b0 = &local_170;
      FUN_0068fde8(&local_d0,param_3,param_4,0,&local_90,0);
      local_c0 = (ulong)uVar4;
      local_a0 = (ulong)uVar5;
      local_90 = puVar8 + 0x10;
      local_70 = &local_170;
      uStack_c8 = 0;
      uStack_a8 = 0;
      lStack_b8 = 0;
      uStack_98 = 0;
      local_80 = local_160;
      lStack_78 = local_160;
      local_d0 = puVar20;
      local_b0 = (undefined8 **)uVar18;
      FUN_0068fde8(&local_90,"\n  {}: {}\n  {}: {}",0x12,0x1c1c,&local_d0,0);
      uVar18 = FUN_0068fc8c(&local_170);
                    /* catch() { ... } // from try @ 01673934 with catch @ 01673b08 */
                    /* catch() { ... } // from try @ 016738e8 with catch @ 01673b0c
                       catch() { ... } // from try @ 01673a60 with catch @ 01673b0c */
      local_170 = (undefined8 *)(puVar7 + 0x10);
      if (local_168 != auStack_150) {
        free(local_168);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar18);
    }
  } while( true );
}


// ==== 01673b30  FUN_01673b30  size=116

undefined1  [16] FUN_01673b30(long param_1,long param_2,double *param_3)

{
  uint uVar1;
  double dVar2;
  double dVar6;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  double dVar7;
  
  dVar2 = *(double *)(param_2 + 0x20) - *param_3;
  dVar6 = *(double *)(param_2 + 0x28) - param_3[1];
  dVar7 = *(double *)(param_2 + 0x30) - param_3[2];
  uVar1 = (uint)(((dVar2 * dVar2 + dVar6 * dVar6 + dVar7 * dVar7) -
                 *(double *)(param_1 + 8) * *(double *)(param_1 + 8)) / *(double *)(param_1 + 0x30))
  ;
  if ((int)uVar1 < 0) {
    auVar4._0_8_ = *(ulong *)(param_1 + 0x18);
    auVar4._8_8_ = 0;
    return auVar4;
  }
  if ((ulong)uVar1 < (ulong)(*(long *)(param_1 + 0x40) - *(long *)(param_1 + 0x38) >> 3)) {
    auVar3._0_8_ = *(ulong *)(*(long *)(param_1 + 0x38) + (ulong)uVar1 * 8);
    auVar3._8_8_ = 0;
    return auVar3;
  }
  auVar5._0_8_ = *(ulong *)(param_1 + 0x20);
  auVar5._8_8_ = 0;
  return auVar5;
}


// ==== 01673ba4  FUN_01673ba4  size=120

int FUN_01673ba4(long param_1,long param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar1 = *(double *)(param_1 + 8);
  dVar2 = *(double *)(param_2 + 0x20) - *param_3;
  dVar3 = *(double *)(param_2 + 0x28) - param_3[1];
  dVar4 = *(double *)(param_2 + 0x30) - param_3[2];
  dVar2 = SQRT(dVar2 * dVar2 + dVar3 * dVar3 + dVar4 * dVar4);
  if (dVar2 < dVar1) {
    return *(int *)(param_1 + 0x28);
  }
  if (*(double *)(param_1 + 0x10) < dVar2) {
    return *(int *)(param_1 + 0x2c);
  }
  return (int)((double)*(int *)(param_1 + 0x28) +
              (double)(*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28)) *
              ((dVar2 - dVar1) / (*(double *)(param_1 + 0x10) - dVar1)));
}


// ==== 01673c1c  FUN_01673c1c  size=148

void FUN_01673c1c(double *param_1,long *param_2,long *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  double *pdVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  int *piVar4;
  
  piVar1 = (int *)*param_2;
  piVar2 = (int *)param_2[1];
  if (piVar1 != piVar2) {
    dVar6 = 0.0;
    dVar7 = 0.0;
    dVar8 = 0.0;
    piVar3 = piVar1;
    do {
      piVar4 = piVar3 + 1;
      pdVar5 = (double *)(*param_3 + (long)*piVar3 * 0x18);
      dVar7 = dVar7 + *pdVar5;
      dVar8 = dVar8 + pdVar5[1];
      dVar6 = dVar6 + pdVar5[2];
      piVar3 = piVar4;
    } while (piVar2 != piVar4);
    if (piVar1 != piVar2) {
      dVar9 = (double)(ulong)((long)piVar2 - (long)piVar1 >> 2);
      param_1[1] = dVar8 / dVar9;
      *param_1 = dVar7 / dVar9;
      param_1[2] = dVar6 / dVar9;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!(inlierIndices.empty())",&DAT_0040e0d9,0);
}


// ==== 01673cb0  FUN_01673cb0  size=680

void FUN_01673cb0(long *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  void *__s;
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  undefined4 *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  lVar4 = *param_1;
  uVar6 = (ulong)param_3;
  param_2 = (int)param_1[1] - param_2;
  uVar11 = lVar4 + (long)(param_2 - param_4) * 4;
  uVar8 = uVar6;
  if (((uVar11 & 3) == 0) && (uVar8 = (ulong)-((uint)uVar11 >> 2) & 3, (long)uVar6 <= (long)uVar8))
  {
    uVar8 = uVar6;
  }
  uVar10 = uVar6 - uVar8;
  uVar14 = uVar10 + 3;
  if (-1 < (long)uVar10) {
    uVar14 = uVar10;
  }
  lVar9 = (long)param_2;
  if (0 < (long)uVar8) {
    if (uVar8 < 8) {
LAB_01673d40:
      uVar11 = 0;
    }
    else {
      puVar13 = (undefined8 *)(lVar4 + (long)param_2 * 4);
      if ((uVar11 < lVar4 + (uVar8 + lVar9) * 4) &&
         (puVar13 < (undefined8 *)(lVar4 + ((uVar8 + lVar9) - (long)param_4) * 4)))
      goto LAB_01673d40;
      uVar11 = uVar8 & 0xfffffffffffffff8;
      uVar3 = uVar11;
      do {
        puVar2 = puVar13 + 1;
        uVar15 = *puVar13;
        uVar17 = puVar13[3];
        uVar16 = puVar13[2];
        puVar1 = (undefined8 *)((long)puVar13 + (long)param_4 * -4);
        uVar3 = uVar3 - 8;
        puVar13 = puVar13 + 4;
        puVar1[1] = *puVar2;
        *puVar1 = uVar15;
        puVar1[3] = uVar17;
        puVar1[2] = uVar16;
      } while (uVar3 != 0);
      if (uVar8 == uVar11) goto LAB_01673d6c;
    }
    lVar12 = uVar8 - uVar11;
    puVar5 = (undefined4 *)(lVar4 + (uVar11 + lVar9) * 4);
    do {
      lVar12 = lVar12 + -1;
      puVar5[-(long)param_4] = *puVar5;
      puVar5 = puVar5 + 1;
    } while (lVar12 != 0);
  }
LAB_01673d6c:
  lVar12 = (uVar14 & 0xfffffffffffffffc) + uVar8;
  if (3 < (long)uVar10) {
    puVar13 = (undefined8 *)(lVar4 + (uVar8 + lVar9) * 4);
    uVar11 = uVar8;
    do {
      uVar15 = *puVar13;
      uVar11 = uVar11 + 4;
      puVar1 = (undefined8 *)((long)puVar13 + (long)param_4 * -4);
      puVar1[1] = puVar13[1];
      *puVar1 = uVar15;
      puVar13 = puVar13 + 2;
    } while ((long)uVar11 < lVar12);
  }
  if (lVar12 < (long)uVar6) {
    uVar10 = (long)uVar10 % 4;
    if (7 < uVar10) {
      lVar7 = uVar8 + (uVar14 & 0xfffffffffffffffc) + lVar9;
      uVar11 = lVar4 + lVar7 * 4;
      if ((lVar4 + (uVar6 + lVar9) * 4 <= (ulong)(lVar4 + (lVar7 - param_4) * 4)) ||
         (lVar4 + ((uVar6 + lVar9) - (long)param_4) * 4 <= uVar11)) {
        uVar8 = uVar10 & 0xfffffffffffffff8;
        lVar12 = lVar12 + uVar8;
        puVar13 = (undefined8 *)(uVar11 + 0x10);
        uVar11 = uVar8;
        do {
          puVar2 = puVar13 + -1;
          uVar15 = puVar13[-2];
          uVar17 = puVar13[1];
          uVar16 = *puVar13;
          puVar1 = (undefined8 *)((long)puVar13 + (long)param_4 * -4);
          uVar11 = uVar11 - 8;
          puVar13 = puVar13 + 4;
          puVar1[-1] = *puVar2;
          puVar1[-2] = uVar15;
          puVar1[1] = uVar17;
          *puVar1 = uVar16;
        } while (uVar11 != 0);
        if (uVar10 == uVar8) goto LAB_01673e50;
      }
    }
    lVar7 = uVar6 - lVar12;
    puVar5 = (undefined4 *)(lVar4 + (lVar12 + lVar9) * 4);
    do {
      lVar7 = lVar7 + -1;
      puVar5[-(long)param_4] = *puVar5;
      puVar5 = puVar5 + 1;
    } while (lVar7 != 0);
  }
LAB_01673e50:
  if ((param_5 & 1) != 0) {
    uVar8 = (ulong)param_4;
    __s = (void *)(*param_1 + (long)((param_2 - param_4) + param_3) * 4);
    uVar11 = uVar8;
    if ((((ulong)__s & 3) == 0) &&
       (uVar11 = (ulong)-((uint)__s >> 2) & 3, (long)uVar8 <= (long)uVar11)) {
      uVar11 = uVar8;
    }
    uVar14 = uVar8 - uVar11;
    uVar6 = uVar14 + 3;
    if (-1 < (long)uVar14) {
      uVar6 = uVar14;
    }
    if (0 < (long)uVar11) {
      memset(__s,0,uVar11 << 2);
    }
    lVar4 = (uVar6 & 0xfffffffffffffffc) + uVar11;
    if (3 < (long)uVar14) {
      lVar9 = lVar4;
      if ((long)uVar14 < 8) {
        lVar9 = uVar11 + 4;
      }
      memset((void *)((long)__s + uVar11 * 4),0,(lVar9 + ~uVar11) * 4 + 0x10 & 0xfffffffffffffff0);
    }
    if (lVar4 < (long)uVar8) {
      memset((void *)((long)__s + lVar4 * 4),0,((long)uVar14 % 4) * 4);
      return;
    }
  }
  return;
}


// ==== 01673f58  FUN_01673f58  size=964

void FUN_01673f58(long *param_1,int param_2,int param_3,int param_4,ulong param_5,int param_6)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  undefined4 *puVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  ulong local_108;
  ulong local_100;
  ulong local_f8;
  long local_f0;
  long lStack_e8;
  long local_e0;
  long local_d0;
  long lStack_c8;
  long local_c0;
  undefined1 auStack_b8 [8];
  ulong *local_b0;
  ulong *puStack_a8;
  undefined1 *local_a0;
  ulong *local_98;
  ulong local_90 [2];
  long local_80;
  ulong local_78 [2];
  long local_68;
  
  iVar1 = (int)param_1[1] - param_2;
  if (param_3 != 0) {
    local_68 = param_1[2];
    lVar7 = *param_1;
    lStack_c8 = (long)iVar1;
    local_d0 = lStack_c8 - param_4;
    local_100 = (ulong)param_3;
    lVar15 = local_68 * lStack_c8;
    lVar2 = local_68 * local_d0;
    if (0 < param_3) {
      lVar4 = (local_68 * 4 + 4) * lStack_c8;
      uVar8 = 0;
      lVar3 = (lStack_c8 - param_4) * 2;
      lVar9 = lVar7 + ((lVar2 + lStack_c8) - (long)param_4) * 4 + 0x10;
      lVar10 = lVar7 + lVar4 + 0x10;
      do {
        if (uVar8 != 0) {
          uVar6 = 0;
          if ((7 < uVar8) && (local_68 == 1)) {
            if ((lVar7 + (lVar3 + uVar8) * 4 < lVar7 + (lStack_c8 * 2 + uVar8 * 2) * 4) &&
               (lVar7 + (lStack_c8 * 2 + uVar8) * 4 < lVar7 + (lVar3 + uVar8 * 2) * 4)) {
              uVar6 = 0;
            }
            else {
              lVar5 = 0;
              uVar12 = uVar8 & 0xfffffffffffffff8;
              uVar6 = uVar8 & 0x7ffffffffffffff8;
              do {
                puVar11 = (undefined8 *)(lVar10 + lVar5);
                uVar17 = puVar11[-2];
                uVar19 = puVar11[1];
                uVar18 = *puVar11;
                puVar16 = (undefined8 *)(lVar9 + lVar5);
                uVar12 = uVar12 - 8;
                lVar5 = lVar5 + local_68 * 0x20;
                puVar16[-1] = puVar11[-1];
                puVar16[-2] = uVar17;
                puVar16[1] = uVar19;
                *puVar16 = uVar18;
              } while (uVar12 != 0);
              if (uVar8 == uVar6) goto LAB_0167401c;
            }
          }
          lVar5 = lVar7 + (uVar8 + local_68 * uVar6) * 4;
          do {
            uVar6 = uVar6 + 1;
            *(undefined4 *)(lVar5 + lVar2 * 4 + lStack_c8 * 4 + (long)param_4 * -4) =
                 *(undefined4 *)(lVar5 + lVar4);
            lVar5 = lVar5 + local_68 * 4;
          } while (uVar8 != uVar6);
        }
LAB_0167401c:
        lVar5 = (uVar8 + uVar8 * local_68) * 4;
        uVar8 = uVar8 + 1;
        lVar10 = lVar10 + 4;
        lVar9 = lVar9 + 4;
        *(undefined4 *)(lVar7 + local_d0 * 4 + lVar2 * 4 + lVar5) =
             *(undefined4 *)(lVar7 + (long)iVar1 * 4 + lVar15 * 4 + lVar5);
      } while (uVar8 != local_100);
      local_68 = param_1[2];
      lVar7 = *param_1;
      lVar15 = local_68 * lStack_c8;
      lVar2 = local_68 * local_d0;
    }
    lStack_c8 = lStack_c8 + param_3;
    lVar7 = lVar7 + lStack_c8 * 4;
    local_78[0] = lVar7 + lVar15 * 4;
    local_108 = lVar7 + lVar2 * 4;
    local_f8 = (ulong)((param_6 + param_2) - param_3);
    lStack_e8 = param_1[1];
    local_f0 = *param_1;
    local_e0 = param_1[2];
    local_b0 = local_90;
    puStack_a8 = local_78;
    local_a0 = auStack_b8;
    local_98 = &local_108;
    local_c0 = local_e0;
    local_90[0] = local_108;
    local_80 = local_e0;
    FUN_00f44fcc(&local_b0);
  }
  if ((param_5 & 1) != 0) {
    local_100 = (ulong)param_3;
    local_d0 = (long)(iVar1 - param_4);
    lVar7 = local_d0 + local_100;
    uVar8 = (ulong)param_4;
    local_108 = *param_1 + lVar7 * 4 + param_1[2] * local_d0 * 4;
    local_e0 = param_1[2];
    lStack_e8 = param_1[1];
    local_f0 = *param_1;
    local_b0 = local_78;
    local_a0 = auStack_b8;
    local_90[0] = local_90[0] & 0xffffffff00000000;
    local_f8 = uVar8;
    lStack_c8 = lVar7;
    local_c0 = local_e0;
    puStack_a8 = local_90;
    local_98 = &local_108;
    local_78[0] = local_108;
    local_68 = local_e0;
    FUN_00f451a4(&local_b0);
    lVar2 = param_1[2];
    lVar9 = *param_1;
    lVar15 = lVar2 * lVar7;
    if (0 < param_4) {
      lVar10 = lVar9 + (lVar2 * 4 + 4) * lVar7;
      uVar6 = 0;
      puVar11 = (undefined8 *)(lVar10 + 0x10);
      do {
        if (uVar6 != 0) {
          uVar12 = 0;
          if ((7 < uVar6) && (lVar2 == 1)) {
            uVar13 = uVar6 & 0xfffffffffffffff8;
            uVar12 = uVar6 & 0x7ffffffffffffff8;
            puVar16 = puVar11;
            do {
              puVar16[-1] = 0;
              puVar16[-2] = 0;
              puVar16[1] = 0;
              *puVar16 = 0;
              uVar13 = uVar13 - 8;
              puVar16 = puVar16 + 4;
            } while (uVar13 != 0);
            if (uVar6 == uVar12) goto LAB_0167421c;
          }
          puVar14 = (undefined4 *)(lVar10 + (uVar6 + lVar2 * uVar12) * 4);
          do {
            uVar12 = uVar12 + 1;
            *puVar14 = 0;
            puVar14 = puVar14 + lVar2;
          } while (uVar6 != uVar12);
        }
LAB_0167421c:
        lVar3 = uVar6 + uVar6 * lVar2;
        uVar6 = uVar6 + 1;
        puVar11 = (undefined8 *)((long)puVar11 + 4);
        *(undefined4 *)(lVar9 + lVar7 * 4 + lVar15 * 4 + lVar3 * 4) = 0;
      } while (uVar6 != uVar8);
      lVar9 = *param_1;
      lVar15 = param_1[2] * lVar7;
    }
    lStack_c8 = (long)(iVar1 + param_3);
    local_f8 = (ulong)((param_6 + param_2) - param_3);
    local_108 = lVar9 + (long)(iVar1 + param_3) * 4 + lVar15 * 4;
    lStack_e8 = param_1[1];
    local_f0 = *param_1;
    local_e0 = param_1[2];
    local_b0 = local_78;
    local_a0 = auStack_b8;
    local_90[0] = local_90[0] & 0xffffffff00000000;
    local_100 = uVar8;
    local_d0 = lVar7;
    local_c0 = local_e0;
    puStack_a8 = local_90;
    local_98 = &local_108;
    local_78[0] = local_108;
    local_68 = local_e0;
    FUN_00f451a4(&local_b0);
  }
  return;
}


// ==== 0167435c  FUN_0167435c  size=944

void FUN_0167435c(undefined1 *param_1,float param_2,long param_3,long param_4,ulong param_5)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  bVar3 = true;
  param_1[4] = 0;
  *param_1 = 1;
  fVar8 = SQRT(*(float *)(param_4 + 0x970) +
               *(float *)(param_4 + 0x970) *
               (*(float *)(param_4 + 0x974) +
               *(float *)(param_4 + 0x974) *
               *(float *)(param_4 + 0x978) * *(float *)(param_4 + 0x978)));
  fVar6 = *(float *)(param_3 + 8) / param_2;
  if (fVar8 >= fVar6) {
    if (((PTR_PTR_019a75f0[0x10] & 0xe) != 0) && ((param_5 & 1) != 0)) {
                    /* try { // try from 016743f8 to 01674413 has its CatchHandler @ 01674720 */
      FUN_006e0c30((double)fVar8,(double)fVar6,PTR_PTR_019a75f0,2,
                   "Bad tracking: large pred-to-fusion. t_predImu_Imu = {} > {}",0x3b);
    }
    bVar3 = false;
    *param_1 = 0;
  }
  fVar10 = *(float *)(param_4 + 0x14);
  fVar11 = *(float *)(param_3 + 0xc) / param_2;
  if (fVar10 >= fVar11) {
    if ((((PTR_PTR_019a75f0[0x10] & 0xe) != 0) && ((param_5 & 1) != 0)) && (fVar8 < fVar6)) {
                    /* try { // try from 0167445c to 01674477 has its CatchHandler @ 0167471c */
      FUN_006e0c30((double)fVar10,(double)fVar11,PTR_PTR_019a75f0,2,
                   "Bad tracking: large covariance-weighted vision correction : {} > {}",0x43);
    }
    bVar3 = false;
    *param_1 = 0;
  }
  iVar2 = *(int *)(param_4 + 0xc);
  iVar5 = (int)((float)*(int *)(param_3 + 4) * param_2);
  iVar4 = iVar2;
  if (iVar2 < iVar5) {
    if (((bVar3) && ((*(uint *)(PTR_PTR_019a75f0 + 0x10) & 0xe) != 0)) && ((param_5 & 1) != 0)) {
                    /* try { // try from 016744f4 to 0167450f has its CatchHandler @ 01674718 */
      FUN_006e0b30(PTR_PTR_019a75f0,2,"Bad tracking: too few inliers. num_inliers = {} < {}",0x34,
                   (long)iVar2,(long)iVar5);
      iVar4 = *(int *)(param_4 + 0xc);
    }
    bVar3 = false;
    *param_1 = 0;
    iVar1 = *(int *)(param_4 + 0x10) + iVar4;
  }
  else {
    iVar1 = *(int *)(param_4 + 0x10) + iVar2;
  }
  if (iVar1 < 1) {
    fVar12 = 0.0;
  }
  else {
    fVar12 = (float)iVar4 / (float)iVar1;
  }
  fVar13 = *(float *)(param_3 + 0x14) * param_2;
  if (fVar13 > fVar12) {
    if (((bVar3) && ((*(uint *)(PTR_PTR_019a75f0 + 0x10) & 0xe) != 0)) && ((param_5 & 1) != 0)) {
                    /* try { // try from 01674574 to 0167458f has its CatchHandler @ 01674714 */
      FUN_006e0c30((double)fVar12,(double)fVar13,PTR_PTR_019a75f0,2,
                   "Bad tracking: Low inliers-to-matches ratio = {} < {}",0x34);
    }
    bVar3 = false;
    *param_1 = 0;
  }
  fVar7 = SQRT(*(float *)(param_4 + 0x8d0) +
               *(float *)(param_4 + 0x8d0) *
               (*(float *)(param_4 + 0x8d4) +
               *(float *)(param_4 + 0x8d4) *
               *(float *)(param_4 + 0x8d8) * *(float *)(param_4 + 0x8d8)));
  fVar14 = *(float *)(param_3 + 0x18) / param_2;
  if (fVar7 >= fVar14) {
    if (((bVar3) && ((*(uint *)(PTR_PTR_019a75f0 + 0x10) & 0xe) != 0)) && ((param_5 & 1) != 0)) {
                    /* try { // try from 016745f8 to 01674613 has its CatchHandler @ 01674710 */
      FUN_006e0c30((double)fVar7,(double)fVar14,PTR_PTR_019a75f0,2,
                   "Bad tracking: velocity_norm = {} > {}",0x25);
    }
    bVar3 = false;
    *param_1 = 0;
  }
  fVar9 = *(float *)(param_4 + 0x8dc) + *(float *)(param_4 + 0x8ec) + *(float *)(param_4 + 0x8fc);
  param_2 = *(float *)(param_3 + 0x1c) / param_2;
  if (fVar9 >= param_2) {
    if (((bVar3) && ((*(uint *)(PTR_PTR_019a75f0 + 0x10) & 0xe) != 0)) && ((param_5 & 1) != 0)) {
                    /* try { // try from 0167466c to 01674687 has its CatchHandler @ 0167470c */
      FUN_006e0c30((double)fVar9,(double)param_2,PTR_PTR_019a75f0,2,
                   "Bad tracking: velocity_cov_sum_eigenval = {} > {}",0x31);
    }
    *param_1 = 0;
  }
  *(float *)(param_1 + 8) = fVar8;
  *(float *)(param_1 + 0xc) = fVar6;
  *(uint *)(param_1 + 0x10) = (uint)(fVar8 < fVar6);
  *(uint *)(param_1 + 0x1c) = (uint)(fVar10 < fVar11);
  *(uint *)(param_1 + 0x28) = (uint)(iVar5 <= iVar2);
  *(float *)(param_1 + 0x14) = fVar10;
  *(float *)(param_1 + 0x18) = fVar11;
  *(float *)(param_1 + 0x2c) = fVar12;
  *(float *)(param_1 + 0x30) = fVar13;
  *(uint *)(param_1 + 0x34) = (uint)(fVar13 <= fVar12);
  *(float *)(param_1 + 0x38) = fVar7;
  *(float *)(param_1 + 0x3c) = fVar14;
  *(uint *)(param_1 + 0x40) = (uint)(fVar7 < fVar14);
  *(ulong *)(param_1 + 0x20) = CONCAT44(iVar5,iVar2);
  *(float *)(param_1 + 0x44) = fVar9;
  *(float *)(param_1 + 0x48) = param_2;
  *(uint *)(param_1 + 0x4c) = (uint)(fVar9 < param_2);
  if (param_1[4] == '\0') {
    param_1[4] = 1;
  }
  return;
}


// ==== 01675b9c  FUN_01675b9c  size=1048

void FUN_01675b9c(undefined8 *param_1,long param_2,uint *param_3,int param_4,int param_5,int param_6
                 ,uint param_7)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  long *plVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  long *plVar8;
  ulong uVar9;
  size_t sVar10;
  long lVar11;
  long lVar12;
  
  *param_1 = param_3;
  if (*(char *)(param_2 + 8) != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)",
                 "A Handle<> instance is being created after the heap had been locked.",0x44);
  }
  uVar6 = *param_3;
  sVar10 = (long)(int)uVar6 * 2;
  *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
  plVar4 = (long *)FUN_016f102c(param_2,sVar10 + 0x10,8);
  *(long **)(param_2 + 0x18) = plVar4;
  *plVar4 = param_2;
  plVar4[1] = (long)(int)uVar6;
  if (uVar6 != 0) {
    memset(plVar4 + 2,0xff,sVar10);
  }
  param_1[1] = plVar4 + 2;
  if (*(char *)(param_2 + 8) != '\0') {
                    /* try { // try from 01675f28 to 01675f43 has its CatchHandler @ 0167617c */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)",
                 "A Handle<> instance is being created after the heap had been locked.",0x44);
  }
  uVar6 = *param_3;
  lVar11 = (long)(int)uVar6;
  *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
                    /* try { // try from 01675c48 to 01675c53 has its CatchHandler @ 0167617c */
  plVar4 = (long *)FUN_016f102c(param_2,lVar11 * 0x28 + 0x10,8);
  *(long **)(param_2 + 0x18) = plVar4;
  *plVar4 = param_2;
  plVar4[1] = lVar11;
  if (uVar6 != 0) {
    plVar8 = plVar4 + 3;
    do {
      *plVar8 = 0;
      plVar8[-1] = 0;
      plVar8[2] = 0;
      plVar8[1] = 0;
      plVar8[3] = 0;
      *(undefined4 *)(plVar8 + -1) = 0xffffffff;
      *(undefined1 *)((long)plVar8 + -4) = 0xff;
      *plVar8 = -1;
      plVar8[1] = -1;
      *(undefined2 *)((long)plVar8 + 0x12) = 5;
      lVar11 = lVar11 + -1;
      plVar8 = plVar8 + 5;
    } while (lVar11 != 0);
  }
  param_1[2] = plVar4 + 2;
  if (*(char *)(param_2 + 8) != '\0') {
                    /* try { // try from 01675f44 to 01675f5f has its CatchHandler @ 01676130 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)",
                 "A Handle<> instance is being created after the heap had been locked.",0x44);
  }
  uVar6 = *param_3;
  lVar11 = (long)(int)uVar6;
  *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
                    /* try { // try from 01675cc8 to 01675cd3 has its CatchHandler @ 01676130 */
  plVar4 = (long *)FUN_016f102c(param_2,lVar11 << 6 | 0x10,8);
  *(long **)(param_2 + 0x18) = plVar4;
  *plVar4 = param_2;
  plVar4[1] = lVar11;
  if (uVar6 != 0) {
    memset(plVar4 + 2,0,lVar11 << 6);
  }
  param_1[3] = plVar4 + 2;
                    /* try { // try from 01675cfc to 01675d03 has its CatchHandler @ 01676000 */
  uVar5 = FUN_016763fc(param_2,(long)(int)*param_3);
  param_1[4] = uVar5;
  if (*(char *)(param_2 + 8) != '\0') {
                    /* try { // try from 01675f60 to 01675f7b has its CatchHandler @ 0167609c */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)",
                 "A Handle<> instance is being created after the heap had been locked.",0x44);
  }
  uVar6 = *param_3;
  sVar10 = (long)(int)uVar6 * 0x28;
  *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
                    /* try { // try from 01675d2c to 01675d37 has its CatchHandler @ 0167609c */
  plVar4 = (long *)FUN_016f102c(param_2,sVar10 + 0x10,8);
  *(long **)(param_2 + 0x18) = plVar4;
  *plVar4 = param_2;
  plVar4[1] = (long)(int)uVar6;
  if (uVar6 != 0) {
    memset(plVar4 + 2,0,sVar10);
  }
  param_1[5] = plVar4 + 2;
  if ((param_7 & 1) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *param_3;
  }
  if (*(char *)(param_2 + 8) == '\0') {
    sVar10 = (long)(int)uVar6 * 4;
    *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
                    /* try { // try from 01675d8c to 01675d97 has its CatchHandler @ 01676050 */
    plVar4 = (long *)FUN_016f102c(param_2,sVar10 + 0x10,8);
    *(long **)(param_2 + 0x18) = plVar4;
    *plVar4 = param_2;
    plVar4[1] = (long)(int)uVar6;
    if (uVar6 != 0) {
      memset(plVar4 + 2,0,sVar10);
    }
    param_1[6] = plVar4 + 2;
    if (*(char *)(param_2 + 8) == '\0') {
      lVar11 = (long)(int)*param_3 * (long)param_4;
      *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
                    /* try { // try from 01675de4 to 01675def has its CatchHandler @ 01676004 */
      plVar4 = (long *)FUN_016f102c(param_2,lVar11 * 0x40 | 0x10,0x10);
      *(long **)(param_2 + 0x18) = plVar4;
      *plVar4 = param_2;
      plVar4[1] = lVar11;
      if ((int)lVar11 != 0) {
        plVar8 = plVar4 + 6;
        do {
          plVar8[-3] = 0;
          plVar8[-4] = 0;
          plVar8[-1] = 0;
          plVar8[-2] = 0;
          plVar8[1] = 0;
          *plVar8 = 0;
          plVar8[3] = 0;
          plVar8[2] = 0;
          *(undefined2 *)(plVar8 + -4) = 0xffff;
          *plVar8 = 0;
          plVar8[1] = 0;
          *(undefined8 *)((long)plVar8 + -0x1c) = 0;
          *(undefined8 *)((long)plVar8 + -0x14) = 0;
          *(undefined4 *)((long)plVar8 + -0xc) = 0;
          *(undefined4 *)(plVar8 + 2) = 0xbf800000;
          lVar11 = lVar11 + -1;
          plVar8 = plVar8 + 8;
        } while (lVar11 != 0);
      }
      param_1[7] = plVar4 + 2;
      *(int *)(param_1 + 8) = param_4;
      uVar3 = *param_3;
      uVar6 = param_5 << 1 | 1;
      uVar9 = (ulong)(uVar6 * uVar6);
      lVar12 = (long)(int)uVar3 * (long)param_6 * uVar9;
                    /* try { // try from 01675e68 to 01675e73 has its CatchHandler @ 01675fb4 */
      lVar11 = FUN_016f102c(param_2,(long)((int)lVar12 + 0x1f),0x10);
      uVar9 = uVar9 & 0xffff;
      puVar1 = (undefined8 *)(lVar11 + lVar12);
      *puVar1 = 0;
      puVar1[1] = 0;
      *(undefined8 *)((long)puVar1 + 0x17) = 0;
      puVar1[2] = 0;
      param_1[9] = uVar9 | uVar9 << 0x20 |
                   (ulong)(uint)((int)((long)(int)uVar3 * (long)param_6) << 0x10) |
                   0x101000000000000;
      param_1[10] = lVar11;
      *(int *)(param_1 + 0xb) = param_5;
      *(int *)((long)param_1 + 0x5c) = param_6;
      uVar6 = *param_3;
      if (0 < (int)uVar6) {
        lVar11 = 0;
        iVar7 = 0;
        do {
          lVar12 = (long)iVar7;
          iVar7 = iVar7 + param_6;
          puVar2 = (undefined1 *)(param_1[4] + lVar11);
          *puVar2 = 0;
          lVar11 = lVar11 + 0x70;
          *(long *)(puVar2 + 8) = param_1[10] + lVar12 * *(short *)((long)param_1 + 0x4c);
        } while ((ulong)uVar6 * 0x70 - lVar11 != 0);
      }
      return;
    }
                    /* try { // try from 01675f98 to 01675fb3 has its CatchHandler @ 01676004 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)",
                 "A Handle<> instance is being created after the heap had been locked.",0x44);
  }
                    /* try { // try from 01675f7c to 01675f97 has its CatchHandler @ 01676050 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!(locked_)","A Handle<> instance is being created after the heap had been locked."
               ,0x44);
}


// ==== 016761c8  FUN_016761c8  size=12

long FUN_016761c8(long *param_1)

{
  return (long)*(short *)(*param_1 + 8);
}


// ==== 016761d4  FUN_016761d4  size=336

void FUN_016761d4(void *param_1,long *param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  ushort uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  byte *pbVar10;
  uint uVar11;
  
  *(long *)((long)param_1 + 0x10) = (long)param_3;
  if (param_3 != 0) {
    memset(param_1,0,(long)param_3 << 2);
  }
  lVar3 = param_2[1];
  uVar5 = *(ushort *)(*param_2 + 4);
  if ((short)uVar5 < 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    do {
      if (-1 < *(short *)(lVar3 + (long)(short)uVar6 * 2)) break;
      uVar6 = (uint)(short)((short)uVar6 + 1);
    } while ((int)uVar6 <= (int)(short)uVar5);
  }
  uVar1 = uVar5 + 1;
  uVar8 = uVar1 & 0xffff;
  uVar2 = 0;
  if (uVar8 == uVar1) {
    uVar2 = uVar6;
  }
  if (uVar8 != (uVar2 & 0xffff)) {
    lVar7 = param_2[2];
    uVar6 = uVar2 & 0xffff | (uint)uVar5 << 0x10;
    do {
      lVar9 = (long)(short)uVar6;
      uVar8 = uVar6;
      uVar1 = uVar6;
      if ((*(char *)(lVar7 + lVar9 * 0x28 + 0x1a) == '\0') &&
         (*(int *)(lVar7 + lVar9 * 0x28 + 8) == param_4)) {
        cVar4 = *(char *)(lVar7 + lVar9 * 0x28 + 0x1e);
        if ((long)cVar4 == -1) {
LAB_01676320:
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
        if ((cVar4 != '\0') && (param_2[7] == 0)) goto LAB_01676320;
        if (cVar4 != '\0') {
          lVar9 = (long)cVar4 << 6;
          pbVar10 = (byte *)(param_2[7] + (long)(int)param_2[8] * (long)(int)(short)uVar6 * 0x40);
          do {
            lVar9 = lVar9 + -0x40;
            *(int *)((long)param_1 + (ulong)*pbVar10 * 4) =
                 *(int *)((long)param_1 + (ulong)*pbVar10 * 4) + 1;
            pbVar10 = pbVar10 + 0x40;
          } while (lVar9 != 0);
        }
      }
      do {
        uVar11 = uVar1;
        uVar2 = uVar11 + 1;
        uVar1 = (uint)(short)uVar2;
        uVar8 = uVar8 & 0xffff0000 | uVar2 & 0xffff;
        if ((int)uVar6 >> 0x10 < (int)uVar1) break;
      } while (*(short *)(lVar3 + (long)(int)uVar1 * 2) < 0);
      uVar6 = uVar8;
    } while ((uint)uVar5 != (uVar11 & 0xffff));
  }
  return;
}


// ==== 01676324  FUN_01676324  size=216

void FUN_01676324(long param_1,short param_2,int param_3,undefined2 *param_4,uint param_5)

{
  char *pcVar1;
  undefined2 *puVar2;
  short sVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  short sVar9;
  undefined8 uVar10;
  
  lVar4 = *(long *)(param_1 + 0x10);
  lVar5 = (long)param_2;
  lVar6 = lVar4 + lVar5 * 0x28;
  piVar7 = (int *)(lVar6 + 8);
  pcVar1 = (char *)(lVar6 + 0x1e);
  if (*piVar7 == param_3) {
    lVar6 = (long)*pcVar1;
  }
  else {
    *pcVar1 = '\0';
    lVar8 = lVar4 + lVar5 * 0x28;
    sVar3 = *(short *)(lVar8 + 0x18);
    lVar6 = 0;
    sVar9 = 0x7ffe;
    if (sVar3 < 0x7ffe) {
      sVar9 = sVar3 + 1;
    }
    *(short *)(lVar8 + 0x18) = sVar9;
  }
  puVar2 = (undefined2 *)
           (*(long *)(param_1 + 0x38) + (long)*(int *)(param_1 + 0x40) * (long)(int)param_2 * 0x40 +
           lVar6 * 0x40);
  *puVar2 = *param_4;
  lVar6 = lVar4 + lVar5 * 0x28;
  *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_4 + 2);
  *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(param_4 + 4);
  *(undefined4 *)(puVar2 + 6) = *(undefined4 *)(param_4 + 6);
  *(undefined4 *)(puVar2 + 8) = *(undefined4 *)(param_4 + 8);
  *(undefined4 *)(puVar2 + 10) = *(undefined4 *)(param_4 + 10);
  uVar10 = *(undefined8 *)(param_4 + 0x10);
  *(undefined8 *)(puVar2 + 0x14) = *(undefined8 *)(param_4 + 0x14);
  *(undefined8 *)(puVar2 + 0x10) = uVar10;
  *(undefined4 *)(puVar2 + 0x18) = *(undefined4 *)(param_4 + 0x18);
  *(char *)(lVar6 + 0x1e) = *(char *)(lVar6 + 0x1e) + '\x01';
  *piVar7 = param_3;
  if ((param_5 & 1) != 0) {
    *(undefined2 *)(lVar4 + lVar5 * 0x28 + 0x1c) = 1;
  }
  return;
}


// ==== 016763fc  FUN_016763fc  size=160

long * FUN_016763fc(long param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  undefined1 auVar4 [16];
  long lVar5;
  
  if (*(char *)(param_1 + 8) == '\0') {
    *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 1;
    plVar1 = (long *)FUN_016f102c(param_1,param_2 * 0x70 + 0x10,8);
    *(long **)(param_1 + 0x18) = plVar1;
    *plVar1 = param_1;
    plVar1[1] = param_2;
    if (param_2 != 0) {
      plVar2 = plVar1 + 10;
      auVar4 = NEON_fmov(0xbf800000,4);
      do {
        plVar2[-3] = 0;
        plVar2[-4] = 0;
        plVar2[-1] = 0;
        plVar2[-2] = 0;
        plVar2[-7] = 0;
        plVar2[-8] = 0;
        plVar2[-5] = 0;
        plVar2[-6] = 0;
        *(undefined1 *)(plVar2 + -8) = 0xff;
        lVar5 = auVar4._8_8_;
        plVar2[1] = lVar5;
        lVar3 = auVar4._0_8_;
        *plVar2 = lVar3;
        plVar2[3] = lVar5;
        plVar2[2] = lVar3;
        plVar2[5] = lVar5;
        plVar2[4] = lVar3;
        param_2 = param_2 + -1;
        plVar2 = plVar2 + 0xe;
      } while (param_2 != 0);
    }
    return plVar1 + 2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!(locked_)","A Handle<> instance is being created after the heap had been locked."
               ,0x44);
}


// ==== 0167649c  FUN_0167649c  size=396

undefined8 FUN_0167649c(byte *param_1)

{
  ulong uVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  byte *pbVar6;
  
  bVar2 = *param_1;
  uVar4 = *(ulong *)(param_1 + 8);
  uVar5 = (ulong)(bVar2 >> 1);
  uVar1 = uVar5;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 3) {
                    /* try { // try from 016764cc to 016764e7 has its CatchHandler @ 01676634 */
    iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,"orb",3);
    if (iVar3 == 0) {
      return 0x2000000004;
    }
    bVar2 = *param_1;
    uVar4 = *(ulong *)(param_1 + 8);
    uVar5 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar5;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 4) {
                    /* try { // try from 0167650c to 01676527 has its CatchHandler @ 0167662c */
    iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,&DAT_0038d492,4);
    if (iVar3 == 0) {
      return 0x2000000008;
    }
    bVar2 = *param_1;
    uVar4 = *(ulong *)(param_1 + 8);
    uVar5 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar5;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 5) {
                    /* try { // try from 0167654c to 01676567 has its CatchHandler @ 01676628 */
    iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,"udeep",5);
    if (iVar3 == 0) {
      return 0x2000000009;
    }
    bVar2 = *param_1;
    uVar4 = *(ulong *)(param_1 + 8);
    uVar5 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar5;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 5) {
                    /* try { // try from 0167658c to 016765a7 has its CatchHandler @ 01676630 */
    iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,"freak",5);
    if (iVar3 == 0) {
      return 0x2800000001;
    }
    bVar2 = *param_1;
    uVar4 = *(ulong *)(param_1 + 8);
    uVar5 = (ulong)(bVar2 >> 1);
  }
  pbVar6 = *(byte **)(param_1 + 0x10);
  if ((bVar2 & 1) == 0) {
    pbVar6 = param_1 + 1;
    uVar4 = uVar5;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","Unsupported descriptor type {} for VegaMapper",0x2d,pbVar6,uVar4);
}


// ==== 01676638  FUN_01676638  size=20

bool FUN_01676638(ushort *param_1)

{
  return 1 < *param_1 - 1;
}


// ==== 0167664c  FUN_0167664c  size=172

undefined8 FUN_0167664c(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  byte local_28 [16];
  void *local_18;
  
  lVar1 = DAT_01a3f028;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_01997318), iVar2 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 0167666c to 01676677 has its CatchHandler @ 0167672c */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 0167667c to 01676683 has its CatchHandler @ 01676714 */
  FUN_01911874(local_28,lVar1 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
                    /* try { // try from 01676690 to 01676697 has its CatchHandler @ 016766f8 */
  uVar3 = FUN_0167649c(local_28);
  if ((local_28[0] & 1) != 0) {
    free(local_18);
  }
  return uVar3;
}


// ==== 01676730  FUN_01676730  size=172

undefined8 FUN_01676730(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  byte local_28 [16];
  void *local_18;
  
  lVar1 = DAT_01a3f030;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_01997318), iVar2 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 01676750 to 0167675b has its CatchHandler @ 01676810 */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 01676760 to 01676767 has its CatchHandler @ 016767f8 */
  FUN_01911874(local_28,lVar1 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
                    /* try { // try from 01676774 to 0167677b has its CatchHandler @ 016767dc */
  uVar3 = FUN_0167649c(local_28);
  if ((local_28[0] & 1) != 0) {
    free(local_18);
  }
  return uVar3;
}


// ==== 01676814  FUN_01676814  size=340

void FUN_01676814(undefined1 *param_1)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  byte local_48 [8];
  long local_40;
  void *local_38;
  
  lVar2 = DAT_01a3f038;
  puVar1 = PTR_DAT_01997318;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_01997318), iVar3 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 01676840 to 0167684b has its CatchHandler @ 016769a4 */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 01676850 to 01676857 has its CatchHandler @ 0167698c */
  FUN_01911874(local_48,lVar2 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
  if ((local_48[0] & 1) == 0) {
    if (1 < local_48[0]) {
LAB_01676888:
      lVar2 = DAT_01a3f038;
      if (((*puVar1 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_01997318), iVar3 != 0)) {
        __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
        FUN_01921464(PTR_DAT_01997318);
      }
                    /* try { // try from 01676894 to 0167689f has its CatchHandler @ 01676988 */
      FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 016768a4 to 016768ab has its CatchHandler @ 01676984 */
      FUN_01911874(local_48,lVar2 + 0x10);
      FUN_01910b6c(PTR_DAT_01997320);
                    /* try { // try from 016768b8 to 016768bf has its CatchHandler @ 01676968 */
      uVar4 = FUN_0167649c(local_48);
      *(undefined8 *)(param_1 + 4) = uVar4;
      *param_1 = 1;
      if ((local_48[0] & 1) == 0) {
        return;
      }
      free(local_38);
      return;
    }
  }
  else {
    free(local_38);
    if (local_40 != 0) goto LAB_01676888;
  }
  *param_1 = 0;
  return;
}


// ==== 016769a8  FUN_016769a8  size=84

void FUN_016769a8(ulong param_1)

{
  long lVar1;
  char local_28 [4];
  undefined8 local_24;
  long local_18;
  
  lVar1 = tpidr_el0;
  local_18 = *(long *)(lVar1 + 0x28);
  if (((param_1 & 1) == 0) || (FUN_01676814(local_28), local_28[0] == '\0')) {
    local_24 = FUN_01676730();
  }
  if (*(long *)(lVar1 + 0x28) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_24);
  }
  return;
}


// ==== 016769fc  FUN_016769fc  size=92

void FUN_016769fc(void)

{
  long lVar1;
  char local_28 [4];
  undefined8 local_24;
  long local_18;
  
  lVar1 = tpidr_el0;
  local_18 = *(long *)(lVar1 + 0x28);
  FUN_01676814(local_28);
  if (local_28[0] == '\0') {
    local_24 = FUN_01676730();
    if (*(long *)(lVar1 + 0x28) != local_18) goto LAB_01676a54;
  }
  else if (*(long *)(lVar1 + 0x28) != local_18) {
LAB_01676a54:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_24);
  }
  return;
}


// ==== 01676cc0  FUN_01676cc0  size=12

void FUN_01676cc0(void)

{
  FUN_016aefd8();
  return;
}


// ==== 01676ccc  FUN_01676ccc  size=732

int FUN_01676ccc(double *param_1,ulong param_2,long param_3,long *param_4,ulong param_5,long param_6
                ,long *param_7,long *param_8)

{
  void *pvVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  ulong uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  uint local_88;
  int local_84;
  int local_80 [2];
  void *local_78;
  void *local_70;
  void *local_68;
  
  param_8[1] = *param_8;
  FUN_00866258(param_8);
  local_78 = (void *)0x0;
  local_70 = (void *)0x0;
  local_68 = (void *)0x0;
  if (param_5 != 0) {
    if (param_5 >> 0x3d != 0) {
                    /* try { // try from 01676fa0 to 01676fa7 has its CatchHandler @ 01676fb0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_78);
    }
                    /* try { // try from 01676d2c to 01676d33 has its CatchHandler @ 01676fb0 */
    local_78 = (void *)FUN_0068b3fc(param_5 << 3);
    pvVar1 = (void *)((long)local_78 + param_5 * 8);
    local_68 = pvVar1;
    memset(local_78,0,param_5 << 3);
    local_70 = pvVar1;
  }
  local_80[0] = 0;
  if (param_2 != 0) {
    if (param_5 == 0) {
      if (param_2 < 2) {
        uVar8 = 0;
      }
      else {
        uVar8 = param_2 & 0xfffffffffffffffe;
        uVar12 = uVar8;
        do {
          uVar12 = uVar12 - 2;
        } while (uVar12 != 0);
        if (param_2 == uVar8) goto LAB_01676f20;
      }
      uVar8 = uVar8 & 0xffffffff;
      do {
        uVar8 = uVar8 + 1;
      } while (uVar8 < param_2);
    }
    else {
      uVar8 = 0;
      do {
        if ((*(ulong *)(*param_4 + (uVar8 >> 3 & 0x1ffffffffffffff8)) >> (uVar8 & 0x3f) & 1) != 0) {
          uVar12 = 0;
          uVar6 = 0x7fffffff;
          local_88 = 0x7fffffff;
          local_84 = -1;
          lVar13 = param_6;
          iVar15 = -1;
          uVar11 = 0x7fffffff;
          do {
            iVar14 = iVar15;
            uVar10 = uVar11;
            uVar3 = local_88;
            iVar4 = local_84;
            if ((*(ulong *)(*param_7 + (uVar12 >> 3 & 0x1ffffffffffffff8)) >> (uVar12 & 0x3f) & 1)
                != 0) {
                    /* try { // try from 01676e14 to 01676e1f has its CatchHandler @ 01676fc8 */
              uVar5 = FUN_016b00dc(param_3 + uVar8 * 0x28,lVar13);
              iVar14 = local_84;
              uVar10 = local_88;
              uVar3 = uVar5;
              iVar4 = (int)uVar12;
              uVar6 = uVar5;
              if (((int)local_88 <= (int)uVar5) &&
                 (iVar14 = (int)uVar12, uVar10 = uVar5, uVar3 = local_88, iVar4 = local_84,
                 uVar6 = local_88, (int)uVar11 <= (int)uVar5)) {
                iVar14 = iVar15;
                uVar10 = uVar11;
              }
            }
            local_84 = iVar4;
            local_88 = uVar3;
            uVar12 = uVar12 + 1;
            lVar13 = lVar13 + 0x28;
            iVar15 = iVar14;
            uVar11 = uVar10;
          } while (param_5 != uVar12);
          if (((local_84 != -1) &&
              ((*(int *)(param_1 + 1) < 0 || ((int)uVar6 <= *(int *)(param_1 + 1))))) &&
             ((iVar14 == -1 ||
              ((uVar10 != 0 && ((double)(int)uVar6 < *param_1 * (double)(int)uVar10)))))) {
            piVar9 = *(int **)((long)local_78 + (long)local_84 * 8);
            if (piVar9 == (int *)0x0) {
              piVar9 = (int *)param_8[1];
              if (piVar9 < (int *)param_8[2]) {
                piVar9[1] = local_84;
                piVar9[2] = uVar6;
                piVar7 = piVar9 + 3;
                *piVar9 = local_80[0];
                param_8[1] = (long)piVar7;
              }
              else {
                    /* try { // try from 01676ecc to 01676edf has its CatchHandler @ 01676fa8 */
                FUN_01676fe4(param_8,local_80,&local_84,&local_88);
                piVar7 = (int *)param_8[1];
              }
              *(int **)((long)local_78 + (long)local_84 * 8) = piVar7 + -3;
            }
            else if ((int)uVar6 < piVar9[2]) {
              *piVar9 = local_80[0];
              piVar9[2] = local_88;
            }
          }
        }
        local_80[0] = local_80[0] + 1;
        uVar8 = (ulong)local_80[0];
      } while (uVar8 < param_2);
    }
  }
LAB_01676f20:
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    lVar13 = *param_8;
    lVar2 = param_8[1];
                    /* try { // try from 01676f30 to 01676f57 has its CatchHandler @ 01676fac */
    uVar8 = FUN_016ec6a0();
    if ((uVar8 & 1) == 0) {
      FUN_01678544(lVar13,lVar2,local_80);
    }
    else {
      FUN_01677290(lVar13,lVar2);
    }
  }
  lVar13 = *param_8;
  lVar2 = param_8[1];
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  return (int)((ulong)(lVar2 - lVar13) >> 2) * -0x55555555;
}


// ==== 01676fe4  FUN_01676fe4  size=304

void FUN_01676fe4(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  ulong uVar1;
  void *__src;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  undefined4 *puVar6;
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
  uVar3 = *param_4;
  puVar6 = (undefined4 *)(lVar4 + ((long)__n >> 2) * 4);
  *puVar6 = *param_2;
  puVar6[1] = uVar2;
  puVar6[2] = uVar3;
  if (0 < (long)__n) {
    memcpy((void *)((long)puVar6 - __n),__src,__n);
  }
  *param_1 = (void *)((long)puVar6 - __n);
  param_1[1] = puVar6 + 3;
  param_1[2] = lVar4 + uVar1 * 0xc;
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


