// module-slam part 229 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0165b310  FUN_0165b310  [none]
//   016631d8  FUN_016631d8  [none]
//   01663388  FUN_01663388  [none]
//   016637e4  FUN_016637e4  [none]
//   01663994  FUN_01663994  [none]
//   01663cf8  FUN_01663cf8  [none]
//   01663ea8  FUN_01663ea8  [none]
//   01664058  FUN_01664058  [none]

// ==== 0165b310  FUN_0165b310  size=25848

/* WARNING: Type propagation algorithm not settling */

void FUN_0165b310(undefined8 *param_1,char *param_2,char *param_3,long *param_4,undefined8 *param_5)

{
  char *pcVar1;
  long *******ppppppplVar2;
  void *pvVar3;
  long ***ppplVar4;
  long ******pppppplVar5;
  byte bVar6;
  int iVar7;
  long lVar8;
  undefined *puVar9;
  long *******ppppppplVar10;
  long *******ppppppplVar11;
  long *****ppppplVar12;
  long *****ppppplVar13;
  undefined1 uVar14;
  bool bVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  int iVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  long lVar28;
  long *plVar29;
  undefined8 *puVar30;
  double *pdVar31;
  long ****pppplVar32;
  ulong uVar33;
  void *__s;
  long lVar34;
  long lVar35;
  long lVar36;
  size_t __n;
  undefined8 uVar37;
  undefined8 uVar38;
  char *pcVar39;
  long *****ppppplVar40;
  undefined *puVar41;
  long *plVar42;
  long *plVar43;
  undefined1 *puVar44;
  long *****ppppplVar45;
  ulong uVar46;
  long *******ppppppplVar47;
  char *pcVar48;
  long ******pppppplVar49;
  uint uVar50;
  long *plVar51;
  long *******ppppppplVar52;
  long *plVar53;
  long *plVar54;
  long *******ppppppplVar55;
  long *plVar56;
  long *******ppppppplVar57;
  double dVar58;
  undefined8 in_stack_fffffffffffffac0;
  undefined8 in_stack_fffffffffffffae0;
  long *******local_4b8;
  long *******local_4b0;
  long *******local_4a8;
  undefined8 local_498;
  long *local_490;
  long local_488;
  long *local_480;
  undefined8 local_478;
  long *local_470;
  undefined1 auStack_468 [8];
  long *local_460;
  long *****local_458;
  long *****local_450;
  long *****local_448;
  long *****local_440;
  void *local_438;
  long *******local_430;
  long *******ppppppplStack_428;
  long *******local_420;
  long *******local_418;
  long *******ppppppplStack_410;
  long *******local_408;
  undefined8 *local_400;
  undefined1 auStack_3c0 [64];
  undefined8 local_380;
  long *******ppppppplStack_378;
  long *******ppppppplStack_370;
  long *******local_368;
  long *******ppppppplStack_360;
  long *******local_358;
  long *local_348;
  long local_340;
  long local_338;
  long ******local_330;
  long *plStack_328;
  long *******local_320;
  char *local_318;
  long *****local_310;
  char *local_308;
  long *****local_300;
  char *local_2f8;
  long *****local_2f0;
  long *local_2e8;
  long *local_2e0;
  long local_2d8;
  long *local_2d0;
  undefined1 auStack_2c8 [8];
  byte local_2c0;
  void *local_2b0;
  long *local_2a0;
  undefined1 auStack_290 [8];
  byte local_288;
  void *local_278;
  long *local_268;
  byte local_258 [8];
  ulong local_250;
  void *local_248;
  long *******local_240;
  long *******ppppppplStack_238;
  long *******local_230;
  long *******local_228;
  long *******ppppppplStack_220;
  long *******local_218;
  undefined8 *local_210;
  char local_208 [8];
  void *local_200;
  void *local_1f8;
  long *****local_198;
  long *****local_190;
  char *local_188;
  long *******local_180;
  long *******ppppppplStack_178;
  long *******ppppppplStack_170;
  long *******local_168;
  long *local_158;
  undefined8 *local_150;
  ulong local_138;
  undefined8 uStack_130;
  void *local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined *local_110 [3];
  undefined8 uStack_f8;
  undefined4 auStack_f0 [30];
  long local_78;
  
  lVar8 = tpidr_el0;
  local_78 = *(long *)(lVar8 + 0x28);
  FUN_00e8c5b8(&local_180,param_2,"layer_type");
  plVar29 = local_158;
  if ((char)local_180 == '\0') {
    uVar14 = true;
  }
  else if (local_150 == (undefined8 *)0x0) {
    uVar14 = false;
  }
  else {
    uVar14 = **(char **)*local_150 == '\0';
  }
  if ((local_158 != (long *)0x0) &&
     (lVar28 = FUN_0192a880(0xffffffffffffffff,local_158 + 1), lVar28 == 0)) {
    (**(code **)(*plVar29 + 0x10))(plVar29);
    FUN_01910a4c(plVar29);
  }
  if (((ulong)ppppppplStack_178 & 1) != 0) {
    free(local_168);
  }
  if ((bool)uVar14) {
    uVar37 = FUN_01920e78(0x10);
                    /* try { // try from 01660a84 to 01660a93 has its CatchHandler @ 01662af8 */
    FUN_00e4f018(&local_180,"Error reading \'%s\': Couldn\'t find \'layer_type\'");
    local_240 = (long *******)&PTR_s_network_yml_019afd08;
    ppppppplStack_238 = (long *******)PTR_FUN_019a74e8;
    local_230 = (long *******)PTR_FUN_019a74f0;
                    /* try { // try from 01660ab8 to 01660acb has its CatchHandler @ 01662a44 */
    FUN_00e5557c(&local_180,&local_240);
    FUN_00e4f280(&local_430);
                    /* try { // try from 01660ad0 to 01660af7 has its CatchHandler @ 016628dc */
    FUN_01911438(uVar37,&local_430);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar37,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  FUN_00e8c5b8(&local_180,param_2,"layer_type");
  if ((char)local_180 == '\0') {
    plVar29 = (long *)FUN_01920e78(0x38);
    local_430 = (long *******)0xffffffffffffffff;
    ppppppplStack_428 = (long *******)CONCAT44(ppppppplStack_428._4_4_,0xffffffff);
                    /* try { // try from 01660b1c to 01660b23 has its CatchHandler @ 01662ae8 */
    FUN_00e8ce9c(&local_240,&ppppppplStack_178);
                    /* try { // try from 01660b24 to 01660b33 has its CatchHandler @ 01662970 */
    FUN_00e8d054(plVar29,&local_430,&local_240);
    *plVar29 = (long)(PTR_DAT_019a2350 + 0x10);
    if (((byte)local_240 & 1) != 0) {
      free(local_230);
    }
    *plVar29 = (long)(PTR_DAT_019a2358 + 0x10);
                    /* try { // try from 01660b64 to 01660b7b has its CatchHandler @ 01662c6c */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar29,PTR_DAT_019a2340,PTR_FUN_019a2348);
  }
                    /* try { // try from 0165b3f4 to 0165b3ff has its CatchHandler @ 01662c6c */
  local_240 = (long *******)&local_180;
  FUN_00e8f198(local_258,&local_240);
  plVar29 = local_158;
  if ((local_158 != (long *)0x0) &&
     (lVar28 = FUN_0192a880(0xffffffffffffffff,local_158 + 1), lVar28 == 0)) {
    (**(code **)(*plVar29 + 0x10))(plVar29);
    FUN_01910a4c(plVar29);
  }
  if (((ulong)ppppppplStack_178 & 1) != 0) {
    free(local_168);
  }
                    /* try { // try from 0165b428 to 0165b43b has its CatchHandler @ 01662c64 */
  FUN_00e8c5b8(&local_180,param_2,"input_dims");
  plVar29 = local_158;
  if ((char)local_180 == '\0') {
    bVar15 = true;
joined_r0x0165b474:
    if (local_158 == (long *)0x0) goto LAB_0165b4e0;
LAB_0165b4d0:
    lVar28 = FUN_0192a880(0xffffffffffffffff,local_158 + 1);
    if (lVar28 != 0) goto LAB_0165b4e0;
    (**(code **)(*plVar29 + 0x10))(plVar29);
    FUN_01910a4c(plVar29);
  }
  else {
    if (local_150 == (undefined8 *)0x0) {
      bVar15 = false;
      goto joined_r0x0165b474;
    }
    bVar15 = **(char **)*local_150 == '\0';
    if (local_158 != (long *)0x0) goto LAB_0165b4d0;
LAB_0165b4e0:
  }
  if (((ulong)ppppppplStack_178 & 1) != 0) {
    free(local_168);
  }
  if (bVar15) {
    uVar37 = FUN_01920e78(0x10);
                    /* try { // try from 01660b88 to 01660b97 has its CatchHandler @ 01662ad8 */
    FUN_00e4f018(&local_180,"Error reading \'%s\': Couldn\'t find \'input_dims\'");
    local_240 = (long *******)&PTR_s_network_yml_019afd08;
    ppppppplStack_238 = (long *******)PTR_FUN_019a74e8;
    local_230 = (long *******)PTR_FUN_019a74f0;
                    /* try { // try from 01660bbc to 01660bcf has its CatchHandler @ 01662a2c */
    FUN_00e5557c(&local_180,&local_240);
    FUN_00e4f280(&local_430);
                    /* try { // try from 01660bd4 to 01660bfb has its CatchHandler @ 016628c4 */
    FUN_01911438(uVar37,&local_430);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar37,PTR_PTR_01998008,PTR_FUN_01998010);
  }
                    /* try { // try from 0165b4f4 to 0165b50b has its CatchHandler @ 01662c60 */
  FUN_00e8c5b8(auStack_290,param_2,"input_dims");
                    /* try { // try from 0165b50c to 0165b51f has its CatchHandler @ 01662c58 */
  FUN_016631d8(&local_180,param_2,"output_dims");
  plVar29 = local_158;
  if ((char)local_180 == '\0') {
    uVar14 = true;
  }
  else if (local_150 == (undefined8 *)0x0) {
    uVar14 = false;
  }
  else {
    uVar14 = **(char **)*local_150 == '\0';
  }
  if ((local_158 != (long *)0x0) &&
     (lVar28 = FUN_0192a880(0xffffffffffffffff,local_158 + 1), lVar28 == 0)) {
    (**(code **)(*plVar29 + 0x10))(plVar29);
    FUN_01910a4c(plVar29);
  }
  if (((byte)ppppppplStack_178 & 1) != 0) {
    free(local_168);
  }
  if ((bool)uVar14) {
    uVar37 = FUN_01920e78(0x10);
                    /* try { // try from 01660c0c to 01660c1b has its CatchHandler @ 01662ac8 */
    FUN_00e4f018(&local_180,"Error reading \'%s\': Couldn\'t find \'output_dims\'");
    local_240 = (long *******)&PTR_s_network_yml_019afd08;
    ppppppplStack_238 = (long *******)PTR_FUN_019a74e8;
    local_230 = (long *******)PTR_FUN_019a74f0;
                    /* try { // try from 01660c40 to 01660c53 has its CatchHandler @ 01662a14 */
    FUN_00e5557c(&local_180,&local_240);
    FUN_00e4f280(&local_430);
                    /* try { // try from 01660c58 to 01660c7f has its CatchHandler @ 016628ac */
    FUN_01911438(uVar37,&local_430);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar37,PTR_PTR_01998008,PTR_FUN_01998010);
  }
                    /* try { // try from 0165b5b4 to 0165b5c7 has its CatchHandler @ 01662c54 */
  FUN_016631d8(auStack_2c8,param_2,"output_dims");
                    /* try { // try from 0165b5c8 to 0165b5d3 has its CatchHandler @ 01662c4c */
  FUN_0165a89c(&local_2d8,auStack_290);
                    /* try { // try from 0165b5d4 to 0165b5df has its CatchHandler @ 01662c44 */
  FUN_0165a89c(&local_2e8,auStack_2c8);
  plVar29 = local_2d0;
  lVar28 = local_2d8;
  if (param_4 != (long *)0x0) {
    if (local_2d0 != (long *)0x0) {
      FUN_0192a820(1,local_2d0 + 1);
    }
    plVar53 = (long *)param_4[1];
    *param_4 = lVar28;
    param_4[1] = (long)plVar29;
    if ((plVar53 != (long *)0x0) &&
       (lVar28 = FUN_0192a880(0xffffffffffffffff,plVar53 + 1), lVar28 == 0)) {
      (**(code **)(*plVar53 + 0x10))(plVar53);
      FUN_01910a4c(plVar53);
    }
  }
  plVar53 = local_2e0;
  plVar29 = local_2e8;
  if (param_5 != (undefined8 *)0x0) {
    if (local_2e0 != (long *)0x0) {
      FUN_0192a820(1,local_2e0 + 1);
    }
    plVar51 = (long *)param_5[1];
    *param_5 = plVar29;
    param_5[1] = plVar53;
    if ((plVar51 != (long *)0x0) &&
       (lVar28 = FUN_0192a880(0xffffffffffffffff,plVar51 + 1), lVar28 == 0)) {
      (**(code **)(*plVar51 + 0x10))(plVar51);
      FUN_01910a4c(plVar51);
    }
  }
  local_310 = (long *****)local_258;
  plStack_328 = (long *)0x0;
  local_330 = (long ******)0x0;
  local_320 = (long *******)0x0;
  local_338 = 0;
  local_340 = 0;
                    /* try { // try from 0165b6c0 to 0165b6cb has its CatchHandler @ 01662c3c */
  local_348 = &local_340;
  local_318 = param_2;
  local_308 = param_2;
  local_300 = local_310;
  local_2f8 = param_2;
  local_2f0 = local_310;
  FUN_016d4c78(&local_240,param_3);
  ppppppplStack_170 = ppppppplStack_238;
  ppppppplStack_178 = local_240;
  ppppppplStack_238 = (long *******)0x0;
  local_240 = (long *******)0x0;
  local_180 = (long *******)0x3961c9;
  local_168 = local_230;
  local_230 = (long *******)0x0;
                    /* try { // try from 0165b6fc to 0165b707 has its CatchHandler @ 01662c14 */
  FUN_0166eeb0(&local_348,&local_180);
  if (((ulong)ppppppplStack_178 & 1) == 0) {
    if (((ulong)local_240 & 1) == 0) goto LAB_0165b718;
LAB_0165b73c:
    free(local_230);
    if (*param_2 != '\0') goto LAB_0165b754;
LAB_0165b7d0:
    local_380 = (long *******)((ulong)local_380._4_4_ << 0x20);
    ppppppplStack_370 = (long *******)0x0;
    ppppppplStack_378 = (long *******)0x0;
    ppppppplStack_360 = (long *******)0x0;
    local_368 = (long *******)0x0;
    local_358 = (long *******)0x0;
  }
  else {
    free(local_168);
    if (((ulong)local_240 & 1) != 0) goto LAB_0165b73c;
LAB_0165b718:
    if (*param_2 == '\0') goto LAB_0165b7d0;
LAB_0165b754:
    if (*(undefined8 **)(param_2 + 0x30) == (undefined8 *)0x0) goto LAB_0165b7d0;
                    /* try { // try from 0165b764 to 0165b76b has its CatchHandler @ 01662a5c */
    FUN_01868870(&local_180,*(undefined8 *)**(undefined8 **)(param_2 + 0x30));
    ppppppplStack_360 = *(long ********)(param_2 + 0x20);
    ppppppplVar55 = *(long ********)(param_2 + 0x28);
    if (ppppppplVar55 == (long *******)0x0) {
      ppppppplStack_378 = ppppppplStack_178;
      local_380 = local_180;
      local_368 = local_168;
      ppppppplStack_370 = ppppppplStack_170;
      local_358 = (long *******)0x0;
    }
    else {
      ppppppplVar47 = ppppppplVar55 + 1;
      FUN_0192a820(1,ppppppplVar47);
      ppppppplStack_378 = ppppppplStack_178;
      local_380 = local_180;
      local_368 = local_168;
      ppppppplStack_370 = ppppppplStack_170;
      local_358 = ppppppplVar55;
      FUN_0192a820(1,ppppppplVar47);
      lVar28 = FUN_0192a880(0xffffffffffffffff,ppppppplVar47);
      if (lVar28 == 0) {
        (*(code *)(*ppppppplVar55)[2])(ppppppplVar55);
        FUN_01910a4c(ppppppplVar55);
      }
    }
  }
  uVar37 = *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
  uVar38 = *(undefined8 *)(PTR_PTR_01997f68 + 0x18);
  ppppppplVar55 = *(long ********)PTR_PTR_01997f68;
  pppppplVar5 = *(long *******)(PTR_PTR_01997f68 + 8);
  puVar41 = PTR_DAT_01997f60 + 0x40;
  pcVar1 = "ANNOTATE_";
  pppppplVar49 = (long ******)(PTR_DAT_01997938 + 0x10);
LAB_0165b868:
  ppppppplVar47 = (long *******)0x0;
  iVar16 = 0;
  if (*param_2 == '\0') {
    ppppppplVar52 = ppppppplVar47;
    ppppppplVar57 = ppppppplVar47;
    if ((int)local_380 != 0) goto LAB_0165b924;
    goto LAB_0165b8ec;
  }
  ppppppplVar57 = (long *******)0x0;
  ppppppplVar52 = (long *******)0x0;
  if (*(undefined8 **)(param_2 + 0x30) == (undefined8 *)0x0) {
LAB_0165b8e0:
    if ((int)local_380 == iVar16) goto LAB_0165b8ec;
LAB_0165b924:
    bVar15 = false;
  }
  else {
                    /* try { // try from 0165b894 to 0165b89b has its CatchHandler @ 01662e48 */
    FUN_0186891c(&local_180,*(undefined8 *)**(undefined8 **)(param_2 + 0x30));
    ppppppplVar47 = *(long ********)(param_2 + 0x28);
    if (ppppppplVar47 == (long *******)0x0) {
      ppppppplVar52 = ppppppplStack_178;
      ppppppplVar57 = ppppppplStack_170;
      iVar16 = (int)local_180;
      if ((int)local_380 != (int)local_180) goto LAB_0165b924;
    }
    else {
      ppppppplVar2 = ppppppplVar47 + 1;
      FUN_0192a820(1,ppppppplVar2);
      ppppppplVar57 = ppppppplStack_170;
      ppppppplVar52 = ppppppplStack_178;
      iVar16 = (int)local_180;
      FUN_0192a820(1,ppppppplVar2);
      lVar28 = FUN_0192a880(0xffffffffffffffff,ppppppplVar2);
      if (lVar28 != 0) goto LAB_0165b8e0;
      (*(code *)(*ppppppplVar47)[2])(ppppppplVar47);
      FUN_01910a4c(ppppppplVar47);
      if ((int)local_380 != iVar16) goto LAB_0165b924;
    }
LAB_0165b8ec:
    if (iVar16 == 2) {
      bVar15 = ppppppplStack_370 == ppppppplVar57;
    }
    else if (iVar16 == 1) {
      bVar15 = ppppppplStack_378 == ppppppplVar52;
    }
    else {
      bVar15 = true;
    }
  }
  if ((ppppppplVar47 != (long *******)0x0) &&
     (lVar28 = FUN_0192a880(0xffffffffffffffff,ppppppplVar47 + 1), lVar28 == 0)) {
    (*(code *)(*ppppppplVar47)[2])(ppppppplVar47);
    FUN_01910a4c(ppppppplVar47);
  }
  ppppppplVar47 = local_358;
  uVar26 = (undefined4)((ulong)in_stack_fffffffffffffac0 >> 0x20);
  uVar27 = (undefined4)((ulong)in_stack_fffffffffffffae0 >> 0x20);
  if (!bVar15) {
                    /* try { // try from 0165b994 to 0165b99f has its CatchHandler @ 01663058 */
    FUN_0165ae64(&local_180,&local_380);
                    /* try { // try from 0165b9a0 to 0165b9ab has its CatchHandler @ 01663060 */
    FUN_0166f0b4(&local_240,&local_180);
    FUN_0165b210(&local_180);
    if (local_208[0] == '\0') {
      plVar29 = (long *)FUN_01920e78(0x38);
      local_430 = (long *******)0xffffffffffffffff;
      ppppppplStack_428 = (long *******)CONCAT44(ppppppplStack_428._4_4_,0xffffffff);
                    /* try { // try from 016605b4 to 016605bb has its CatchHandler @ 01662e38 */
      FUN_00e8ce9c(&local_180,&local_200);
                    /* try { // try from 016605bc to 016605cb has its CatchHandler @ 01662dc8 */
      FUN_00e8d054(plVar29,&local_430,&local_180);
      *plVar29 = (long)(PTR_DAT_019a2350 + 0x10);
      if (((ulong)local_180 & 1) != 0) {
        free(ppppppplStack_170);
      }
      *plVar29 = (long)(PTR_DAT_019a2358 + 0x10);
                    /* try { // try from 016605fc to 01660613 has its CatchHandler @ 01662dc4 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar29,PTR_DAT_019a2340,PTR_FUN_019a2348);
    }
                    /* try { // try from 0165b9c4 to 0165b9cf has its CatchHandler @ 01663070 */
    local_180 = (long *******)local_208;
    FUN_00e8f198(&local_198,&local_180);
    FUN_0165b210(&local_240);
    pcVar48 = (char *)((ulong)&local_198 | 1);
    ppppplVar40 = (long *****)((ulong)local_198 >> 1 & 0x7f);
    if (((ulong)local_198 & 1) != 0) {
      pcVar48 = local_188;
      ppppplVar40 = local_190;
    }
                    /* try { // try from 0165b9f8 to 0165ba03 has its CatchHandler @ 01663080 */
    lVar28 = __strlen_chk("ANNOTATE_",10);
    pcVar39 = pcVar1;
    if ((ppppplVar40 != (long *****)0x0) && (lVar28 != 0)) {
      puVar44 = (undefined1 *)((long)ppppplVar40 + -1);
      if ((undefined1 *)(lVar28 + -1) <= (undefined1 *)((long)ppppplVar40 + -1)) {
        puVar44 = (undefined1 *)(lVar28 + -1);
      }
      puVar44 = puVar44 + 1;
      do {
        if (*pcVar48 != *pcVar39) goto LAB_0165ba54;
        pcVar48 = pcVar48 + 1;
        puVar44 = puVar44 + -1;
        pcVar39 = pcVar39 + 1;
      } while (puVar44 != (undefined1 *)0x0);
    }
    if (pcVar39 == "ANNOTATE_" + lVar28) {
LAB_0165bb50:
      local_180 = (long *******)pppppplVar5;
      local_110[0] = puVar41;
      *(undefined8 *)((long)&local_180 + (long)pppppplVar5[-3]) = uVar37;
      ppppplVar40 = (long *****)local_180[-3];
                    /* try { // try from 0165bb78 to 0165bb83 has its CatchHandler @ 01662f94 */
      FUN_018f68dc((long)&local_180 + (long)ppppplVar40,&ppppppplStack_178);
      *(undefined8 *)((long)&uStack_f8 + (long)ppppplVar40) = 0;
      *(undefined4 *)((long)auStack_f0 + (long)ppppplVar40) = 0xffffffff;
      local_180 = (long *******)(PTR_DAT_01997f60 + 0x18);
      local_110[0] = PTR_DAT_01997f60 + 0x40;
                    /* try { // try from 0165bba8 to 0165bbaf has its CatchHandler @ 01662f9c */
      FUN_018f6ed4(&ppppppplStack_178);
      uStack_130 = 0;
      local_138 = 0;
      uStack_120 = 0;
      local_128 = (void *)0x0;
      local_118 = 0x10;
                    /* try { // try from 0165bbc8 to 0165bbd3 has its CatchHandler @ 01662f58 */
      ppppppplStack_178 = (long *******)pppppplVar49;
      FUN_0165ae64(&local_240,&local_380);
                    /* try { // try from 0165bbd4 to 0165bbdf has its CatchHandler @ 01662f60 */
      FUN_0166f0b4(&local_430,&local_240);
      FUN_0165b210(&local_240);
                    /* try { // try from 0165bbe8 to 0165bbf3 has its CatchHandler @ 01662f6c */
      FUN_0185febc(&local_180,auStack_3c0);
      FUN_0165b210(&local_430);
                    /* try { // try from 0165bbfc to 0165bc07 has its CatchHandler @ 01662f7c */
      FUN_018fa158(&local_430,&ppppppplStack_178);
                    /* try { // try from 0165bc08 to 0165bc13 has its CatchHandler @ 01662f84 */
      FUN_01911874(&local_240,&local_198);
      local_218 = local_420;
      ppppppplStack_220 = ppppppplStack_428;
      local_228 = local_430;
      ppppppplStack_428 = (long *******)0x0;
      local_420 = (long *******)0x0;
      local_430 = (long *******)0x0;
                    /* try { // try from 0165bc2c to 0165bc3b has its CatchHandler @ 01662fa4 */
      plVar29 = (long *)FUN_0068d428(&local_348,&local_448,&local_240);
      if (*plVar29 == 0) {
                    /* try { // try from 0165bdac to 0165bdb7 has its CatchHandler @ 01662fa4 */
        puVar30 = (undefined8 *)FUN_0068b3fc(0x50);
        ppppppplVar11 = local_218;
        ppppppplVar10 = ppppppplStack_220;
        ppppppplVar2 = local_228;
        ppppppplVar57 = local_230;
        ppppppplVar52 = ppppppplStack_238;
        ppppppplVar47 = local_240;
        local_230 = (long *******)0x0;
        ppppppplStack_238 = (long *******)0x0;
        local_240 = (long *******)0x0;
        puVar30[6] = ppppppplVar57;
        puVar30[5] = ppppppplVar52;
        puVar30[4] = ppppppplVar47;
        *puVar30 = 0;
        puVar30[1] = 0;
        puVar30[2] = local_448;
        ppppppplStack_220 = (long *******)0x0;
        local_218 = (long *******)0x0;
        local_228 = (long *******)0x0;
        puVar30[8] = ppppppplVar10;
        puVar30[7] = ppppppplVar2;
        puVar30[9] = ppppppplVar11;
        *plVar29 = (long)puVar30;
        if ((long *)*local_348 != (long *)0x0) {
          puVar30 = (undefined8 *)*plVar29;
          local_348 = (long *)*local_348;
        }
        FUN_0068b434(local_340,puVar30);
        local_338 = local_338 + 1;
      }
      if (((ulong)local_228 & 1) != 0) {
        free(local_218);
      }
      if (((ulong)local_240 & 1) != 0) {
        free(local_230);
      }
      if (((ulong)local_430 & 1) != 0) {
        free(local_420);
      }
      ppppplVar40 = (long *****)((ulong)local_198 >> 1 & 0x7f);
      if (((ulong)local_198 & 1) != 0) {
        ppppplVar40 = local_190;
      }
                    /* try { // try from 0165bc84 to 0165bc9f has its CatchHandler @ 01662dec */
      if ((ppppplVar40 == (long *****)0x8) &&
         (iVar16 = FUN_01912414(&local_198,0,0xffffffffffffffff,"layer_id",8), iVar16 == 0)) {
                    /* try { // try from 0165bca4 to 0165bcaf has its CatchHandler @ 01662cec */
        FUN_018fa158(&local_240,&ppppppplStack_178);
        if (((ulong)local_330 & 1) != 0) {
          free(local_320);
        }
        plStack_328 = (long *)ppppppplStack_238;
        local_330 = (long ******)local_240;
        local_320 = local_230;
      }
      local_180 = ppppppplVar55;
      *(undefined8 *)((long)&local_180 + (long)ppppppplVar55[-3]) = uVar38;
      ppppppplStack_178 = (long *******)(PTR_DAT_01997938 + 0x10);
      if ((local_138 & 1) != 0) {
        free(local_128);
      }
      FUN_018f6ec0(&ppppppplStack_178);
      FUN_0068f824(&local_180,PTR_PTR_01997f68 + 8);
      thunk_FUN_018f67a0(local_110);
    }
    else {
LAB_0165ba54:
      ppppplVar45 = (long *****)(ulong)((byte)local_198 >> 1);
      ppppplVar40 = ppppplVar45;
      if (((ulong)local_198 & 1) != 0) {
        ppppplVar40 = local_190;
      }
      if (ppppplVar40 == (long *****)0x10) {
                    /* try { // try from 0165ba70 to 0165ba8b has its CatchHandler @ 01662df0 */
        iVar16 = FUN_01912414(&local_198,0,0xffffffffffffffff,"layer_test_input",0x10);
        if (iVar16 == 0) goto LAB_0165bb50;
        ppppplVar45 = (long *****)(ulong)((byte)local_198 >> 1);
      }
      ppppplVar40 = ppppplVar45;
      if (((byte)local_198 & 1) != 0) {
        ppppplVar40 = local_190;
      }
      bVar6 = (byte)local_198;
      if (ppppplVar40 == (long *****)&DAT_00000011) {
                    /* try { // try from 0165bab0 to 0165bacb has its CatchHandler @ 01662de0 */
        iVar16 = FUN_01912414(&local_198,0,0xffffffffffffffff,"layer_test_output",0x11);
        if (iVar16 == 0) goto LAB_0165bb50;
        ppppplVar45 = (long *****)(ulong)((byte)local_198 >> 1);
        bVar6 = (byte)local_198;
      }
      ppppplVar40 = ppppplVar45;
      if ((bVar6 & 1) != 0) {
        ppppplVar40 = local_190;
      }
      if (ppppplVar40 == (long *****)0xc) {
                    /* try { // try from 0165baf0 to 0165bb0b has its CatchHandler @ 01662dc0 */
        iVar16 = FUN_01912414(&local_198,0,0xffffffffffffffff,"output_scale",0xc);
        if (iVar16 == 0) goto LAB_0165bb50;
        ppppplVar45 = (long *****)(ulong)((byte)local_198 >> 1);
        bVar6 = (byte)local_198;
      }
      if ((bVar6 & 1) != 0) {
        ppppplVar45 = local_190;
      }
                    /* try { // try from 0165bb30 to 0165bb4b has its CatchHandler @ 01662cf4 */
      if ((ppppplVar45 == (long *****)0x8) &&
         (iVar16 = FUN_01912414(&local_198,0,0xffffffffffffffff,"layer_id",8), iVar16 == 0))
      goto LAB_0165bb50;
    }
    if (((ulong)local_198 & 1) != 0) {
      free(local_188);
    }
    if ((int)local_380 == 2) {
      ppppppplVar47 = ppppppplStack_370 + 2;
      ppppppplStack_370 = ppppppplVar47;
      while ((local_368 != ppppppplVar47 &&
             ((*(char *)***ppppppplVar47 == '\0' ||
              (ppppppplStack_370 = ppppppplVar47, *(char *)**ppppppplVar47[1] == '\0'))))) {
        ppppppplVar47 = ppppppplVar47 + 2;
        ppppppplStack_370 = local_368;
      }
    }
    else if ((int)local_380 == 1) {
      ppppppplStack_378 = ppppppplStack_378 + 1;
    }
    goto LAB_0165b868;
  }
  if ((local_358 != (long *******)0x0) &&
     (lVar28 = FUN_0192a880(0xffffffffffffffff,local_358 + 1), lVar28 == 0)) {
    (*(code *)(*ppppppplVar47)[2])(ppppppplVar47);
    FUN_01910a4c(ppppppplVar47);
  }
  uVar46 = (ulong)(local_258[0] >> 1);
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 0xb) {
                    /* try { // try from 0165bec8 to 0165bee3 has its CatchHandler @ 01662ac4 */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.Identity",0xb);
    if (iVar16 != 0) {
      uVar46 = (ulong)(local_258[0] >> 1);
      goto LAB_0165bef8;
    }
                    /* try { // try from 0165c9b0 to 0165c9b7 has its CatchHandler @ 01662928 */
    plVar51 = (long *)FUN_0068b3fc(0x38);
    plVar51[2] = 0;
    puVar41 = PTR_DAT_019a7298;
    *plVar51 = (long)(PTR_DAT_019a73d8 + 0x10);
    plVar51[1] = 0;
    plVar29 = plVar51 + 3;
    *plVar29 = (long)(puVar41 + 0x10);
    plVar54 = plVar51 + 5;
    *plVar54 = 0;
    plVar51[4] = (long)plVar54;
    plVar51[6] = 0;
    puVar41 = PTR_DAT_019a72d8;
    plVar53 = local_348;
    while (PTR_DAT_019a72d8 = puVar41, plVar53 != &local_340) {
                    /* try { // try from 0165ca30 to 0165ca3f has its CatchHandler @ 01662cc8 */
      FUN_00d112c8(plVar51 + 4,plVar54,plVar53 + 4,plVar53 + 4);
      plVar42 = (long *)plVar53[1];
      puVar41 = PTR_DAT_019a72d8;
      if ((long *)plVar53[1] == (long *)0x0) {
        plVar42 = plVar53 + 2;
        bVar15 = *(long **)*plVar42 != plVar53;
        plVar53 = (long *)*plVar42;
        if (bVar15) {
          do {
            lVar28 = *plVar42;
            plVar42 = (long *)(lVar28 + 0x10);
            plVar53 = (long *)*plVar42;
          } while (*plVar53 != lVar28);
        }
      }
      else {
        do {
          plVar53 = plVar42;
          plVar42 = (long *)*plVar53;
        } while ((long *)*plVar53 != (long *)0x0);
      }
    }
    goto LAB_0165ca10;
  }
