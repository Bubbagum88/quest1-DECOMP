// module-slam part 145 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00da9200  FUN_00da9200  [none]
//   00da9b84  FUN_00da9b84  [none]
//   00da9ba8  FUN_00da9ba8  [none]
//   00da9bbc  FUN_00da9bbc  [none]
//   00da9bc8  FUN_00da9bc8  [none]
//   00da9c10  FUN_00da9c10  [none]
//   00da9c1c  FUN_00da9c1c  [none]
//   00da9d94  FUN_00da9d94  [none]
//   00daa100  FUN_00daa100  [none]
//   00daa32c  FUN_00daa32c  [none]
//   00daa4b0  FUN_00daa4b0  [none]
//   00daa4d4  FUN_00daa4d4  [none]
//   00daa4e8  FUN_00daa4e8  [none]
//   00daa4f0  FUN_00daa4f0  [none]
//   00daa538  FUN_00daa538  [none]
//   00daa544  FUN_00daa544  [none]
//   00daa618  FUN_00daa618  [none]
//   00daa7d4  FUN_00daa7d4  [none]
//   00daabb8  FUN_00daabb8  [none]
//   00daabdc  FUN_00daabdc  [none]
//   00daabf0  FUN_00daabf0  [none]
//   00daac2c  FUN_00daac2c  [none]
//   00daac74  FUN_00daac74  [none]
//   00daae6c  FUN_00daae6c  [none]
//   00daafb8  FUN_00daafb8  [none]
//   00dab220  FUN_00dab220  [none]
//   00dab2e0  FUN_00dab2e0  [none]
//   00dab538  FUN_00dab538  [none]
//   00dab70c  FUN_00dab70c  [none]
//   00dab730  FUN_00dab730  [none]
//   00dab744  FUN_00dab744  [none]
//   00dab7d0  FUN_00dab7d0  [none]
//   00dab818  FUN_00dab818  [none]
//   00dab824  FUN_00dab824  [none]
//   00dab9cc  FUN_00dab9cc  [none]
//   00dabdb0  FUN_00dabdb0  [none]
//   00dabdd4  FUN_00dabdd4  [none]
//   00dabde8  FUN_00dabde8  [none]
//   00dabe24  FUN_00dabe24  [none]
//   00dabe6c  FUN_00dabe6c  [none]
//   00dabfbc  FUN_00dabfbc  [none]
//   00dac0f4  FUN_00dac0f4  [none]
//   00dac2ac  FUN_00dac2ac  [none]
//   00dac380  FUN_00dac380  [none]
//   00dac53c  FUN_00dac53c  [none]
//   00dac560  FUN_00dac560  [none]
//   00dac574  FUN_00dac574  [none]
//   00dac57c  FUN_00dac57c  [none]
//   00dac5c4  FUN_00dac5c4  [none]
//   00dac5d0  FUN_00dac5d0  [none]
//   00daccd4  FUN_00daccd4  [none]
//   00daccf8  FUN_00daccf8  [none]
//   00dacd0c  FUN_00dacd0c  [none]
//   00dacd18  FUN_00dacd18  [none]
//   00dacd60  FUN_00dacd60  [none]
//   00dacd6c  FUN_00dacd6c  [none]
//   00dacebc  FUN_00dacebc  [none]
//   00dad170  FUN_00dad170  [none]
//   00dad310  FUN_00dad310  [none]
//   00dad480  FUN_00dad480  [none]
//   00dad4a4  FUN_00dad4a4  [none]
//   00dad4b8  FUN_00dad4b8  [none]
//   00dad560  FUN_00dad560  [none]
//   00dad5a8  FUN_00dad5a8  [none]
//   00dad5b4  FUN_00dad5b4  [none]
//   00dad6b0  FUN_00dad6b0  [none]
//   00dada94  FUN_00dada94  [none]
//   00dadab8  FUN_00dadab8  [none]
//   00dadacc  FUN_00dadacc  [none]
//   00dadb08  FUN_00dadb08  [none]
//   00dadb50  FUN_00dadb50  [none]
//   00daddfc  FUN_00daddfc  [none]
//   00dadff0  FUN_00dadff0  [none]
//   00dae380  FUN_00dae380  [none]
//   00dae6ac  FUN_00dae6ac  [none]
//   00daea2c  FUN_00daea2c  [none]
//   00daeb3c  FUN_00daeb3c  [none]
//   00daedb4  FUN_00daedb4  [none]
//   00daf124  FUN_00daf124  [none]
//   00daf25c  FUN_00daf25c  [none]
//   00daf280  FUN_00daf280  [none]
//   00daf294  FUN_00daf294  [none]
//   00daf29c  FUN_00daf29c  [none]
//   00daf2e4  FUN_00daf2e4  [none]
//   00daf2f0  FUN_00daf2f0  [none]
//   00daf420  FUN_00daf420  [none]
//   00daf7b8  FUN_00daf7b8  [none]
//   00db0018  FUN_00db0018  [none]
//   00db003c  FUN_00db003c  [none]
//   00db0050  FUN_00db0050  [none]
//   00db005c  FUN_00db005c  [none]
//   00db00a4  FUN_00db00a4  [none]
//   00db00b0  FUN_00db00b0  [none]
//   00db022c  FUN_00db022c  [none]
//   00db0320  FUN_00db0320  [none]
//   00db0630  FUN_00db0630  [none]
//   00db0734  FUN_00db0734  [none]
//   00db0904  FUN_00db0904  [none]
//   00db0a2c  FUN_00db0a2c  [none]
//   00db0a50  FUN_00db0a50  [none]
//   00db0a64  FUN_00db0a64  [none]
//   00db0b38  FUN_00db0b38  [none]
//   00db0b80  FUN_00db0b80  [none]
//   00db0b8c  FUN_00db0b8c  [none]
//   00db0c80  FUN_00db0c80  [none]
//   00db0dd4  FUN_00db0dd4  [none]
//   00db11b8  FUN_00db11b8  [none]
//   00db11dc  FUN_00db11dc  [none]
//   00db11f0  FUN_00db11f0  [none]
//   00db122c  FUN_00db122c  [none]
//   00db1274  FUN_00db1274  [none]
//   00db13a8  FUN_00db13a8  [none]
//   00db14b0  FUN_00db14b0  [none]
//   00db15d0  FUN_00db15d0  [none]
//   00db194c  FUN_00db194c  [none]
//   00db1aec  FUN_00db1aec  [none]
//   00db1dd4  FUN_00db1dd4  [none]
//   00db1f88  FUN_00db1f88  [none]
//   00db2090  FUN_00db2090  [none]
//   00db20b4  FUN_00db20b4  [none]
//   00db20c8  FUN_00db20c8  [none]
//   00db20d0  FUN_00db20d0  [none]
//   00db2118  FUN_00db2118  [none]
//   00db2124  FUN_00db2124  [none]
//   00db27d4  FUN_00db27d4  [none]
//   00db27f8  FUN_00db27f8  [none]
//   00db280c  FUN_00db280c  [none]
//   00db2818  FUN_00db2818  [none]
//   00db2860  FUN_00db2860  [none]
//   00db286c  FUN_00db286c  [none]
//   00db29a8  FUN_00db29a8  [none]
//   00db2b8c  FUN_00db2b8c  [none]
//   00db2e44  FUN_00db2e44  [none]
//   00db2e94  FUN_00db2e94  [none]
//   00db2f00  FUN_00db2f00  [none]
//   00db3028  FUN_00db3028  [none]
//   00db30d0  FUN_00db30d0  [none]
//   00db31c4  FUN_00db31c4  [none]
//   00db3254  FUN_00db3254  [none]
//   00db33e8  FUN_00db33e8  [none]
//   00db360c  FUN_00db360c  [none]
//   00db3724  FUN_00db3724  [none]
//   00db38e4  FUN_00db38e4  [none]
//   00db3c54  FUN_00db3c54  [none]

// ==== 00da9200  FUN_00da9200  size=516

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00da9200(long *param_1)

{
  ulong uVar1;
  undefined *puVar2;
  long *plVar3;
  size_t __n;
  undefined8 *puVar4;
  ulong *puVar5;
  undefined8 uVar6;
  char *__s;
  void *__dest;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  byte local_108 [8];
  ulong local_100;
  ulong uStack_f8;
  ulong local_f0;
  size_t local_e8;
  void *pvStack_e0;
  undefined1 auStack_d8 [24];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulong local_60;
  ulong uStack_58;
  undefined8 *local_50;
  
  plVar3 = (long *)FUN_01920e78(0x10);
  __s = *(char **)(*param_1 + 8);
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00da923c to 00da9277 has its CatchHandler @ 00da9568 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_f0);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_f0 | 1);
    local_f0 = CONCAT71(local_f0._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00da9298;
  }
  else {
    uVar7 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar7);
    local_f0 = uVar7 | 1;
    local_e8 = __n;
    pvStack_e0 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00da9298:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00da929c to 00da92a7 has its CatchHandler @ 00da9548 */
  FUN_00d38420(auStack_d8,&local_f0);
                    /* try { // try from 00da92a8 to 00da92bb has its CatchHandler @ 00da9524 */
  puVar4 = (undefined8 *)
           FUN_019120fc(auStack_d8,0,
                        "Trying to load a registered polymorphic type with an unregistered polymorphic cast.\nCould not find a path to a base class ("
                       );
  local_b0 = puVar4[2];
  uStack_b8 = puVar4[1];
  local_c0 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00da92d4 to 00da92e3 has its CatchHandler @ 00da9500 */
  puVar4 = (undefined8 *)FUN_01912694(&local_c0,") for type: ");
  local_90 = puVar4[2];
  uStack_98 = puVar4[1];
  local_a0 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00da92fc to 00da9303 has its CatchHandler @ 00da94dc */
  local_50 = (undefined8 *)FUN_0068b3fc(0x60);
  puVar2 = PTR_s_N10perception19CameraModelTempla_019a1410;
  uVar8 = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a1410 + 0x40);
  uVar6 = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a1410 + 0x4f);
  uVar15 = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a1410 + 8);
  uVar14 = *(undefined8 *)PTR_s_N10perception19CameraModelTempla_019a1410;
  uVar13 = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a1410 + 0x18);
  uVar12 = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a1410 + 0x10);
  uStack_58 = _UNK_00413d38;
  local_60 = _DAT_00413d30;
  local_50[9] = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a1410 + 0x48);
  local_50[8] = uVar8;
  uVar9 = *(undefined8 *)(puVar2 + 0x28);
  uVar8 = *(undefined8 *)(puVar2 + 0x20);
  uVar11 = *(undefined8 *)(puVar2 + 0x38);
  uVar10 = *(undefined8 *)(puVar2 + 0x30);
  *(undefined8 *)((long)local_50 + 0x4f) = uVar6;
  local_50[1] = uVar15;
  *local_50 = uVar14;
  local_50[3] = uVar13;
  local_50[2] = uVar12;
  *(undefined1 *)((long)local_50 + 0x57) = 0;
  local_50[5] = uVar9;
  local_50[4] = uVar8;
  local_50[7] = uVar11;
  local_50[6] = uVar10;
                    /* try { // try from 00da9344 to 00da934f has its CatchHandler @ 00da94a8 */
  FUN_00d38420(local_108,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  uVar7 = (ulong)(local_108[0] >> 1);
  uVar1 = (ulong)local_108 | 1;
  if ((local_108[0] & 1) != 0) {
    uVar7 = local_100;
    uVar1 = uStack_f8;
  }
                    /* try { // try from 00da9380 to 00da9387 has its CatchHandler @ 00da9484 */
  puVar4 = (undefined8 *)FUN_01911f28(&local_a0,uVar1,uVar7);
  local_70 = puVar4[2];
  uStack_78 = puVar4[1];
  local_80 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00da93a0 to 00da93af has its CatchHandler @ 00da9460 */
  puVar5 = (ulong *)FUN_01912694(&local_80,
                                 "\nMake sure you either serialize the base class at some point via cereal::base_class or cereal::virtual_base_class.\nAlternatively, manually register the association with CEREAL_REGISTER_POLYMORPHIC_RELATION."
                                );
  local_50 = (undefined8 *)puVar5[2];
  uStack_58 = puVar5[1];
  local_60 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
                    /* try { // try from 00da93cc to 00da9403 has its CatchHandler @ 00da9404 */
  FUN_01911438(plVar3,&local_60);
  *plVar3 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar3,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00da9b84  FUN_00da9b84  size=36

void FUN_00da9b84(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a14b0 + 0x10);
  return;
}


// ==== 00da9ba8  FUN_00da9ba8  size=20

void FUN_00da9ba8(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a14b0 + 0x10);
  return;
}


// ==== 00da9bbc  FUN_00da9bbc  size=12

void FUN_00da9bbc(long param_1,undefined8 *param_2)

{
  FUN_00da9c1c(param_1 + 8,*param_2);
  return;
}


// ==== 00da9bc8  FUN_00da9bc8  size=72

long FUN_00da9bc8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a14c0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a14c0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00da9c10  FUN_00da9c10  size=12

undefined * FUN_00da9c10(void)

{
  return PTR_PTR_019a14c8;
}


// ==== 00da9c1c  FUN_00da9c1c  size=312

void FUN_00da9c1c(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

{
  char *pcVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  char *local_40;
  long *local_38;
  long local_30;
  long *local_28;
  
  local_38 = &local_30;
  local_30 = 0;
  local_28 = (long *)0x0;
  local_40 = "ptr_wrapper";
  lVar5 = *(long *)(*(long *)(param_2 + 0x20) + 0x20);
  *(char **)(lVar5 + 200) = "ptr_wrapper";
                    /* try { // try from 00da9c54 to 00da9c6b has its CatchHandler @ 00da9d58 */
  FUN_00cefac4(*(undefined8 *)(lVar5 + 0x20));
  FUN_00da9d94(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),&local_38);
  lVar3 = *(long *)(*(long *)(lVar5 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar5 + 0x20) + 0x120) = lVar3 + -0x30;
  *(long *)(lVar3 + -0x48) = *(long *)(lVar3 + -0x48) + 1;
                    /* try { // try from 00da9c88 to 00da9c97 has its CatchHandler @ 00da9d54 */
  FUN_00da8428(&local_40,&local_30,param_4);
  plVar2 = local_38;
  pcVar1 = local_40;
  local_40 = (char *)0x0;
  local_38 = (long *)0x0;
  plVar4 = (long *)param_3[1];
  *param_3 = pcVar1;
  param_3[1] = plVar2;
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00da9d94  FUN_00da9d94  size=760

void FUN_00da9d94(long param_1,undefined8 *param_2)

{
  long lVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  long *plVar7;
  char *__s2;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  char *__s1;
  long lVar13;
  uint *local_60;
  long *local_58;
  uint local_4c;
  undefined1 auStack_48 [8];
  
  lVar8 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  *(char **)(lVar8 + 200) = "id";
  lVar8 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  __s1 = *(char **)(lVar8 + 200);
  *(undefined8 *)(lVar8 + 200) = 0;
  if (__s1 != (char *)0x0) {
    lVar13 = *(long *)(lVar8 + 0x120);
    if (*(int *)(lVar13 + -8) == 1) {
      lVar9 = *(long *)(lVar13 + -0x18);
      lVar1 = *(long *)(lVar13 + -0x30);
      __s2 = (char *)(lVar1 + lVar9 * 0x30);
      if (__s2 != *(char **)(lVar13 + -0x28)) {
        if ((*(byte *)(lVar1 + lVar9 * 0x30 + 0x17) >> 4 & 1) == 0) {
          __s2 = *(char **)(lVar1 + lVar9 * 0x30 + 8);
        }
        if ((__s2 != (char *)0x0) && (iVar4 = strcmp(__s1,__s2), iVar4 == 0)) goto LAB_00da9e38;
      }
    }
    FUN_00ceed38(lVar13 + -0x30,__s1);
  }
LAB_00da9e38:
  puVar6 = (uint *)FUN_00ceec7c(*(long *)(lVar8 + 0x120) + -0x30);
  uVar2 = *puVar6;
  *(long *)(*(long *)(lVar8 + 0x120) + -0x18) = *(long *)(*(long *)(lVar8 + 0x120) + -0x18) + 1;
  if ((int)uVar2 < 0) {
    plVar7 = (long *)FUN_0068b3fc(0x80);
    plVar7[1] = 0;
    *plVar7 = 0;
    plVar7[3] = 0;
    plVar7[2] = 0;
    plVar7[5] = 0;
    plVar7[4] = 0;
    plVar7[7] = 0;
    plVar7[6] = 0;
    plVar7[9] = 0;
    plVar7[8] = 0;
    plVar7[0xb] = 0;
    plVar7[10] = 0;
    plVar7[0xd] = 0;
    plVar7[0xc] = 0;
    plVar7[0xf] = 0;
    plVar7[0xe] = 0;
    puVar3 = PTR_DAT_019a1240;
    *(undefined4 *)(plVar7 + 3) = 0;
    plVar7[4] = 0;
    plVar7[2] = 0x7ff8000000000000;
    plVar7[1] = 0x7ff8000000000000;
    *plVar7 = (long)(puVar3 + 0x10);
                    /* try { // try from 00da9f08 to 00da9f0f has its CatchHandler @ 00daa0bc */
    plVar10 = (long *)FUN_0068b3fc(0x20);
    puVar3 = PTR_DAT_019a1480;
    plVar12 = plVar10 + 1;
    *plVar12 = 0;
    *plVar10 = (long)(puVar3 + 0x10);
    plVar10[2] = 0;
    plVar10[3] = (long)plVar7;
    FUN_0192a820(1,plVar12);
    local_4c = uVar2 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00da9f50 to 00da9f67 has its CatchHandler @ 00daa08c */
    lVar8 = FUN_00d40bb8(param_1 + 0x50,&local_4c,&DAT_00466da8,&local_60,auStack_48);
    FUN_0192a820(1,plVar10 + 1);
    plVar11 = *(long **)(lVar8 + 0x20);
    *(long **)(lVar8 + 0x18) = plVar7;
    *(long **)(lVar8 + 0x20) = plVar10;
    if ((plVar11 == (long *)0x0) ||
       (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar11 + 1), lVar8 != 0)) {
      lVar8 = FUN_0192a880(0xffffffffffffffff,plVar12);
    }
    else {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      FUN_01910a4c(plVar11);
      lVar8 = FUN_0192a880(0xffffffffffffffff,plVar12);
    }
    if (lVar8 == 0) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      FUN_01910a4c(plVar10);
    }
    lVar13 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    *(char **)(lVar13 + 200) = "data";
                    /* try { // try from 00da9fd4 to 00da9ff3 has its CatchHandler @ 00daa0cc */
    FUN_00cefac4(*(undefined8 *)(lVar13 + 0x20));
    lVar8 = *(long *)(lVar13 + 0x20);
    uVar5 = FUN_00daa100(lVar8);
    FUN_00daa32c(*(undefined8 *)(lVar8 + 0x20),plVar7,uVar5);
    lVar8 = *(long *)(*(long *)(lVar13 + 0x20) + 0x120);
    *(long *)(*(long *)(lVar13 + 0x20) + 0x120) = lVar8 + -0x30;
    *(long *)(lVar8 + -0x48) = *(long *)(lVar8 + -0x48) + 1;
    param_2 = (undefined8 *)*param_2;
    plVar12 = (long *)param_2[1];
    *param_2 = plVar7;
    param_2[1] = plVar10;
  }
  else {
    FUN_00d42924(&local_60,param_1,uVar2);
    plVar7 = local_58;
    puVar6 = local_60;
    if (local_58 != (long *)0x0) {
      FUN_0192a820(1,local_58 + 1);
    }
    plVar10 = (long *)*param_2;
    plVar11 = (long *)plVar10[1];
    *plVar10 = (long)puVar6;
    plVar10[1] = (long)plVar7;
    plVar12 = local_58;
    if ((plVar11 != (long *)0x0) &&
       (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar11 + 1), plVar12 = local_58, lVar8 == 0)) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      FUN_01910a4c(plVar11);
      plVar12 = local_58;
    }
  }
  if ((plVar12 != (long *)0x0) && (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar12 + 1), lVar8 == 0)
     ) {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    FUN_01910a4c(plVar12);
  }
  return;
}


// ==== 00daa100  FUN_00daa100  size=556

undefined4 FUN_00daa100(long param_1)

{
  long lVar1;
  ulong uVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 *puVar5;
  char *__s2;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  char *__s1;
  long lVar13;
  undefined2 uVar14;
  undefined8 uVar15;
  undefined4 local_24;
  
  puVar3 = PTR_DAT_019a14d8;
  if (((*PTR_DAT_019a14d0 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a14d0), iVar4 != 0)) {
    *(undefined8 *)puVar3 = 0x8085b06ac3f932ef;
    FUN_01921464(PTR_DAT_019a14d0);
  }
  uVar10 = *(ulong *)(param_1 + 0xa8);
  if (uVar10 != 0) {
    uVar6 = *(ulong *)puVar3;
    uVar15 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar10 
                                                  >> 8)),POPCOUNT((char)uVar10))))))));
    uVar14 = NEON_uaddlv(uVar15,1);
    uVar12 = CONCAT62((int6)((ulong)uVar15 >> 0x10),uVar14) & 0xffffffff;
    if (uVar12 < 2) {
      uVar9 = uVar10 - 1 & uVar6;
    }
    else {
      uVar9 = uVar6;
      if (uVar10 <= uVar6) {
        uVar9 = 0;
        if (uVar10 != 0) {
          uVar9 = uVar6 / uVar10;
        }
        uVar9 = uVar6 - uVar9 * uVar10;
      }
    }
    plVar11 = *(long **)(*(long *)(param_1 + 0xa0) + uVar9 * 8);
    if ((plVar11 != (long *)0x0) && (plVar11 = (long *)*plVar11, plVar11 != (long *)0x0)) {
      if (uVar12 < 2) {
        do {
          if (plVar11[1] == uVar6) {
            if (plVar11[2] == uVar6) {
LAB_00daa2d0:
              return (int)plVar11[3];
            }
          }
          else if ((plVar11[1] & uVar10 - 1) != uVar9) break;
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
      else {
        do {
          uVar12 = plVar11[1];
          if (uVar12 == uVar6) {
            if (plVar11[2] == uVar6) goto LAB_00daa2d0;
          }
          else {
            if (uVar10 <= uVar12) {
              uVar2 = 0;
              if (uVar10 != 0) {
                uVar2 = uVar12 / uVar10;
              }
              uVar12 = uVar12 - uVar2 * uVar10;
            }
            if (uVar12 != uVar9) break;
          }
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
    }
  }
  lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  *(char **)(lVar7 + 200) = "cereal_class_version";
  lVar7 = *(long *)(*(long *)(lVar7 + 0x20) + 0x20);
  __s1 = *(char **)(lVar7 + 200);
  *(undefined8 *)(lVar7 + 200) = 0;
  if (__s1 != (char *)0x0) {
    lVar13 = *(long *)(lVar7 + 0x120);
    if (*(int *)(lVar13 + -8) == 1) {
      lVar8 = *(long *)(lVar13 + -0x18);
      lVar1 = *(long *)(lVar13 + -0x30);
      __s2 = (char *)(lVar1 + lVar8 * 0x30);
      if (__s2 != *(char **)(lVar13 + -0x28)) {
        if ((*(byte *)(lVar1 + lVar8 * 0x30 + 0x17) >> 4 & 1) == 0) {
          __s2 = *(char **)(lVar1 + lVar8 * 0x30 + 8);
        }
        if ((__s2 != (char *)0x0) && (iVar4 = strcmp(__s1,__s2), iVar4 == 0)) goto LAB_00daa280;
      }
    }
    FUN_00ceed38(lVar13 + -0x30,__s1);
  }
LAB_00daa280:
  puVar5 = (undefined4 *)FUN_00ceec7c(*(long *)(lVar7 + 0x120) + -0x30);
  local_24 = *puVar5;
  *(long *)(*(long *)(lVar7 + 0x120) + -0x18) = *(long *)(*(long *)(lVar7 + 0x120) + -0x18) + 1;
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a14d8,PTR_DAT_019a14d8,&local_24);
  return local_24;
}


// ==== 00daa32c  FUN_00daa32c  size=360

void FUN_00daa32c(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 *local_1a40;
  undefined8 uStack_1a38;
  long local_1a28;
  undefined8 uStack_1a20;
  undefined1 auStack_1a18 [8];
  undefined8 local_1a10;
  undefined8 uStack_1a08;
  undefined8 uStack_1a00;
  undefined8 uStack_19f8;
  undefined8 local_19f0;
  undefined8 uStack_19e8;
  undefined8 local_19e0;
  undefined8 uStack_19d8;
  undefined8 local_19d0;
  undefined8 uStack_19c8;
  undefined8 local_19c0;
  undefined8 uStack_19b8;
  undefined8 local_19b0;
  undefined8 uStack_19a8;
  undefined8 local_19a0;
  undefined1 auStack_90 [88];
  ushort local_38 [2];
  int local_34;
  
  FUN_00ce9510(0,0,param_3,"Fisheye62CameraModelSpecific");
  lVar2 = *(long *)(param_1 + 0x20);
  FUN_00cefac4(*(undefined8 *)(lVar2 + 0x20));
  FUN_00d42e64(*(undefined8 *)(lVar2 + 0x20),local_38);
  lVar1 = *(long *)(*(long *)(lVar2 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar2 + 0x20) + 0x120) = lVar1 + -0x30;
  *(long *)(lVar1 + -0x48) = *(long *)(lVar1 + -0x48) + 1;
  lVar2 = *(long *)(param_1 + 0x20);
  FUN_00cefac4(*(undefined8 *)(lVar2 + 0x20));
  FUN_00d42fd0(*(undefined8 *)(*(long *)(lVar2 + 0x20) + 0x20),auStack_90);
  lVar1 = *(long *)(*(long *)(lVar2 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar2 + 0x20) + 0x120) = lVar1 + -0x30;
  *(long *)(lVar1 + -0x48) = *(long *)(lVar1 + -0x48) + 1;
  local_1a28 = 0;
  uStack_1a20 = 0;
  uStack_1a38 = 0xb;
                    /* try { // try from 00daa3f4 to 00daa3ff has its CatchHandler @ 00daa494 */
  local_1a40 = auStack_90;
  FUN_016fb140(auStack_1a18,local_34 << 0x10 | (uint)local_38[0],&local_1a40);
  uVar13 = *(undefined8 *)(param_2 + 0x30);
  uVar12 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_2 + 0x20) = uStack_19f8;
  *(undefined8 *)(param_2 + 0x18) = uStack_1a00;
  *(undefined8 *)(param_2 + 0x10) = uStack_1a08;
  *(undefined8 *)(param_2 + 8) = local_1a10;
  uVar8 = *(undefined8 *)(param_2 + 0x40);
  uVar4 = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_2 + 0x30) = uStack_19e8;
  *(undefined8 *)(param_2 + 0x28) = local_19f0;
  *(undefined8 *)(param_2 + 0x40) = uStack_19d8;
  *(undefined8 *)(param_2 + 0x38) = local_19e0;
  uVar9 = *(undefined8 *)(param_2 + 0x50);
  uVar5 = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_2 + 0x50) = uStack_19c8;
  *(undefined8 *)(param_2 + 0x48) = local_19d0;
  uVar10 = *(undefined8 *)(param_2 + 0x60);
  uVar6 = *(undefined8 *)(param_2 + 0x58);
  *(undefined8 *)(param_2 + 0x60) = uStack_19b8;
  *(undefined8 *)(param_2 + 0x58) = local_19c0;
  uVar11 = *(undefined8 *)(param_2 + 0x70);
  uVar7 = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(param_2 + 0x70) = uStack_19a8;
  *(undefined8 *)(param_2 + 0x68) = local_19b0;
  uVar3 = *(undefined8 *)(param_2 + 0x78);
  *(undefined8 *)(param_2 + 0x78) = local_19a0;
  if (local_1a28 != 0) {
    local_19f0 = uVar12;
    uStack_19e8 = uVar13;
    local_19e0 = uVar4;
    uStack_19d8 = uVar8;
    local_19d0 = uVar5;
    uStack_19c8 = uVar9;
    local_19c0 = uVar6;
    uStack_19b8 = uVar10;
    local_19b0 = uVar7;
    uStack_19a8 = uVar11;
    local_19a0 = uVar3;
    free(*(void **)(local_1a28 + -8));
  }
  return;
}