LAB_0165bef8:
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 0xd) {
                    /* try { // try from 0165bf08 to 0165bf23 has its CatchHandler @ 01662a64 */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.Sequential",0xd);
    if (iVar16 != 0) {
      uVar46 = (ulong)(local_258[0] >> 1);
      goto LAB_0165bf38;
    }
                    /* try { // try from 0165ca88 to 0165ca8f has its CatchHandler @ 016628f8 */
    plVar51 = (long *)FUN_0068b3fc(0x50);
    plVar51[2] = 0;
    puVar41 = PTR_DAT_019a7298;
    *plVar51 = (long)(PTR_DAT_019a73e0 + 0x10);
    plVar51[1] = 0;
    plVar29 = plVar51 + 3;
    *plVar29 = (long)(puVar41 + 0x10);
    plVar54 = plVar51 + 5;
    *plVar54 = 0;
    plVar51[4] = (long)plVar54;
    plVar51[6] = 0;
    plVar53 = local_348;
    while (plVar53 != &local_340) {
                    /* try { // try from 0165cb10 to 0165cb1f has its CatchHandler @ 01662cbc */
      FUN_00d112c8(plVar51 + 4,plVar54,plVar53 + 4,plVar53 + 4);
      plVar42 = (long *)plVar53[1];
      if ((long *)plVar53[1] == (long *)0x0) {
        plVar42 = plVar53 + 2;
        bVar15 = *(long **)*plVar42 != plVar53;
        plVar53 = (long *)*plVar42;
        if (bVar15) {
          do {
            lVar28 = *plVar42;
            plVar42 = (long *)(lVar28 + 0x10);
            plVar53 = (long *)*plVar42;
          } while (*plVar53 != lVar28);
        }
      }
      else {
        do {
          plVar53 = plVar42;
          plVar42 = (long *)*plVar53;
        } while ((long *)*plVar53 != (long *)0x0);
      }
    }
    plVar51[7] = 0;
    plVar51[8] = 0;
    plVar51[9] = 0;
    puVar41 = PTR_DAT_019a72a0;
LAB_0165caf0:
    plVar51[3] = (long)(puVar41 + 0x10);
    goto LAB_0165e388;
  }
LAB_0165bf38:
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 0xb) {
                    /* try { // try from 0165bf48 to 0165bf63 has its CatchHandler @ 01662a0c */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.Parallel",0xb);
    if (iVar16 == 0) {
                    /* try { // try from 0165cb7c to 0165cb8b has its CatchHandler @ 016628a0 */
      uVar26 = FUN_01663388(&local_2f8,"input_dimension");
                    /* try { // try from 0165cb90 to 0165cb9f has its CatchHandler @ 01662898 */
      uVar27 = FUN_01663388(&local_2f8,"output_dimension");
                    /* try { // try from 0165cba4 to 0165cbab has its CatchHandler @ 01662890 */
      plVar51 = (long *)FUN_0068b3fc(0x58);
      plVar51[2] = 0;
      plVar29 = plVar51 + 3;
      *plVar51 = (long)(PTR_DAT_019a73e8 + 0x10);
      plVar51[1] = 0;
                    /* try { // try from 0165cbc8 to 0165cbdb has its CatchHandler @ 01662888 */
      FUN_01644140(plVar29,uVar26,uVar27,&local_348);
      goto LAB_0165e388;
    }
    uVar46 = (ulong)(local_258[0] >> 1);
  }
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 9) {
                    /* try { // try from 0165bf88 to 0165bfa3 has its CatchHandler @ 01662988 */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.Concat",9);
    if (iVar16 == 0) {
                    /* try { // try from 0165cce8 to 0165ccf7 has its CatchHandler @ 0166264c */
      uVar26 = FUN_01663388(&local_2f8,"dimension");
                    /* try { // try from 0165ccfc to 0165cd03 has its CatchHandler @ 01662644 */
      plVar51 = (long *)FUN_0068b3fc(0x58);
      plVar51[2] = 0;
      plVar29 = plVar51 + 3;
      *plVar51 = (long)(PTR_DAT_019a73f0 + 0x10);
      plVar51[1] = 0;
                    /* try { // try from 0165cd20 to 0165cd2f has its CatchHandler @ 01662640 */
      FUN_01645e5c(plVar29,uVar26,&local_348);
      goto LAB_0165e388;
    }
    uVar46 = (ulong)(local_258[0] >> 1);
  }
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 9) {
                    /* try { // try from 0165bfc8 to 0165bfe3 has its CatchHandler @ 01662934 */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.Narrow",9);
    if (iVar16 != 0) {
      uVar46 = (ulong)(local_258[0] >> 1);
      goto LAB_0165bff8;
    }
                    /* try { // try from 0165cd34 to 0165cd43 has its CatchHandler @ 0166262c */
    iVar16 = FUN_01663388(&local_2f8,"dimension");
                    /* try { // try from 0165cd48 to 0165cd57 has its CatchHandler @ 01662624 */
    iVar17 = FUN_01663388(&local_2f8,"index");
                    /* try { // try from 0165cd5c to 0165cd6b has its CatchHandler @ 0166261c */
    uVar26 = FUN_01663388(&local_2f8,"length");
                    /* try { // try from 0165cd70 to 0165cd77 has its CatchHandler @ 01662614 */
    plVar51 = (long *)FUN_0068b3fc(0x48);
    plVar51[2] = 0;
    puVar41 = PTR_DAT_019a7298;
    *plVar51 = (long)(PTR_DAT_019a73f8 + 0x10);
    plVar51[1] = 0;
    plVar29 = plVar51 + 3;
    *plVar29 = (long)(puVar41 + 0x10);
    plVar54 = plVar51 + 5;
    *plVar54 = 0;
    plVar51[4] = (long)plVar54;
    plVar51[6] = 0;
    puVar41 = PTR_DAT_019a7358;
    plVar53 = local_348;
    while (PTR_DAT_019a7358 = puVar41, plVar53 != &local_340) {
                    /* try { // try from 0165ce00 to 0165ce0f has its CatchHandler @ 01662cb8 */
      FUN_00d112c8(plVar51 + 4,plVar54,plVar53 + 4,plVar53 + 4);
      plVar42 = (long *)plVar53[1];
      puVar41 = PTR_DAT_019a7358;
      if ((long *)plVar53[1] == (long *)0x0) {
        plVar42 = plVar53 + 2;
        bVar15 = *(long **)*plVar42 != plVar53;
        plVar53 = (long *)*plVar42;
        if (bVar15) {
          do {
            lVar28 = *plVar42;
            plVar42 = (long *)(lVar28 + 0x10);
            plVar53 = (long *)*plVar42;
          } while (*plVar53 != lVar28);
        }
      }
      else {
        do {
          plVar53 = plVar42;
          plVar42 = (long *)*plVar53;
        } while ((long *)*plVar53 != (long *)0x0);
      }
    }
    *(int *)(plVar51 + 7) = iVar16 + -1;
    *(int *)((long)plVar51 + 0x3c) = iVar17 + -1;
    plVar51[3] = (long)(puVar41 + 0x10);
    *(undefined4 *)(plVar51 + 8) = uVar26;
    goto LAB_0165e388;
  }
LAB_0165bff8:
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 7) {
                    /* try { // try from 0165c008 to 0165c023 has its CatchHandler @ 01662920 */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.View",7);
    if (iVar16 != 0) {
      uVar46 = (ulong)(local_258[0] >> 1);
      goto LAB_0165c038;
    }
LAB_0165cbe0:
    local_430 = (long *******)0x0;
    ppppppplStack_428 = (long *******)0x0;
    local_420 = (long *******)0x0;
                    /* try { // try from 0165cbe8 to 0165cbfb has its CatchHandler @ 01662880 */
    FUN_016637e4(&local_180,param_2,"size_file");
    plVar29 = local_158;
    if ((char)local_180 == '\0') {
      bVar15 = false;
    }
    else if (local_150 == (undefined8 *)0x0) {
      bVar15 = true;
    }
    else {
      bVar15 = **(char **)*local_150 != '\0';
    }
    if ((local_158 != (long *)0x0) &&
       (lVar28 = FUN_0192a880(0xffffffffffffffff,local_158 + 1), lVar28 == 0)) {
      (**(code **)(*plVar29 + 0x10))(plVar29);
      FUN_01910a4c(plVar29);
    }
    if (((ulong)ppppppplStack_178 & 1) != 0) {
      free(local_168);
    }
    if (bVar15) {
                    /* try { // try from 0165cf9c to 0165cfab has its CatchHandler @ 01662590 */
      FUN_01911874(&local_180,param_3);
      local_168 = (long *******)CONCAT44(local_168._4_4_,*(undefined4 *)(param_3 + 0x18));
                    /* try { // try from 0165cfb4 to 0165cfc7 has its CatchHandler @ 01662578 */
      FUN_01663994(&local_380,&local_318,"size_file");
                    /* try { // try from 0165cfc8 to 0165cfd3 has its CatchHandler @ 01662560 */
      FUN_01911874(&local_240,&local_380);
                    /* try { // try from 0165cfd4 to 0165cfdf has its CatchHandler @ 01662540 */
      FUN_0184716c(&local_180,&local_240);
      if (((ulong)local_240 & 1) != 0) {
        free(local_230);
      }
      if (((ulong)local_380 & 1) != 0) {
        free(ppppppplStack_370);
      }
                    /* try { // try from 0165d000 to 0165d00f has its CatchHandler @ 01662538 */
      FUN_0167f44c(&local_240,&local_180,1);
      if ((local_240 == (long *******)0x0) ||
         (lVar28 = FUN_019224f4(local_240,PTR_PTR_019a7400,PTR_DAT_019a7408,0),
         ppppppplVar55 = ppppppplStack_238, lVar28 == 0)) {
        uVar37 = FUN_01920e78(0x10);
                    /* try { // try from 01661304 to 0166130f has its CatchHandler @ 01662524 */
        FUN_019114c0(uVar37,"In nn.View, expected size_file to be a DoubleTensor.");
                    /* try { // try from 01661310 to 0166132b has its CatchHandler @ 01662a10 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar37,PTR_PTR_01998008,PTR_FUN_01998010);
      }
      if (ppppppplStack_238 != (long *******)0x0) {
        FUN_0192a820(1,ppppppplStack_238 + 1);
      }
                    /* try { // try from 0165d04c to 0165d07f has its CatchHandler @ 01662a10 */
      uVar33 = FUN_016873d4(lVar28);
      ppppppplVar52 = ppppppplStack_428;
      ppppppplVar47 = local_430;
      if ((ulong)((long)local_420 - (long)local_430 >> 2) < uVar33) {
        if (uVar33 >> 0x3e != 0) {
                    /* try { // try from 01661664 to 0166166f has its CatchHandler @ 01662a10 */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        ppppppplVar57 = (long *******)FUN_0068b3fc(uVar33 << 2);
        __n = (long)ppppppplVar52 - (long)ppppppplVar47;
        ppppppplVar52 = (long *******)((long)ppppppplVar57 + uVar33 * 4);
        if (0 < (long)__n) {
          memcpy(ppppppplVar57,ppppppplVar47,__n);
        }
        local_430 = ppppppplVar57;
        ppppppplStack_428 = (long *******)((long)ppppppplVar57 + __n);
        local_420 = ppppppplVar52;
        if (ppppppplVar47 != (long *******)0x0) {
          free(ppppppplVar47);
        }
      }
                    /* try { // try from 0165d0b8 to 0165d0d7 has its CatchHandler @ 01662a10 */
      pdVar31 = (double *)FUN_01682048(lVar28);
      lVar34 = FUN_01682048(lVar28);
      lVar28 = FUN_016873d4(lVar28);
      for (; pdVar31 != (double *)(lVar34 + lVar28 * 8); pdVar31 = pdVar31 + 1) {
        local_380._4_4_ = (uint)((ulong)local_380 >> 0x20);
        local_380 = (long *******)CONCAT44(local_380._4_4_,(int)*pdVar31);
        if (ppppppplStack_428 < local_420) {
          *(int *)ppppppplStack_428 = (int)*pdVar31;
          ppppppplStack_428 = (long *******)((long)ppppppplStack_428 + 4);
        }
        else {
                    /* try { // try from 0165d180 to 0165d18b has its CatchHandler @ 01662b08 */
          FUN_006c160c(&local_430,&local_380);
        }
      }
      if ((ppppppplVar55 != (long *******)0x0) &&
         (lVar28 = FUN_0192a880(0xffffffffffffffff,ppppppplVar55 + 1), lVar28 == 0)) {
        (**(code **)((long)*ppppppplVar55 + 0x10))(ppppppplVar55);
        FUN_01910a4c(ppppppplVar55);
      }
      ppppppplVar55 = ppppppplStack_238;
      if ((ppppppplStack_238 != (long *******)0x0) &&
         (lVar28 = FUN_0192a880(0xffffffffffffffff,ppppppplStack_238 + 1), lVar28 == 0)) {
        (**(code **)((long)*ppppppplVar55 + 0x10))(ppppppplVar55);
        FUN_01910a4c(ppppppplVar55);
      }
      if (((ulong)local_180 & 1) != 0) {
        free(ppppppplStack_170);
      }
    }
    else {
      if ((local_2e8 == (long *)0x0) ||
         (lVar28 = FUN_019224f4(local_2e8,PTR_PTR_019a71d0,PTR_DAT_019a71d8,0), plVar29 = local_2e0,
         lVar28 == 0)) {
        uVar37 = FUN_01920e78(0x10);
                    /* try { // try from 01661278 to 01661287 has its CatchHandler @ 01662580 */
        FUN_00e4f018(&local_180,"nn.View expects a tensor as input; got %s");
                    /* try { // try from 01661288 to 01661297 has its CatchHandler @ 016622b4 */
        FUN_016405a8(&local_198,0);
        ppppppplStack_238 = (long *******)PTR_FUN_019a1fd8;
        local_230 = (long *******)PTR_FUN_019a1fe0;
                    /* try { // try from 016612b4 to 016612c7 has its CatchHandler @ 01662184 */
        local_240 = (long *******)&local_198;
        FUN_00e5557c(&local_180,&local_240);
        FUN_00e4f280(&local_380);
                    /* try { // try from 016612cc to 016612f3 has its CatchHandler @ 01661e88 */
        FUN_01911438(uVar37,&local_380);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar37,PTR_PTR_01998008,PTR_FUN_01998010);
      }
      if (local_2e0 != (long *)0x0) {
        FUN_0192a820(1,local_2e0 + 1);
      }
                    /* try { // try from 0165d1d0 to 0165d1d7 has its CatchHandler @ 01662558 */
      FUN_00854be8(&local_180,lVar28 + 8);
      if (1 < (ulong)((long)ppppppplStack_178 - (long)local_180 >> 2)) {
        uVar33 = 1;
        do {
          uVar26 = *(undefined4 *)((long)local_180 + uVar33 * 4);
          local_240 = (long *******)CONCAT44(local_240._4_4_,uVar26);
          if (ppppppplStack_428 < local_420) {
            *(undefined4 *)ppppppplStack_428 = uVar26;
            ppppppplStack_428 = (long *******)((long)ppppppplStack_428 + 4);
          }
          else {
                    /* try { // try from 0165d22c to 0165d237 has its CatchHandler @ 01662a6c */
            FUN_006c160c(&local_430,&local_240);
          }
          uVar33 = uVar33 + 1;
        } while (uVar33 < (ulong)((long)ppppppplStack_178 - (long)local_180 >> 2));
      }
      if (local_180 != (long *******)0x0) {
        ppppppplStack_178 = local_180;
        free(local_180);
      }
      if ((plVar29 != (long *)0x0) &&
         (lVar28 = FUN_0192a880(0xffffffffffffffff,plVar29 + 1), lVar28 == 0)) {
        (**(code **)(*plVar29 + 0x10))(plVar29);
        FUN_01910a4c(plVar29);
      }
    }
                    /* try { // try from 0165d274 to 0165d27b has its CatchHandler @ 0166287c */
    plVar51 = (long *)FUN_0068b3fc(0x50);
    plVar51[2] = 0;
    plVar29 = plVar51 + 3;
    *plVar51 = (long)(PTR_DAT_019a7410 + 0x10);
    plVar51[1] = 0;
                    /* try { // try from 0165d298 to 0165d2a7 has its CatchHandler @ 01662868 */
    FUN_01652438(plVar29,&local_430,&local_348);
    if (local_430 == (long *******)0x0) goto LAB_0165e388;
    ppppppplStack_428 = local_430;
    ppppppplVar55 = local_430;
    goto LAB_0165e384;
  }
LAB_0165c038:
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 10) {
                    /* try { // try from 0165c048 to 0165c063 has its CatchHandler @ 016628f4 */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.Flatten",10);
    if (iVar16 == 0) goto LAB_0165cbe0;
    uVar46 = (ulong)(local_258[0] >> 1);
  }
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 0x15) {
                    /* try { // try from 0165c088 to 0165c0a3 has its CatchHandler @ 01662804 */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.SpatialConvolution",0x15);
    if (iVar16 != 0) {
      uVar46 = (ulong)(local_258[0] >> 1);
      goto LAB_0165c0b8;
    }
LAB_0165cc2c:
                    /* try { // try from 0165cc2c to 0165cc3b has its CatchHandler @ 016627fc */
    iVar16 = FUN_01663388(&local_2f8,"n_input_plane");
                    /* try { // try from 0165cc40 to 0165cc4f has its CatchHandler @ 016627f4 */
    iVar17 = FUN_01663388(&local_2f8,"n_output_plane");
                    /* try { // try from 0165cc54 to 0165cc63 has its CatchHandler @ 016627ec */
    iVar18 = FUN_01663388(&local_2f8,&DAT_003b074c);
                    /* try { // try from 0165cc68 to 0165cc77 has its CatchHandler @ 016627e4 */
    iVar19 = FUN_01663388(&local_2f8,&DAT_003b1a81);
                    /* try { // try from 0165cc7c to 0165cc8b has its CatchHandler @ 016627dc */
    uVar27 = FUN_01663388(&local_2f8,&DAT_003b075a);
                    /* try { // try from 0165cc90 to 0165cc9f has its CatchHandler @ 016627d4 */
    uVar20 = FUN_01663388(&local_2f8,&DAT_003b1a8b);
                    /* try { // try from 0165cca4 to 0165ccb7 has its CatchHandler @ 016627cc */
    FUN_01663cf8(&local_180,param_2,&DAT_003b0758);
    plVar29 = local_158;
    if ((char)local_180 == '\0') {
      bVar15 = false;
    }
    else if (local_150 == (undefined8 *)0x0) {
      bVar15 = true;
    }
    else {
      bVar15 = **(char **)*local_150 != '\0';
    }
    if ((local_158 != (long *)0x0) &&
       (lVar28 = FUN_0192a880(0xffffffffffffffff,local_158 + 1), lVar28 == 0)) {
      (**(code **)(*plVar29 + 0x10))(plVar29);
      FUN_01910a4c(plVar29);
    }
    if (((ulong)ppppppplStack_178 & 1) != 0) {
      free(local_168);
    }
    if (bVar15) {
                    /* try { // try from 0165d300 to 0165d30f has its CatchHandler @ 016624fc */
      uVar21 = FUN_01663388(&local_2f8,&DAT_003b0758);
    }
    else {
      uVar21 = 0;
    }
                    /* try { // try from 0165d31c to 0165d32f has its CatchHandler @ 016627c4 */
    FUN_01663cf8(&local_180,param_2,&DAT_003b1a89);
    plVar29 = local_158;
    if ((char)local_180 == '\0') {
      bVar15 = false;
    }
    else if (local_150 == (undefined8 *)0x0) {
      bVar15 = true;
    }
    else {
      bVar15 = **(char **)*local_150 != '\0';
    }
    if ((local_158 != (long *)0x0) &&
       (lVar28 = FUN_0192a880(0xffffffffffffffff,local_158 + 1), lVar28 == 0)) {
      (**(code **)(*plVar29 + 0x10))(plVar29);
      FUN_01910a4c(plVar29);
    }
    if (((ulong)ppppppplStack_178 & 1) != 0) {
      free(local_168);
    }
    if (bVar15) {
                    /* try { // try from 0165d3b8 to 0165d3c7 has its CatchHandler @ 016624f4 */
      uVar24 = FUN_01663388(&local_2f8,&DAT_003b1a89);
    }
    else {
      uVar24 = 0;
    }
                    /* try { // try from 0165d3d4 to 0165d3e7 has its CatchHandler @ 016627bc */
    FUN_01663ea8(&local_180,param_2,"group");
    plVar29 = local_158;
    if ((char)local_180 == '\0') {
      bVar15 = false;
    }
    else if (local_150 == (undefined8 *)0x0) {
      bVar15 = true;
    }
    else {
      bVar15 = **(char **)*local_150 != '\0';
    }
    if ((local_158 != (long *)0x0) &&
       (lVar28 = FUN_0192a880(0xffffffffffffffff,local_158 + 1), lVar28 == 0)) {
      (**(code **)(*plVar29 + 0x10))(plVar29);
      FUN_01910a4c(plVar29);
    }
    if (((ulong)ppppppplStack_178 & 1) != 0) {
      free(local_168);
    }
    if (bVar15) {
                    /* try { // try from 0165d470 to 0165d47f has its CatchHandler @ 016624ec */
      iVar23 = FUN_01663388(&local_2f8,"group");
    }
    else {
      iVar23 = 1;
    }
                    /* try { // try from 0165d48c to 0165d49b has its CatchHandler @ 016627b4 */
    FUN_01911874(&local_240,param_3);
    local_228 = (long *******)CONCAT44(local_228._4_4_,*(undefined4 *)(param_3 + 0x18));
                    /* try { // try from 0165d4a4 to 0165d4b7 has its CatchHandler @ 016627ac */
    FUN_01663994(&local_430,&local_318,"weights_file");
                    /* try { // try from 0165d4b8 to 0165d4c3 has its CatchHandler @ 01662798 */
    FUN_01911874(&local_180,&local_430);
                    /* try { // try from 0165d4c4 to 0165d4cf has its CatchHandler @ 01662780 */
    FUN_0184716c(&local_240,&local_180);
    if (((ulong)local_180 & 1) != 0) {
      free(ppppppplStack_170);
    }
    if (((ulong)local_430 & 1) != 0) {
      free(local_420);
    }
                    /* try { // try from 0165d4f0 to 0165d4ff has its CatchHandler @ 01662778 */
    FUN_01911874(&local_430,param_3);
    local_418 = (long *******)CONCAT44(local_418._4_4_,*(undefined4 *)(param_3 + 0x18));
                    /* try { // try from 0165d508 to 0165d51b has its CatchHandler @ 01662774 */
    FUN_01663994(&local_380,&local_318,"bias_file");
                    /* try { // try from 0165d51c to 0165d527 has its CatchHandler @ 0166275c */
    FUN_01911874(&local_180,&local_380);
                    /* try { // try from 0165d528 to 0165d533 has its CatchHandler @ 01662744 */
    FUN_0184716c(&local_430,&local_180);
    if (((ulong)local_180 & 1) != 0) {
      free(ppppppplStack_170);
    }
    if (((ulong)local_380 & 1) != 0) {
      free(ppppppplStack_370);
    }
                    /* try { // try from 0165d554 to 0165d563 has its CatchHandler @ 01662740 */
    FUN_0167f44c(&local_180,&local_240,1);
    if (local_180 == (long *******)0x0) {
      local_4a8 = (long *******)0x0;
      lVar28 = 0;
    }
    else {
      lVar28 = FUN_019224f4(local_180,PTR_PTR_019a7400,PTR_DAT_019a7408,0);
      if ((lVar28 == 0) || (ppppppplStack_178 == (long *******)0x0)) {
        local_4a8 = (long *******)0x0;
      }
      else {
        local_4a8 = ppppppplStack_178;
        FUN_0192a820(1,ppppppplStack_178 + 1);
      }
    }
    ppppppplVar55 = ppppppplStack_178;
    if ((ppppppplStack_178 != (long *******)0x0) &&
       (lVar34 = FUN_0192a880(0xffffffffffffffff,ppppppplStack_178 + 1), lVar34 == 0)) {
      (*(code *)(*ppppppplVar55)[2])(ppppppplVar55);
      FUN_01910a4c(ppppppplVar55);
    }
    if (lVar28 == 0) {
      uVar37 = FUN_01920e78(0x10);
                    /* try { // try from 01661340 to 0166134b has its CatchHandler @ 016624e8 */
      FUN_019114c0(uVar37,"weights tensor is of wrong format (expected DoubleTensor)");
                    /* try { // try from 0166134c to 01661363 has its CatchHandler @ 0166260c */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar37,PTR_PTR_01998008,PTR_FUN_01998010);
    }
    if (*(long *)(lVar28 + 8) == 2) {
      pppppplVar49 = (long ******)**(undefined8 **)(lVar28 + 0x10);
      if ((pppppplVar49 != (long ******)(long)iVar17) ||
         ((*(undefined8 **)(lVar28 + 0x10))[1] != (long)(iVar18 * iVar16 * iVar19))) {
        uVar37 = FUN_01920e78(0x10);
                    /* try { // try from 01661378 to 01661387 has its CatchHandler @ 016624e4 */
        FUN_00e4f018(&local_180,
                     "Invalid weights matrix dimension; expected (nOutputPlane) x (nInputPlane * kW * kH) but got %s"
                    );
                    /* try { // try from 01661388 to 01661397 has its CatchHandler @ 016622a8 */
        FUN_01683584(&local_448,lVar28);
        ppppppplStack_378 = (long *******)PTR_FUN_019a1fd8;
        ppppppplStack_370 = (long *******)PTR_FUN_019a1fe0;
                    /* try { // try from 016613b0 to 016613c3 has its CatchHandler @ 0166216c */
        local_380 = (long *******)&local_448;
        FUN_00e5557c(&local_180,&local_380);
        FUN_00e4f280(&local_198);
                    /* try { // try from 016613c8 to 016613ef has its CatchHandler @ 01661e80 */
        FUN_01911438(uVar37,&local_198);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar37,PTR_PTR_01998008,PTR_FUN_01998010);
      }
                    /* try { // try from 0165d6e8 to 0165d6ef has its CatchHandler @ 016624c8 */
      local_180 = (long *******)FUN_0068b3fc(0x20);
      ppppppplStack_178 = local_180 + 4;
      *local_180 = pppppplVar49;
      local_180[1] = (long ******)(long)iVar16;
      local_180[2] = (long ******)(long)iVar19;
      local_180[3] = (long ******)(long)iVar18;
                    /* try { // try from 0165d714 to 0165d71f has its CatchHandler @ 016624a8 */
      ppppppplStack_170 = ppppppplStack_178;
      FUN_016830b4(lVar28,&local_180);
      if (local_180 != (long *******)0x0) {
        ppppppplStack_178 = local_180;
        free(local_180);
      }
    }
    else {
      if (*(long *)(lVar28 + 8) != 4) {
        uVar37 = FUN_01920e78(0x10);
                    /* try { // try from 016614c4 to 016614cf has its CatchHandler @ 016622ac */
        FUN_019114c0(uVar37,"Invalid weights matrix; expected a 2- or 4-dimensional tensor.");
                    /* try { // try from 016614d0 to 016614e7 has its CatchHandler @ 0166260c */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar37,PTR_PTR_01998008,PTR_FUN_01998010);
      }
      plVar29 = *(long **)(lVar28 + 0x10);
      if (*plVar29 != (long)iVar17) {
LAB_0165d638:
        uVar37 = FUN_01920e78(0x10);
                    /* try { // try from 0165d648 to 0165d657 has its CatchHandler @ 01662700 */
        FUN_00e4f018(&local_180,
                     "Invalid weights matrix dimension; expected (nOutputPlane) x (nInputPlane) x (kW) x (kH) but got %s"
                    );
                    /* try { // try from 0165d658 to 0165d667 has its CatchHandler @ 016624cc */
        FUN_01683584(&local_448,lVar28);
        ppppppplStack_378 = (long *******)PTR_FUN_019a1fd8;
        ppppppplStack_370 = (long *******)PTR_FUN_019a1fe0;
                    /* try { // try from 0165d680 to 0165d693 has its CatchHandler @ 01662438 */
        local_380 = (long *******)&local_448;
        FUN_00e5557c(&local_180,&local_380);
        FUN_00e4f280(&local_198);
                    /* try { // try from 0165d698 to 0165d6bf has its CatchHandler @ 01662084 */
        FUN_01911438(uVar37,&local_198);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar37,PTR_PTR_01998008,PTR_FUN_01998010);
      }
      iVar7 = 0;
      if (iVar23 != 0) {
        iVar7 = iVar16 / iVar23;
      }
      if (((plVar29[1] != (long)iVar7) || (plVar29[2] != (long)iVar19)) ||
         (plVar29[3] != (long)iVar18)) goto LAB_0165d638;
    }
                    /* try { // try from 0165d730 to 0165d743 has its CatchHandler @ 016626f4 */
    FUN_0167f44c(&local_180,&local_430,1);
    if (local_180 == (long *******)0x0) {
      lVar34 = 0;
LAB_0165d7b8:
      local_4b0 = (long *******)0x0;
    }
    else {
      lVar34 = FUN_019224f4(local_180,PTR_PTR_019a7400,PTR_DAT_019a7408,0);
      if ((lVar34 == 0) || (ppppppplStack_178 == (long *******)0x0)) goto LAB_0165d7b8;
      local_4b0 = ppppppplStack_178;
      FUN_0192a820(1,ppppppplStack_178 + 1);
    }
    ppppppplVar55 = ppppppplStack_178;
    if ((ppppppplStack_178 != (long *******)0x0) &&
       (lVar35 = FUN_0192a880(0xffffffffffffffff,ppppppplStack_178 + 1), lVar35 == 0)) {
      (*(code *)(*ppppppplVar55)[2])(ppppppplVar55);
      FUN_01910a4c(ppppppplVar55);
    }
    if (lVar34 == 0) {
      uVar37 = FUN_01920e78(0x10);
                    /* try { // try from 01661404 to 0166140f has its CatchHandler @ 0166248c */
      FUN_019114c0(uVar37,"bias tensor is of wrong format (expected DoubleTensor)");
                    /* try { // try from 01661410 to 01661427 has its CatchHandler @ 01662488 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar37,PTR_PTR_01998008,PTR_FUN_01998010);
    }
    if ((*(long *)(lVar34 + 8) == 0) || (**(long **)(lVar34 + 0x10) != (long)iVar17)) {
      uVar37 = FUN_01920e78(0x10);
                    /* try { // try from 01661168 to 01661177 has its CatchHandler @ 016626ac */
      FUN_00e4f018(&local_180,"Invalid bias matrix dimension; expected (nOutputPlane) but got %s");
                    /* try { // try from 01661178 to 01661187 has its CatchHandler @ 01662468 */
      FUN_01683584(&local_448,lVar34);
      ppppppplStack_378 = (long *******)PTR_FUN_019a1fd8;
      ppppppplStack_370 = (long *******)PTR_FUN_019a1fe0;
                    /* try { // try from 016611a0 to 016611b3 has its CatchHandler @ 01662410 */
      local_380 = (long *******)&local_448;
      FUN_00e5557c(&local_180,&local_380);
      FUN_00e4f280(&local_198);
                    /* try { // try from 016611b8 to 016611df has its CatchHandler @ 0166204c */
      FUN_01911438(uVar37,&local_198);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar37,PTR_PTR_01998008,PTR_FUN_01998010);
    }
                    /* try { // try from 0165d808 to 0165d80f has its CatchHandler @ 01662698 */
    plVar51 = (long *)FUN_0068b3fc(0x170);
    plVar51[2] = 0;
    plVar29 = plVar51 + 3;
    *plVar51 = (long)(PTR_DAT_019a7418 + 0x10);
    plVar51[1] = 0;
                    /* try { // try from 0165d82c to 0165d86b has its CatchHandler @ 01662674 */
    FUN_01654e18(plVar29,lVar28,lVar34,iVar16,iVar17,iVar18,iVar19,uVar27,CONCAT44(uVar26,uVar20),
                 uVar21,uVar24,iVar23,&local_348);
    if ((local_4b0 != (long *******)0x0) &&
       (lVar28 = FUN_0192a880(0xffffffffffffffff,local_4b0 + 1), lVar28 == 0)) {
      (*(code *)(*local_4b0)[2])(local_4b0);
LAB_0165d898:
      FUN_01910a4c(local_4b0);
    }
joined_r0x0165de9c:
    if ((local_4a8 != (long *******)0x0) &&
       (lVar28 = FUN_0192a880(0xffffffffffffffff,local_4a8 + 1), lVar28 == 0)) {
      (*(code *)(*local_4a8)[2])(local_4a8);
      FUN_01910a4c(local_4a8);
    }
    goto LAB_0165e368;
  }