// ==== 00daa4b0  FUN_00daa4b0  size=36

void FUN_00daa4b0(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a14b8 + 0x10);
  return;
}


// ==== 00daa4d4  FUN_00daa4d4  size=20

void FUN_00daa4d4(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a14b8 + 0x10);
  return;
}


// ==== 00daa4e8  FUN_00daa4e8  size=8

void FUN_00daa4e8(long param_1)

{
  FUN_00daa544(param_1 + 8);
  return;
}


// ==== 00daa4f0  FUN_00daa4f0  size=72

long FUN_00daa4f0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a14e0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a14e0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00daa538  FUN_00daa538  size=12

undefined * FUN_00daa538(void)

{
  return PTR_PTR_019a14e8;
}


// ==== 00daa544  FUN_00daa544  size=172

void FUN_00daa544(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long **local_30;
  long *local_28;
  
  local_30 = &local_28;
  local_28 = (long *)0x0;
  lVar4 = *(long *)(*(long *)(*param_2 + 0x20) + 0x20);
  *(char **)(lVar4 + 200) = "ptr_wrapper";
                    /* try { // try from 00daa580 to 00daa597 has its CatchHandler @ 00daa5f4 */
  FUN_00cefac4(*(undefined8 *)(lVar4 + 0x20));
  FUN_00daa618(*(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20),&local_30);
  plVar1 = local_28;
  lVar3 = *(long *)(*(long *)(lVar4 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar4 + 0x20) + 0x120) = lVar3 + -0x30;
  *(long *)(lVar3 + -0x48) = *(long *)(lVar3 + -0x48) + 1;
  local_28 = (long *)0x0;
                    /* try { // try from 00daa5bc to 00daa5c3 has its CatchHandler @ 00daa5f0 */
  uVar2 = FUN_00da90f8(plVar1,param_4);
  plVar1 = local_28;
  *param_3 = uVar2;
  local_28 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  return;
}


// ==== 00daa618  FUN_00daa618  size=416

void FUN_00daa618(long param_1,undefined8 *param_2)

{
  long lVar1;
  char cVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  long *plVar6;
  long *plVar7;
  char *__s2;
  long lVar8;
  long lVar9;
  char *pcVar10;
  long lVar11;
  
  lVar8 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  *(char **)(lVar8 + 200) = "valid";
  lVar8 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  pcVar10 = *(char **)(lVar8 + 200);
  *(undefined8 *)(lVar8 + 200) = 0;
  if (pcVar10 != (char *)0x0) {
    lVar11 = *(long *)(lVar8 + 0x120);
    if (*(int *)(lVar11 + -8) == 1) {
      lVar9 = *(long *)(lVar11 + -0x18);
      lVar1 = *(long *)(lVar11 + -0x30);
      __s2 = (char *)(lVar1 + lVar9 * 0x30);
      if (__s2 != *(char **)(lVar11 + -0x28)) {
        if ((*(byte *)(lVar1 + lVar9 * 0x30 + 0x17) >> 4 & 1) == 0) {
          __s2 = *(char **)(lVar1 + lVar9 * 0x30 + 8);
        }
        if ((__s2 != (char *)0x0) && (iVar4 = strcmp(pcVar10,__s2), iVar4 == 0)) goto LAB_00daa6b4;
      }
    }
    FUN_00ceed38(lVar11 + -0x30,pcVar10);
  }
LAB_00daa6b4:
  pcVar10 = (char *)FUN_00ceec7c(*(long *)(lVar8 + 0x120) + -0x30);
  cVar2 = *pcVar10;
  *(long *)(*(long *)(lVar8 + 0x120) + -0x18) = *(long *)(*(long *)(lVar8 + 0x120) + -0x18) + 1;
  if (cVar2 == '\0') {
    plVar7 = *(long **)*param_2;
    *(long *)*param_2 = 0;
  }
  else {
    plVar6 = (long *)FUN_0068b3fc(0x80);
    puVar3 = PTR_DAT_019a1240;
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[3] = 0;
    plVar6[2] = 0;
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    plVar6[0xf] = 0;
    plVar6[0xe] = 0;
    *(undefined4 *)(plVar6 + 3) = 0;
    plVar6[4] = 0;
    plVar6[2] = 0x7ff8000000000000;
    plVar6[1] = 0x7ff8000000000000;
    *plVar6 = (long)(puVar3 + 0x10);
    lVar11 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    *(char **)(lVar11 + 200) = "data";
                    /* try { // try from 00daa734 to 00daa753 has its CatchHandler @ 00daa7b8 */
    FUN_00cefac4(*(undefined8 *)(lVar11 + 0x20));
    lVar8 = *(long *)(lVar11 + 0x20);
    uVar5 = FUN_00daa100(lVar8);
    FUN_00daa32c(*(undefined8 *)(lVar8 + 0x20),plVar6,uVar5);
    lVar8 = *(long *)(*(long *)(lVar11 + 0x20) + 0x120);
    *(long *)(*(long *)(lVar11 + 0x20) + 0x120) = lVar8 + -0x30;
    *(long *)(lVar8 + -0x48) = *(long *)(lVar8 + -0x48) + 1;
    plVar7 = *(long **)*param_2;
    *(long **)*param_2 = plVar6;
  }
  if (plVar7 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00daa794. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar7 + 8))();
    return;
  }
  return;
}


// ==== 00daa7d4  FUN_00daa7d4  size=788

void FUN_00daa7d4(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *__s2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *local_120 [2];
  long alStack_110 [2];
  long *local_100;
  long *local_f0;
  long alStack_e0 [4];
  long *local_c0;
  long alStack_b0 [4];
  long *local_90;
  long alStack_80 [4];
  long *local_60;
  long local_48;
  
  puVar2 = PTR_DAT_0199f360;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((*PTR_DAT_0199f358 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199f358), iVar4 != 0)) {
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined **)puVar2 = puVar2 + 8;
    __cxa_atexit(PTR_FUN_0199f370,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f358);
  }
  __s2 = PTR_s_N10perception19CameraModelTempla_019a1410;
  puVar7 = *(undefined **)(puVar2 + 8);
  if (puVar7 != (undefined *)0x0) {
    puVar6 = puVar2 + 8;
    do {
      uVar3 = strcmp(*(char **)(*(long *)(puVar7 + 0x20) + 8),__s2);
      if (-1 < (int)uVar3) {
        puVar6 = puVar7;
      }
      puVar7 = *(undefined **)(puVar7 + (ulong)(uVar3 >> 0x1f) * 8);
    } while (puVar7 != (undefined *)0x0);
    if (puVar6 != puVar2 + 8) {
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00daaa74;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception19CameraModelTempla_019a1410);
      if (iVar4 == 0) goto LAB_00daaa74;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a14f0 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00daa8c0:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00daa8c0;
  }
  local_120[0] = PTR_DAT_019a14f8 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00daa910:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00daa910;
  }
  local_120[0] = PTR_PTR_019a1428;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00daa95c to 00daa95f has its CatchHandler @ 00daaaec */
    (**(code **)(*local_90 + 0x18))();
  }
  else {
    local_f0 = local_90;
    local_90 = (long *)0x0;
  }
  if (local_60 == (long *)0x0) {
    local_c0 = (long *)0x0;
  }
  else if (alStack_80 == local_60) {
    local_c0 = alStack_e0;
                    /* try { // try from 00daa9a0 to 00daa9a3 has its CatchHandler @ 00daaae8 */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00daa9a4 to 00daa9bb has its CatchHandler @ 00daaaf0 */
  FUN_00d44a7c(PTR_DAT_0199f360,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00daa9e4:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00daa9e4;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00daaa14:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00daaa14;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00daaa44:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00daaa44;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00daaa74;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00daaa74:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00daabb8  FUN_00daabb8  size=36

void FUN_00daabb8(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a14f0 + 0x10);
  return;
}


// ==== 00daabdc  FUN_00daabdc  size=20

void FUN_00daabdc(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a14f0 + 0x10);
  return;
}


// ==== 00daabf0  FUN_00daabf0  size=60

void FUN_00daabf0(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00daac80(uVar1);
  uVar2 = FUN_00da7138(uVar2,param_4);
  FUN_00daae6c(uVar1,uVar2);
  return;
}


// ==== 00daac2c  FUN_00daac2c  size=72

long FUN_00daac2c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a1500) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a1500),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00daac74  FUN_00daac74  size=12

undefined * FUN_00daac74(void)

{
  return PTR_PTR_019a1508;
}


// ==== 00daae6c  FUN_00daae6c  size=224

void FUN_00daae6c(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined8 *puStack_48;
  undefined8 local_40;
  long *local_38;
  undefined8 local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  puStack_48 = &local_30;
  local_40 = 0;
  local_38 = (long *)0x0;
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar3 = *(long *)(lVar2 + 0x20);
  *(char **)(lVar2 + 0x140) = "ptr_wrapper";
  local_30 = param_2;
                    /* try { // try from 00daaeac to 00daaecb has its CatchHandler @ 00daaf4c */
  FUN_00cef424(*(undefined8 *)(lVar3 + 0x20));
  FUN_00daafb8(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),&puStack_48);
  FUN_00cef9b4(*(undefined8 *)(lVar3 + 0x20));
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  plVar1 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 00daafb8  FUN_00daafb8  size=556

void FUN_00daafb8(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  undefined4 uVar5;
  long lVar6;
  ulong *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong local_80;
  long *local_78;
  ulong local_70;
  ulong local_68;
  uint local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  puVar11 = (ulong *)*param_2;
  uVar8 = *puVar11;
  local_78 = (long *)puVar11[1];
  local_80 = uVar8;
  if (local_78 != (long *)0x0) {
    FUN_0192a820(1,local_78 + 1);
  }
  plVar4 = local_78;
  local_70 = uVar8;
  if (uVar8 != 0) {
    puVar7 = *(ulong **)(param_1 + 0x80);
    if (puVar7 == *(ulong **)(param_1 + 0x88)) {
                    /* try { // try from 00dab03c to 00dab053 has its CatchHandler @ 00dab1e4 */
      FUN_0079533c(param_1 + 0x78,&local_80);
    }
    else {
      *puVar7 = uVar8;
      puVar7[1] = (ulong)local_78;
      if (local_78 != (long *)0x0) {
        FUN_0192a820(1,local_78 + 1);
      }
      *(ulong **)(param_1 + 0x80) = puVar7 + 2;
    }
    lVar6 = FUN_0075212c(param_1 + 0x50,&local_70);
    if (lVar6 == 0) {
      uVar2 = *(uint *)(param_1 + 0x90);
      *(uint *)(param_1 + 0x90) = uVar2 + 1;
      local_68 = local_70;
                    /* try { // try from 00dab0a8 to 00dab0b7 has its CatchHandler @ 00dab1e4 */
      local_60 = uVar2;
      FUN_00d39de8(param_1 + 0x50,&local_68,&local_68);
      uVar8 = (ulong)(uVar2 | 0x80000000);
      plVar4 = local_78;
    }
    else {
      uVar8 = (ulong)*(uint *)(lVar6 + 0x18);
      plVar4 = local_78;
    }
  }
  local_78 = plVar4;
  if ((plVar4 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar6 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "id";
  FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
  lVar6 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar6 + 0xf8);
  FUN_00cee720(puVar1,6);
  puVar7 = (ulong *)FUN_00cee978(uVar8 & 0xffffffff,&local_68);
  if (&local_68 != puVar7) {
    puVar12 = &local_68;
    do {
      puVar13 = (ulong *)((long)puVar12 + 1);
      FUN_018f9c4c(*(undefined8 *)*puVar1,(char)*puVar12);
      puVar12 = puVar13;
    } while (puVar7 != puVar13);
  }
  if (*(long *)(lVar6 + 0x118) == *(long *)(lVar6 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  if ((int)uVar8 < 0) {
    uVar8 = *puVar11;
    lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    lVar10 = *(long *)(lVar6 + 0x20);
    *(char **)(lVar6 + 0x140) = "data";
    FUN_00cef424(*(undefined8 *)(lVar10 + 0x20));
    uVar9 = *(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x20);
    uVar5 = FUN_00dab2e0();
    FUN_00dab220(uVar9,uVar8,uVar5);
    FUN_00cef9b4(*(undefined8 *)(lVar10 + 0x20));
    if (*(long *)(lVar3 + 0x28) != local_58) goto LAB_00dab1e0;
  }
  else if (*(long *)(lVar3 + 0x28) != local_58) {
LAB_00dab1e0:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00dab220  FUN_00dab220  size=192

void FUN_00dab220(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 *local_90 [2];
  double *local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_18;
  
  FUN_00d0f4fc(&local_80,param_2);
  local_18 = CONCAT44((int)(long)local_80[1],(int)(long)*local_80);
  free(local_80);
  FUN_00d0f4fc(local_90,param_2);
  uStack_78 = local_90[0][1];
  local_80 = (double *)*local_90[0];
  uStack_68 = local_90[0][3];
  uStack_70 = local_90[0][2];
  uStack_58 = local_90[0][5];
  local_60 = local_90[0][4];
  uStack_48 = local_90[0][7];
  uStack_50 = local_90[0][6];
  uStack_38 = local_90[0][9];
  local_40 = local_90[0][8];
  local_30 = local_90[0][10];
  free(local_90[0]);
  lVar1 = *(long *)(param_1 + 0x20);
  FUN_00cef424(*(undefined8 *)(lVar1 + 0x20));
  FUN_00dab538(*(undefined8 *)(lVar1 + 0x20),&local_18);
  FUN_00cef9b4(*(undefined8 *)(lVar1 + 0x20));
  lVar1 = *(long *)(param_1 + 0x20);
  FUN_00cef424(*(undefined8 *)(lVar1 + 0x20));
  FUN_00d443f8(*(undefined8 *)(*(long *)(lVar1 + 0x20) + 0x20),&local_80);
  FUN_00cef9b4(*(undefined8 *)(lVar1 + 0x20));
  return;
}


// ==== 00dab2e0  FUN_00dab2e0  size=568

undefined4 FUN_00dab2e0(long param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong extraout_x1;
  long lVar9;
  undefined8 *puVar10;
  undefined4 local_5c;
  undefined8 local_58 [2];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (((*PTR_DAT_019a1510 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_019a1510), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a1518 = 0x8085b06ac3f932ef;
    FUN_01921464(PTR_DAT_019a1510);
  }
  puVar5 = PTR_DAT_019a1518;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a1518,PTR_DAT_019a1518);
  if (((*PTR_DAT_0199ebf0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ebf0), iVar6 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_0199ebf8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ebf0);
  }
  FUN_01910b30(PTR_DAT_0199ebf8);
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_0199eb98), puVar4 = PTR_DAT_0199eba0, iVar6 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar4 = 0;
    *(undefined8 *)(puVar4 + 0x18) = 0;
    *(undefined8 *)(puVar4 + 0x10) = 0;
    *(undefined4 *)(puVar4 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar4,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_58[0] = *(undefined8 *)puVar5;
  local_5c = 0;
                    /* try { // try from 00dab368 to 00dab37f has its CatchHandler @ 00dab518 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00dab3a4 to 00dab3cf has its CatchHandler @ 00dab51c */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00dab3ec to 00dab3ef has its CatchHandler @ 00dab520 */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00dab448 to 00dab44b has its CatchHandler @ 00dab51c */
      FUN_018f7564(*(undefined8 *)*puVar1);
    }
  }
  FUN_01910b6c(PTR_DAT_0199ebf8);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00dab538  FUN_00dab538  size=468

void FUN_00dab538(long param_1,int *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined1 *puVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 local_64 [12];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  lVar7 = *(long *)(param_1 + 0x20);
  uVar5 = (*(long *)(lVar7 + 0x1a0) + *(long *)(lVar7 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar7 + 0x180) + (uVar5 >> 7 & 0x1fffffffffffff8)) + (uVar5 & 0x3ff) * 4) =
       2;
  lVar6 = *(long *)(lVar7 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  iVar2 = *param_2;
  lVar6 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar6 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_64[0] = 0x2d;
    puVar4 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)local_64 | 1);
  }
  else {
    puVar4 = (undefined1 *)FUN_00cee978(iVar2,local_64);
  }
  if (local_64 != puVar4) {
    puVar8 = local_64;
    do {
      puVar9 = puVar8 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar8);
      puVar8 = puVar9;
    } while (puVar4 != puVar9);
  }
  if (*(long *)(lVar6 + 0x118) == *(long *)(lVar6 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar6 = *(long *)(lVar7 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  iVar2 = param_2[1];
  lVar6 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar6 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_64[0] = 0x2d;
    puVar4 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)local_64 | 1);
  }
  else {
    puVar4 = (undefined1 *)FUN_00cee978(iVar2,local_64);
  }
  if (local_64 != puVar4) {
    puVar8 = local_64;
    do {
      puVar9 = puVar8 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar8);
      puVar8 = puVar9;
    } while (puVar4 != puVar9);
  }
  if (*(long *)(lVar6 + 0x118) == *(long *)(lVar6 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(*(undefined8 *)(param_1 + 0x20));
}


// ==== 00dab70c  FUN_00dab70c  size=36

void FUN_00dab70c(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a14f8 + 0x10);
  return;
}


// ==== 00dab730  FUN_00dab730  size=20

void FUN_00dab730(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a14f8 + 0x10);
  return;
}


// ==== 00dab744  FUN_00dab744  size=140

void FUN_00dab744(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *local_30;
  undefined8 local_28;
  
  lVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00daac80(lVar1);
  local_28 = FUN_00da7138(uVar2,param_4);
  local_30 = &local_28;
  lVar1 = *(long *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20);
  lVar3 = *(long *)(lVar1 + 0x20);
  *(char **)(lVar1 + 0x140) = "ptr_wrapper";
  FUN_00cef424(*(undefined8 *)(lVar3 + 0x20));
  FUN_00dab824(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),&local_30);
  FUN_00cef9b4(*(undefined8 *)(lVar3 + 0x20));
  return;
}


// ==== 00dab7d0  FUN_00dab7d0  size=72

long FUN_00dab7d0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a1520) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a1520),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dab818  FUN_00dab818  size=12

undefined * FUN_00dab818(void)

{
  return PTR_PTR_019a1528;
}


// ==== 00dab824  FUN_00dab824  size=424

void FUN_00dab824(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined1 *puVar9;
  long *plVar10;
  undefined1 *puVar11;
  undefined1 auStack_54 [12];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar10 = (long *)*param_2;
  lVar8 = *plVar10;
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar5 + 0x20);
  *(char **)(lVar5 + 0x140) = "valid";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  lVar5 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar5 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (lVar8 == 0) {
    puVar4 = (undefined1 *)FUN_00cee978(0,auStack_54);
    if (auStack_54 != puVar4) {
      puVar9 = auStack_54;
      do {
        puVar11 = puVar9 + 1;
        FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar9);
        puVar9 = puVar11;
      } while (puVar4 != puVar11);
    }
    if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
      FUN_018f7564(*(undefined8 *)*puVar1);
      if (*(long *)(lVar2 + 0x28) == local_48) {
        return;
      }
    }
    else if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
  }
  else {
    puVar4 = (undefined1 *)FUN_00cee978(1,auStack_54);
    if (auStack_54 != puVar4) {
      puVar9 = auStack_54;
      do {
        puVar11 = puVar9 + 1;
        FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar9);
        puVar9 = puVar11;
      } while (puVar4 != puVar11);
    }
    if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
      FUN_018f7564(*(undefined8 *)*puVar1);
    }
    lVar6 = *plVar10;
    lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    lVar8 = *(long *)(lVar5 + 0x20);
    *(char **)(lVar5 + 0x140) = "data";
    FUN_00cef424(*(undefined8 *)(lVar8 + 0x20));
    uVar7 = *(undefined8 *)(*(long *)(lVar8 + 0x20) + 0x20);
    uVar3 = FUN_00dab2e0();
    FUN_00dab220(uVar7,lVar6,uVar3);
    FUN_00cef9b4(*(undefined8 *)(lVar8 + 0x20));
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00dab9cc  FUN_00dab9cc  size=788

void FUN_00dab9cc(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *__s2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *local_120 [2];
  long alStack_110 [2];
  long *local_100;
  long *local_f0;
  long alStack_e0 [4];
  long *local_c0;
  long alStack_b0 [4];
  long *local_90;
  long alStack_80 [4];
  long *local_60;
  long local_48;
  
  puVar2 = PTR_DAT_0199f460;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((*PTR_DAT_0199f458 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199f458), iVar4 != 0)) {
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined **)puVar2 = puVar2 + 8;
    __cxa_atexit(PTR_FUN_0199f470,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f458);
  }
  __s2 = PTR_s_N10perception19CameraModelTempla_019a1410;
  puVar7 = *(undefined **)(puVar2 + 8);
  if (puVar7 != (undefined *)0x0) {
    puVar6 = puVar2 + 8;
    do {
      uVar3 = strcmp(*(char **)(*(long *)(puVar7 + 0x20) + 8),__s2);
      if (-1 < (int)uVar3) {
        puVar6 = puVar7;
      }
      puVar7 = *(undefined **)(puVar7 + (ulong)(uVar3 >> 0x1f) * 8);
    } while (puVar7 != (undefined *)0x0);
    if (puVar6 != puVar2 + 8) {
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00dabc6c;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception19CameraModelTempla_019a1410);
      if (iVar4 == 0) goto LAB_00dabc6c;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a1530 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00dabab8:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00dabab8;
  }
  local_120[0] = PTR_DAT_019a1538 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00dabb08:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00dabb08;
  }
  local_120[0] = PTR_PTR_019a1428;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00dabb54 to 00dabb57 has its CatchHandler @ 00dabce4 */
    (**(code **)(*local_90 + 0x18))();
  }
  else {
    local_f0 = local_90;
    local_90 = (long *)0x0;
  }
  if (local_60 == (long *)0x0) {
    local_c0 = (long *)0x0;
  }
  else if (alStack_80 == local_60) {
    local_c0 = alStack_e0;
                    /* try { // try from 00dabb98 to 00dabb9b has its CatchHandler @ 00dabce0 */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00dabb9c to 00dabbb3 has its CatchHandler @ 00dabce8 */
  FUN_00d46428(PTR_DAT_0199f460,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00dabbdc:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00dabbdc;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00dabc0c:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00dabc0c;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00dabc3c:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00dabc3c;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00dabc6c;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00dabc6c:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00dabdb0  FUN_00dabdb0  size=36

void FUN_00dabdb0(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1530 + 0x10);
  return;
}


// ==== 00dabdd4  FUN_00dabdd4  size=20

void FUN_00dabdd4(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1530 + 0x10);
  return;
}


// ==== 00dabde8  FUN_00dabde8  size=60

void FUN_00dabde8(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00dabe78(uVar1);
  uVar2 = FUN_00da7138(uVar2,param_4);
  FUN_00dabfbc(uVar1,uVar2);
  return;
}


// ==== 00dabe24  FUN_00dabe24  size=72

long FUN_00dabe24(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a1540) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a1540),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dabe6c  FUN_00dabe6c  size=12

undefined * FUN_00dabe6c(void)

{
  return PTR_PTR_019a1548;
}


// ==== 00dabfbc  FUN_00dabfbc  size=204

void FUN_00dabfbc(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 *puStack_48;
  undefined8 local_40;
  long *local_38;
  undefined8 local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  puStack_48 = &local_30;
  local_40 = 0;
  local_38 = (long *)0x0;
  local_30 = param_2;
                    /* try { // try from 00dac004 to 00dac007 has its CatchHandler @ 00dac088 */
  FUN_00dac0f4(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&puStack_48);
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  plVar1 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 00dac0f4  FUN_00dac0f4  size=380

void FUN_00dac0f4(long param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  uint uVar6;
  long local_58;
  long *local_50;
  uint local_44;
  long local_40;
  uint local_38;
  long local_28;
  
  plVar5 = (long *)*param_2;
  lVar3 = *plVar5;
  local_50 = (long *)plVar5[1];
  local_58 = lVar3;
  if (local_50 != (long *)0x0) {
    FUN_0192a820(1,local_50 + 1);
  }
  local_28 = lVar3;
  if (lVar3 == 0) {
    uVar6 = 0;
    plVar1 = local_50;
  }
  else {
    plVar1 = *(long **)(param_1 + 0x80);
    if (plVar1 == *(long **)(param_1 + 0x88)) {
                    /* try { // try from 00dac174 to 00dac1c7 has its CatchHandler @ 00dac270 */
      FUN_0079533c(param_1 + 0x78,&local_58);
    }
    else {
      *plVar1 = lVar3;
      plVar1[1] = (long)local_50;
      if (local_50 != (long *)0x0) {
        FUN_0192a820(1,local_50 + 1);
      }
      *(long **)(param_1 + 0x80) = plVar1 + 2;
    }
    lVar3 = FUN_0075212c(param_1 + 0x50,&local_28);
    if (lVar3 == 0) {
      uVar6 = *(uint *)(param_1 + 0x90);
      *(uint *)(param_1 + 0x90) = uVar6 + 1;
      local_40 = local_28;
      local_38 = uVar6;
      FUN_00d39de8(param_1 + 0x50,&local_40,&local_40);
      uVar6 = uVar6 | 0x80000000;
      plVar1 = local_50;
    }
    else {
      uVar6 = *(uint *)(lVar3 + 0x18);
      plVar1 = local_50;
    }
  }
  local_50 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  local_44 = uVar6;
  FUN_00d4532c(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&local_44,4);
  if ((int)local_44 < 0) {
    lVar3 = *plVar5;
    uVar4 = *(undefined8 *)
             (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) +
                                 0x20) + 0x20) + 0x20);
    uVar2 = FUN_00dac380();
    FUN_00dac2ac(uVar4,lVar3,uVar2);
  }
  return;
}


// ==== 00dac2ac  FUN_00dac2ac  size=212

void FUN_00dac2ac(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 *local_90 [2];
  double *local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  
  FUN_00d0f4fc(&local_80,param_2);
  local_28 = CONCAT44((int)(long)local_80[1],(int)(long)*local_80);
  free(local_80);
  FUN_00d0f4fc(local_90,param_2);
  uStack_78 = local_90[0][1];
  local_80 = (double *)*local_90[0];
  uStack_68 = local_90[0][3];
  uStack_70 = local_90[0][2];
  uStack_58 = local_90[0][5];
  local_60 = local_90[0][4];
  uStack_48 = local_90[0][7];
  uStack_50 = local_90[0][6];
  uStack_38 = local_90[0][9];
  local_40 = local_90[0][8];
  local_30 = local_90[0][10];
  free(local_90[0]);
  lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_28,4);
  FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),
               (ulong)&local_28 | 4,4);
  FUN_00d46174(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_80);
  return;
}


// ==== 00dac380  FUN_00dac380  size=416

undefined4 FUN_00dac380(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  ulong extraout_x1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  
  if (((*PTR_DAT_019a1550 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a1550), iVar4 != 0)) {
    *(undefined8 *)PTR_DAT_019a1558 = 0x8085b06ac3f932ef;
    FUN_01921464(PTR_DAT_019a1550);
  }
  puVar2 = PTR_DAT_019a1558;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a1558,PTR_DAT_019a1558);
  if (((*PTR_DAT_0199ebf0 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199ebf0), iVar4 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_0199ebf8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ebf0);
  }
  FUN_01910b30(PTR_DAT_0199ebf8);
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar4 = FUN_0192134c(PTR_DAT_0199eb98), puVar1 = PTR_DAT_0199eba0, iVar4 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar1 = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined4 *)(puVar1 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar1,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_28 = *(undefined8 *)puVar2;
  local_2c = 0;
                    /* try { // try from 00dac3f4 to 00dac40b has its CatchHandler @ 00dac524 */
  lVar5 = FUN_00cef748(PTR_DAT_0199eba0,&local_28,&local_28,&local_2c);
  local_30 = *(undefined4 *)(lVar5 + 0x18);
  if ((extraout_x1 & 1) != 0) {
                    /* try { // try from 00dac42c to 00dac437 has its CatchHandler @ 00dac520 */
    FUN_00d4532c(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) + 0x20) +
                  0x20),&local_30,4);
  }
  uVar3 = local_30;
  FUN_01910b6c(PTR_DAT_0199ebf8);
  return uVar3;
}


// ==== 00dac53c  FUN_00dac53c  size=36

void FUN_00dac53c(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1538 + 0x10);
  return;
}


// ==== 00dac560  FUN_00dac560  size=20

void FUN_00dac560(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1538 + 0x10);
  return;
}


// ==== 00dac574  FUN_00dac574  size=8

void FUN_00dac574(long param_1)

{
  FUN_00dac5d0(param_1 + 8);
  return;
}


// ==== 00dac57c  FUN_00dac57c  size=72

long FUN_00dac57c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a1560) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a1560),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dac5c4  FUN_00dac5c4  size=12

undefined * FUN_00dac5c4(void)

{
  return PTR_PTR_019a1568;
}


// ==== 00dac5d0  FUN_00dac5d0  size=260

void FUN_00dac5d0(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uStack_28;
  
  lVar3 = *param_2;
  uVar4 = *param_3;
  FUN_00dabe78(lVar3);
  lVar2 = FUN_00da7138(uVar4,param_4);
  lVar3 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20)
                                       + 0x20) + 0x20) + 0x20);
  if (lVar2 != 0) {
    uStack_28 = 1;
    FUN_00d45a84(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20) +
                                      0x20) + 0x20) + 0x20),&uStack_28,1);
    uVar4 = *(undefined8 *)
             (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20) + 0x20
                                 ) + 0x20) + 0x20);
    uVar1 = FUN_00dac380();
    FUN_00dac2ac(uVar4,lVar2,uVar1);
    return;
  }
  uStack_28 = 0;
  FUN_00d45a84(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&uStack_28,1);
  return;
}


// ==== 00daccd4  FUN_00daccd4  size=36

void FUN_00daccd4(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1570 + 0x10);
  return;
}


// ==== 00daccf8  FUN_00daccf8  size=20

void FUN_00daccf8(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1570 + 0x10);
  return;
}


// ==== 00dacd0c  FUN_00dacd0c  size=12

void FUN_00dacd0c(long param_1,undefined8 *param_2)

{
  FUN_00dacd6c(param_1 + 8,*param_2);
  return;
}


// ==== 00dacd18  FUN_00dacd18  size=72

long FUN_00dacd18(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a1580) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a1580),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dacd60  FUN_00dacd60  size=12

undefined * FUN_00dacd60(void)

{
  return PTR_PTR_019a1588;
}


// ==== 00dacd6c  FUN_00dacd6c  size=272

void FUN_00dacd6c(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

{
  char *pcVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  char *local_40;
  long *local_38;
  long local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  local_38 = &local_30;
  local_40 = "ptr_wrapper";
  local_30 = 0;
                    /* try { // try from 00dacdac to 00dacdaf has its CatchHandler @ 00dace80 */
  FUN_00dacebc(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x20) + 0x20) + 0x20)
               ,&local_38);
                    /* try { // try from 00dacdb0 to 00dacdbf has its CatchHandler @ 00dace7c */
  FUN_00da8428(&local_40,&local_30,param_4);
  plVar2 = local_38;
  pcVar1 = local_40;
  local_40 = (char *)0x0;
  local_38 = (long *)0x0;
  plVar4 = (long *)param_3[1];
  *param_3 = pcVar1;
  param_3[1] = plVar2;
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00dacebc  FUN_00dacebc  size=576

void FUN_00dacebc(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  uint *local_60;
  long *local_58;
  uint local_50;
  uint local_4c;
  undefined1 auStack_48 [8];
  
  FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) + 0x20)
               ,&local_50,4);
  if ((int)local_50 < 0) {
    plVar5 = (long *)FUN_0068b3fc(0x80);
    plVar5[1] = 0;
    *plVar5 = 0;
    plVar5[3] = 0;
    plVar5[2] = 0;
    plVar5[5] = 0;
    plVar5[4] = 0;
    plVar5[7] = 0;
    plVar5[6] = 0;
    plVar5[9] = 0;
    plVar5[8] = 0;
    plVar5[0xb] = 0;
    plVar5[10] = 0;
    plVar5[0xd] = 0;
    plVar5[0xc] = 0;
    plVar5[0xf] = 0;
    plVar5[0xe] = 0;
    puVar1 = PTR_DAT_019a1240;
    *(undefined4 *)(plVar5 + 3) = 0;
    plVar5[4] = 0;
    plVar5[2] = 0x7ff8000000000000;
    plVar5[1] = 0x7ff8000000000000;
    *plVar5 = (long)(puVar1 + 0x10);
                    /* try { // try from 00dacfa8 to 00dacfaf has its CatchHandler @ 00dad12c */
    plVar6 = (long *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_019a1480;
    plVar8 = plVar6 + 1;
    *plVar8 = 0;
    *plVar6 = (long)(puVar1 + 0x10);
    plVar6[2] = 0;
    plVar6[3] = (long)plVar5;
    FUN_0192a820(1,plVar8);
    local_4c = local_50 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00dacff0 to 00dad007 has its CatchHandler @ 00dad0fc */
    lVar4 = FUN_00d40bb8(param_1 + 0x50,&local_4c,&DAT_00466da8,&local_60,auStack_48);
    FUN_0192a820(1,plVar6 + 1);
    plVar7 = *(long **)(lVar4 + 0x20);
    *(long **)(lVar4 + 0x18) = plVar5;
    *(long **)(lVar4 + 0x20) = plVar6;
    if ((plVar7 == (long *)0x0) || (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar4 != 0)
       ) {
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar8);
    }
    else {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar8);
    }
    if (lVar4 == 0) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
    }
    lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
                    /* try { // try from 00dad068 to 00dad07f has its CatchHandler @ 00dad13c */
    uVar3 = FUN_00dad170(lVar4);
    FUN_00dad310(*(undefined8 *)(lVar4 + 0x20),plVar5,uVar3);
    param_2 = (undefined8 *)*param_2;
    plVar8 = (long *)param_2[1];
    *param_2 = plVar5;
    param_2[1] = plVar6;
  }
  else {
    FUN_00d47114(&local_60,param_1,local_50);
    plVar5 = local_58;
    puVar2 = local_60;
    if (local_58 != (long *)0x0) {
      FUN_0192a820(1,local_58 + 1);
    }
    plVar6 = (long *)*param_2;
    plVar7 = (long *)plVar6[1];
    *plVar6 = (long)puVar2;
    plVar6[1] = (long)plVar5;
    plVar8 = local_58;
    if ((plVar7 != (long *)0x0) &&
       (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), plVar8 = local_58, lVar4 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      plVar8 = local_58;
    }
  }
  if ((plVar8 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  }
  return;
}


// ==== 00dad170  FUN_00dad170  size=416

undefined4 FUN_00dad170(long param_1)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  undefined4 local_14;
  
  if (((*PTR_DAT_019a1590 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a1590), iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a1598 = 0x8085b06ac3f932ef;
    FUN_01921464(PTR_DAT_019a1590);
  }
  uVar5 = *(ulong *)(param_1 + 0xa8);
  if (uVar5 != 0) {
    uVar3 = *(ulong *)PTR_DAT_019a1598;
    uVar9 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar5 >> 
                                                  8)),POPCOUNT((char)uVar5))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar7 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    if (uVar7 < 2) {
      uVar4 = uVar5 - 1 & uVar3;
    }
    else {
      uVar4 = uVar3;
      if (uVar5 <= uVar3) {
        uVar4 = 0;
        if (uVar5 != 0) {
          uVar4 = uVar3 / uVar5;
        }
        uVar4 = uVar3 - uVar4 * uVar5;
      }
    }
    plVar6 = *(long **)(*(long *)(param_1 + 0xa0) + uVar4 * 8);
    if ((plVar6 != (long *)0x0) && (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if (plVar6[1] == uVar3) {
            if (plVar6[2] == uVar3) {
LAB_00dad2a8:
              return (int)plVar6[3];
            }
          }
          else if ((plVar6[1] & uVar5 - 1) != uVar4) break;
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar6[1];
          if (uVar7 == uVar3) {
            if (plVar6[2] == uVar3) goto LAB_00dad2a8;
          }
          else {
            if (uVar5 <= uVar7) {
              uVar1 = 0;
              if (uVar5 != 0) {
                uVar1 = uVar7 / uVar5;
              }
              uVar7 = uVar7 - uVar1 * uVar5;
            }
            if (uVar7 != uVar4) break;
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
    }
  }
  FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) + 0x20)
               ,&local_14,4);
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a1598,PTR_DAT_019a1598,&local_14);
  return local_14;
}


// ==== 00dad310  FUN_00dad310  size=340

void FUN_00dad310(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 *local_1a40;
  undefined8 uStack_1a38;
  long local_1a28;
  undefined8 uStack_1a20;
  undefined1 auStack_1a18 [8];
  undefined8 local_1a10;
  undefined8 uStack_1a08;
  undefined8 uStack_1a00;
  undefined8 uStack_19f8;
  undefined8 local_19f0;
  undefined8 uStack_19e8;
  undefined8 local_19e0;
  undefined8 uStack_19d8;
  undefined8 local_19d0;
  undefined8 uStack_19c8;
  undefined8 local_19c0;
  undefined8 uStack_19b8;
  undefined8 local_19b0;
  undefined8 uStack_19a8;
  undefined8 local_19a0;
  undefined1 auStack_90 [88];
  ushort local_38 [2];
  int local_34;
  
  FUN_00ce9510(0,0,param_3,"Fisheye62CameraModelSpecific");
  lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),local_38,4);
  FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),(ulong)local_38 | 4
               ,4);
  FUN_00d47800(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),auStack_90);
  local_1a28 = 0;
  uStack_1a20 = 0;
  uStack_1a38 = 0xb;
                    /* try { // try from 00dad3c4 to 00dad3cf has its CatchHandler @ 00dad464 */
  local_1a40 = auStack_90;
  FUN_016fb140(auStack_1a18,local_34 << 0x10 | (uint)local_38[0],&local_1a40);
  uVar12 = *(undefined8 *)(param_2 + 0x30);
  uVar11 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_2 + 0x20) = uStack_19f8;
  *(undefined8 *)(param_2 + 0x18) = uStack_1a00;
  *(undefined8 *)(param_2 + 0x10) = uStack_1a08;
  *(undefined8 *)(param_2 + 8) = local_1a10;
  uVar7 = *(undefined8 *)(param_2 + 0x40);
  uVar3 = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_2 + 0x30) = uStack_19e8;
  *(undefined8 *)(param_2 + 0x28) = local_19f0;
  *(undefined8 *)(param_2 + 0x40) = uStack_19d8;
  *(undefined8 *)(param_2 + 0x38) = local_19e0;
  uVar8 = *(undefined8 *)(param_2 + 0x50);
  uVar4 = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_2 + 0x50) = uStack_19c8;
  *(undefined8 *)(param_2 + 0x48) = local_19d0;
  uVar9 = *(undefined8 *)(param_2 + 0x60);
  uVar5 = *(undefined8 *)(param_2 + 0x58);
  *(undefined8 *)(param_2 + 0x60) = uStack_19b8;
  *(undefined8 *)(param_2 + 0x58) = local_19c0;
  uVar10 = *(undefined8 *)(param_2 + 0x70);
  uVar6 = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(param_2 + 0x70) = uStack_19a8;
  *(undefined8 *)(param_2 + 0x68) = local_19b0;
  uVar2 = *(undefined8 *)(param_2 + 0x78);
  *(undefined8 *)(param_2 + 0x78) = local_19a0;
  if (local_1a28 != 0) {
    local_19f0 = uVar11;
    uStack_19e8 = uVar12;
    local_19e0 = uVar3;
    uStack_19d8 = uVar7;
    local_19d0 = uVar4;
    uStack_19c8 = uVar8;
    local_19c0 = uVar5;
    uStack_19b8 = uVar9;
    local_19b0 = uVar6;
    uStack_19a8 = uVar10;
    local_19a0 = uVar2;
    free(*(void **)(local_1a28 + -8));
  }
  return;
}


// ==== 00dad480  FUN_00dad480  size=36

void FUN_00dad480(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1578 + 0x10);
  return;
}


// ==== 00dad4a4  FUN_00dad4a4  size=20

void FUN_00dad4a4(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1578 + 0x10);
  return;
}


// ==== 00dad4b8  FUN_00dad4b8  size=128

void FUN_00dad4b8(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long *plVar1;
  undefined8 uVar2;
  long **pplStack_28;
  long *local_18;
  
  local_18 = (long *)0x0;
  pplStack_28 = &local_18;
                    /* try { // try from 00dad4f8 to 00dad4fb has its CatchHandler @ 00dad53c */
  FUN_00dad5b4(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*param_2 + 0x20) + 0x20) + 0x20) + 0x20),&pplStack_28
              );
  plVar1 = local_18;
  local_18 = (long *)0x0;
                    /* try { // try from 00dad504 to 00dad50b has its CatchHandler @ 00dad538 */
  uVar2 = FUN_00da90f8(plVar1,param_4);
  plVar1 = local_18;
  *param_3 = uVar2;
  local_18 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  return;
}


// ==== 00dad560  FUN_00dad560  size=72

long FUN_00dad560(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a15a0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a15a0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dad5a8  FUN_00dad5a8  size=12

undefined * FUN_00dad5a8(void)

{
  return PTR_PTR_019a15a8;
}


// ==== 00dad5b4  FUN_00dad5b4  size=224

void FUN_00dad5b4(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  char local_24 [4];
  
  FUN_00d47ed0(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) + 0x20)
               ,local_24,1);
  if (local_24[0] == '\0') {
    plVar4 = *(long **)*param_2;
    *(long *)*param_2 = 0;
  }
  else {
    plVar3 = (long *)FUN_0068b3fc(0x80);
    plVar3[1] = 0;
    *plVar3 = 0;
    plVar3[3] = 0;
    plVar3[2] = 0;
    plVar3[5] = 0;
    plVar3[4] = 0;
    plVar3[7] = 0;
    plVar3[6] = 0;
    plVar3[9] = 0;
    plVar3[8] = 0;
    plVar3[0xb] = 0;
    plVar3[10] = 0;
    plVar3[0xd] = 0;
    plVar3[0xc] = 0;
    plVar3[0xf] = 0;
    plVar3[0xe] = 0;
    puVar1 = PTR_DAT_019a1240;
    *(undefined4 *)(plVar3 + 3) = 0;
    plVar3[4] = 0;
    plVar3[2] = 0x7ff8000000000000;
    plVar3[1] = 0x7ff8000000000000;
    *plVar3 = (long)(puVar1 + 0x10);
    lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
                    /* try { // try from 00dad63c to 00dad653 has its CatchHandler @ 00dad694 */
    uVar2 = FUN_00dad170(lVar5);
    FUN_00dad310(*(undefined8 *)(lVar5 + 0x20),plVar3,uVar2);
    plVar4 = *(long **)*param_2;
    *(long **)*param_2 = plVar3;
  }
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  return;
}


// ==== 00dad6b0  FUN_00dad6b0  size=788

void FUN_00dad6b0(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *__s2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *local_120 [2];
  long alStack_110 [2];
  long *local_100;
  long *local_f0;
  long alStack_e0 [4];
  long *local_c0;
  long alStack_b0 [4];
  long *local_90;
  long alStack_80 [4];
  long *local_60;
  long local_48;
  
  puVar2 = PTR_DAT_0199f4f0;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((*PTR_DAT_0199f4e8 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199f4e8), iVar4 != 0)) {
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined **)puVar2 = puVar2 + 8;
    __cxa_atexit(PTR_FUN_0199f500,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f4e8);
  }
  __s2 = PTR_s_N10perception19CameraModelTempla_019a1410;
  puVar7 = *(undefined **)(puVar2 + 8);
  if (puVar7 != (undefined *)0x0) {
    puVar6 = puVar2 + 8;
    do {
      uVar3 = strcmp(*(char **)(*(long *)(puVar7 + 0x20) + 8),__s2);
      if (-1 < (int)uVar3) {
        puVar6 = puVar7;
      }
      puVar7 = *(undefined **)(puVar7 + (ulong)(uVar3 >> 0x1f) * 8);
    } while (puVar7 != (undefined *)0x0);
    if (puVar6 != puVar2 + 8) {
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00dad950;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception19CameraModelTempla_019a1410);
      if (iVar4 == 0) goto LAB_00dad950;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a15b0 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00dad79c:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00dad79c;
  }
  local_120[0] = PTR_DAT_019a15b8 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00dad7ec:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00dad7ec;
  }
  local_120[0] = PTR_PTR_019a1428;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00dad838 to 00dad83b has its CatchHandler @ 00dad9c8 */
    (**(code **)(*local_90 + 0x18))();
  }
  else {
    local_f0 = local_90;
    local_90 = (long *)0x0;
  }
  if (local_60 == (long *)0x0) {
    local_c0 = (long *)0x0;
  }
  else if (alStack_80 == local_60) {
    local_c0 = alStack_e0;
                    /* try { // try from 00dad87c to 00dad87f has its CatchHandler @ 00dad9c4 */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00dad880 to 00dad897 has its CatchHandler @ 00dad9cc */
  FUN_00d4da68(PTR_DAT_0199f4f0,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00dad8c0:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00dad8c0;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00dad8f0:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00dad8f0;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00dad920:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00dad920;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00dad950;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00dad950:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00dada94  FUN_00dada94  size=36

void FUN_00dada94(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a15b0 + 0x10);
  return;
}


// ==== 00dadab8  FUN_00dadab8  size=20

void FUN_00dadab8(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a15b0 + 0x10);
  return;
}


// ==== 00dadacc  FUN_00dadacc  size=60

void FUN_00dadacc(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00dadb5c(uVar1);
  uVar2 = FUN_00da7138(uVar2,param_4);
  FUN_00daddfc(uVar1,uVar2);
  return;
}


// ==== 00dadb08  FUN_00dadb08  size=72

long FUN_00dadb08(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a15c0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a15c0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dadb50  FUN_00dadb50  size=12

undefined * FUN_00dadb50(void)

{
  return PTR_PTR_019a15c8;
}


// ==== 00daddfc  FUN_00daddfc  size=392

void FUN_00daddfc(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 *puStack_48;
  undefined8 local_40;
  long *local_38;
  undefined8 local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  puStack_48 = &local_30;
  local_40 = 0;
  local_38 = (long *)0x0;
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  uVar6 = (*(long *)(lVar4 + 0x101a8) + *(long *)(lVar4 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar4 + 0x10188) + (uVar6 / 0xaa) * 8) + (uVar6 % 0xaa) * 0x18 +
            0x10) = "ptr_wrapper";
  lVar4 = *(long *)(lVar4 + 0x20);
  uVar7 = *(undefined8 *)(lVar4 + 0x20);
  local_30 = param_2;
                    /* try { // try from 00dade80 to 00dadea3 has its CatchHandler @ 00dadf84 */
  FUN_00d48b2c(uVar7);
  FUN_00dadff0(uVar7);
  FUN_00dae380(*(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20),&puStack_48);
  lVar5 = *(long *)(lVar4 + 0x20);
  lVar1 = *(long *)(lVar5 + 0x101a8);
  lVar2 = *(long *)(lVar5 + 0x10190) - *(long *)(lVar5 + 0x10188);
  lVar4 = 0;
  if (lVar2 != 0) {
    lVar4 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar5 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar4 - (lVar1 + *(long *)(lVar5 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10190) + -8));
    *(long *)(lVar5 + 0x10190) = *(long *)(lVar5 + 0x10190) + -8;
  }
  plVar3 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar4 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  plVar3 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar4 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    return;
  }
  return;
}