LAB_0165c0b8:
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 0x17) {
                    /* try { // try from 0165c0c8 to 0165c0e3 has its CatchHandler @ 0166263c */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.SpatialConvolutionMM",0x17);
    if (iVar16 == 0) goto LAB_0165cc2c;
    uVar46 = (ulong)(local_258[0] >> 1);
  }
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 0x18) {
                    /* try { // try from 0165c108 to 0165c123 has its CatchHandler @ 01662608 */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"cudnn.SpatialConvolution",0x18);
    if (iVar16 == 0) goto LAB_0165cc2c;
    uVar46 = (ulong)(local_258[0] >> 1);
  }
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 0x15) {
                    /* try { // try from 0165c148 to 0165c163 has its CatchHandler @ 016625bc */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.SpatialSubSampling",0x15);
    if (iVar16 == 0) {
                    /* try { // try from 0165d8a0 to 0165d8af has its CatchHandler @ 01662270 */
      iVar16 = FUN_01663388(&local_2f8,"n_input_plane");
                    /* try { // try from 0165d8b4 to 0165d8c3 has its CatchHandler @ 01662268 */
      uVar26 = FUN_01663388(&local_2f8,&DAT_003b074c);
                    /* try { // try from 0165d8c8 to 0165d8d7 has its CatchHandler @ 01662260 */
      uVar27 = FUN_01663388(&local_2f8,&DAT_003b1a81);
                    /* try { // try from 0165d8dc to 0165d8eb has its CatchHandler @ 01662258 */
      uVar20 = FUN_01663388(&local_2f8,&DAT_003b075a);
                    /* try { // try from 0165d8f0 to 0165d8ff has its CatchHandler @ 01662250 */
      uVar21 = FUN_01663388(&local_2f8,&DAT_003b1a8b);
                    /* try { // try from 0165d904 to 0165d913 has its CatchHandler @ 01662248 */
      FUN_01911874(&local_240,param_3);
      local_228 = (long *******)CONCAT44(local_228._4_4_,*(undefined4 *)(param_3 + 0x18));
                    /* try { // try from 0165d91c to 0165d92f has its CatchHandler @ 01662240 */
      FUN_01663994(&local_430,&local_318,"weights_file");
                    /* try { // try from 0165d930 to 0165d93b has its CatchHandler @ 0166223c */
      FUN_01911874(&local_180,&local_430);
                    /* try { // try from 0165d93c to 0165d947 has its CatchHandler @ 01662238 */
      FUN_0184716c(&local_240,&local_180);
      if (((ulong)local_180 & 1) != 0) {
        free(ppppppplStack_170);
      }
      if (((ulong)local_430 & 1) != 0) {
        free(local_420);
      }
                    /* try { // try from 0165d968 to 0165d977 has its CatchHandler @ 01662230 */
      FUN_01911874(&local_430,param_3);
      local_418 = (long *******)CONCAT44(local_418._4_4_,*(undefined4 *)(param_3 + 0x18));
                    /* try { // try from 0165d980 to 0165d993 has its CatchHandler @ 0166222c */
      FUN_01663994(&local_380,&local_318,"bias_file");
                    /* try { // try from 0165d994 to 0165d99f has its CatchHandler @ 01662228 */
      FUN_01911874(&local_180,&local_380);
                    /* try { // try from 0165d9a0 to 0165d9ab has its CatchHandler @ 01662224 */
      FUN_0184716c(&local_430,&local_180);
      if (((ulong)local_180 & 1) != 0) {
        free(ppppppplStack_170);
      }
      if (((ulong)local_380 & 1) != 0) {
        free(ppppppplStack_370);
      }
                    /* try { // try from 0165d9cc to 0165d9db has its CatchHandler @ 01662220 */
      FUN_0167f44c(&local_180,&local_240,1);
      if (local_180 == (long *******)0x0) {
        lVar28 = 0;
LAB_0165dd24:
        local_4a8 = (long *******)0x0;
      }
      else {
        lVar28 = FUN_019224f4(local_180,PTR_PTR_019a7400,PTR_DAT_019a7408,0);
        local_4a8 = ppppppplStack_178;
        if (lVar28 == 0) goto LAB_0165dd24;
        if (ppppppplStack_178 != (long *******)0x0) {
          FUN_0192a820(1,ppppppplStack_178 + 1);
        }
      }
      ppppppplVar55 = ppppppplStack_178;
      if ((ppppppplStack_178 != (long *******)0x0) &&
         (lVar34 = FUN_0192a880(0xffffffffffffffff,ppppppplStack_178 + 1), lVar34 == 0)) {
        (*(code *)(*ppppppplVar55)[2])(ppppppplVar55);
        FUN_01910a4c(ppppppplVar55);
      }
      if (lVar28 == 0) {
        uVar37 = FUN_01920e78(0x10);
                    /* try { // try from 0166167c to 01661687 has its CatchHandler @ 0166201c */
        FUN_019114c0(uVar37,"weights tensor is of wrong format (expected DoubleTensor)");
                    /* try { // try from 01661688 to 0166169f has its CatchHandler @ 01662014 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar37,PTR_PTR_01998008,PTR_FUN_01998010);
      }
      if ((*(long *)(lVar28 + 8) != 1) || (lVar34 = **(long **)(lVar28 + 0x10), lVar34 != iVar16)) {
        uVar37 = FUN_01920e78(0x10);
                    /* try { // try from 016614f8 to 01661507 has its CatchHandler @ 0166221c */
        FUN_00e4f018(&local_180,
                     "Invalid weight matrix dimension; expected (nOutputPlane) but got %s");
                    /* try { // try from 01661508 to 01661517 has its CatchHandler @ 01662010 */
        FUN_01683584(&local_448,lVar28);
        ppppppplStack_378 = (long *******)PTR_FUN_019a1fd8;
        ppppppplStack_370 = (long *******)PTR_FUN_019a1fe0;
                    /* try { // try from 01661530 to 01661543 has its CatchHandler @ 01661f38 */
        local_380 = (long *******)&local_448;
        FUN_00e5557c(&local_180,&local_380);
        FUN_00e4f280(&local_198);
                    /* try { // try from 01661548 to 0166156f has its CatchHandler @ 01661df8 */
        FUN_01911438(uVar37,&local_198);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar37,PTR_PTR_01998008,PTR_FUN_01998010);
      }
                    /* try { // try from 0165dd7c to 0165dd8b has its CatchHandler @ 01662214 */
      FUN_0167f44c(&local_180,&local_430,1);
      if (local_180 == (long *******)0x0) {
        lVar35 = 0;
LAB_0165dde0:
        local_4b0 = (long *******)0x0;
      }
      else {
        lVar35 = FUN_019224f4(local_180,PTR_PTR_019a7400,PTR_DAT_019a7408,0);
        local_4b0 = ppppppplStack_178;
        if (lVar35 == 0) goto LAB_0165dde0;
        if (ppppppplStack_178 != (long *******)0x0) {
          FUN_0192a820(1,ppppppplStack_178 + 1);
        }
      }
      ppppppplVar55 = ppppppplStack_178;
      if ((ppppppplStack_178 != (long *******)0x0) &&
         (lVar36 = FUN_0192a880(0xffffffffffffffff,ppppppplStack_178 + 1), lVar36 == 0)) {
        (*(code *)(*ppppppplVar55)[2])(ppppppplVar55);
        FUN_01910a4c(ppppppplVar55);
      }
      if (lVar35 == 0) {
        uVar37 = FUN_01920e78(0x10);
                    /* try { // try from 016616b0 to 016616bb has its CatchHandler @ 0166200c */
        FUN_019114c0(uVar37,"bias tensor is of wrong format (expected DoubleTensor)");
                    /* try { // try from 016616bc to 016616d3 has its CatchHandler @ 01662008 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar37,PTR_PTR_01998008,PTR_FUN_01998010);
      }
      if ((*(long *)(lVar28 + 8) != 1) || (**(long **)(lVar28 + 0x10) != lVar34)) {
        uVar37 = FUN_01920e78(0x10);
                    /* try { // try from 01661580 to 0166158f has its CatchHandler @ 016621dc */
        FUN_00e4f018(&local_180,
                     "Invalid weight matrix dimension; expected (nOutputPlane) but got %s");
                    /* try { // try from 01661590 to 0166159f has its CatchHandler @ 01661fec */
        FUN_01683584(&local_448,lVar28);
        ppppppplStack_378 = (long *******)PTR_FUN_019a1fd8;
        ppppppplStack_370 = (long *******)PTR_FUN_019a1fe0;
                    /* try { // try from 016615b8 to 016615cb has its CatchHandler @ 01661f10 */
        local_380 = (long *******)&local_448;
        FUN_00e5557c(&local_180,&local_380);
        FUN_00e4f280(&local_198);
                    /* try { // try from 016615d0 to 016615f7 has its CatchHandler @ 01661dc0 */
        FUN_01911438(uVar37,&local_198);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar37,PTR_PTR_01998008,PTR_FUN_01998010);
      }
                    /* try { // try from 0165de34 to 0165de3b has its CatchHandler @ 016621d0 */
      plVar51 = (long *)FUN_0068b3fc(0x220);
      plVar51[2] = 0;
      plVar29 = plVar51 + 3;
      *plVar51 = (long)(PTR_DAT_019a7438 + 0x10);
      plVar51[1] = 0;
                    /* try { // try from 0165de58 to 0165de83 has its CatchHandler @ 016621b4 */
      FUN_01656580(plVar29,lVar28,lVar35,iVar16,uVar26,uVar27,uVar20,uVar21,&local_348);
      if ((local_4b0 != (long *******)0x0) &&
         (lVar28 = FUN_0192a880(0xffffffffffffffff,local_4b0 + 1), lVar28 == 0)) {
        (*(code *)(*local_4b0)[2])(local_4b0);
        goto LAB_0165d898;
      }
      goto joined_r0x0165de9c;
    }
    uVar46 = (ulong)(local_258[0] >> 1);
  }
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 0x19) {
                    /* try { // try from 0165c188 to 0165c1a3 has its CatchHandler @ 01662464 */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.SpatialFullConvolution",0x19);
    if (iVar16 != 0) {
      uVar46 = (ulong)(local_258[0] >> 1);
      goto LAB_0165c1b8;
    }
LAB_0165ce78:
                    /* try { // try from 0165ce78 to 0165ce87 has its CatchHandler @ 016623ec */
    iVar16 = FUN_01663388(&local_2f8,"n_input_plane");
                    /* try { // try from 0165ce8c to 0165ce9b has its CatchHandler @ 016623e4 */
    iVar17 = FUN_01663388(&local_2f8,"n_output_plane");
                    /* try { // try from 0165cea0 to 0165ceaf has its CatchHandler @ 016623dc */
    iVar18 = FUN_01663388(&local_2f8,&DAT_003b074c);
                    /* try { // try from 0165ceb4 to 0165cec3 has its CatchHandler @ 016623d4 */
    iVar19 = FUN_01663388(&local_2f8,&DAT_003b1a81);
                    /* try { // try from 0165cec8 to 0165ced7 has its CatchHandler @ 016623cc */
    uVar20 = FUN_01663388(&local_2f8,&DAT_003b075a);
                    /* try { // try from 0165cedc to 0165ceeb has its CatchHandler @ 016623c4 */
    uVar21 = FUN_01663388(&local_2f8,&DAT_003b1a8b);
                    /* try { // try from 0165cef0 to 0165ceff has its CatchHandler @ 016623bc */
    uVar24 = FUN_01663388(&local_2f8,&DAT_003b0758);
                    /* try { // try from 0165cf04 to 0165cf13 has its CatchHandler @ 016623b4 */
    uVar25 = FUN_01663388(&local_2f8,&DAT_003b1a89);
                    /* try { // try from 0165cf18 to 0165cf2b has its CatchHandler @ 016623ac */
    FUN_01663cf8(&local_180,param_2,&DAT_003b074f);
    plVar29 = local_158;
    if ((char)local_180 == '\0') {
      bVar15 = false;
    }
    else if (local_150 == (undefined8 *)0x0) {
      bVar15 = true;
    }
    else {
      bVar15 = **(char **)*local_150 != '\0';
    }
    if ((local_158 != (long *)0x0) &&
       (lVar28 = FUN_0192a880(0xffffffffffffffff,local_158 + 1), lVar28 == 0)) {
      (**(code **)(*plVar29 + 0x10))(plVar29);
      FUN_01910a4c(plVar29);
    }
    if (((ulong)ppppppplStack_178 & 1) != 0) {
      free(local_168);
    }
    if (bVar15) {
                    /* try { // try from 0165deec to 0165defb has its CatchHandler @ 01662160 */
      uVar22 = FUN_01663388(&local_2f8,&DAT_003b074f);
    }
    else {
      uVar22 = 0;
    }
                    /* try { // try from 0165df08 to 0165df1b has its CatchHandler @ 016623a4 */
    FUN_01663cf8(&local_180,param_2,&DAT_003b1a84);
    plVar29 = local_158;
    if ((char)local_180 == '\0') {
      uVar50 = 0;
    }
    else if (local_150 == (undefined8 *)0x0) {
      uVar50 = 1;
    }
    else {
      uVar50 = (uint)(**(char **)*local_150 != '\0');
    }
    if ((local_158 != (long *)0x0) &&
       (lVar28 = FUN_0192a880(0xffffffffffffffff,local_158 + 1), lVar28 == 0)) {
      (**(code **)(*plVar29 + 0x10))(plVar29);
      FUN_01910a4c(plVar29);
    }
    if (((ulong)ppppppplStack_178 & 1) != 0) {
      free(local_168);
    }
    if (uVar50 != 0) {
                    /* try { // try from 0165df94 to 0165dfa3 has its CatchHandler @ 01662158 */
      uVar50 = FUN_01663388(&local_2f8,&DAT_003b1a84);
    }
                    /* try { // try from 0165dfa8 to 0165dfbb has its CatchHandler @ 0166239c */
    FUN_01663ea8(&local_180,param_2,"group");
    plVar29 = local_158;
    if ((char)local_180 == '\0') {
      bVar15 = false;
    }
    else if (local_150 == (undefined8 *)0x0) {
      bVar15 = true;
    }
    else {
      bVar15 = **(char **)*local_150 != '\0';
    }
    if ((local_158 != (long *)0x0) &&
       (lVar28 = FUN_0192a880(0xffffffffffffffff,local_158 + 1), lVar28 == 0)) {
      (**(code **)(*plVar29 + 0x10))(plVar29);
      FUN_01910a4c(plVar29);
    }
    if (((ulong)ppppppplStack_178 & 1) != 0) {
      free(local_168);
    }
                    /* try { // try from 0165e038 to 0165e047 has its CatchHandler @ 016622a0 */
    if ((bVar15) && (iVar23 = FUN_01663388(&local_2f8,"group"), iVar23 != 1)) {
      uVar37 = FUN_01920e78(0x10);
                    /* try { // try from 016616e4 to 016616ef has its CatchHandler @ 01661f00 */
      FUN_019114c0(uVar37,"Group more than 1 is not supported in NNSpatialFullConvolution!");
                    /* try { // try from 016616f0 to 01661707 has its CatchHandler @ 016622a0 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar37,PTR_PTR_01998008,PTR_FUN_01998010);
    }
                    /* try { // try from 0165e050 to 0165e05f has its CatchHandler @ 01662394 */
    FUN_01911874(&local_240,param_3);
    local_228 = (long *******)CONCAT44(local_228._4_4_,*(undefined4 *)(param_3 + 0x18));
                    /* try { // try from 0165e068 to 0165e07b has its CatchHandler @ 0166238c */
    FUN_01663994(&local_430,&local_318,"weights_file");
                    /* try { // try from 0165e07c to 0165e087 has its CatchHandler @ 01662388 */
    FUN_01911874(&local_180,&local_430);
                    /* try { // try from 0165e088 to 0165e093 has its CatchHandler @ 01662384 */
    FUN_0184716c(&local_240,&local_180);
    if (((ulong)local_180 & 1) != 0) {
      free(ppppppplStack_170);
    }
    if (((ulong)local_430 & 1) != 0) {
      free(local_420);
    }
                    /* try { // try from 0165e0b4 to 0165e0c3 has its CatchHandler @ 0166237c */
    FUN_01911874(&local_430,param_3);
    local_418 = (long *******)CONCAT44(local_418._4_4_,*(undefined4 *)(param_3 + 0x18));
                    /* try { // try from 0165e0cc to 0165e0df has its CatchHandler @ 01662378 */
    FUN_01663994(&local_380,&local_318,"bias_file");
                    /* try { // try from 0165e0e0 to 0165e0eb has its CatchHandler @ 01662374 */
    FUN_01911874(&local_180,&local_380);
                    /* try { // try from 0165e0ec to 0165e0f7 has its CatchHandler @ 01662370 */
    FUN_0184716c(&local_430,&local_180);
    if (((ulong)local_180 & 1) != 0) {
      free(ppppppplStack_170);
    }
    if (((ulong)local_380 & 1) != 0) {
      free(ppppppplStack_370);
    }
                    /* try { // try from 0165e118 to 0165e127 has its CatchHandler @ 0166236c */
    FUN_0167f44c(&local_180,&local_240,1);
    if (local_180 == (long *******)0x0) {
      lVar28 = 0;
LAB_0165e174:
      local_4a8 = (long *******)0x0;
    }
    else {
      lVar28 = FUN_019224f4(local_180,PTR_PTR_019a7400,PTR_DAT_019a7408,0);
      local_4a8 = ppppppplStack_178;
      if (lVar28 == 0) goto LAB_0165e174;
      if (ppppppplStack_178 != (long *******)0x0) {
        FUN_0192a820(1,ppppppplStack_178 + 1);
      }
    }
    ppppppplVar55 = ppppppplStack_178;
    if ((ppppppplStack_178 != (long *******)0x0) &&
       (lVar34 = FUN_0192a880(0xffffffffffffffff,ppppppplStack_178 + 1), lVar34 == 0)) {
      (*(code *)(*ppppppplVar55)[2])(ppppppplVar55);
      FUN_01910a4c(ppppppplVar55);
    }
    if (lVar28 == 0) {
      uVar37 = FUN_01920e78(0x10);
                    /* try { // try from 01661608 to 01661613 has its CatchHandler @ 01662154 */
      FUN_019114c0(uVar37,"weights tensor is of wrong format (expected DoubleTensor)");
                    /* try { // try from 01661614 to 0166162b has its CatchHandler @ 0166214c */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar37,PTR_PTR_01998008,PTR_FUN_01998010);
    }
    plVar29 = *(long **)(lVar28 + 0x10);
    if ((((*plVar29 != (long)iVar16) || (lVar34 = plVar29[1], lVar34 != iVar17)) ||
        (plVar29[2] != (long)iVar19)) || (plVar29[3] != (long)iVar18)) {
      uVar37 = FUN_01920e78(0x10);
                    /* try { // try from 016611f0 to 016611ff has its CatchHandler @ 016625c0 */
      FUN_00e4f018(&local_180,
                   "Invalid weights matrix dimension; expected (nOutputPlane) x (nInputPlane) x (kW) x (kH) but got %s"
                  );
                    /* try { // try from 01661200 to 0166120f has its CatchHandler @ 01662354 */
      FUN_01683584(&local_448,lVar28);
      ppppppplStack_378 = (long *******)PTR_FUN_019a1fd8;
      ppppppplStack_370 = (long *******)PTR_FUN_019a1fe0;
                    /* try { // try from 01661228 to 0166123b has its CatchHandler @ 01662278 */
      local_380 = (long *******)&local_448;
      FUN_00e5557c(&local_180,&local_380);
      FUN_00e4f280(&local_198);
                    /* try { // try from 01661240 to 01661267 has its CatchHandler @ 01661ec8 */
      FUN_01911438(uVar37,&local_198);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar37,PTR_PTR_01998008,PTR_FUN_01998010);
    }
                    /* try { // try from 0165e1e4 to 0165e1f3 has its CatchHandler @ 0166234c */
    FUN_0167f44c(&local_180,&local_430,1);
    if (local_180 == (long *******)0x0) {
      lVar35 = 0;
LAB_0165e248:
      local_4b8 = (long *******)0x0;
    }
    else {
      lVar35 = FUN_019224f4(local_180,PTR_PTR_019a7400,PTR_DAT_019a7408,0);
      if ((lVar35 == 0) || (ppppppplStack_178 == (long *******)0x0)) goto LAB_0165e248;
      local_4b8 = ppppppplStack_178;
      FUN_0192a820(1,ppppppplStack_178 + 1);
    }
    ppppppplVar55 = ppppppplStack_178;
    if ((ppppppplStack_178 != (long *******)0x0) &&
       (lVar36 = FUN_0192a880(0xffffffffffffffff,ppppppplStack_178 + 1), lVar36 == 0)) {
      (*(code *)(*ppppppplVar55)[2])(ppppppplVar55);
      FUN_01910a4c(ppppppplVar55);
    }
    if (lVar35 == 0) {
      uVar37 = FUN_01920e78(0x10);
                    /* try { // try from 0166163c to 01661647 has its CatchHandler @ 01662134 */
      FUN_019114c0(uVar37,"bias tensor is of wrong format (expected DoubleTensor)");
                    /* try { // try from 01661648 to 0166165f has its CatchHandler @ 01662130 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar37,PTR_PTR_01998008,PTR_FUN_01998010);
    }
    if ((*(long *)(lVar35 + 8) == 0) || (**(long **)(lVar35 + 0x10) != lVar34)) {
      uVar37 = FUN_01920e78(0x10);
                    /* try { // try from 01661438 to 01661447 has its CatchHandler @ 01662304 */
      FUN_00e4f018(&local_180,"Invalid bias matrix dimension; expected (nOutputPlane) but got %s");
                    /* try { // try from 01661448 to 01661457 has its CatchHandler @ 01662110 */
      FUN_01683584(&local_448,lVar35);
      ppppppplStack_378 = (long *******)PTR_FUN_019a1fd8;
      ppppppplStack_370 = (long *******)PTR_FUN_019a1fe0;
                    /* try { // try from 01661470 to 01661483 has its CatchHandler @ 01662024 */
      local_380 = (long *******)&local_448;
      FUN_00e5557c(&local_180,&local_380);
      FUN_00e4f280(&local_198);
                    /* try { // try from 01661488 to 016614af has its CatchHandler @ 01661e14 */
      FUN_01911438(uVar37,&local_198);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar37,PTR_PTR_01998008,PTR_FUN_01998010);
    }
                    /* try { // try from 0165e298 to 0165e29f has its CatchHandler @ 016622f4 */
    plVar51 = (long *)FUN_0068b3fc(0x170);
    plVar51[2] = 0;
    plVar29 = plVar51 + 3;
    *plVar51 = (long)(PTR_DAT_019a7440 + 0x10);
    plVar51[1] = 0;
                    /* try { // try from 0165e2bc to 0165e307 has its CatchHandler @ 016622d4 */
    FUN_01656704(plVar29,lVar28,lVar35,iVar16,iVar17,iVar18,iVar19,uVar20,CONCAT44(uVar26,uVar21),
                 uVar24,uVar25,uVar22,CONCAT44(uVar27,uVar50),&local_348);
    if ((local_4b8 != (long *******)0x0) &&
       (lVar28 = FUN_0192a880(0xffffffffffffffff,local_4b8 + 1), lVar28 == 0)) {
      (*(code *)(*local_4b8)[2])(local_4b8);
      FUN_01910a4c(local_4b8);
    }
    goto joined_r0x0165de9c;
  }
LAB_0165c1b8:
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 0x1c) {
                    /* try { // try from 0165c1c8 to 0165c1e3 has its CatchHandler @ 01662460 */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"cudnn.SpatialFullConvolution",0x1c);
    if (iVar16 == 0) goto LAB_0165ce78;
    uVar46 = (ulong)(local_258[0] >> 1);
  }
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 7) {
                    /* try { // try from 0165c208 to 0165c223 has its CatchHandler @ 016622d0 */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.ReLU",7);
    if (iVar16 != 0) {
      uVar46 = (ulong)(local_258[0] >> 1);
      goto LAB_0165c238;
    }
LAB_0165da1c:
                    /* try { // try from 0165da1c to 0165da23 has its CatchHandler @ 016621ac */
    plVar51 = (long *)FUN_0068b3fc(0x38);
    plVar51[2] = 0;
    puVar41 = PTR_DAT_019a7298;
    *plVar51 = (long)(PTR_DAT_019a7420 + 0x10);
    plVar51[1] = 0;
    plVar29 = plVar51 + 3;
    *plVar29 = (long)(puVar41 + 0x10);
    plVar54 = plVar51 + 5;
    *plVar54 = 0;
    plVar51[4] = (long)plVar54;
    plVar51[6] = 0;
    puVar41 = PTR_DAT_019a7368;
    plVar53 = local_348;
    while (PTR_DAT_019a7368 = puVar41, plVar53 != &local_340) {
                    /* try { // try from 0165da94 to 0165daa3 has its CatchHandler @ 01662a68 */
      FUN_00d112c8(plVar51 + 4,plVar54,plVar53 + 4,plVar53 + 4);
      plVar42 = (long *)plVar53[1];
      puVar41 = PTR_DAT_019a7368;
      if ((long *)plVar53[1] == (long *)0x0) {
        plVar42 = plVar53 + 2;
        bVar15 = *(long **)*plVar42 != plVar53;
        plVar53 = (long *)*plVar42;
        if (bVar15) {
          do {
            lVar28 = *plVar42;
            plVar42 = (long *)(lVar28 + 0x10);
            plVar53 = (long *)*plVar42;
          } while (*plVar53 != lVar28);
        }
      }
      else {
        do {
          plVar53 = plVar42;
          plVar42 = (long *)*plVar53;
        } while ((long *)*plVar53 != (long *)0x0);
      }
    }
    goto LAB_0165ca10;
  }
LAB_0165c238:
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 10) {
                    /* try { // try from 0165c248 to 0165c263 has its CatchHandler @ 016622b0 */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"cudnn.ReLU",10);
    if (iVar16 == 0) goto LAB_0165da1c;
    uVar46 = (ulong)(local_258[0] >> 1);
  }
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 7) {
                    /* try { // try from 0165c288 to 0165c2a3 has its CatchHandler @ 01662180 */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.Tanh",7);
    if (iVar16 != 0) {
      uVar46 = (ulong)(local_258[0] >> 1);
      goto LAB_0165c2b8;
    }
LAB_0165daec:
                    /* try { // try from 0165daec to 0165daf3 has its CatchHandler @ 016620e0 */
    plVar51 = (long *)FUN_0068b3fc(0x38);
    plVar51[2] = 0;
    puVar41 = PTR_DAT_019a7298;
    *plVar51 = (long)(PTR_DAT_019a7428 + 0x10);
    plVar51[1] = 0;
    plVar29 = plVar51 + 3;
    *plVar29 = (long)(puVar41 + 0x10);
    plVar54 = plVar51 + 5;
    *plVar54 = 0;
    plVar51[4] = (long)plVar54;
    plVar51[6] = 0;
    puVar41 = PTR_DAT_019a7378;
    plVar53 = local_348;
    while (PTR_DAT_019a7378 = puVar41, plVar53 != &local_340) {
                    /* try { // try from 0165db64 to 0165db73 has its CatchHandler @ 016629a8 */
      FUN_00d112c8(plVar51 + 4,plVar54,plVar53 + 4,plVar53 + 4);
      plVar42 = (long *)plVar53[1];
      puVar41 = PTR_DAT_019a7378;
      if ((long *)plVar53[1] == (long *)0x0) {
        plVar42 = plVar53 + 2;
        bVar15 = *(long **)*plVar42 != plVar53;
        plVar53 = (long *)*plVar42;
        if (bVar15) {
          do {
            lVar28 = *plVar42;
            plVar42 = (long *)(lVar28 + 0x10);
            plVar53 = (long *)*plVar42;
          } while (*plVar53 != lVar28);
        }
      }
      else {
        do {
          plVar53 = plVar42;
          plVar42 = (long *)*plVar53;
        } while ((long *)*plVar53 != (long *)0x0);
      }
    }
    goto LAB_0165ca10;
  }
LAB_0165c2b8:
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 10) {
                    /* try { // try from 0165c2c8 to 0165c2e3 has its CatchHandler @ 01662168 */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,&DAT_0039657d,10);
    if (iVar16 == 0) goto LAB_0165daec;
    uVar46 = (ulong)(local_258[0] >> 1);
  }
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 10) {
                    /* try { // try from 0165c308 to 0165c323 has its CatchHandler @ 016620dc */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.Sigmoid",10);
    if (iVar16 != 0) {
      uVar46 = (ulong)(local_258[0] >> 1);
      goto LAB_0165c338;
    }
LAB_0165dbc4:
                    /* try { // try from 0165dbc4 to 0165dbcb has its CatchHandler @ 01661f90 */
    plVar51 = (long *)FUN_0068b3fc(0x38);
    plVar51[2] = 0;
    puVar41 = PTR_DAT_019a7298;
    *plVar51 = (long)(PTR_DAT_019a7430 + 0x10);
    plVar51[1] = 0;
    plVar29 = plVar51 + 3;
    *plVar29 = (long)(puVar41 + 0x10);
    plVar54 = plVar51 + 5;
    *plVar54 = 0;
    plVar51[4] = (long)plVar54;
    plVar51[6] = 0;
    puVar41 = PTR_DAT_019a7370;
    plVar53 = local_348;
    while (PTR_DAT_019a7370 = puVar41, plVar53 != &local_340) {
                    /* try { // try from 0165dc3c to 0165dc4b has its CatchHandler @ 01662930 */
      FUN_00d112c8(plVar51 + 4,plVar54,plVar53 + 4,plVar53 + 4);
      plVar42 = (long *)plVar53[1];
      puVar41 = PTR_DAT_019a7370;
      if ((long *)plVar53[1] == (long *)0x0) {
        plVar42 = plVar53 + 2;
        bVar15 = *(long **)*plVar42 != plVar53;
        plVar53 = (long *)*plVar42;
        if (bVar15) {
          do {
            lVar28 = *plVar42;
            plVar42 = (long *)(lVar28 + 0x10);
            plVar53 = (long *)*plVar42;
          } while (*plVar53 != lVar28);
        }
      }
      else {
        do {
          plVar53 = plVar42;
          plVar42 = (long *)*plVar53;
        } while ((long *)*plVar53 != (long *)0x0);
      }
    }
LAB_0165ca10:
    *plVar29 = (long)(puVar41 + 0x10);
    goto LAB_0165e388;
  }
LAB_0165c338:
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 0xd) {
                    /* try { // try from 0165c348 to 0165c363 has its CatchHandler @ 01662020 */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"cudnn.Sigmoid",0xd);
    if (iVar16 == 0) goto LAB_0165dbc4;
    uVar46 = (ulong)(local_258[0] >> 1);
  }
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 10) {
                    /* try { // try from 0165c388 to 0165c3a3 has its CatchHandler @ 01661f8c */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.Dropout",10);
    if (iVar16 == 0) {
                    /* try { // try from 0165f0c0 to 0165f0c7 has its CatchHandler @ 01661e04 */
      plVar51 = (long *)FUN_0068b3fc(0x38);
      plVar51[2] = 0;
      puVar41 = PTR_DAT_019a7298;
      *plVar51 = (long)(PTR_DAT_019a7460 + 0x10);
      plVar51[1] = 0;
      plVar29 = plVar51 + 3;
      *plVar29 = (long)(puVar41 + 0x10);
      plVar54 = plVar51 + 5;
      *plVar54 = 0;
      plVar51[4] = (long)plVar54;
      plVar51[6] = 0;
      puVar41 = PTR_DAT_019a72e0;
      plVar53 = local_348;
      while (PTR_DAT_019a72e0 = puVar41, plVar53 != &local_340) {
                    /* try { // try from 0165f138 to 0165f147 has its CatchHandler @ 01662604 */
        FUN_00d112c8(plVar51 + 4,plVar54,plVar53 + 4,plVar53 + 4);
        plVar42 = (long *)plVar53[1];
        puVar41 = PTR_DAT_019a72e0;
        if ((long *)plVar53[1] == (long *)0x0) {
          plVar42 = plVar53 + 2;
          bVar15 = *(long **)*plVar42 != plVar53;
          plVar53 = (long *)*plVar42;
          if (bVar15) {
            do {
              lVar28 = *plVar42;
              plVar42 = (long *)(lVar28 + 0x10);
              plVar53 = (long *)*plVar42;
            } while (*plVar53 != lVar28);
          }
        }
        else {
          do {
            plVar53 = plVar42;
            plVar42 = (long *)*plVar53;
          } while ((long *)*plVar53 != (long *)0x0);
        }
      }
      goto LAB_0165ca10;
    }
    uVar46 = (ulong)(local_258[0] >> 1);
  }
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 0x14) {
                    /* try { // try from 0165c3c8 to 0165c3e3 has its CatchHandler @ 01661ec4 */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.SpatialMaxPooling",0x14);
    if (iVar16 != 0) {
      uVar46 = (ulong)(local_258[0] >> 1);
      goto LAB_0165c3f8;
    }
LAB_0165dc94:
                    /* try { // try from 0165dc94 to 0165dca3 has its CatchHandler @ 01661f74 */
    uVar26 = FUN_01663388(&local_2f8,&DAT_003b074c);
                    /* try { // try from 0165dca8 to 0165dcb7 has its CatchHandler @ 01661f6c */
    uVar27 = FUN_01663388(&local_2f8,&DAT_003b1a81);
                    /* try { // try from 0165dcbc to 0165dccb has its CatchHandler @ 01661f64 */
    uVar20 = FUN_01663388(&local_2f8,&DAT_003b075a);
                    /* try { // try from 0165dcd0 to 0165dcdf has its CatchHandler @ 01661f5c */
    uVar21 = FUN_01663388(&local_2f8,&DAT_003b1a8b);
                    /* try { // try from 0165dce4 to 0165dcf7 has its CatchHandler @ 01661f54 */
    FUN_01663cf8(&local_180,param_2,&DAT_003b0758);
    plVar29 = local_158;
    if ((char)local_180 == '\0') {
      bVar15 = false;
    }
    else if (local_150 == (undefined8 *)0x0) {
      bVar15 = true;
    }
    else {
      bVar15 = **(char **)*local_150 != '\0';
    }
    if ((local_158 != (long *)0x0) &&
       (lVar28 = FUN_0192a880(0xffffffffffffffff,local_158 + 1), lVar28 == 0)) {
      (**(code **)(*plVar29 + 0x10))(plVar29);
      FUN_01910a4c(plVar29);
    }
    if (((ulong)ppppppplStack_178 & 1) != 0) {
      free(local_168);
    }
    if (bVar15) {
                    /* try { // try from 0165f1e0 to 0165f1ef has its CatchHandler @ 01661f44 */
      uVar24 = FUN_01663388(&local_2f8,&DAT_003b0758);
    }
    else {
      uVar24 = 0;
    }
                    /* try { // try from 0165f1fc to 0165f20f has its CatchHandler @ 01661f4c */
    FUN_01663cf8(&local_180,param_2,&DAT_003b1a89);
    plVar29 = local_158;
    if ((char)local_180 == '\0') {
      bVar15 = false;
    }
    else if (local_150 == (undefined8 *)0x0) {
      bVar15 = true;
    }
    else {
      bVar15 = **(char **)*local_150 != '\0';
    }
    if ((local_158 != (long *)0x0) &&
       (lVar28 = FUN_0192a880(0xffffffffffffffff,local_158 + 1), lVar28 == 0)) {
      (**(code **)(*plVar29 + 0x10))(plVar29);
      FUN_01910a4c(plVar29);
    }
    if (((ulong)ppppppplStack_178 & 1) != 0) {
      free(local_168);
    }
    if (bVar15) {
                    /* try { // try from 0165f28c to 0165f29b has its CatchHandler @ 01661f44 */
      uVar25 = FUN_01663388(&local_2f8,&DAT_003b1a89);
    }
    else {
      uVar25 = 0;
    }
    pvVar3 = (void *)((ulong)local_258 | 1);
    uVar33 = (ulong)(local_258[0] >> 1);
    if ((local_258[0] & 1) != 0) {
      pvVar3 = local_248;
      uVar33 = local_250;
    }
    if ((long)uVar33 < 0x15) goto LAB_0165f35c;
    plVar29 = (long *)((long)pvVar3 + uVar33);
    __s = pvVar3;
    goto LAB_0165f31c;
  }