// ==== 00dadff0  FUN_00dadff0  size=864

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dadff0(long param_1)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  long lVar5;
  code *pcVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0xa0);
  puVar4 = PTR_s_N6cereal13memory_detail10PtrWrap_019a15d0;
  uStack_48 = _UNK_0040f988;
  local_50 = _DAT_0040f980;
  *(undefined1 *)((long)local_40 + 0x9b) = 0;
  uVar22 = *(undefined8 *)(puVar4 + 0x60);
  uVar21 = *(undefined8 *)(puVar4 + 0x78);
  uVar20 = *(undefined8 *)(puVar4 + 0x70);
  uVar25 = *(undefined8 *)(puVar4 + 0x93);
  uVar24 = *(undefined8 *)(puVar4 + 0x8b);
  uVar19 = *(undefined8 *)(puVar4 + 0x88);
  uVar18 = *(undefined8 *)(puVar4 + 0x80);
  local_40[0xd] = *(undefined8 *)(puVar4 + 0x68);
  local_40[0xc] = uVar22;
  local_40[0xf] = uVar21;
  local_40[0xe] = uVar20;
  uVar23 = *(undefined8 *)(puVar4 + 0x28);
  uVar22 = *(undefined8 *)(puVar4 + 0x20);
  uVar21 = *(undefined8 *)(puVar4 + 0x38);
  uVar20 = *(undefined8 *)(puVar4 + 0x30);
  local_40[0x11] = uVar19;
  local_40[0x10] = uVar18;
  *(undefined8 *)((long)local_40 + 0x93) = uVar25;
  *(undefined8 *)((long)local_40 + 0x8b) = uVar24;
  uVar25 = *(undefined8 *)(puVar4 + 0x48);
  uVar24 = *(undefined8 *)(puVar4 + 0x40);
  uVar19 = *(undefined8 *)(puVar4 + 0x58);
  uVar18 = *(undefined8 *)(puVar4 + 0x50);
  local_40[5] = uVar23;
  local_40[4] = uVar22;
  local_40[7] = uVar21;
  local_40[6] = uVar20;
  uVar23 = *(undefined8 *)(puVar4 + 8);
  uVar22 = *(undefined8 *)puVar4;
  uVar21 = *(undefined8 *)(puVar4 + 0x18);
  uVar20 = *(undefined8 *)(puVar4 + 0x10);
  local_40[9] = uVar25;
  local_40[8] = uVar24;
  local_40[0xb] = uVar19;
  local_40[10] = uVar18;
  local_40[1] = uVar23;
  *local_40 = uVar22;
  local_40[3] = uVar21;
  local_40[2] = uVar20;
                    /* try { // try from 00dae068 to 00dae073 has its CatchHandler @ 00dae364 */
  FUN_00d38420(local_68,&local_50);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  pvVar2 = (void *)((ulong)local_68 | 1);
  uVar16 = (ulong)(local_68[0] >> 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
    uVar16 = local_60;
  }
  uVar17 = uVar16 + 1;
  if (uVar16 == 0xffffffffffffffff) {
    uVar17 = 0;
    do {
      pcVar1 = (char *)((long)pvVar2 + uVar17);
      uVar17 = uVar17 + 1;
    } while (*pcVar1 != '\0');
  }
  puVar9 = *(undefined8 **)(param_1 + 0x168);
  uVar16 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar9 < (undefined8 *)(uVar16 + uVar17)) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    lVar13 = uVar17 + 0x16;
    if (uVar17 < 0x10001) {
      lVar13 = 0x10016;
    }
    if (pcVar6 == (code *)0x0) {
      lVar5 = thunk_FUN_0068b3fc(lVar13);
    }
    else {
                    /* try { // try from 00dae100 to 00dae207 has its CatchHandler @ 00dae350 */
      lVar5 = (*pcVar6)(lVar13);
    }
    puVar9 = (undefined8 *)(lVar5 + ((ulong)(uint)-(int)lVar5 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar9 = (undefined8 *)(lVar5 + lVar13);
    uVar16 = (long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7);
    *(long *)(param_1 + 0x158) = lVar5;
    *(undefined8 **)(param_1 + 0x168) = puVar9;
  }
  lVar13 = uVar16 + uVar17;
  *(long *)(param_1 + 0x160) = lVar13;
  if ((pvVar2 == (void *)0x0) || (uVar17 == 0)) goto LAB_00dae194;
  if ((uVar17 < 8) || ((uVar16 < (long)pvVar2 + uVar17 && (pvVar2 < (void *)(uVar16 + uVar17))))) {
    uVar7 = 0;
LAB_00dae174:
    lVar13 = uVar17 - uVar7;
    puVar8 = (undefined1 *)((long)pvVar2 + uVar7);
    puVar15 = (undefined1 *)(uVar16 + uVar7);
    do {
      lVar13 = lVar13 + -1;
      *puVar15 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar15 = puVar15 + 1;
    } while (lVar13 != 0);
  }
  else if (uVar17 < 0x20) {
    uVar12 = 0;
LAB_00dae320:
    uVar7 = uVar17 & 0xfffffffffffffff8;
    lVar13 = uVar12 - uVar7;
    puVar9 = (undefined8 *)((long)pvVar2 + uVar12);
    puVar14 = (undefined8 *)(uVar16 + uVar12);
    do {
      lVar13 = lVar13 + 8;
      *puVar14 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar14 = puVar14 + 1;
    } while (lVar13 != 0);
    if (uVar17 != uVar7) goto LAB_00dae174;
  }
  else {
    uVar7 = uVar17 & 0xffffffffffffffe0;
    puVar9 = (undefined8 *)((long)pvVar2 + 0x10);
    puVar14 = (undefined8 *)(uVar16 + 0x10);
    uVar12 = uVar7;
    do {
      puVar3 = puVar9 + -1;
      uVar18 = puVar9[-2];
      uVar20 = puVar9[1];
      uVar19 = *puVar9;
      puVar9 = puVar9 + 4;
      uVar12 = uVar12 - 0x20;
      puVar14[-1] = *puVar3;
      puVar14[-2] = uVar18;
      puVar14[1] = uVar20;
      *puVar14 = uVar19;
      puVar14 = puVar14 + 4;
    } while (uVar12 != 0);
    if (uVar17 != uVar7) {
      uVar12 = uVar7;
      if ((uVar17 & 0x18) == 0) goto LAB_00dae174;
      goto LAB_00dae320;
    }
  }
  lVar13 = *(long *)(param_1 + 0x160);
  puVar9 = *(undefined8 **)(param_1 + 0x168);
LAB_00dae194:
  uVar17 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar17 / 0xaa) * 8) +
                   (uVar17 % 0xaa) * 0x18);
  puVar14 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
  if (puVar9 < puVar14 + 7) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    if (pcVar6 == (code *)0x0) {
      lVar13 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar13 = (*pcVar6)(0x10016);
    }
    puVar9 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar14 = (undefined8 *)((long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7));
    *(long *)(param_1 + 0x158) = lVar13;
    *(long *)(param_1 + 0x168) = lVar13 + 0x10016;
  }
  uVar19 = _UNK_00416fb8;
  uVar18 = _DAT_00416fb0;
  *(undefined8 **)(param_1 + 0x160) = puVar14 + 7;
  puVar14[4] = 0;
  *puVar14 = "type";
  puVar14[2] = uVar19;
  puVar14[1] = uVar18;
  if (uVar16 != 0) {
    lVar13 = 0;
    do {
      lVar10 = lVar13;
      lVar13 = lVar10 + 1;
    } while (*(char *)(uVar16 + lVar10) != '\0');
    puVar14[1] = uVar16;
    puVar14[3] = lVar10;
  }
  plVar11 = (long *)(lVar5 + 0x40);
  if (*plVar11 == 0) {
    puVar14[5] = 0;
  }
  else {
    puVar14[5] = *(undefined8 *)(lVar5 + 0x48);
    plVar11 = (long *)(*(long *)(lVar5 + 0x48) + 0x30);
  }
  *plVar11 = (long)puVar14;
  *(undefined8 **)(lVar5 + 0x48) = puVar14;
  puVar14[4] = lVar5;
  puVar14[6] = 0;
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  return;
}


// ==== 00dae380  FUN_00dae380  size=752

void FUN_00dae380(long param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  uint uVar10;
  long local_68;
  long *local_60;
  uint local_54;
  long local_50;
  uint local_48;
  long local_38;
  
  plVar9 = (long *)*param_2;
  lVar4 = *plVar9;
  local_60 = (long *)plVar9[1];
  local_68 = lVar4;
  if (local_60 != (long *)0x0) {
    FUN_0192a820(1,local_60 + 1);
  }
  local_38 = lVar4;
  if (lVar4 == 0) {
    uVar10 = 0;
    plVar1 = local_60;
  }
  else {
    plVar1 = *(long **)(param_1 + 0x80);
    if (plVar1 == *(long **)(param_1 + 0x88)) {
                    /* try { // try from 00dae404 to 00dae457 has its CatchHandler @ 00dae670 */
      FUN_0079533c(param_1 + 0x78,&local_68);
    }
    else {
      *plVar1 = lVar4;
      plVar1[1] = (long)local_60;
      if (local_60 != (long *)0x0) {
        FUN_0192a820(1,local_60 + 1);
      }
      *(long **)(param_1 + 0x80) = plVar1 + 2;
    }
    lVar4 = FUN_0075212c(param_1 + 0x50,&local_38);
    if (lVar4 == 0) {
      uVar10 = *(uint *)(param_1 + 0x90);
      *(uint *)(param_1 + 0x90) = uVar10 + 1;
      local_50 = local_38;
      local_48 = uVar10;
      FUN_00d39de8(param_1 + 0x50,&local_50,&local_50);
      uVar10 = uVar10 | 0x80000000;
      plVar1 = local_60;
    }
    else {
      uVar10 = *(uint *)(lVar4 + 0x18);
      plVar1 = local_60;
    }
  }
  local_60 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  uVar6 = (*(long *)(lVar4 + 0x101a8) + *(long *)(lVar4 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar4 + 0x10188) + (uVar6 / 0xaa) * 8) + (uVar6 % 0xaa) * 0x18 +
            0x10) = "id";
  lVar4 = *(long *)(lVar4 + 0x20);
  uVar8 = *(undefined8 *)(lVar4 + 0x20);
  local_54 = uVar10;
  FUN_00d48b2c(uVar8);
  FUN_00d48f14(uVar8);
  FUN_00d49640(*(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20),&local_54);
  lVar5 = *(long *)(lVar4 + 0x20);
  lVar7 = *(long *)(lVar5 + 0x101a8);
  lVar2 = *(long *)(lVar5 + 0x10190) - *(long *)(lVar5 + 0x10188);
  lVar4 = 0;
  if (lVar2 != 0) {
    lVar4 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar5 + 0x101a8) = lVar7 + -1;
  if (0x153 < (lVar4 - (lVar7 + *(long *)(lVar5 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10190) + -8));
    *(long *)(lVar5 + 0x10190) = *(long *)(lVar5 + 0x10190) + -8;
  }
  if ((int)local_54 < 0) {
    lVar7 = *plVar9;
    lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    uVar6 = (*(long *)(lVar4 + 0x101a8) + *(long *)(lVar4 + 0x101a0)) - 1;
    *(char **)(*(long *)(*(long *)(lVar4 + 0x10188) + (uVar6 / 0xaa) * 8) + (uVar6 % 0xaa) * 0x18 +
              0x10) = "data";
    lVar4 = *(long *)(lVar4 + 0x20);
    uVar8 = *(undefined8 *)(lVar4 + 0x20);
    FUN_00d48b2c(uVar8);
    FUN_00dae6ac(uVar8);
    uVar8 = *(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20);
    uVar3 = FUN_00daeb3c();
    FUN_00daea2c(uVar8,lVar7,uVar3);
    lVar5 = *(long *)(lVar4 + 0x20);
    lVar7 = *(long *)(lVar5 + 0x101a8);
    lVar2 = *(long *)(lVar5 + 0x10190) - *(long *)(lVar5 + 0x10188);
    lVar4 = 0;
    if (lVar2 != 0) {
      lVar4 = (lVar2 >> 3) * 0xaa + -1;
    }
    *(long *)(lVar5 + 0x101a8) = lVar7 + -1;
    if (0x153 < (lVar4 - (lVar7 + *(long *)(lVar5 + 0x101a0))) + 1U) {
      free(*(void **)(*(long *)(lVar5 + 0x10190) + -8));
      *(long *)(lVar5 + 0x10190) = *(long *)(lVar5 + 0x10190) + -8;
    }
  }
  return;
}


// ==== 00dae6ac  FUN_00dae6ac  size=848

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dae6ac(long param_1)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  code *pcVar7;
  ulong uVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined1 *puVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0x60);
  puVar4 = PTR_s_N10perception19CameraModelTempla_019a1410;
  uVar23 = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a1410 + 0x20);
  uVar22 = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a1410 + 0x38);
  uVar21 = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a1410 + 0x30);
  uVar6 = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a1410 + 0x4f);
  uStack_48 = _UNK_00413d38;
  local_50 = _DAT_00413d30;
  uVar20 = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a1410 + 0x48);
  uVar19 = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a1410 + 0x40);
  local_40[5] = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a1410 + 0x28);
  local_40[4] = uVar23;
  local_40[7] = uVar22;
  local_40[6] = uVar21;
  uVar24 = *(undefined8 *)(puVar4 + 8);
  uVar23 = *(undefined8 *)puVar4;
  uVar22 = *(undefined8 *)(puVar4 + 0x18);
  uVar21 = *(undefined8 *)(puVar4 + 0x10);
  *(undefined1 *)((long)local_40 + 0x57) = 0;
  local_40[9] = uVar20;
  local_40[8] = uVar19;
  *(undefined8 *)((long)local_40 + 0x4f) = uVar6;
  local_40[1] = uVar24;
  *local_40 = uVar23;
  local_40[3] = uVar22;
  local_40[2] = uVar21;
                    /* try { // try from 00dae714 to 00dae71f has its CatchHandler @ 00daea10 */
  FUN_00d38420(local_68,&local_50);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  pvVar2 = (void *)((ulong)local_68 | 1);
  uVar17 = (ulong)(local_68[0] >> 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
    uVar17 = local_60;
  }
  uVar18 = uVar17 + 1;
  if (uVar17 == 0xffffffffffffffff) {
    uVar18 = 0;
    do {
      pcVar1 = (char *)((long)pvVar2 + uVar18);
      uVar18 = uVar18 + 1;
    } while (*pcVar1 != '\0');
  }
  puVar10 = *(undefined8 **)(param_1 + 0x168);
  uVar17 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar10 < (undefined8 *)(uVar17 + uVar18)) {
    pcVar7 = *(code **)(param_1 + 0x10170);
    lVar14 = uVar18 + 0x16;
    if (uVar18 < 0x10001) {
      lVar14 = 0x10016;
    }
    if (pcVar7 == (code *)0x0) {
      lVar5 = thunk_FUN_0068b3fc(lVar14);
    }
    else {
                    /* try { // try from 00dae7ac to 00dae8b3 has its CatchHandler @ 00dae9fc */
      lVar5 = (*pcVar7)(lVar14);
    }
    puVar10 = (undefined8 *)(lVar5 + ((ulong)(uint)-(int)lVar5 & 7));
    puVar15 = puVar10 + 1;
    *puVar10 = *(undefined8 *)(param_1 + 0x158);
    puVar10 = (undefined8 *)(lVar5 + lVar14);
    uVar17 = (long)puVar15 + ((ulong)(uint)-(int)puVar15 & 7);
    *(long *)(param_1 + 0x158) = lVar5;
    *(undefined8 **)(param_1 + 0x168) = puVar10;
  }
  lVar14 = uVar17 + uVar18;
  *(long *)(param_1 + 0x160) = lVar14;
  if ((pvVar2 == (void *)0x0) || (uVar18 == 0)) goto LAB_00dae840;
  if ((uVar18 < 8) || ((uVar17 < (long)pvVar2 + uVar18 && (pvVar2 < (void *)(uVar17 + uVar18))))) {
    uVar8 = 0;
LAB_00dae820:
    lVar14 = uVar18 - uVar8;
    puVar9 = (undefined1 *)((long)pvVar2 + uVar8);
    puVar16 = (undefined1 *)(uVar17 + uVar8);
    do {
      lVar14 = lVar14 + -1;
      *puVar16 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar16 = puVar16 + 1;
    } while (lVar14 != 0);
  }
  else if (uVar18 < 0x20) {
    uVar13 = 0;
LAB_00dae9cc:
    uVar8 = uVar18 & 0xfffffffffffffff8;
    lVar14 = uVar13 - uVar8;
    puVar10 = (undefined8 *)((long)pvVar2 + uVar13);
    puVar15 = (undefined8 *)(uVar17 + uVar13);
    do {
      lVar14 = lVar14 + 8;
      *puVar15 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar15 = puVar15 + 1;
    } while (lVar14 != 0);
    if (uVar18 != uVar8) goto LAB_00dae820;
  }
  else {
    uVar8 = uVar18 & 0xffffffffffffffe0;
    puVar10 = (undefined8 *)((long)pvVar2 + 0x10);
    puVar15 = (undefined8 *)(uVar17 + 0x10);
    uVar13 = uVar8;
    do {
      puVar3 = puVar10 + -1;
      uVar6 = puVar10[-2];
      uVar20 = puVar10[1];
      uVar19 = *puVar10;
      puVar10 = puVar10 + 4;
      uVar13 = uVar13 - 0x20;
      puVar15[-1] = *puVar3;
      puVar15[-2] = uVar6;
      puVar15[1] = uVar20;
      *puVar15 = uVar19;
      puVar15 = puVar15 + 4;
    } while (uVar13 != 0);
    if (uVar18 != uVar8) {
      uVar13 = uVar8;
      if ((uVar18 & 0x18) == 0) goto LAB_00dae820;
      goto LAB_00dae9cc;
    }
  }
  lVar14 = *(long *)(param_1 + 0x160);
  puVar10 = *(undefined8 **)(param_1 + 0x168);
LAB_00dae840:
  uVar18 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar18 / 0xaa) * 8) +
                   (uVar18 % 0xaa) * 0x18);
  puVar15 = (undefined8 *)(lVar14 + ((ulong)(uint)-(int)lVar14 & 7));
  if (puVar10 < puVar15 + 7) {
    pcVar7 = *(code **)(param_1 + 0x10170);
    if (pcVar7 == (code *)0x0) {
      lVar14 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar14 = (*pcVar7)(0x10016);
    }
    puVar10 = (undefined8 *)(lVar14 + ((ulong)(uint)-(int)lVar14 & 7));
    puVar15 = puVar10 + 1;
    *puVar10 = *(undefined8 *)(param_1 + 0x158);
    puVar15 = (undefined8 *)((long)puVar15 + ((ulong)(uint)-(int)puVar15 & 7));
    *(long *)(param_1 + 0x158) = lVar14;
    *(long *)(param_1 + 0x168) = lVar14 + 0x10016;
  }
  uVar19 = _UNK_00416fb8;
  uVar6 = _DAT_00416fb0;
  *(undefined8 **)(param_1 + 0x160) = puVar15 + 7;
  puVar15[4] = 0;
  *puVar15 = "type";
  puVar15[2] = uVar19;
  puVar15[1] = uVar6;
  if (uVar17 != 0) {
    lVar14 = 0;
    do {
      lVar11 = lVar14;
      lVar14 = lVar11 + 1;
    } while (*(char *)(uVar17 + lVar11) != '\0');
    puVar15[1] = uVar17;
    puVar15[3] = lVar11;
  }
  plVar12 = (long *)(lVar5 + 0x40);
  if (*plVar12 == 0) {
    puVar15[5] = 0;
  }
  else {
    puVar15[5] = *(undefined8 *)(lVar5 + 0x48);
    plVar12 = (long *)(*(long *)(lVar5 + 0x48) + 0x30);
  }
  *plVar12 = (long)puVar15;
  *(undefined8 **)(lVar5 + 0x48) = puVar15;
  puVar15[4] = lVar5;
  puVar15[6] = 0;
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  return;
}


// ==== 00daea2c  FUN_00daea2c  size=272

void FUN_00daea2c(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *local_90 [2];
  double *local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  
  FUN_00d0f4fc(&local_80,param_2);
  local_28 = CONCAT44((int)(long)local_80[1],(int)(long)*local_80);
  free(local_80);
  FUN_00d0f4fc(local_90,param_2);
  uStack_78 = local_90[0][1];
  local_80 = (double *)*local_90[0];
  uStack_68 = local_90[0][3];
  uStack_70 = local_90[0][2];
  uStack_58 = local_90[0][5];
  local_60 = local_90[0][4];
  uStack_48 = local_90[0][7];
  uStack_50 = local_90[0][6];
  uStack_38 = local_90[0][9];
  local_40 = local_90[0][8];
  local_30 = local_90[0][10];
  free(local_90[0]);
  lVar5 = *(long *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar4);
  FUN_00daedb4(uVar4);
  FUN_00daf124(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),&local_28);
  lVar3 = *(long *)(lVar5 + 0x20);
  lVar1 = *(long *)(lVar3 + 0x101a8);
  lVar2 = *(long *)(lVar3 + 0x10190) - *(long *)(lVar3 + 0x10188);
  lVar5 = 0;
  if (lVar2 != 0) {
    lVar5 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar3 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar5 - (lVar1 + *(long *)(lVar3 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar3 + 0x10190) + -8));
    *(long *)(lVar3 + 0x10190) = *(long *)(lVar3 + 0x10190) + -8;
  }
  FUN_00d4c0d8(*(undefined8 *)(param_1 + 0x20),&local_80);
  return;
}


// ==== 00daeb3c  FUN_00daeb3c  size=604

undefined4 FUN_00daeb3c(long param_1)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  ulong extraout_x1;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  
  if (((*PTR_DAT_019a15d8 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_019a15d8), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a15e0 = 0x8085b06ac3f932ef;
    FUN_01921464(PTR_DAT_019a15d8);
  }
  puVar4 = PTR_DAT_019a15e0;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a15e0,PTR_DAT_019a15e0);
  if (((*PTR_DAT_0199ebf0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ebf0), iVar6 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_0199ebf8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ebf0);
  }
  FUN_01910b30(PTR_DAT_0199ebf8);
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_0199eb98), puVar3 = PTR_DAT_0199eba0, iVar6 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar3 = 0;
    *(undefined8 *)(puVar3 + 0x18) = 0;
    *(undefined8 *)(puVar3 + 0x10) = 0;
    *(undefined4 *)(puVar3 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar3,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_28 = *(undefined8 *)puVar4;
  local_2c = 0;
                    /* try { // try from 00daebb0 to 00daebc7 has its CatchHandler @ 00daed98 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,&local_28,&local_28,&local_2c);
  local_30 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    uVar9 = (*(long *)(lVar7 + 0x101a8) + *(long *)(lVar7 + 0x101a0)) - 1;
    *(char **)(*(long *)(*(long *)(lVar7 + 0x10188) + (uVar9 / 0xaa) * 8) + (uVar9 % 0xaa) * 0x18 +
              0x10) = "cereal_class_version";
    lVar7 = *(long *)(lVar7 + 0x20);
    uVar10 = *(undefined8 *)(lVar7 + 0x20);
                    /* try { // try from 00daec30 to 00daec4f has its CatchHandler @ 00daed9c */
    FUN_00d48b2c(uVar10);
    FUN_00d48f14(uVar10);
    FUN_00d49640(*(undefined8 *)(*(long *)(lVar7 + 0x20) + 0x20),&local_30);
    lVar8 = *(long *)(lVar7 + 0x20);
    lVar1 = *(long *)(lVar8 + 0x101a8);
    lVar2 = *(long *)(lVar8 + 0x10190) - *(long *)(lVar8 + 0x10188);
    lVar7 = 0;
    if (lVar2 != 0) {
      lVar7 = (lVar2 >> 3) * 0xaa + -1;
    }
    *(long *)(lVar8 + 0x101a8) = lVar1 + -1;
    if (0x153 < (lVar7 - (lVar1 + *(long *)(lVar8 + 0x101a0))) + 1U) {
      free(*(void **)(*(long *)(lVar8 + 0x10190) + -8));
      *(long *)(lVar8 + 0x10190) = *(long *)(lVar8 + 0x10190) + -8;
    }
  }
  uVar5 = local_30;
  FUN_01910b6c(PTR_DAT_0199ebf8);
  return uVar5;
}