LAB_0165c3f8:
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 0x17) {
                    /* try { // try from 0165c408 to 0165c423 has its CatchHandler @ 01661e7c */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"cudnn.SpatialMaxPooling",0x17);
    if (iVar16 == 0) goto LAB_0165dc94;
    uVar46 = (ulong)(local_258[0] >> 1);
  }
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 0x18) {
                    /* try { // try from 0165c448 to 0165c463 has its CatchHandler @ 01661e54 */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.SpatialAveragePooling",0x18);
    if (iVar16 == 0) goto LAB_0165dc94;
    uVar46 = (ulong)(local_258[0] >> 1);
  }
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 0x1b) {
                    /* try { // try from 0165c488 to 0165c4a3 has its CatchHandler @ 01661e10 */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"cudnn.SpatialAveragePooling",0x1b);
    if (iVar16 == 0) goto LAB_0165dc94;
    uVar46 = (ulong)(local_258[0] >> 1);
  }
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 9) {
                    /* try { // try from 0165c4c8 to 0165c4e3 has its CatchHandler @ 01661e00 */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.Linear",9);
    if (iVar16 == 0) {
                    /* try { // try from 0165f468 to 0165f477 has its CatchHandler @ 01661d58 */
      FUN_01911874(&local_180,param_3);
      local_168 = (long *******)CONCAT44(local_168._4_4_,*(undefined4 *)(param_3 + 0x18));
                    /* try { // try from 0165f480 to 0165f493 has its CatchHandler @ 01661d48 */
      FUN_01663994(&local_430,&local_318,"weights_file");
                    /* try { // try from 0165f494 to 0165f49f has its CatchHandler @ 01661d20 */
      FUN_01911874(&local_240,&local_430);
                    /* try { // try from 0165f4a0 to 0165f4ab has its CatchHandler @ 01661d08 */
      FUN_0184716c(&local_180,&local_240);
      if (((ulong)local_240 & 1) != 0) {
        free(local_230);
      }
      if (((ulong)local_430 & 1) != 0) {
        free(local_420);
      }
                    /* try { // try from 0165f4cc to 0165f4db has its CatchHandler @ 01661cf8 */
      FUN_01911874(&local_240,param_3);
      local_228 = (long *******)CONCAT44(local_228._4_4_,*(undefined4 *)(param_3 + 0x18));
                    /* try { // try from 0165f4e4 to 0165f4f7 has its CatchHandler @ 01661ce4 */
      FUN_01663994(&local_380,&local_318,"bias_file");
                    /* try { // try from 0165f4f8 to 0165f503 has its CatchHandler @ 01661ccc */
      FUN_01911874(&local_430,&local_380);
                    /* try { // try from 0165f504 to 0165f50f has its CatchHandler @ 01661cb4 */
      FUN_0184716c(&local_240,&local_430);
      if (((ulong)local_430 & 1) != 0) {
        free(local_420);
      }
      if (((ulong)local_380 & 1) != 0) {
        free(ppppppplStack_370);
      }
      local_430 = (long *******)0x0;
      ppppppplStack_428 = (long *******)0x0;
      local_420 = (long *******)0x0;
      local_380 = (long *******)0x0;
      ppppppplStack_378 = (long *******)0x0;
      ppppppplStack_370 = (long *******)0x0;
                    /* try { // try from 0165f540 to 0165f54f has its CatchHandler @ 01661ca4 */
      FUN_0167fcc8(&local_198,&local_180,1);
                    /* try { // try from 0165f550 to 0165f563 has its CatchHandler @ 01661c5c */
      FUN_0167f840(&local_240,1,&local_430,&local_380);
      local_448 = (long *****)0x0;
      local_440 = (long *****)0x0;
      lVar28 = (long)ppppppplStack_378 - (long)local_380;
      ppppplVar40 = local_448;
      if (lVar28 != 0) {
        if (lVar28 < 1) {
          local_448 = (long *****)0x0;
          ppppplVar40 = local_448;
        }
        else {
          pppplVar32 = (long ****)malloc(lVar28 + 0x10);
          if (pppplVar32 == (long ****)0x0) {
LAB_0166170c:
            uVar37 = FUN_01920e78(8);
            FUN_01923740();
                    /* try { // try from 0166171c to 01661733 has its CatchHandler @ 01661c10 */
                    /* WARNING: Subroutine does not return */
            FUN_01920f9c(uVar37,PTR_DAT_01997c48,PTR_FUN_01997c50);
          }
          ppppplVar40 = (long *****)((ulong)(pppplVar32 + 2) & 0xfffffffffffffff0);
          ppppplVar40[-1] = pppplVar32;
          if (ppppplVar40 == (long *****)0x0) goto LAB_0166170c;
        }
      }
      local_448 = ppppplVar40;
      local_440 = (long *****)(lVar28 >> 3);
      if ((ppppppplStack_378 != local_380) &&
         (*local_448 = (long ****)*local_380,
         1 < (ulong)((long)ppppppplStack_378 - (long)local_380 >> 3))) {
        uVar33 = 1;
        do {
          uVar46 = uVar33 + 1;
          local_448[uVar33] = (long ****)local_380[uVar33];
          uVar33 = uVar46;
        } while (uVar46 < (ulong)((long)ppppppplStack_378 - (long)local_380 >> 3));
      }
                    /* try { // try from 0165fb2c to 0165fb33 has its CatchHandler @ 01661c44 */
      plVar51 = (long *)FUN_0068b3fc(0xc0);
      plVar51[2] = 0;
      plVar29 = plVar51 + 3;
      *plVar51 = (long)(PTR_DAT_019a7498 + 0x10);
      plVar51[1] = 0;
                    /* try { // try from 0165fb50 to 0165fb63 has its CatchHandler @ 01661c2c */
      FUN_01654200(plVar29,&local_198,&local_448,&local_348);
      if (local_448 != (long *****)0x0) {
        free(local_448[-1]);
      }
      if (local_198 != (long *****)0x0) {
        free(local_198[-1]);
      }
      if (local_380 != (long *******)0x0) {
        ppppppplStack_378 = local_380;
        free(local_380);
      }
      if (local_430 != (long *******)0x0) {
        ppppppplStack_428 = local_430;
        free(local_430);
      }
      if (((ulong)local_240 & 1) != 0) {
        free(local_230);
      }
      ppppppplVar55 = ppppppplStack_170;
      if (((ulong)local_180 & 1) == 0) goto LAB_0165e388;
      goto LAB_0165e384;
    }
    uVar46 = (ulong)(local_258[0] >> 1);
  }
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 0xe) {
                    /* try { // try from 0165c508 to 0165c523 has its CatchHandler @ 01661dbc */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.ConcatTable",0xe);
    if (iVar16 == 0) {
                    /* try { // try from 0165f5a4 to 0165f5ab has its CatchHandler @ 01661c20 */
      plVar51 = (long *)FUN_0068b3fc(0x50);
      plVar51[2] = 0;
      puVar41 = PTR_DAT_019a7298;
      *plVar51 = (long)(PTR_DAT_019a7470 + 0x10);
      plVar51[1] = 0;
      plVar29 = plVar51 + 3;
      *plVar29 = (long)(puVar41 + 0x10);
      plVar54 = plVar51 + 5;
      *plVar54 = 0;
      plVar51[4] = (long)plVar54;
      plVar51[6] = 0;
      plVar53 = local_348;
      while (plVar53 != &local_340) {
                    /* try { // try from 0165f624 to 0165f633 has its CatchHandler @ 01662170 */
        FUN_00d112c8(plVar51 + 4,plVar54,plVar53 + 4,plVar53 + 4);
        plVar42 = (long *)plVar53[1];
        if ((long *)plVar53[1] == (long *)0x0) {
          plVar42 = plVar53 + 2;
          bVar15 = *(long **)*plVar42 != plVar53;
          plVar53 = (long *)*plVar42;
          if (bVar15) {
            do {
              lVar28 = *plVar42;
              plVar42 = (long *)(lVar28 + 0x10);
              plVar53 = (long *)*plVar42;
            } while (*plVar53 != lVar28);
          }
        }
        else {
          do {
            plVar53 = plVar42;
            plVar42 = (long *)*plVar53;
          } while ((long *)*plVar53 != (long *)0x0);
        }
      }
      plVar51[7] = 0;
      plVar51[8] = 0;
      plVar51[9] = 0;
      puVar41 = PTR_DAT_019a72f0;
      goto LAB_0165caf0;
    }
    uVar46 = (ulong)(local_258[0] >> 1);
  }
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 0x10) {
                    /* try { // try from 0165c548 to 0165c563 has its CatchHandler @ 01661db4 */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.ParallelTable",0x10);
    if (iVar16 == 0) {
                    /* try { // try from 0165f67c to 0165f683 has its CatchHandler @ 01661c04 */
      plVar51 = (long *)FUN_0068b3fc(0x50);
      plVar51[2] = 0;
      puVar41 = PTR_DAT_019a7298;
      *plVar51 = (long)(PTR_DAT_019a7478 + 0x10);
      plVar51[1] = 0;
      plVar29 = plVar51 + 3;
      *plVar29 = (long)(puVar41 + 0x10);
      plVar54 = plVar51 + 5;
      *plVar54 = 0;
      plVar51[4] = (long)plVar54;
      plVar51[6] = 0;
      plVar53 = local_348;
      while (plVar53 != &local_340) {
                    /* try { // try from 0165f6fc to 0165f70b has its CatchHandler @ 0166210c */
        FUN_00d112c8(plVar51 + 4,plVar54,plVar53 + 4,plVar53 + 4);
        plVar42 = (long *)plVar53[1];
        if ((long *)plVar53[1] == (long *)0x0) {
          plVar42 = plVar53 + 2;
          bVar15 = *(long **)*plVar42 != plVar53;
          plVar53 = (long *)*plVar42;
          if (bVar15) {
            do {
              lVar28 = *plVar42;
              plVar42 = (long *)(lVar28 + 0x10);
              plVar53 = (long *)*plVar42;
            } while (*plVar53 != lVar28);
          }
        }
        else {
          do {
            plVar53 = plVar42;
            plVar42 = (long *)*plVar53;
          } while ((long *)*plVar53 != (long *)0x0);
        }
      }
      plVar51[7] = 0;
      plVar51[8] = 0;
      plVar51[9] = 0;
      puVar41 = PTR_DAT_019a72f8;
      goto LAB_0165caf0;
    }
    uVar46 = (ulong)(local_258[0] >> 1);
  }
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 0xe) {
                    /* try { // try from 0165c588 to 0165c5a3 has its CatchHandler @ 01661d68 */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.MulConstant",0xe);
    if (iVar16 == 0) {
                    /* try { // try from 0165f7c0 to 0165f7cf has its CatchHandler @ 01661bf8 */
      dVar58 = (double)FUN_01664058(&local_308,"constant_scalar");
                    /* try { // try from 0165f7d4 to 0165f7db has its CatchHandler @ 01661bf0 */
      plVar51 = (long *)FUN_0068b3fc(0x40);
      plVar51[2] = 0;
      puVar41 = PTR_DAT_019a7298;
      *plVar51 = (long)(PTR_DAT_019a7480 + 0x10);
      plVar51[1] = 0;
      plVar29 = plVar51 + 3;
      *plVar29 = (long)(puVar41 + 0x10);
      plVar54 = plVar51 + 5;
      *plVar54 = 0;
      plVar51[4] = (long)plVar54;
      plVar51[6] = 0;
      puVar41 = PTR_DAT_019a73b8;
      plVar53 = local_348;
      while (PTR_DAT_019a73b8 = puVar41, plVar53 != &local_340) {
                    /* try { // try from 0165f85c to 0165f86b has its CatchHandler @ 016620bc */
        FUN_00d112c8(plVar51 + 4,plVar54,plVar53 + 4,plVar53 + 4);
        plVar42 = (long *)plVar53[1];
        puVar41 = PTR_DAT_019a73b8;
        if ((long *)plVar53[1] == (long *)0x0) {
          plVar42 = plVar53 + 2;
          bVar15 = *(long **)*plVar42 != plVar53;
          plVar53 = (long *)*plVar42;
          if (bVar15) {
            do {
              lVar28 = *plVar42;
              plVar42 = (long *)(lVar28 + 0x10);
              plVar53 = (long *)*plVar42;
            } while (*plVar53 != lVar28);
          }
        }
        else {
          do {
            plVar53 = plVar42;
            plVar42 = (long *)*plVar53;
          } while ((long *)*plVar53 != (long *)0x0);
        }
      }
      *(float *)(plVar51 + 7) = (float)dVar58;
      plVar51[3] = (long)(puVar41 + 0x10);
      goto LAB_0165e388;
    }
    uVar46 = (ulong)(local_258[0] >> 1);
  }
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 10) {
                    /* try { // try from 0165c5c8 to 0165c5e3 has its CatchHandler @ 01661d60 */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.gModule",10);
    if (iVar16 == 0) {
      if (local_2d8 == 0) {
        lVar28 = 0;
LAB_0165fce4:
        plVar53 = (long *)0x0;
      }
      else {
        lVar28 = FUN_019224f4(local_2d8,PTR_PTR_019a71d0,PTR_DAT_019a71e0,0);
        plVar53 = local_2d0;
        if (lVar28 == 0) goto LAB_0165fce4;
        if (local_2d0 != (long *)0x0) {
          FUN_0192a820(1,local_2d0 + 1);
        }
      }
      if (local_2e8 == (long *)0x0) {
        lVar34 = 0;
LAB_0165fd2c:
        plVar54 = (long *)0x0;
      }
      else {
        lVar34 = FUN_019224f4(local_2e8,PTR_PTR_019a71d0,PTR_DAT_019a71e0,0);
        plVar54 = local_2e0;
        if (lVar34 == 0) goto LAB_0165fd2c;
        if (local_2e0 != (long *)0x0) {
          FUN_0192a820(1,local_2e0 + 1);
        }
      }
      if (lVar28 == 0) {
        lVar28 = 1;
      }
      else {
        lVar28 = *(long *)(lVar28 + 0x10) - *(long *)(lVar28 + 8) >> 4;
      }
      if (lVar34 == 0) {
        lVar34 = 1;
      }
      else {
        lVar34 = *(long *)(lVar34 + 0x10) - *(long *)(lVar34 + 8) >> 4;
      }
                    /* try { // try from 0165fd60 to 0165fd67 has its CatchHandler @ 01661be4 */
      plVar51 = (long *)FUN_0068b3fc(0x78);
      plVar51[2] = 0;
      puVar41 = PTR_DAT_019a7298;
      *plVar51 = (long)(PTR_DAT_019a74b0 + 0x10);
      plVar51[1] = 0;
      plVar29 = plVar51 + 3;
      *plVar29 = (long)(puVar41 + 0x10);
      plVar56 = plVar51 + 5;
      *plVar56 = 0;
      plVar51[4] = (long)plVar56;
      plVar51[6] = 0;
      plVar42 = local_348;
      while (plVar42 != &local_340) {
                    /* try { // try from 0165fe48 to 0165fe57 has its CatchHandler @ 01661f98 */
        FUN_00d112c8(plVar51 + 4,plVar56,plVar42 + 4,plVar42 + 4);
        plVar43 = (long *)plVar42[1];
        if ((long *)plVar42[1] == (long *)0x0) {
          plVar43 = plVar42 + 2;
          bVar15 = *(long **)*plVar43 != plVar42;
          plVar42 = (long *)*plVar43;
          if (bVar15) {
            do {
              lVar35 = *plVar43;
              plVar43 = (long *)(lVar35 + 0x10);
              plVar42 = (long *)*plVar43;
            } while (*plVar42 != lVar35);
          }
        }
        else {
          do {
            plVar42 = plVar43;
            plVar43 = (long *)*plVar42;
          } while ((long *)*plVar42 != (long *)0x0);
        }
      }
      plVar51[7] = 0;
      plVar51[8] = 0;
      plVar51[9] = 0;
      plVar51[10] = 0;
      puVar41 = PTR_DAT_019a7300;
      plVar51[0xb] = 0;
      plVar51[0xc] = 0;
      plVar51[0xd] = lVar28;
      plVar51[0xe] = lVar34;
      plVar51[3] = (long)(puVar41 + 0x10);
      if ((plVar54 != (long *)0x0) &&
         (lVar28 = FUN_0192a880(0xffffffffffffffff,plVar54 + 1), lVar28 == 0)) {
        (**(code **)(*plVar54 + 0x10))(plVar54);
        FUN_01910a4c(plVar54);
      }
      if ((plVar53 != (long *)0x0) &&
         (lVar28 = FUN_0192a880(0xffffffffffffffff,plVar53 + 1), lVar28 == 0)) {
        (**(code **)(*plVar53 + 0x10))(plVar53);
        FUN_01910a4c(plVar53);
      }
      goto LAB_0165e388;
    }
    uVar46 = (ulong)(local_258[0] >> 1);
  }
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 0xc) {
                    /* try { // try from 0165c608 to 0165c623 has its CatchHandler @ 01661c28 */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.JoinTable",0xc);
    if (iVar16 != 0) {
      uVar46 = (ulong)(local_258[0] >> 1);
      goto LAB_0165c638;
    }
                    /* try { // try from 0165f8fc to 0165f90b has its CatchHandler @ 01661bd8 */
    uVar26 = FUN_01663388(&local_2f8,"dimension");
                    /* try { // try from 0165f910 to 0165f917 has its CatchHandler @ 01661bd0 */
    plVar51 = (long *)FUN_0068b3fc(0x40);
    plVar51[2] = 0;
    puVar41 = PTR_DAT_019a7298;
    *plVar51 = (long)(PTR_DAT_019a7488 + 0x10);
    plVar51[1] = 0;
    plVar29 = plVar51 + 3;
    *plVar29 = (long)(puVar41 + 0x10);
    plVar54 = plVar51 + 5;
    *plVar54 = 0;
    plVar51[4] = (long)plVar54;
    plVar51[6] = 0;
    puVar41 = PTR_DAT_019a7308;
    plVar53 = local_348;
    while (PTR_DAT_019a7308 = puVar41, plVar53 != &local_340) {
                    /* try { // try from 0165f988 to 0165f997 has its CatchHandler @ 01661f7c */
      FUN_00d112c8(plVar51 + 4,plVar54,plVar53 + 4,plVar53 + 4);
      plVar42 = (long *)plVar53[1];
      puVar41 = PTR_DAT_019a7308;
      if ((long *)plVar53[1] == (long *)0x0) {
        plVar42 = plVar53 + 2;
        bVar15 = *(long **)*plVar42 != plVar53;
        plVar53 = (long *)*plVar42;
        if (bVar15) {
          do {
            lVar28 = *plVar42;
            plVar42 = (long *)(lVar28 + 0x10);
            plVar53 = (long *)*plVar42;
          } while (*plVar53 != lVar28);
        }
      }
      else {
        do {
          plVar53 = plVar42;
          plVar42 = (long *)*plVar53;
        } while ((long *)*plVar53 != (long *)0x0);
      }
    }
LAB_0165fa54:
    plVar51[3] = (long)(puVar41 + 0x10);
    *(undefined4 *)(plVar51 + 7) = uVar26;
    goto LAB_0165e388;
  }