// ==== 00daedb4  FUN_00daedb4  size=832

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00daedb4(long param_1)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  code *pcVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0x30);
  uVar21 = *(undefined8 *)(PTR_s_N4TooN6VectorILi2EiNS_8Internal5_019a15e8 + 8);
  uVar20 = *(undefined8 *)PTR_s_N4TooN6VectorILi2EiNS_8Internal5_019a15e8;
  uVar19 = *(undefined8 *)(PTR_s_N4TooN6VectorILi2EiNS_8Internal5_019a15e8 + 0x18);
  uVar18 = *(undefined8 *)(PTR_s_N4TooN6VectorILi2EiNS_8Internal5_019a15e8 + 0x10);
  uVar5 = *(undefined8 *)(PTR_s_N4TooN6VectorILi2EiNS_8Internal5_019a15e8 + 0x20);
  uStack_48 = _UNK_0040eef8;
  local_50 = _DAT_0040eef0;
  *(undefined1 *)(local_40 + 5) = 0;
  local_40[1] = uVar21;
  *local_40 = uVar20;
  local_40[3] = uVar19;
  local_40[2] = uVar18;
  local_40[4] = uVar5;
                    /* try { // try from 00daee0c to 00daee17 has its CatchHandler @ 00daf108 */
  FUN_00d38420(local_68,&local_50);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  pvVar2 = (void *)((ulong)local_68 | 1);
  uVar16 = (ulong)(local_68[0] >> 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
    uVar16 = local_60;
  }
  uVar17 = uVar16 + 1;
  if (uVar16 == 0xffffffffffffffff) {
    uVar17 = 0;
    do {
      pcVar1 = (char *)((long)pvVar2 + uVar17);
      uVar17 = uVar17 + 1;
    } while (*pcVar1 != '\0');
  }
  puVar9 = *(undefined8 **)(param_1 + 0x168);
  uVar16 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar9 < (undefined8 *)(uVar16 + uVar17)) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    lVar13 = uVar17 + 0x16;
    if (uVar17 < 0x10001) {
      lVar13 = 0x10016;
    }
    if (pcVar6 == (code *)0x0) {
      lVar4 = thunk_FUN_0068b3fc(lVar13);
    }
    else {
                    /* try { // try from 00daeea4 to 00daefab has its CatchHandler @ 00daf0f4 */
      lVar4 = (*pcVar6)(lVar13);
    }
    puVar9 = (undefined8 *)(lVar4 + ((ulong)(uint)-(int)lVar4 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar9 = (undefined8 *)(lVar4 + lVar13);
    uVar16 = (long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7);
    *(long *)(param_1 + 0x158) = lVar4;
    *(undefined8 **)(param_1 + 0x168) = puVar9;
  }
  lVar13 = uVar16 + uVar17;
  *(long *)(param_1 + 0x160) = lVar13;
  if ((pvVar2 == (void *)0x0) || (uVar17 == 0)) goto LAB_00daef38;
  if ((uVar17 < 8) || ((uVar16 < (long)pvVar2 + uVar17 && (pvVar2 < (void *)(uVar16 + uVar17))))) {
    uVar7 = 0;
LAB_00daef18:
    lVar13 = uVar17 - uVar7;
    puVar8 = (undefined1 *)((long)pvVar2 + uVar7);
    puVar15 = (undefined1 *)(uVar16 + uVar7);
    do {
      lVar13 = lVar13 + -1;
      *puVar15 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar15 = puVar15 + 1;
    } while (lVar13 != 0);
  }
  else if (uVar17 < 0x20) {
    uVar12 = 0;
LAB_00daf0c4:
    uVar7 = uVar17 & 0xfffffffffffffff8;
    lVar13 = uVar12 - uVar7;
    puVar9 = (undefined8 *)((long)pvVar2 + uVar12);
    puVar14 = (undefined8 *)(uVar16 + uVar12);
    do {
      lVar13 = lVar13 + 8;
      *puVar14 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar14 = puVar14 + 1;
    } while (lVar13 != 0);
    if (uVar17 != uVar7) goto LAB_00daef18;
  }
  else {
    uVar7 = uVar17 & 0xffffffffffffffe0;
    puVar9 = (undefined8 *)((long)pvVar2 + 0x10);
    puVar14 = (undefined8 *)(uVar16 + 0x10);
    uVar12 = uVar7;
    do {
      puVar3 = puVar9 + -1;
      uVar5 = puVar9[-2];
      uVar19 = puVar9[1];
      uVar18 = *puVar9;
      puVar9 = puVar9 + 4;
      uVar12 = uVar12 - 0x20;
      puVar14[-1] = *puVar3;
      puVar14[-2] = uVar5;
      puVar14[1] = uVar19;
      *puVar14 = uVar18;
      puVar14 = puVar14 + 4;
    } while (uVar12 != 0);
    if (uVar17 != uVar7) {
      uVar12 = uVar7;
      if ((uVar17 & 0x18) == 0) goto LAB_00daef18;
      goto LAB_00daf0c4;
    }
  }
  lVar13 = *(long *)(param_1 + 0x160);
  puVar9 = *(undefined8 **)(param_1 + 0x168);
LAB_00daef38:
  uVar17 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar17 / 0xaa) * 8) +
                   (uVar17 % 0xaa) * 0x18);
  puVar14 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
  if (puVar9 < puVar14 + 7) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    if (pcVar6 == (code *)0x0) {
      lVar13 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar13 = (*pcVar6)(0x10016);
    }
    puVar9 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar14 = (undefined8 *)((long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7));
    *(long *)(param_1 + 0x158) = lVar13;
    *(long *)(param_1 + 0x168) = lVar13 + 0x10016;
  }
  uVar18 = _UNK_00416fb8;
  uVar5 = _DAT_00416fb0;
  *(undefined8 **)(param_1 + 0x160) = puVar14 + 7;
  puVar14[4] = 0;
  *puVar14 = "type";
  puVar14[2] = uVar18;
  puVar14[1] = uVar5;
  if (uVar16 != 0) {
    lVar13 = 0;
    do {
      lVar10 = lVar13;
      lVar13 = lVar10 + 1;
    } while (*(char *)(uVar16 + lVar10) != '\0');
    puVar14[1] = uVar16;
    puVar14[3] = lVar10;
  }
  plVar11 = (long *)(lVar4 + 0x40);
  if (*plVar11 == 0) {
    puVar14[5] = 0;
  }
  else {
    puVar14[5] = *(undefined8 *)(lVar4 + 0x48);
    plVar11 = (long *)(*(long *)(lVar4 + 0x48) + 0x30);
  }
  *plVar11 = (long)puVar14;
  *(undefined8 **)(lVar4 + 0x48) = puVar14;
  puVar14[4] = lVar4;
  puVar14[6] = 0;
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  return;
}


// ==== 00daf124  FUN_00daf124  size=312

void FUN_00daf124(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar4);
  FUN_00d4b780(uVar4);
  FUN_00d4bb38(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),param_2);
  lVar3 = *(long *)(lVar5 + 0x20);
  lVar1 = *(long *)(lVar3 + 0x101a8);
  lVar2 = *(long *)(lVar3 + 0x10190) - *(long *)(lVar3 + 0x10188);
  lVar5 = 0;
  if (lVar2 != 0) {
    lVar5 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar3 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar5 - (lVar1 + *(long *)(lVar3 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar3 + 0x10190) + -8));
    *(long *)(lVar3 + 0x10190) = *(long *)(lVar3 + 0x10190) + -8;
  }
  lVar5 = *(long *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar4);
  FUN_00d4b780(uVar4);
  FUN_00d4bb38(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),param_2 + 4);
  lVar3 = *(long *)(lVar5 + 0x20);
  lVar1 = *(long *)(lVar3 + 0x101a8);
  lVar2 = *(long *)(lVar3 + 0x10190) - *(long *)(lVar3 + 0x10188);
  lVar5 = 0;
  if (lVar2 != 0) {
    lVar5 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar3 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar5 - (lVar1 + *(long *)(lVar3 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar3 + 0x10190) + -8));
    *(long *)(lVar3 + 0x10190) = *(long *)(lVar3 + 0x10190) + -8;
  }
  return;
}


// ==== 00daf25c  FUN_00daf25c  size=36

void FUN_00daf25c(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a15b8 + 0x10);
  return;
}


// ==== 00daf280  FUN_00daf280  size=20

void FUN_00daf280(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a15b8 + 0x10);
  return;
}


// ==== 00daf294  FUN_00daf294  size=8

void FUN_00daf294(long param_1)

{
  FUN_00daf2f0(param_1 + 8);
  return;
}


// ==== 00daf29c  FUN_00daf29c  size=72

long FUN_00daf29c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a15f0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a15f0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00daf2e4  FUN_00daf2e4  size=12

undefined * FUN_00daf2e4(void)

{
  return PTR_PTR_019a15f8;
}


// ==== 00daf2f0  FUN_00daf2f0  size=304

void FUN_00daf2f0(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *local_40;
  undefined8 local_38;
  
  lVar5 = *param_2;
  uVar6 = *param_3;
  FUN_00dadb5c(lVar5);
  local_38 = FUN_00da7138(uVar6,param_4);
  local_40 = &local_38;
  lVar5 = *(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar5 + 0x101a8) + *(long *)(lVar5 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar5 + 0x10188) + (uVar4 / 0xaa) * 8) + (uVar4 % 0xaa) * 0x18 +
            0x10) = "ptr_wrapper";
  lVar5 = *(long *)(lVar5 + 0x20);
  uVar6 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar6);
  FUN_00daf420(uVar6);
  FUN_00daf7b8(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),&local_40);
  lVar3 = *(long *)(lVar5 + 0x20);
  lVar1 = *(long *)(lVar3 + 0x101a8);
  lVar2 = *(long *)(lVar3 + 0x10190) - *(long *)(lVar3 + 0x10188);
  lVar5 = 0;
  if (lVar2 != 0) {
    lVar5 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar3 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar5 - (lVar1 + *(long *)(lVar3 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar3 + 0x10190) + -8));
    *(long *)(lVar3 + 0x10190) = *(long *)(lVar3 + 0x10190) + -8;
  }
  return;
}


// ==== 00daf420  FUN_00daf420  size=872

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00daf420(long param_1)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  long lVar5;
  code *pcVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0xc0);
  puVar4 = PTR_s_N6cereal13memory_detail10PtrWrap_019a1600;
  uStack_48 = _UNK_00415d28;
  local_50 = _DAT_00415d20;
  *(undefined1 *)((long)local_40 + 0xb9) = 0;
  uVar22 = *(undefined8 *)(puVar4 + 0x80);
  uVar21 = *(undefined8 *)(puVar4 + 0x98);
  uVar20 = *(undefined8 *)(puVar4 + 0x90);
  uVar25 = *(undefined8 *)(puVar4 + 0xb1);
  uVar24 = *(undefined8 *)(puVar4 + 0xa9);
  uVar19 = *(undefined8 *)(puVar4 + 0xa8);
  uVar18 = *(undefined8 *)(puVar4 + 0xa0);
  local_40[0x11] = *(undefined8 *)(puVar4 + 0x88);
  local_40[0x10] = uVar22;
  local_40[0x13] = uVar21;
  local_40[0x12] = uVar20;
  uVar23 = *(undefined8 *)(puVar4 + 0x48);
  uVar22 = *(undefined8 *)(puVar4 + 0x40);
  uVar21 = *(undefined8 *)(puVar4 + 0x58);
  uVar20 = *(undefined8 *)(puVar4 + 0x50);
  local_40[0x15] = uVar19;
  local_40[0x14] = uVar18;
  *(undefined8 *)((long)local_40 + 0xb1) = uVar25;
  *(undefined8 *)((long)local_40 + 0xa9) = uVar24;
  uVar25 = *(undefined8 *)(puVar4 + 0x68);
  uVar24 = *(undefined8 *)(puVar4 + 0x60);
  uVar19 = *(undefined8 *)(puVar4 + 0x78);
  uVar18 = *(undefined8 *)(puVar4 + 0x70);
  local_40[9] = uVar23;
  local_40[8] = uVar22;
  local_40[0xb] = uVar21;
  local_40[10] = uVar20;
  uVar23 = *(undefined8 *)(puVar4 + 8);
  uVar22 = *(undefined8 *)puVar4;
  uVar21 = *(undefined8 *)(puVar4 + 0x18);
  uVar20 = *(undefined8 *)(puVar4 + 0x10);
  local_40[0xd] = uVar25;
  local_40[0xc] = uVar24;
  local_40[0xf] = uVar19;
  local_40[0xe] = uVar18;
  uVar25 = *(undefined8 *)(puVar4 + 0x28);
  uVar24 = *(undefined8 *)(puVar4 + 0x20);
  uVar19 = *(undefined8 *)(puVar4 + 0x38);
  uVar18 = *(undefined8 *)(puVar4 + 0x30);
  local_40[1] = uVar23;
  *local_40 = uVar22;
  local_40[3] = uVar21;
  local_40[2] = uVar20;
  local_40[5] = uVar25;
  local_40[4] = uVar24;
  local_40[7] = uVar19;
  local_40[6] = uVar18;
                    /* try { // try from 00daf4a0 to 00daf4ab has its CatchHandler @ 00daf79c */
  FUN_00d38420(local_68,&local_50);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  pvVar2 = (void *)((ulong)local_68 | 1);
  uVar16 = (ulong)(local_68[0] >> 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
    uVar16 = local_60;
  }
  uVar17 = uVar16 + 1;
  if (uVar16 == 0xffffffffffffffff) {
    uVar17 = 0;
    do {
      pcVar1 = (char *)((long)pvVar2 + uVar17);
      uVar17 = uVar17 + 1;
    } while (*pcVar1 != '\0');
  }
  puVar9 = *(undefined8 **)(param_1 + 0x168);
  uVar16 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar9 < (undefined8 *)(uVar16 + uVar17)) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    lVar13 = uVar17 + 0x16;
    if (uVar17 < 0x10001) {
      lVar13 = 0x10016;
    }
    if (pcVar6 == (code *)0x0) {
      lVar5 = thunk_FUN_0068b3fc(lVar13);
    }
    else {
                    /* try { // try from 00daf538 to 00daf63f has its CatchHandler @ 00daf788 */
      lVar5 = (*pcVar6)(lVar13);
    }
    puVar9 = (undefined8 *)(lVar5 + ((ulong)(uint)-(int)lVar5 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar9 = (undefined8 *)(lVar5 + lVar13);
    uVar16 = (long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7);
    *(long *)(param_1 + 0x158) = lVar5;
    *(undefined8 **)(param_1 + 0x168) = puVar9;
  }
  lVar13 = uVar16 + uVar17;
  *(long *)(param_1 + 0x160) = lVar13;
  if ((pvVar2 == (void *)0x0) || (uVar17 == 0)) goto LAB_00daf5cc;
  if ((uVar17 < 8) || ((uVar16 < (long)pvVar2 + uVar17 && (pvVar2 < (void *)(uVar16 + uVar17))))) {
    uVar7 = 0;
LAB_00daf5ac:
    lVar13 = uVar17 - uVar7;
    puVar8 = (undefined1 *)((long)pvVar2 + uVar7);
    puVar15 = (undefined1 *)(uVar16 + uVar7);
    do {
      lVar13 = lVar13 + -1;
      *puVar15 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar15 = puVar15 + 1;
    } while (lVar13 != 0);
  }
  else if (uVar17 < 0x20) {
    uVar12 = 0;
LAB_00daf758:
    uVar7 = uVar17 & 0xfffffffffffffff8;
    lVar13 = uVar12 - uVar7;
    puVar9 = (undefined8 *)((long)pvVar2 + uVar12);
    puVar14 = (undefined8 *)(uVar16 + uVar12);
    do {
      lVar13 = lVar13 + 8;
      *puVar14 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar14 = puVar14 + 1;
    } while (lVar13 != 0);
    if (uVar17 != uVar7) goto LAB_00daf5ac;
  }
  else {
    uVar7 = uVar17 & 0xffffffffffffffe0;
    puVar9 = (undefined8 *)((long)pvVar2 + 0x10);
    puVar14 = (undefined8 *)(uVar16 + 0x10);
    uVar12 = uVar7;
    do {
      puVar3 = puVar9 + -1;
      uVar18 = puVar9[-2];
      uVar20 = puVar9[1];
      uVar19 = *puVar9;
      puVar9 = puVar9 + 4;
      uVar12 = uVar12 - 0x20;
      puVar14[-1] = *puVar3;
      puVar14[-2] = uVar18;
      puVar14[1] = uVar20;
      *puVar14 = uVar19;
      puVar14 = puVar14 + 4;
    } while (uVar12 != 0);
    if (uVar17 != uVar7) {
      uVar12 = uVar7;
      if ((uVar17 & 0x18) == 0) goto LAB_00daf5ac;
      goto LAB_00daf758;
    }
  }
  lVar13 = *(long *)(param_1 + 0x160);
  puVar9 = *(undefined8 **)(param_1 + 0x168);
LAB_00daf5cc:
  uVar17 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar17 / 0xaa) * 8) +
                   (uVar17 % 0xaa) * 0x18);
  puVar14 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
  if (puVar9 < puVar14 + 7) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    if (pcVar6 == (code *)0x0) {
      lVar13 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar13 = (*pcVar6)(0x10016);
    }
    puVar9 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar14 = (undefined8 *)((long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7));
    *(long *)(param_1 + 0x158) = lVar13;
    *(long *)(param_1 + 0x168) = lVar13 + 0x10016;
  }
  uVar19 = _UNK_00416fb8;
  uVar18 = _DAT_00416fb0;
  *(undefined8 **)(param_1 + 0x160) = puVar14 + 7;
  puVar14[4] = 0;
  *puVar14 = "type";
  puVar14[2] = uVar19;
  puVar14[1] = uVar18;
  if (uVar16 != 0) {
    lVar13 = 0;
    do {
      lVar10 = lVar13;
      lVar13 = lVar10 + 1;
    } while (*(char *)(uVar16 + lVar10) != '\0');
    puVar14[1] = uVar16;
    puVar14[3] = lVar10;
  }
  plVar11 = (long *)(lVar5 + 0x40);
  if (*plVar11 == 0) {
    puVar14[5] = 0;
  }
  else {
    puVar14[5] = *(undefined8 *)(lVar5 + 0x48);
    plVar11 = (long *)(*(long *)(lVar5 + 0x48) + 0x30);
  }
  *plVar11 = (long)puVar14;
  *(undefined8 **)(lVar5 + 0x48) = puVar14;
  puVar14[4] = lVar5;
  puVar14[6] = 0;
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  return;
}


// ==== 00daf7b8  FUN_00daf7b8  size=608

void FUN_00daf7b8(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  undefined4 local_38;
  undefined4 local_34;
  
  plVar7 = (long *)*param_2;
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *plVar7;
  uVar5 = (*(long *)(lVar2 + 0x101a8) + *(long *)(lVar2 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar2 + 0x10188) + (uVar5 / 0xaa) * 8) + (uVar5 % 0xaa) * 0x18 +
            0x10) = "valid";
  lVar2 = *(long *)(lVar2 + 0x20);
  uVar6 = *(undefined8 *)(lVar2 + 0x20);
  FUN_00d48b2c(uVar6);
  FUN_00d4d6b0(uVar6);
  uVar6 = *(undefined8 *)(*(long *)(lVar2 + 0x20) + 0x20);
  if (lVar8 == 0) {
    local_38 = 0;
    FUN_00d49640(uVar6,&local_38);
    lVar4 = *(long *)(lVar2 + 0x20);
    plVar7 = (long *)(lVar4 + 0x10188);
    lVar8 = *(long *)(lVar4 + 0x10190);
    lVar2 = 0;
    if (lVar8 - *plVar7 != 0) {
      lVar2 = (lVar8 - *plVar7 >> 3) * 0xaa + -1;
    }
    lVar2 = lVar2 - (*(long *)(lVar4 + 0x101a8) + *(long *)(lVar4 + 0x101a0));
    *(long *)(lVar4 + 0x101a8) = *(long *)(lVar4 + 0x101a8) + -1;
  }
  else {
    local_34 = 1;
    FUN_00d49640(uVar6,&local_34);
    lVar3 = *(long *)(lVar2 + 0x20);
    lVar8 = *(long *)(lVar3 + 0x101a8);
    lVar4 = *(long *)(lVar3 + 0x10190) - *(long *)(lVar3 + 0x10188);
    lVar2 = 0;
    if (lVar4 != 0) {
      lVar2 = (lVar4 >> 3) * 0xaa + -1;
    }
    *(long *)(lVar3 + 0x101a8) = lVar8 + -1;
    if (0x153 < (lVar2 - (lVar8 + *(long *)(lVar3 + 0x101a0))) + 1U) {
      free(*(void **)(*(long *)(lVar3 + 0x10190) + -8));
      *(long *)(lVar3 + 0x10190) = *(long *)(lVar3 + 0x10190) + -8;
    }
    lVar8 = *plVar7;
    lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    uVar5 = (*(long *)(lVar2 + 0x101a8) + *(long *)(lVar2 + 0x101a0)) - 1;
    *(char **)(*(long *)(*(long *)(lVar2 + 0x10188) + (uVar5 / 0xaa) * 8) + (uVar5 % 0xaa) * 0x18 +
              0x10) = "data";
    lVar2 = *(long *)(lVar2 + 0x20);
    uVar6 = *(undefined8 *)(lVar2 + 0x20);
    FUN_00d48b2c(uVar6);
    FUN_00dae6ac(uVar6);
    uVar6 = *(undefined8 *)(*(long *)(lVar2 + 0x20) + 0x20);
    uVar1 = FUN_00daeb3c();
    FUN_00daea2c(uVar6,lVar8,uVar1);
    lVar4 = *(long *)(lVar2 + 0x20);
    plVar7 = (long *)(lVar4 + 0x10188);
    lVar8 = *(long *)(lVar4 + 0x10190);
    lVar2 = 0;
    if (lVar8 - *plVar7 != 0) {
      lVar2 = (lVar8 - *plVar7 >> 3) * 0xaa + -1;
    }
    lVar2 = lVar2 - (*(long *)(lVar4 + 0x101a8) + *(long *)(lVar4 + 0x101a0));
    *(long *)(lVar4 + 0x101a8) = *(long *)(lVar4 + 0x101a8) + -1;
  }
  if (0x153 < lVar2 + 1U) {
    free(*(void **)(lVar8 + -8));
    plVar7[1] = plVar7[1] + -8;
  }
  return;
}


// ==== 00db0018  FUN_00db0018  size=36

void FUN_00db0018(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1608 + 0x10);
  return;
}


// ==== 00db003c  FUN_00db003c  size=20

void FUN_00db003c(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1608 + 0x10);
  return;
}


// ==== 00db0050  FUN_00db0050  size=12

void FUN_00db0050(long param_1,undefined8 *param_2)

{
  FUN_00db00b0(param_1 + 8,*param_2);
  return;
}


// ==== 00db005c  FUN_00db005c  size=72

long FUN_00db005c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a1618) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a1618),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00db00a4  FUN_00db00a4  size=12

undefined * FUN_00db00a4(void)

{
  return PTR_PTR_019a1620;
}


// ==== 00db00b0  FUN_00db00b0  size=316

void FUN_00db00b0(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

{
  char *pcVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  char *local_40;
  long *local_38;
  long local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  local_38 = &local_30;
  local_40 = "ptr_wrapper";
  local_30 = 0;
  lVar3 = *(long *)(*(long *)(param_2 + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar3 + 0x10190) + *(long *)(lVar3 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar3 + 0x10170) + (uVar4 >> 4 & 0xffffffffffffff8)) +
             (uVar4 & 0x7f) * 0x20 + 0x18) = "ptr_wrapper";
                    /* try { // try from 00db011c to 00db011f has its CatchHandler @ 00db01f0 */
  FUN_00db022c(lVar3,&local_38);
                    /* try { // try from 00db0120 to 00db012f has its CatchHandler @ 00db01ec */
  FUN_00da8428(&local_40,&local_30,param_4);
  plVar2 = local_38;
  pcVar1 = local_40;
  local_40 = (char *)0x0;
  local_38 = (long *)0x0;
  plVar5 = (long *)param_3[1];
  *param_3 = pcVar1;
  param_3[1] = plVar2;
  if ((plVar5 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00db022c  FUN_00db022c  size=244

void FUN_00db022c(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  FUN_00db0320(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),param_2);
  lVar5 = *(long *)(param_1 + 0x20);
  plVar1 = (long *)(lVar5 + 0x10170);
  lVar6 = *plVar1;
  lVar9 = *(long *)(lVar5 + 0x10188);
  lVar3 = *(long *)(lVar5 + 0x10190);
  lVar4 = *(long *)(lVar5 + 0x10178) - lVar6;
  lVar7 = lVar3 + -1;
  lVar2 = 0;
  if (lVar4 != 0) {
    lVar2 = lVar4 * 0x10 + -1;
  }
  *(long *)(lVar5 + 0x10190) = lVar7;
  if (0xff < (lVar2 - (lVar3 + lVar9)) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10178) + -8));
    lVar6 = *plVar1;
    lVar9 = *(long *)(lVar5 + 0x10188);
    lVar7 = *(long *)(lVar5 + 0x10190);
    *(long *)(lVar5 + 0x10178) = *(long *)(lVar5 + 0x10178) + -8;
  }
  uVar8 = (lVar9 + lVar7) - 1;
  lVar6 = *(long *)(lVar6 + (uVar8 >> 4 & 0xffffffffffffff8));
  uVar8 = uVar8 & 0x7f;
  lVar2 = lVar6 + uVar8 * 0x20;
  lVar9 = *(long *)(lVar2 + 0x10);
  if (lVar9 != 0) {
    *(long *)(lVar2 + 0x10) = lVar9 + -1;
    *(undefined8 *)(lVar2 + 8) = *(undefined8 *)(*(long *)(lVar2 + 8) + 0x58);
    uVar8 = (*(long *)(lVar5 + 0x10190) + *(long *)(lVar5 + 0x10188)) - 1;
    lVar6 = *(long *)(*plVar1 + (uVar8 >> 4 & 0xffffffffffffff8));
    uVar8 = uVar8 & 0x7f;
  }
  *(undefined8 *)(lVar6 + uVar8 * 0x20 + 0x18) = 0;
  return;
}


// ==== 00db0320  FUN_00db0320  size=664