LAB_0165c638:
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 0xd) {
                    /* try { // try from 0165c648 to 0165c663 has its CatchHandler @ 01661c0c */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.SplitTable",0xd);
    if (iVar16 == 0) {
                    /* try { // try from 0165f9e0 to 0165f9ef has its CatchHandler @ 01661bc4 */
      uVar26 = FUN_01663388(&local_2f8,"dimension");
                    /* try { // try from 0165f9f4 to 0165f9fb has its CatchHandler @ 01661bbc */
      plVar51 = (long *)FUN_0068b3fc(0x40);
      plVar51[2] = 0;
      puVar41 = PTR_DAT_019a7298;
      *plVar51 = (long)(PTR_DAT_019a7490 + 0x10);
      plVar51[1] = 0;
      plVar29 = plVar51 + 3;
      *plVar29 = (long)(puVar41 + 0x10);
      plVar54 = plVar51 + 5;
      *plVar54 = 0;
      plVar51[4] = (long)plVar54;
      plVar51[6] = 0;
      puVar41 = PTR_DAT_019a7320;
      plVar53 = local_348;
      while (PTR_DAT_019a7320 = puVar41, plVar53 != &local_340) {
                    /* try { // try from 0165fa78 to 0165fa87 has its CatchHandler @ 01661e84 */
        FUN_00d112c8(plVar51 + 4,plVar54,plVar53 + 4,plVar53 + 4);
        plVar42 = (long *)plVar53[1];
        puVar41 = PTR_DAT_019a7320;
        if ((long *)plVar53[1] == (long *)0x0) {
          plVar42 = plVar53 + 2;
          bVar15 = *(long **)*plVar42 != plVar53;
          plVar53 = (long *)*plVar42;
          if (bVar15) {
            do {
              lVar28 = *plVar42;
              plVar42 = (long *)(lVar28 + 0x10);
              plVar53 = (long *)*plVar42;
            } while (*plVar53 != lVar28);
          }
        }
        else {
          do {
            plVar53 = plVar42;
            plVar42 = (long *)*plVar53;
          } while ((long *)*plVar53 != (long *)0x0);
        }
      }
      goto LAB_0165fa54;
    }
    uVar46 = (ulong)(local_258[0] >> 1);
  }
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 0xe) {
                    /* try { // try from 0165c688 to 0165c6a3 has its CatchHandler @ 01661c00 */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.SelectTable",0xe);
    if (iVar16 == 0) {
                    /* try { // try from 0165fbc4 to 0165fbd3 has its CatchHandler @ 01661bb0 */
      uVar26 = FUN_01663388(&local_2f8,"index");
                    /* try { // try from 0165fbd8 to 0165fbdf has its CatchHandler @ 01661ba8 */
      plVar51 = (long *)FUN_0068b3fc(0x40);
      plVar51[2] = 0;
      plVar29 = plVar51 + 3;
      *plVar51 = (long)(PTR_DAT_019a74a0 + 0x10);
      plVar51[1] = 0;
                    /* try { // try from 0165fbfc to 0165fc0b has its CatchHandler @ 01661ba4 */
      FUN_0164c380(plVar29,uVar26,&local_348);
      goto LAB_0165e388;
    }
    uVar46 = (ulong)(local_258[0] >> 1);
  }
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 0xc) {
                    /* try { // try from 0165c6c8 to 0165c6e3 has its CatchHandler @ 01661bec */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.CAddTable",0xc);
    if (iVar16 == 0) {
                    /* try { // try from 0165fc10 to 0165fc17 has its CatchHandler @ 01661b90 */
      plVar51 = (long *)FUN_0068b3fc(0x38);
      plVar51[2] = 0;
      puVar41 = PTR_DAT_019a7298;
      *plVar51 = (long)(PTR_DAT_019a74a8 + 0x10);
      plVar51[1] = 0;
      plVar29 = plVar51 + 3;
      *plVar29 = (long)(puVar41 + 0x10);
      plVar54 = plVar51 + 5;
      *plVar54 = 0;
      plVar51[4] = (long)plVar54;
      plVar51[6] = 0;
      puVar41 = PTR_DAT_019a7330;
      plVar53 = local_348;
      while (PTR_DAT_019a7330 = puVar41, plVar53 != &local_340) {
                    /* try { // try from 0165fc88 to 0165fc97 has its CatchHandler @ 01661e4c */
        FUN_00d112c8(plVar51 + 4,plVar54,plVar53 + 4,plVar53 + 4);
        plVar42 = (long *)plVar53[1];
        puVar41 = PTR_DAT_019a7330;
        if ((long *)plVar53[1] == (long *)0x0) {
          plVar42 = plVar53 + 2;
          bVar15 = *(long **)*plVar42 != plVar53;
          plVar53 = (long *)*plVar42;
          if (bVar15) {
            do {
              lVar28 = *plVar42;
              plVar42 = (long *)(lVar28 + 0x10);
              plVar53 = (long *)*plVar42;
            } while (*plVar53 != lVar28);
          }
        }
        else {
          do {
            plVar53 = plVar42;
            plVar42 = (long *)*plVar53;
          } while ((long *)*plVar53 != (long *)0x0);
        }
      }
      goto LAB_0165ca10;
    }
    uVar46 = (ulong)(local_258[0] >> 1);
  }
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 0xc) {
                    /* try { // try from 0165c708 to 0165c723 has its CatchHandler @ 01661be0 */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.CSubTable",0xc);
    if (iVar16 == 0) {
                    /* try { // try from 0165fea0 to 0165fea7 has its CatchHandler @ 01661b7c */
      plVar51 = (long *)FUN_0068b3fc(0x38);
      plVar51[2] = 0;
      puVar41 = PTR_DAT_019a7298;
      *plVar51 = (long)(PTR_DAT_019a74b8 + 0x10);
      plVar51[1] = 0;
      plVar29 = plVar51 + 3;
      *plVar29 = (long)(puVar41 + 0x10);
      plVar54 = plVar51 + 5;
      *plVar54 = 0;
      plVar51[4] = (long)plVar54;
      plVar51[6] = 0;
      puVar41 = PTR_DAT_019a7338;
      plVar53 = local_348;
      while (PTR_DAT_019a7338 = puVar41, plVar53 != &local_340) {
                    /* try { // try from 0165ff18 to 0165ff27 has its CatchHandler @ 01661e0c */
        FUN_00d112c8(plVar51 + 4,plVar54,plVar53 + 4,plVar53 + 4);
        plVar42 = (long *)plVar53[1];
        puVar41 = PTR_DAT_019a7338;
        if ((long *)plVar53[1] == (long *)0x0) {
          plVar42 = plVar53 + 2;
          bVar15 = *(long **)*plVar42 != plVar53;
          plVar53 = (long *)*plVar42;
          if (bVar15) {
            do {
              lVar28 = *plVar42;
              plVar42 = (long *)(lVar28 + 0x10);
              plVar53 = (long *)*plVar42;
            } while (*plVar53 != lVar28);
          }
        }
        else {
          do {
            plVar53 = plVar42;
            plVar42 = (long *)*plVar53;
          } while ((long *)*plVar53 != (long *)0x0);
        }
      }
      goto LAB_0165ca10;
    }
    uVar46 = (ulong)(local_258[0] >> 1);
  }
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 0xc) {
                    /* try { // try from 0165c748 to 0165c763 has its CatchHandler @ 01661bcc */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.CMulTable",0xc);
    if (iVar16 == 0) {
                    /* try { // try from 0165ff70 to 0165ff77 has its CatchHandler @ 01661a74 */
      plVar51 = (long *)FUN_0068b3fc(0x38);
      plVar51[2] = 0;
      puVar41 = PTR_DAT_019a7298;
      *plVar51 = (long)(PTR_DAT_019a74c0 + 0x10);
      plVar51[1] = 0;
      plVar29 = plVar51 + 3;
      *plVar29 = (long)(puVar41 + 0x10);
      plVar54 = plVar51 + 5;
      *plVar54 = 0;
      plVar51[4] = (long)plVar54;
      plVar51[6] = 0;
      puVar41 = PTR_DAT_019a7340;
      plVar53 = local_348;
      while (PTR_DAT_019a7340 = puVar41, plVar53 != &local_340) {
                    /* try { // try from 0165ffe8 to 0165fff7 has its CatchHandler @ 01661dfc */
        FUN_00d112c8(plVar51 + 4,plVar54,plVar53 + 4,plVar53 + 4);
        plVar42 = (long *)plVar53[1];
        puVar41 = PTR_DAT_019a7340;
        if ((long *)plVar53[1] == (long *)0x0) {
          plVar42 = plVar53 + 2;
          bVar15 = *(long **)*plVar42 != plVar53;
          plVar53 = (long *)*plVar42;
          if (bVar15) {
            do {
              lVar28 = *plVar42;
              plVar42 = (long *)(lVar28 + 0x10);
              plVar53 = (long *)*plVar42;
            } while (*plVar53 != lVar28);
          }
        }
        else {
          do {
            plVar53 = plVar42;
            plVar42 = (long *)*plVar53;
          } while ((long *)*plVar53 != (long *)0x0);
        }
      }
      goto LAB_0165ca10;
    }
    uVar46 = (ulong)(local_258[0] >> 1);
  }
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 0xf) {
                    /* try { // try from 0165c788 to 0165c7a3 has its CatchHandler @ 01661bb8 */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.FlattenTable",0xf);
    if (iVar16 == 0) {
                    /* try { // try from 01660040 to 01660047 has its CatchHandler @ 01661a68 */
      plVar51 = (long *)FUN_0068b3fc(0x38);
      plVar51[2] = 0;
      puVar41 = PTR_DAT_019a7298;
      *plVar51 = (long)(PTR_DAT_019a74c8 + 0x10);
      plVar51[1] = 0;
      plVar29 = plVar51 + 3;
      *plVar29 = (long)(puVar41 + 0x10);
      plVar54 = plVar51 + 5;
      *plVar54 = 0;
      plVar51[4] = (long)plVar54;
      plVar51[6] = 0;
      puVar41 = PTR_DAT_019a7348;
      plVar53 = local_348;
      while (PTR_DAT_019a7348 = puVar41, plVar53 != &local_340) {
                    /* try { // try from 016600b8 to 016600c7 has its CatchHandler @ 01661db8 */
        FUN_00d112c8(plVar51 + 4,plVar54,plVar53 + 4,plVar53 + 4);
        plVar42 = (long *)plVar53[1];
        puVar41 = PTR_DAT_019a7348;
        if ((long *)plVar53[1] == (long *)0x0) {
          plVar42 = plVar53 + 2;
          bVar15 = *(long **)*plVar42 != plVar53;
          plVar53 = (long *)*plVar42;
          if (bVar15) {
            do {
              lVar28 = *plVar42;
              plVar42 = (long *)(lVar28 + 0x10);
              plVar53 = (long *)*plVar42;
            } while (*plVar53 != lVar28);
          }
        }
        else {
          do {
            plVar53 = plVar42;
            plVar42 = (long *)*plVar53;
          } while ((long *)*plVar53 != (long *)0x0);
        }
      }
      goto LAB_0165ca10;
    }
    uVar46 = (ulong)(local_258[0] >> 1);
  }
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 0xe) {
                    /* try { // try from 0165c7c8 to 0165c7e3 has its CatchHandler @ 01661ba0 */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.NarrowTable",0xe);
    if (iVar16 == 0) {
                    /* try { // try from 0166027c to 0166028b has its CatchHandler @ 01661970 */
      uVar26 = FUN_01663388(&local_2f8,"offset");
                    /* try { // try from 01660290 to 0166029f has its CatchHandler @ 01661968 */
      uVar27 = FUN_01663388(&local_2f8,"length");
                    /* try { // try from 016602a4 to 016602ab has its CatchHandler @ 01661960 */
      plVar51 = (long *)FUN_0068b3fc(0x40);
      plVar51[2] = 0;
      plVar29 = plVar51 + 3;
      *plVar51 = (long)(PTR_DAT_019a74d0 + 0x10);
      plVar51[1] = 0;
                    /* try { // try from 016602c8 to 016602db has its CatchHandler @ 0166195c */
      FUN_016507d4(plVar29,uVar26,uVar27,&local_348);
      goto LAB_0165e388;
    }
    uVar46 = (ulong)(local_258[0] >> 1);
  }
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 == 6) {
                    /* try { // try from 0165c808 to 0165c823 has its CatchHandler @ 01661b8c */
    iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.ELU",6);
    if (iVar16 == 0) {
                    /* try { // try from 016602e0 to 016602ef has its CatchHandler @ 01661954 */
      dVar58 = (double)FUN_01664058(&local_308,"alpha");
                    /* try { // try from 016602f4 to 016602fb has its CatchHandler @ 0166194c */
      plVar51 = (long *)FUN_0068b3fc(0x40);
      plVar51[2] = 0;
      puVar41 = PTR_DAT_019a7298;
      *plVar51 = (long)(PTR_DAT_019a74d8 + 0x10);
      plVar51[1] = 0;
      plVar29 = plVar51 + 3;
      *plVar29 = (long)(puVar41 + 0x10);
      plVar54 = plVar51 + 5;
      *plVar54 = 0;
      plVar51[4] = (long)plVar54;
      plVar51[6] = 0;
      puVar41 = PTR_DAT_019a73b0;
      plVar53 = local_348;
      while (PTR_DAT_019a73b0 = puVar41, plVar53 != &local_340) {
                    /* try { // try from 01660380 to 0166038f has its CatchHandler @ 01661d64 */
        FUN_00d112c8(plVar51 + 4,plVar54,plVar53 + 4,plVar53 + 4);
        plVar42 = (long *)plVar53[1];
        puVar41 = PTR_DAT_019a73b0;
        if ((long *)plVar53[1] == (long *)0x0) {
          plVar42 = plVar53 + 2;
          bVar15 = *(long **)*plVar42 != plVar53;
          plVar53 = (long *)*plVar42;
          if (bVar15) {
            do {
              lVar28 = *plVar42;
              plVar42 = (long *)(lVar28 + 0x10);
              plVar53 = (long *)*plVar42;
            } while (*plVar53 != lVar28);
          }
        }
        else {
          do {
            plVar53 = plVar42;
            plVar42 = (long *)*plVar53;
          } while ((long *)*plVar53 != (long *)0x0);
        }
      }
      plVar51[7] = (long)(double)(float)dVar58;
      plVar51[3] = (long)(puVar41 + 0x10);
      goto LAB_0165e388;
    }
    uVar46 = (ulong)(local_258[0] >> 1);
  }
  uVar33 = uVar46;
  if ((local_258[0] & 1) != 0) {
    uVar33 = local_250;
  }
  if (uVar33 != 0x1c) {
LAB_0165c878:
    uVar33 = uVar46;
    if ((local_258[0] & 1) != 0) {
      uVar33 = local_250;
    }
    if (uVar33 == 0x1f) {
                    /* try { // try from 0165c888 to 0165c8a3 has its CatchHandler @ 01661a70 */
      iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"cudnn.SpatialBatchNormalization",0x1f);
      if (iVar16 == 0) goto LAB_01660110;
      uVar46 = (ulong)(local_258[0] >> 1);
    }
    uVar33 = uVar46;
    if ((local_258[0] & 1) != 0) {
      uVar33 = local_250;
    }
    if (uVar33 == 0x11) {
                    /* try { // try from 0165c8c8 to 0165c8e3 has its CatchHandler @ 01661978 */
      iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.SpatialSoftMax",0x11);
      if (iVar16 != 0) {
        uVar46 = (ulong)(local_258[0] >> 1);
        goto LAB_0165c8f8;
      }
    }
    else {
LAB_0165c8f8:
      if ((local_258[0] & 1) != 0) {
        uVar46 = local_250;
      }
                    /* try { // try from 0165c908 to 0165c923 has its CatchHandler @ 01661b88 */
      if ((uVar46 != 0x14) ||
         (iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"cudnn.SpatialSoftMax",0x14),
         iVar16 != 0)) {
        uVar37 = FUN_01920e78(0x10);
                    /* try { // try from 01661740 to 0166174f has its CatchHandler @ 01661b84 */
        FUN_00e4f018(&local_180,"Error reading \'%s\': Unknown layer_type \'%s\'");
        local_240 = (long *******)&PTR_s_network_yml_019afd08;
        ppppppplStack_238 = (long *******)PTR_FUN_019a74e8;
        local_230 = (long *******)PTR_FUN_019a74f0;
                    /* try { // try from 01661774 to 016617af has its CatchHandler @ 01661a7c */
        uVar38 = FUN_00e5557c(&local_180,&local_240);
        local_240 = (long *******)local_258;
        ppppppplStack_238 = (long *******)PTR_FUN_019a1fd8;
        local_230 = (long *******)PTR_FUN_019a1fe0;
        FUN_00e5557c(uVar38,&local_240);
        FUN_00e4f280(&local_430);
                    /* try { // try from 016617b4 to 016617db has its CatchHandler @ 01661878 */
        FUN_01911438(uVar37,&local_430);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar37,PTR_PTR_01998008,PTR_FUN_01998010);
      }
    }
                    /* try { // try from 0165c928 to 0165c92f has its CatchHandler @ 01661b98 */
    plVar51 = (long *)FUN_0068b3fc(0x38);
    plVar51[2] = 0;
    puVar41 = PTR_DAT_019a7298;
    *plVar51 = (long)(PTR_DAT_019a73d0 + 0x10);
    plVar51[1] = 0;
    plVar29 = plVar51 + 3;
    *plVar29 = (long)(puVar41 + 0x10);
    plVar54 = plVar51 + 5;
    *plVar54 = 0;
    plVar51[4] = (long)plVar54;
    plVar51[6] = 0;
    puVar41 = PTR_DAT_019a73c8;
    plVar53 = local_348;
    while (PTR_DAT_019a73c8 = puVar41, plVar53 != &local_340) {
                    /* try { // try from 0165f768 to 0165f777 has its CatchHandler @ 01661e50 */
      FUN_00d112c8(plVar51 + 4,plVar54,plVar53 + 4,plVar53 + 4);
      plVar42 = (long *)plVar53[1];
      puVar41 = PTR_DAT_019a73c8;
      if ((long *)plVar53[1] == (long *)0x0) {
        plVar42 = plVar53 + 2;
        bVar15 = *(long **)*plVar42 != plVar53;
        plVar53 = (long *)*plVar42;
        if (bVar15) {
          do {
            lVar28 = *plVar42;
            plVar42 = (long *)(lVar28 + 0x10);
            plVar53 = (long *)*plVar42;
          } while (*plVar53 != lVar28);
        }
      }
      else {
        do {
          plVar53 = plVar42;
          plVar42 = (long *)*plVar53;
        } while ((long *)*plVar53 != (long *)0x0);
      }
    }
    goto LAB_0165ca10;
  }
                    /* try { // try from 0165c848 to 0165c863 has its CatchHandler @ 01661a94 */
  iVar16 = FUN_01912414(local_258,0,0xffffffffffffffff,"nn.SpatialBatchNormalization",0x1c);
  if (iVar16 != 0) {
    uVar46 = (ulong)(local_258[0] >> 1);
    goto LAB_0165c878;
  }
LAB_01660110:
                    /* try { // try from 01660110 to 0166011f has its CatchHandler @ 01661a60 */
  FUN_01911874(&local_240,param_3);
  local_228 = (long *******)CONCAT44(local_228._4_4_,*(undefined4 *)(param_3 + 0x18));
                    /* try { // try from 01660128 to 0166013b has its CatchHandler @ 01661a58 */
  FUN_01663994(&local_430,&local_318,"weights_file");
                    /* try { // try from 0166013c to 01660147 has its CatchHandler @ 01661a54 */
  FUN_01911874(&local_180,&local_430);
                    /* try { // try from 01660148 to 01660153 has its CatchHandler @ 01661a44 */
  FUN_0184716c(&local_240,&local_180);
  if (((ulong)local_180 & 1) != 0) {
    free(ppppppplStack_170);
  }
  if (((ulong)local_430 & 1) != 0) {
    free(local_420);
  }
                    /* try { // try from 01660174 to 01660183 has its CatchHandler @ 01661a3c */
  FUN_01911874(&local_430,param_3);
  local_418 = (long *******)CONCAT44(local_418._4_4_,*(undefined4 *)(param_3 + 0x18));
                    /* try { // try from 0166018c to 0166019f has its CatchHandler @ 01661a38 */
  FUN_01663994(&local_380,&local_318,"bias_file");
                    /* try { // try from 016601a0 to 016601ab has its CatchHandler @ 01661a34 */
  FUN_01911874(&local_180,&local_380);
                    /* try { // try from 016601ac to 016601b7 has its CatchHandler @ 01661a24 */
  FUN_0184716c(&local_430,&local_180);
  if (((ulong)local_180 & 1) != 0) {
    free(ppppppplStack_170);
  }
  if (((ulong)local_380 & 1) != 0) {
    free(ppppppplStack_370);
  }
                    /* try { // try from 016601d8 to 016601e7 has its CatchHandler @ 01661a20 */
  FUN_01911874(&local_380,param_3);
  local_368 = (long *******)CONCAT44(local_368._4_4_,*(undefined4 *)(param_3 + 0x18));
                    /* try { // try from 016601f0 to 01660203 has its CatchHandler @ 01661a1c */
  FUN_01663994(&local_198,&local_318,"running_mean_file");
                    /* try { // try from 01660204 to 0166020f has its CatchHandler @ 01661a04 */
  FUN_01911874(&local_180,&local_198);
                    /* try { // try from 01660210 to 0166021b has its CatchHandler @ 016619ec */
  FUN_0184716c(&local_380,&local_180);
  if (((ulong)local_180 & 1) != 0) {
    free(ppppppplStack_170);
  }
  if (((ulong)local_198 & 1) != 0) {
    free(local_188);
  }
  local_458 = (long *****)0x0;
  local_450 = (long *****)0x0;
                    /* try { // try from 01660240 to 01660253 has its CatchHandler @ 016619e4 */
  FUN_00e8cac8(&local_180,param_2,"running_std_file");
  plVar29 = local_158;
  if ((char)local_180 == '\0') {
    bVar15 = false;
  }
  else if (local_150 == (undefined8 *)0x0) {
    bVar15 = true;
  }
  else {
    bVar15 = **(char **)*local_150 != '\0';
  }
  if ((local_158 != (long *)0x0) &&
     (lVar28 = FUN_0192a880(0xffffffffffffffff,local_158 + 1), lVar28 == 0)) {
    (**(code **)(*plVar29 + 0x10))(plVar29);
    FUN_01910a4c(plVar29);
  }
  if (((ulong)ppppppplStack_178 & 1) != 0) {
    free(local_168);
  }
  if (bVar15) {
                    /* try { // try from 01660428 to 01660437 has its CatchHandler @ 01661944 */
    FUN_01911874(&local_180,param_3);
    local_168 = (long *******)CONCAT44(local_168._4_4_,*(undefined4 *)(param_3 + 0x18));
                    /* try { // try from 01660440 to 01660453 has its CatchHandler @ 01661924 */
    FUN_01663994(&local_448,&local_318,"running_std_file");
                    /* try { // try from 01660454 to 0166045f has its CatchHandler @ 01661908 */
    FUN_01911874(&local_198,&local_448);
                    /* try { // try from 01660460 to 0166046b has its CatchHandler @ 016618ec */
    FUN_0184716c(&local_180,&local_198);
    if (((ulong)local_198 & 1) != 0) {
      free(local_188);
    }
    if (((ulong)local_448 & 1) != 0) {
      free(local_438);
    }
                    /* try { // try from 0166048c to 0166049b has its CatchHandler @ 016618e4 */
    FUN_0167f44c(&local_198,&local_180,1);
    if (local_198 == (long *****)0x0) {
      lVar28 = 0;
LAB_01660618:
      ppppplVar40 = (long *****)0x0;
    }
    else {
      lVar28 = FUN_019224f4(local_198,PTR_PTR_019a7400,PTR_DAT_019a7408,0);
      ppppplVar40 = local_190;
      if (lVar28 == 0) goto LAB_01660618;
      if (local_190 != (long *****)0x0) {
        FUN_0192a820(1,local_190 + 1);
      }
    }
    ppppplVar45 = local_190;
    if ((local_190 != (long *****)0x0) &&
       (lVar34 = FUN_0192a880(0xffffffffffffffff,local_190 + 1), lVar34 == 0)) {
      (*(code *)(*ppppplVar45)[2])(ppppplVar45);
      FUN_01910a4c(ppppplVar45);
    }
                    /* try { // try from 0166064c to 01660657 has its CatchHandler @ 016618ac */
    FUN_016820b4(&local_198,lVar28);
    ppppplVar13 = local_190;
    ppppplVar12 = local_198;
    ppppplVar45 = local_458;
    local_198 = local_458;
    local_190 = local_450;
    local_458 = ppppplVar12;
    local_450 = ppppplVar13;
    if (ppppplVar45 != (long *****)0x0) {
      free(ppppplVar45[-1]);
    }
    if (0 < (long)local_450) {
      lVar28 = 0;
      do {
        lVar34 = lVar28 + 1;
        local_458[lVar28] =
             (long ****)((1.0 / (double)local_458[lVar28]) * (1.0 / (double)local_458[lVar28]));
        lVar28 = lVar34;
      } while (lVar34 < (long)local_450);
    }
  }
  else {
                    /* try { // try from 016604dc to 016604eb has its CatchHandler @ 0166193c */
    FUN_01911874(&local_180,param_3);
    local_168 = (long *******)CONCAT44(local_168._4_4_,*(undefined4 *)(param_3 + 0x18));
                    /* try { // try from 016604f4 to 01660507 has its CatchHandler @ 01661920 */
    FUN_01663994(&local_448,&local_318,"running_var_file");
                    /* try { // try from 01660508 to 01660513 has its CatchHandler @ 01661904 */
    FUN_01911874(&local_198,&local_448);
                    /* try { // try from 01660514 to 0166051f has its CatchHandler @ 016618e8 */
    FUN_0184716c(&local_180,&local_198);
    if (((ulong)local_198 & 1) != 0) {
      free(local_188);
    }
    if (((ulong)local_448 & 1) != 0) {
      free(local_438);
    }
                    /* try { // try from 01660540 to 0166054f has its CatchHandler @ 016618e0 */
    FUN_0167f44c(&local_198,&local_180,1);
    if (local_198 == (long *****)0x0) {
      lVar28 = 0;
LAB_016606c0:
      ppppplVar40 = (long *****)0x0;
    }
    else {
      lVar28 = FUN_019224f4(local_198,PTR_PTR_019a7400,PTR_DAT_019a7408,0);
      ppppplVar40 = local_190;
      if (lVar28 == 0) goto LAB_016606c0;
      if (local_190 != (long *****)0x0) {
        FUN_0192a820(1,local_190 + 1);
      }
    }
    ppppplVar45 = local_190;
    if ((local_190 != (long *****)0x0) &&
       (lVar34 = FUN_0192a880(0xffffffffffffffff,local_190 + 1), lVar34 == 0)) {
      (*(code *)(*ppppplVar45)[2])(ppppplVar45);
      FUN_01910a4c(ppppplVar45);
    }
                    /* try { // try from 016606f4 to 016606ff has its CatchHandler @ 016618a8 */
    FUN_016820b4(&local_198,lVar28);
    ppppplVar13 = local_190;
    ppppplVar12 = local_198;
    ppppplVar45 = local_458;
    local_198 = local_458;
    local_190 = local_450;
    local_458 = ppppplVar12;
    local_450 = ppppplVar13;
    if (ppppplVar45 != (long *****)0x0) {
      free(ppppplVar45[-1]);
    }
  }
  if ((ppppplVar40 != (long *****)0x0) &&
     (lVar28 = FUN_0192a880(0xffffffffffffffff,ppppplVar40 + 1), lVar28 == 0)) {
    (*(code *)(*ppppplVar40)[2])(ppppplVar40);
    FUN_01910a4c(ppppplVar40);
  }
  if (((ulong)local_180 & 1) != 0) {
    free(ppppppplStack_170);
  }
                    /* try { // try from 01660760 to 0166076f has its CatchHandler @ 016619dc */
  uVar37 = FUN_01664058(&local_308,"eps");
                    /* try { // try from 01660774 to 01660783 has its CatchHandler @ 016619d4 */
  FUN_0167f44c(&local_180,&local_240,1);
  if (local_180 == (long *******)0x0) {
    lVar28 = 0;
LAB_016607c8:
    ppppppplVar55 = (long *******)0x0;
  }
  else {
    lVar28 = FUN_019224f4(local_180,PTR_PTR_019a7400,PTR_DAT_019a7408,0);
    ppppppplVar55 = ppppppplStack_178;
    if (lVar28 == 0) goto LAB_016607c8;
    if (ppppppplStack_178 != (long *******)0x0) {
      FUN_0192a820(1,ppppppplStack_178 + 1);
    }
  }
  ppppppplVar47 = ppppppplStack_178;
  if ((ppppppplStack_178 != (long *******)0x0) &&
     (lVar34 = FUN_0192a880(0xffffffffffffffff,ppppppplStack_178 + 1), lVar34 == 0)) {
    (*(code *)(*ppppppplVar47)[2])(ppppppplVar47);
    FUN_01910a4c(ppppppplVar47);
  }
                    /* try { // try from 016607fc to 0166080b has its CatchHandler @ 016619cc */
  FUN_0167f44c(&local_180,&local_430,1);
  if (local_180 == (long *******)0x0) {
    lVar34 = 0;
LAB_01660850:
    ppppppplVar47 = (long *******)0x0;
  }
  else {
    lVar34 = FUN_019224f4(local_180,PTR_PTR_019a7400,PTR_DAT_019a7408,0);
    ppppppplVar47 = ppppppplStack_178;
    if (lVar34 == 0) goto LAB_01660850;
    if (ppppppplStack_178 != (long *******)0x0) {
      FUN_0192a820(1,ppppppplStack_178 + 1);
    }
  }
  ppppppplVar52 = ppppppplStack_178;
  if ((ppppppplStack_178 != (long *******)0x0) &&
     (lVar35 = FUN_0192a880(0xffffffffffffffff,ppppppplStack_178 + 1), lVar35 == 0)) {
    (*(code *)(*ppppppplVar52)[2])(ppppppplVar52);
    FUN_01910a4c(ppppppplVar52);
  }
                    /* try { // try from 01660884 to 01660893 has its CatchHandler @ 016619c4 */
  FUN_0167f44c(&local_180,&local_380,1);
  if (local_180 == (long *******)0x0) {
    lVar35 = 0;
LAB_016608d8:
    ppppppplVar52 = (long *******)0x0;
  }
  else {
    lVar35 = FUN_019224f4(local_180,PTR_PTR_019a7400,PTR_DAT_019a7408,0);
    ppppppplVar52 = ppppppplStack_178;
    if (lVar35 == 0) goto LAB_016608d8;
    if (ppppppplStack_178 != (long *******)0x0) {
      FUN_0192a820(1,ppppppplStack_178 + 1);
    }
  }
  ppppppplVar57 = ppppppplStack_178;
  if ((ppppppplStack_178 != (long *******)0x0) &&
     (lVar36 = FUN_0192a880(0xffffffffffffffff,ppppppplStack_178 + 1), lVar36 == 0)) {
    (*(code *)(*ppppppplVar57)[2])(ppppppplVar57);
    FUN_01910a4c(ppppppplVar57);
  }
                    /* try { // try from 0166090c to 01660917 has its CatchHandler @ 016619b8 */
  FUN_016820b4(&local_180,lVar28);
                    /* try { // try from 01660918 to 01660923 has its CatchHandler @ 016619a8 */
  FUN_016820b4(&local_198,lVar34);
                    /* try { // try from 01660924 to 0166092f has its CatchHandler @ 01661998 */
  FUN_016820b4(&local_448,lVar35);
  ppppppplVar57 = ppppppplStack_178;
  if (local_190 != (long *****)((ulong)ppppppplStack_178 & 0xffffffff)) {
    uVar37 = FUN_01920e78(0x10);
                    /* try { // try from 016617ec to 016617f7 has its CatchHandler @ 01661898 */
    FUN_019114c0(uVar37,"Bias vector size doesn\'t match weights vector.");
                    /* try { // try from 016617f8 to 0166180f has its CatchHandler @ 01661a98 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar37,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  if (local_440 != local_190) {
    uVar37 = FUN_01920e78(0x10);
                    /* try { // try from 01661820 to 0166182b has its CatchHandler @ 01661894 */
    FUN_019114c0(uVar37,"Running mean vector size doesn\'t match weights vector.");
                    /* try { // try from 0166182c to 01661843 has its CatchHandler @ 01661a98 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar37,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  if (local_450 != local_190) {
    uVar37 = FUN_01920e78(0x10);
                    /* try { // try from 01661854 to 0166185f has its CatchHandler @ 01661890 */
    FUN_019114c0(uVar37,"Running variance vector size doesn\'t match weights vector.");
                    /* try { // try from 01661860 to 01661877 has its CatchHandler @ 01661a98 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar37,PTR_PTR_01998008,PTR_FUN_01998010);
  }
                    /* try { // try from 01660958 to 0166095f has its CatchHandler @ 01661994 */
  plVar51 = (long *)FUN_0068b3fc(0x148);
  plVar51[2] = 0;
  plVar29 = plVar51 + 3;
  *plVar51 = (long)(PTR_DAT_019a74e0 + 0x10);
  plVar51[1] = 0;
                    /* try { // try from 0166097c to 0166099f has its CatchHandler @ 0166197c */
  FUN_01658a60(uVar37,plVar29,(ulong)ppppppplVar57 & 0xffffffff,&local_180,&local_198,&local_448,
               &local_458,&local_348);
  if (local_448 != (long *****)0x0) {
    free(local_448[-1]);
  }
  if (local_198 != (long *****)0x0) {
    free(local_198[-1]);
  }
  if (local_180 != (long *******)0x0) {
    free(local_180[-1]);
  }
  if ((ppppppplVar52 != (long *******)0x0) &&
     (lVar28 = FUN_0192a880(0xffffffffffffffff,ppppppplVar52 + 1), lVar28 == 0)) {
    (*(code *)(*ppppppplVar52)[2])(ppppppplVar52);
    FUN_01910a4c(ppppppplVar52);
  }
  if ((ppppppplVar47 != (long *******)0x0) &&
     (lVar28 = FUN_0192a880(0xffffffffffffffff,ppppppplVar47 + 1), lVar28 == 0)) {
    (*(code *)(*ppppppplVar47)[2])(ppppppplVar47);
    FUN_01910a4c(ppppppplVar47);
  }
  if ((ppppppplVar55 != (long *******)0x0) &&
     (lVar28 = FUN_0192a880(0xffffffffffffffff,ppppppplVar55 + 1), lVar28 == 0)) {
    (*(code *)(*ppppppplVar55)[2])(ppppppplVar55);
    FUN_01910a4c(ppppppplVar55);
  }
  if (local_458 != (long *****)0x0) {
    free(local_458[-1]);
  }
  if (((ulong)local_380 & 1) != 0) {
    free(ppppppplStack_370);
  }
LAB_0165e368:
  if (((ulong)local_430 & 1) != 0) {
    free(local_420);
  }
  ppppppplVar55 = local_230;
  if (((ulong)local_240 & 1) != 0) {
LAB_0165e384:
    free(ppppppplVar55);
  }
  goto LAB_0165e388;
  while( true ) {
    if ((*plVar53 == 0x416c616974617053 && plVar53[1] == 0x6f50656761726576) &&
        *(long *)((long)plVar53 + 0xd) == 0x676e696c6f6f5065) {
      uVar50 = (uint)(plVar53 != plVar29 && (long)plVar53 - (long)pvVar3 != -1);
      goto LAB_0165f360;
    }
    __s = (void *)((long)plVar53 + 1);
    uVar33 = (long)plVar29 - (long)__s;
    if ((long)uVar33 < 0x15) break;
LAB_0165f31c:
    plVar53 = (long *)memchr(__s,0x53,uVar33 - 0x14);
    if (plVar53 == (long *)0x0) break;
  }
LAB_0165f35c:
  uVar50 = 0;
LAB_0165f360:
                    /* try { // try from 0165f360 to 0165f367 has its CatchHandler @ 01661f3c */
  plVar51 = (long *)FUN_0068b3fc(0x58);
  plVar51[2] = 0;
  puVar41 = PTR_DAT_019a7298;
  *plVar51 = (long)(PTR_DAT_019a7468 + 0x10);
  plVar51[1] = 0;
  plVar29 = plVar51 + 3;
  *plVar29 = (long)(puVar41 + 0x10);
  plVar54 = plVar51 + 5;
  *plVar54 = 0;
  plVar51[4] = (long)plVar54;
  plVar51[6] = 0;
  puVar41 = PTR_DAT_019a73a8;
  plVar53 = local_348;
  while (PTR_DAT_019a73a8 = puVar41, plVar53 != &local_340) {
                    /* try { // try from 0165f3f4 to 0165f403 has its CatchHandler @ 01662924 */
    FUN_00d112c8(plVar51 + 4,plVar54,plVar53 + 4,plVar53 + 4);
    plVar42 = (long *)plVar53[1];
    puVar41 = PTR_DAT_019a73a8;
    if ((long *)plVar53[1] == (long *)0x0) {
      plVar42 = plVar53 + 2;
      bVar15 = *(long **)*plVar42 != plVar53;
      plVar53 = (long *)*plVar42;
      if (bVar15) {
        do {
          lVar28 = *plVar42;
          plVar42 = (long *)(lVar28 + 0x10);
          plVar53 = (long *)*plVar42;
        } while (*plVar53 != lVar28);
      }
    }
    else {
      do {
        plVar53 = plVar42;
        plVar42 = (long *)*plVar53;
      } while ((long *)*plVar53 != (long *)0x0);
    }
  }
  *(uint *)(plVar51 + 7) = uVar50;
  *(undefined4 *)((long)plVar51 + 0x3c) = uVar26;
  *(undefined4 *)(plVar51 + 8) = uVar27;
  *(undefined4 *)((long)plVar51 + 0x44) = uVar20;
  *(undefined4 *)(plVar51 + 9) = uVar21;
  *(undefined4 *)((long)plVar51 + 0x4c) = uVar24;
  plVar51[3] = (long)(puVar41 + 0x10);
  *(undefined4 *)(plVar51 + 10) = uVar25;
LAB_0165e388:
  pppplVar32 = (long ****)FUN_019224f4(plVar29,PTR_PTR_019a7448,PTR_DAT_019a7450,0);
  if (pppplVar32 == (long ****)0x0) {
    local_458 = (long *****)0x0;
    local_450 = (long *****)0x0;
  }
  else {
    local_458 = (long *****)pppplVar32;
    local_450 = (long *****)plVar51;
    FUN_0192a820(1,plVar51 + 1);
  }
  plVar53 = (long *)FUN_019224f4(plVar29,PTR_PTR_019a7448,PTR_PTR_019a7458,0);
  if (plVar53 == (long *)0x0) {
    plVar54 = (long *)0x0;
    if (pppplVar32 != (long ****)0x0) goto LAB_0165e448;
  }
  else {
    FUN_0192a820(1,plVar51 + 1);
    plVar54 = plVar51;
    if (pppplVar32 == (long ****)0x0) {
                    /* try { // try from 0165e3fc to 0165e40f has its CatchHandler @ 01662948 */
      FUN_016658a8(&local_180,param_2,"layers");
      plVar42 = local_158;
      if ((char)local_180 == '\0') {
        bVar15 = true;
      }
      else if (local_150 == (undefined8 *)0x0) {
        bVar15 = false;
      }
      else {
        bVar15 = **(char **)*local_150 == '\0';
      }
      if ((local_158 != (long *)0x0) &&
         (lVar28 = FUN_0192a880(0xffffffffffffffff,local_158 + 1), lVar28 == 0)) {
        (**(code **)(*plVar42 + 0x10))(plVar42);
        FUN_01910a4c(plVar42);
      }
      if (((ulong)ppppppplStack_178 & 1) != 0) {
        free(local_168);
      }
      if (bVar15) {
        uVar37 = FUN_01920e78(0x10);
                    /* try { // try from 01660f88 to 01660f97 has its CatchHandler @ 01662858 */
        FUN_00e4f018(&local_180,"Error reading \'%s\': Couldn\'t find key \'layers\' in %s node");
        local_240 = (long *******)&PTR_s_network_yml_019afd08;
        ppppppplStack_238 = (long *******)PTR_FUN_019a74e8;
        local_230 = (long *******)PTR_FUN_019a74f0;
                    /* try { // try from 01660fbc to 01660ff7 has its CatchHandler @ 01662658 */
        uVar38 = FUN_00e5557c(&local_180,&local_240);
        local_240 = (long *******)local_258;
        ppppppplStack_238 = (long *******)PTR_FUN_019a1fd8;
        local_230 = (long *******)PTR_FUN_019a1fe0;
        FUN_00e5557c(uVar38,&local_240);
        FUN_00e4f280(&local_430);
                    /* try { // try from 01660ffc to 01661023 has its CatchHandler @ 016620c4 */
        FUN_01911438(uVar37,&local_430);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar37,PTR_PTR_01998008,PTR_FUN_01998010);
      }
                    /* try { // try from 0165e9b0 to 0165e9c3 has its CatchHandler @ 01662940 */
      FUN_016658a8(&local_180,param_2,"layers");
      if ((char)local_180 == '\0') {
        plVar29 = (long *)FUN_01920e78(0x38);
        local_430 = (long *******)0xffffffffffffffff;
        ppppppplStack_428 = (long *******)CONCAT44(ppppppplStack_428._4_4_,0xffffffff);
                    /* try { // try from 0166104c to 01661053 has its CatchHandler @ 0166280c */
        FUN_00e8ce9c(&local_240,&ppppppplStack_178);
                    /* try { // try from 01661054 to 01661063 has its CatchHandler @ 0166250c */
        FUN_00e8d054(plVar29,&local_430,&local_240);
        *plVar29 = (long)(PTR_DAT_019a2350 + 0x10);
        if (((ulong)local_240 & 1) != 0) {
          free(local_230);
        }
        *plVar29 = (long)(PTR_DAT_019a2358 + 0x10);
                    /* try { // try from 01661094 to 016610ab has its CatchHandler @ 01662504 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar29,PTR_DAT_019a2340,PTR_FUN_019a2348);
      }
      if (local_150 == (undefined8 *)0x0) {
        iVar16 = 1;
      }
      else if (**(char **)*local_150 == '\0') {
        iVar16 = 0;
      }
      else {
        iVar16 = *(int *)(*(char **)*local_150 + 0x10);
      }
      if ((local_158 != (long *)0x0) &&
         (lVar28 = FUN_0192a880(0xffffffffffffffff,local_158 + 1), lVar28 == 0)) {
        (**(code **)(*local_158 + 0x10))(local_158);
        FUN_01910a4c(local_158);
      }
      if (((ulong)ppppppplStack_178 & 1) != 0) {
        free(local_168);
      }
      if (iVar16 != 3) {
        uVar37 = FUN_01920e78(0x10);
                    /* try { // try from 016610b8 to 016610c7 has its CatchHandler @ 01662808 */
        FUN_00e4f018(&local_180,"Error reading \'%s\': \'layers\' node in %s node is not a sequence"
                    );
        local_240 = (long *******)&PTR_s_network_yml_019afd08;
        ppppppplStack_238 = (long *******)PTR_FUN_019a74e8;
        local_230 = (long *******)PTR_FUN_019a74f0;
                    /* try { // try from 016610ec to 01661127 has its CatchHandler @ 01662654 */
        uVar38 = FUN_00e5557c(&local_180,&local_240);
        local_240 = (long *******)local_258;
        ppppppplStack_238 = (long *******)PTR_FUN_019a1fd8;
        local_230 = (long *******)PTR_FUN_019a1fe0;
        FUN_00e5557c(uVar38,&local_240);
        FUN_00e4f280(&local_430);
                    /* try { // try from 0166112c to 01661153 has its CatchHandler @ 016620c0 */
        FUN_01911438(uVar37,&local_430);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar37,PTR_PTR_01998008,PTR_FUN_01998010);
      }
                    /* try { // try from 0165ea50 to 0165ea63 has its CatchHandler @ 01662938 */
      FUN_016658a8(&local_240,param_2,"layers");
      if (((byte)local_240 == '\0') || (local_210 == (undefined8 *)0x0)) {
        local_430 = (long *******)((ulong)local_430 & 0xffffffff00000000);
        local_420 = (long *******)0x0;
        ppppppplStack_428 = (long *******)0x0;
        ppppppplStack_410 = (long *******)0x0;
        local_418 = (long *******)0x0;
        local_408 = (long *******)0x0;
      }
      else {
                    /* try { // try from 0165ea7c to 0165ea83 has its CatchHandler @ 01662634 */
        FUN_01868870(&local_180,*(undefined8 *)*local_210);
        ppppppplVar55 = local_218;
        ppppppplStack_410 = ppppppplStack_220;
        if (local_218 == (long *******)0x0) {
          local_408 = (long *******)0x0;
          ppppppplStack_428 = ppppppplStack_178;
          local_430 = local_180;
          local_418 = local_168;
          local_420 = ppppppplStack_170;
        }
        else {
          ppppppplVar47 = local_218 + 1;
          FUN_0192a820(1,ppppppplVar47);
          local_408 = ppppppplVar55;
          ppppppplStack_428 = ppppppplStack_178;
          local_430 = local_180;
          local_418 = local_168;
          local_420 = ppppppplStack_170;
          FUN_0192a820(1,ppppppplVar47);
          lVar28 = FUN_0192a880(0xffffffffffffffff,ppppppplVar47);
          if (lVar28 == 0) {
            (*(code *)(*ppppppplVar55)[2])(ppppppplVar55);
            FUN_01910a4c(ppppppplVar55);
          }
        }
      }
LAB_0165eb24:
      iVar16 = 0;
      ppppppplVar55 = (long *******)0x0;
      ppppppplVar47 = ppppppplVar55;
      if ((byte)local_240 == '\0') {
        ppppppplVar57 = (long *******)0x0;
        ppppppplVar52 = ppppppplVar55;
        if ((int)local_430 != 0) goto LAB_0165ebd8;
        goto LAB_0165eba0;
      }
      ppppppplVar52 = (long *******)0x0;
      ppppppplVar55 = (long *******)0x0;
      if (local_210 == (undefined8 *)0x0) {
LAB_0165eb94:
        ppppppplVar57 = ppppppplVar55;
        if ((int)local_430 == iVar16) goto LAB_0165eba0;
LAB_0165ebd8:
        bVar15 = false;
        ppppppplVar55 = ppppppplVar57;
      }
      else {
                    /* try { // try from 0165eb4c to 0165eb53 has its CatchHandler @ 01662cc0 */
        FUN_0186891c(&local_180,*(undefined8 *)*local_210);
        ppppppplVar55 = local_218;
        ppppppplVar57 = ppppppplVar55;
        if (local_218 == (long *******)0x0) {
          ppppppplVar47 = ppppppplStack_178;
          ppppppplVar52 = ppppppplStack_170;
          iVar16 = (int)local_180;
          if ((int)local_430 != (int)local_180) goto LAB_0165ebd8;
        }
        else {
          ppppppplVar2 = local_218 + 1;
          FUN_0192a820(1,ppppppplVar2);
          ppppppplVar52 = ppppppplStack_170;
          ppppppplVar47 = ppppppplStack_178;
          iVar16 = (int)local_180;
          FUN_0192a820(1,ppppppplVar2);
          lVar28 = FUN_0192a880(0xffffffffffffffff,ppppppplVar2);
          if (lVar28 != 0) goto LAB_0165eb94;
          (*(code *)(*ppppppplVar55)[2])(ppppppplVar55);
          FUN_01910a4c(ppppppplVar55);
          if ((int)local_430 != iVar16) goto LAB_0165ebd8;
        }
LAB_0165eba0:
        if (iVar16 == 2) {
          bVar15 = local_420 == ppppppplVar52;
        }
        else if (iVar16 == 1) {
          bVar15 = ppppppplStack_428 == ppppppplVar47;
        }
        else {
          bVar15 = true;
        }
      }
      if ((ppppppplVar55 != (long *******)0x0) &&
         (lVar28 = FUN_0192a880(0xffffffffffffffff,ppppppplVar55 + 1), lVar28 == 0)) {
        (*(code *)(*ppppppplVar55)[2])(ppppppplVar55);
        FUN_01910a4c(ppppppplVar55);
      }
      ppppppplVar55 = local_408;
      if (!bVar15) {
                    /* try { // try from 0165ec48 to 0165ec53 has its CatchHandler @ 01662cf8 */
        FUN_0165ae64(&local_180,&local_430);
                    /* try { // try from 0165ec54 to 0165ec6b has its CatchHandler @ 01662d00 */
        FUN_0165b310(auStack_468,&local_180,param_3,0,0);
                    /* try { // try from 0165ec74 to 0165ec7f has its CatchHandler @ 01662d08 */
        (**(code **)(*plVar53 + 0x40))(plVar53,auStack_468);
        plVar42 = local_460;
        if ((local_460 != (long *)0x0) &&
           (lVar28 = FUN_0192a880(0xffffffffffffffff,local_460 + 1), lVar28 == 0)) {
          (**(code **)(*plVar42 + 0x10))(plVar42);
          FUN_01910a4c(plVar42);
        }
        FUN_0165b210(&local_180);
        if ((int)local_430 == 2) {
          ppppppplVar55 = local_420 + 2;
          local_420 = ppppppplVar55;
          while ((local_418 != ppppppplVar55 &&
                 ((*(char *)***ppppppplVar55 == '\0' ||
                  (local_420 = ppppppplVar55, *(char *)**ppppppplVar55[1] == '\0'))))) {
            ppppppplVar55 = ppppppplVar55 + 2;
            local_420 = local_418;
          }
        }
        else if ((int)local_430 == 1) {
          ppppppplStack_428 = ppppppplStack_428 + 1;
        }
        goto LAB_0165eb24;
      }
      if ((local_408 != (long *******)0x0) &&
         (lVar28 = FUN_0192a880(0xffffffffffffffff,local_408 + 1), lVar28 == 0)) {
        (*(code *)(*ppppppplVar55)[2])(ppppppplVar55);
        FUN_01910a4c(ppppppplVar55);
      }
      ppppppplVar55 = local_218;
      if ((local_218 != (long *******)0x0) &&
         (lVar28 = FUN_0192a880(0xffffffffffffffff,local_218 + 1), lVar28 == 0)) {
        (*(code *)(*ppppppplVar55)[2])(ppppppplVar55);
        FUN_01910a4c(ppppppplVar55);
      }
      if (((ulong)ppppppplStack_238 & 1) != 0) {
        free(local_228);
      }
    }
    else {
LAB_0165e448:
                    /* try { // try from 0165e448 to 0165e45b has its CatchHandler @ 01662b94 */
      FUN_00e8c918(&local_180,param_2,"forward_nodes");
      plVar53 = local_158;
      if ((char)local_180 == '\0') {
        uVar14 = true;
      }
      else if (local_150 == (undefined8 *)0x0) {
        uVar14 = false;
      }
      else {
        uVar14 = **(char **)*local_150 == '\0';
      }
      if ((local_158 != (long *)0x0) &&
         (lVar28 = FUN_0192a880(0xffffffffffffffff,local_158 + 1), lVar28 == 0)) {
        (**(code **)(*plVar53 + 0x10))(plVar53);
        FUN_01910a4c(plVar53);
      }
      if (((ulong)ppppppplStack_178 & 1) != 0) {
        free(local_168);
      }
      if ((bool)uVar14) {
        uVar37 = FUN_01920e78(0x10);
                    /* try { // try from 01660dac to 01660dbb has its CatchHandler @ 016629fc */
        FUN_00e4f018(&local_180,
                     "Error reading \'%s\': Couldn\'t find key \'forward_nodes\' in %s node");
        local_240 = (long *******)&PTR_s_network_yml_019afd08;
        ppppppplStack_238 = (long *******)PTR_FUN_019a74e8;
        local_230 = (long *******)PTR_FUN_019a74f0;
                    /* try { // try from 01660de0 to 01660e1b has its CatchHandler @ 01662990 */
        uVar38 = FUN_00e5557c(&local_180,&local_240);
        local_240 = (long *******)local_258;
        ppppppplStack_238 = (long *******)PTR_FUN_019a1fd8;
        local_230 = (long *******)PTR_FUN_019a1fe0;
        FUN_00e5557c(uVar38,&local_240);
        FUN_00e4f280(&local_430);
                    /* try { // try from 01660e20 to 01660e47 has its CatchHandler @ 016623f8 */
        FUN_01911438(uVar37,&local_430);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar37,PTR_PTR_01998008,PTR_FUN_01998010);
      }
                    /* try { // try from 0165e4cc to 0165e4df has its CatchHandler @ 01662b90 */
      FUN_00e8c918(&local_180,param_2,"forward_nodes");
      if ((char)local_180 == '\0') {
        plVar29 = (long *)FUN_01920e78(0x38);
        local_430 = (long *******)0xffffffffffffffff;
        ppppppplStack_428 = (long *******)CONCAT44(ppppppplStack_428._4_4_,0xffffffff);
                    /* try { // try from 01660e70 to 01660e77 has its CatchHandler @ 016629b0 */
        FUN_00e8ce9c(&local_240,&ppppppplStack_178);
                    /* try { // try from 01660e78 to 01660e87 has its CatchHandler @ 01662908 */
        FUN_00e8d054(plVar29,&local_430,&local_240);
        *plVar29 = (long)(PTR_DAT_019a2350 + 0x10);
        if (((ulong)local_240 & 1) != 0) {
          free(local_230);
        }
        *plVar29 = (long)(PTR_DAT_019a2358 + 0x10);
                    /* try { // try from 01660eb8 to 01660ecf has its CatchHandler @ 01662900 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar29,PTR_DAT_019a2340,PTR_FUN_019a2348);
      }
      if ((local_150 == (undefined8 *)0x0) || (**(char **)*local_150 == '\0')) {
        uVar14 = false;
      }
      else {
        uVar14 = *(int *)(*(char **)*local_150 + 0x10) == 3;
      }
      if ((local_158 != (long *)0x0) &&
         (lVar28 = FUN_0192a880(0xffffffffffffffff,local_158 + 1), lVar28 == 0)) {
        (**(code **)(*local_158 + 0x10))(local_158);
        FUN_01910a4c(local_158);
      }
      if (((ulong)ppppppplStack_178 & 1) != 0) {
        free(local_168);
      }
      if (!(bool)uVar14) {
        uVar37 = FUN_01920e78(0x10);
                    /* try { // try from 01660edc to 01660eeb has its CatchHandler @ 016629ac */
        FUN_00e4f018(&local_180,
                     "Error reading \'%s\': \'forward_nodes\' node in %s node is not a sequence");
        local_240 = (long *******)&PTR_s_network_yml_019afd08;
        ppppppplStack_238 = (long *******)PTR_FUN_019a74e8;
        local_230 = (long *******)PTR_FUN_019a74f0;
                    /* try { // try from 01660f10 to 01660f4b has its CatchHandler @ 0166298c */
        uVar38 = FUN_00e5557c(&local_180,&local_240);
        local_240 = (long *******)local_258;
        ppppppplStack_238 = (long *******)PTR_FUN_019a1fd8;
        local_230 = (long *******)PTR_FUN_019a1fe0;
        FUN_00e5557c(uVar38,&local_240);
        FUN_00e4f280(&local_430);
                    /* try { // try from 01660f50 to 01660f77 has its CatchHandler @ 016623f4 */
        FUN_01911438(uVar37,&local_430);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar37,PTR_PTR_01998008,PTR_FUN_01998010);
      }
      local_198 = (long *****)local_258;
      local_190 = (long *****)&local_458;
                    /* try { // try from 0165e560 to 0165e573 has its CatchHandler @ 01662b8c */
      local_188 = param_3;
      FUN_00e8c918(&local_430,param_2,"forward_nodes");
      if (((char)local_430 == '\0') || (local_400 == (undefined8 *)0x0)) {
        local_380 = (long *******)((ulong)local_380 & 0xffffffff00000000);
        ppppppplStack_370 = (long *******)0x0;
        ppppppplStack_378 = (long *******)0x0;
        ppppppplStack_360 = (long *******)0x0;
        local_368 = (long *******)0x0;
        local_358 = (long *******)0x0;
      }
      else {
                    /* try { // try from 0165e58c to 0165e593 has its CatchHandler @ 01662950 */
        FUN_01868870(&local_180,*(undefined8 *)*local_400);
        ppppppplVar47 = local_408;
        ppppppplVar55 = ppppppplStack_410;
        if (local_408 == (long *******)0x0) {
          ppppppplStack_378 = ppppppplStack_178;
          local_380 = local_180;
          local_368 = local_168;
          ppppppplStack_370 = ppppppplStack_170;
          ppppppplStack_360 = ppppppplStack_410;
          local_358 = (long *******)0x0;
        }
        else {
          ppppppplVar52 = local_408 + 1;
          FUN_0192a820(1,ppppppplVar52);
          ppppppplStack_378 = ppppppplStack_178;
          local_380 = local_180;
          local_368 = local_168;
          ppppppplStack_370 = ppppppplStack_170;
          ppppppplStack_360 = ppppppplVar55;
          local_358 = ppppppplVar47;
          FUN_0192a820(1,ppppppplVar52);
          lVar28 = FUN_0192a880(0xffffffffffffffff,ppppppplVar52);
          if (lVar28 == 0) {
            (*(code *)(*ppppppplVar47)[2])(ppppppplVar47);
            FUN_01910a4c(ppppppplVar47);
          }
        }
      }