void FUN_00db0320(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  uint *puVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  uint *local_60;
  long *local_58;
  uint local_50;
  uint local_4c;
  undefined1 auStack_48 [8];
  
  lVar3 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  uVar6 = (*(long *)(lVar3 + 0x10190) + *(long *)(lVar3 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar3 + 0x10170) + (uVar6 >> 4 & 0xffffffffffffff8)) +
             (uVar6 & 0x7f) * 0x20 + 0x18) = "id";
  FUN_00d4f044(lVar3,&local_50);
  if ((int)local_50 < 0) {
    plVar4 = (long *)FUN_0068b3fc(0x80);
    plVar4[1] = 0;
    *plVar4 = 0;
    plVar4[3] = 0;
    plVar4[2] = 0;
    plVar4[5] = 0;
    plVar4[4] = 0;
    plVar4[7] = 0;
    plVar4[6] = 0;
    plVar4[9] = 0;
    plVar4[8] = 0;
    plVar4[0xb] = 0;
    plVar4[10] = 0;
    plVar4[0xd] = 0;
    plVar4[0xc] = 0;
    plVar4[0xf] = 0;
    plVar4[0xe] = 0;
    puVar1 = PTR_DAT_019a1240;
    *(undefined4 *)(plVar4 + 3) = 0;
    plVar4[4] = 0;
    plVar4[2] = 0x7ff8000000000000;
    plVar4[1] = 0x7ff8000000000000;
    *plVar4 = (long)(puVar1 + 0x10);
                    /* try { // try from 00db043c to 00db0443 has its CatchHandler @ 00db061c */
    plVar5 = (long *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_019a1480;
    plVar8 = plVar5 + 1;
    *plVar8 = 0;
    *plVar5 = (long)(puVar1 + 0x10);
    plVar5[2] = 0;
    plVar5[3] = (long)plVar4;
    FUN_0192a820(1,plVar8);
    local_4c = local_50 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00db0484 to 00db049b has its CatchHandler @ 00db05c0 */
    lVar3 = FUN_00d40bb8(param_1 + 0x50,&local_4c,&DAT_00466da8,&local_60,auStack_48);
    FUN_0192a820(1,plVar5 + 1);
    plVar7 = *(long **)(lVar3 + 0x20);
    *(long **)(lVar3 + 0x18) = plVar4;
    *(long **)(lVar3 + 0x20) = plVar5;
    if ((plVar7 == (long *)0x0) || (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar3 != 0)
       ) {
      lVar3 = FUN_0192a880(0xffffffffffffffff,plVar8);
    }
    else {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      lVar3 = FUN_0192a880(0xffffffffffffffff,plVar8);
    }
    if (lVar3 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
    lVar3 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    uVar6 = (*(long *)(lVar3 + 0x10190) + *(long *)(lVar3 + 0x10188)) - 1;
    *(char **)(*(long *)(*(long *)(lVar3 + 0x10170) + (uVar6 >> 4 & 0xffffffffffffff8)) +
               (uVar6 & 0x7f) * 0x20 + 0x18) = "data";
                    /* try { // try from 00db0534 to 00db053b has its CatchHandler @ 00db05b8 */
    FUN_00db0630(lVar3,plVar4);
    param_2 = (undefined8 *)*param_2;
    plVar8 = (long *)param_2[1];
    *param_2 = plVar4;
    param_2[1] = plVar5;
  }
  else {
    FUN_00d4ee44(&local_60,param_1,local_50);
    plVar4 = local_58;
    puVar2 = local_60;
    if (local_58 != (long *)0x0) {
      FUN_0192a820(1,local_58 + 1);
    }
    plVar5 = (long *)*param_2;
    plVar7 = (long *)plVar5[1];
    *plVar5 = (long)puVar2;
    plVar5[1] = (long)plVar4;
    plVar8 = local_58;
    if ((plVar7 != (long *)0x0) &&
       (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), plVar8 = local_58, lVar3 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      plVar8 = local_58;
    }
  }
  if ((plVar8 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  }
  return;
}


// ==== 00db0630  FUN_00db0630  size=260

void FUN_00db0630(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  lVar10 = *(long *)(param_1 + 0x20);
  uVar4 = FUN_00db0734(lVar10);
  FUN_00db0904(*(undefined8 *)(lVar10 + 0x20),param_2,uVar4);
  lVar5 = *(long *)(param_1 + 0x20);
  plVar1 = (long *)(lVar5 + 0x10170);
  lVar6 = *plVar1;
  lVar9 = *(long *)(lVar5 + 0x10188);
  lVar2 = *(long *)(lVar5 + 0x10190);
  lVar3 = *(long *)(lVar5 + 0x10178) - lVar6;
  lVar7 = lVar2 + -1;
  lVar10 = 0;
  if (lVar3 != 0) {
    lVar10 = lVar3 * 0x10 + -1;
  }
  *(long *)(lVar5 + 0x10190) = lVar7;
  if (0xff < (lVar10 - (lVar2 + lVar9)) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10178) + -8));
    lVar6 = *plVar1;
    lVar9 = *(long *)(lVar5 + 0x10188);
    lVar7 = *(long *)(lVar5 + 0x10190);
    *(long *)(lVar5 + 0x10178) = *(long *)(lVar5 + 0x10178) + -8;
  }
  uVar8 = (lVar9 + lVar7) - 1;
  lVar6 = *(long *)(lVar6 + (uVar8 >> 4 & 0xffffffffffffff8));
  uVar8 = uVar8 & 0x7f;
  lVar10 = lVar6 + uVar8 * 0x20;
  lVar9 = *(long *)(lVar10 + 0x10);
  if (lVar9 != 0) {
    *(long *)(lVar10 + 0x10) = lVar9 + -1;
    *(undefined8 *)(lVar10 + 8) = *(undefined8 *)(*(long *)(lVar10 + 8) + 0x58);
    uVar8 = (*(long *)(lVar5 + 0x10190) + *(long *)(lVar5 + 0x10188)) - 1;
    lVar6 = *(long *)(*plVar1 + (uVar8 >> 4 & 0xffffffffffffff8));
    uVar8 = uVar8 & 0x7f;
  }
  *(undefined8 *)(lVar6 + uVar8 * 0x20 + 0x18) = 0;
  return;
}


// ==== 00db0734  FUN_00db0734  size=464

undefined4 FUN_00db0734(long param_1)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  undefined4 local_14;
  
  if (((*PTR_DAT_019a1628 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a1628), iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a1630 = 0x8085b06ac3f932ef;
    FUN_01921464(PTR_DAT_019a1628);
  }
  uVar6 = *(ulong *)(param_1 + 0xa8);
  if (uVar6 != 0) {
    uVar4 = *(ulong *)PTR_DAT_019a1630;
    uVar10 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar6 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar6))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar8 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar8 < 2) {
      uVar5 = uVar6 - 1 & uVar4;
    }
    else {
      uVar5 = uVar4;
      if (uVar6 <= uVar4) {
        uVar5 = 0;
        if (uVar6 != 0) {
          uVar5 = uVar4 / uVar6;
        }
        uVar5 = uVar4 - uVar5 * uVar6;
      }
    }
    plVar7 = *(long **)(*(long *)(param_1 + 0xa0) + uVar5 * 8);
    if ((plVar7 != (long *)0x0) && (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0)) {
      if (uVar8 < 2) {
        do {
          if (plVar7[1] == uVar4) {
            if (plVar7[2] == uVar4) {
LAB_00db089c:
              return (int)plVar7[3];
            }
          }
          else if ((plVar7[1] & uVar6 - 1) != uVar5) break;
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      else {
        do {
          uVar8 = plVar7[1];
          if (uVar8 == uVar4) {
            if (plVar7[2] == uVar4) goto LAB_00db089c;
          }
          else {
            if (uVar6 <= uVar8) {
              uVar1 = 0;
              if (uVar6 != 0) {
                uVar1 = uVar8 / uVar6;
              }
              uVar8 = uVar8 - uVar1 * uVar6;
            }
            if (uVar8 != uVar5) break;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  lVar3 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  uVar6 = (*(long *)(lVar3 + 0x10190) + *(long *)(lVar3 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar3 + 0x10170) + (uVar6 >> 4 & 0xffffffffffffff8)) +
             (uVar6 & 0x7f) * 0x20 + 0x18) = "cereal_class_version";
  FUN_00d4f044(lVar3,&local_14);
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a1630,PTR_DAT_019a1630,&local_14);
  return local_14;
}


// ==== 00db0904  FUN_00db0904  size=268

void FUN_00db0904(long param_1,long param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 *local_1a30;
  undefined8 uStack_1a28;
  long local_1a18;
  undefined8 uStack_1a10;
  undefined1 auStack_1a08 [8];
  undefined8 local_1a00;
  undefined8 uStack_19f8;
  undefined8 uStack_19f0;
  undefined8 uStack_19e8;
  undefined8 local_19e0;
  undefined8 uStack_19d8;
  undefined8 local_19d0;
  undefined8 uStack_19c8;
  undefined8 local_19c0;
  undefined8 uStack_19b8;
  undefined8 local_19b0;
  undefined8 uStack_19a8;
  undefined8 local_19a0;
  undefined8 uStack_1998;
  undefined8 local_1990;
  undefined1 auStack_80 [88];
  ushort local_28 [2];
  int local_24;
  
  FUN_00ce9510(0,0,param_3,"Fisheye62CameraModelSpecific");
  FUN_00d4f5c4(*(undefined8 *)(param_1 + 0x20),local_28);
  FUN_00d4f8dc(*(undefined8 *)(param_1 + 0x20),auStack_80);
  local_1a18 = 0;
  uStack_1a10 = 0;
  uStack_1a28 = 0xb;
                    /* try { // try from 00db0974 to 00db097f has its CatchHandler @ 00db0a10 */
  local_1a30 = auStack_80;
  FUN_016fb140(auStack_1a08,local_24 << 0x10 | (uint)local_28[0],&local_1a30);
  uVar11 = *(undefined8 *)(param_2 + 0x30);
  uVar10 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_2 + 0x20) = uStack_19e8;
  *(undefined8 *)(param_2 + 0x18) = uStack_19f0;
  *(undefined8 *)(param_2 + 0x10) = uStack_19f8;
  *(undefined8 *)(param_2 + 8) = local_1a00;
  uVar6 = *(undefined8 *)(param_2 + 0x40);
  uVar2 = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_2 + 0x30) = uStack_19d8;
  *(undefined8 *)(param_2 + 0x28) = local_19e0;
  *(undefined8 *)(param_2 + 0x40) = uStack_19c8;
  *(undefined8 *)(param_2 + 0x38) = local_19d0;
  uVar7 = *(undefined8 *)(param_2 + 0x50);
  uVar3 = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_2 + 0x50) = uStack_19b8;
  *(undefined8 *)(param_2 + 0x48) = local_19c0;
  uVar8 = *(undefined8 *)(param_2 + 0x60);
  uVar4 = *(undefined8 *)(param_2 + 0x58);
  *(undefined8 *)(param_2 + 0x60) = uStack_19a8;
  *(undefined8 *)(param_2 + 0x58) = local_19b0;
  uVar9 = *(undefined8 *)(param_2 + 0x70);
  uVar5 = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(param_2 + 0x70) = uStack_1998;
  *(undefined8 *)(param_2 + 0x68) = local_19a0;
  uVar1 = *(undefined8 *)(param_2 + 0x78);
  *(undefined8 *)(param_2 + 0x78) = local_1990;
  if (local_1a18 != 0) {
    local_19e0 = uVar10;
    uStack_19d8 = uVar11;
    local_19d0 = uVar2;
    uStack_19c8 = uVar6;
    local_19c0 = uVar3;
    uStack_19b8 = uVar7;
    local_19b0 = uVar4;
    uStack_19a8 = uVar8;
    local_19a0 = uVar5;
    uStack_1998 = uVar9;
    local_1990 = uVar1;
    free(*(void **)(local_1a18 + -8));
  }
  return;
}


// ==== 00db0a2c  FUN_00db0a2c  size=36

void FUN_00db0a2c(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1610 + 0x10);
  return;
}


// ==== 00db0a50  FUN_00db0a50  size=20

void FUN_00db0a50(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1610 + 0x10);
  return;
}


// ==== 00db0a64  FUN_00db0a64  size=172

void FUN_00db0a64(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long **pplStack_28;
  long *local_18;
  
  local_18 = (long *)0x0;
  pplStack_28 = &local_18;
  lVar2 = *(long *)(*(long *)(*param_2 + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar2 + 0x10190) + *(long *)(lVar2 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar2 + 0x10170) + (uVar4 >> 4 & 0xffffffffffffff8)) +
             (uVar4 & 0x7f) * 0x20 + 0x18) = "ptr_wrapper";
                    /* try { // try from 00db0ad0 to 00db0ad3 has its CatchHandler @ 00db0b14 */
  FUN_00db0b8c(lVar2,&pplStack_28);
  plVar1 = local_18;
  local_18 = (long *)0x0;
                    /* try { // try from 00db0adc to 00db0ae3 has its CatchHandler @ 00db0b10 */
  uVar3 = FUN_00da90f8(plVar1,param_4);
  plVar1 = local_18;
  *param_3 = uVar3;
  local_18 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  return;
}


// ==== 00db0b38  FUN_00db0b38  size=72

long FUN_00db0b38(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a1638) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a1638),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00db0b80  FUN_00db0b80  size=12

undefined * FUN_00db0b80(void)

{
  return PTR_PTR_019a1640;
}


// ==== 00db0b8c  FUN_00db0b8c  size=244

void FUN_00db0b8c(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  FUN_00db0c80(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),param_2);
  lVar5 = *(long *)(param_1 + 0x20);
  plVar1 = (long *)(lVar5 + 0x10170);
  lVar6 = *plVar1;
  lVar9 = *(long *)(lVar5 + 0x10188);
  lVar3 = *(long *)(lVar5 + 0x10190);
  lVar4 = *(long *)(lVar5 + 0x10178) - lVar6;
  lVar7 = lVar3 + -1;
  lVar2 = 0;
  if (lVar4 != 0) {
    lVar2 = lVar4 * 0x10 + -1;
  }
  *(long *)(lVar5 + 0x10190) = lVar7;
  if (0xff < (lVar2 - (lVar3 + lVar9)) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10178) + -8));
    lVar6 = *plVar1;
    lVar9 = *(long *)(lVar5 + 0x10188);
    lVar7 = *(long *)(lVar5 + 0x10190);
    *(long *)(lVar5 + 0x10178) = *(long *)(lVar5 + 0x10178) + -8;
  }
  uVar8 = (lVar9 + lVar7) - 1;
  lVar6 = *(long *)(lVar6 + (uVar8 >> 4 & 0xffffffffffffff8));
  uVar8 = uVar8 & 0x7f;
  lVar2 = lVar6 + uVar8 * 0x20;
  lVar9 = *(long *)(lVar2 + 0x10);
  if (lVar9 != 0) {
    *(long *)(lVar2 + 0x10) = lVar9 + -1;
    *(undefined8 *)(lVar2 + 8) = *(undefined8 *)(*(long *)(lVar2 + 8) + 0x58);
    uVar8 = (*(long *)(lVar5 + 0x10190) + *(long *)(lVar5 + 0x10188)) - 1;
    lVar6 = *(long *)(*plVar1 + (uVar8 >> 4 & 0xffffffffffffff8));
    uVar8 = uVar8 & 0x7f;
  }
  *(undefined8 *)(lVar6 + uVar8 * 0x20 + 0x18) = 0;
  return;
}


// ==== 00db0c80  FUN_00db0c80  size=312

void FUN_00db0c80(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  char local_24 [4];
  
  lVar2 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  uVar5 = (*(long *)(lVar2 + 0x10190) + *(long *)(lVar2 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar2 + 0x10170) + (uVar5 >> 4 & 0xffffffffffffff8)) +
             (uVar5 & 0x7f) * 0x20 + 0x18) = "valid";
  FUN_00d50250(lVar2,local_24);
  if (local_24[0] == '\0') {
    plVar4 = *(long **)*param_2;
    *(long *)*param_2 = 0;
  }
  else {
    plVar3 = (long *)FUN_0068b3fc(0x80);
    puVar1 = PTR_DAT_019a1240;
    plVar3[1] = 0;
    *plVar3 = 0;
    plVar3[3] = 0;
    plVar3[2] = 0;
    plVar3[5] = 0;
    plVar3[4] = 0;
    plVar3[7] = 0;
    plVar3[6] = 0;
    plVar3[9] = 0;
    plVar3[8] = 0;
    plVar3[0xb] = 0;
    plVar3[10] = 0;
    plVar3[0xd] = 0;
    plVar3[0xc] = 0;
    plVar3[0xf] = 0;
    plVar3[0xe] = 0;
    *(undefined4 *)(plVar3 + 3) = 0;
    plVar3[4] = 0;
    plVar3[2] = 0x7ff8000000000000;
    plVar3[1] = 0x7ff8000000000000;
    *plVar3 = (long)(puVar1 + 0x10);
    lVar2 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    uVar5 = (*(long *)(lVar2 + 0x10190) + *(long *)(lVar2 + 0x10188)) - 1;
    *(char **)(*(long *)(*(long *)(lVar2 + 0x10170) + (uVar5 >> 4 & 0xffffffffffffff8)) +
               (uVar5 & 0x7f) * 0x20 + 0x18) = "data";
                    /* try { // try from 00db0d70 to 00db0d77 has its CatchHandler @ 00db0db8 */
    FUN_00db0630(lVar2,plVar3);
    plVar4 = *(long **)*param_2;
    *(long **)*param_2 = plVar3;
  }
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  return;
}


// ==== 00db0dd4  FUN_00db0dd4  size=788

void FUN_00db0dd4(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *__s2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *local_120 [2];
  long alStack_110 [2];
  long *local_100;
  long *local_f0;
  long alStack_e0 [4];
  long *local_c0;
  long alStack_b0 [4];
  long *local_90;
  long alStack_80 [4];
  long *local_60;
  long local_48;
  
  puVar2 = PTR_DAT_0199f310;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((*PTR_DAT_0199f308 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199f308), iVar4 != 0)) {
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined **)puVar2 = puVar2 + 8;
    __cxa_atexit(PTR_FUN_0199f320,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f308);
  }
  __s2 = PTR_s_N10perception34Fisheye62CameraMo_019a1648;
  puVar7 = *(undefined **)(puVar2 + 8);
  if (puVar7 != (undefined *)0x0) {
    puVar6 = puVar2 + 8;
    do {
      uVar3 = strcmp(*(char **)(*(long *)(puVar7 + 0x20) + 8),__s2);
      if (-1 < (int)uVar3) {
        puVar6 = puVar7;
      }
      puVar7 = *(undefined **)(puVar7 + (ulong)(uVar3 >> 0x1f) * 8);
    } while (puVar7 != (undefined *)0x0);
    if (puVar6 != puVar2 + 8) {
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00db1074;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception34Fisheye62CameraMo_019a1648);
      if (iVar4 == 0) goto LAB_00db1074;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a1650 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00db0ec0:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00db0ec0;
  }
  local_120[0] = PTR_DAT_019a1658 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00db0f10:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00db0f10;
  }
  local_120[0] = PTR_PTR_019a1660;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00db0f5c to 00db0f5f has its CatchHandler @ 00db10ec */
    (**(code **)(*local_90 + 0x18))();
  }
  else {
    local_f0 = local_90;
    local_90 = (long *)0x0;
  }
  if (local_60 == (long *)0x0) {
    local_c0 = (long *)0x0;
  }
  else if (alStack_80 == local_60) {
    local_c0 = alStack_e0;
                    /* try { // try from 00db0fa0 to 00db0fa3 has its CatchHandler @ 00db10e8 */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00db0fa4 to 00db0fbb has its CatchHandler @ 00db10f0 */
  FUN_00d3a6dc(PTR_DAT_0199f310,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00db0fe4:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00db0fe4;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00db1014:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00db1014;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00db1044:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00db1044;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00db1074;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00db1074:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00db11b8  FUN_00db11b8  size=36

void FUN_00db11b8(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1650 + 0x10);
  return;
}


// ==== 00db11dc  FUN_00db11dc  size=20

void FUN_00db11dc(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1650 + 0x10);
  return;
}


// ==== 00db11f0  FUN_00db11f0  size=60

void FUN_00db11f0(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00db1280(uVar1);
  uVar2 = FUN_00db13a8(uVar2,param_4);
  FUN_00db14b0(uVar1,uVar2);
  return;
}


// ==== 00db122c  FUN_00db122c  size=72

long FUN_00db122c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a1668) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a1668),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00db1274  FUN_00db1274  size=12

undefined * FUN_00db1274(void)

{
  return PTR_PTR_019a1670;
}


// ==== 00db13a8  FUN_00db13a8  size=264

undefined8 FUN_00db13a8(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  puStack_30 = PTR_PTR_019a1660;
  local_38 = param_2;
  local_28 = param_2;
  if (((*PTR_DAT_0199eb70 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_0199eb70), puVar2 = PTR_DAT_0199eb78, iVar3 != 0)) {
    *(undefined4 *)(PTR_DAT_0199eb78 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)puVar2 = 0;
    *(undefined8 *)(puVar2 + 0x18) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined8 *)(puVar2 + 0x30) = 0;
    *(undefined8 *)(puVar2 + 0x38) = 0;
    *(undefined **)(puVar2 + 0x28) = puVar2 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
  lVar4 = FUN_00d39b0c(PTR_DAT_0199eb78,&local_28);
  if (lVar4 == 0) {
    FUN_00db15d0(&local_38);
  }
  lVar4 = FUN_00d39b0c(lVar4 + 0x18,&puStack_30);
  if (lVar4 == 0) {
    FUN_00db15d0(&local_38);
  }
  puVar1 = *(undefined8 **)(lVar4 + 0x20);
  for (puVar5 = *(undefined8 **)(lVar4 + 0x18); puVar5 != puVar1; puVar5 = puVar5 + 1) {
    param_1 = (**(code **)(*(long *)*puVar5 + 0x10))((long *)*puVar5,param_1);
  }
  return param_1;
}


// ==== 00db14b0  FUN_00db14b0  size=180

/* WARNING: Removing unreachable block (ram,0x00db151c) */
/* WARNING: Removing unreachable block (ram,0x00db153c) */

void FUN_00db14b0(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 local_30;
  long *local_28;
  undefined8 *local_18;
  
  local_28 = (long *)0x0;
  local_18 = &local_30;
                    /* try { // try from 00db14dc to 00db14e3 has its CatchHandler @ 00db1564 */
  local_30 = param_2;
  FUN_00db194c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_18);
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  return;
}


// ==== 00db15d0  FUN_00db15d0  size=508

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00db15d0(long *param_1)

{
  ulong uVar1;
  long *plVar2;
  size_t __n;
  undefined8 *puVar3;
  ulong *puVar4;
  undefined8 uVar5;
  char *__s;
  void *__dest;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_108 [8];
  ulong local_100;
  ulong uStack_f8;
  ulong local_f0;
  size_t local_e8;
  void *pvStack_e0;
  undefined1 auStack_d8 [24];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulong local_60;
  ulong uStack_58;
  undefined8 *local_50;
  
  plVar2 = (long *)FUN_01920e78(0x10);
  __s = *(char **)(*param_1 + 8);
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00db160c to 00db1647 has its CatchHandler @ 00db1930 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_f0);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_f0 | 1);
    local_f0 = CONCAT71(local_f0._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00db1668;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar6);
    local_f0 = uVar6 | 1;
    local_e8 = __n;
    pvStack_e0 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00db1668:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00db166c to 00db1677 has its CatchHandler @ 00db1910 */
  FUN_00d38420(auStack_d8,&local_f0);
                    /* try { // try from 00db1678 to 00db168b has its CatchHandler @ 00db18ec */
  puVar3 = (undefined8 *)
           FUN_019120fc(auStack_d8,0,
                        "Trying to save a registered polymorphic type with an unregistered polymorphic cast.\nCould not find a path to a base class ("
                       );
  local_b0 = puVar3[2];
  uStack_b8 = puVar3[1];
  local_c0 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00db16a4 to 00db16b3 has its CatchHandler @ 00db18c8 */
  puVar3 = (undefined8 *)FUN_01912694(&local_c0,") for type: ");
  local_90 = puVar3[2];
  uStack_98 = puVar3[1];
  local_a0 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00db16cc to 00db16d3 has its CatchHandler @ 00db18a4 */
  local_50 = (undefined8 *)FUN_0068b3fc(0x40);
  uVar12 = *(undefined8 *)(PTR_s_N10perception34Fisheye62CameraMo_019a1648 + 0x18);
  uVar11 = *(undefined8 *)(PTR_s_N10perception34Fisheye62CameraMo_019a1648 + 0x10);
  uVar8 = *(undefined8 *)(PTR_s_N10perception34Fisheye62CameraMo_019a1648 + 0x28);
  uVar7 = *(undefined8 *)(PTR_s_N10perception34Fisheye62CameraMo_019a1648 + 0x20);
  uVar5 = *(undefined8 *)(PTR_s_N10perception34Fisheye62CameraMo_019a1648 + 0x2d);
  uVar10 = *(undefined8 *)(PTR_s_N10perception34Fisheye62CameraMo_019a1648 + 8);
  uVar9 = *(undefined8 *)PTR_s_N10perception34Fisheye62CameraMo_019a1648;
  uStack_58 = _UNK_004145a8;
  local_60 = _DAT_004145a0;
  *(undefined1 *)((long)local_50 + 0x35) = 0;
  *(undefined8 *)((long)local_50 + 0x2d) = uVar5;
  local_50[3] = uVar12;
  local_50[2] = uVar11;
  local_50[5] = uVar8;
  local_50[4] = uVar7;
  local_50[1] = uVar10;
  *local_50 = uVar9;
                    /* try { // try from 00db170c to 00db1717 has its CatchHandler @ 00db1870 */
  FUN_00d38420(local_108,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  uVar6 = (ulong)(local_108[0] >> 1);
  uVar1 = (ulong)local_108 | 1;
  if ((local_108[0] & 1) != 0) {
    uVar6 = local_100;
    uVar1 = uStack_f8;
  }
                    /* try { // try from 00db1748 to 00db174f has its CatchHandler @ 00db184c */
  puVar3 = (undefined8 *)FUN_01911f28(&local_a0,uVar1,uVar6);
  local_70 = puVar3[2];
  uStack_78 = puVar3[1];
  local_80 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00db1768 to 00db1777 has its CatchHandler @ 00db1828 */
  puVar4 = (ulong *)FUN_01912694(&local_80,
                                 "\nMake sure you either serialize the base class at some point via cereal::base_class or cereal::virtual_base_class.\nAlternatively, manually register the association with CEREAL_REGISTER_POLYMORPHIC_RELATION."
                                );
  local_50 = (undefined8 *)puVar4[2];
  uStack_58 = puVar4[1];
  local_60 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00db1794 to 00db17cb has its CatchHandler @ 00db17cc */
  FUN_01911438(plVar2,&local_60);
  *plVar2 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar2,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00db194c  FUN_00db194c  size=356

void FUN_00db194c(long param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  uint uVar6;
  long local_58;
  long *local_50;
  uint local_44;
  long local_40;
  uint local_38;
  long local_28;
  
  plVar5 = (long *)*param_2;
  lVar3 = *plVar5;
  local_50 = (long *)plVar5[1];
  local_58 = lVar3;
  if (local_50 != (long *)0x0) {
    FUN_0192a820(1,local_50 + 1);
  }
  local_28 = lVar3;
  if (lVar3 == 0) {
    uVar6 = 0;
    plVar1 = local_50;
  }
  else {
    plVar1 = *(long **)(param_1 + 0x80);
    if (plVar1 == *(long **)(param_1 + 0x88)) {
                    /* try { // try from 00db19cc to 00db1a1f has its CatchHandler @ 00db1ab0 */
      FUN_0079533c(param_1 + 0x78,&local_58);
    }
    else {
      *plVar1 = lVar3;
      plVar1[1] = (long)local_50;
      if (local_50 != (long *)0x0) {
        FUN_0192a820(1,local_50 + 1);
      }
      *(long **)(param_1 + 0x80) = plVar1 + 2;
    }
    lVar3 = FUN_0075212c(param_1 + 0x50,&local_28);
    if (lVar3 == 0) {
      uVar6 = *(uint *)(param_1 + 0x90);
      *(uint *)(param_1 + 0x90) = uVar6 + 1;
      local_40 = local_28;
      local_38 = uVar6;
      FUN_00d39de8(param_1 + 0x50,&local_40,&local_40);
      uVar6 = uVar6 | 0x80000000;
      plVar1 = local_50;
    }
    else {
      uVar6 = *(uint *)(lVar3 + 0x18);
      plVar1 = local_50;
    }
  }
  local_50 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  local_44 = uVar6;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_44,4);
  if ((int)local_44 < 0) {
    lVar3 = *plVar5;
    uVar4 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    uVar2 = FUN_00db1dd4();
    FUN_00db1aec(uVar4,lVar3,uVar2);
  }
  return;
}


// ==== 00db1aec  FUN_00db1aec  size=680

void FUN_00db1aec(long param_1,long *param_2,int param_3)

{
  ulong uVar1;
  char *pcVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  char *pcVar6;
  long lVar7;
  ulong uVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 local_78;
  char *local_70;
  ulong local_68;
  char *local_60;
  long local_58;
  undefined8 *local_48;
  ulong local_40;
  int local_38;
  int iStack_34;
  
  if (param_3 == 0) {
    local_70 = "version";
    local_68 = 0;
    local_60 = "1u";
    local_58 = 1;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("version >= 1u",&local_70,&DAT_0040e0d9,0);
  }
  iStack_34 = (**(code **)(*param_2 + 0x80))(param_2);
  local_38 = (int)(short)iStack_34;
  iStack_34 = iStack_34 >> 0x10;
  (**(code **)(*param_2 + 0x48))(&local_70,param_2);
  local_48 = (undefined8 *)0x0;
  local_40 = 0;
                    /* try { // try from 00db1b40 to 00db1b6b has its CatchHandler @ 00db1d94 */
  FUN_0070568c(&local_48,local_68,1);
  pcVar6 = local_70;
  if (local_40 != local_68) {
    FUN_0070568c(&local_48,local_68,1);
    local_68 = local_40;
  }
  uVar4 = local_68;
  if ((long)local_68 < 0) {
    uVar4 = local_68 + 1;
  }
  uVar4 = uVar4 & 0xfffffffffffffffe;
  if (1 < (long)local_68) {
    lVar7 = 0;
    puVar3 = local_48;
    pcVar9 = pcVar6;
    do {
      uVar13 = *(undefined8 *)pcVar9;
      lVar7 = lVar7 + 2;
      puVar3[1] = *(undefined8 *)(pcVar9 + 8);
      *puVar3 = uVar13;
      puVar3 = puVar3 + 2;
      pcVar9 = pcVar9 + 0x10;
    } while (lVar7 < (long)uVar4);
  }
  uVar1 = (long)local_68 % 2;
  if (uVar1 != 0 && (long)uVar4 <= (long)local_68) {
    uVar5 = uVar4;
    if (3 < uVar1) {
      if ((pcVar6 + local_68 * 8 <= local_48 + uVar4) || (local_48 + local_68 <= pcVar6 + uVar4 * 8)
         ) {
        uVar8 = uVar1 & 0xfffffffffffffffc;
        uVar5 = uVar4 + uVar8;
        puVar3 = local_48 + uVar4 + 2;
        pcVar9 = pcVar6 + (uVar4 + 2) * 8;
        uVar4 = uVar8;
        do {
          pcVar2 = pcVar9 + -8;
          uVar13 = *(undefined8 *)(pcVar9 + -0x10);
          uVar15 = *(undefined8 *)(pcVar9 + 8);
          uVar14 = *(undefined8 *)pcVar9;
          uVar4 = uVar4 - 4;
          pcVar9 = pcVar9 + 0x20;
          puVar3[-1] = *(undefined8 *)pcVar2;
          puVar3[-2] = uVar13;
          puVar3[1] = uVar15;
          *puVar3 = uVar14;
          puVar3 = puVar3 + 4;
        } while (uVar4 != 0);
        if (uVar1 == uVar8) goto LAB_00db1c38;
      }
    }
    lVar7 = local_68 - uVar5;
    puVar3 = local_48 + uVar5;
    pcVar6 = pcVar6 + uVar5 * 8;
    do {
      lVar7 = lVar7 + -1;
      *puVar3 = *(undefined8 *)pcVar6;
      puVar3 = puVar3 + 1;
      pcVar6 = pcVar6 + 8;
    } while (lVar7 != 0);
  }
LAB_00db1c38:
  if (local_58 != 0) {
    free(*(void **)(local_58 + -8));
  }
  lVar7 = param_2[0x10];
  local_78 = *(undefined8 *)(lVar7 + 0x20);
  lVar10 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
                    /* try { // try from 00db1c6c to 00db1cbf has its CatchHandler @ 00db1db4 */
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0x20) + 0x20),&local_38,4);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0x20) + 0x20),
               (ulong)&local_38 | 4,4);
  lVar10 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  local_70 = (char *)CONCAT44(local_70._4_4_,(int)local_40);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0x20) + 0x20),&local_70,4);
  if (0 < (int)local_70) {
    lVar11 = 0;
    lVar12 = 0;
    do {
                    /* try { // try from 00db1ce8 to 00db1cef has its CatchHandler @ 00db1db8 */
      FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0x20) + 0x20),
                   (long)local_48 + lVar11,8);
      lVar12 = lVar12 + 1;
      lVar11 = lVar11 + 8;
    } while (lVar12 < (int)local_70);
  }
                    /* try { // try from 00db1d10 to 00db1d37 has its CatchHandler @ 00db1db4 */
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_78,8);
  local_70 = (char *)(lVar7 + 8);
  FUN_00db1f88(&local_70,*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20));
  if (local_48 != (undefined8 *)0x0) {
    free((void *)local_48[-1]);
  }
  return;
}


// ==== 00db1dd4  FUN_00db1dd4  size=412

undefined4 FUN_00db1dd4(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  ulong extraout_x1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  
  if (((*PTR_DAT_019a1678 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a1678), iVar4 != 0)) {
    *(undefined8 *)PTR_DAT_019a1680 = 0xf4ad949f909cffde;
    FUN_01921464(PTR_DAT_019a1678);
  }
  puVar2 = PTR_DAT_019a1680;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a1680,PTR_DAT_019a1680);
  if (((*PTR_DAT_0199ebf0 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199ebf0), iVar4 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_0199ebf8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ebf0);
  }
  FUN_01910b30(PTR_DAT_0199ebf8);
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar4 = FUN_0192134c(PTR_DAT_0199eb98), puVar1 = PTR_DAT_0199eba0, iVar4 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar1 = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined4 *)(puVar1 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar1,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_28 = *(undefined8 *)puVar2;
  local_2c = DAT_019cb244;
                    /* try { // try from 00db1e50 to 00db1e87 has its CatchHandler @ 00db1f70 */
  lVar5 = FUN_00cef748(PTR_DAT_0199eba0,&local_28,&local_28,&local_2c);
  local_30 = *(undefined4 *)(lVar5 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    FUN_00ceefb4(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),&local_30,4);
  }
  uVar3 = local_30;
  FUN_01910b6c(PTR_DAT_0199ebf8);
  return uVar3;
}


// ==== 00db1f88  FUN_00db1f88  size=264

void FUN_00db1f88(long *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  uint local_38;
  int local_34;
  
  local_38 = (uint)*(undefined8 *)(*param_1 + 0x10);
  local_34 = (int)*(undefined8 *)(*param_1 + 8);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_2 + 0x20) + 0x20) + 0x20),&local_34,4);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_2 + 0x20) + 0x20) + 0x20),&local_38,4);
  if ((0 < local_34) && (uVar2 = (ulong)local_38, 0 < (int)local_38)) {
    lVar4 = 0;
    iVar3 = local_34;
    do {
      if (0 < (int)uVar2) {
        lVar5 = 0;
        do {
          lVar6 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x20) + 0x20);
          lVar1 = *(long *)*param_1 + (lVar4 + ((long *)*param_1)[1] * lVar5) * 0x10;
          FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),lVar1,8);
          FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),lVar1 + 8,8
                      );
          uVar2 = (ulong)(int)local_38;
          lVar5 = lVar5 + 1;
          iVar3 = local_34;
        } while (lVar5 < (long)uVar2);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar3);
  }
  return;
}


// ==== 00db2090  FUN_00db2090  size=36

void FUN_00db2090(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1658 + 0x10);
  return;
}


// ==== 00db20b4  FUN_00db20b4  size=20

void FUN_00db20b4(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1658 + 0x10);
  return;
}


// ==== 00db20c8  FUN_00db20c8  size=8

void FUN_00db20c8(long param_1)

{
  FUN_00db2124(param_1 + 8);
  return;
}


// ==== 00db20d0  FUN_00db20d0  size=72

long FUN_00db20d0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a1688) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a1688),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00db2118  FUN_00db2118  size=12

undefined * FUN_00db2118(void)

{
  return PTR_PTR_019a1690;
}


// ==== 00db2124  FUN_00db2124  size=188

void FUN_00db2124(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  
  lVar3 = *param_2;
  uVar4 = *param_3;
  FUN_00db1280(lVar3);
  lVar2 = FUN_00db13a8(uVar4,param_4);
  lVar3 = *(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20);
  if (lVar2 != 0) {
    local_28[0] = 1;
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),local_28,1);
    uVar4 = *(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20);
    uVar1 = FUN_00db1dd4();
    FUN_00db1aec(uVar4,lVar2,uVar1);
    return;
  }
  local_24[0] = 0;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),local_24,1);
  return;
}


// ==== 00db27d4  FUN_00db27d4  size=36

void FUN_00db27d4(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1698 + 0x10);
  return;
}


// ==== 00db27f8  FUN_00db27f8  size=20

void FUN_00db27f8(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1698 + 0x10);
  return;
}


// ==== 00db280c  FUN_00db280c  size=12

void FUN_00db280c(long param_1,undefined8 *param_2)

{
  FUN_00db286c(param_1 + 8,*param_2);
  return;
}


// ==== 00db2818  FUN_00db2818  size=72

long FUN_00db2818(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a16a8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a16a8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00db2860  FUN_00db2860  size=12

undefined * FUN_00db2860(void)

{
  return PTR_PTR_019a16b0;
}


// ==== 00db286c  FUN_00db286c  size=252

void FUN_00db286c(undefined8 param_1,long param_2,long *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  undefined8 *local_40;
  long *local_38;
  undefined8 local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  local_40 = &local_30;
  local_30 = 0;
                    /* try { // try from 00db2894 to 00db289b has its CatchHandler @ 00db296c */
  FUN_00db2b8c(*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x20),&local_40);
                    /* try { // try from 00db289c to 00db28ab has its CatchHandler @ 00db2968 */
  FUN_00db29a8(&local_40,&local_30,param_4);
  plVar2 = local_38;
  puVar1 = local_40;
  local_40 = (undefined8 *)0x0;
  local_38 = (long *)0x0;
  plVar4 = (long *)param_3[1];
  *param_3 = (long)puVar1;
  param_3[1] = (long)plVar2;
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00db29a8  FUN_00db29a8  size=424

void FUN_00db29a8(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long *plVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 local_48;
  long *local_40;
  undefined8 local_38;
  undefined *local_28;
  
  local_28 = PTR_PTR_019a1660;
  local_48 = param_3;
  local_38 = param_3;
  if (((*PTR_DAT_0199eb70 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_0199eb70), puVar3 = PTR_DAT_0199eb78, iVar6 != 0)) {
    *(undefined4 *)(PTR_DAT_0199eb78 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar3 + 8) = 0;
    *(undefined8 *)puVar3 = 0;
    *(undefined8 *)(puVar3 + 0x18) = 0;
    *(undefined8 *)(puVar3 + 0x10) = 0;
    *(undefined8 *)(puVar3 + 0x30) = 0;
    *(undefined8 *)(puVar3 + 0x38) = 0;
    *(undefined **)(puVar3 + 0x28) = puVar3 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar3,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
  lVar7 = FUN_00d39b0c(PTR_DAT_0199eb78,&local_48);
  if (lVar7 == 0) {
    FUN_00db9004(&local_38);
  }
  lVar7 = FUN_00d39b0c(lVar7 + 0x18,&local_28);
  if (lVar7 == 0) {
    FUN_00db9004(&local_38);
  }
  lVar2 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar2;
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  puVar1 = *(undefined8 **)(lVar7 + 0x18);
  puVar9 = *(undefined8 **)(lVar7 + 0x20);
joined_r0x00db2a40:
  do {
    if (puVar9 == puVar1) {
      return;
    }
    puVar9 = puVar9 + -1;
                    /* try { // try from 00db2a6c to 00db2a77 has its CatchHandler @ 00db2b50 */
    (**(code **)(*(long *)*puVar9 + 0x20))(&local_48,(long *)*puVar9,param_1);
    plVar5 = local_40;
    uVar4 = local_48;
    plVar8 = (long *)param_1[1];
    local_48 = 0;
    local_40 = (long *)0x0;
    *param_1 = uVar4;
    param_1[1] = plVar5;
    if ((plVar8 == (long *)0x0) || (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar7 != 0)
       ) goto LAB_00db2a9c;
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  } while (local_40 == (long *)0x0);
  goto LAB_00db2aa4;
LAB_00db2a9c:
  if (local_40 != (long *)0x0) {
LAB_00db2aa4:
    plVar5 = local_40;
    lVar7 = FUN_0192a880(0xffffffffffffffff,local_40 + 1);
    if (lVar7 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
  }
  goto joined_r0x00db2a40;
}


// ==== 00db2b8c  FUN_00db2b8c  size=564

void FUN_00db2b8c(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  uint *local_60;
  long *local_58;
  uint local_50;
  uint local_4c;
  undefined1 auStack_48 [8];
  
  FUN_00cef1ec(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),&local_50,4);
  if ((int)local_50 < 0) {
    plVar5 = (long *)FUN_0068b3fc(0x90);
    plVar5[0x10] = 0;
    plVar5[0x11] = 0;
    plVar5[1] = 0;
    *plVar5 = 0;
    plVar5[3] = 0;
    plVar5[2] = 0;
    plVar5[5] = 0;
    plVar5[4] = 0;
    plVar5[7] = 0;
    plVar5[6] = 0;
    plVar5[9] = 0;
    plVar5[8] = 0;
    plVar5[0xb] = 0;
    plVar5[10] = 0;
    plVar5[0xd] = 0;
    plVar5[0xc] = 0;
    plVar5[0xf] = 0;
    plVar5[0xe] = 0;
    puVar1 = PTR_DAT_019a16b8;
    *(undefined4 *)(plVar5 + 3) = 0;
    plVar5[4] = 0;
    plVar5[2] = 0x7ff8000000000000;
    plVar5[1] = 0x7ff8000000000000;
    *plVar5 = (long)(puVar1 + 0x10);
                    /* try { // try from 00db2c74 to 00db2c7b has its CatchHandler @ 00db2df0 */
    plVar6 = (long *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_019a16c0;
    plVar8 = plVar6 + 1;
    *plVar8 = 0;
    *plVar6 = (long)(puVar1 + 0x10);
    plVar6[2] = 0;
    plVar6[3] = (long)plVar5;
    FUN_0192a820(1,plVar8);
    local_4c = local_50 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00db2cbc to 00db2cd3 has its CatchHandler @ 00db2dc0 */
    lVar4 = FUN_00d40bb8(param_1 + 0x50,&local_4c,&DAT_00466da8,&local_60,auStack_48);
    FUN_0192a820(1,plVar6 + 1);
    plVar7 = *(long **)(lVar4 + 0x20);
    *(long **)(lVar4 + 0x18) = plVar5;
    *(long **)(lVar4 + 0x20) = plVar6;
    if ((plVar7 == (long *)0x0) || (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar4 != 0)
       ) {
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar8);
    }
    else {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar8);
    }
    if (lVar4 == 0) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
    }
    lVar4 = *(long *)(param_1 + 0x20);
                    /* try { // try from 00db2d2c to 00db2d43 has its CatchHandler @ 00db2e10 */
    uVar3 = FUN_00db89bc(lVar4);
    FUN_00db8b54(*(undefined8 *)(lVar4 + 0x20),plVar5,uVar3);
    param_2 = (undefined8 *)*param_2;
    plVar8 = (long *)param_2[1];
    *param_2 = plVar5;
    param_2[1] = plVar6;
  }
  else {
    FUN_00d3b588(&local_60,param_1,local_50);
    plVar5 = local_58;
    puVar2 = local_60;
    if (local_58 != (long *)0x0) {
      FUN_0192a820(1,local_58 + 1);
    }
    plVar6 = (long *)*param_2;
    plVar7 = (long *)plVar6[1];
    *plVar6 = (long)puVar2;
    plVar6[1] = (long)plVar5;
    plVar8 = local_58;
    if ((plVar7 != (long *)0x0) &&
       (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), plVar8 = local_58, lVar4 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      plVar8 = local_58;
    }
  }
  if ((plVar8 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  }
  return;
}


// ==== 00db2e44  FUN_00db2e44  size=80

void FUN_00db2e44(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[0x11];
  *param_1 = (long)(PTR_DAT_019a16c8 + 0x10);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00db2e94  FUN_00db2e94  size=108

void FUN_00db2e94(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[0x11];
  *param_1 = (long)(PTR_DAT_019a16c8 + 0x10);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    free(param_1);
    return;
  }
  free(param_1);
  return;
}


// ==== 00db2f00  FUN_00db2f00  size=232

void FUN_00db2f00(undefined8 *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  undefined4 uVar4;
  long *plVar5;
  double dVar6;
  long lVar7;
  
  uVar4 = (**(code **)(*param_2 + 0x80))();
  plVar5 = (long *)FUN_0068b3fc(0x90);
  lVar1 = param_2[0x10];
  lVar2 = param_2[0x11];
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  *(undefined4 *)(plVar5 + 3) = uVar4;
  plVar5[4] = 0;
  *plVar5 = (long)(PTR_DAT_019a16d0 + 0x10);
  dVar6 = (double)param_2[5];
  plVar5[6] = param_2[6];
  plVar5[5] = (long)dVar6;
  lVar7 = param_2[7];
  plVar5[8] = param_2[8];
  plVar5[7] = lVar7;
  lVar7 = param_2[9];
  plVar5[10] = param_2[10];
  plVar5[9] = lVar7;
  lVar7 = param_2[0xb];
  plVar5[0xc] = param_2[0xc];
  plVar5[0xb] = lVar7;
  lVar7 = param_2[0xd];
  plVar5[0xe] = param_2[0xe];
  plVar5[0xd] = lVar7;
  lVar7 = param_2[0xf];
  plVar5[1] = (long)(1.0 / dVar6);
  plVar5[2] = (long)&DAT_7fefffffffffffff;
  plVar5[0xf] = lVar7;
                    /* try { // try from 00db2fa4 to 00db2fbb has its CatchHandler @ 00db2fe8 */
  FUN_00d3fdb0(plVar5);
  (**(code **)(*plVar5 + 0xa8))(plVar5);
  plVar5[0x10] = lVar1;
  plVar5[0x11] = lVar2;
  puVar3 = PTR_DAT_019a16b8;
  *param_1 = plVar5;
  *plVar5 = (long)(puVar3 + 0x10);
  return;
}


// ==== 00db3028  FUN_00db3028  size=140

void FUN_00db3028(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_70 [24];
  long local_58;
  undefined1 *local_48 [2];
  undefined4 local_34;
  undefined8 local_28;
  
  local_34 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 0x48))(auStack_70,param_2);
                    /* try { // try from 00db3070 to 00db3083 has its CatchHandler @ 00db30b4 */
  local_48[0] = auStack_70;
  FUN_00db6a18(&local_28,&local_34,local_48,param_2 + 0x10);
  uVar1 = local_28;
  local_28 = 0;
  *param_1 = uVar1;
  if (local_58 != 0) {
    free(*(void **)(local_58 + -8));
  }
  return;
}


// ==== 00db30d0  FUN_00db30d0  size=168

void FUN_00db30d0(undefined8 *param_1)

{
  ulong *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  byte local_48 [16];
  void *local_38;
  ulong local_30;
  ulong uStack_28;
  void *local_20;
  
  FUN_00db4230(local_48);
                    /* try { // try from 00db30e4 to 00db30f7 has its CatchHandler @ 00db31a8 */
  puVar1 = (ulong *)FUN_019120fc(local_48,0,"Lookup Table Model (Base: ");
  local_20 = (void *)puVar1[2];
  uStack_28 = puVar1[1];
  local_30 = *puVar1;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
                    /* try { // try from 00db3110 to 00db311f has its CatchHandler @ 00db3178 */
  puVar2 = (undefined8 *)FUN_01912694(&local_30,")");
  uVar4 = puVar2[1];
  uVar3 = *puVar2;
  param_1[2] = puVar2[2];
  param_1[1] = uVar4;
  *param_1 = uVar3;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
  if ((local_30 & 1) != 0) {
    free(local_20);
  }
  if ((local_48[0] & 1) != 0) {
    free(local_38);
    return;
  }
  return;
}


// ==== 00db31c4  FUN_00db31c4  size=116