LAB_0165e67c:
      iVar16 = 0;
      ppppppplVar55 = (long *******)0x0;
      ppppppplVar47 = ppppppplVar55;
      if ((char)local_430 == '\0') {
        ppppppplVar57 = (long *******)0x0;
        ppppppplVar52 = ppppppplVar55;
        if ((int)local_380 != 0) goto LAB_0165e730;
        goto LAB_0165e6f8;
      }
      ppppppplVar52 = (long *******)0x0;
      ppppppplVar55 = (long *******)0x0;
      if (local_400 == (undefined8 *)0x0) {
LAB_0165e6ec:
        ppppppplVar57 = ppppppplVar55;
        if ((int)local_380 == iVar16) goto LAB_0165e6f8;
LAB_0165e730:
        bVar15 = false;
        ppppppplVar55 = ppppppplVar57;
      }
      else {
                    /* try { // try from 0165e6a4 to 0165e6ab has its CatchHandler @ 01662de4 */
        FUN_0186891c(&local_180,*(undefined8 *)*local_400);
        ppppppplVar55 = local_408;
        ppppppplVar57 = ppppppplVar55;
        if (local_408 == (long *******)0x0) {
          ppppppplVar47 = ppppppplStack_178;
          ppppppplVar52 = ppppppplStack_170;
          iVar16 = (int)local_180;
          if ((int)local_380 != (int)local_180) goto LAB_0165e730;
        }
        else {
          ppppppplVar2 = local_408 + 1;
          FUN_0192a820(1,ppppppplVar2);
          ppppppplVar52 = ppppppplStack_170;
          ppppppplVar47 = ppppppplStack_178;
          iVar16 = (int)local_180;
          FUN_0192a820(1,ppppppplVar2);
          lVar28 = FUN_0192a880(0xffffffffffffffff,ppppppplVar2);
          if (lVar28 != 0) goto LAB_0165e6ec;
          (*(code *)(*ppppppplVar55)[2])(ppppppplVar55);
          FUN_01910a4c(ppppppplVar55);
          if ((int)local_380 != iVar16) goto LAB_0165e730;
        }
LAB_0165e6f8:
        if (iVar16 == 2) {
          bVar15 = ppppppplStack_370 == ppppppplVar52;
        }
        else if (iVar16 == 1) {
          bVar15 = ppppppplStack_378 == ppppppplVar47;
        }
        else {
          bVar15 = true;
        }
      }
      if ((ppppppplVar55 != (long *******)0x0) &&
         (lVar28 = FUN_0192a880(0xffffffffffffffff,ppppppplVar55 + 1), lVar28 == 0)) {
        (*(code *)(*ppppppplVar55)[2])(ppppppplVar55);
        FUN_01910a4c(ppppppplVar55);
      }
      ppppppplVar55 = local_358;
      ppppplVar40 = local_458;
      if (!bVar15) {
                    /* try { // try from 0165e7a4 to 0165e7af has its CatchHandler @ 01662e50 */
        FUN_0165ae64(&local_180,&local_380);
                    /* try { // try from 0165e7b0 to 0165e7bf has its CatchHandler @ 01662e58 */
        FUN_016644bc(&local_240,&local_198,&local_180);
        ppplVar4 = (long ***)ppppplVar40[8];
        if ((long ****)ppplVar4 == ppppplVar40[9]) {
                    /* try { // try from 0165e7e8 to 0165e7ef has its CatchHandler @ 01662dbc */
          FUN_0166c154(ppppplVar40 + 7,&local_240);
        }
        else {
                    /* try { // try from 0165e7cc to 0165e7d7 has its CatchHandler @ 01662df4 */
          FUN_0166c3c4(ppplVar4,&local_240);
          ppppplVar40[8] = (long ****)(ppplVar4 + 0xb);
        }
        ppppppplVar55 = local_228;
        ppppppplVar47 = local_218;
        if (local_200 != (void *)0x0) {
          local_1f8 = local_200;
          free(local_200);
          ppppppplVar55 = local_228;
          ppppppplVar47 = local_218;
        }
        while (ppppppplVar47 != (long *******)0x0) {
          ppppppplVar52 = (long *******)*ppppppplVar47;
          local_228 = ppppppplVar55;
          free(ppppppplVar47);
          ppppppplVar55 = local_228;
          ppppppplVar47 = ppppppplVar52;
        }
        local_228 = (long *******)0x0;
        if (ppppppplVar55 != (long *******)0x0) {
          free(ppppppplVar55);
        }
        FUN_0165b210(&local_180);
        if ((int)local_380 == 2) {
          ppppppplVar55 = ppppppplStack_370 + 2;
          ppppppplStack_370 = ppppppplVar55;
          while ((local_368 != ppppppplVar55 &&
                 ((*(char *)***ppppppplVar55 == '\0' ||
                  (ppppppplStack_370 = ppppppplVar55, *(char *)**ppppppplVar55[1] == '\0'))))) {
            ppppppplVar55 = ppppppplVar55 + 2;
            ppppppplStack_370 = local_368;
          }
        }
        else if ((int)local_380 == 1) {
          ppppppplStack_378 = ppppppplStack_378 + 1;
        }
        goto LAB_0165e67c;
      }
      ppppppplVar47 = local_408;
      if ((local_358 != (long *******)0x0) &&
         (lVar28 = FUN_0192a880(0xffffffffffffffff,local_358 + 1), ppppppplVar47 = local_408,
         lVar28 == 0)) {
        (*(code *)(*ppppppplVar55)[2])(ppppppplVar55);
        FUN_01910a4c(ppppppplVar55);
        ppppppplVar47 = local_408;
      }
      local_408 = ppppppplVar47;
      if ((ppppppplVar47 != (long *******)0x0) &&
         (lVar28 = FUN_0192a880(0xffffffffffffffff,(long *******)((long)ppppppplVar47 + 8)),
         lVar28 == 0)) {
        (*(code *)(*ppppppplVar47)[2])(ppppppplVar47);
        FUN_01910a4c(ppppppplVar47);
      }
      if (((ulong)ppppppplStack_428 & 1) != 0) {
        free(local_418);
      }
    }
  }
  local_488 = local_2d8;
  local_480 = local_2d0;
  if (local_2d0 != (long *)0x0) {
    FUN_0192a820(1,local_2d0 + 1);
  }
                    /* try { // try from 0165edec to 0165edfb has its CatchHandler @ 01662bdc */
  (**(code **)(*plVar29 + 0x18))(&local_478,plVar29,&local_488);
  plVar53 = local_480;
  if ((local_480 != (long *)0x0) &&
     (lVar28 = FUN_0192a880(0xffffffffffffffff,local_480 + 1), lVar28 == 0)) {
    (**(code **)(*plVar53 + 0x10))(plVar53);
    FUN_01910a4c(plVar53);
  }
  plVar53 = local_2e8;
  local_498 = local_478;
  local_490 = local_470;
  if (local_470 != (long *)0x0) {
    FUN_0192a820(1,local_470 + 1);
  }
                    /* try { // try from 0165ee50 to 0165ee5b has its CatchHandler @ 01662b9c */
  uVar33 = (**(code **)(*plVar53 + 0x18))(plVar53,&local_498);
  plVar53 = local_490;
  if ((local_490 != (long *)0x0) &&
     (lVar28 = FUN_0192a880(0xffffffffffffffff,local_490 + 1), lVar28 == 0)) {
    (**(code **)(*plVar53 + 0x10))(plVar53);
    FUN_01910a4c(plVar53);
  }
  if ((uVar33 & 1) == 0) {
    uVar37 = FUN_01920e78(0x10);
                    /* try { // try from 01660c90 to 01660c9f has its CatchHandler @ 01662ab4 */
    FUN_00e4f018(&local_180,
                 "Mismatch in dimensions; module %s (%s) expected output %s but actual output is %s"
                );
    local_240 = &local_330;
    ppppppplStack_238 = (long *******)PTR_FUN_019a74f8;
    local_230 = (long *******)PTR_FUN_019a7500;
                    /* try { // try from 01660cc0 to 01660ccb has its CatchHandler @ 01662958 */
    uVar38 = FUN_00e5557c(&local_180,&local_240);
                    /* try { // try from 01660cd8 to 01660ce7 has its CatchHandler @ 016628a8 */
    (**(code **)(*plVar29 + 0x30))(&local_380,plVar29);
    puVar9 = PTR_FUN_019a1fe0;
    puVar41 = PTR_FUN_019a1fd8;
    ppppppplStack_238 = (long *******)PTR_FUN_019a1fd8;
    local_230 = (long *******)PTR_FUN_019a1fe0;
                    /* try { // try from 01660d04 to 01660d0f has its CatchHandler @ 01662594 */
    local_240 = (long *******)&local_380;
    uVar38 = FUN_00e5557c(uVar38,&local_240);
                    /* try { // try from 01660d18 to 01660d23 has its CatchHandler @ 016622cc */
    FUN_016405a8(&local_198,local_2e8);
    ppppppplStack_238 = (long *******)puVar41;
    local_230 = (long *******)puVar9;
                    /* try { // try from 01660d30 to 01660d3b has its CatchHandler @ 016620e8 */
    local_240 = (long *******)&local_198;
    uVar38 = FUN_00e5557c(uVar38,&local_240);
                    /* try { // try from 01660d44 to 01660d4f has its CatchHandler @ 01661ec0 */
    FUN_016405a8(&local_448,local_478);
    ppppppplStack_238 = (long *******)puVar41;
    local_230 = (long *******)puVar9;
                    /* try { // try from 01660d5c to 01660d6f has its CatchHandler @ 01661e58 */
    local_240 = (long *******)&local_448;
    FUN_00e5557c(uVar38,&local_240);
    FUN_00e4f280(&local_430);
                    /* try { // try from 01660d74 to 01660d9b has its CatchHandler @ 01661d6c */
    FUN_01911438(uVar37,&local_430);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar37,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  *param_1 = plVar29;
  param_1[1] = plVar51;
  if ((local_470 != (long *)0x0) &&
     (lVar28 = FUN_0192a880(0xffffffffffffffff,local_470 + 1), lVar28 == 0)) {
    (**(code **)(*local_470 + 0x10))(local_470);
    FUN_01910a4c(local_470);
  }
  if ((plVar54 != (long *)0x0) &&
     (lVar28 = FUN_0192a880(0xffffffffffffffff,plVar54 + 1), lVar28 == 0)) {
    (**(code **)(*plVar54 + 0x10))(plVar54);
    FUN_01910a4c(plVar54);
  }
  ppppplVar40 = local_450;
  if ((local_450 != (long *****)0x0) &&
     (lVar28 = FUN_0192a880(0xffffffffffffffff,local_450 + 1), lVar28 == 0)) {
    (**(code **)((long)*ppppplVar40 + 0x10))(ppppplVar40);
    FUN_01910a4c(ppppplVar40);
  }
  FUN_006db894(&local_348,local_340);
  if (((ulong)local_330 & 1) != 0) {
    free(local_320);
  }
  if ((local_2e0 != (long *)0x0) &&
     (lVar28 = FUN_0192a880(0xffffffffffffffff,local_2e0 + 1), lVar28 == 0)) {
    (**(code **)(*local_2e0 + 0x10))(local_2e0);
    FUN_01910a4c(local_2e0);
  }
  plVar29 = local_2a0;
  if ((local_2d0 != (long *)0x0) &&
     (lVar28 = FUN_0192a880(0xffffffffffffffff,local_2d0 + 1), plVar29 = local_2a0, lVar28 == 0)) {
    (**(code **)(*local_2d0 + 0x10))(local_2d0);
    FUN_01910a4c(local_2d0);
    plVar29 = local_2a0;
  }
  if ((plVar29 != (long *)0x0) &&
     (lVar28 = FUN_0192a880(0xffffffffffffffff,(long *)((long)plVar29 + 8)), lVar28 == 0)) {
    (**(code **)(*plVar29 + 0x10))(plVar29);
    FUN_01910a4c(plVar29);
  }
  if ((local_2c0 & 1) != 0) {
    free(local_2b0);
  }
  if ((local_268 != (long *)0x0) &&
     (lVar28 = FUN_0192a880(0xffffffffffffffff,local_268 + 1), lVar28 == 0)) {
    (**(code **)(*local_268 + 0x10))(local_268);
    FUN_01910a4c(local_268);
  }
  if ((local_288 & 1) != 0) {
    free(local_278);
  }
  if ((local_258[0] & 1) == 0) {
    if (*(long *)(lVar8 + 0x28) != local_78) {
LAB_0165f0a4:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    free(local_248);
    if (*(long *)(lVar8 + 0x28) != local_78) goto LAB_0165f0a4;
  }
  return;
}


// ==== 016631d8  FUN_016631d8  size=344

void FUN_016631d8(undefined1 *param_1,long param_2,undefined8 param_3)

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
                    /* try { // try from 01663218 to 01663227 has its CatchHandler @ 0166334c */
  lVar4 = FUN_0166ea18(uVar2,param_3,&local_50);
  plVar3 = local_48;
  if ((local_48 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar5 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  if (lVar4 == 0) {
    FUN_0166ed80(local_68,param_3);
    *param_1 = 0;
                    /* try { // try from 016632e0 to 016632e7 has its CatchHandler @ 01663330 */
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


// ==== 01663388  FUN_01663388  size=676

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_01663388(undefined8 *param_1,undefined *param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long *plVar9;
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
  plVar9 = local_d8;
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
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_01910a4c(plVar9);
  }
  if ((local_f8[0] & 1) != 0) {
    free(local_e8);
  }
  if (bVar4) {
    uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 016634fc to 0166350b has its CatchHandler @ 01663690 */
    FUN_00e4f018(local_100,"Error reading \'%s\': Couldn\'t find key \'%s\' in %s node");
    puVar3 = PTR_FUN_019a74f0;
    puVar2 = PTR_FUN_019a74e8;
    local_128 = &PTR_s_network_yml_019afd08;
    puStack_120 = PTR_FUN_019a74e8;
    local_118 = PTR_FUN_019a74f0;
                    /* try { // try from 0166352c to 01663577 has its CatchHandler @ 01663664 */
    uVar8 = FUN_00e5557c(local_100,&local_128);
    local_128 = &local_148;
    puStack_120 = puVar2;
    local_118 = puVar3;
    uVar8 = FUN_00e5557c(uVar8,&local_128);
    local_128 = (undefined **)param_1[1];
    puStack_120 = PTR_FUN_019a1fd8;
    local_118 = PTR_FUN_019a1fe0;
    FUN_00e5557c(uVar8,&local_128);
    FUN_00e4f280(auStack_140);
                    /* try { // try from 0166357c to 016635a3 has its CatchHandler @ 01663630 */
    FUN_01911438(uVar7,auStack_140);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
                    /* try { // try from 01663430 to 0166343b has its CatchHandler @ 016636a4 */
  FUN_0166a2e8(local_100,*param_1,&local_148);
  if (local_100[0] == '\0') {
    plVar9 = (long *)FUN_01920e78(0x38);
    local_110 = 0xffffffffffffffff;
    local_108 = 0xffffffff;
                    /* try { // try from 016635cc to 016635d3 has its CatchHandler @ 0166367c */
    FUN_00e8ce9c(&local_128,local_f8);
                    /* try { // try from 016635d4 to 016635e3 has its CatchHandler @ 01663648 */
    FUN_00e8d054(plVar9,&local_110,&local_128);
    *plVar9 = (long)(PTR_DAT_019a2350 + 0x10);
    if (((byte)local_128 & 1) != 0) {
      free(local_118);
    }
    *plVar9 = (long)(PTR_DAT_019a2358 + 0x10);
                    /* try { // try from 01663614 to 0166362b has its CatchHandler @ 016636b0 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar9,PTR_DAT_019a2340,PTR_FUN_019a2348);
  }
  local_128 = (undefined **)local_100;
                    /* try { // try from 0166344c to 01663453 has its CatchHandler @ 016636b0 */
  uVar5 = FUN_00e8e7d0(&local_128);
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


// ==== 016637e4  FUN_016637e4  size=344

void FUN_016637e4(undefined1 *param_1,long param_2,undefined8 param_3)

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
                    /* try { // try from 01663824 to 01663833 has its CatchHandler @ 01663958 */
  lVar4 = FUN_0166f380(uVar2,param_3,&local_50);
  plVar3 = local_48;
  if ((local_48 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar5 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  if (lVar4 == 0) {
    FUN_0166f6e8(local_68,param_3);
    *param_1 = 0;
                    /* try { // try from 016638ec to 016638f3 has its CatchHandler @ 0166393c */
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


// ==== 01663994  FUN_01663994  size=684

/* WARNING: Type propagation algorithm not settling */

void FUN_01663994(undefined8 param_1,undefined8 *param_2,undefined *param_3)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 local_148;
  undefined4 local_140;
  undefined *local_130;
  undefined **local_128;
  undefined *puStack_120;
  undefined *local_118;
  char local_110 [8];
  byte local_108 [16];
  void *local_f8;
  long *local_e8;
  undefined8 *local_e0;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_130 = param_3;
  FUN_0166a2e8(local_110,*param_2,&local_130);
  plVar8 = local_e8;
  if (local_110[0] == '\0') {
    bVar4 = true;
  }
  else if (local_e0 == (undefined8 *)0x0) {
    bVar4 = false;
  }
  else {
    bVar4 = **(char **)*local_e0 == '\0';
  }
  if ((local_e8 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_e8 + 1), lVar5 == 0)) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  }
  if ((local_108[0] & 1) != 0) {
    free(local_f8);
  }
  if (bVar4) {
    uVar6 = FUN_01920e78(0x10);
                    /* try { // try from 01663b14 to 01663b23 has its CatchHandler @ 01663c98 */
    FUN_00e4f018(local_110,"Error reading \'%s\': Couldn\'t find key \'%s\' in %s node");
    puVar3 = PTR_FUN_019a74f0;
    puVar2 = PTR_FUN_019a74e8;
    local_128 = &PTR_s_network_yml_019afd08;
    puStack_120 = PTR_FUN_019a74e8;
    local_118 = PTR_FUN_019a74f0;
                    /* try { // try from 01663b44 to 01663b8f has its CatchHandler @ 01663c70 */
    uVar7 = FUN_00e5557c(local_110,&local_128);
    local_128 = &local_130;
    puStack_120 = puVar2;
    local_118 = puVar3;
    uVar7 = FUN_00e5557c(uVar7,&local_128);
    local_128 = (undefined **)param_2[1];
    puStack_120 = PTR_FUN_019a1fd8;
    local_118 = PTR_FUN_019a1fe0;
    FUN_00e5557c(uVar7,&local_128);
    FUN_00e4f280(&local_148);
                    /* try { // try from 01663b94 to 01663bbb has its CatchHandler @ 01663c40 */
    FUN_01911438(uVar6,&local_148);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar6,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  FUN_0166a2e8(local_110,*param_2,&local_130);
  if (local_110[0] == '\0') {
    plVar8 = (long *)FUN_01920e78(0x38);
    local_148 = 0xffffffffffffffff;
    local_140 = 0xffffffff;
                    /* try { // try from 01663bdc to 01663be3 has its CatchHandler @ 01663c88 */
    FUN_00e8ce9c(&local_128,local_108);
                    /* try { // try from 01663be4 to 01663bf3 has its CatchHandler @ 01663c58 */
    FUN_00e8d054(plVar8,&local_148,&local_128);
    *plVar8 = (long)(PTR_DAT_019a2350 + 0x10);
    if (((byte)local_128 & 1) != 0) {
      free(local_118);
    }
    *plVar8 = (long)(PTR_DAT_019a2358 + 0x10);
                    /* try { // try from 01663c24 to 01663c3b has its CatchHandler @ 01663cac */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar8,PTR_DAT_019a2340,PTR_FUN_019a2348);
  }
                    /* try { // try from 01663a64 to 01663a6f has its CatchHandler @ 01663cac */
  local_128 = (undefined **)local_110;
  FUN_00e8f198(param_1,&local_128);
  if ((local_e8 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_e8 + 1), lVar5 == 0)) {
    (**(code **)(*local_e8 + 0x10))(local_e8);
    FUN_01910a4c(local_e8);
  }
  if ((local_108[0] & 1) != 0) {
    free(local_f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01663cf8  FUN_01663cf8  size=344

void FUN_01663cf8(undefined1 *param_1,long param_2,undefined8 param_3)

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
                    /* try { // try from 01663d38 to 01663d47 has its CatchHandler @ 01663e6c */
  lVar4 = FUN_0166f854(uVar2,param_3,&local_50);
  plVar3 = local_48;
  if ((local_48 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar5 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  if (lVar4 == 0) {
    FUN_0166fbbc(local_68,param_3);
    *param_1 = 0;
                    /* try { // try from 01663e00 to 01663e07 has its CatchHandler @ 01663e50 */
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


// ==== 01663ea8  FUN_01663ea8  size=344

void FUN_01663ea8(undefined1 *param_1,long param_2,undefined8 param_3)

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
                    /* try { // try from 01663ee8 to 01663ef7 has its CatchHandler @ 0166401c */
  lVar4 = FUN_0166fcec(uVar2,param_3,&local_50);
  plVar3 = local_48;
  if ((local_48 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar5 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  if (lVar4 == 0) {
    FUN_01670054(local_68,param_3);
    *param_1 = 0;
                    /* try { // try from 01663fb0 to 01663fb7 has its CatchHandler @ 01664000 */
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


// ==== 01664058  FUN_01664058  size=684

/* WARNING: Type propagation algorithm not settling */

undefined1  [16] FUN_01664058(undefined8 *param_1,undefined *param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  undefined *local_158;
  undefined1 auStack_150 [24];
  undefined **local_138;
  undefined *puStack_130;
  undefined *local_128;
  undefined8 local_120;
  undefined4 local_118;
  char local_110 [8];
  byte local_108 [16];
  void *local_f8;
  long *local_e8;
  undefined8 *local_e0;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_158 = param_2;
  FUN_0166a2e8(local_110,*param_1,&local_158);
  plVar8 = local_e8;
  if (local_110[0] == '\0') {
    bVar4 = true;
  }
  else if (local_e0 == (undefined8 *)0x0) {
    bVar4 = false;
  }
  else {
    bVar4 = **(char **)*local_e0 == '\0';
  }
  if ((local_e8 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_e8 + 1), lVar5 == 0)) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  }
  if ((local_108[0] & 1) != 0) {
    free(local_f8);
  }
  if (bVar4) {
    uVar6 = FUN_01920e78(0x10);
                    /* try { // try from 016641d4 to 016641e3 has its CatchHandler @ 01664368 */
    FUN_00e4f018(local_110,"Error reading \'%s\': Couldn\'t find key \'%s\' in %s node");
    puVar3 = PTR_FUN_019a74f0;
    puVar2 = PTR_FUN_019a74e8;
    local_138 = &PTR_s_network_yml_019afd08;
    puStack_130 = PTR_FUN_019a74e8;
    local_128 = PTR_FUN_019a74f0;
                    /* try { // try from 01664204 to 0166424f has its CatchHandler @ 0166433c */
    uVar7 = FUN_00e5557c(local_110,&local_138);
    local_138 = &local_158;
    puStack_130 = puVar2;
    local_128 = puVar3;
    uVar7 = FUN_00e5557c(uVar7,&local_138);
    local_138 = (undefined **)param_1[1];
    puStack_130 = PTR_FUN_019a1fd8;
    local_128 = PTR_FUN_019a1fe0;
    FUN_00e5557c(uVar7,&local_138);
    FUN_00e4f280(auStack_150);
                    /* try { // try from 01664254 to 0166427b has its CatchHandler @ 01664308 */
    FUN_01911438(uVar6,auStack_150);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar6,PTR_PTR_01998008,PTR_FUN_01998010);
  }
                    /* try { // try from 01664104 to 0166410f has its CatchHandler @ 0166437c */
  FUN_0166a2e8(local_110,*param_1,&local_158);
  if (local_110[0] == '\0') {
    plVar8 = (long *)FUN_01920e78(0x38);
    local_120 = 0xffffffffffffffff;
    local_118 = 0xffffffff;
                    /* try { // try from 016642a4 to 016642ab has its CatchHandler @ 01664354 */
    FUN_00e8ce9c(&local_138,local_108);
                    /* try { // try from 016642ac to 016642bb has its CatchHandler @ 01664320 */
    FUN_00e8d054(plVar8,&local_120,&local_138);
    *plVar8 = (long)(PTR_DAT_019a2350 + 0x10);
    if (((byte)local_138 & 1) != 0) {
      free(local_128);
    }
    *plVar8 = (long)(PTR_DAT_019a2358 + 0x10);
                    /* try { // try from 016642ec to 01664303 has its CatchHandler @ 01664388 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar8,PTR_DAT_019a2340,PTR_FUN_019a2348);
  }
  local_138 = (undefined **)local_110;
                    /* try { // try from 01664120 to 01664127 has its CatchHandler @ 01664388 */
  auVar9 = FUN_00e8da08(&local_138);
  uVar6 = auVar9._8_8_;
  if ((local_e8 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_e8 + 1), lVar5 == 0)) {
    (**(code **)(*local_e8 + 0x10))(local_e8);
    FUN_01910a4c(local_e8);
  }
  if ((local_108[0] & 1) != 0) {
    free(local_f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    auVar9._8_8_ = uVar6;
    return auVar9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