void FUN_00db31c4(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 00db31e4 to 00db31eb has its CatchHandler @ 00db3238 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
  FUN_00d3fdb0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 00db3254  FUN_00db3254  size=360

void FUN_00db3254(double param_1,long *param_2)

{
  undefined *puVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  double dVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined *local_48;
  long local_40;
  long local_38;
  long lStack_30;
  long local_28;
  
  iVar2 = (**(code **)(*param_2 + 0x80))();
  local_48 = (undefined *)
             CONCAT44(local_48._4_4_,
                      (int)((double)(int)(short)iVar2 * param_1) & 0xffffU |
                      (int)((double)(iVar2 >> 0x10) * param_1) << 0x10);
  (**(code **)(*param_2 + 0x88))(param_2,&local_48);
  dVar6 = (double)(**(code **)(*param_2 + 0x90))(param_2);
  (**(code **)(*param_2 + 0x98))(dVar6 / param_1,param_2);
  auVar7 = NEON_fmov(0x3fe0000000000000,8);
  auVar8 = NEON_fmov(0xbfe0000000000000,8);
  param_2[5] = (long)((double)param_2[5] * param_1);
  param_2[7] = (long)(auVar8._8_8_ + ((double)param_2[7] + auVar7._8_8_) * param_1);
  param_2[6] = (long)(auVar8._0_8_ + ((double)param_2[6] + auVar7._0_8_) * param_1);
  FUN_00c46f14(&local_48,param_1,param_2[0x10]);
                    /* try { // try from 00db3314 to 00db331b has its CatchHandler @ 00db33bc */
  plVar3 = (long *)FUN_0068b3fc(0x40);
  lVar4 = local_40;
  plVar3[2] = 0;
  puVar1 = PTR_DAT_0199df88 + 0x10;
  *plVar3 = (long)(PTR_DAT_019a16d8 + 0x10);
  plVar3[1] = 0;
  plVar3[3] = (long)puVar1;
  plVar3[6] = lStack_30;
  plVar3[5] = local_38;
  local_40 = 0;
  local_38 = 0;
  lStack_30 = 0;
  plVar3[4] = lVar4;
  plVar3[7] = local_28;
  plVar5 = (long *)param_2[0x11];
  param_2[0x10] = (long)(plVar3 + 3);
  param_2[0x11] = (long)plVar3;
  if ((plVar5 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  if (local_40 != 0) {
    local_48 = puVar1;
    free(*(void **)(local_40 + -8));
  }
  return;
}


// ==== 00db33e8  FUN_00db33e8  size=544

undefined8 FUN_00db33e8(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  double *pdVar4;
  double *pdVar5;
  long lVar6;
  long lVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double local_100;
  double dStack_f8;
  double local_f0;
  double dStack_e8;
  double dStack_e0;
  double dStack_d8;
  long local_d0 [2];
  long local_c0;
  long lStack_b8;
  long local_a8 [2];
  long local_98;
  double *local_88 [5];
  double *local_60;
  long *plStack_58;
  
  local_88[0] = (double *)*param_2;
  lVar6 = *param_4;
  pdVar5 = (double *)*param_3;
  local_98 = param_4[2];
  lVar7 = *param_5;
  lStack_b8 = param_5[3];
  local_c0 = param_5[2];
  dVar8 = local_88[0][2];
  if ((dVar8 == 0.0) ||
     (dVar11 = local_88[0][1], dVar10 = *local_88[0], local_d0[0] = lVar7, local_a8[0] = lVar6,
     dVar9 = (double)(**(code **)(*param_1 + 0xa0))(),
     dVar9 < (dVar10 / dVar8) * (dVar10 / dVar8) + (dVar11 / dVar8) * (dVar11 / dVar8))) {
    uVar3 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (lVar6 != 0) {
      plVar1 = local_a8;
    }
    plVar2 = (long *)0x0;
    if (lVar7 != 0) {
      plVar2 = local_d0;
    }
    FUN_00d9dff4(&local_f0,local_88,param_1 + 5,plVar1,plVar2);
    pdVar5[1] = dStack_e8;
    *pdVar5 = local_f0;
    pdVar5 = &local_f0;
    if ((*param_4 == 0) && (pdVar5 = (double *)0x0, *param_5 != 0)) {
      pdVar5 = &local_f0;
    }
    pdVar4 = (double *)(param_1[0x10] + 0x20);
    dVar8 = *pdVar4;
    local_60 = (double *)(*(double *)*param_3 / dVar8);
    plStack_58 = (long *)(((double *)*param_3)[1] / dVar8);
    FUN_0177264c(&local_100,param_1[0x10] + 8,&local_60,pdVar5);
    if (pdVar5 == (double *)0x0) {
      if ((*param_4 != 0) || (*param_5 != 0)) {
LAB_00db35ec:
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"(dLutdpPtr) != nullptr",&DAT_0040e0d9,0);
      }
    }
    else {
      dVar8 = *pdVar4;
      pdVar5[1] = pdVar5[1] / dVar8;
      *pdVar5 = *pdVar5 / dVar8;
      pdVar5[3] = pdVar5[3] / dVar8;
      pdVar5[2] = pdVar5[2] / dVar8;
      pdVar4 = (double *)*param_4;
      if (pdVar4 != (double *)0x0) {
        lVar6 = param_4[2];
        dVar9 = pdVar4[1];
        dVar8 = pdVar4[lVar6];
        dVar11 = pdVar4[lVar6 * 2];
        dVar10 = (pdVar4 + lVar6)[1];
        dVar12 = *(double *)((long)pdVar4 + (lVar6 << 4 | 8U));
        pdVar4[1] = dStack_e8 * *pdVar4 + dStack_d8 * dVar9 + pdVar4[1];
        *pdVar4 = local_f0 * *pdVar4 + dStack_e0 * dVar9 + *pdVar4;
        dVar9 = pdVar4[lVar6];
        (pdVar4 + lVar6)[1] = dStack_e8 * dVar8 + dStack_d8 * dVar10 + (pdVar4 + lVar6)[1];
        pdVar4[lVar6] = local_f0 * dVar8 + dStack_e0 * dVar10 + dVar9;
        dVar8 = pdVar4[lVar6 * 2];
        (pdVar4 + lVar6 * 2)[1] = dStack_e8 * dVar11 + dStack_d8 * dVar12 + (pdVar4 + lVar6 * 2)[1];
        pdVar4[lVar6 * 2] = local_f0 * dVar11 + dStack_e0 * dVar12 + dVar8;
      }
      if (*param_5 != 0) {
        if (pdVar5 == (double *)0x0) goto LAB_00db35ec;
        local_60 = &local_f0;
        plStack_58 = param_5;
        FUN_00db7468(param_5,&local_60);
      }
    }
    pdVar5 = (double *)*param_3;
    uVar3 = 1;
    pdVar5[1] = dStack_f8 + pdVar5[1];
    *pdVar5 = local_100 + *pdVar5;
  }
  return uVar3;
}


// ==== 00db360c  FUN_00db360c  size=280

void FUN_00db360c(long *param_1,int *param_2,long param_3,long param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  double local_60;
  double local_58;
  double local_50;
  double dStack_48;
  
  (**(code **)(*param_1 + 0xa0))();
  FUN_00db7644(param_2,param_1 + 5,param_3,param_4,0);
  iVar1 = *param_2;
  if (0 < iVar1) {
    lVar3 = param_1[0x10];
    lVar2 = 0;
    do {
      if (*(char *)(*(long *)(param_4 + 8) + lVar2) != '\0') {
        lVar4 = lVar2 * 4;
        dStack_48 = *(double *)(lVar3 + 0x20);
        local_50 = (double)*(float *)(*(long *)(param_3 + 8) + lVar4) / dStack_48;
        dStack_48 = (double)*(float *)(*(long *)(param_3 + 0x10) + lVar4) / dStack_48;
        FUN_0177264c(&local_60,lVar3 + 8,&local_50,0);
        *(float *)(*(long *)(param_3 + 8) + lVar4) =
             (float)(local_60 + (double)*(float *)(*(long *)(param_3 + 8) + lVar4));
        *(float *)(*(long *)(param_3 + 0x10) + lVar4) =
             (float)(local_58 + (double)*(float *)(*(long *)(param_3 + 0x10) + lVar4));
        iVar1 = *param_2;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 < iVar1);
  }
  return;
}


// ==== 00db3724  FUN_00db3724  size=444

void FUN_00db3724(double *param_1,long param_2,undefined8 *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  double *pdVar3;
  long lVar4;
  double *pdVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double local_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double dStack_d0;
  double dStack_c8;
  long local_c0 [2];
  long local_b0;
  long lStack_a8;
  long local_98 [2];
  long local_88;
  undefined8 local_78 [5];
  double local_50;
  double dStack_48;
  double *local_40;
  long *plStack_38;
  
  local_78[0] = *param_3;
  local_98[0] = *param_4;
  local_88 = param_4[2];
  plVar1 = (long *)0x0;
  if (local_98[0] != 0) {
    plVar1 = local_98;
  }
  local_c0[0] = *param_5;
  lStack_a8 = param_5[3];
  local_b0 = param_5[2];
  plVar2 = (long *)0x0;
  if (local_c0[0] != 0) {
    plVar2 = local_c0;
  }
  FUN_00d9dff4(&local_50,local_78,param_2 + 0x28,plVar1,plVar2);
  pdVar5 = &local_e0;
  if ((*param_4 == 0) && (pdVar5 = (double *)0x0, *param_5 != 0)) {
    pdVar5 = &local_e0;
  }
  pdVar3 = (double *)(*(long *)(param_2 + 0x80) + 0x20);
  dVar6 = *pdVar3;
  local_40 = (double *)(local_50 / dVar6);
  plStack_38 = (long *)(dStack_48 / dVar6);
  FUN_0177264c(&local_f0,*(long *)(param_2 + 0x80) + 8,&local_40,pdVar5);
  if (pdVar5 == (double *)0x0) {
    if ((*param_4 != 0) || (*param_5 != 0)) {
LAB_00db38c4:
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(dLutdpPtr) != nullptr",&DAT_0040e0d9,0);
    }
  }
  else {
    dVar6 = *pdVar3;
    pdVar5[1] = pdVar5[1] / dVar6;
    *pdVar5 = *pdVar5 / dVar6;
    pdVar5[3] = pdVar5[3] / dVar6;
    pdVar5[2] = pdVar5[2] / dVar6;
    pdVar3 = (double *)*param_4;
    if (pdVar3 != (double *)0x0) {
      lVar4 = param_4[2];
      dVar7 = pdVar3[1];
      dVar6 = pdVar3[lVar4];
      dVar9 = pdVar3[lVar4 * 2];
      dVar8 = (pdVar3 + lVar4)[1];
      dVar10 = *(double *)((long)pdVar3 + (lVar4 << 4 | 8U));
      pdVar3[1] = dStack_d8 * *pdVar3 + dStack_c8 * dVar7 + pdVar3[1];
      *pdVar3 = local_e0 * *pdVar3 + dStack_d0 * dVar7 + *pdVar3;
      dVar7 = pdVar3[lVar4];
      (pdVar3 + lVar4)[1] = dStack_d8 * dVar6 + dStack_c8 * dVar8 + (pdVar3 + lVar4)[1];
      pdVar3[lVar4] = local_e0 * dVar6 + dStack_d0 * dVar8 + dVar7;
      dVar6 = pdVar3[lVar4 * 2];
      (pdVar3 + lVar4 * 2)[1] = dStack_d8 * dVar9 + dStack_c8 * dVar10 + (pdVar3 + lVar4 * 2)[1];
      pdVar3[lVar4 * 2] = local_e0 * dVar9 + dStack_d0 * dVar10 + dVar6;
    }
    if (*param_5 != 0) {
      if (pdVar5 == (double *)0x0) goto LAB_00db38c4;
      local_40 = &local_e0;
      plStack_38 = param_5;
      FUN_00db7468(param_5,&local_40);
    }
  }
  param_1[1] = dStack_48 + dStack_e8;
  *param_1 = local_50 + local_f0;
  return;
}


// ==== 00db38e4  FUN_00db38e4  size=880

void FUN_00db38e4(long *param_1,int *param_2,int *param_3)

{
  int iVar1;
  float *pfVar2;
  undefined8 *puVar3;
  undefined1 (*pauVar4) [16];
  undefined8 *puVar5;
  float *pfVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar16;
  float fVar17;
  undefined1 auVar15 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float fVar27;
  float fVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auVar37 [16];
  float fVar38;
  undefined1 auVar39 [12];
  float fVar44;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float fVar45;
  float fVar46;
  undefined1 auVar42 [16];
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
  undefined1 auVar58 [16];
  double local_a0;
  double local_98;
  double local_90;
  double dStack_88;
  undefined1 auVar43 [16];
  
  (**(code **)(*param_1 + 0xa0))();
  *param_3 = *param_2;
  if (0 < *param_2) {
    fVar47 = (float)(double)param_1[5];
    fVar48 = (float)(double)param_1[6];
    fVar49 = (float)(double)param_1[7];
    fVar50 = (float)(double)param_1[8];
    fVar51 = (float)(double)param_1[9];
    fVar52 = (float)(double)param_1[10];
    fVar53 = (float)(double)param_1[0xb];
    fVar54 = (float)(double)param_1[0xc];
    fVar55 = (float)(double)param_1[0xd];
    fVar56 = (float)(double)param_1[0xe];
    fVar57 = (float)(double)param_1[0xf];
    iVar1 = 0;
    auVar37 = NEON_fmov(0x3f800000,4);
    auVar58 = NEON_fmov(0x40400000,4);
    pfVar2 = *(float **)(param_3 + 4);
    puVar3 = *(undefined8 **)(param_3 + 2);
    pauVar4 = *(undefined1 (**) [16])(param_2 + 6);
    puVar5 = *(undefined8 **)(param_2 + 4);
    pfVar6 = *(float **)(param_2 + 2);
    do {
      auVar15 = *pauVar4;
      auVar21 = NEON_frecpe(auVar15,4);
      auVar29 = NEON_frecps(auVar15,auVar21,4);
      auVar22._0_4_ = auVar21._0_4_ * auVar29._0_4_;
      auVar22._4_4_ = auVar21._4_4_ * auVar29._4_4_;
      auVar22._8_4_ = auVar21._8_4_ * auVar29._8_4_;
      auVar22._12_4_ = auVar21._12_4_ * auVar29._12_4_;
      auVar15 = NEON_frecps(auVar15,auVar22,4);
      fVar14 = auVar15._0_4_ * auVar22._0_4_;
      fVar16 = auVar15._4_4_ * auVar22._4_4_;
      fVar17 = auVar15._8_4_ * auVar22._8_4_;
      fVar18 = auVar15._12_4_ * auVar22._12_4_;
      fVar10 = (float)*puVar5 * fVar14;
      fVar11 = (float)((ulong)*puVar5 >> 0x20) * fVar16;
      fVar12 = (float)puVar5[1] * fVar17;
      fVar13 = (float)((ulong)puVar5[1] >> 0x20) * fVar18;
      fVar14 = *pfVar6 * fVar14;
      fVar16 = pfVar6[1] * fVar16;
      fVar17 = pfVar6[2] * fVar17;
      fVar18 = pfVar6[3] * fVar18;
      auVar21._0_4_ = fVar10 * fVar10 + fVar14 * fVar14;
      auVar21._4_4_ = fVar11 * fVar11 + fVar16 * fVar16;
      auVar21._8_4_ = fVar12 * fVar12 + fVar17 * fVar17;
      auVar21._12_4_ = fVar13 * fVar13 + fVar18 * fVar18;
      auVar15 = NEON_frsqrte(auVar21,4);
      fVar19 = auVar15._0_4_;
      auVar30._0_4_ = fVar19 * fVar19;
      fVar23 = auVar15._4_4_;
      auVar30._4_4_ = fVar23 * fVar23;
      fVar25 = auVar15._8_4_;
      auVar30._8_4_ = fVar25 * fVar25;
      fVar27 = auVar15._12_4_;
      auVar30._12_4_ = fVar27 * fVar27;
      auVar15 = NEON_frsqrts(auVar30,auVar21,4);
      fVar19 = fVar19 * auVar15._0_4_;
      fVar23 = fVar23 * auVar15._4_4_;
      fVar25 = fVar25 * auVar15._8_4_;
      fVar27 = fVar27 * auVar15._12_4_;
      auVar31._0_4_ = fVar19 * fVar19;
      auVar31._4_4_ = fVar23 * fVar23;
      auVar31._8_4_ = fVar25 * fVar25;
      auVar31._12_4_ = fVar27 * fVar27;
      auVar15 = NEON_frsqrts(auVar31,auVar21,4);
      fVar19 = auVar15._0_4_ * fVar19;
      fVar23 = auVar15._4_4_ * fVar23;
      fVar25 = auVar15._8_4_ * fVar25;
      fVar27 = auVar15._12_4_ * fVar27;
      auVar29._0_4_ = ABS(fVar19);
      auVar29._4_4_ = ABS(fVar23);
      auVar29._8_4_ = ABS(fVar25);
      auVar29._12_4_ = ABS(fVar27);
      auVar15 = NEON_frecpe(auVar29,4);
      auVar21 = NEON_frecps(auVar29,auVar15,4);
      auVar40._0_4_ = auVar15._0_4_ * auVar21._0_4_;
      auVar40._4_4_ = auVar15._4_4_ * auVar21._4_4_;
      auVar40._8_4_ = auVar15._8_4_ * auVar21._8_4_;
      auVar40._12_4_ = auVar15._12_4_ * auVar21._12_4_;
      auVar15 = NEON_frecps(auVar29,auVar40,4);
      auVar32._0_4_ = -(uint)(auVar37._0_4_ < auVar29._0_4_);
      auVar32._4_4_ = -(uint)(auVar37._4_4_ < auVar29._4_4_);
      auVar32._8_4_ = -(uint)(auVar37._8_4_ < auVar29._8_4_);
      auVar32._12_4_ = -(uint)(auVar37._12_4_ < auVar29._12_4_);
      auVar41._0_4_ = auVar15._0_4_ * auVar40._0_4_;
      auVar41._4_4_ = auVar15._4_4_ * auVar40._4_4_;
      auVar41._8_4_ = auVar15._8_4_ * auVar40._8_4_;
      auVar41._12_4_ = auVar15._12_4_ * auVar40._12_4_;
      auVar41 = auVar41 ^ (auVar41 ^ auVar29) & ~auVar32;
      fVar38 = auVar41._0_4_;
      fVar20 = fVar38 * fVar38;
      fVar44 = auVar41._4_4_;
      fVar24 = fVar44 * fVar44;
      fVar45 = auVar41._8_4_;
      fVar26 = fVar45 * fVar45;
      fVar46 = auVar41._12_4_;
      fVar28 = fVar46 * fVar46;
      fVar33 = fVar20 * fVar20;
      fVar34 = fVar24 * fVar24;
      fVar35 = fVar26 * fVar26;
      fVar36 = fVar28 * fVar28;
      auVar42._0_4_ =
           fVar38 + fVar20 * (fVar20 * 0.19992696 + -0.33333102 +
                              (fVar20 * 0.10634793 + -0.14202736) * fVar33 +
                             (fVar20 * 0.04250499 + -0.07489009 +
                             (fVar20 * 0.002823639 + -0.015956903) * fVar33) * fVar33 * fVar33) *
                    fVar38;
      auVar42._4_4_ =
           fVar44 + fVar24 * (fVar24 * 0.19992696 + -0.33333102 +
                              (fVar24 * 0.10634793 + -0.14202736) * fVar34 +
                             (fVar24 * 0.04250499 + -0.07489009 +
                             (fVar24 * 0.002823639 + -0.015956903) * fVar34) * fVar34 * fVar34) *
                    fVar44;
      auVar42._8_4_ =
           fVar45 + fVar26 * (fVar26 * 0.19992696 + -0.33333102 +
                              (fVar26 * 0.10634793 + -0.14202736) * fVar35 +
                             (fVar26 * 0.04250499 + -0.07489009 +
                             (fVar26 * 0.002823639 + -0.015956903) * fVar35) * fVar35 * fVar35) *
                    fVar45;
      auVar42._12_4_ =
           fVar46 + fVar28 * (fVar28 * 0.19992696 + -0.33333102 +
                              (fVar28 * 0.10634793 + -0.14202736) * fVar36 +
                             (fVar28 * 0.04250499 + -0.07489009 +
                             (fVar28 * 0.002823639 + -0.015956903) * fVar36) * fVar36 * fVar36) *
                    fVar46;
      auVar15._4_4_ = 1.5707964 - auVar42._4_4_;
      auVar15._0_4_ = 1.5707964 - auVar42._0_4_;
      auVar15._8_4_ = 1.5707964 - auVar42._8_4_;
      auVar15._12_4_ = 1.5707964 - auVar42._12_4_;
      auVar42 = auVar42 ^ (auVar42 ^ auVar15) & auVar32;
      fVar33 = (float)CONCAT13((byte)((uint)fVar19 >> 0x18) & 0x80 ^ auVar42[3],auVar42._0_3_);
      auVar39._0_8_ =
           CONCAT17((byte)((uint)fVar23 >> 0x18) & 0x80 ^ auVar42[7],
                    CONCAT16(auVar42[6],CONCAT15(auVar42[5],CONCAT14(auVar42[4],fVar33))));
      auVar39[8] = auVar42[8];
      auVar39[9] = auVar42[9];
      auVar39[10] = auVar42[10];
      auVar39[0xb] = (byte)((uint)fVar25 >> 0x18) & 0x80 ^ auVar42[0xb];
      auVar43[0xc] = auVar42[0xc];
      auVar43._0_12_ = auVar39;
      auVar43[0xd] = auVar42[0xd];
      auVar43[0xe] = auVar42[0xe];
      auVar43[0xf] = (byte)((uint)fVar27 >> 0x18) & 0x80 ^ auVar42[0xf];
      fVar33 = 1.5707964 - fVar33;
      fVar34 = 1.5707964 - (float)((ulong)auVar39._0_8_ >> 0x20);
      fVar35 = 1.5707964 - auVar39._8_4_;
      fVar36 = 1.5707964 - auVar43._12_4_;
      fVar20 = fVar33 * fVar33;
      fVar24 = fVar34 * fVar34;
      fVar26 = fVar35 * fVar35;
      fVar28 = fVar36 * fVar36;
      fVar19 = fVar19 * fVar33 * (auVar37._0_4_ +
                                 fVar20 * (fVar50 + fVar20 * (fVar51 + fVar20 * (fVar52 + fVar20 * (
                                                  fVar53 + fVar20 * (fVar54 + fVar55 * fVar20))))));
      fVar23 = fVar23 * fVar34 * (auVar37._4_4_ +
                                 fVar24 * (fVar50 + fVar24 * (fVar51 + fVar24 * (fVar52 + fVar24 * (
                                                  fVar53 + fVar24 * (fVar54 + fVar55 * fVar24))))));
      fVar25 = fVar25 * fVar35 * (auVar37._8_4_ +
                                 fVar26 * (fVar50 + fVar26 * (fVar51 + fVar26 * (fVar52 + fVar26 * (
                                                  fVar53 + fVar26 * (fVar54 + fVar55 * fVar26))))));
      fVar27 = fVar27 * fVar36 * (auVar37._12_4_ +
                                 fVar28 * (fVar50 + fVar28 * (fVar51 + fVar28 * (fVar52 + fVar28 * (
                                                  fVar53 + fVar28 * (fVar54 + fVar55 * fVar28))))));
      fVar14 = fVar14 * fVar19;
      fVar16 = fVar16 * fVar23;
      fVar17 = fVar17 * fVar25;
      fVar18 = fVar18 * fVar27;
      fVar10 = fVar10 * fVar19;
      fVar11 = fVar11 * fVar23;
      fVar12 = fVar12 * fVar25;
      fVar13 = fVar13 * fVar27;
      fVar19 = fVar10 * (fVar14 + fVar14);
      fVar23 = fVar11 * (fVar16 + fVar16);
      fVar25 = fVar12 * (fVar17 + fVar17);
      fVar27 = fVar13 * (fVar18 + fVar18);
      puVar3[1] = CONCAT44(fVar48 + fVar47 * (fVar18 + fVar56 * (fVar18 * fVar18 * auVar58._12_4_ +
                                                                fVar13 * fVar13) + fVar57 * fVar27),
                           fVar48 + fVar47 * (fVar17 + fVar56 * (fVar17 * fVar17 * auVar58._8_4_ +
                                                                fVar12 * fVar12) + fVar57 * fVar25))
      ;
      *puVar3 = CONCAT44(fVar48 + fVar47 * (fVar16 + fVar56 * (fVar16 * fVar16 * auVar58._4_4_ +
                                                              fVar11 * fVar11) + fVar57 * fVar23),
                         fVar48 + fVar47 * (fVar14 + fVar56 * (fVar14 * fVar14 * auVar58._0_4_ +
                                                              fVar10 * fVar10) + fVar57 * fVar19));
      *pfVar2 = fVar49 + fVar47 * (fVar10 + fVar57 * (fVar10 * fVar10 * auVar58._0_4_ +
                                                     fVar14 * fVar14) + fVar56 * fVar19);
      pfVar2[1] = fVar49 + fVar47 * (fVar11 + fVar57 * (fVar11 * fVar11 * auVar58._4_4_ +
                                                       fVar16 * fVar16) + fVar56 * fVar23);
      pfVar2[2] = fVar49 + fVar47 * (fVar12 + fVar57 * (fVar12 * fVar12 * auVar58._8_4_ +
                                                       fVar17 * fVar17) + fVar56 * fVar25);
      pfVar2[3] = fVar49 + fVar47 * (fVar13 + fVar57 * (fVar13 * fVar13 * auVar58._12_4_ +
                                                       fVar18 * fVar18) + fVar56 * fVar27);
      iVar1 = iVar1 + 4;
      pfVar2 = pfVar2 + 4;
      puVar3 = puVar3 + 2;
      pauVar4 = pauVar4 + 1;
      puVar5 = puVar5 + 2;
      pfVar6 = pfVar6 + 4;
    } while (iVar1 < *param_2);
    if (0 < *param_2) {
      lVar8 = param_1[0x10];
      lVar7 = 0;
      do {
        lVar9 = lVar7 * 4;
        dStack_88 = *(double *)(lVar8 + 0x20);
        local_90 = (double)*(float *)(*(long *)(param_3 + 2) + lVar9) / dStack_88;
        dStack_88 = (double)*(float *)(*(long *)(param_3 + 4) + lVar9) / dStack_88;
        FUN_0177264c(&local_a0,lVar8 + 8,&local_90,0);
        lVar7 = lVar7 + 1;
        *(float *)(*(long *)(param_3 + 2) + lVar9) =
             (float)(local_a0 + (double)*(float *)(*(long *)(param_3 + 2) + lVar9));
        *(float *)(*(long *)(param_3 + 4) + lVar9) =
             (float)(local_98 + (double)*(float *)(*(long *)(param_3 + 4) + lVar9));
      } while (lVar7 < *param_2);
    }
  }
  return;
}


// ==== 00db3c54  FUN_00db3c54  size=92

void FUN_00db3c54(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  undefined8 local_70 [2];
  undefined8 local_60;
  undefined8 *local_50 [2];
  undefined8 local_40 [4];
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_40[0] = *param_3;
  local_50[0] = &local_20;
  local_70[0] = 0;
  local_60 = 2;
  (**(code **)(*param_2 + 0x110))(param_2,local_40,local_50,local_70);
  param_1[2] = 0x3ff0000000000000;
  param_1[1] = uStack_18;
  *param_1 = local_20;
  return;
}


