// module-slam part 30 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00846d28  FUN_00846d28  [none]
//   00846d98  FUN_00846d98  [none]
//   00846ee4  FUN_00846ee4  [none]
//   00846f84  FUN_00846f84  [none]
//   00846f90  FUN_00846f90  [none]
//   00846fa4  FUN_00846fa4  [none]
//   008471e8  FUN_008471e8  [none]
//   008472fc  FUN_008472fc  [none]
//   008474cc  FUN_008474cc  [none]
//   008474d8  FUN_008474d8  [none]
//   008474ec  FUN_008474ec  [none]
//   008476ac  FUN_008476ac  [none]
//   008477e4  FUN_008477e4  [none]
//   00847984  FUN_00847984  [none]
//   00847a18  FUN_00847a18  [none]
//   00847bc0  FUN_00847bc0  [none]
//   00847bcc  FUN_00847bcc  [none]
//   00847be0  FUN_00847be0  [none]
//   00847e44  FUN_00847e44  [none]
//   00847f58  FUN_00847f58  [none]
//   00848118  FUN_00848118  [none]
//   00848124  FUN_00848124  [none]
//   00848138  FUN_00848138  [none]
//   008482f0  FUN_008482f0  [none]
//   00848424  FUN_00848424  [none]
//   00848494  FUN_00848494  [none]
//   008485e0  FUN_008485e0  [none]
//   00848680  FUN_00848680  [none]
//   0084868c  FUN_0084868c  [none]
//   008486a0  FUN_008486a0  [none]
//   008488e4  FUN_008488e4  [none]
//   0084898c  FUN_0084898c  [none]
//   00848998  FUN_00848998  [none]
//   008489ac  FUN_008489ac  [none]
//   00848abc  FUN_00848abc  [none]
//   00848ca8  FUN_00848ca8  [none]
//   00848dfc  FUN_00848dfc  [none]
//   00848fe4  FUN_00848fe4  [none]
//   00849128  FUN_00849128  [none]
//   008492c8  FUN_008492c8  [none]
//   0084936c  FUN_0084936c  [none]
//   00849410  FUN_00849410  [none]
//   008495b0  FUN_008495b0  [none]
//   00849d9c  FUN_00849d9c  [none]
//   00849e20  FUN_00849e20  [none]
//   0084a020  FUN_0084a020  [none]
//   0084a2dc  FUN_0084a2dc  [none]
//   0084a358  FUN_0084a358  [none]
//   0084a490  FUN_0084a490  [none]
//   0084a50c  FUN_0084a50c  [none]
//   0084a698  FUN_0084a698  [none]
//   0084a6a8  FUN_0084a6a8  [none]
//   0084a8b4  FUN_0084a8b4  [none]
//   0084a98c  FUN_0084a98c  [none]
//   0084aa68  FUN_0084aa68  [none]
//   0084af98  FUN_0084af98  [none]
//   0084afbc  FUN_0084afbc  [none]
//   0084aff0  FUN_0084aff0  [none]
//   0084b020  FUN_0084b020  [none]
//   0084b050  FUN_0084b050  [none]
//   00858998  FUN_00858998  [none]
//   008597d4  FUN_008597d4  [none]
//   00859994  FUN_00859994  [none]
//   00859a68  FUN_00859a68  [none]
//   008626fc  FUN_008626fc  [none]
//   00862e28  FUN_00862e28  [none]
//   008632a4  FUN_008632a4  [none]
//   008635e0  FUN_008635e0  [none]
//   00863960  FUN_00863960  [none]
//   00863bb0  FUN_00863bb0  [none]
//   00863df0  FUN_00863df0  [none]
//   00863ecc  FUN_00863ecc  [none]
//   00864014  FUN_00864014  [none]
//   008640d4  FUN_008640d4  [none]
//   008641bc  FUN_008641bc  [none]
//   00865250  FUN_00865250  [none]
//   008653a8  FUN_008653a8  [none]
//   008655a4  FUN_008655a4  [none]

// ==== 00846d28  FUN_00846d28  size=84

void FUN_00846d28(undefined1 *param_1,undefined8 param_2,code *param_3)

{
  undefined1 auStack_50 [56];
  int local_18;
  
  (*param_3)(auStack_50);
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x150) = 6;
                    /* try { // try from 00846d48 to 00846d53 has its CatchHandler @ 00846d7c */
  FUN_00846d98(param_1,auStack_50);
  if (local_18 != 0) {
    return;
  }
  FUN_00846ee4(auStack_50);
  return;
}


// ==== 00846d98  FUN_00846d98  size=312

/* WARNING: Removing unreachable block (ram,0x00846e58) */
/* WARNING: Removing unreachable block (ram,0x00846e3c) */
/* WARNING: Removing unreachable block (ram,0x00846e68) */
/* WARNING: Removing unreachable block (ram,0x00846e78) */

void FUN_00846d98(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  long lVar7;
  int iVar8;
  undefined8 uVar9;
  undefined1 local_170 [8];
  undefined8 local_168;
  undefined1 local_160;
  undefined4 local_50;
  long local_38;
  
  lVar7 = tpidr_el0;
  local_38 = *(long *)(lVar7 + 0x28);
  iVar8 = *(int *)(param_2 + 7);
  if (iVar8 == 0) {
    uVar1 = *param_2;
    uVar3 = param_2[1];
    uVar2 = param_2[2];
    uVar4 = param_2[3];
    uVar5 = *(undefined1 *)(param_2 + 4);
    uVar9 = param_2[5];
    uVar6 = *(undefined1 *)(param_2 + 6);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    *(undefined1 *)(param_2 + 4) = 0;
    param_2[5] = 0;
    *(undefined1 *)(param_2 + 6) = 0;
    local_50 = 7;
    *param_1 = uVar1;
    param_1[1] = uVar3;
    param_1[2] = uVar2;
    param_1[3] = uVar4;
    local_170[0] = 0;
    *(undefined1 *)(param_1 + 4) = uVar5;
    local_168 = 0;
    param_1[5] = uVar9;
    *(undefined1 *)(param_1 + 6) = uVar6;
    local_160 = 0;
    *(undefined4 *)(param_1 + 0x28) = 7;
    FUN_0072ac38(local_170);
                    /* try { // try from 00846e4c to 00846e4f has its CatchHandler @ 00846ed0 */
    FUN_006b91d4(0);
    FUN_00846ee4(param_2);
    iVar8 = *(int *)(param_2 + 7);
  }
  *(int *)(param_1 + 0x2a) = iVar8;
  *(undefined4 *)(param_2 + 7) = 6;
  if (*(long *)(lVar7 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00846ee4  FUN_00846ee4  size=140

void FUN_00846ee4(long param_1)

{
  long *plVar1;
  long lVar2;
  
  FUN_0072ac38(param_1 + 0x20);
  plVar1 = *(long **)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  plVar1 = (long *)(param_1 + 0x10);
                    /* try { // try from 00846f18 to 00846f1b has its CatchHandler @ 00846f70 */
  FUN_006b91d4(*plVar1);
  if (*plVar1 != 0) {
    FUN_00fd90b4();
    *plVar1 = 0;
  }
  plVar1 = *(long **)(param_1 + 8);
  if ((plVar1 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 00846f84  FUN_00846f84  size=12

void FUN_00846f84(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00846f8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))();
  return;
}


// ==== 00846f90  FUN_00846f90  size=20

void FUN_00846f90(long *param_1)

{
  if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00846f9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 8))();
    return;
  }
  return;
}


// ==== 00846fa4  FUN_00846fa4  size=412

/* WARNING: Removing unreachable block (ram,0x008470d4) */
/* WARNING: Removing unreachable block (ram,0x008470b4) */
/* WARNING: Removing unreachable block (ram,0x008470e4) */
/* WARNING: Removing unreachable block (ram,0x008470f4) */

void FUN_00846fa4(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined1 local_38 [8];
  undefined8 local_30;
  undefined1 local_28;
  
  FUN_01910b30(param_2 + 0xc);
  if (*(long *)(param_2 + 0x50) == 0) {
    *(long *)(param_2 + 0x58) = *(long *)(param_2 + 0x58) + -1;
    *(undefined1 *)param_1 = 0;
    *(undefined4 *)(param_1 + 7) = 4;
  }
  else {
    lVar10 = *(long *)(param_2 + 0x48) * 0x38;
    uVar1 = *(long *)(param_2 + 0x48) + 1;
    uVar3 = 0;
    if (*(ulong *)(param_2 + 0x40) <= uVar1) {
      uVar3 = *(ulong *)(param_2 + 0x40);
    }
    puVar2 = (undefined8 *)(*(long *)(param_2 + 0x38) + lVar10);
    *(ulong *)(param_2 + 0x48) = uVar1 - uVar3;
    *(long *)(param_2 + 0x50) = *(long *)(param_2 + 0x50) + -1;
    uVar6 = *puVar2;
    uVar7 = puVar2[1];
    uVar8 = puVar2[2];
    *puVar2 = 0;
    puVar2[1] = 0;
    uVar9 = puVar2[3];
    puVar2[2] = 0;
    puVar2[3] = 0;
    local_38[0] = *(undefined1 *)(puVar2 + 4);
    *(undefined1 *)(puVar2 + 4) = 0;
    local_30 = puVar2[5];
    puVar2[5] = 0;
    local_28 = *(undefined1 *)(puVar2 + 6);
    *(undefined1 *)(puVar2 + 6) = 0;
    FUN_00846ee4(*(long *)(param_2 + 0x38) + lVar10);
    *(undefined1 *)param_1 = 0;
                    /* try { // try from 00847054 to 00847057 has its CatchHandler @ 0084714c */
    puVar5 = (undefined4 *)FUN_01765d64();
    uVar4 = local_30;
    *(undefined4 *)(param_1 + 7) = *puVar5;
    *param_1 = uVar6;
    param_1[1] = uVar7;
    *(undefined1 *)(param_1 + 4) = local_38[0];
    local_38[0] = 0;
    param_1[2] = uVar8;
    param_1[3] = uVar9;
    local_30 = 0;
    param_1[5] = uVar4;
    *(undefined1 *)(param_1 + 6) = local_28;
    local_28 = 0;
    FUN_0072ac38(local_38);
                    /* try { // try from 008470c8 to 008470cb has its CatchHandler @ 00847140 */
    FUN_006b91d4(0);
  }
  FUN_01910b6c(param_2 + 0xc);
  return;
}


// ==== 008471e8  FUN_008471e8  size=172

void FUN_008471e8(undefined1 *param_1,undefined8 param_2,code *param_3)

{
  long lVar1;
  undefined1 auStack_a0 [8];
  long *local_98;
  undefined1 auStack_90 [40];
  void *local_68;
  void *local_60;
  undefined1 auStack_40 [24];
  int local_28;
  
  (*param_3)(auStack_a0);
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x150) = 6;
                    /* try { // try from 0084720c to 00847217 has its CatchHandler @ 00847294 */
  FUN_008472fc(param_1,auStack_a0);
  if (local_28 == 0) {
    FUN_0072fe0c(auStack_40);
    if (local_68 != (void *)0x0) {
      local_60 = local_68;
      free(local_68);
    }
    FUN_0072b6f4(auStack_90);
    if ((local_98 != (long *)0x0) &&
       (lVar1 = FUN_0192a880(0xffffffffffffffff,local_98 + 1), lVar1 == 0)) {
      (**(code **)(*local_98 + 0x10))(local_98);
      FUN_01910a4c(local_98);
      return;
    }
  }
  return;
}


// ==== 008472fc  FUN_008472fc  size=464

/* WARNING: Removing unreachable block (ram,0x0084744c) */
/* WARNING: Removing unreachable block (ram,0x0084745c) */

void FUN_008472fc(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  long lVar7;
  void *__ptr;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 local_180 [8];
  undefined8 local_178;
  undefined1 local_170;
  undefined1 local_168;
  undefined8 local_160;
  void *local_158;
  void *local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined1 local_130 [8];
  undefined8 local_128;
  undefined1 local_120;
  undefined4 local_50;
  long local_38;
  
  lVar7 = tpidr_el0;
  local_38 = *(long *)(lVar7 + 0x28);
  if (*(int *)(param_2 + 0xf) == 0) {
    local_168 = *(undefined1 *)(param_2 + 5);
    uVar1 = *param_2;
    uVar2 = param_2[1];
    *param_2 = 0;
    param_2[1] = 0;
    uVar3 = *(undefined1 *)(param_2 + 2);
    *(undefined1 *)(param_2 + 2) = 0;
    uVar10 = param_2[3];
    param_2[3] = 0;
    uVar4 = *(undefined1 *)(param_2 + 4);
    *(undefined1 *)(param_2 + 4) = 0;
    local_160 = param_2[6];
    uStack_138 = param_2[0xb];
    local_140 = param_2[10];
    uVar14 = param_2[8];
    uVar13 = param_2[7];
    uVar11 = param_2[9];
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[7] = 0;
    uVar5 = *(undefined1 *)(param_2 + 0xc);
    *(undefined1 *)(param_2 + 0xc) = 0;
    uVar9 = param_2[0xd];
    param_2[0xd] = 0;
    uVar6 = *(undefined1 *)(param_2 + 0xe);
    *(undefined1 *)(param_2 + 0xe) = 0;
    local_50 = 8;
    *param_1 = uVar1;
    param_1[1] = uVar2;
    local_180[0] = 0;
    *(undefined1 *)(param_1 + 2) = uVar3;
    local_178 = 0;
    param_1[3] = uVar10;
    *(undefined1 *)(param_1 + 4) = uVar4;
    local_170 = 0;
    *(undefined1 *)(param_1 + 5) = local_168;
    param_1[6] = local_160;
    param_1[8] = uVar14;
    param_1[7] = uVar13;
    param_1[9] = uVar11;
    local_158 = (void *)0x0;
    local_150 = (void *)0x0;
    local_148 = 0;
    param_1[0xb] = uStack_138;
    param_1[10] = local_140;
    local_130[0] = 0;
    *(undefined1 *)(param_1 + 0xc) = uVar5;
    local_128 = 0;
    param_1[0xd] = uVar9;
    *(undefined1 *)(param_1 + 0xe) = uVar6;
    local_120 = 0;
    *(undefined4 *)(param_1 + 0x28) = 8;
    FUN_0072fe0c(local_130);
    if (local_158 != (void *)0x0) {
      local_150 = local_158;
      free(local_158);
    }
    FUN_0072b6f4(local_180);
    FUN_0072fe0c(param_2 + 0xc);
    __ptr = (void *)param_2[7];
    if (__ptr != (void *)0x0) {
      param_2[8] = __ptr;
      free(__ptr);
    }
    FUN_0072b6f4(param_2 + 2);
    plVar12 = (long *)param_2[1];
    if ((plVar12 != (long *)0x0) &&
       (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar12 + 1), lVar8 == 0)) {
      (**(code **)(*plVar12 + 0x10))(plVar12);
      FUN_01910a4c(plVar12);
    }
  }
  *(undefined4 *)(param_1 + 0x2a) = *(undefined4 *)(param_2 + 0xf);
  *(undefined4 *)(param_2 + 0xf) = 6;
  if (*(long *)(lVar7 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 008474cc  FUN_008474cc  size=12

void FUN_008474cc(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008474d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))();
  return;
}


// ==== 008474d8  FUN_008474d8  size=20

void FUN_008474d8(long *param_1)

{
  if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008474e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 8))();
    return;
  }
  return;
}


// ==== 008474ec  FUN_008474ec  size=336

void FUN_008474ec(undefined8 *param_1,long param_2)

{
  long *plVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined8 local_98;
  long *local_90;
  undefined1 local_88 [8];
  undefined8 local_80;
  undefined1 local_78;
  undefined1 local_70;
  undefined8 local_68;
  void *local_60;
  void *pvStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined1 local_38 [8];
  undefined8 local_30;
  undefined1 local_28;
  
  FUN_01910b30(param_2 + 0xc);
  if (*(long *)(param_2 + 0x50) == 0) {
    *(long *)(param_2 + 0x58) = *(long *)(param_2 + 0x58) + -1;
    *(undefined1 *)param_1 = 0;
    *(undefined4 *)(param_1 + 0xf) = 4;
  }
  else {
                    /* try { // try from 00847514 to 0084751f has its CatchHandler @ 00847698 */
    FUN_008476ac(&local_98,param_2);
    *(undefined1 *)param_1 = 0;
                    /* try { // try from 00847524 to 00847527 has its CatchHandler @ 0084763c */
    puVar4 = (undefined4 *)FUN_01765d64();
    uVar3 = local_30;
    uVar2 = local_88[0];
    *(undefined4 *)(param_1 + 0xf) = *puVar4;
    *param_1 = local_98;
    param_1[1] = local_90;
    param_1[3] = local_80;
    *(undefined1 *)(param_1 + 4) = local_78;
    param_1[8] = pvStack_58;
    param_1[7] = local_60;
    param_1[6] = local_68;
    param_1[9] = local_50;
    *(undefined1 *)(param_1 + 0xc) = local_38[0];
    local_98 = 0;
    local_90 = (long *)0x0;
    local_88[0] = 0;
    local_80 = 0;
    local_78 = 0;
    *(undefined1 *)(param_1 + 2) = uVar2;
    local_60 = (void *)0x0;
    pvStack_58 = (void *)0x0;
    local_50 = 0;
    *(undefined1 *)(param_1 + 5) = local_70;
    local_38[0] = 0;
    local_30 = 0;
    param_1[0xd] = uVar3;
    param_1[0xb] = uStack_40;
    param_1[10] = local_48;
    *(undefined1 *)(param_1 + 0xe) = local_28;
    local_28 = 0;
    FUN_0072fe0c(local_38);
    if (local_60 != (void *)0x0) {
      pvStack_58 = local_60;
      free(local_60);
    }
    FUN_0072b6f4(local_88);
    plVar1 = local_90;
    if ((local_90 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,local_90 + 1), lVar5 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_01910a4c(plVar1);
    }
  }
  FUN_01910b6c(param_2 + 0xc);
  return;
}


// ==== 008476ac  FUN_008476ac  size=312

void FUN_008476ac(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  undefined1 uVar4;
  void *__ptr;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  
  lVar5 = *(long *)(param_2 + 0x48);
  uVar3 = 0;
  if (*(ulong *)(param_2 + 0x40) <= lVar5 + 1U) {
    uVar3 = *(ulong *)(param_2 + 0x40);
  }
  puVar1 = (undefined8 *)(*(long *)(param_2 + 0x38) + lVar5 * 0x78);
  *(ulong *)(param_2 + 0x48) = (lVar5 + 1U) - uVar3;
  *(long *)(param_2 + 0x50) = *(long *)(param_2 + 0x50) + -1;
  uVar6 = puVar1[1];
  *param_1 = *puVar1;
  param_1[1] = uVar6;
  uVar4 = *(undefined1 *)(puVar1 + 2);
  *puVar1 = 0;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  *(undefined1 *)(param_1 + 2) = uVar4;
  uVar6 = puVar1[3];
  puVar1[3] = 0;
  param_1[3] = uVar6;
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(puVar1 + 4);
  *(undefined1 *)(puVar1 + 4) = 0;
  *(undefined1 *)(param_1 + 5) = *(undefined1 *)(puVar1 + 5);
  param_1[6] = puVar1[6];
  uVar6 = puVar1[7];
  param_1[8] = puVar1[8];
  param_1[7] = uVar6;
  param_1[9] = puVar1[9];
  uVar6 = puVar1[10];
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  param_1[0xb] = puVar1[0xb];
  param_1[10] = uVar6;
  uVar4 = *(undefined1 *)(puVar1 + 0xc);
  *(undefined1 *)(puVar1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0xc) = uVar4;
  uVar6 = puVar1[0xd];
  puVar1[0xd] = 0;
  param_1[0xd] = uVar6;
  *(undefined1 *)(param_1 + 0xe) = *(undefined1 *)(puVar1 + 0xe);
  *(undefined1 *)(puVar1 + 0xe) = 0;
  lVar8 = *(long *)(param_2 + 0x38);
  lVar2 = lVar8 + lVar5 * 0x78;
  FUN_0072fe0c(lVar2 + 0x60);
  __ptr = *(void **)(lVar2 + 0x38);
  if (__ptr != (void *)0x0) {
    *(void **)(lVar8 + lVar5 * 0x78 + 0x40) = __ptr;
    free(__ptr);
  }
  lVar8 = lVar8 + lVar5 * 0x78;
  FUN_0072b6f4(lVar8 + 0x10);
  plVar7 = *(long **)(lVar8 + 8);
  if ((plVar7 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar5 == 0))
  {
    (**(code **)(*plVar7 + 0x10))(plVar7);
    FUN_01910a4c(plVar7);
    return;
  }
  return;
}


// ==== 008477e4  FUN_008477e4  size=356

void FUN_008477e4(undefined8 *param_1,undefined8 param_2,ulong *param_3,long *param_4,
                 undefined4 *param_5)

{
  undefined1 *puVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined *puVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  undefined1 *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  
  puVar6 = (undefined8 *)FUN_0068b3fc(0x78);
  uVar14 = *param_3;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar14;
  *(undefined4 *)(puVar6 + 1) = *param_5;
  uVar10 = uVar14 * 0x140 | 0x10;
  *puVar6 = param_2;
  *(undefined8 *)((long)puVar6 + 0x2c) = 0;
  *(undefined8 *)((long)puVar6 + 0x24) = 0;
  *(undefined8 *)((long)puVar6 + 0x1c) = 0;
  *(undefined8 *)((long)puVar6 + 0x14) = 0;
  *(undefined8 *)((long)puVar6 + 0xc) = 0;
  if (SUB168(auVar3 * ZEXT816(0x140),8) != 0) {
    uVar10 = 0xffffffffffffffff;
  }
                    /* try { // try from 00847854 to 00847857 has its CatchHandler @ 00847964 */
  lVar7 = thunk_FUN_0068b3fc(uVar10);
  puVar1 = (undefined1 *)(lVar7 + 0x10);
  *(ulong *)(lVar7 + 8) = uVar14;
  if (uVar14 != 0) {
    uVar10 = uVar14 * 0x140 - 0x140;
    puVar9 = puVar1;
    if (0x13f < uVar10) {
      uVar2 = uVar10 / 0x140 + 1;
      uVar11 = uVar2 & 0x1fffffffffffffe;
      puVar9 = puVar1 + uVar11 * 0x140;
      uVar12 = uVar11;
      lVar13 = lVar7;
      do {
        *(undefined1 *)(lVar13 + 0x10) = 0;
        *(undefined1 *)(lVar13 + 0x150) = 0;
        uVar12 = uVar12 - 2;
        lVar13 = lVar13 + 0x280;
      } while (uVar12 != 0);
      if (uVar2 == uVar11) goto LAB_008478d8;
    }
    do {
      *puVar9 = 0;
      puVar9 = puVar9 + 0x140;
    } while ((undefined1 *)(uVar10 + lVar7 + 0x150) != puVar9);
  }
LAB_008478d8:
  puVar6[7] = puVar1;
  puVar6[8] = uVar14;
  puVar6[10] = 0;
  puVar6[0xb] = 0;
  puVar6[9] = 0;
  puVar4 = PTR_thunk_FUN_00847be0_01999c00;
  plVar8 = (long *)*param_4;
  plVar8[1] = (long)puVar6;
  plVar8[2] = (long)puVar4;
  plVar8[3] = (long)PTR_FUN_01999c08;
                    /* try { // try from 00847908 to 0084790b has its CatchHandler @ 00847948 */
  (**(code **)(*plVar8 + 0x10))();
  lVar7 = *param_4;
  *param_4 = 0;
  puVar5 = PTR_FUN_01999c18;
  puVar4 = PTR_FUN_01999c10;
  *param_1 = puVar6;
  param_1[1] = param_2;
  puVar6[0xc] = lVar7;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar6[0xd] = puVar4;
  puVar6[0xe] = puVar5;
  return;
}


// ==== 00847984  FUN_00847984  size=116

void FUN_00847984(undefined1 *param_1,undefined8 param_2,code *param_3)

{
  long lVar1;
  undefined1 auStack_180 [288];
  undefined1 auStack_60 [32];
  int local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (*param_3)(auStack_180);
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x150) = 6;
                    /* try { // try from 008479b4 to 008479bf has its CatchHandler @ 008479f8 */
  FUN_00847a18(param_1,auStack_180);
  if (local_40 == 0) {
    FUN_0072b8d0(auStack_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00847a18  FUN_00847a18  size=424

void FUN_00847a18(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 local_70 [8];
  undefined8 local_68;
  undefined1 local_60;
  undefined4 local_50;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (*(int *)(param_2 + 0x28) == 0) {
    uVar10 = param_2[1];
    uVar9 = *param_2;
    uVar8 = param_2[3];
    uVar7 = param_2[2];
    cVar1 = *(char *)(param_2 + 4);
    if (cVar1 != '\0') {
      uStack_148 = param_2[9];
      local_150 = param_2[8];
      uStack_138 = param_2[0xb];
      uStack_140 = param_2[10];
      uStack_158 = param_2[7];
      local_160 = param_2[6];
      uStack_128 = param_2[0xd];
      local_130 = param_2[0xc];
      local_118 = *(undefined4 *)(param_2 + 0xf);
      local_120 = param_2[0xe];
      uStack_d8 = param_2[0x17];
      local_e0 = param_2[0x16];
      uStack_c8 = param_2[0x19];
      uStack_d0 = param_2[0x18];
      uStack_f8 = param_2[0x13];
      local_100 = param_2[0x12];
      uStack_e8 = param_2[0x15];
      uStack_f0 = param_2[0x14];
      uStack_98 = param_2[0x1f];
      local_a0 = param_2[0x1e];
      uStack_88 = param_2[0x21];
      uStack_90 = param_2[0x20];
      uStack_b8 = param_2[0x1b];
      local_c0 = param_2[0x1a];
      uStack_a8 = param_2[0x1d];
      uStack_b0 = param_2[0x1c];
      uStack_108 = param_2[0x11];
      local_110 = param_2[0x10];
      *(undefined1 *)(param_2 + 4) = 0;
    }
    uVar6 = param_2[0x22];
    uVar2 = *(undefined1 *)(param_2 + 0x24);
    *(undefined1 *)(param_2 + 0x24) = 0;
    uVar5 = param_2[0x25];
    param_2[0x25] = 0;
    uVar3 = *(undefined1 *)(param_2 + 0x26);
    *(undefined1 *)(param_2 + 0x26) = 0;
    local_50 = 0x10;
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = uVar10;
    *param_1 = uVar9;
    param_1[3] = uVar8;
    param_1[2] = uVar7;
    if (cVar1 != '\0') {
      param_1[9] = uStack_148;
      param_1[8] = local_150;
      param_1[0xb] = uStack_138;
      param_1[10] = uStack_140;
      param_1[7] = uStack_158;
      param_1[6] = local_160;
      param_1[0xd] = uStack_128;
      param_1[0xc] = local_130;
      *(undefined4 *)(param_1 + 0xf) = local_118;
      param_1[0xe] = local_120;
      param_1[0x17] = uStack_d8;
      param_1[0x16] = local_e0;
      param_1[0x19] = uStack_c8;
      param_1[0x18] = uStack_d0;
      param_1[0x13] = uStack_f8;
      param_1[0x12] = local_100;
      param_1[0x15] = uStack_e8;
      param_1[0x14] = uStack_f0;
      param_1[0x1f] = uStack_98;
      param_1[0x1e] = local_a0;
      param_1[0x21] = uStack_88;
      param_1[0x20] = uStack_90;
      param_1[0x1b] = uStack_b8;
      param_1[0x1a] = local_c0;
      param_1[0x1d] = uStack_a8;
      param_1[0x1c] = uStack_b0;
      *(undefined1 *)(param_1 + 4) = 1;
      param_1[0x11] = uStack_108;
      param_1[0x10] = local_110;
    }
    param_1[0x22] = uVar6;
    local_70[0] = 0;
    *(undefined1 *)(param_1 + 0x24) = uVar2;
    local_68 = 0;
    param_1[0x25] = uVar5;
    *(undefined1 *)(param_1 + 0x26) = uVar3;
    local_60 = 0;
    *(undefined4 *)(param_1 + 0x28) = 0x10;
    FUN_0072b8d0(local_70);
    FUN_0072b8d0(param_2 + 0x24);
    if (*(char *)(param_2 + 4) != '\0') {
      *(undefined1 *)(param_2 + 4) = 0;
    }
  }
  *(undefined4 *)(param_1 + 0x2a) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_2 + 0x28) = 6;
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00847bc0  FUN_00847bc0  size=12

void FUN_00847bc0(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00847bc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))();
  return;
}


// ==== 00847bcc  FUN_00847bcc  size=20

void FUN_00847bcc(long *param_1)

{
  if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00847bd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 8))();
    return;
  }
  return;
}


// ==== 00847be0  FUN_00847be0  size=564

/* WARNING: Removing unreachable block (ram,0x00847dc4) */

void FUN_00847be0(undefined8 *param_1,long param_2)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long lVar12;
  char *pcVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 local_60 [8];
  undefined8 local_58;
  undefined1 local_50;
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  FUN_01910b30(param_2 + 0xc);
  if (*(long *)(param_2 + 0x50) == 0) {
    *(long *)(param_2 + 0x58) = *(long *)(param_2 + 0x58) + -1;
    *(undefined1 *)param_1 = 0;
    *(undefined4 *)(param_1 + 0x28) = 4;
  }
  else {
    lVar3 = *(long *)(param_2 + 0x48);
    lVar9 = *(long *)(param_2 + 0x38);
    uVar2 = 0;
    if (*(ulong *)(param_2 + 0x40) <= lVar3 + 1U) {
      uVar2 = *(ulong *)(param_2 + 0x40);
    }
    puVar10 = (undefined8 *)(lVar9 + lVar3 * 0x140);
    *(ulong *)(param_2 + 0x48) = (lVar3 + 1U) - uVar2;
    *(long *)(param_2 + 0x50) = *(long *)(param_2 + 0x50) + -1;
    uVar17 = puVar10[1];
    uVar16 = *puVar10;
    uVar15 = puVar10[3];
    uVar14 = puVar10[2];
    bVar1 = *(char *)(puVar10 + 4) != '\0';
    if (bVar1) {
      lVar12 = lVar9 + lVar3 * 0x140;
      uStack_138 = *(undefined8 *)(lVar12 + 0x48);
      local_140 = *(undefined8 *)(lVar12 + 0x40);
      uStack_128 = *(undefined8 *)(lVar12 + 0x58);
      local_130 = *(undefined8 *)(lVar12 + 0x50);
      uStack_148 = *(undefined8 *)(lVar12 + 0x38);
      local_150 = *(undefined8 *)(lVar12 + 0x30);
      uStack_118 = *(undefined8 *)(lVar12 + 0x68);
      local_120 = *(undefined8 *)(lVar12 + 0x60);
      local_108 = *(undefined4 *)(lVar12 + 0x78);
      local_110 = *(undefined8 *)(lVar12 + 0x70);
      uStack_e8 = *(undefined8 *)(lVar12 + 0x98);
      local_f0 = *(undefined8 *)(lVar12 + 0x90);
      uStack_d8 = *(undefined8 *)(lVar12 + 0xa8);
      local_e0 = *(undefined8 *)(lVar12 + 0xa0);
      uStack_c8 = *(undefined8 *)(lVar12 + 0xb8);
      local_d0 = *(undefined8 *)(lVar12 + 0xb0);
      uStack_b8 = *(undefined8 *)(lVar12 + 200);
      local_c0 = *(undefined8 *)(lVar12 + 0xc0);
      uStack_a8 = *(undefined8 *)(lVar12 + 0xd8);
      local_b0 = *(undefined8 *)(lVar12 + 0xd0);
      uStack_98 = *(undefined8 *)(lVar12 + 0xe8);
      uStack_a0 = *(undefined8 *)(lVar12 + 0xe0);
      uStack_88 = *(undefined8 *)(lVar12 + 0xf8);
      local_90 = *(undefined8 *)(lVar12 + 0xf0);
      uStack_78 = *(undefined8 *)(lVar12 + 0x108);
      uStack_80 = *(undefined8 *)(lVar12 + 0x100);
      uStack_f8 = *(undefined8 *)(lVar12 + 0x88);
      local_100 = *(undefined8 *)(lVar12 + 0x80);
      *(char *)(puVar10 + 4) = '\0';
    }
    lVar9 = lVar9 + lVar3 * 0x140;
    uVar11 = *(undefined8 *)(lVar9 + 0x110);
    local_60[0] = *(undefined1 *)(lVar9 + 0x120);
    *(undefined1 *)(lVar9 + 0x120) = 0;
    local_58 = *(undefined8 *)(lVar9 + 0x128);
    *(undefined8 *)(lVar9 + 0x128) = 0;
    local_50 = *(undefined1 *)(lVar9 + 0x130);
    *(undefined1 *)(lVar9 + 0x130) = 0;
    lVar9 = *(long *)(param_2 + 0x38) + lVar3 * 0x140;
    FUN_0072b8d0(lVar9 + 0x120);
    pcVar13 = (char *)(lVar9 + 0x20);
    if (*pcVar13 != '\0') {
      *pcVar13 = '\0';
    }
    *(undefined1 *)param_1 = 0;
                    /* try { // try from 00847d10 to 00847d13 has its CatchHandler @ 00847e14 */
    puVar8 = (undefined4 *)FUN_01765d64();
    uVar7 = local_58;
    uVar6 = local_60[0];
    uVar4 = *puVar8;
    *(undefined1 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 0x28) = uVar4;
    param_1[1] = uVar17;
    *param_1 = uVar16;
    param_1[3] = uVar15;
    param_1[2] = uVar14;
    if (bVar1) {
      param_1[7] = uStack_148;
      param_1[6] = local_150;
      param_1[9] = uStack_138;
      param_1[8] = local_140;
      param_1[0xb] = uStack_128;
      param_1[10] = local_130;
      param_1[0xd] = uStack_118;
      param_1[0xc] = local_120;
      *(undefined1 *)(param_1 + 4) = 1;
      param_1[0x1f] = uStack_88;
      param_1[0x1e] = local_90;
      param_1[0x21] = uStack_78;
      param_1[0x20] = uStack_80;
      param_1[0x1b] = uStack_a8;
      param_1[0x1a] = local_b0;
      param_1[0x1d] = uStack_98;
      param_1[0x1c] = uStack_a0;
      param_1[0x15] = uStack_d8;
      param_1[0x14] = local_e0;
      param_1[0x17] = uStack_c8;
      param_1[0x16] = local_d0;
      *(undefined4 *)(param_1 + 0xf) = local_108;
      param_1[0xe] = local_110;
      param_1[0x19] = uStack_b8;
      param_1[0x18] = local_c0;
      param_1[0x11] = uStack_f8;
      param_1[0x10] = local_100;
      param_1[0x13] = uStack_e8;
      param_1[0x12] = local_f0;
    }
    local_60[0] = 0;
    local_58 = 0;
    param_1[0x22] = uVar11;
    *(undefined1 *)(param_1 + 0x24) = uVar6;
    param_1[0x25] = uVar7;
    *(undefined1 *)(param_1 + 0x26) = local_50;
    local_50 = 0;
    FUN_0072b8d0(local_60);
  }
  FUN_01910b6c(param_2 + 0xc);
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00847e44  FUN_00847e44  size=172

void FUN_00847e44(undefined1 *param_1,undefined8 param_2,code *param_3)

{
  long lVar1;
  undefined1 auStack_90 [8];
  long *local_88;
  undefined1 auStack_80 [40];
  void *local_58;
  void *local_50;
  undefined1 auStack_40 [24];
  int local_28;
  
  (*param_3)(auStack_90);
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x150) = 6;
                    /* try { // try from 00847e68 to 00847e73 has its CatchHandler @ 00847ef0 */
  FUN_00847f58(param_1,auStack_90);
  if (local_28 == 0) {
    FUN_007303d0(auStack_40);
    if (local_58 != (void *)0x0) {
      local_50 = local_58;
      free(local_58);
    }
    FUN_0072b6f4(auStack_80);
    if ((local_88 != (long *)0x0) &&
       (lVar1 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar1 == 0)) {
      (**(code **)(*local_88 + 0x10))(local_88);
      FUN_01910a4c(local_88);
      return;
    }
  }
  return;
}


// ==== 00847f58  FUN_00847f58  size=448

/* WARNING: Removing unreachable block (ram,0x00848098) */
/* WARNING: Removing unreachable block (ram,0x008480a8) */

void FUN_00847f58(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  long lVar7;
  undefined8 uVar8;
  void *__ptr;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 local_180 [8];
  undefined8 local_178;
  undefined1 local_170;
  undefined1 local_168;
  undefined2 local_160;
  void *local_158;
  void *local_150;
  undefined8 local_148;
  undefined1 local_140 [8];
  undefined8 local_138;
  undefined1 local_130;
  undefined4 local_50;
  long local_38;
  
  lVar7 = tpidr_el0;
  local_38 = *(long *)(lVar7 + 0x28);
  if (*(int *)(param_2 + 0xd) == 0) {
    local_168 = *(undefined1 *)(param_2 + 5);
    uVar1 = *param_2;
    uVar2 = param_2[1];
    *param_2 = 0;
    param_2[1] = 0;
    uVar3 = *(undefined1 *)(param_2 + 2);
    *(undefined1 *)(param_2 + 2) = 0;
    uVar10 = param_2[3];
    param_2[3] = 0;
    uVar4 = *(undefined1 *)(param_2 + 4);
    *(undefined1 *)(param_2 + 4) = 0;
    local_160 = *(undefined2 *)(param_2 + 6);
    uVar14 = param_2[8];
    uVar13 = param_2[7];
    uVar11 = param_2[9];
    uVar5 = *(undefined1 *)(param_2 + 10);
    uVar8 = param_2[0xb];
    uVar6 = *(undefined1 *)(param_2 + 0xc);
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[7] = 0;
    *(undefined1 *)(param_2 + 10) = 0;
    param_2[0xb] = 0;
    *(undefined1 *)(param_2 + 0xc) = 0;
    local_50 = 0xb;
    *param_1 = uVar1;
    param_1[1] = uVar2;
    local_180[0] = 0;
    *(undefined1 *)(param_1 + 2) = uVar3;
    local_178 = 0;
    param_1[3] = uVar10;
    *(undefined1 *)(param_1 + 4) = uVar4;
    local_170 = 0;
    *(undefined1 *)(param_1 + 5) = local_168;
    *(undefined2 *)(param_1 + 6) = local_160;
    param_1[8] = uVar14;
    param_1[7] = uVar13;
    param_1[9] = uVar11;
    local_158 = (void *)0x0;
    local_150 = (void *)0x0;
    local_140[0] = 0;
    local_148 = 0;
    *(undefined1 *)(param_1 + 10) = uVar5;
    local_138 = 0;
    param_1[0xb] = uVar8;
    *(undefined1 *)(param_1 + 0xc) = uVar6;
    local_130 = 0;
    *(undefined4 *)(param_1 + 0x28) = 0xb;
    FUN_007303d0(local_140);
    if (local_158 != (void *)0x0) {
      local_150 = local_158;
      free(local_158);
    }
    FUN_0072b6f4(local_180);
    FUN_007303d0(param_2 + 10);
    __ptr = (void *)param_2[7];
    if (__ptr != (void *)0x0) {
      param_2[8] = __ptr;
      free(__ptr);
    }
    FUN_0072b6f4(param_2 + 2);
    plVar12 = (long *)param_2[1];
    if ((plVar12 != (long *)0x0) &&
       (lVar9 = FUN_0192a880(0xffffffffffffffff,plVar12 + 1), lVar9 == 0)) {
      (**(code **)(*plVar12 + 0x10))(plVar12);
      FUN_01910a4c(plVar12);
    }
  }
  *(undefined4 *)(param_1 + 0x2a) = *(undefined4 *)(param_2 + 0xd);
  *(undefined4 *)(param_2 + 0xd) = 6;
  if (*(long *)(lVar7 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00848118  FUN_00848118  size=12

void FUN_00848118(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00848120. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))();
  return;
}


// ==== 00848124  FUN_00848124  size=20

void FUN_00848124(long *param_1)

{
  if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00848130. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 8))();
    return;
  }
  return;
}


// ==== 00848138  FUN_00848138  size=328

void FUN_00848138(undefined8 *param_1,long param_2)

{
  long *plVar1;
  undefined1 uVar2;
  void *pvVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined8 local_88;
  long *local_80;
  undefined1 local_78 [8];
  undefined8 local_70;
  undefined1 local_68;
  undefined1 local_60;
  undefined2 local_58;
  void *local_50;
  void *pvStack_48;
  undefined8 local_40;
  undefined1 local_38 [8];
  undefined8 local_30;
  undefined1 local_28;
  
  FUN_01910b30(param_2 + 0xc);
  if (*(long *)(param_2 + 0x50) == 0) {
    *(long *)(param_2 + 0x58) = *(long *)(param_2 + 0x58) + -1;
    *(undefined1 *)param_1 = 0;
    *(undefined4 *)(param_1 + 0xd) = 4;
  }
  else {
                    /* try { // try from 00848160 to 0084816b has its CatchHandler @ 008482dc */
    FUN_008482f0(&local_88,param_2);
    *(undefined1 *)param_1 = 0;
                    /* try { // try from 00848170 to 00848173 has its CatchHandler @ 00848280 */
    puVar6 = (undefined4 *)FUN_01765d64();
    uVar5 = local_30;
    pvVar4 = pvStack_48;
    pvVar3 = local_50;
    uVar2 = local_78[0];
    *(undefined4 *)(param_1 + 0xd) = *puVar6;
    *param_1 = local_88;
    param_1[1] = local_80;
    param_1[3] = local_70;
    *(undefined1 *)(param_1 + 4) = local_68;
    *(undefined2 *)(param_1 + 6) = local_58;
    param_1[9] = local_40;
    *(undefined1 *)(param_1 + 10) = local_38[0];
    local_88 = 0;
    local_80 = (long *)0x0;
    local_78[0] = 0;
    local_70 = 0;
    local_68 = 0;
    *(undefined1 *)(param_1 + 2) = uVar2;
    local_50 = (void *)0x0;
    pvStack_48 = (void *)0x0;
    local_40 = 0;
    *(undefined1 *)(param_1 + 5) = local_60;
    local_38[0] = 0;
    local_30 = 0;
    param_1[0xb] = uVar5;
    param_1[8] = pvVar4;
    param_1[7] = pvVar3;
    *(undefined1 *)(param_1 + 0xc) = local_28;
    local_28 = 0;
    FUN_007303d0(local_38);
    if (local_50 != (void *)0x0) {
      pvStack_48 = local_50;
      free(local_50);
    }
    FUN_0072b6f4(local_78);
    plVar1 = local_80;
    if ((local_80 != (long *)0x0) &&
       (lVar7 = FUN_0192a880(0xffffffffffffffff,local_80 + 1), lVar7 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_01910a4c(plVar1);
    }
  }
  FUN_01910b6c(param_2 + 0xc);
  return;
}


// ==== 008482f0  FUN_008482f0  size=304

void FUN_008482f0(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  undefined1 uVar4;
  void *__ptr;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  
  lVar5 = *(long *)(param_2 + 0x48);
  uVar3 = 0;
  if (*(ulong *)(param_2 + 0x40) <= lVar5 + 1U) {
    uVar3 = *(ulong *)(param_2 + 0x40);
  }
  puVar1 = (undefined8 *)(*(long *)(param_2 + 0x38) + lVar5 * 0x68);
  *(ulong *)(param_2 + 0x48) = (lVar5 + 1U) - uVar3;
  *(long *)(param_2 + 0x50) = *(long *)(param_2 + 0x50) + -1;
  uVar6 = puVar1[1];
  *param_1 = *puVar1;
  param_1[1] = uVar6;
  uVar4 = *(undefined1 *)(puVar1 + 2);
  *puVar1 = 0;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  *(undefined1 *)(param_1 + 2) = uVar4;
  uVar6 = puVar1[3];
  puVar1[3] = 0;
  param_1[3] = uVar6;
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(puVar1 + 4);
  *(undefined1 *)(puVar1 + 4) = 0;
  *(undefined1 *)(param_1 + 5) = *(undefined1 *)(puVar1 + 5);
  *(undefined2 *)(param_1 + 6) = *(undefined2 *)(puVar1 + 6);
  uVar6 = puVar1[7];
  param_1[8] = puVar1[8];
  param_1[7] = uVar6;
  param_1[9] = puVar1[9];
  uVar4 = *(undefined1 *)(puVar1 + 10);
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  *(undefined1 *)(puVar1 + 10) = 0;
  *(undefined1 *)(param_1 + 10) = uVar4;
  uVar6 = puVar1[0xb];
  puVar1[0xb] = 0;
  param_1[0xb] = uVar6;
  *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(puVar1 + 0xc);
  *(undefined1 *)(puVar1 + 0xc) = 0;
  lVar8 = *(long *)(param_2 + 0x38);
  lVar2 = lVar8 + lVar5 * 0x68;
  FUN_007303d0(lVar2 + 0x50);
  __ptr = *(void **)(lVar2 + 0x38);
  if (__ptr != (void *)0x0) {
    *(void **)(lVar8 + lVar5 * 0x68 + 0x40) = __ptr;
    free(__ptr);
  }
  lVar8 = lVar8 + lVar5 * 0x68;
  FUN_0072b6f4(lVar8 + 0x10);
  plVar7 = *(long **)(lVar8 + 8);
  if ((plVar7 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar5 == 0))
  {
    (**(code **)(*plVar7 + 0x10))(plVar7);
    FUN_01910a4c(plVar7);
    return;
  }
  return;
}


// ==== 00848424  FUN_00848424  size=84

void FUN_00848424(undefined1 *param_1,undefined8 param_2,code *param_3)

{
  undefined1 auStack_50 [56];
  int local_18;
  
  (*param_3)(auStack_50);
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x150) = 6;
                    /* try { // try from 00848444 to 0084844f has its CatchHandler @ 00848478 */
  FUN_00848494(param_1,auStack_50);
  if (local_18 != 0) {
    return;
  }
  FUN_008485e0(auStack_50);
  return;
}


// ==== 00848494  FUN_00848494  size=312

/* WARNING: Removing unreachable block (ram,0x00848554) */
/* WARNING: Removing unreachable block (ram,0x00848538) */
/* WARNING: Removing unreachable block (ram,0x00848564) */
/* WARNING: Removing unreachable block (ram,0x00848574) */

void FUN_00848494(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  long lVar7;
  int iVar8;
  undefined8 uVar9;
  undefined1 local_170 [8];
  undefined8 local_168;
  undefined1 local_160;
  undefined4 local_50;
  long local_38;
  
  lVar7 = tpidr_el0;
  local_38 = *(long *)(lVar7 + 0x28);
  iVar8 = *(int *)(param_2 + 7);
  if (iVar8 == 0) {
    uVar1 = *param_2;
    uVar3 = param_2[1];
    uVar2 = param_2[2];
    uVar4 = param_2[3];
    uVar5 = *(undefined1 *)(param_2 + 4);
    uVar9 = param_2[5];
    uVar6 = *(undefined1 *)(param_2 + 6);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    *(undefined1 *)(param_2 + 4) = 0;
    param_2[5] = 0;
    *(undefined1 *)(param_2 + 6) = 0;
    local_50 = 0xc;
    *param_1 = uVar1;
    param_1[1] = uVar3;
    param_1[2] = uVar2;
    param_1[3] = uVar4;
    local_170[0] = 0;
    *(undefined1 *)(param_1 + 4) = uVar5;
    local_168 = 0;
    param_1[5] = uVar9;
    *(undefined1 *)(param_1 + 6) = uVar6;
    local_160 = 0;
    *(undefined4 *)(param_1 + 0x28) = 0xc;
    FUN_0072b39c(local_170);
                    /* try { // try from 00848548 to 0084854b has its CatchHandler @ 008485cc */
    FUN_006b91d4(0);
    FUN_008485e0(param_2);
    iVar8 = *(int *)(param_2 + 7);
  }
  *(int *)(param_1 + 0x2a) = iVar8;
  *(undefined4 *)(param_2 + 7) = 6;
  if (*(long *)(lVar7 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 008485e0  FUN_008485e0  size=140

void FUN_008485e0(long param_1)

{
  long *plVar1;
  long lVar2;
  
  FUN_0072b39c(param_1 + 0x20);
  plVar1 = *(long **)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  plVar1 = (long *)(param_1 + 0x10);
                    /* try { // try from 00848614 to 00848617 has its CatchHandler @ 0084866c */
  FUN_006b91d4(*plVar1);
  if (*plVar1 != 0) {
    FUN_00fd90b4();
    *plVar1 = 0;
  }
  plVar1 = *(long **)(param_1 + 8);
  if ((plVar1 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 00848680  FUN_00848680  size=12

void FUN_00848680(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00848688. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))();
  return;
}


// ==== 0084868c  FUN_0084868c  size=20

void FUN_0084868c(long *param_1)

{
  if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00848698. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 8))();
    return;
  }
  return;
}


// ==== 008486a0  FUN_008486a0  size=412

/* WARNING: Removing unreachable block (ram,0x008487d0) */
/* WARNING: Removing unreachable block (ram,0x008487b0) */
/* WARNING: Removing unreachable block (ram,0x008487e0) */
/* WARNING: Removing unreachable block (ram,0x008487f0) */

void FUN_008486a0(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined1 local_38 [8];
  undefined8 local_30;
  undefined1 local_28;
  
  FUN_01910b30(param_2 + 0xc);
  if (*(long *)(param_2 + 0x50) == 0) {
    *(long *)(param_2 + 0x58) = *(long *)(param_2 + 0x58) + -1;
    *(undefined1 *)param_1 = 0;
    *(undefined4 *)(param_1 + 7) = 4;
  }
  else {
    lVar10 = *(long *)(param_2 + 0x48) * 0x38;
    uVar1 = *(long *)(param_2 + 0x48) + 1;
    uVar3 = 0;
    if (*(ulong *)(param_2 + 0x40) <= uVar1) {
      uVar3 = *(ulong *)(param_2 + 0x40);
    }
    puVar2 = (undefined8 *)(*(long *)(param_2 + 0x38) + lVar10);
    *(ulong *)(param_2 + 0x48) = uVar1 - uVar3;
    *(long *)(param_2 + 0x50) = *(long *)(param_2 + 0x50) + -1;
    uVar6 = *puVar2;
    uVar7 = puVar2[1];
    uVar8 = puVar2[2];
    *puVar2 = 0;
    puVar2[1] = 0;
    uVar9 = puVar2[3];
    puVar2[2] = 0;
    puVar2[3] = 0;
    local_38[0] = *(undefined1 *)(puVar2 + 4);
    *(undefined1 *)(puVar2 + 4) = 0;
    local_30 = puVar2[5];
    puVar2[5] = 0;
    local_28 = *(undefined1 *)(puVar2 + 6);
    *(undefined1 *)(puVar2 + 6) = 0;
    FUN_008485e0(*(long *)(param_2 + 0x38) + lVar10);
    *(undefined1 *)param_1 = 0;
                    /* try { // try from 00848750 to 00848753 has its CatchHandler @ 00848848 */
    puVar5 = (undefined4 *)FUN_01765d64();
    uVar4 = local_30;
    *(undefined4 *)(param_1 + 7) = *puVar5;
    *param_1 = uVar6;
    param_1[1] = uVar7;
    *(undefined1 *)(param_1 + 4) = local_38[0];
    local_38[0] = 0;
    param_1[2] = uVar8;
    param_1[3] = uVar9;
    local_30 = 0;
    param_1[5] = uVar4;
    *(undefined1 *)(param_1 + 6) = local_28;
    local_28 = 0;
    FUN_0072b39c(local_38);
                    /* try { // try from 008487c4 to 008487c7 has its CatchHandler @ 0084883c */
    FUN_006b91d4(0);
  }
  FUN_01910b6c(param_2 + 0xc);
  return;
}


// ==== 008488e4  FUN_008488e4  size=168

void FUN_008488e4(undefined1 *param_1,undefined8 param_2,code *param_3)

{
  long lVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 local_1a0 [8];
  undefined8 local_198;
  undefined1 local_190;
  int local_188;
  undefined1 local_180 [8];
  undefined8 local_178;
  undefined1 local_170;
  undefined4 local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (*param_3)(local_1a0);
  uVar4 = local_190;
  uVar3 = local_198;
  uVar2 = local_1a0[0];
  *param_1 = 0;
  if (local_188 == 0) {
    local_1a0[0] = 0;
    local_198 = 0;
    local_190 = 0;
    local_180[0] = 0;
    local_178 = 0;
    local_170 = 0;
    local_40 = 0xd;
    *param_1 = uVar2;
    *(undefined8 *)(param_1 + 8) = uVar3;
    param_1[0x10] = uVar4;
    *(undefined4 *)(param_1 + 0x140) = 0xd;
    FUN_0072b6f4(local_180);
    FUN_0072b6f4(local_1a0);
  }
  *(int *)(param_1 + 0x150) = local_188;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0084898c  FUN_0084898c  size=12

void FUN_0084898c(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00848994. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))();
  return;
}


// ==== 00848998  FUN_00848998  size=20

void FUN_00848998(long *param_1)

{
  if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008489a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 8))();
    return;
  }
  return;
}


// ==== 008489ac  FUN_008489ac  size=236

void FUN_008489ac(undefined1 *param_1,long param_2)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  undefined1 local_70 [8];
  undefined8 local_68;
  undefined1 local_60;
  undefined1 local_58 [8];
  undefined8 local_50;
  undefined1 local_48;
  
  FUN_01910b30(param_2 + 8);
  bVar2 = *(byte *)(param_2 + 0x60);
  *(byte *)(param_2 + 0x60) = bVar2 & 0xfd;
  if ((bVar2 & 1) == 0) {
    *param_1 = 0;
    *(undefined4 *)(param_1 + 0x18) = 4;
  }
  else {
    *(byte *)(param_2 + 0x60) = bVar2 & 0xfc;
    puVar5 = (undefined1 *)(param_2 + 0x30);
    uVar1 = *puVar5;
    uVar6 = *(undefined8 *)(param_2 + 0x38);
    uVar3 = *(undefined1 *)(param_2 + 0x40);
    *puVar5 = 0;
    *(undefined8 *)(param_2 + 0x38) = 0;
    *(undefined1 *)(param_2 + 0x40) = 0;
    FUN_0072b6f4(puVar5);
    local_58[0] = 0;
    local_50 = 0;
    local_48 = 0;
    *param_1 = 0;
    local_70[0] = uVar1;
    local_68 = uVar6;
    local_60 = uVar3;
                    /* try { // try from 00848a38 to 00848a3b has its CatchHandler @ 00848a98 */
    puVar4 = (undefined4 *)FUN_01765d64();
    uVar6 = local_68;
    uVar1 = local_70[0];
    local_70[0] = 0;
    local_68 = 0;
    *(undefined4 *)(param_1 + 0x18) = *puVar4;
    *param_1 = uVar1;
    *(undefined8 *)(param_1 + 8) = uVar6;
    param_1[0x10] = local_60;
    local_60 = 0;
    FUN_0072b6f4(local_70);
    FUN_0072b6f4(local_58);
  }
  FUN_01910b6c(param_2 + 8);
  return;
}


// ==== 00848abc  FUN_00848abc  size=468

uint FUN_00848abc(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  
  FUN_01910b30(param_1 + 0xc);
  if (*(ulong *)(param_1 + 0x50) < *(ulong *)(param_1 + 0x40)) {
                    /* try { // try from 00848aec to 00848aef has its CatchHandler @ 00848c90 */
    uVar4 = FUN_0084afe8();
    uVar8 = (uint)uVar4;
    uVar1 = *(long *)(param_1 + 0x48) + *(long *)(param_1 + 0x50);
    *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x50) + 1;
    uVar6 = 0;
    if (*(ulong *)(param_1 + 0x40) <= uVar1) {
      uVar6 = *(ulong *)(param_1 + 0x40);
    }
    puVar5 = (undefined8 *)(*(long *)(param_1 + 0x38) + (uVar1 - uVar6) * 0x78);
    *puVar5 = *param_2;
    puVar5[1] = param_2[1];
    uVar3 = *(undefined1 *)(param_2 + 2);
    *param_2 = 0;
    param_2[1] = 0;
    *(undefined1 *)(param_2 + 2) = 0;
    *(undefined1 *)(puVar5 + 2) = uVar3;
    uVar7 = param_2[3];
    param_2[3] = 0;
    puVar5[3] = uVar7;
    *(undefined1 *)(puVar5 + 4) = *(undefined1 *)(param_2 + 4);
    *(undefined1 *)(param_2 + 4) = 0;
    *(undefined1 *)(puVar5 + 5) = *(undefined1 *)(param_2 + 5);
    uVar7 = param_2[6];
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[6] = uVar7;
    puVar5[7] = 0;
    puVar5[7] = param_2[7];
    puVar5[8] = param_2[8];
    puVar5[9] = param_2[9];
    uVar7 = param_2[10];
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    puVar5[0xb] = param_2[0xb];
    puVar5[10] = uVar7;
    uVar3 = *(undefined1 *)(param_2 + 0xc);
    *(undefined1 *)(param_2 + 0xc) = 0;
    *(undefined1 *)(puVar5 + 0xc) = uVar3;
    uVar7 = param_2[0xd];
    param_2[0xd] = 0;
    puVar5[0xd] = uVar7;
    *(undefined1 *)(puVar5 + 0xe) = *(undefined1 *)(param_2 + 0xe);
    *(undefined1 *)(param_2 + 0xe) = 0;
    uVar9 = (uint)((ulong)uVar4 >> 8);
    if (*(long *)(param_1 + 0x58) == 0) {
      uVar8 = uVar8 | 2;
      uVar9 = uVar9 & 0xffffff;
    }
    else {
      *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + -1;
      uVar9 = uVar9 & 0xffffff;
    }
  }
  else {
                    /* try { // try from 00848bcc to 00848c6f has its CatchHandler @ 00848c94 */
    uVar4 = FUN_0084afe8();
    iVar2 = *(int *)(param_1 + 8);
    uVar9 = (uint)((ulong)uVar4 >> 8);
    uVar8 = (uint)uVar4;
    if (iVar2 == 0) {
      uVar6 = (*(long *)(param_1 + 0x50) + *(long *)(param_1 + 0x48)) - 1;
      uVar1 = 0;
      if (*(ulong *)(param_1 + 0x40) <= uVar6) {
        uVar1 = *(ulong *)(param_1 + 0x40);
      }
      FUN_00848ca8(*(long *)(param_1 + 0x38) + (uVar6 - uVar1) * 0x78,param_2);
    }
    else if (iVar2 == 1) {
      uVar1 = 0;
      if (*(ulong *)(param_1 + 0x40) <= *(ulong *)(param_1 + 0x48)) {
        uVar1 = *(ulong *)(param_1 + 0x40);
      }
      FUN_00848ca8(*(long *)(param_1 + 0x38) + (*(ulong *)(param_1 + 0x48) - uVar1) * 0x78,param_2);
      uVar1 = *(long *)(param_1 + 0x48) + 1;
      uVar6 = 0;
      if (*(ulong *)(param_1 + 0x40) <= uVar1) {
        uVar6 = *(ulong *)(param_1 + 0x40);
      }
      *(ulong *)(param_1 + 0x48) = uVar1 - uVar6;
    }
    else if (iVar2 == 2) {
      uVar8 = uVar8 | 1;
    }
  }
  FUN_01910b6c(param_1 + 0xc);
  return uVar8 & 0xff | uVar9 << 8;
}


// ==== 00848ca8  FUN_00848ca8  size=336

undefined8 * FUN_00848ca8(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 uVar2;
  long lVar3;
  void *__ptr;
  undefined8 uVar4;
  long *plVar5;
  undefined1 local_48 [8];
  undefined8 local_40;
  undefined1 local_38;
  
  uVar4 = *param_2;
  uVar1 = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  plVar5 = (long *)param_1[1];
  *param_1 = uVar4;
  param_1[1] = uVar1;
  if ((plVar5 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  FUN_00846b08(param_1 + 2,param_2 + 2);
  __ptr = (void *)param_1[7];
  *(undefined1 *)(param_1 + 5) = *(undefined1 *)(param_2 + 5);
  param_1[6] = param_2[6];
  if (__ptr != (void *)0x0) {
    param_1[8] = __ptr;
    free(__ptr);
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
  }
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  uVar4 = param_2[10];
  *(undefined8 *)((long)param_1 + 0x56) = *(undefined8 *)((long)param_2 + 0x56);
  param_1[10] = uVar4;
  if (param_2 != param_1) {
    local_48[0] = *(undefined1 *)(param_1 + 0xc);
    *(undefined1 *)(param_1 + 0xc) = 0;
    local_40 = param_1[0xd];
    param_1[0xd] = 0;
    local_38 = *(undefined1 *)(param_1 + 0xe);
    *(undefined1 *)(param_1 + 0xe) = 0;
    FUN_0072fe0c(local_48);
    lVar3 = param_1[0xd];
    if (lVar3 != 0) {
      if (*(char *)(param_1 + 0xc) == '\0') {
        FUN_00fd90b4();
        lVar3 = param_1[0xd];
      }
                    /* try { // try from 00848db4 to 00848db7 has its CatchHandler @ 00848df8 */
      FUN_007301b0(lVar3);
      param_1[0xd] = 0;
    }
    uVar2 = *(undefined1 *)(param_2 + 0xc);
    *(undefined1 *)(param_2 + 0xc) = 0;
    *(undefined1 *)(param_1 + 0xc) = uVar2;
    uVar4 = param_2[0xd];
    param_2[0xd] = 0;
    param_1[0xd] = uVar4;
    *(undefined1 *)(param_1 + 0xe) = *(undefined1 *)(param_2 + 0xe);
    *(undefined1 *)(param_2 + 0xe) = 0;
  }
  return param_1;
}


// ==== 00848dfc  FUN_00848dfc  size=464

uint FUN_00848dfc(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  uint uVar9;
  uint uVar10;
  
  FUN_01910b30(param_1 + 0xc);
  if (*(ulong *)(param_1 + 0x50) < *(ulong *)(param_1 + 0x40)) {
                    /* try { // try from 00848e2c to 00848e2f has its CatchHandler @ 00848fcc */
    uVar5 = FUN_0084afe8();
    uVar9 = (uint)uVar5;
    uVar1 = *(long *)(param_1 + 0x48) + *(long *)(param_1 + 0x50);
    *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x50) + 1;
    uVar7 = 0;
    if (*(ulong *)(param_1 + 0x40) <= uVar1) {
      uVar7 = *(ulong *)(param_1 + 0x40);
    }
    puVar6 = (undefined8 *)(*(long *)(param_1 + 0x38) + (uVar1 - uVar7) * 0x68);
    *puVar6 = *param_2;
    puVar6[1] = param_2[1];
    uVar3 = *(undefined1 *)(param_2 + 2);
    *param_2 = 0;
    param_2[1] = 0;
    *(undefined1 *)(param_2 + 2) = 0;
    *(undefined1 *)(puVar6 + 2) = uVar3;
    uVar8 = param_2[3];
    param_2[3] = 0;
    puVar6[3] = uVar8;
    *(undefined1 *)(puVar6 + 4) = *(undefined1 *)(param_2 + 4);
    *(undefined1 *)(param_2 + 4) = 0;
    *(undefined1 *)(puVar6 + 5) = *(undefined1 *)(param_2 + 5);
    uVar4 = *(undefined2 *)(param_2 + 6);
    puVar6[8] = 0;
    puVar6[9] = 0;
    puVar6[7] = 0;
    *(undefined2 *)(puVar6 + 6) = uVar4;
    puVar6[7] = param_2[7];
    puVar6[8] = param_2[8];
    puVar6[9] = param_2[9];
    uVar3 = *(undefined1 *)(param_2 + 10);
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    *(undefined1 *)(param_2 + 10) = 0;
    *(undefined1 *)(puVar6 + 10) = uVar3;
    uVar8 = param_2[0xb];
    param_2[0xb] = 0;
    puVar6[0xb] = uVar8;
    *(undefined1 *)(puVar6 + 0xc) = *(undefined1 *)(param_2 + 0xc);
    *(undefined1 *)(param_2 + 0xc) = 0;
    uVar10 = (uint)((ulong)uVar5 >> 8);
    if (*(long *)(param_1 + 0x58) == 0) {
      uVar9 = uVar9 | 2;
      uVar10 = uVar10 & 0xffffff;
    }
    else {
      *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + -1;
      uVar10 = uVar10 & 0xffffff;
    }
  }
  else {
                    /* try { // try from 00848f08 to 00848fab has its CatchHandler @ 00848fd0 */
    uVar5 = FUN_0084afe8();
    iVar2 = *(int *)(param_1 + 8);
    uVar10 = (uint)((ulong)uVar5 >> 8);
    uVar9 = (uint)uVar5;
    if (iVar2 == 0) {
      uVar7 = (*(long *)(param_1 + 0x50) + *(long *)(param_1 + 0x48)) - 1;
      uVar1 = 0;
      if (*(ulong *)(param_1 + 0x40) <= uVar7) {
        uVar1 = *(ulong *)(param_1 + 0x40);
      }
      FUN_00848fe4(*(long *)(param_1 + 0x38) + (uVar7 - uVar1) * 0x68,param_2);
    }
    else if (iVar2 == 1) {
      uVar1 = 0;
      if (*(ulong *)(param_1 + 0x40) <= *(ulong *)(param_1 + 0x48)) {
        uVar1 = *(ulong *)(param_1 + 0x40);
      }
      FUN_00848fe4(*(long *)(param_1 + 0x38) + (*(ulong *)(param_1 + 0x48) - uVar1) * 0x68,param_2);
      uVar1 = *(long *)(param_1 + 0x48) + 1;
      uVar7 = 0;
      if (*(ulong *)(param_1 + 0x40) <= uVar1) {
        uVar7 = *(ulong *)(param_1 + 0x40);
      }
      *(ulong *)(param_1 + 0x48) = uVar1 - uVar7;
    }
    else if (iVar2 == 2) {
      uVar9 = uVar9 | 1;
    }
  }
  FUN_01910b6c(param_1 + 0xc);
  return uVar9 & 0xff | uVar10 << 8;
}


// ==== 00848fe4  FUN_00848fe4  size=320

undefined8 * FUN_00848fe4(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 uVar2;
  long lVar3;
  void *__ptr;
  undefined8 uVar4;
  long *plVar5;
  undefined1 local_48 [8];
  undefined8 local_40;
  undefined1 local_38;
  
  uVar4 = *param_2;
  uVar1 = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  plVar5 = (long *)param_1[1];
  *param_1 = uVar4;
  param_1[1] = uVar1;
  if ((plVar5 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  FUN_00846b08(param_1 + 2,param_2 + 2);
  __ptr = (void *)param_1[7];
  *(undefined1 *)(param_1 + 5) = *(undefined1 *)(param_2 + 5);
  *(undefined2 *)(param_1 + 6) = *(undefined2 *)(param_2 + 6);
  if (__ptr != (void *)0x0) {
    param_1[8] = __ptr;
    free(__ptr);
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
  }
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  if (param_2 != param_1) {
    local_48[0] = *(undefined1 *)(param_1 + 10);
    *(undefined1 *)(param_1 + 10) = 0;
    local_40 = param_1[0xb];
    param_1[0xb] = 0;
    local_38 = *(undefined1 *)(param_1 + 0xc);
    *(undefined1 *)(param_1 + 0xc) = 0;
    FUN_007303d0(local_48);
    lVar3 = param_1[0xb];
    if (lVar3 != 0) {
      if (*(char *)(param_1 + 10) == '\0') {
        FUN_00fd90b4();
        lVar3 = param_1[0xb];
      }
                    /* try { // try from 008490e0 to 008490e3 has its CatchHandler @ 00849124 */
      FUN_0073065c(lVar3);
      param_1[0xb] = 0;
    }
    uVar2 = *(undefined1 *)(param_2 + 10);
    *(undefined1 *)(param_2 + 10) = 0;
    *(undefined1 *)(param_1 + 10) = uVar2;
    uVar4 = param_2[0xb];
    param_2[0xb] = 0;
    param_1[0xb] = uVar4;
    *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(param_2 + 0xc);
    *(undefined1 *)(param_2 + 0xc) = 0;
  }
  return param_1;
}


// ==== 00849128  FUN_00849128  size=392

uint FUN_00849128(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  
  FUN_01910b30(param_1 + 0xc);
  if (*(ulong *)(param_1 + 0x50) < *(ulong *)(param_1 + 0x40)) {
                    /* try { // try from 00849158 to 0084915b has its CatchHandler @ 008492b0 */
    uVar4 = FUN_0084afe8();
    uVar8 = (uint)uVar4;
    uVar1 = *(long *)(param_1 + 0x48) + *(long *)(param_1 + 0x50);
    *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x50) + 1;
    uVar6 = 0;
    if (*(ulong *)(param_1 + 0x40) <= uVar1) {
      uVar6 = *(ulong *)(param_1 + 0x40);
    }
    puVar5 = (undefined8 *)(*(long *)(param_1 + 0x38) + (uVar1 - uVar6) * 0x38);
    *puVar5 = *param_2;
    puVar5[1] = param_2[1];
    *param_2 = 0;
    param_2[1] = 0;
    puVar5[2] = param_2[2];
    uVar7 = param_2[3];
    param_2[2] = 0;
    param_2[3] = 0;
    puVar5[3] = uVar7;
    uVar3 = *(undefined1 *)(param_2 + 4);
    *(undefined1 *)(param_2 + 4) = 0;
    *(undefined1 *)(puVar5 + 4) = uVar3;
    uVar7 = param_2[5];
    param_2[5] = 0;
    puVar5[5] = uVar7;
    *(undefined1 *)(puVar5 + 6) = *(undefined1 *)(param_2 + 6);
    *(undefined1 *)(param_2 + 6) = 0;
    uVar9 = (uint)((ulong)uVar4 >> 8);
    if (*(long *)(param_1 + 0x58) == 0) {
      uVar8 = uVar8 | 2;
      uVar9 = uVar9 & 0xffffff;
    }
    else {
      *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + -1;
      uVar9 = uVar9 & 0xffffff;
    }
  }
  else {
                    /* try { // try from 008491ec to 0084928f has its CatchHandler @ 008492b4 */
    uVar4 = FUN_0084afe8();
    iVar2 = *(int *)(param_1 + 8);
    uVar9 = (uint)((ulong)uVar4 >> 8);
    uVar8 = (uint)uVar4;
    if (iVar2 == 0) {
      uVar6 = (*(long *)(param_1 + 0x50) + *(long *)(param_1 + 0x48)) - 1;
      uVar1 = 0;
      if (*(ulong *)(param_1 + 0x40) <= uVar6) {
        uVar1 = *(ulong *)(param_1 + 0x40);
      }
      FUN_008492c8(*(long *)(param_1 + 0x38) + (uVar6 - uVar1) * 0x38,param_2);
    }
    else if (iVar2 == 1) {
      uVar1 = 0;
      if (*(ulong *)(param_1 + 0x40) <= *(ulong *)(param_1 + 0x48)) {
        uVar1 = *(ulong *)(param_1 + 0x40);
      }
      FUN_008492c8(*(long *)(param_1 + 0x38) + (*(ulong *)(param_1 + 0x48) - uVar1) * 0x38,param_2);
      uVar1 = *(long *)(param_1 + 0x48) + 1;
      uVar6 = 0;
      if (*(ulong *)(param_1 + 0x40) <= uVar1) {
        uVar6 = *(ulong *)(param_1 + 0x40);
      }
      *(ulong *)(param_1 + 0x48) = uVar1 - uVar6;
    }
    else if (iVar2 == 2) {
      uVar8 = uVar8 | 1;
    }
  }
  FUN_01910b6c(param_1 + 0xc);
  return uVar8 & 0xff | uVar9 << 8;
}


// ==== 008492c8  FUN_008492c8  size=160

void FUN_008492c8(long param_1,long param_2)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 local_38 [8];
  undefined8 local_30;
  undefined1 local_28;
  
  FUN_0084936c();
  if (param_1 != param_2) {
    local_38[0] = *(undefined1 *)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0x20) = 0;
    local_30 = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x28) = 0;
    local_28 = *(undefined1 *)(param_1 + 0x30);
    *(undefined1 *)(param_1 + 0x30) = 0;
    FUN_0072ac38(local_38);
    lVar2 = *(long *)(param_1 + 0x28);
    if (lVar2 != 0) {
      if (*(char *)(param_1 + 0x20) == '\0') {
        FUN_00fd90b4();
        lVar2 = *(long *)(param_1 + 0x28);
      }
                    /* try { // try from 0084932c to 0084932f has its CatchHandler @ 00849368 */
      FUN_0072b0ac(lVar2);
      *(undefined8 *)(param_1 + 0x28) = 0;
    }
    uVar1 = *(undefined1 *)(param_2 + 0x20);
    *(undefined1 *)(param_2 + 0x20) = 0;
    *(undefined1 *)(param_1 + 0x20) = uVar1;
    uVar3 = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_2 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x28) = uVar3;
    *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)(param_2 + 0x30);
    *(undefined1 *)(param_2 + 0x30) = 0;
  }
  return;
}


// ==== 0084936c  FUN_0084936c  size=160

undefined8 * FUN_0084936c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  
  uVar3 = *param_2;
  uVar1 = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  plVar4 = (long *)param_1[1];
  *param_1 = uVar3;
  param_1[1] = uVar1;
  if ((plVar4 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
                    /* try { // try from 008493bc to 008493bf has its CatchHandler @ 0084940c */
  FUN_006b91d4(param_1[2]);
  if (param_1[2] != 0) {
    FUN_00fd90b4();
    param_1[2] = 0;
  }
  uVar3 = param_2[2];
  param_2[2] = 0;
  param_1[2] = uVar3;
  uVar3 = param_2[3];
  param_2[3] = 0;
  plVar4 = (long *)param_1[3];
  param_1[3] = uVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  return param_1;
}


// ==== 00849410  FUN_00849410  size=392

uint FUN_00849410(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  
  FUN_01910b30(param_1 + 0xc);
  if (*(ulong *)(param_1 + 0x50) < *(ulong *)(param_1 + 0x40)) {
                    /* try { // try from 00849440 to 00849443 has its CatchHandler @ 00849598 */
    uVar4 = FUN_0084afe8();
    uVar8 = (uint)uVar4;
    uVar1 = *(long *)(param_1 + 0x48) + *(long *)(param_1 + 0x50);
    *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x50) + 1;
    uVar6 = 0;
    if (*(ulong *)(param_1 + 0x40) <= uVar1) {
      uVar6 = *(ulong *)(param_1 + 0x40);
    }
    puVar5 = (undefined8 *)(*(long *)(param_1 + 0x38) + (uVar1 - uVar6) * 0x38);
    *puVar5 = *param_2;
    puVar5[1] = param_2[1];
    *param_2 = 0;
    param_2[1] = 0;
    puVar5[2] = param_2[2];
    uVar7 = param_2[3];
    param_2[2] = 0;
    param_2[3] = 0;
    puVar5[3] = uVar7;
    uVar3 = *(undefined1 *)(param_2 + 4);
    *(undefined1 *)(param_2 + 4) = 0;
    *(undefined1 *)(puVar5 + 4) = uVar3;
    uVar7 = param_2[5];
    param_2[5] = 0;
    puVar5[5] = uVar7;
    *(undefined1 *)(puVar5 + 6) = *(undefined1 *)(param_2 + 6);
    *(undefined1 *)(param_2 + 6) = 0;
    uVar9 = (uint)((ulong)uVar4 >> 8);
    if (*(long *)(param_1 + 0x58) == 0) {
      uVar8 = uVar8 | 2;
      uVar9 = uVar9 & 0xffffff;
    }
    else {
      *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + -1;
      uVar9 = uVar9 & 0xffffff;
    }
  }
  else {
                    /* try { // try from 008494d4 to 00849577 has its CatchHandler @ 0084959c */
    uVar4 = FUN_0084afe8();
    iVar2 = *(int *)(param_1 + 8);
    uVar9 = (uint)((ulong)uVar4 >> 8);
    uVar8 = (uint)uVar4;
    if (iVar2 == 0) {
      uVar6 = (*(long *)(param_1 + 0x50) + *(long *)(param_1 + 0x48)) - 1;
      uVar1 = 0;
      if (*(ulong *)(param_1 + 0x40) <= uVar6) {
        uVar1 = *(ulong *)(param_1 + 0x40);
      }
      FUN_008495b0(*(long *)(param_1 + 0x38) + (uVar6 - uVar1) * 0x38,param_2);
    }
    else if (iVar2 == 1) {
      uVar1 = 0;
      if (*(ulong *)(param_1 + 0x40) <= *(ulong *)(param_1 + 0x48)) {
        uVar1 = *(ulong *)(param_1 + 0x40);
      }
      FUN_008495b0(*(long *)(param_1 + 0x38) + (*(ulong *)(param_1 + 0x48) - uVar1) * 0x38,param_2);
      uVar1 = *(long *)(param_1 + 0x48) + 1;
      uVar6 = 0;
      if (*(ulong *)(param_1 + 0x40) <= uVar1) {
        uVar6 = *(ulong *)(param_1 + 0x40);
      }
      *(ulong *)(param_1 + 0x48) = uVar1 - uVar6;
    }
    else if (iVar2 == 2) {
      uVar8 = uVar8 | 1;
    }
  }
  FUN_01910b6c(param_1 + 0xc);
  return uVar8 & 0xff | uVar9 << 8;
}


// ==== 008495b0  FUN_008495b0  size=160

void FUN_008495b0(long param_1,long param_2)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 local_38 [8];
  undefined8 local_30;
  undefined1 local_28;
  
  FUN_0084936c();
  if (param_1 != param_2) {
    local_38[0] = *(undefined1 *)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0x20) = 0;
    local_30 = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x28) = 0;
    local_28 = *(undefined1 *)(param_1 + 0x30);
    *(undefined1 *)(param_1 + 0x30) = 0;
    FUN_0072b39c(local_38);
    lVar2 = *(long *)(param_1 + 0x28);
    if (lVar2 != 0) {
      if (*(char *)(param_1 + 0x20) == '\0') {
        FUN_00fd90b4();
        lVar2 = *(long *)(param_1 + 0x28);
      }
                    /* try { // try from 00849614 to 00849617 has its CatchHandler @ 00849650 */
      FUN_0072b5fc(lVar2);
      *(undefined8 *)(param_1 + 0x28) = 0;
    }
    uVar1 = *(undefined1 *)(param_2 + 0x20);
    *(undefined1 *)(param_2 + 0x20) = 0;
    *(undefined1 *)(param_1 + 0x20) = uVar1;
    uVar3 = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_2 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x28) = uVar3;
    *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)(param_2 + 0x30);
    *(undefined1 *)(param_2 + 0x30) = 0;
  }
  return;
}


// ==== 00849d9c  FUN_00849d9c  size=132

void FUN_00849d9c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01999c30 + 0x10);
  FUN_0084a50c(param_1 + 0x33);
  FUN_0084a358(param_1 + 0x32);
  FUN_0084a358(param_1 + 0x31);
  FUN_0084a358(param_1 + 0x30);
  FUN_0084a358(param_1 + 0x2f);
  FUN_0084a358(param_1 + 0x2e);
  FUN_0084a358(param_1 + 0x2d);
  FUN_0084a358(param_1 + 0x2c);
  FUN_0084a358(param_1 + 0x2b);
  FUN_0084a020(param_1 + 1);
  free(param_1);
  return;
}


// ==== 00849e20  FUN_00849e20  size=36

void FUN_00849e20(long param_1,undefined8 param_2,undefined8 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00849e40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x1d8))(param_2,param_3,1,PTR_FUN_01999c40,param_1);
  return;
}


// ==== 0084a020  FUN_0084a020  size=700

void FUN_0084a020(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  
  puVar1 = PTR_DAT_01997970;
  if (*(long *)(param_1 + 0xe8) != 0) {
    FUN_0192a790(0xffffffff,PTR_DAT_01997970 + (long)*(int *)(param_1 + 0xf8) * 4);
  }
  plVar3 = *(long **)(param_1 + 0xf0);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    lVar2 = *(long *)(param_1 + 200);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    lVar2 = *(long *)(param_1 + 200);
  }
  if (lVar2 != 0) {
    FUN_0192a790(0xffffffff,puVar1 + (long)*(int *)(param_1 + 0xd8) * 4);
  }
  plVar3 = *(long **)(param_1 + 0xd0);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    lVar2 = *(long *)(param_1 + 0xa8);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    lVar2 = *(long *)(param_1 + 0xa8);
  }
  if (lVar2 != 0) {
    FUN_0192a790(0xffffffff,puVar1 + (long)*(int *)(param_1 + 0xb8) * 4);
  }
  plVar3 = *(long **)(param_1 + 0xb0);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    lVar2 = *(long *)(param_1 + 0x88);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    lVar2 = *(long *)(param_1 + 0x88);
  }
  if (lVar2 != 0) {
    FUN_0192a790(0xffffffff,puVar1 + (long)*(int *)(param_1 + 0x98) * 4);
  }
  plVar3 = *(long **)(param_1 + 0x90);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    lVar2 = *(long *)(param_1 + 0x68);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    lVar2 = *(long *)(param_1 + 0x68);
  }
  if (lVar2 != 0) {
    FUN_0192a790(0xffffffff,puVar1 + (long)*(int *)(param_1 + 0x78) * 4);
  }
  plVar3 = *(long **)(param_1 + 0x70);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    lVar2 = *(long *)(param_1 + 0x48);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    lVar2 = *(long *)(param_1 + 0x48);
  }
  if (lVar2 != 0) {
    FUN_0192a790(0xffffffff,puVar1 + (long)*(int *)(param_1 + 0x58) * 4);
  }
  plVar3 = *(long **)(param_1 + 0x50);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    lVar2 = *(long *)(param_1 + 0x28);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    lVar2 = *(long *)(param_1 + 0x28);
  }
  if (lVar2 != 0) {
    FUN_0192a790(0xffffffff,puVar1 + (long)*(int *)(param_1 + 0x38) * 4);
  }
  plVar3 = *(long **)(param_1 + 0x30);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    lVar2 = *(long *)(param_1 + 8);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    lVar2 = *(long *)(param_1 + 8);
  }
  if (lVar2 != 0) {
    FUN_0192a790(0xffffffff,puVar1 + (long)*(int *)(param_1 + 0x18) * 4);
  }
  plVar3 = *(long **)(param_1 + 0x10);
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    return;
  }
  return;
}


// ==== 0084a2dc  FUN_0084a2dc  size=124

void FUN_0084a2dc(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01999c30 + 0x10);
  FUN_0084a50c(param_1 + 0x33);
  FUN_0084a358(param_1 + 0x32);
  FUN_0084a358(param_1 + 0x31);
  FUN_0084a358(param_1 + 0x30);
  FUN_0084a358(param_1 + 0x2f);
  FUN_0084a358(param_1 + 0x2e);
  FUN_0084a358(param_1 + 0x2d);
  FUN_0084a358(param_1 + 0x2c);
  FUN_0084a358(param_1 + 0x2b);
  FUN_0084a020(param_1 + 1);
  return;
}


// ==== 0084a358  FUN_0084a358  size=228

void FUN_0084a358(long *param_1)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  undefined1 auStack_48 [16];
  long local_38;
  long lStack_30;
  undefined8 local_18;
  
  lVar3 = *param_1;
  if (lVar3 != 0) {
    if ((*(byte *)(lVar3 + 0x70) & 1) == 0) {
      local_18 = 0;
      lVar3 = *(long *)(lVar3 + 0x10);
      FUN_018f5594(&local_18);
      if ((lVar3 == 0) && (0 < *(long *)(*param_1 + 8))) {
        uVar1 = FUN_018f5654();
                    /* try { // try from 0084a3ec to 0084a3f7 has its CatchHandler @ 0084a48c */
        FUN_018f56cc(auStack_48,4,uVar1);
        plVar2 = (long *)FUN_01920e78(0x20);
        FUN_01911408(plVar2,auStack_48);
        *plVar2 = (long)(PTR_DAT_01998770 + 0x10);
        plVar2[3] = lStack_30;
        plVar2[2] = local_38;
                    /* try { // try from 0084a424 to 0084a43b has its CatchHandler @ 0084a43c */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar2,PTR_DAT_01997cd8,PTR_thunk_FUN_01923760_01997ce0);
      }
    }
    param_1 = (long *)*param_1;
    lVar3 = FUN_0192a880(0xffffffffffffffff,param_1 + 1);
    if (lVar3 == 0) {
      (**(code **)(*param_1 + 0x10))(param_1);
      return;
    }
  }
  return;
}


// ==== 0084a490  FUN_0084a490  size=124

void FUN_0084a490(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  if ((*(byte *)(param_1 + 0xe) & 1) != 0) {
    if (param_1[0x10] != 0) {
      FUN_0192a790(0xffffffff,PTR_DAT_01997970 + (long)(int)param_1[0x12] * 4);
    }
    plVar2 = (long *)param_1[0x11];
    if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0084a508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}


// ==== 0084a50c  FUN_0084a50c  size=396

void FUN_0084a50c(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[7];
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    plVar2 = (long *)param_1[6];
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    plVar2 = (long *)param_1[6];
  }
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
  }
  plVar2 = (long *)param_1[5];
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    plVar2 = (long *)param_1[4];
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    plVar2 = (long *)param_1[4];
  }
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
  }
  plVar2 = (long *)param_1[3];
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    plVar2 = (long *)param_1[2];
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    plVar2 = (long *)param_1[2];
  }
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
  }
  plVar2 = (long *)param_1[1];
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    param_1 = (long *)*param_1;
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    param_1 = (long *)*param_1;
  }
  if ((param_1 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,param_1 + 1), lVar1 == 0)
     ) {
                    /* WARNING: Could not recover jumptable at 0x0084a670. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x10))(param_1);
    return;
  }
  return;
}


// ==== 0084a698  FUN_0084a698  size=16

void FUN_0084a698(uint param_1,undefined8 param_2)

{
  FUN_0084a6a8(param_2,param_1 & 1);
  return;
}


// ==== 0084a6a8  FUN_0084a6a8  size=424

void FUN_0084a6a8(long param_1,ulong param_2)

{
  undefined *puVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  undefined1 auStack_70 [8];
  long local_68;
  long *local_60;
  int local_58;
  
  *(undefined4 *)(param_1 + 0x150) = 0;
  uVar3 = FUN_0192a670(0,param_1 + 0x108);
  puVar1 = PTR_DAT_01997970;
  if (0 < (int)uVar3) {
    uVar7 = (ulong)uVar3;
    if ((param_2 & 1) == 0) {
      plVar6 = (long *)(param_1 + 0x158);
      do {
        local_68 = 0;
        local_60 = (long *)0x0;
        local_58 = 6;
        if (*plVar6 == 0) goto LAB_0084a840;
                    /* try { // try from 0084a7d0 to 0084a7d7 has its CatchHandler @ 0084a854 */
        FUN_0084a8b4(*plVar6,auStack_70);
        if (local_68 != 0) {
          FUN_0192a790(0xffffffff,puVar1 + (long)local_58 * 4);
        }
        plVar2 = local_60;
        if ((local_60 != (long *)0x0) &&
           (lVar5 = FUN_0192a880(0xffffffffffffffff,local_60 + 1), lVar5 == 0)) {
          (**(code **)(*plVar2 + 0x10))(plVar2);
          FUN_01910a4c(plVar2);
        }
        uVar7 = uVar7 - 1;
        plVar6 = plVar6 + 1;
      } while (uVar7 != 0);
    }
    else {
      lVar5 = param_1 + 8;
      plVar6 = (long *)(param_1 + 0x158);
      do {
        if (*(long *)(lVar5 + 8) == 0) {
          local_68 = 0;
          local_60 = (long *)0x0;
          local_58 = 6;
          if (*plVar6 == 0) {
LAB_0084a840:
                    /* try { // try from 0084a840 to 0084a847 has its CatchHandler @ 0084a858 */
            local_58 = 6;
            local_60 = (long *)0x0;
            local_68 = 0;
                    /* WARNING: Subroutine does not return */
            FUN_006c4d64(3);
          }
                    /* try { // try from 0084a74c to 0084a753 has its CatchHandler @ 0084a850 */
          FUN_0084a8b4(*plVar6,auStack_70);
          if (local_68 != 0) {
            FUN_0192a790(0xffffffff,puVar1 + (long)local_58 * 4);
          }
          plVar2 = local_60;
          if ((local_60 != (long *)0x0) &&
             (lVar4 = FUN_0192a880(0xffffffffffffffff,local_60 + 1), lVar4 == 0)) {
            (**(code **)(*plVar2 + 0x10))(plVar2);
            FUN_01910a4c(plVar2);
          }
        }
        else {
          *(undefined4 *)(*(long *)(lVar5 + 8) + 0x90) = 2;
          if (*plVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_006c4d64(3);
          }
          FUN_0084a8b4(*plVar6,lVar5);
        }
        lVar5 = lVar5 + 0x20;
        uVar7 = uVar7 - 1;
        plVar6 = plVar6 + 1;
      } while (uVar7 != 0);
    }
  }
  return;
}


// ==== 0084a8b4  FUN_0084a8b4  size=196

void FUN_0084a8b4(long param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 local_28;
  
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_28 = 0;
    lVar3 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_28);
    if (lVar3 == 0) {
      iVar1 = *(int *)(param_2 + 0x18);
      *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_2 + 8) = 0;
      *(undefined8 *)(param_2 + 0x10) = 0;
      *(int *)(param_1 + 0x90) = iVar1;
      puVar2 = PTR_DAT_01997970;
      if ((*(int *)(param_2 + 0x18) != iVar1) && (*(long *)(param_1 + 0x80) != 0)) {
        FUN_0192a790(0xffffffff,PTR_DAT_01997970 + (long)*(int *)(param_2 + 0x18) * 4);
        FUN_0192a790(1,puVar2 + (long)iVar1 * 4);
      }
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 0084a970 to 0084a977 has its CatchHandler @ 0084a978 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 0084a98c  FUN_0084a98c  size=220

void FUN_0084a98c(void)

{
  byte bVar1;
  
  if ((DAT_019b9ad8 & 1) == 0) {
    bVar1 = DAT_019b9ac0 & 1;
  }
  else {
    free(DAT_019b9ae8);
    bVar1 = DAT_019b9ac0 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019b9ad0);
  }
  if ((DAT_019b9aa8 & 1) != 0) {
    free(DAT_019b9ab8);
  }
  if ((DAT_019b9a90 & 1) != 0) {
    free(DAT_019b9aa0);
  }
  if ((DAT_019b9a78 & 1) != 0) {
    free(DAT_019b9a88);
  }
  if ((DAT_019b9a60 & 1) == 0) {
    return;
  }
  free(DAT_019b9a70);
  return;
}


// ==== 0084aa68  FUN_0084aa68  size=220

void FUN_0084aa68(void)

{
  byte bVar1;
  
  if ((DAT_019b9b68 & 1) == 0) {
    bVar1 = DAT_019b9b50 & 1;
  }
  else {
    free(DAT_019b9b78);
    bVar1 = DAT_019b9b50 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019b9b60);
  }
  if ((DAT_019b9b38 & 1) != 0) {
    free(DAT_019b9b48);
  }
  if ((DAT_019b9b20 & 1) != 0) {
    free(DAT_019b9b30);
  }
  if ((DAT_019b9b08 & 1) != 0) {
    free(DAT_019b9b18);
  }
  if ((DAT_019b9af0 & 1) == 0) {
    return;
  }
  free(DAT_019b9b00);
  return;
}


// ==== 0084af98  FUN_0084af98  size=32

void FUN_0084af98(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01999c60 + 0x10);
                    /* try { // try from 0084afac to 0084afaf has its CatchHandler @ 0084afb8 */
  FUN_00879e78();
  return;
}


// ==== 0084afbc  FUN_0084afbc  size=40

void FUN_0084afbc(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01999c60 + 0x10);
                    /* try { // try from 0084afd4 to 0084afd7 has its CatchHandler @ 0084afe4 */
  FUN_00879e78();
  free(param_1);
  return;
}


// ==== 0084aff0  FUN_0084aff0  size=48

void FUN_0084aff0(void)

{
  if ((PTR_PTR_01999c50[0x10] & 0xe) != 0) {
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_01999c50,*(undefined8 *)(PTR_PTR_01999c50 + 8),
                       "OrbDescriptorExtractor256L1Dsp doesn\'t need a camera model",0x3a);
    return;
  }
  return;
}


// ==== 0084b020  FUN_0084b020  size=48

void FUN_0084b020(void)

{
  if ((PTR_PTR_01999c50[0x10] & 0xe) != 0) {
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_01999c50,*(undefined8 *)(PTR_PTR_01999c50 + 8),
                       "OrbDescriptorExtractor256L1Dsp doesn\'t handle more than 1 scale per octave"
                       ,0x4a);
    return;
  }
  return;
}


// ==== 0084b050  FUN_0084b050  size=136

void FUN_0084b050(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0087a36c();
  FUN_0087b2a0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,1,0,0,
               0,0);
  return;
}


// ==== 00858998  FUN_00858998  size=3408

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00858998(undefined4 *param_1,long param_2,long *param_3,char *param_4,long param_5,
                 uint param_6,undefined4 param_7)

{
  char *pcVar1;
  long *plVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined8 uVar11;
  long *plVar12;
  undefined8 *puVar13;
  undefined7 uVar14;
  void *pvVar15;
  size_t __n;
  void *pvVar16;
  char *pcVar17;
  long lVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  undefined4 *puVar23;
  undefined8 *puVar24;
  ulong uVar25;
  ulong uVar26;
  undefined8 *puVar27;
  long lVar28;
  undefined1 (*pauVar29) [16];
  float fVar30;
  undefined4 uVar31;
  undefined8 uVar32;
  float fVar36;
  undefined8 uVar33;
  undefined1 auVar34 [16];
  undefined8 uVar37;
  undefined1 auVar35 [16];
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float local_220;
  float fStack_21c;
  undefined8 uStack_218;
  undefined8 *local_210;
  float local_208;
  undefined4 local_204;
  undefined8 local_200;
  float local_1f8;
  undefined4 local_1f4;
  undefined8 local_1f0;
  float local_1e8;
  undefined4 local_1e4;
  long local_1e0;
  long *local_1d8;
  float *local_1d0 [2];
  float *local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined1 local_1a0 [16];
  char *local_190;
  char *pcStack_188;
  undefined8 local_180;
  long lStack_178;
  undefined8 local_170;
  undefined8 local_168;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float local_150;
  float fStack_14c;
  float local_148;
  undefined4 uStack_144;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  long *local_e8;
  ulong local_e0;
  undefined8 uStack_d8;
  void *local_d0;
  undefined8 local_c8;
  undefined1 local_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long local_78;
  char *pcVar18;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  FUN_007c0bc4(param_1);
  uVar14 = local_168._1_7_;
  *param_1 = param_7;
  lVar28 = 0;
  pcVar1 = param_4 + 0x10;
  auVar34 = NEON_fmov(0xbf800000,4);
  uVar37 = auVar34._8_8_;
  uVar32 = auVar34._0_8_;
  *(long *)(param_1 + 2) = (long)(*(double *)(param_2 + 8) * 1000000000.0);
  do {
    local_168._1_7_ = uVar14;
    uVar14 = local_168._1_7_;
    lVar20 = param_2 + lVar28 * 0x80;
    uVar10 = *(undefined8 *)(lVar20 + 0x40);
    *(undefined8 *)(param_1 + lVar28 * 0x20 + 10) = *(undefined8 *)(lVar20 + 0x48);
    *(undefined8 *)(param_1 + lVar28 * 0x20 + 8) = uVar10;
    *(undefined8 *)(param_1 + lVar28 * 0x20 + 0xc) = *(undefined8 *)(lVar20 + 0x50);
    param_1[lVar28 * 0x20 + 0xe] = *(undefined4 *)(lVar20 + 0x58);
    uVar10 = *(undefined8 *)(lVar20 + 0x60);
    uVar33 = *(undefined8 *)(lVar20 + 0x70);
    uVar11 = *(undefined8 *)(lVar20 + 0x78);
    *(undefined8 *)(param_1 + lVar28 * 0x20 + 0x12) = *(undefined8 *)(lVar20 + 0x68);
    *(undefined8 *)(param_1 + lVar28 * 0x20 + 0x10) = uVar10;
    *(undefined8 *)(param_1 + lVar28 * 0x20 + 0x16) = uVar11;
    *(undefined8 *)(param_1 + lVar28 * 0x20 + 0x14) = uVar33;
    uVar10 = *(undefined8 *)(lVar20 + 0x80);
    uVar33 = *(undefined8 *)(lVar20 + 0x90);
    uVar11 = *(undefined8 *)(lVar20 + 0x98);
    *(undefined8 *)(param_1 + lVar28 * 0x20 + 0x1a) = *(undefined8 *)(lVar20 + 0x88);
    *(undefined8 *)(param_1 + lVar28 * 0x20 + 0x18) = uVar10;
    *(undefined8 *)(param_1 + lVar28 * 0x20 + 0x1e) = uVar11;
    *(undefined8 *)(param_1 + lVar28 * 0x20 + 0x1c) = uVar33;
    uVar10 = *(undefined8 *)(lVar20 + 0xa0);
    *(undefined8 *)(param_1 + lVar28 * 0x20 + 0x22) = *(undefined8 *)(lVar20 + 0xa8);
    *(undefined8 *)(param_1 + lVar28 * 0x20 + 0x20) = uVar10;
    lVar3 = param_2 + lVar28 * 4;
    *(undefined8 *)(param_1 + lVar28 * 0x20 + 0x24) = *(undefined8 *)(lVar20 + 0xb0);
    fVar30 = *(float *)(lVar3 + 0x140);
    param_1[lVar28 + 0x11c] = fVar30;
    *(undefined1 *)((long)param_1 + lVar28 + 0x208) = *(undefined1 *)(param_2 + lVar28 + 0x234);
    fVar38 = *(float *)(lVar3 + 0x1f0);
    if ((param_6 & 1) == 0) {
      lVar20 = param_2 + lVar28 * 0x14;
      param_1[lVar28 * 0xc + 0xfc] = fVar38;
      uVar10 = *(undefined8 *)(lVar20 + 0x1f8);
      uVar31 = *(undefined4 *)(lVar20 + 0x208);
      *(undefined8 *)(param_1 + lVar28 * 0xc + 0x100) = *(undefined8 *)(lVar20 + 0x200);
      *(undefined8 *)(param_1 + lVar28 * 0xc + 0xfe) = uVar10;
      param_1[lVar28 * 0xc + 0x102] = uVar31;
      fVar36 = fVar38;
    }
    else {
      fVar36 = -1.0;
      if (0.0 <= fVar38) {
        if (0.5 <= fVar38) {
          fVar36 = fVar38;
          if (1.0 < fVar38) {
            fVar36 = 1.0;
          }
        }
        else {
          fVar36 = -0.0;
        }
      }
      param_1[lVar28 * 0xc + 0xfc] = fVar36;
      fVar41 = *(float *)(param_2 + lVar28 * 0x14 + 0x1f8);
      fVar42 = -1.0;
      if (0.0 <= fVar41) {
        if (0.5 <= fVar41) {
          fVar42 = fVar41;
          if (1.0 < fVar41) {
            fVar42 = 1.0;
          }
        }
        else {
          fVar42 = -0.0;
        }
      }
      param_1[lVar28 * 0xc + 0xfe] = fVar42;
      fVar41 = *(float *)(param_2 + lVar28 * 0x14 + 0x1fc);
      fVar42 = -1.0;
      if (0.0 <= fVar41) {
        if (0.5 <= fVar41) {
          fVar42 = fVar41;
          if (1.0 < fVar41) {
            fVar42 = 1.0;
          }
        }
        else {
          fVar42 = -0.0;
        }
      }
      param_1[lVar28 * 0xc + 0xff] = fVar42;
      fVar41 = *(float *)(param_2 + lVar28 * 0x14 + 0x200);
      fVar42 = -1.0;
      if (0.0 <= fVar41) {
        if (0.5 <= fVar41) {
          fVar42 = fVar41;
          if (1.0 < fVar41) {
            fVar42 = 1.0;
          }
        }
        else {
          fVar42 = -0.0;
        }
      }
      param_1[lVar28 * 0xc + 0x100] = fVar42;
      fVar41 = *(float *)(param_2 + lVar28 * 0x14 + 0x204);
      fVar42 = -1.0;
      if (0.0 <= fVar41) {
        if (0.5 <= fVar41) {
          fVar42 = fVar41;
          if (1.0 < fVar41) {
            fVar42 = 1.0;
          }
        }
        else {
          fVar42 = -0.0;
        }
      }
      param_1[lVar28 * 0xc + 0x101] = fVar42;
      fVar41 = *(float *)(param_2 + lVar28 * 0x14 + 0x208);
      fVar42 = -1.0;
      if (0.0 <= fVar41) {
        if (0.5 <= fVar41) {
          fVar42 = fVar41;
          if (1.0 < fVar41) {
            fVar42 = 1.0;
          }
        }
        else {
          fVar42 = -0.0;
        }
      }
      param_1[lVar28 * 0xc + 0x102] = fVar42;
    }
    param_1[lVar28 * 0xc + 0xfd] = fVar36;
    param_1[lVar28 * 0xc + 0x107] = param_1[lVar28 * 0xc + 0x102];
    lVar20 = param_2 + lVar28 * 4;
    *(undefined8 *)(param_1 + lVar28 * 0xc + 0x105) =
         *(undefined8 *)(param_1 + lVar28 * 0xc + 0x100);
    *(undefined8 *)(param_1 + lVar28 * 0xc + 0x103) = *(undefined8 *)(param_1 + lVar28 * 0xc + 0xfe)
    ;
    param_1[lVar28 + 0x48] = *(undefined4 *)(lVar20 + 0x268);
    bVar4 = 0.5 < fVar38;
    if (*(char *)(param_2 + 0x2d4) != '\0') {
      bVar4 = *(float *)(param_2 + 0x2d8) < fVar30;
    }
    *(bool *)((long)param_1 + lVar28 + 0x10) = bVar4;
    puVar24 = (undefined8 *)(param_1 + lVar28 * 6 + 0x154);
    plVar2 = (long *)(param_1 + lVar28 * 6 + 0x156);
    param_1[lVar28 + 0x128] = *(undefined4 *)(lVar20 + 0x22c);
    lVar20 = *(long *)(param_1 + lVar28 * 6 + 0x156) - *(long *)(param_1 + lVar28 * 6 + 0x154);
    uVar21 = lVar20 >> 2;
    if (uVar21 < 0x15) {
      uVar10 = local_168;
      local_168._1_7_ = uVar14;
                    /* try { // try from 00858d2c to 00858d33 has its CatchHandler @ 00859724 */
      FUN_006f596c(puVar24,0x15 - uVar21);
      uVar14 = local_168._1_7_;
    }
    else if (lVar20 != 0x54) {
      *plVar2 = *(long *)(param_1 + lVar28 * 6 + 0x154) + 0x54;
    }
    local_168._1_7_ = uVar14;
    uVar14 = local_168._1_7_;
    lVar20 = param_2 + lVar28 * 0x18;
    pvVar15 = *(void **)(lVar20 + 0x238);
    pvVar16 = *(void **)(lVar20 + 0x240);
    if (pvVar15 == pvVar16) {
      puVar23 = (undefined4 *)*puVar24;
      if (0 < *plVar2 - (long)puVar23) {
        uVar22 = (ulong)(*plVar2 - (long)puVar23) >> 2;
        uVar21 = (uVar22 - (uVar22 != 0)) + 1;
        if (7 < uVar21) {
          uVar26 = uVar21 & 0xfffffffffffffff8;
          uVar22 = uVar22 - uVar26;
          puVar24 = (undefined8 *)(puVar23 + 4);
          uVar25 = uVar26;
          do {
            puVar24[-1] = uVar37;
            puVar24[-2] = uVar32;
            puVar24[1] = uVar37;
            *puVar24 = uVar32;
            uVar25 = uVar25 - 8;
            puVar24 = puVar24 + 4;
          } while (uVar25 != 0);
          puVar23 = puVar23 + uVar26;
          if (uVar21 == uVar26) goto LAB_00858e08;
        }
        lVar20 = uVar22 + 1;
        do {
          lVar20 = lVar20 + -1;
          *puVar23 = 0xbf800000;
          puVar23 = puVar23 + 1;
        } while (1 < lVar20);
      }
    }
    else {
      __n = (long)pvVar16 - (long)pvVar15;
      lVar20 = *plVar2 - (long)*puVar24 >> 2;
      local_168._1_7_ = uVar14;
      if ((long)__n >> 2 != lVar20) {
        local_190 = "dpeOutput.visibilityPrediction[iHand].size()";
        local_180._0_4_ = 5.607147e-39;
        local_180._4_4_ = 0.0;
                    /* try { // try from 008596c0 to 008596db has its CatchHandler @ 008597c0 */
        pcStack_188 = (char *)((long)__n >> 2);
        lStack_178 = lVar20;
                    /* WARNING: Subroutine does not return */
        FUN_006dc9b4("dpeOutput.visibilityPrediction[iHand].size() == htResultFrame.landmarkVisibilityPrediction[iHand].size()"
                     ,&local_190,&DAT_0040e0d9,0);
      }
      if (__n != 0) {
        uVar10 = local_168;
        memmove((void *)*puVar24,pvVar15,__n);
        uVar14 = local_168._1_7_;
      }
    }
LAB_00858e08:
    local_168._1_7_ = uVar14;
    uVar14 = local_168._1_7_;
    lVar20 = param_2 + lVar28 * 0x54;
    uVar10 = *(undefined8 *)(lVar20 + 0x148);
    uVar33 = *(undefined8 *)(lVar20 + 0x158);
    uVar11 = *(undefined8 *)(lVar20 + 0x160);
    *(undefined8 *)(param_1 + lVar28 * 0x15 + 300) = *(undefined8 *)(lVar20 + 0x150);
    *(undefined8 *)(param_1 + lVar28 * 0x15 + 0x12a) = uVar10;
    *(undefined8 *)(param_1 + lVar28 * 0x15 + 0x130) = uVar11;
    *(undefined8 *)(param_1 + lVar28 * 0x15 + 0x12e) = uVar33;
    auVar6 = *(undefined1 (*) [16])(lVar20 + 0x178);
    auVar34 = *(undefined1 (*) [16])(lVar20 + 0x188);
    uVar31 = *(undefined4 *)(lVar20 + 0x198);
    uVar33 = *(undefined8 *)(lVar20 + 0x170);
    uVar10 = *(undefined8 *)(lVar20 + 0x168);
    plVar2 = (long *)(param_1 + lVar28 * 6 + 0x5e);
    *(long *)(param_1 + lVar28 * 0x15 + 0x138) = auVar6._8_8_;
    *(long *)(param_1 + lVar28 * 0x15 + 0x136) = auVar6._0_8_;
    *(long *)(param_1 + lVar28 * 0x15 + 0x13c) = auVar34._8_8_;
    *(long *)(param_1 + lVar28 * 0x15 + 0x13a) = auVar34._0_8_;
    param_1[lVar28 * 0x15 + 0x13e] = uVar31;
    *(undefined8 *)(param_1 + lVar28 * 0x15 + 0x134) = uVar33;
    *(undefined8 *)(param_1 + lVar28 * 0x15 + 0x132) = uVar10;
    lVar20 = *(long *)(param_5 + 0x40) - *(long *)(param_5 + 0x38) >> 4;
    uVar21 = lVar20 * -0xf0f0f0f0f0f0f0f;
    uVar22 = *(long *)(param_1 + lVar28 * 6 + 0x60) - *(long *)(param_1 + lVar28 * 6 + 0x5e) >> 4;
    if (uVar21 < uVar22 || uVar21 - uVar22 == 0) {
      if (uVar21 < uVar22) {
        *(long *)(param_1 + lVar28 * 6 + 0x60) =
             *(long *)(param_1 + lVar28 * 6 + 0x5e) + lVar20 * 0xf0f0f0f0f0f0f10;
      }
    }
    else {
      uVar10 = local_168;
      local_168._1_7_ = uVar14;
                    /* try { // try from 00858e7c to 00858e83 has its CatchHandler @ 00859724 */
      FUN_007c61d0(plVar2,uVar21 - uVar22);
      uVar14 = local_168._1_7_;
    }
    local_168._1_7_ = uVar14;
    uVar14 = local_168._1_7_;
    uVar10 = local_168;
    if (param_3 != (long *)0x0) {
      if ((((char)param_3[lVar28 * 0x12 + 0x12] == '\0') || (*(long *)(param_2 + 0x28) == 0)) ||
         (*param_4 == '\0')) {
        if (param_3[lVar28 * 3 + 0x36] != param_3[lVar28 * 3 + 0x37]) {
          if (plVar2 != param_3 + lVar28 * 3 + 0x36) {
            local_168._1_7_ = uVar14;
                    /* try { // try from 0085920c to 008592d7 has its CatchHandler @ 00859724 */
            FUN_006dc628(plVar2);
            uVar10 = local_168;
            uVar14 = local_168._1_7_;
          }
          local_168._1_7_ = uVar14;
          local_168 = uVar10;
          uVar14 = local_168._1_7_;
          uVar10 = local_168;
          if ((long *)(param_1 + 0x6a) != param_3 + 0x3c) {
            local_168._1_7_ = uVar14;
            FUN_006e18bc((long *)((long)(param_1 + 0x6a) + lVar28 * 3 * 8),
                         (param_3 + 0x3c)[lVar28 * 3],param_3[lVar28 * 3 + 0x3d]);
            uVar10 = local_168;
            uVar14 = local_168._1_7_;
          }
        }
      }
      else {
        local_220 = 0.0;
        fStack_21c = 0.0;
        uStack_218 = (undefined8 *)0x0;
        local_210 = (undefined8 *)0x0;
        lVar20 = *(long *)(param_5 + 0x38);
        lVar3 = *(long *)(param_5 + 0x40);
        if (lVar20 == lVar3) {
          local_1d8 = *(long **)(param_2 + 0x30);
          local_1e0 = *(long *)(param_2 + 0x28);
          uStack_218 = (undefined8 *)0x0;
        }
        else {
          do {
                    /* try { // try from 00859084 to 00859093 has its CatchHandler @ 008597a4 */
            local_168._1_7_ = uVar14;
            uVar14 = local_168._1_7_;
            uVar10 = local_168;
            local_168._1_7_ = uVar14;
            FUN_00e9b8b4(&local_190,lVar20,pcVar1);
            uVar10 = local_168;
            if (uStack_218 < local_210) {
              *uStack_218 = local_190;
              uStack_218[1] = pcStack_188;
              *(ulong *)((long)uStack_218 + 0x31) =
                   CONCAT17(fStack_158._0_1_,CONCAT43(fStack_15c,fStack_160._1_3_));
              *(ulong *)((long)uStack_218 + 0x29) = CONCAT17(fStack_160._0_1_,local_168._1_7_);
              uStack_218[3] = lStack_178;
              uStack_218[2] = local_180;
              uStack_218[5] = CONCAT78(local_168._1_7_,uVar10);
              uStack_218[4] = local_170;
              uStack_218[8] = CONCAT44(fStack_14c,local_150);
              uStack_218[9] = CONCAT44(uStack_144,local_148);
              fStack_14c = 0.0;
              local_150 = 0.0;
              uStack_144 = 0;
              local_148 = 0.0;
              uStack_218[10] = local_140;
              uStack_218[0xb] = local_138;
              uStack_218[0xd] = uStack_128;
              uStack_218[0xc] = local_130;
              uStack_218[0xf] = uStack_118;
              uStack_218[0xe] = local_120;
              uStack_218[0x11] = uStack_108;
              uStack_218[0x10] = local_110;
              uStack_218[0x13] = uStack_f8;
              uStack_218[0x12] = local_100;
              uStack_218[0x14] = local_f0;
              uStack_218[0x15] = local_e8;
              local_f0 = 0;
              local_e8 = (long *)0x0;
              uStack_218[0x18] = local_d0;
              uStack_218[0x17] = uStack_d8;
              uStack_218[0x16] = local_e0;
              uStack_d8 = 0;
              local_d0 = (void *)0x0;
              local_e0 = 0;
              uStack_218[0x19] = local_c8;
              uStack_218[0x1f] = uStack_98;
              uStack_218[0x1e] = local_a0;
              uStack_218[0x21] = uStack_88;
              uStack_218[0x20] = uStack_90;
              uStack_218[0x1b] = local_c0._8_8_;
              uStack_218[0x1a] = local_c0._0_8_;
              uStack_218[0x1d] = uStack_a8;
              uStack_218[0x1c] = uStack_b0;
              uStack_218 = uStack_218 + 0x22;
              uVar14 = local_168._1_7_;
            }
            else {
                    /* try { // try from 0085915c to 00859167 has its CatchHandler @ 00859728 */
              FUN_008597d4(&local_220,&local_190);
              local_168 = uVar10;
              uVar14 = local_168._1_7_;
              uVar10 = local_168;
              if ((local_e0 & 1) != 0) {
                local_168._1_7_ = uVar14;
                free(local_d0);
                uVar10 = local_168;
                uVar14 = local_168._1_7_;
              }
            }
            local_168._1_7_ = uVar14;
            local_168 = uVar10;
            plVar12 = local_e8;
            uVar14 = local_168._1_7_;
            if (local_e8 == (long *)0x0) {
LAB_00859190:
              local_168._1_7_ = uVar14;
              uVar14 = local_168._1_7_;
              plVar12 = (long *)CONCAT44(uStack_144,local_148);
            }
            else {
              uVar10 = local_168;
              local_168._1_7_ = uVar14;
              lVar19 = FUN_0192a880(0xffffffffffffffff,local_e8 + 1);
              uVar14 = local_168._1_7_;
              if (lVar19 != 0) goto LAB_00859190;
              uVar10 = local_168;
              local_168._1_7_ = uVar14;
              (**(code **)(*plVar12 + 0x10))(plVar12);
              uVar14 = local_168._1_7_;
              uVar10 = local_168;
              local_168._1_7_ = uVar14;
              FUN_01910a4c(plVar12);
              uVar14 = local_168._1_7_;
              plVar12 = (long *)CONCAT44(uStack_144,local_148);
            }
            uVar10 = local_168;
            if (plVar12 != (long *)0x0) {
              local_168._1_7_ = uVar14;
              lVar19 = FUN_0192a880(0xffffffffffffffff,plVar12 + 1);
              uVar10 = local_168;
              uVar14 = local_168._1_7_;
              if (lVar19 == 0) {
                (**(code **)(*plVar12 + 0x10))(plVar12);
                local_168 = uVar10;
                uVar14 = local_168._1_7_;
                uVar10 = local_168;
                local_168._1_7_ = uVar14;
                FUN_01910a4c(plVar12);
                uVar14 = local_168._1_7_;
                uVar10 = local_168;
              }
            }
            local_168._1_7_ = uVar14;
            local_168 = uVar10;
            uVar14 = local_168._1_7_;
            lVar20 = lVar20 + 0x110;
          } while (lVar3 != lVar20);
          local_1d8 = *(long **)(param_2 + 0x30);
          local_1e0 = *(long *)(param_2 + 0x28);
        }
        uVar10 = local_168;
        if (local_1d8 != (long *)0x0) {
          local_168._1_7_ = uVar14;
          FUN_0192a820(1,local_1d8 + 1);
          uVar10 = local_168;
          uVar14 = local_168._1_7_;
        }
        local_168._1_7_ = uVar14;
        local_168 = uVar10;
        uVar14 = local_168._1_7_;
                    /* try { // try from 00858f10 to 00858f2f has its CatchHandler @ 00859714 */
        uVar10 = local_168;
        local_168._1_7_ = uVar14;
        FUN_00e49790(&local_190,&local_1e0,lVar28,param_3 + lVar28 * 0x12 + 0x14,&local_220,1,0x13);
        uVar10 = local_168;
        pvVar15 = (void *)*plVar2;
        if (pvVar15 != (void *)0x0) {
          *(void **)(param_1 + lVar28 * 6 + 0x60) = pvVar15;
          free(pvVar15);
          local_168 = uVar10;
          uVar10 = local_168;
          *plVar2 = 0;
          *(undefined8 *)(param_1 + lVar28 * 6 + 0x60) = 0;
          *(undefined8 *)(param_1 + lVar28 * 6 + 0x62) = 0;
        }
        local_168 = uVar10;
        uVar14 = local_168._1_7_;
        pcVar18 = pcStack_188;
        pcVar17 = local_190;
        plVar12 = local_1d8;
        local_190 = (char *)0x0;
        pcStack_188 = (char *)0x0;
        *(char **)(param_1 + lVar28 * 6 + 0x60) = pcVar18;
        *plVar2 = (long)pcVar17;
        *(char **)(param_1 + lVar28 * 6 + 0x62) = local_180;
        local_180._0_4_ = 0.0;
        local_180._4_4_ = 0.0;
        if (local_1d8 != (long *)0x0) {
          uVar10 = local_168;
          local_168._1_7_ = uVar14;
          lVar20 = FUN_0192a880(0xffffffffffffffff,local_1d8 + 1);
          uVar14 = local_168._1_7_;
          if (lVar20 == 0) {
            uVar10 = local_168;
            local_168._1_7_ = uVar14;
            (**(code **)(*plVar12 + 0x10))(plVar12);
            uVar14 = local_168._1_7_;
            uVar10 = local_168;
            local_168._1_7_ = uVar14;
            FUN_01910a4c(plVar12);
            uVar14 = local_168._1_7_;
          }
        }
        local_168._1_7_ = uVar14;
        uVar14 = local_168._1_7_;
        pcStack_188 = (char *)0x0;
        local_180._0_4_ = 0.0;
        local_180._4_4_ = 0.0;
        local_190 = (char *)0x0;
        lVar20 = (long)uStack_218 - CONCAT44(fStack_21c,local_220);
        local_168._1_7_ = uVar14;
        if (lVar20 == 0) {
          pvVar15 = *(void **)(param_1 + lVar28 * 6 + 0x6a);
          puVar24 = (undefined8 *)(param_1 + lVar28 * 6 + 0x6a);
          uVar10 = local_168;
          if (pvVar15 == (void *)0x0) goto LAB_0085928c;
LAB_00859050:
          local_168 = uVar10;
          uVar14 = local_168._1_7_;
          *(void **)(param_1 + lVar28 * 6 + 0x6c) = pvVar15;
          local_180 = pcStack_188;
          uVar10 = local_168;
          local_168._1_7_ = uVar14;
          free(pvVar15);
          uVar10 = local_168;
          auVar34._8_4_ = (float)local_180;
          auVar34._0_8_ = pcStack_188;
          auVar34._12_4_ = local_180._4_4_;
          *puVar24 = 0;
          puVar24[1] = 0;
          puVar24[2] = 0;
        }
        else {
          lVar20 = lVar20 >> 4;
          if ((ulong)(lVar20 * -0xf0f0f0f0f0f0f0f) >> 0x3e != 0) {
                    /* try { // try from 008596dc to 008596e3 has its CatchHandler @ 008596f8 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_190);
          }
          uVar10 = local_168;
                    /* try { // try from 00858fd4 to 00858fdb has its CatchHandler @ 008596f4 */
          local_190 = (char *)FUN_0068b3fc(lVar20 * -0x3c3c3c3c3c3c3c3c);
          uVar10 = local_168;
          uVar21 = lVar20 * -0x3c3c3c3c3c3c3c3c - 4;
          pcStack_188 = local_190 + lVar20 * -0x3c3c3c3c3c3c3c3c;
          pcVar17 = local_190;
          if (uVar21 < 0x1c) {
LAB_0085902c:
            do {
              pcVar18 = pcVar17 + 4;
              pcVar17[0] = '\0';
              pcVar17[1] = '\0';
              pcVar17[2] = -0x80;
              pcVar17[3] = -0x41;
              pcVar17 = pcVar18;
            } while (pcStack_188 != pcVar18);
          }
          else {
            uVar21 = (uVar21 >> 2) + 1;
            uVar25 = uVar21 & 0x7ffffffffffffff8;
            pcVar17 = local_190 + 0x10;
            uVar22 = uVar25;
            do {
              *(undefined8 *)(pcVar17 + -8) = uVar37;
              *(undefined8 *)(pcVar17 + -0x10) = uVar32;
              *(undefined8 *)(pcVar17 + 8) = uVar37;
              *(undefined8 *)pcVar17 = uVar32;
              uVar22 = uVar22 - 8;
              pcVar17 = pcVar17 + 0x20;
            } while (uVar22 != 0);
            pcVar17 = local_190 + uVar25 * 4;
            if (uVar21 != uVar25) goto LAB_0085902c;
          }
          pvVar15 = *(void **)(param_1 + lVar28 * 6 + 0x6a);
          puVar24 = (undefined8 *)(param_1 + lVar28 * 6 + 0x6a);
          if (pvVar15 != (void *)0x0) goto LAB_00859050;
LAB_0085928c:
          local_168 = uVar10;
          uVar14 = local_168._1_7_;
          auVar34._8_8_ = pcStack_188;
          auVar34._0_8_ = pcStack_188;
          uVar10 = local_168;
          local_180 = pcStack_188;
          local_168._1_7_ = uVar14;
        }
        local_168 = uVar10;
        uVar14 = local_168._1_7_;
        *puVar24 = local_190;
        *(long *)(param_1 + lVar28 * 6 + 0x6e) = auVar34._8_8_;
        *(long *)(param_1 + lVar28 * 6 + 0x6c) = auVar34._0_8_;
        uVar10 = local_168;
        local_168._1_7_ = uVar14;
        FUN_006cd108(&local_220);
        uVar10 = local_168;
        uVar14 = local_168._1_7_;
      }
      local_168 = uVar10;
      if ((long *)(param_1 + 0x76) != param_3 + 0xc) {
        uVar10 = local_168;
        local_168._1_7_ = uVar14;
        FUN_007c5b08(param_1 + 0x76,param_3[0xc],param_3[0xd]);
        uVar10 = local_168;
        FUN_007c5b08(param_1 + 0x7c,param_3[0xf],param_3[0x10]);
        local_168 = uVar10;
      }
      puVar27 = *(undefined8 **)(param_1 + lVar28 * 6 + 0x178);
      puVar24 = *(undefined8 **)(param_1 + lVar28 * 6 + 0x17a);
      uVar10 = local_168;
      while (puVar13 = puVar24, local_168._1_7_ = (undefined7)((ulong)uVar10 >> 8),
            puVar13 != puVar27) {
        pvVar15 = (void *)puVar13[-3];
        puVar24 = puVar13 + -5;
        if (pvVar15 != (void *)0x0) {
          puVar13[-2] = pvVar15;
          free(pvVar15);
          local_168 = uVar10;
          uVar10 = local_168;
        }
      }
      plVar2 = (long *)(param_1 + lVar28 * 6 + 0x17a);
      *plVar2 = (long)puVar27;
      if (lVar28 == 1) {
        lVar19 = (*(long *)(param_1 + 0x17a) - *(long *)(param_1 + 0x178) >> 3) *
                 -0x3333333333333333;
        lVar20 = param_3[3];
        lVar3 = param_3[4];
        uVar21 = lVar3 - lVar20;
      }
      else {
        lVar19 = 0;
        lVar20 = *param_3;
        lVar3 = param_3[1];
        uVar21 = lVar3 - lVar20;
      }
      uVar14 = local_168._1_7_;
      if (uVar21 != 0) {
        uVar22 = uVar21;
        if ((long)uVar21 < 0) {
          uVar22 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar22) {
          uVar22 = 1;
        }
        pauVar29 = (undefined1 (*) [16])(param_3[6] + lVar19 * 0x28);
        uVar25 = lVar20 - lVar3;
        if (lVar20 - lVar3 <= (long)uVar21) {
          uVar25 = uVar21;
        }
        lVar20 = uVar22 * (uVar25 >> 7) * 0x28 + -0x28;
        if (puVar27 == *(undefined8 **)(param_1 + lVar28 * 6 + 0x17c)) goto LAB_008593e0;
        do {
          local_168 = uVar10;
          uVar14 = local_168._1_7_;
          auVar34 = *pauVar29;
          puVar27[1] = auVar34._8_8_;
          *puVar27 = auVar34._0_8_;
          uVar10 = local_168;
          local_168._1_7_ = uVar14;
                    /* try { // try from 008593d0 to 008593d3 has its CatchHandler @ 008597b4 */
          FUN_006e726c(puVar27 + 2,pauVar29 + 1);
          uVar10 = local_168;
          *plVar2 = (long)(puVar27 + 5);
          while( true ) {
            local_168 = uVar10;
            uVar14 = local_168._1_7_;
            uVar10 = local_168;
            if (lVar20 == 0) goto LAB_00858a84;
            puVar27 = (undefined8 *)*plVar2;
            pauVar29 = (undefined1 (*) [16])(pauVar29[2] + 8);
            lVar20 = lVar20 + -0x28;
            local_168._1_7_ = uVar14;
            if (puVar27 != *(undefined8 **)(param_1 + lVar28 * 6 + 0x17c)) break;
LAB_008593e0:
                    /* try { // try from 008593e0 to 008593eb has its CatchHandler @ 008597a0 */
            local_168 = uVar10;
            uVar14 = local_168._1_7_;
            uVar10 = local_168;
            local_168._1_7_ = uVar14;
            FUN_00859a68(param_1 + lVar28 * 6 + 0x178,pauVar29);
            uVar10 = local_168;
          }
        } while( true );
      }
    }
LAB_00858a84:
    local_168._1_7_ = uVar14;
    local_168 = uVar10;
    uVar14 = local_168._1_7_;
    lVar28 = lVar28 + 1;
    if (lVar28 == 2) {
      if (*(undefined4 **)(param_2 + 0x28) == (undefined4 *)0x0) {
        uVar31 = 0xbf800000;
      }
      else {
        uVar31 = **(undefined4 **)(param_2 + 0x28);
      }
      param_1[0x114] = uVar31;
      param_1[0x115] = *(undefined4 *)(param_2 + 0x228);
      lStack_178 = 0;
      local_170 = 0;
      local_168 = 4;
      local_168._1_7_ = 0;
      *(char *)(param_1 + 0x160) = *param_4;
                    /* try { // try from 00859448 to 00859453 has its CatchHandler @ 008596ec */
      local_190 = pcVar1;
      local_180 = pcVar1;
      FUN_007c8d20(&local_220,&local_190);
      uVar10 = local_168;
      auVar35._4_4_ = fStack_21c;
      auVar35._0_4_ = local_220;
      auVar35._8_4_ = (float)uStack_218;
      auVar35._12_4_ = uStack_218._4_4_;
      fVar30 = local_220 * local_220;
      fVar38 = fStack_21c * fStack_21c;
      auVar6._4_4_ = fVar38;
      auVar6._0_4_ = fVar30;
      auVar6._8_4_ = (float)uStack_218 * (float)uStack_218;
      auVar6._12_4_ = uStack_218._4_4_ * uStack_218._4_4_;
      auVar7._4_4_ = fVar38;
      auVar7._0_4_ = fVar30;
      auVar7._8_4_ = (float)uStack_218 * (float)uStack_218;
      auVar7._12_4_ = uStack_218._4_4_ * uStack_218._4_4_;
      auVar34 = NEON_ext(auVar6,auVar7,8,1);
      fVar30 = fVar30 + fVar38 + auVar34._0_4_ + auVar34._4_4_;
      if (0.0 < fVar30) {
        fVar30 = SQRT(fVar30);
        auVar35._0_4_ = local_220 / fVar30;
        auVar35._4_4_ = fStack_21c / fVar30;
        auVar35._8_4_ = (float)uStack_218 / fVar30;
        auVar35._12_4_ = uStack_218._4_4_ / fVar30;
      }
      uVar33 = *(undefined8 *)(param_4 + 0x40);
      uVar31 = *(undefined4 *)(param_4 + 0x48);
      *(long *)(param_1 + 0x166) = auVar35._8_8_;
      *(long *)(param_1 + 0x164) = auVar35._0_8_;
      *(undefined8 *)(param_1 + 0x168) = uVar33;
      param_1[0x16a] = uVar31;
                    /* try { // try from 00859490 to 0085949f has its CatchHandler @ 008596f0 */
      uVar14 = local_168._1_7_;
      local_168 = uVar10;
      uVar10 = local_168;
      local_168._1_7_ = uVar14;
      FUN_00e95e44(&local_190,param_5,0);
      uVar14 = local_168._1_7_;
      fVar44 = *(float *)(param_4 + 0x38);
      fVar36 = (float)*(undefined8 *)(param_4 + 0x20);
      fVar42 = (float)((ulong)*(undefined8 *)(param_4 + 0x20) >> 0x20);
      fVar43 = *(float *)(param_4 + 0x28);
      fVar40 = *(float *)(param_4 + 0x18);
      fVar41 = (float)*(undefined8 *)(param_4 + 0x30);
      fVar39 = (float)((ulong)*(undefined8 *)(param_4 + 0x30) >> 0x20);
      fVar30 = (float)*(undefined8 *)(param_4 + 0x10);
      local_220 = (float)lStack_178 * fVar41 + local_180._4_4_ * fVar36 + (float)local_180 * fVar30;
      fVar38 = (float)((ulong)*(undefined8 *)(param_4 + 0x10) >> 0x20);
      fStack_21c = (float)lStack_178 * fVar39 + local_180._4_4_ * fVar42 + (float)local_180 * fVar38
      ;
      uStack_218._0_4_ =
           (float)local_180 + fVar40 * (local_180._4_4_ + fVar43 * (float)lStack_178 * fVar44);
      local_208 = fVar40 + (float)local_170 * (fVar43 + local_170._4_4_ * fVar44 * (float)local_168)
      ;
      local_1f8 = fVar40 + fStack_160 * (fVar43 + fStack_15c * fVar44 * fStack_158);
      local_210 = (undefined8 *)
                  CONCAT44(fVar39 * (float)local_168 + fVar42 * local_170._4_4_ +
                           fVar38 * (float)local_170,
                           fVar41 * (float)local_168 + fVar36 * local_170._4_4_ +
                           fVar30 * (float)local_170);
      local_200 = CONCAT44(fVar39 * fStack_158 + fVar42 * fStack_15c + fVar38 * fStack_160,
                           fVar41 * fStack_158 + fVar36 * fStack_15c + fVar30 * fStack_160);
      local_1f0 = CONCAT44((float)((ulong)*(undefined8 *)(param_4 + 0x40) >> 0x20) +
                           fVar39 * local_148 + fVar42 * fStack_14c + fVar38 * local_150,
                           (float)*(undefined8 *)(param_4 + 0x40) +
                           fVar41 * local_148 + fVar36 * fStack_14c + fVar30 * local_150);
      local_1e4 = 0x3f800000;
      local_1d0[0] = &local_220;
      uStack_1b8 = 0;
      local_1e8 = fVar40 + local_150 * (fVar43 + fStack_14c * fVar44 * local_148) +
                  *(float *)(param_4 + 0x48);
      uStack_218._4_4_ = 0.0;
      local_204 = 0;
      local_1f4 = 0;
      local_1b0 = 0;
      uStack_1a8 = 4;
                    /* try { // try from 008595ac to 008595b7 has its CatchHandler @ 008596e8 */
      local_1c0 = local_1d0[0];
      uVar10 = local_168;
      local_168._1_7_ = uVar14;
      FUN_007c8d20(local_1a0,local_1d0);
      uVar10 = local_168;
      fVar38 = local_1a0._0_4_;
      fVar30 = fVar38 * fVar38;
      fVar36 = local_1a0._4_4_;
      fVar39 = fVar36 * fVar36;
      fVar42 = local_1a0._8_4_;
      fVar41 = local_1a0._12_4_;
      auVar8._4_4_ = fVar39;
      auVar8._0_4_ = fVar30;
      auVar8._8_4_ = fVar42 * fVar42;
      auVar8._12_4_ = fVar41 * fVar41;
      auVar9._4_4_ = fVar39;
      auVar9._0_4_ = fVar30;
      auVar9._8_4_ = fVar42 * fVar42;
      auVar9._12_4_ = fVar41 * fVar41;
      auVar34 = NEON_ext(auVar8,auVar9,8,1);
      fVar30 = fVar30 + fVar39 + auVar34._0_4_ + auVar34._4_4_;
      if (0.0 < fVar30) {
        fVar30 = SQRT(fVar30);
        local_1a0._0_4_ = fVar38 / fVar30;
        local_1a0._4_4_ = fVar36 / fVar30;
        local_1a0._8_4_ = fVar42 / fVar30;
        local_1a0._12_4_ = fVar41 / fVar30;
      }
      *(long *)(param_1 + 0x16e) = local_1a0._8_8_;
      *(long *)(param_1 + 0x16c) = local_1a0._0_8_;
      uVar33 = NEON_fmov(0xbf800000,4);
      *(undefined8 *)(param_1 + 0x170) = local_1f0;
      param_1[0x172] = local_1e8;
      *(undefined8 *)(param_1 + 0x120) = uVar37;
      *(undefined8 *)(param_1 + 0x11e) = uVar32;
      *(undefined8 *)(param_1 + 0x124) = uVar37;
      *(undefined8 *)(param_1 + 0x122) = uVar32;
      *(undefined8 *)(param_1 + 0x126) = uVar33;
      if (param_1 + 0x184 != (undefined4 *)(param_2 + 0x270)) {
        uVar14 = local_168._1_7_;
        local_168 = uVar10;
        uVar32 = local_168;
        local_168._1_7_ = uVar14;
                    /* try { // try from 00859620 to 0085965f has its CatchHandler @ 008596f0 */
        FUN_007c5344(param_1 + 0x184,*(undefined8 *)(param_2 + 0x270),
                     *(undefined8 *)(param_2 + 0x278));
        uVar32 = local_168;
        uVar14 = local_168._1_7_;
        local_168 = uVar32;
        uVar32 = local_168;
        local_168._1_7_ = uVar14;
        FUN_007c5344(param_1 + 0x18a,*(undefined8 *)(param_2 + 0x288),
                     *(undefined8 *)(param_2 + 0x290));
        uVar10 = local_168;
      }
      local_168 = uVar10;
      uVar14 = local_168._1_7_;
      uVar32 = local_168;
      if (param_1 + 400 != (undefined4 *)(param_2 + 0x2a0)) {
        local_168._1_7_ = uVar14;
        FUN_006e1e38(param_1 + 400,*(undefined8 *)(param_2 + 0x2a0),*(undefined8 *)(param_2 + 0x2a8)
                    );
        uVar32 = local_168;
        uVar14 = local_168._1_7_;
        local_168 = uVar32;
        uVar32 = local_168;
        local_168._1_7_ = uVar14;
        FUN_006e1e38(param_1 + 0x196,*(undefined8 *)(param_2 + 0x2b8),
                     *(undefined8 *)(param_2 + 0x2c0));
        uVar32 = local_168;
        uVar14 = local_168._1_7_;
      }
      local_168._1_7_ = uVar14;
      local_168 = uVar32;
      uVar14 = local_168._1_7_;
      *(undefined2 *)(param_1 + 0x19c) = *(undefined2 *)(param_2 + 0x2d0);
      *(undefined2 *)((long)param_1 + 0x672) = *(undefined2 *)(param_2 + 0x2d2);
      if (*(long *)(lVar5 + 0x28) == local_78) {
        return;
      }
      uVar32 = local_168;
      local_168._1_7_ = uVar14;
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  } while( true );
}


// ==== 008597d4  FUN_008597d4  size=428

void FUN_008597d4(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long local_58;
  undefined8 *local_50;
  undefined8 *puStack_48;
  long local_40;
  long *local_38;
  
  lVar4 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar4 * -0xf0f0f0f0f0f0f0f + 1;
  if (0xf0f0f0f0f0f0f0 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  local_38 = param_1 + 2;
  lVar2 = *local_38 - *param_1 >> 4;
  uVar3 = lVar2 * -0x1e1e1e1e1e1e1e1e;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x78787878787877 < (ulong)(lVar2 * -0xf0f0f0f0f0f0f0f)) {
    uVar1 = 0xf0f0f0f0f0f0f0;
  }
  if (uVar1 == 0) {
    local_58 = 0;
  }
  else {
    if (0xf0f0f0f0f0f0f0 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_58 = FUN_0068b3fc(uVar1 * 0x110);
  }
  local_50 = (undefined8 *)(local_58 + lVar4 * 0x10);
  local_40 = local_58 + uVar1 * 0x110;
  uVar5 = *param_2;
  uVar6 = param_2[3];
  uVar7 = param_2[2];
  local_50[1] = param_2[1];
  *local_50 = uVar5;
  local_50[3] = uVar6;
  local_50[2] = uVar7;
  uVar5 = *(undefined8 *)((long)param_2 + 0x29);
  uVar6 = param_2[5];
  uVar7 = param_2[4];
  *(undefined8 *)((long)local_50 + 0x31) = *(undefined8 *)((long)param_2 + 0x31);
  *(undefined8 *)((long)local_50 + 0x29) = uVar5;
  local_50[5] = uVar6;
  local_50[4] = uVar7;
  uVar5 = param_2[9];
  local_50[8] = param_2[8];
  local_50[9] = uVar5;
  uVar6 = param_2[10];
  uVar7 = param_2[0xd];
  uVar5 = param_2[0xc];
  param_2[8] = 0;
  param_2[9] = 0;
  local_50[0xb] = param_2[0xb];
  local_50[10] = uVar6;
  local_50[0xd] = uVar7;
  local_50[0xc] = uVar5;
  uVar6 = param_2[0xe];
  uVar7 = param_2[0x11];
  uVar5 = param_2[0x10];
  local_50[0xf] = param_2[0xf];
  local_50[0xe] = uVar6;
  local_50[0x11] = uVar7;
  local_50[0x10] = uVar5;
  uVar5 = param_2[0x12];
  local_50[0x13] = param_2[0x13];
  local_50[0x12] = uVar5;
  uVar5 = param_2[0x15];
  local_50[0x14] = param_2[0x14];
  local_50[0x15] = uVar5;
  uVar6 = param_2[0x16];
  uVar5 = param_2[0x18];
  uVar7 = param_2[0x19];
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  local_50[0x17] = param_2[0x17];
  local_50[0x16] = uVar6;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  param_2[0x16] = 0;
  local_50[0x18] = uVar5;
  local_50[0x19] = uVar7;
  uVar5 = param_2[0x1e];
  uVar6 = param_2[0x21];
  uVar7 = param_2[0x20];
  uVar10 = param_2[0x1b];
  uVar9 = param_2[0x1a];
  uVar12 = param_2[0x1d];
  uVar11 = param_2[0x1c];
  puStack_48 = local_50 + 0x22;
  local_50[0x1f] = param_2[0x1f];
  local_50[0x1e] = uVar5;
  local_50[0x21] = uVar6;
  local_50[0x20] = uVar7;
  local_50[0x1b] = uVar10;
  local_50[0x1a] = uVar9;
  local_50[0x1d] = uVar12;
  local_50[0x1c] = uVar11;
  lVar4 = *param_1;
  lVar2 = param_1[1];
  lVar8 = lVar4;
  if (lVar2 != lVar4) {
    do {
      lVar2 = lVar2 + -0x110;
                    /* try { // try from 0085990c to 00859913 has its CatchHandler @ 00859980 */
      FUN_00854c8c(local_50 + -0x22,lVar2);
      local_50 = local_50 + -0x22;
    } while (lVar4 != lVar2);
    lVar4 = *param_1;
    lVar8 = param_1[1];
  }
  *param_1 = (long)local_50;
  param_1[1] = (long)puStack_48;
  lVar2 = param_1[2];
  param_1[2] = local_40;
  local_58 = lVar4;
  local_50 = (undefined8 *)lVar4;
  puStack_48 = (undefined8 *)lVar8;
  local_40 = lVar2;
  FUN_00859994(&local_58);
  return;
}


// ==== 00859994  FUN_00859994  size=212

void FUN_00859994(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  
  lVar1 = param_1[1];
  lVar3 = param_1[2];
  while (lVar3 != lVar1) {
    param_1[2] = lVar3 + -0x110;
    if ((*(byte *)(lVar3 + -0x60) & 1) != 0) {
      free(*(void **)(lVar3 + -0x50));
    }
    plVar4 = *(long **)(lVar3 + -0x68);
    if ((plVar4 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar2 != 0)
       ) {
      plVar4 = *(long **)(lVar3 + -200);
    }
    else {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
      plVar4 = *(long **)(lVar3 + -200);
    }
    if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    lVar3 = param_1[2];
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    return;
  }
  return;
}


// ==== 00859a68  FUN_00859a68  size=400

void FUN_00859a68(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  void *pvVar2;
  void *pvVar3;
  void *__ptr_00;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  
  lVar6 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar6 * -0x3333333333333333 + 1;
  if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1 >> 3;
  uVar5 = lVar4 * -0x6666666666666666;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x333333333333332 < (ulong)(lVar4 * -0x3333333333333333)) {
    uVar1 = 0x666666666666666;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0x28);
  }
  uVar8 = *param_2;
  puVar7 = (undefined8 *)(lVar4 + lVar6 * 8);
  puVar7[1] = param_2[1];
  *puVar7 = uVar8;
                    /* try { // try from 00859b18 to 00859b1b has its CatchHandler @ 00859bf8 */
  FUN_006e726c(puVar7 + 2,param_2 + 2);
  __ptr = (void *)*param_1;
  pvVar2 = (void *)param_1[1];
  lVar4 = lVar4 + uVar1 * 0x28;
  if (pvVar2 == __ptr) {
    *param_1 = (long)puVar7;
    param_1[1] = (long)(puVar7 + 5);
    param_1[2] = lVar4;
  }
  else {
    lVar6 = 0;
    do {
      uVar8 = *(undefined8 *)((long)pvVar2 + lVar6 + -0x28);
      *(undefined8 *)((long)puVar7 + lVar6 + -0x20) = *(undefined8 *)((long)pvVar2 + lVar6 + -0x20);
      *(undefined8 *)((long)puVar7 + lVar6 + -0x28) = uVar8;
                    /* try { // try from 00859b54 to 00859b57 has its CatchHandler @ 00859c00 */
      FUN_006e726c((long)puVar7 + lVar6 + -0x18,(long)pvVar2 + lVar6 + -0x18);
      lVar6 = lVar6 + -0x28;
    } while ((long)__ptr - (long)pvVar2 != lVar6);
    __ptr = (void *)*param_1;
    pvVar2 = (void *)param_1[1];
    *param_1 = (long)puVar7 + lVar6;
    param_1[1] = (long)(puVar7 + 5);
    param_1[2] = lVar4;
    while (pvVar3 = pvVar2, pvVar3 != __ptr) {
      __ptr_00 = *(void **)((long)pvVar3 + -0x18);
      pvVar2 = (void *)((long)pvVar3 + -0x28);
      if (__ptr_00 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x10) = __ptr_00;
        free(__ptr_00);
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 008626fc  FUN_008626fc  size=1712

void FUN_008626fc(long *param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5,
                 long param_6,ulong param_7,long param_8)

{
  long *plVar1;
  ulong *puVar2;
  undefined4 *puVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  long *plVar7;
  ulong *puVar8;
  long *plVar9;
  ulong *puVar10;
  long lVar11;
  ulong uVar12;
  ulong *puVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  int iVar17;
  ulong uVar18;
  long *plVar19;
  ulong *puVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  long *plVar25;
  short *psVar26;
  int iVar27;
  long lVar28;
  undefined4 uVar29;
  undefined8 uVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  undefined1 auVar34 [16];
  ulong auStack_9b8 [7];
  undefined8 auStack_980 [9];
  ulong local_938;
  undefined1 auStack_930 [8];
  long local_928 [95];
  long local_630;
  ulong local_628 [24];
  long local_568;
  long local_560 [24];
  long local_4a0;
  undefined4 auStack_498 [3];
  undefined8 auStack_48c [58];
  long local_2b8;
  undefined8 auStack_2b0 [24];
  long local_1f0;
  undefined8 auStack_1e8 [48];
  long local_68;
  
  lVar22 = *(long *)(param_2 + 8);
  FUN_016f2530(param_6);
  if (lVar22 == 0) {
    if ((PTR_PTR_01999e58[0x10] & 0xe) == 0) {
      return;
    }
    FUN_0069c7cc(PTR_PTR_01999e58,2,
                 "Corner Detection | No valid pyramids passed for {} cameras, skipping!",0x45,
                 param_7);
    return;
  }
  local_68 = 0;
  local_1f0 = 0;
  local_2b8 = 0;
  local_4a0 = 0;
  uVar12 = *(ulong *)(param_2 + 8);
  if (uVar12 == 0) {
LAB_00862868:
    if ((PTR_PTR_01999e58[0x10] & 0xe) != 0) {
      FUN_0069c7cc(PTR_PTR_01999e58,2,
                   "Corner Detection | No valid pyramid levels passed for {} cameras, skipping!",
                   0x4b,param_7);
    }
    return;
  }
  uVar23 = 0;
  lVar22 = param_2 + 0x10;
  do {
    iVar27 = *(int *)(param_2 + 0x360 + uVar23 * 4);
    lVar28 = (long)iVar27;
    if (iVar27 < *(int *)(param_2 + 0x378 + uVar23 * 4)) {
      psVar26 = (short *)(lVar22 + lVar28 * 0x10);
      do {
        lVar32 = local_2b8;
        uVar30 = *(undefined8 *)psVar26;
        lVar11 = local_68 * 2;
        lVar14 = local_68 * 2;
        local_68 = local_68 + 1;
        auStack_1e8[lVar14 + 1] = *(undefined8 *)(psVar26 + 4);
        auStack_1e8[lVar11] = uVar30;
        puVar15 = auStack_2b0 + local_1f0;
        local_1f0 = local_1f0 + 1;
        *puVar15 = *(undefined8 *)(param_4 + lVar28 * 8);
        sVar4 = *psVar26;
        sVar5 = psVar26[1];
        lVar11 = local_2b8 * 0x14;
        lVar14 = local_2b8 * 5;
        lVar31 = local_2b8 * 5;
        local_2b8 = local_2b8 + 1;
        auStack_498[lVar31 + 1] = 0;
        *(undefined4 *)((long)auStack_48c + lVar11 + -4) = 0;
        auStack_498[lVar14] = (int)lVar32;
        *(ulong *)((long)auStack_48c + lVar11) = CONCAT44((int)sVar5,(int)sVar4);
        lVar11 = (**(code **)(*param_1 + 0x18))(param_1,psVar26);
        lVar28 = lVar28 + 1;
        psVar26 = psVar26 + 8;
        plVar25 = local_560 + local_4a0;
        local_4a0 = local_4a0 + 1;
        *plVar25 = lVar11;
      } while (lVar28 < *(int *)(param_2 + 0x378 + uVar23 * 4));
      uVar12 = *(ulong *)(param_2 + 8);
    }
    lVar28 = local_4a0;
    uVar23 = uVar23 + 1;
    lVar22 = lVar22 + 0x68;
    param_4 = param_4 + 0x38;
  } while (uVar23 < uVar12);
  if (local_4a0 == 0) goto LAB_00862868;
  if (local_4a0 == -1) goto LAB_00862da8;
  auVar34 = (**(code **)(*param_1 + 0x20))(param_1);
  FUN_01727b30(lVar28,local_560,auVar34._0_8_,auVar34._8_8_);
  if (local_4a0 * 8 == 0) {
    lVar22 = 0;
  }
  else {
    uVar12 = local_4a0 * 8 - 8;
    if (uVar12 < 0x18) {
      lVar22 = 0;
      plVar25 = local_560;
    }
    else {
      uVar12 = (uVar12 >> 3) + 1;
      uVar16 = uVar12 & 0x3ffffffffffffffc;
      plVar19 = local_560 + 2;
      lVar22 = 0;
      lVar28 = 0;
      plVar25 = local_560 + uVar16;
      lVar11 = 0;
      lVar14 = 0;
      uVar23 = uVar16;
      do {
        plVar1 = plVar19 + -2;
        plVar7 = plVar19 + -1;
        plVar9 = plVar19 + 1;
        lVar31 = *plVar19;
        uVar23 = uVar23 - 4;
        plVar19 = plVar19 + 4;
        lVar22 = *plVar1 + lVar22;
        lVar28 = *plVar7 + lVar28;
        lVar11 = lVar31 + lVar11;
        lVar14 = *plVar9 + lVar14;
      } while (uVar23 != 0);
      lVar22 = lVar11 + lVar22 + lVar14 + lVar28;
      if (uVar12 == uVar16) goto LAB_008629ac;
    }
    do {
      plVar19 = plVar25 + 1;
      lVar22 = *plVar25 + lVar22;
      plVar25 = plVar19;
    } while (local_560 + local_4a0 != plVar19);
  }
LAB_008629ac:
  FUN_016f23a0(param_6,lVar22);
  lVar22 = local_4a0 << 3;
  if (lVar22 != 0) {
    plVar25 = local_560;
    do {
      FUN_016f25a8(param_6,(int)*plVar25);
      lVar22 = lVar22 + -8;
      plVar25 = plVar25 + 1;
    } while (lVar22 != 0);
  }
  lVar22 = local_68;
  *(undefined1 *)(param_6 + 0x48) = 1;
  local_568 = local_68;
  if (local_68 == 0) {
    local_630 = 0;
  }
  else {
    memset(local_628,0,local_68 << 3);
    local_630 = lVar22;
    memset(auStack_930,0,lVar22 << 5);
    if (local_630 == -1) goto LAB_00862da8;
  }
                    /* try { // try from 00862a28 to 00862a97 has its CatchHandler @ 00862dac */
  FUN_016f266c(param_6,local_630,auStack_930);
  if ((((local_68 == -1) || (local_1f0 == -1)) || (local_2b8 == -1)) ||
     ((local_630 == -1 || (local_568 == -1)))) {
LAB_00862da8:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  FUN_01727900(param_1,local_68,auStack_1e8,local_1f0,auStack_2b0,local_2b8,auStack_498);
  local_938 = param_7;
  if (param_7 != 0) {
    if (param_7 == 1) {
      uVar23 = 0;
    }
    else {
      uVar23 = param_7 & 0xfffffffffffffffe;
      puVar15 = auStack_980;
      uVar12 = uVar23;
      do {
        puVar15[-4] = 0;
        *puVar15 = 0;
        uVar12 = uVar12 - 2;
        puVar15 = puVar15 + 8;
      } while (uVar12 != 0);
      if (param_7 == uVar23) goto LAB_00862af4;
    }
    lVar22 = param_7 - uVar23;
    puVar13 = auStack_9b8 + uVar23 * 4 + 3;
    do {
      lVar22 = lVar22 + -1;
      *puVar13 = 0;
      puVar13 = puVar13 + 4;
    } while (lVar22 != 0);
  }
LAB_00862af4:
  if (*(long *)(param_2 + 8) != 0) {
    uVar12 = 0;
    iVar27 = 0;
    lVar22 = param_2 + 0x378;
    do {
      uVar24 = (ulong)*(byte *)(param_2 + uVar12);
      uVar23 = (ulong)*(int *)(param_2 + uVar12 * 0x68 + 0x70);
      uVar16 = auStack_9b8[uVar24 * 4 + 3];
      auStack_9b8[uVar24 * 4 + 3] = uVar23;
      if (uVar16 < uVar23) {
        memset((void *)((long)auStack_9b8 + (uVar24 * 8 + uVar16) * 4),0,(uVar23 - uVar16) * 4);
      }
      lVar11 = uVar12 * 4;
      iVar17 = *(int *)(lVar22 + lVar11);
      iVar6 = *(int *)(param_2 + 0x360 + lVar11);
      lVar28 = (long)iVar27;
      if (iVar17 == iVar6) {
        uVar23 = 0;
      }
      else {
        uVar23 = ((long)iVar17 * 8 + (long)iVar6 * -8) - 8;
        puVar13 = local_628 + iVar27;
        if (uVar23 < 0x18) {
          uVar23 = 0;
        }
        else {
          uVar16 = (uVar23 >> 3) + 1;
          lVar14 = 0;
          lVar31 = 0;
          puVar20 = local_628 + lVar28 + 2;
          uVar21 = uVar16 & 0x3ffffffffffffffc;
          puVar13 = puVar13 + uVar21;
          lVar32 = 0;
          lVar33 = 0;
          uVar23 = uVar21;
          do {
            puVar2 = puVar20 + -2;
            puVar8 = puVar20 + -1;
            puVar10 = puVar20 + 1;
            uVar18 = *puVar20;
            uVar23 = uVar23 - 4;
            puVar20 = puVar20 + 4;
            lVar14 = *puVar2 + lVar14;
            lVar31 = *puVar8 + lVar31;
            lVar32 = uVar18 + lVar32;
            lVar33 = *puVar10 + lVar33;
          } while (uVar23 != 0);
          uVar23 = lVar32 + lVar14 + lVar33 + lVar31;
          if (uVar16 == uVar21) goto LAB_00862c30;
        }
        lVar14 = (long)local_628 + (((lVar28 + iVar17) - (long)iVar6) * 8 - (long)puVar13);
        do {
          lVar14 = lVar14 + -8;
          uVar23 = *puVar13 + uVar23;
          puVar13 = puVar13 + 1;
        } while (lVar14 != 0);
      }
LAB_00862c30:
      plVar25 = (long *)(param_8 + uVar24 * 0x18);
      uVar16 = plVar25[1] - *plVar25 >> 4;
      if (uVar23 < uVar16 || uVar23 - uVar16 == 0) {
        if (uVar23 < uVar16) {
          plVar25[1] = *plVar25 + uVar23 * 0x10;
        }
      }
      else {
                    /* try { // try from 00862c54 to 00862c5b has its CatchHandler @ 00862db0 */
        FUN_00790230(plVar25,uVar23 - uVar16);
      }
      iVar6 = *(int *)(param_2 + 0x360 + lVar11);
      lVar14 = (long)iVar6;
      iVar17 = *(int *)(lVar22 + lVar11);
      if (iVar6 < iVar17) {
        uVar23 = 0;
        do {
          if (local_628[lVar28] == 0) {
            uVar16 = 0;
          }
          else {
            lVar11 = 0;
            uVar18 = 0;
            uVar21 = -(uVar23 >> 0x1f) & 0xfffffff000000000 | uVar23 << 4;
            do {
              puVar3 = (undefined4 *)(*plVar25 + uVar21);
              uVar21 = uVar21 + 0x10;
              *puVar3 = *(undefined4 *)(local_928[lVar28 * 4] + lVar11);
              uVar29 = *(undefined4 *)(local_928[lVar28 * 4] + lVar11 + 4);
              *(char *)(puVar3 + 2) = (char)lVar14;
              lVar11 = lVar11 + 8;
              puVar3[1] = uVar29;
              lVar31 = uVar18 * 4;
              uVar18 = uVar18 + 1;
              puVar3[3] = *(undefined4 *)(local_928[lVar28 * 4 + 2] + lVar31);
              uVar16 = local_628[lVar28];
            } while (uVar18 < uVar16);
            iVar17 = *(int *)(lVar22 + uVar12 * 4);
            uVar23 = (ulong)(uint)((int)uVar23 + (int)uVar18);
          }
          *(int *)((long)auStack_9b8 + (uVar24 * 8 + lVar14) * 4) = (int)uVar16;
          lVar14 = lVar14 + 1;
          lVar28 = lVar28 + 1;
        } while (lVar14 < iVar17);
        iVar27 = (int)lVar28;
      }
      uVar12 = uVar12 + 1;
      param_7 = local_938;
    } while (uVar12 < *(ulong *)(param_2 + 8));
  }
  if (param_7 == 0) {
    return;
  }
  if (param_7 == 1) {
    uVar23 = 0;
  }
  else {
    uVar12 = 0;
    uVar23 = param_7 & 0xfffffffffffffffe;
    puVar13 = auStack_9b8 + param_7 * 4 + -1;
    do {
      uVar16 = uVar12 ^ 0x7fffffffffffffe;
      uVar12 = uVar12 + 2;
      *puVar13 = 0;
      auStack_9b8[(param_7 + uVar16) * 4 + 3] = 0;
      puVar13 = puVar13 + -8;
    } while (uVar23 != uVar12);
    if (param_7 == uVar23) {
      return;
    }
  }
  lVar22 = param_7 - uVar23;
  puVar13 = auStack_9b8 + lVar22 * 4 + -1;
  do {
    lVar22 = lVar22 + -1;
    *puVar13 = 0;
    puVar13 = puVar13 + -4;
  } while (lVar22 != 0);
  return;
}


// ==== 00862e28  FUN_00862e28  size=1040

void FUN_00862e28(long *param_1,ulong param_2,undefined8 param_3,long param_4,undefined8 param_5,
                 long param_6,long *param_7,undefined8 param_8,undefined8 param_9,long param_10,
                 undefined8 param_11,long param_12)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  ulong __n;
  long lVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  ulong uVar18;
  long *plVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  int iVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  long local_300 [12];
  long local_2a0;
  ulong auStack_298 [8];
  long local_258;
  undefined8 auStack_250 [52];
  long local_b0;
  long local_a8 [8];
  long local_68;
  
  uVar6 = (**(code **)*param_1)();
  if ((uVar6 & 1) != 0) {
    (**(code **)(*param_1 + 8))(param_1,param_2,param_3);
  }
  if (0 < (int)param_2) {
    param_2 = param_2 & 0xffffffff;
    puVar10 = (undefined8 *)(param_10 + 8);
    puVar13 = (undefined8 *)(param_12 + 8);
    do {
      param_2 = param_2 - 1;
      *puVar10 = puVar10[-1];
      *puVar13 = puVar13[-1];
      puVar10 = puVar10 + 3;
      puVar13 = puVar13 + 3;
    } while (param_2 != 0);
  }
  local_68 = 0;
  local_b0 = 0;
  local_258 = 0;
  local_2a0 = 0;
  uVar6 = *(ulong *)(param_4 + 8);
  if (uVar6 == 0) {
LAB_008631a4:
    if ((PTR_PTR_01999e58[0x10] & 0xe) != 0) {
                    /* try { // try from 008631bc to 008631cf has its CatchHandler @ 00863238 */
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_01999e58,*(undefined8 *)(PTR_PTR_01999e58 + 8),
                         "No corners provided. Skipping descriptor extraction!",0x34);
    }
LAB_008631d0:
    if (local_2a0 != 0) {
      lVar20 = local_2a0;
      plVar17 = local_300 + local_2a0 * 3;
      do {
        pvVar7 = (void *)plVar17[-3];
        if (pvVar7 != (void *)0x0) {
          plVar17[-2] = (long)pvVar7;
          free(pvVar7);
        }
        lVar20 = lVar20 + -1;
        plVar17 = plVar17 + -3;
      } while (lVar20 != 0);
    }
    return;
  }
  lVar14 = param_7[6];
  lVar21 = *param_7;
  lVar11 = param_7[3];
  uVar22 = 0;
  iVar23 = 0;
  lVar20 = 0x1b8;
  lVar15 = 0;
  while( true ) {
    lVar5 = local_b0;
    lVar4 = local_258;
    bVar3 = *(byte *)(param_4 + uVar22);
    plVar17 = (long *)(param_6 + (ulong)bVar3 * 0x18);
    lVar12 = *plVar17;
    lVar2 = plVar17[1];
    local_68 = lVar15 + 1;
    lVar1 = *plVar17;
    lVar16 = plVar17[1] - lVar1;
    local_a8[lVar15 * 2] = lVar16 >> 4;
    if ((lVar16 == -0x10) || ((local_a8[lVar15 * 2 + 1] = lVar1, lVar1 == 0 && (lVar16 != 0))))
    goto LAB_0086322c;
    puVar10 = (undefined8 *)(param_4 + lVar20);
    lVar15 = (ulong)bVar3 * 8;
    local_b0 = local_b0 + 1;
    uVar26 = puVar10[2];
    uVar25 = puVar10[5];
    uVar24 = puVar10[4];
    uVar28 = puVar10[1];
    uVar27 = *puVar10;
    auStack_250[lVar5 * 0xd + 3] = puVar10[3];
    auStack_250[lVar5 * 0xd + 2] = uVar26;
    auStack_250[lVar5 * 0xd + 5] = uVar25;
    auStack_250[lVar5 * 0xd + 4] = uVar24;
    auStack_250[lVar5 * 0xd + 1] = uVar28;
    auStack_250[lVar5 * 0xd] = uVar27;
    uVar27 = puVar10[9];
    uVar26 = puVar10[8];
    uVar25 = puVar10[0xb];
    uVar24 = puVar10[10];
    uVar29 = puVar10[7];
    uVar28 = puVar10[6];
    auStack_250[lVar5 * 0xd + 0xc] = puVar10[0xc];
    auStack_250[lVar5 * 0xd + 9] = uVar27;
    auStack_250[lVar5 * 0xd + 8] = uVar26;
    auStack_250[lVar5 * 0xd + 0xb] = uVar25;
    auStack_250[lVar5 * 0xd + 10] = uVar24;
    auStack_250[lVar5 * 0xd + 7] = uVar29;
    auStack_250[lVar5 * 0xd + 6] = uVar28;
    uVar8 = *(ulong *)(lVar11 + lVar15);
    if ((uVar8 == 0xffffffffffffffff) ||
       ((lVar15 = *(long *)(lVar14 + lVar15), lVar21 == 0 && (uVar8 != 0)))) goto LAB_0086322c;
    uVar18 = lVar2 - lVar12;
    lVar12 = uVar18 * 0x10000000;
    __n = (long)(uVar18 * 0x10000000) >> 0x20;
    uVar9 = uVar8;
    if ((lVar12 != -0x100000000) && (uVar9 = __n, uVar8 < __n)) goto LAB_0086322c;
    local_318 = 0;
    uStack_310 = 0;
    lVar1 = local_258 * 2;
    local_258 = local_258 + 1;
    auStack_298[lVar1] = uVar9;
    auStack_298[lVar4 * 2 + 1] = lVar21 + lVar15 * 0x20;
    local_308 = 0;
    if (lVar12 == 0) {
      lVar15 = 0;
      pvVar7 = (void *)0x0;
    }
    else {
      if (lVar12 < 0) {
                    /* try { // try from 00863230 to 00863237 has its CatchHandler @ 00863248 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_318);
      }
                    /* try { // try from 0086300c to 00863013 has its CatchHandler @ 00863240 */
      pvVar7 = (void *)FUN_0068b3fc(__n);
      lVar15 = (long)pvVar7 + __n;
      memset(pvVar7,0,__n);
    }
    lVar1 = local_2a0;
    uVar22 = uVar22 + 1;
    lVar12 = local_2a0 * 3;
    iVar23 = iVar23 + (int)(uVar18 >> 4);
    local_2a0 = local_2a0 + 1;
    local_300[lVar12] = (long)pvVar7;
    local_300[lVar1 * 3 + 1] = lVar15;
    local_300[lVar1 * 3 + 2] = lVar15;
    if (uVar6 <= uVar22) break;
    lVar20 = lVar20 + 0x68;
    lVar15 = local_68;
  }
  if (iVar23 == 0) goto LAB_008631a4;
  if ((((local_b0 != -1) && (local_68 != -1)) && (local_258 != -1)) && (local_2a0 != -1)) {
                    /* try { // try from 008630b8 to 00863123 has its CatchHandler @ 0086323c */
    (**(code **)(*param_1 + 0x28))
              (param_1,local_b0,auStack_250,local_68,local_a8,local_258,auStack_298);
    if (((*(long *)(param_4 + 8) != -1) && (local_68 != -1)) &&
       ((local_258 != -1 && (local_2a0 != -1)))) {
      FUN_008632a4(*(long *)(param_4 + 8),param_4,local_68,local_a8,local_258,auStack_298,local_2a0,
                   local_300,param_5,param_6,param_9,param_10);
      if (*(long *)(param_4 + 8) != 0) {
        uVar6 = 0;
        plVar17 = local_300;
        do {
          uVar22 = (ulong)*(byte *)(param_4 + uVar6);
          plVar19 = (long *)(param_12 + uVar22 * 0x18);
          pvVar7 = (void *)*plVar19;
          if (pvVar7 != (void *)0x0) {
            *(void **)(param_12 + uVar22 * 0x18 + 8) = pvVar7;
            free(pvVar7);
            *plVar19 = 0;
            plVar19[1] = 0;
            plVar19[2] = 0;
          }
          lVar20 = param_12 + uVar22 * 0x18;
          uVar6 = uVar6 + 1;
          *plVar19 = *plVar17;
          *(long *)(lVar20 + 8) = plVar17[1];
          *(long *)(lVar20 + 0x10) = plVar17[2];
          *plVar17 = 0;
          plVar17[1] = 0;
          plVar17[2] = 0;
          plVar17 = plVar17 + 3;
        } while (uVar6 < *(ulong *)(param_4 + 8));
      }
      goto LAB_008631d0;
    }
  }
LAB_0086322c:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 008632a4  FUN_008632a4  size=828

void FUN_008632a4(uint param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5,
                 long param_6,undefined8 param_7,long param_8,undefined8 param_9,long param_10,
                 undefined8 param_11,long param_12)

{
  undefined1 *puVar1;
  byte bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  bool bVar5;
  ulong uVar6;
  long *plVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined1 *puVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  long *plVar18;
  ulong uVar19;
  long *plVar20;
  undefined8 uVar21;
  
  if (0 < (int)param_1) {
    uVar19 = 0;
    do {
      lVar15 = uVar19 * 0x10;
      bVar2 = *(byte *)(param_2 + uVar19);
      plVar17 = (long *)(param_10 + (ulong)bVar2 * 0x18);
      uVar6 = *(ulong *)(param_4 + lVar15);
      plVar16 = plVar17 + 1;
      uVar9 = *plVar16 - *plVar17 >> 4;
      if (uVar6 < uVar9 || uVar6 - uVar9 == 0) {
        if (uVar6 < uVar9) {
          *plVar16 = *plVar17 + uVar6 * 0x10;
        }
      }
      else {
        FUN_00790230(plVar17,uVar6 - uVar9);
      }
      plVar18 = (long *)(param_12 + (ulong)bVar2 * 0x18);
      uVar6 = *(ulong *)(param_6 + lVar15);
      plVar20 = plVar18 + 1;
      lVar10 = *plVar20 - *plVar18 >> 3;
      bVar5 = uVar6 < (ulong)(lVar10 * -0x3333333333333333);
      lVar10 = uVar6 + lVar10 * 0x3333333333333333;
      if (bVar5 || lVar10 == 0) {
        if (bVar5) {
          *plVar20 = *plVar18 + uVar6 * 0x28;
        }
      }
      else {
        FUN_007f3554(plVar18,lVar10);
      }
      plVar7 = (long *)(param_8 + uVar19 * 0x18);
      lVar10 = plVar7[1];
      lVar14 = *plVar7;
      if (lVar10 == lVar14) {
        iVar8 = 0;
      }
      else {
        lVar11 = 0;
        lVar12 = 0;
        uVar6 = 0;
        iVar8 = 0;
        do {
          if (*(char *)(lVar14 + uVar6) != '\0') {
            puVar3 = (undefined8 *)(*(long *)(param_4 + lVar15 + 8) + lVar11);
            uVar21 = *puVar3;
            puVar4 = (undefined8 *)(*plVar17 + (long)iVar8 * 0x10);
            puVar4[1] = puVar3[1];
            *puVar4 = uVar21;
            puVar13 = (undefined1 *)(*plVar18 + (long)iVar8 * 0x28);
            puVar1 = (undefined1 *)(*(long *)(param_6 + lVar15 + 8) + lVar12);
            puVar13[0x20] = 1;
            iVar8 = iVar8 + 1;
            *puVar13 = *puVar1;
            puVar13[1] = puVar1[1];
            puVar13[2] = puVar1[2];
            puVar13[3] = puVar1[3];
            puVar13[4] = puVar1[4];
            puVar13[5] = puVar1[5];
            puVar13[6] = puVar1[6];
            puVar13[7] = puVar1[7];
            puVar13[8] = puVar1[8];
            puVar13[9] = puVar1[9];
            puVar13[10] = puVar1[10];
            puVar13[0xb] = puVar1[0xb];
            puVar13[0xc] = puVar1[0xc];
            puVar13[0xd] = puVar1[0xd];
            puVar13[0xe] = puVar1[0xe];
            puVar13[0xf] = puVar1[0xf];
            puVar13[0x10] = puVar1[0x10];
            puVar13[0x11] = puVar1[0x11];
            puVar13[0x12] = puVar1[0x12];
            puVar13[0x13] = puVar1[0x13];
            puVar13[0x14] = puVar1[0x14];
            puVar13[0x15] = puVar1[0x15];
            puVar13[0x16] = puVar1[0x16];
            puVar13[0x17] = puVar1[0x17];
            puVar13[0x18] = puVar1[0x18];
            puVar13[0x19] = puVar1[0x19];
            puVar13[0x1a] = puVar1[0x1a];
            puVar13[0x1b] = puVar1[0x1b];
            puVar13[0x1c] = puVar1[0x1c];
            puVar13[0x1d] = puVar1[0x1d];
            puVar13[0x1e] = puVar1[0x1e];
            puVar13[0x1f] = puVar1[0x1f];
            lVar10 = plVar7[1];
            lVar14 = *plVar7;
          }
          uVar6 = uVar6 + 1;
          lVar12 = lVar12 + 0x20;
          lVar11 = lVar11 + 0x10;
        } while (uVar6 < (ulong)(lVar10 - lVar14));
      }
      uVar9 = (ulong)iVar8;
      uVar6 = *plVar16 - *plVar17 >> 4;
      if (uVar6 < uVar9) {
        FUN_00790230(plVar17,uVar9 - uVar6);
      }
      else if (uVar9 < uVar6) {
        *plVar16 = *plVar17 + uVar9 * 0x10;
      }
      lVar15 = *plVar20 - *plVar18 >> 3;
      uVar6 = lVar15 * -0x3333333333333333;
      if (uVar6 < uVar9) {
        FUN_007f3554(plVar18,uVar9 + lVar15 * 0x3333333333333333);
      }
      else if (uVar6 >= uVar9 && uVar6 - uVar9 != 0) {
        *plVar20 = *plVar18 + uVar9 * 0x28;
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 != param_1);
  }
  return;
}


// ==== 008635e0  FUN_008635e0  size=892

void FUN_008635e0(long param_1,long param_2,undefined8 param_3,int param_4,long param_5,uint param_6
                 ,long param_7,undefined8 param_8,long param_9,byte param_10,int param_11)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  undefined2 uVar5;
  int iVar6;
  int *piVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined2 *puVar12;
  int6 *piVar13;
  undefined8 uVar14;
  undefined2 *puVar15;
  ulong uVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  char *local_d0;
  int6 iStack_c8;
  short sStack_c2;
  undefined6 uStack_c0;
  undefined2 uStack_ba;
  undefined8 uStack_b8;
  undefined6 uStack_b0;
  undefined2 uStack_aa;
  undefined8 uStack_a8;
  undefined6 uStack_a0;
  undefined2 local_9a;
  undefined6 uStack_98;
  undefined2 local_92;
  undefined6 uStack_90;
  undefined2 uStack_8a;
  undefined6 uStack_88;
  undefined2 uStack_82;
  undefined6 uStack_80;
  undefined2 local_7a;
  undefined8 local_78;
  
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  *(undefined8 *)(param_1 + 0x358) = 0;
  *(undefined8 *)(param_1 + 0x370) = 0;
  *(undefined8 *)(param_1 + 0x388) = 0;
  *(undefined8 *)(param_1 + 0x3a0) = 0;
  if ((int)param_6 < 1) {
    uVar16 = 0;
  }
  else {
    uVar16 = 0;
    puVar15 = (undefined2 *)(param_7 + 4);
    do {
      piVar7 = (int *)(param_7 + uVar16 * 0xa0 + 0x60);
      iVar3 = *piVar7;
      if (0 < iVar3) {
        lVar9 = *(long *)(param_1 + 0x358);
        puVar11 = (undefined8 *)(param_7 + uVar16 * 0xa0);
        bVar4 = *(byte *)(puVar11 + 0x13);
        *(long *)(param_1 + 0x358) = lVar9 + 1;
        uVar19 = puVar11[2];
        uVar18 = puVar11[5];
        uVar14 = puVar11[4];
        uVar21 = puVar11[1];
        uVar20 = *puVar11;
        puVar10 = (undefined8 *)(param_1 + 0x1b8 + lVar9 * 0x68);
        puVar10[3] = puVar11[3];
        puVar10[2] = uVar19;
        puVar10[5] = uVar18;
        puVar10[4] = uVar14;
        puVar10[1] = uVar21;
        *puVar10 = uVar20;
        uVar18 = puVar11[7];
        uVar14 = puVar11[6];
        uVar20 = puVar11[9];
        uVar19 = puVar11[8];
        uVar22 = puVar11[0xb];
        uVar21 = puVar11[10];
        local_d0 = (char *)0x101000000000000;
        uStack_c0 = 0;
        iStack_c8 = 0;
        sStack_c2 = 0;
        uStack_ba = 0x101;
        uStack_aa = 0x101;
        puVar10[0xc] = puVar11[0xc];
        puVar10[9] = uVar20;
        puVar10[8] = uVar19;
        puVar10[0xb] = uVar22;
        puVar10[10] = uVar21;
        local_9a = 0x101;
        uStack_90 = 0;
        uStack_98 = 0;
        local_92 = 0;
        uStack_8a = 0x101;
        uStack_80 = 0;
        uStack_88 = 0;
        uStack_82 = 0;
        local_7a = 0x101;
        puVar10[7] = uVar18;
        puVar10[6] = uVar14;
        local_78 = 0;
        if (0 < *piVar7) {
          lVar9 = 0;
          puVar12 = puVar15;
          piVar13 = &iStack_c8;
          do {
            uVar5 = *puVar12;
            puVar1 = (undefined4 *)(puVar12 + -2);
            uVar14 = *(undefined8 *)(puVar12 + 2);
            lVar9 = lVar9 + 1;
            puVar12 = puVar12 + 8;
            *(ulong *)(piVar13 + -1) = (ulong)CONCAT24(uVar5,*puVar1) | 0x101000000000000;
            *(undefined8 *)piVar13 = uVar14;
            piVar13 = piVar13 + 2;
          } while (lVar9 < *piVar7);
        }
        uVar2 = *(undefined4 *)(param_7 + uVar16 * 0xa0 + 100);
        puVar10 = (undefined8 *)(param_1 + 0x10 + *(long *)(param_1 + 0x1b0) * 0x68);
        *(long *)(param_1 + 0x1b0) = *(long *)(param_1 + 0x1b0) + 1;
        *(int *)(puVar10 + 0xc) = iVar3;
        *(undefined4 *)((long)puVar10 + 100) = uVar2;
        puVar10[1] = CONCAT26(sStack_c2,iStack_c8);
        *puVar10 = local_d0;
        puVar10[3] = uStack_b8;
        puVar10[2] = CONCAT26(uStack_ba,uStack_c0);
        puVar10[9] = CONCAT26(uStack_82,uStack_88);
        puVar10[8] = CONCAT26(uStack_8a,uStack_90);
        puVar10[0xb] = local_78;
        puVar10[10] = CONCAT26(local_7a,uStack_80);
        puVar10[5] = uStack_a8;
        puVar10[4] = CONCAT26(uStack_aa,uStack_b0);
        puVar10[7] = CONCAT26(local_92,uStack_98);
        puVar10[6] = CONCAT26(local_9a,uStack_a0);
                    /* try { // try from 008636e8 to 008636eb has its CatchHandler @ 00863940 */
        fVar17 = (float)(**(code **)(**(long **)(param_5 + (ulong)bVar4 * 8) + 0x90))();
        lVar9 = *(long *)(param_1 + 0x3a0);
        *(long *)(param_1 + 0x3a0) = lVar9 + 1;
        *(float *)(param_1 + 0x390 + lVar9 * 4) = 1.0 / fVar17;
        lVar9 = *(long *)(param_1 + 8);
        *(long *)(param_1 + 8) = lVar9 + 1;
        *(byte *)(param_1 + lVar9) = bVar4;
        lVar9 = *(long *)(param_1 + 0x388);
        *(long *)(param_1 + 0x388) = lVar9 + 1;
        iVar6 = param_11;
        if (iVar3 <= param_11) {
          iVar6 = iVar3;
        }
        *(int *)(param_1 + 0x378 + lVar9 * 4) = iVar6;
      }
      uVar16 = uVar16 + 1;
      puVar15 = puVar15 + 0x50;
    } while (uVar16 != param_6);
    uVar16 = *(ulong *)(param_1 + 8) & 0xffffffff;
    if (0 < (int)*(ulong *)(param_1 + 8)) {
      uVar8 = *(ulong *)(param_1 + 0x370);
      *(ulong *)(param_1 + 0x370) = uVar16;
      if (uVar8 <= uVar16 && uVar16 - uVar8 != 0) {
        memset((void *)(param_1 + uVar8 * 4 + 0x360),0,(uVar16 - uVar8) * 4);
      }
      if ((param_10 & 1) == 0) {
        uVar8 = 0;
        do {
          lVar9 = param_1 + uVar8 * 4;
          iVar3 = *(int *)(lVar9 + 0x360);
                    /* try { // try from 008638e0 to 008638e7 has its CatchHandler @ 0086393c */
          iVar6 = FUN_01028a98(*(undefined4 *)(param_2 + 0xcc),*(undefined4 *)(lVar9 + 0x390),iVar3,
                               param_9 + (ulong)*(byte *)(param_1 + uVar8) * 0xc,
                               *(undefined4 *)(lVar9 + 0x378));
          if (iVar3 < iVar6) {
            *(int *)(lVar9 + 0x360) = iVar6;
          }
          uVar8 = uVar8 + 1;
        } while (uVar16 != uVar8);
      }
      return;
    }
  }
  local_d0 = "numValidPyramids";
  iStack_c8 = (int6)(int)uVar16;
  sStack_c2 = (short)((int)uVar16 >> 0x1f);
  uStack_c0 = 0x3bbec6;
  uStack_ba = 0;
  uStack_b8 = 0;
                    /* try { // try from 00863920 to 0086393b has its CatchHandler @ 00863944 */
  FUN_00866a7c("numValidPyramids > 0",&local_d0,
               "All {} received pyramids were invalid! We must at least receive 1 valid pyramid.",
               0x50,(long)param_4);
                    /* catch() { ... } // from try @ 008638e0 with catch @ 0086393c */
                    /* catch() { ... } // from try @ 00863920 with catch @ 00863944 */
  *(undefined8 *)(param_1 + 0x3a0) = 0;
  *(undefined8 *)(param_1 + 0x388) = 0;
  *(undefined8 *)(param_1 + 0x370) = 0;
  *(undefined8 *)(param_1 + 0x358) = 0;
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c();
}


// ==== 00863960  FUN_00863960  size=576

void FUN_00863960(long param_1,long param_2,ulong param_3,int param_4,undefined8 param_5,
                 long param_6,uint param_7,char *param_8)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  
  *(undefined8 *)(param_1 + 8) = 0;
  puVar4 = PTR_PTR_01999e58;
  if (((param_3 & 1) != 0) || (*(char *)(param_2 + 0xde) == '\0')) {
    if ((int)param_7 < 1) {
      return;
    }
    uVar6 = (ulong)param_7;
    piVar7 = (int *)(param_6 + 0x60);
    do {
      if (0 < *piVar7) {
        lVar12 = *(long *)(param_1 + 8);
        *(long *)(param_1 + 8) = lVar12 + 1;
        *(char *)(param_1 + lVar12) = *param_8;
      }
      piVar7 = piVar7 + 0x1a;
      uVar6 = uVar6 - 1;
      param_8 = param_8 + 1;
    } while (uVar6 != 0);
    return;
  }
  param_2 = param_2 + (long)param_4 * 0x10;
  lVar12 = *(long *)(param_2 + 0x148);
  pcVar1 = (char *)(param_2 + 0x140);
  iVar11 = (int)lVar12;
  if (lVar12 == 0) {
    uVar6 = 0;
    if (iVar11 == 0) {
      return;
    }
  }
  else {
    if ((int)param_7 < 1) {
      return;
    }
    pcVar10 = pcVar1;
    do {
      cVar2 = *pcVar10;
      uVar6 = (ulong)param_7;
      piVar7 = (int *)(param_6 + 0x60);
      pcVar8 = param_8;
      do {
        if (*pcVar8 == cVar2) {
          if (*piVar7 < 1) {
            if ((puVar4[0x10] & 0xe) != 0) {
                    /* try { // try from 00863a38 to 00863a4f has its CatchHandler @ 00863ba0 */
              FUN_00866d20(puVar4,2,"Selected camera: {} does not have a valid pyramid!",0x32);
            }
          }
          else {
            lVar5 = *(long *)(param_1 + 8);
            *(long *)(param_1 + 8) = lVar5 + 1;
            *(char *)(param_1 + lVar5) = cVar2;
          }
          break;
        }
        piVar7 = piVar7 + 0x1a;
        uVar6 = uVar6 - 1;
        pcVar8 = pcVar8 + 1;
      } while (uVar6 != 0);
      pcVar10 = pcVar10 + 1;
    } while (pcVar10 != pcVar1 + lVar12);
    uVar6 = *(ulong *)(param_1 + 8);
    if ((ulong)(long)iVar11 <= uVar6) {
      return;
    }
  }
  puVar4 = PTR_PTR_01999e58;
  if (0 < (int)param_7) {
    uVar13 = 0;
    do {
      lVar12 = *(long *)(param_2 + 0x148);
      cVar2 = param_8[uVar13];
      pcVar8 = pcVar1 + lVar12;
      pcVar9 = pcVar1;
      for (pcVar10 = pcVar1; (lVar12 != 0 && (pcVar9 = pcVar10, *pcVar10 != cVar2));
          pcVar10 = pcVar10 + 1) {
        lVar12 = lVar12 + -1;
        pcVar9 = pcVar8;
      }
      if ((pcVar9 == pcVar8) && (0 < *(int *)(param_6 + uVar13 * 0x68 + 0x60))) {
        bVar3 = puVar4[0x10];
        *(ulong *)(param_1 + 8) = uVar6 + 1;
        *(char *)(param_1 + uVar6) = cVar2;
        if ((bVar3 & 0xe) != 0) {
                    /* try { // try from 00863b68 to 00863b7b has its CatchHandler @ 00863ba8 */
          FUN_00866d20(puVar4,2,"Added alternative camera: {} with valid pyramid.",0x30);
        }
        uVar6 = *(ulong *)(param_1 + 8);
        if (uVar6 == (long)iVar11) {
          return;
        }
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 != param_7);
  }
  return;
}


// ==== 00863bb0  FUN_00863bb0  size=576

void FUN_00863bb0(long param_1,long param_2,ulong param_3,uint param_4,int param_5,int param_6,
                 undefined8 param_7,long param_8,undefined8 param_9,uint param_10,byte *param_11)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  ulong uVar9;
  int *piVar10;
  byte *pbVar11;
  byte abStack_50 [8];
  long local_48;
  byte abStack_40 [8];
  long local_38;
  
  pbVar6 = abStack_50;
  if (((int)param_4 < 0) || (*(long *)(param_2 + 0x170) == 0)) {
    local_38 = 0;
    if (0 < (int)param_10) {
      uVar9 = (ulong)param_10;
      piVar10 = (int *)(param_8 + 0x60);
      do {
        if (0 < *piVar10) {
          pbVar6 = abStack_40 + local_38;
          local_38 = local_38 + 1;
          *pbVar6 = *param_11;
        }
        piVar10 = piVar10 + 0x1a;
        uVar9 = uVar9 - 1;
        param_11 = param_11 + 1;
      } while (uVar9 != 0);
    }
    *(long *)(param_1 + 8) = local_38;
    pbVar6 = abStack_40;
    lVar5 = local_38;
  }
  else {
    local_38 = 0;
    uVar9 = *(ulong *)(param_2 + 0x140 + (ulong)param_4 * 0x10 + 8);
    iVar3 = 0;
    if (uVar9 != 0) {
      iVar3 = (int)((ulong)(long)(param_5 - param_6) / uVar9);
    }
    if (*(int *)(param_2 + 0x128) < iVar3) {
      if (uVar9 != 0) {
        pbVar8 = (byte *)(param_2 + 0x140 + (ulong)param_4 * 0x10);
        uVar7 = 0;
        pbVar1 = pbVar8 + uVar9;
        do {
          uVar4 = uVar7;
          if ((int)uVar7 < (int)param_10) {
            bVar2 = *pbVar8;
            piVar10 = (int *)(param_8 + 0x60 + (long)(int)uVar7 * 0x68);
            pbVar11 = param_11 + (int)uVar7;
            lVar5 = (long)(int)param_10 - (long)(int)uVar7;
            do {
              if (bVar2 <= *pbVar11) {
                uVar4 = uVar7;
                if ((*pbVar11 == bVar2) && (0 < *piVar10)) {
                  pbVar11 = abStack_40 + local_38;
                  local_38 = local_38 + 1;
                  *pbVar11 = bVar2;
                }
                break;
              }
              piVar10 = piVar10 + 0x1a;
              uVar7 = uVar7 + 1;
              lVar5 = lVar5 + -1;
              pbVar11 = pbVar11 + 1;
              uVar4 = param_10;
            } while (lVar5 != 0);
          }
          uVar7 = uVar4;
          pbVar8 = pbVar8 + 1;
        } while (pbVar8 != pbVar1);
      }
      if (((PTR_PTR_01999e58[0x10] & 0xe) != 0) && (local_38 == 0)) {
        thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_01999e58,*(undefined8 *)(PTR_PTR_01999e58 + 8),
                           "No valid pyramids found for selected cameras to create tracks!",0x3e);
      }
    }
    local_48 = 0;
    if ((param_3 & 1) == 0) {
      local_48 = local_38;
      __memcpy_chk(abStack_50,abStack_40,local_38,0x10);
    }
    else if (0 < (int)param_10) {
      uVar9 = (ulong)param_10;
      piVar10 = (int *)(param_8 + 0x60);
      do {
        if (0 < *piVar10) {
          pbVar8 = abStack_50 + local_48;
          local_48 = local_48 + 1;
          *pbVar8 = *param_11;
        }
        piVar10 = piVar10 + 0x1a;
        uVar9 = uVar9 - 1;
        param_11 = param_11 + 1;
      } while (uVar9 != 0);
    }
    *(long *)(param_1 + 8) = local_48;
    lVar5 = local_48;
  }
  __memcpy_chk(param_1,pbVar6,lVar5,0x20);
  *(long *)(param_1 + 0x18) = local_38;
  __memcpy_chk(param_1 + 0x10,abStack_40,local_38,0x10);
  return;
}


// ==== 00863df0  FUN_00863df0  size=220

void FUN_00863df0(void *param_1,long param_2,ulong param_3,int param_4,ulong param_5,byte *param_6,
                 undefined8 param_7,long param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar3 = *(int *)(param_2 + 0xf4);
  *(long *)((long)param_1 + 0x10) = (long)iVar3;
  if (iVar3 != 0) {
    memset(param_1,0,(long)iVar3 << 2);
  }
  if (param_5 != 0) {
    iVar3 = 0;
    if (*(int *)(param_2 + 0xf8) != 0) {
      iVar3 = *(int *)(param_2 + 0xe0) / *(int *)(param_2 + 0xf8);
    }
    uVar5 = 0;
    if (param_5 != 0) {
      uVar5 = (uint)((ulong)(long)(*(int *)(param_2 + 0xe0) - param_4) / param_5);
    }
    if ((param_3 & 1) == 0) {
      iVar2 = *(int *)(param_2 + 0x128);
      do {
        uVar4 = iVar3 - *(int *)(param_8 + (ulong)*param_6 * 4);
        uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
        uVar1 = uVar5;
        if ((int)uVar4 <= (int)uVar5) {
          uVar1 = uVar4;
        }
        uVar4 = 0;
        if (iVar2 <= (int)uVar1) {
          uVar4 = uVar1;
        }
        param_5 = param_5 - 1;
        *(uint *)((long)param_1 + (ulong)*param_6 * 4) = uVar4;
        param_6 = param_6 + 1;
      } while (param_5 != 0);
    }
    else {
      do {
        uVar4 = iVar3 - *(int *)(param_8 + (ulong)*param_6 * 4);
        uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
        uVar1 = uVar5;
        if ((int)uVar4 <= (int)uVar5) {
          uVar1 = uVar4;
        }
        param_5 = param_5 - 1;
        *(uint *)((long)param_1 + (ulong)*param_6 * 4) = uVar1;
        param_6 = param_6 + 1;
      } while (param_5 != 0);
    }
  }
  return;
}


// ==== 00863ecc  FUN_00863ecc  size=328

void FUN_00863ecc(int param_1,long *param_2,long param_3,long *param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  if (param_3 != 0) {
    uVar3 = param_3 * 0x18 - 0x18;
    if (uVar3 < 0x60) {
      iVar7 = 0;
      plVar4 = param_4;
    }
    else {
      uVar3 = uVar3 / 0x18;
      uVar1 = uVar3 + 1;
      uVar2 = 4;
      if ((uVar1 & 3) != 0) {
        uVar2 = uVar1 & 3;
      }
      iVar7 = 0;
      iVar8 = 0;
      plVar4 = param_4 + (uVar1 - uVar2) * 3;
      lVar6 = (uVar3 - uVar2) + 1;
      iVar9 = 0;
      iVar10 = 0;
      plVar5 = param_4;
      do {
        lVar6 = lVar6 + -4;
        iVar7 = iVar7 + (int)((ulong)(plVar5[1] - *plVar5) >> 4);
        iVar8 = iVar8 + (int)((ulong)(plVar5[4] - plVar5[3]) >> 4);
        iVar9 = iVar9 + (int)((ulong)(plVar5[7] - plVar5[6]) >> 4);
        iVar10 = iVar10 + (int)((ulong)(plVar5[10] - plVar5[9]) >> 4);
        plVar5 = plVar5 + 0xc;
      } while (lVar6 != 0);
      iVar7 = iVar9 + iVar7 + iVar10 + iVar8;
    }
    do {
      plVar5 = plVar4 + 3;
      iVar7 = iVar7 + (int)((ulong)(plVar4[1] - *plVar4) >> 4);
      plVar4 = plVar5;
    } while (param_4 + param_3 * 3 != plVar5);
    if ((param_1 < iVar7) && (param_3 != 0)) {
      param_3 = param_3 * 0x18;
      do {
        (**(code **)(*param_2 + 0x30))
                  (param_2,param_4,1,
                   (int)(((double)param_1 / (double)iVar7) *
                        (double)(ulong)(param_4[1] - *param_4 >> 4)));
        param_3 = param_3 + -0x18;
        param_4 = param_4 + 3;
      } while (param_3 != 0);
    }
  }
  return;
}


// ==== 00864014  FUN_00864014  size=192

void FUN_00864014(long *param_1,undefined8 param_2,undefined8 param_3,long param_4,
                 undefined8 *param_5)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (param_4 != 0) {
    uVar1 = param_4 * 0x18 - 0x18;
    puVar2 = param_5;
    if (0x2f < uVar1) {
      uVar1 = uVar1 / 0x18 + 1;
      uVar4 = uVar1 & 0x1ffffffffffffffe;
      puVar2 = param_5 + 4;
      uVar5 = uVar4;
      do {
        uVar5 = uVar5 - 2;
        puVar2[-3] = puVar2[-4];
        *puVar2 = puVar2[-1];
        puVar2 = puVar2 + 6;
      } while (uVar5 != 0);
      puVar2 = param_5 + uVar4 * 3;
      if (uVar1 == uVar4) goto LAB_008640a4;
    }
    do {
      puVar2[1] = *puVar2;
      puVar2 = puVar2 + 3;
    } while (puVar2 != param_5 + param_4 * 3);
  }
LAB_008640a4:
  lVar3 = *param_1;
  if (*(long *)(lVar3 + 0x490) == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  FUN_008626fc(param_2,lVar3 + 8,*(long *)(lVar3 + 0x490),lVar3 + 0x3b0);
  return;
}


// ==== 008640d4  FUN_008640d4  size=232

void FUN_008640d4(undefined8 param_1,undefined8 param_2,long *param_3,undefined8 param_4,
                 long param_5,undefined8 *param_6)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  
  if (param_5 != 0) {
    uVar1 = param_5 * 0x18 - 0x18;
    puVar2 = param_6;
    if (0x2f < uVar1) {
      uVar1 = uVar1 / 0x18 + 1;
      uVar3 = uVar1 & 0x1ffffffffffffffe;
      puVar2 = param_6 + 4;
      uVar5 = uVar3;
      do {
        uVar5 = uVar5 - 2;
        puVar2[-3] = puVar2[-4];
        *puVar2 = puVar2[-1];
        puVar2 = puVar2 + 6;
      } while (uVar5 != 0);
      puVar2 = param_6 + uVar3 * 3;
      if (uVar1 == uVar3) goto LAB_00864160;
    }
    do {
      puVar2[1] = *puVar2;
      puVar2 = puVar2 + 3;
    } while (puVar2 != param_6 + param_5 * 3);
  }
LAB_00864160:
  lVar4 = *param_3;
  if (((*(long *)(lVar4 + 0x10) != -1) && (*(long *)(lVar4 + 0x360) != -1)) &&
     (*(long *)(lVar4 + 0x490) != -1)) {
    FUN_00f4cc64();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 008641bc  FUN_008641bc  size=3848

void FUN_008641bc(undefined8 param_1,long param_2,long param_3,undefined4 param_4,
                 undefined8 *param_5,undefined8 param_6,long param_7,undefined8 param_8,
                 ulong param_9,undefined8 *param_10,byte *param_11,undefined8 param_12,long param_13
                 ,undefined8 param_14,undefined8 param_15,long *param_16,undefined8 param_17,
                 undefined8 param_18,long *param_19)

{
  int *piVar1;
  uint uVar2;
  ulong *puVar3;
  float *pfVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  ushort uVar10;
  int *piVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  ulong *puVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  undefined *puVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  void *__dest;
  void *pvVar24;
  byte *pbVar25;
  long lVar26;
  int *piVar27;
  undefined8 *puVar28;
  uint uVar29;
  int *piVar30;
  ulong uVar31;
  ulong *puVar32;
  long lVar33;
  byte bVar34;
  undefined8 *puVar35;
  long lVar36;
  ulong *puVar37;
  long *plVar38;
  long lVar39;
  undefined8 *puVar40;
  ulong uVar41;
  size_t __n;
  ulong *puVar42;
  ulong uVar43;
  long lVar44;
  ulong uVar45;
  ulong uVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  float fVar50;
  int iVar51;
  float fVar52;
  int iVar53;
  int iVar54;
  float fVar55;
  int iVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  undefined1 auVar60 [16];
  float fVar61;
  float fVar62;
  float fVar63;
  undefined4 uVar64;
  undefined4 uVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  int local_3e0 [4];
  long local_3d0;
  undefined1 auStack_3c8 [16];
  long local_3b8;
  ulong auStack_3b0 [12];
  long local_350;
  ulong auStack_348 [12];
  long local_2e8;
  long alStack_2e0 [12];
  long local_280;
  undefined8 auStack_278 [12];
  long local_218;
  long alStack_210 [12];
  long local_1b0;
  float afStack_1a8 [12];
  long local_178;
  undefined8 auStack_170 [2];
  float afStack_160 [32];
  long local_e0;
  undefined4 local_d4;
  undefined1 auStack_d0 [16];
  long local_c0;
  undefined1 auStack_b8 [16];
  long local_a8;
  undefined1 auStack_a0 [16];
  long local_90;
  int local_88 [2];
  undefined8 uStack_80;
  undefined8 local_78;
  
  puVar20 = PTR_PTR_01999e58;
  if ((((param_2 == 0) && ((*(uint *)(PTR_PTR_01999e58 + 0x10) & 0xe) != 0)) &&
      ((DAT_019ba1a8 & 1) == 0)) && (iVar21 = FUN_0192134c(&DAT_019ba1a8), iVar21 != 0)) {
    DAT_019ba1a0 = 1;
    FUN_01921464(&DAT_019ba1a8);
    thunk_FUN_01849690(2,*(undefined8 *)puVar20,*(undefined8 *)(puVar20 + 8),
                       "No stereo patch matcher provided, skipping stereo patch matching during initialization!"
                       ,0x57);
  }
  uVar43 = *(ulong *)(param_11 + 8);
  iVar21 = FUN_016761c8(param_16);
  if (iVar21 == 0) {
    if ((puVar20[0x10] & 0xe) == 0) {
      return;
    }
    thunk_FUN_01849690(2,*(undefined8 *)puVar20,*(undefined8 *)(puVar20 + 8),
                       "Descriptor Matching | No active tracks available. Skipping matching!",0x44);
    return;
  }
  lVar39 = param_9 << 0x20;
  lVar36 = (long)(int)param_9;
  if (0 < (int)param_9) {
    uVar45 = param_9 & 0xffffffff;
    puVar40 = param_10;
    do {
      (**(code **)(*(long *)*puVar40 + 0x80))();
      (**(code **)(*(long *)*puVar40 + 0x80))();
      uVar45 = uVar45 - 1;
      puVar40 = puVar40 + 1;
    } while (uVar45 != 0);
  }
  local_78 = lVar36;
  if (lVar39 == 0) {
    local_90 = lVar36;
    local_a8 = lVar36;
    local_c0 = lVar36;
  }
  else {
    uVar45 = -(param_9 >> 0x1f & 1) & 0xfffffffc00000000 | (param_9 & 0xffffffff) << 2;
    memset(local_88,0,uVar45);
    local_90 = lVar36;
    memset(auStack_a0,0,uVar45);
    local_a8 = lVar36;
    memset(auStack_b8,0,uVar45);
    local_c0 = lVar36;
    memset(auStack_d0,0,uVar45);
  }
  local_d4 = 0;
  local_e0 = lVar36;
  local_178 = lVar36;
  if (0 < (int)uVar43) {
    fVar62 = *(float *)((long)param_5 + 0x14);
    fVar61 = *(float *)(param_5 + 3);
    fVar50 = -(float)*param_5;
    fVar52 = -(float)((ulong)*param_5 >> 0x20);
    fVar57 = -*(float *)(param_5 + 1);
    fVar55 = *(float *)((long)param_5 + 0xc);
    fVar63 = *(float *)(param_5 + 2);
    uVar43 = uVar43 & 0xffffffff;
    fVar58 = fVar50 * fVar50;
    fVar59 = fVar52 * fVar52;
    auVar60._4_4_ = fVar59;
    auVar60._0_4_ = fVar58;
    auVar60._8_4_ = fVar57 * fVar57;
    auVar60._12_4_ = fVar55 * fVar55;
    auVar12._4_4_ = fVar59;
    auVar12._0_4_ = fVar58;
    auVar12._8_4_ = fVar57 * fVar57;
    auVar12._12_4_ = fVar55 * fVar55;
    auVar60 = NEON_ext(auVar60,auVar12,8,1);
    fVar58 = SQRT(fVar58 + fVar59 + auVar60._0_4_ + auVar60._4_4_);
    fVar50 = fVar50 / fVar58;
    fVar52 = fVar52 / fVar58;
    fVar57 = fVar57 / fVar58;
    fVar55 = fVar55 / fVar58;
    fVar66 = fVar62 * fVar57 - fVar61 * fVar52;
    fVar67 = fVar61 * fVar50 - fVar63 * fVar57;
    fVar66 = fVar66 + fVar66;
    fVar68 = fVar63 * fVar52 - fVar62 * fVar50;
    fVar67 = fVar67 + fVar67;
    fVar68 = fVar68 + fVar68;
    fVar58 = (fVar66 * fVar55 - fVar63) + (fVar68 * fVar52 - fVar67 * fVar57);
    fVar59 = (fVar66 * fVar57 - fVar68 * fVar50) + (fVar67 * fVar55 - fVar62);
    fVar61 = (fVar67 * fVar50 - fVar66 * fVar52) + (fVar68 * fVar55 - fVar61);
    pbVar25 = param_11;
    do {
      uVar45 = (ulong)*pbVar25;
      uVar43 = uVar43 - 1;
      pfVar4 = (float *)(param_7 + uVar45 * 0x20);
      fVar66 = pfVar4[2];
      fVar69 = pfVar4[3];
      fVar62 = *pfVar4;
      fVar63 = pfVar4[1];
      fVar72 = pfVar4[5];
      fVar73 = pfVar4[6];
      fVar78 = fVar62 * fVar59 - fVar63 * fVar58;
      fVar76 = fVar63 * fVar61 - fVar66 * fVar59;
      fVar77 = fVar66 * fVar58 - fVar62 * fVar61;
      fVar78 = fVar78 + fVar78;
      fVar67 = (fVar63 + fVar57 * (fVar62 + fVar55 * fVar69 * fVar50)) - fVar66 * fVar52;
      fVar68 = (fVar50 + fVar66 * (fVar55 + fVar63 * fVar69 * fVar52)) - fVar57 * fVar62;
      fVar76 = fVar76 + fVar76;
      fVar77 = fVar77 + fVar77;
      fVar74 = ((fVar69 * fVar55 - fVar62 * fVar50) - fVar52 * fVar63) - fVar66 * fVar57;
      fVar75 = (fVar62 + fVar52 * (fVar69 + fVar57 * fVar55 * fVar66)) - fVar63 * fVar50;
      fVar70 = fVar67 * fVar67;
      fVar71 = fVar68 * fVar68;
      afStack_1a8[uVar45 * 3] =
           pfVar4[4] + fVar69 + fVar76 * fVar58 + (fVar63 * fVar78 - fVar66 * fVar77);
      afStack_1a8[uVar45 * 3 + 1] =
           fVar72 + fVar69 + fVar77 * fVar59 + (fVar66 * fVar76 - fVar62 * fVar78);
      auVar13._4_4_ = fVar71;
      auVar13._0_4_ = fVar70;
      auVar13._8_4_ = fVar75 * fVar75;
      auVar13._12_4_ = fVar74 * fVar74;
      auVar14._4_4_ = fVar71;
      auVar14._0_4_ = fVar70;
      auVar14._8_4_ = fVar75 * fVar75;
      auVar14._12_4_ = fVar74 * fVar74;
      auVar60 = NEON_ext(auVar13,auVar14,8,1);
      fVar66 = SQRT(fVar70 + fVar71 + auVar60._0_4_ + auVar60._4_4_);
      fVar67 = fVar67 / fVar66;
      fVar68 = fVar68 / fVar66;
      fVar75 = fVar75 / fVar66;
      fVar74 = fVar74 / fVar66;
      fVar70 = fVar68 + fVar68;
      fVar71 = fVar75 + fVar75;
      fVar72 = (fVar67 + fVar67) * fVar74;
      fVar66 = (fVar67 + fVar67) * fVar67;
      afStack_160[uVar45 * 9 + 4] = 1.0 - (fVar66 + fVar70 * fVar68);
      *(ulong *)((long)auStack_170 + uVar45 * 0x24 + 8) =
           CONCAT44(fVar70 * fVar67 - fVar71 * fVar74,fVar71 * fVar67 - fVar70 * fVar74);
      *(ulong *)((long)auStack_170 + uVar45 * 0x24) =
           CONCAT44(fVar70 * fVar67 + fVar71 * fVar74,1.0 - (fVar70 * fVar68 + fVar71 * fVar75));
      afStack_160[uVar45 * 9 + 4] = fVar71 * fVar67 + fVar70 * fVar74;
      afStack_160[uVar45 * 9 + 5] = fVar71 * fVar68 - fVar72;
      afStack_160[uVar45 * 9] = 1.0 - (fVar66 + fVar71 * fVar75);
      afStack_160[uVar45 * 9 + 1] = fVar71 * fVar68 + fVar72;
      afStack_1a8[uVar45 * 3 + 2] =
           fVar73 + (fVar62 * fVar77 - fVar63 * fVar76) + fVar69 + fVar78 * fVar61;
      pbVar25 = pbVar25 + 1;
    } while (uVar43 != 0);
  }
  local_1b0 = lVar36;
  if (lVar39 != 0) {
    memset(alStack_210,0,lVar36 * 0x18);
  }
  lVar44 = *(long *)(param_11 + 8);
  if (lVar44 != 0) {
    iVar47 = *(int *)*param_16;
    pbVar25 = param_11;
    do {
      bVar34 = *pbVar25;
                    /* try { // try from 00864618 to 00864623 has its CatchHandler @ 00865200 */
      FUN_00865250(alStack_210 + (ulong)bVar34 * 3,(long)iVar47,0);
      lVar44 = lVar44 + -1;
      pbVar25 = pbVar25 + 1;
      local_88[bVar34] = 0;
    } while (lVar44 != 0);
  }
  puVar20 = PTR_PTR_01999e58;
  lVar44 = param_16[1];
  uVar10 = *(ushort *)(*param_16 + 4);
  if ((short)uVar10 < 0) {
    uVar29 = 0;
  }
  else {
    uVar29 = 0;
    do {
      if (-1 < *(short *)(lVar44 + (long)(short)uVar29 * 2)) break;
      uVar29 = (uint)(short)((short)uVar29 + 1);
    } while ((int)uVar29 <= (int)(short)uVar10);
  }
  uVar2 = uVar10 + 1;
  uVar22 = uVar2 & 0xffff;
  uVar7 = 0;
  if (uVar22 == uVar2) {
    uVar7 = uVar29;
  }
  if (uVar22 != (uVar7 & 0xffff)) {
    uVar43 = (ulong)uVar7 & 0xffff | (ulong)uVar10 << 0x10;
    do {
      uVar45 = uVar43;
      uVar46 = uVar43;
      if ((*(char *)(param_16[2] + (long)(short)uVar43 * 0x28 + 0x21) != '\0') &&
         (lVar33 = *(long *)(param_11 + 8), lVar33 != 0)) {
        pbVar25 = param_11;
        do {
          uVar41 = (ulong)*pbVar25;
          lVar26 = ((ulong)(long)(short)uVar43 >> 6) * 8;
          lVar33 = lVar33 + -1;
          *(ulong *)(alStack_210[uVar41 * 3] + lVar26) =
               *(ulong *)(alStack_210[uVar41 * 3] + lVar26) | 1L << (uVar43 & 0x3f);
          local_88[uVar41] = local_88[uVar41] + 1;
          pbVar25 = pbVar25 + 1;
        } while (lVar33 != 0);
      }
      do {
        uVar22 = (uint)uVar45;
        uVar29 = uVar22 + 1;
        uVar2 = (uint)(short)uVar29;
        uVar46 = uVar46 & 0xffffffffffff0000 | (ulong)uVar29 & 0xffff;
        if ((int)uVar43 >> 0x10 < (int)uVar2) break;
        uVar45 = (ulong)uVar2;
      } while (*(short *)(lVar44 + (long)(int)uVar2 * 2) < 0);
      uVar43 = uVar46;
    } while ((uint)uVar10 != (uVar22 & 0xffff));
  }
  if (local_78 != 0) {
    uVar43 = local_78 * 4 - 4;
    if (uVar43 < 0x1c) {
      iVar47 = 0;
      piVar30 = local_88;
LAB_008647c4:
      do {
        piVar27 = piVar30 + 1;
        iVar47 = *piVar30 + iVar47;
        piVar30 = piVar27;
      } while (local_88 + local_78 != piVar27);
    }
    else {
      uVar43 = (uVar43 >> 2) + 1;
      uVar46 = uVar43 & 0x7ffffffffffffff8;
      piVar27 = (int *)&local_78;
      iVar47 = 0;
      iVar23 = 0;
      iVar48 = 0;
      iVar49 = 0;
      piVar30 = local_88 + uVar46;
      iVar51 = 0;
      iVar53 = 0;
      iVar54 = 0;
      iVar56 = 0;
      uVar45 = uVar46;
      do {
        piVar1 = piVar27 + -4;
        piVar11 = piVar27 + -2;
        iVar16 = *piVar27;
        piVar17 = piVar27 + 1;
        piVar18 = piVar27 + 2;
        piVar19 = piVar27 + 3;
        uVar45 = uVar45 - 8;
        piVar27 = piVar27 + 8;
        iVar47 = (int)*(undefined8 *)piVar1 + iVar47;
        iVar23 = (int)((ulong)*(undefined8 *)piVar1 >> 0x20) + iVar23;
        iVar48 = (int)*(undefined8 *)piVar11 + iVar48;
        iVar49 = (int)((ulong)*(undefined8 *)piVar11 >> 0x20) + iVar49;
        iVar51 = iVar16 + iVar51;
        iVar53 = *piVar17 + iVar53;
        iVar54 = *piVar18 + iVar54;
        iVar56 = *piVar19 + iVar56;
      } while (uVar45 != 0);
      iVar47 = iVar51 + iVar47 + iVar53 + iVar23 + iVar54 + iVar48 + iVar56 + iVar49;
      if (uVar43 != uVar46) goto LAB_008647c4;
    }
    if (iVar47 != 0) {
      local_218 = lVar36;
      if (lVar39 == 0) {
        lVar44 = 0;
      }
      else {
        memset(auStack_278,0,lVar36 * 0x18);
        lVar44 = local_218;
        if (local_218 == -1) goto LAB_00865054;
      }
      if (local_90 == -1) goto LAB_00865054;
                    /* try { // try from 00864854 to 0086486b has its CatchHandler @ 008650ec */
      iVar23 = FUN_008653a8(param_11,param_12,param_13,lVar44,auStack_278,local_90,auStack_a0);
      if (iVar23 == 0) {
        if ((puVar20[0x10] & 0xe) != 0) {
                    /* try { // try from 00864b20 to 00864b3b has its CatchHandler @ 008650cc */
          FUN_006e0b30(PTR_PTR_01999e58,2,
                       "Descriptor Matching | Active tracks: {} (total references: {}) | no queries computed on all current cameras, skipping matching!"
                       ,0x7f,(long)iVar21,(long)iVar47);
        }
      }
      else {
        local_280 = lVar36;
        if (lVar39 != 0) {
          memset(alStack_2e0,0,lVar36 * 0x18);
        }
        if (((*(long *)(param_11 + 8) == -1) || (*(long *)(param_16[5] + -8) == -1)) ||
           ((local_1b0 == -1 || ((local_280 == -1 || (local_a8 == -1)))))) goto LAB_00865054;
                    /* try { // try from 008648cc to 008648f7 has its CatchHandler @ 008650e0 */
        iVar21 = FUN_008655a4(param_1,*(long *)(param_11 + 8),param_11,param_14,param_15);
        if (iVar21 == 0) {
          if ((puVar20[0x10] & 0xe) != 0) {
                    /* try { // try from 00864b50 to 00864b63 has its CatchHandler @ 008650c4 */
            thunk_FUN_01849690(2,*(undefined8 *)puVar20,*(undefined8 *)(puVar20 + 8),
                               "Descriptor Matching | No matches computed on all cameras, skipping track update!"
                               ,0x50);
          }
        }
        else {
          local_2e8 = lVar36;
          if (lVar39 == 0) {
            local_350 = lVar36;
            local_3b8 = lVar36;
            if (param_19 != (long *)0x0) goto LAB_00864950;
LAB_00864b7c:
            lVar36 = *(long *)(param_11 + 8);
            if (lVar36 != 0) {
              pbVar25 = param_11;
              do {
                uVar45 = (ulong)*pbVar25;
                puVar15 = auStack_348 + uVar45 * 3;
                puVar32 = auStack_348 + uVar45 * 3 + 2;
                pvVar24 = (void *)*puVar15;
                uVar46 = (alStack_2e0[uVar45 * 3 + 1] - alStack_2e0[uVar45 * 3] >> 2) *
                         -0x5555555555555555;
                uVar43 = (ulong)(int)uVar46;
                if ((ulong)((long)(*puVar32 - (long)pvVar24) >> 2) < uVar43) {
                  uVar41 = auStack_348[uVar45 * 3 + 1];
                  if ((long)(uVar46 << 0x20) < 0) {
                    /* try { // try from 008650ac to 008650c3 has its CatchHandler @ 008650f8 */
                    /* WARNING: Subroutine does not return */
                    FUN_0068f970(
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                );
                  }
                    /* try { // try from 00864c28 to 00864c2b has its CatchHandler @ 008650f4 */
                  __dest = (void *)FUN_0068b3fc((uVar46 & 0xffffffff) << 2);
                  __n = uVar41 - (long)pvVar24;
                  if (0 < (long)__n) {
                    memcpy(__dest,pvVar24,__n);
                  }
                  *puVar15 = (ulong)__dest;
                  auStack_348[uVar45 * 3 + 1] = (long)__dest + __n;
                  *puVar32 = (ulong)((long)__dest + uVar43 * 4);
                  if (pvVar24 != (void *)0x0) {
                    free(pvVar24);
                  }
                }
                puVar37 = auStack_3b0 + uVar45 * 3;
                puVar42 = auStack_3b0 + uVar45 * 3 + 2;
                puVar40 = (undefined8 *)*puVar37;
                if ((ulong)((long)(*puVar42 - (long)puVar40) >> 3) < uVar43) {
                  puVar35 = (undefined8 *)auStack_3b0[uVar45 * 3 + 1];
                  if ((long)(uVar46 << 0x20) < 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0068f970(
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                );
                  }
                    /* try { // try from 00864ca8 to 00864cab has its CatchHandler @ 008650f4 */
                  lVar39 = FUN_0068b3fc((uVar46 & 0xffffffff) << 3);
                  puVar5 = (undefined8 *)(lVar39 + ((long)puVar35 - (long)puVar40));
                  puVar28 = puVar5;
                  if ((long)puVar35 - (long)puVar40 != 0) {
                    do {
                      puVar35 = puVar35 + -1;
                      puVar28 = puVar28 + -1;
                      *puVar28 = *puVar35;
                    } while (puVar40 != puVar35);
                  }
                  *puVar37 = (ulong)puVar28;
                  auStack_3b0[uVar45 * 3 + 1] = (ulong)puVar5;
                  *puVar42 = lVar39 + uVar43 * 8;
                  if (puVar40 != (undefined8 *)0x0) {
                    free(puVar40);
                  }
                }
                if (0 < (int)uVar46) {
                  uVar43 = 0;
                  puVar3 = auStack_3b0 + uVar45 * 3 + 1;
                  do {
                    lVar39 = *(long *)(param_13 + uVar45 * 0x10 + 8);
                    lVar44 = (long)*(int *)(alStack_2e0[uVar45 * 3] + uVar43 * 0xc);
                    piVar27 = (int *)auStack_348[uVar45 * 3 + 1];
                    local_3e0[0] = (int)*(char *)(lVar39 + lVar44 * 0x10 + 8);
                    if (piVar27 < (int *)*puVar32) {
                      *piVar27 = local_3e0[0];
                      auStack_348[uVar45 * 3 + 1] = (ulong)(piVar27 + 1);
                    }
                    else {
                    /* try { // try from 00864d88 to 00864d93 has its CatchHandler @ 00865100 */
                      FUN_006c160c(puVar15,local_3e0);
                    }
                    puVar6 = (undefined4 *)(lVar39 + lVar44 * 0x10);
                    puVar40 = (undefined8 *)*puVar3;
                    uVar65 = *puVar6;
                    uVar64 = puVar6[1];
                    if (puVar40 < (undefined8 *)*puVar42) {
                      *(undefined4 *)puVar40 = uVar65;
                      *(undefined4 *)((long)puVar40 + 4) = uVar64;
                      *puVar3 = (ulong)(puVar40 + 1);
                    }
                    else {
                      puVar35 = (undefined8 *)*puVar37;
                      lVar39 = (long)puVar40 - (long)puVar35 >> 3;
                      uVar41 = lVar39 + 1;
                      if (uVar41 >> 0x3d != 0) {
                    /* try { // try from 00865058 to 0086506b has its CatchHandler @ 00865104 */
                    /* WARNING: Subroutine does not return */
                        FUN_01914ba8(puVar37);
                      }
                      lVar44 = (long)*puVar42 - (long)puVar35;
                      uVar31 = lVar44 >> 2;
                      if (uVar41 <= uVar31) {
                        uVar41 = uVar31;
                      }
                      if (0xffffffffffffffe < (ulong)(lVar44 >> 3)) {
                        uVar41 = 0x1fffffffffffffff;
                      }
                      if (uVar41 == 0) {
                        lVar44 = 0;
                      }
                      else {
                        if (uVar41 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_0068f970(
                                      "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                      );
                        }
                    /* try { // try from 00864df4 to 00864df7 has its CatchHandler @ 008650fc */
                        lVar44 = FUN_0068b3fc(uVar41 << 3);
                      }
                      puVar5 = (undefined8 *)(lVar44 + lVar39 * 8);
                      *(undefined4 *)puVar5 = uVar65;
                      *(undefined4 *)((long)puVar5 + 4) = uVar64;
                      puVar28 = puVar5;
                      if (puVar40 != puVar35) {
                        do {
                          puVar40 = puVar40 + -1;
                          puVar28 = puVar28 + -1;
                          *puVar28 = *puVar40;
                        } while (puVar35 != puVar40);
                        puVar40 = (undefined8 *)*puVar37;
                      }
                      *puVar37 = (ulong)puVar28;
                      *puVar3 = (ulong)(puVar5 + 1);
                      *puVar42 = lVar44 + uVar41 * 8;
                      if (puVar40 != (undefined8 *)0x0) {
                        free(puVar40);
                      }
                    }
                    uVar43 = uVar43 + 1;
                  } while (uVar43 != (uVar46 & 0xffffffff));
                }
                pbVar25 = pbVar25 + 1;
              } while (pbVar25 != param_11 + lVar36);
            }
          }
          else {
            memset(auStack_348,0,lVar36 * 0x18);
            local_350 = lVar36;
            memset(auStack_3b0,0,lVar36 * 0x18);
            local_3b8 = lVar36;
            memset(auStack_3c8,0,
                   -(param_9 >> 0x1f & 1) & 0xfffffffc00000000 | (param_9 & 0xffffffff) << 2);
            if (param_19 == (long *)0x0) goto LAB_00864b7c;
LAB_00864950:
            if ((((local_e0 == -1) || (local_178 == -1)) || (local_280 == -1)) ||
               ((local_2e8 == -1 || (local_350 == -1)))) goto LAB_00865054;
                    /* try { // try from 00864994 to 008649d3 has its CatchHandler @ 008650d8 */
            (**(code **)(*param_19 + 0x10))
                      (local_3e0,param_19,param_9,param_10,param_11,local_e0,auStack_170,local_178,
                       afStack_1a8,param_12,param_13,local_280,alStack_2e0,param_16,local_2e8,
                       auStack_348,local_350,auStack_3b0);
            local_3b8 = local_3d0;
            memcpy(auStack_3c8,local_3e0,local_3d0 << 2);
          }
          if (param_2 == 0) {
            bVar34 = 0xff;
            lVar36 = *(long *)(param_11 + 8);
          }
          else {
            bVar8 = *(byte *)(param_3 + 0x100);
            bVar9 = *(byte *)(param_3 + 0x101);
            bVar34 = bVar8;
            if ((ulong)((alStack_2e0[(ulong)bVar9 * 3 + 1] - alStack_2e0[(ulong)bVar9 * 3] >> 2) *
                       -0x5555555555555555) <=
                (ulong)((alStack_2e0[(ulong)bVar8 * 3 + 1] - alStack_2e0[(ulong)bVar8 * 3] >> 2) *
                       -0x5555555555555555)) {
              bVar34 = bVar9;
              bVar9 = bVar8;
            }
            if (((*(long *)(param_11 + 0x1b0) == -1) || (*(long *)(param_11 + 8) == -1)) ||
               ((local_2e8 == -1 || (((local_350 == -1 || (local_280 == -1)) || (local_c0 == -1)))))
               ) goto LAB_00865054;
                    /* try { // try from 00864aac to 00864afb has its CatchHandler @ 008650d4 */
            FUN_00865784(param_2,param_3,param_4,bVar9,bVar34,param_6,param_7);
            lVar36 = *(long *)(param_11 + 8);
          }
          if (((lVar36 == -1) || (local_2e8 == -1)) ||
             ((local_350 == -1 || ((local_280 == -1 || (local_a8 == -1)))))) {
LAB_00865054:
                    /* WARNING: Subroutine does not return */
            FUN_0068cbd4();
          }
                    /* try { // try from 00864ea4 to 00864ef3 has its CatchHandler @ 008650dc */
          FUN_00865d38(param_3,param_4,param_9,param_10,lVar36,param_11,param_14,param_15,local_2e8,
                       auStack_348,local_350,auStack_3b0,local_280,alStack_2e0,bVar34,param_16,
                       param_17,param_18,local_a8,auStack_b8,&local_d4);
          local_3b8 = 0;
          if (local_350 != 0) {
            lVar36 = local_350;
            puVar15 = auStack_3b0 + local_350 * 3;
            do {
              pvVar24 = (void *)puVar15[-3];
              if (pvVar24 != (void *)0x0) {
                puVar15[-2] = (ulong)pvVar24;
                free(pvVar24);
              }
              lVar36 = lVar36 + -1;
              puVar15 = puVar15 + -3;
            } while (lVar36 != 0);
          }
          local_350 = 0;
          if (local_2e8 != 0) {
            lVar36 = local_2e8;
            puVar15 = auStack_348 + local_2e8 * 3;
            do {
              pvVar24 = (void *)puVar15[-3];
              if (pvVar24 != (void *)0x0) {
                puVar15[-2] = (ulong)pvVar24;
                free(pvVar24);
              }
              lVar36 = lVar36 + -1;
              puVar15 = puVar15 + -3;
            } while (lVar36 != 0);
          }
        }
        if (local_280 != 0) {
          lVar36 = local_280;
          plVar38 = alStack_2e0 + local_280 * 3;
          do {
            pvVar24 = (void *)plVar38[-3];
            if (pvVar24 != (void *)0x0) {
              plVar38[-2] = (long)pvVar24;
              free(pvVar24);
            }
            lVar36 = lVar36 + -1;
            plVar38 = plVar38 + -3;
          } while (lVar36 != 0);
        }
      }
      if (local_218 != 0) {
        lVar36 = local_218;
        puVar40 = auStack_278 + local_218 * 3;
        do {
          pvVar24 = (void *)puVar40[-3];
          if (pvVar24 != (void *)0x0) {
            puVar40[-2] = pvVar24;
            free(pvVar24);
          }
          lVar36 = lVar36 + -1;
          puVar40 = puVar40 + -3;
        } while (lVar36 != 0);
      }
      goto LAB_00864fec;
    }
  }
  if ((puVar20[0x10] & 0xe) != 0) {
                    /* try { // try from 00864824 to 0086483f has its CatchHandler @ 008650e8 */
    FUN_006e48d0(PTR_PTR_01999e58,2,
                 "Descriptor Matching | Active tracks: {} | all projections failed, skipping matching!"
                 ,0x54,(long)iVar21);
  }
LAB_00864fec:
  if (local_1b0 != 0) {
    plVar38 = alStack_210 + local_1b0 * 3;
    lVar36 = local_1b0;
    do {
      plVar38 = plVar38 + -3;
      if ((void *)*plVar38 != (void *)0x0) {
        free((void *)*plVar38);
      }
      lVar36 = lVar36 + -1;
    } while (lVar36 != 0);
  }
  return;
}


// ==== 00865250  FUN_00865250  size=316

void FUN_00865250(long *param_1,ulong param_2,uint param_3)

{
  void *__ptr;
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long local_78;
  uint local_70;
  long local_68;
  uint local_60;
  void *local_58;
  long local_50;
  long lStack_48;
  void *local_40;
  undefined4 local_38;
  
  uVar1 = param_1[1];
  if (uVar1 < param_2) {
    uVar3 = param_2 - uVar1;
    uVar2 = param_1[2] * 0x40;
    if ((uVar2 < uVar3) || (uVar2 - uVar3 < uVar1)) {
      local_58 = (void *)0x0;
      local_50 = 0;
      lStack_48 = 0;
      if ((long)param_2 < 0) {
                    /* try { // try from 00865384 to 0086538b has its CatchHandler @ 00865390 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_1);
      }
      if (uVar2 < 0x3fffffffffffffff) {
        uVar2 = param_1[2] << 7;
        uVar1 = param_2 + 0x3f & 0xffffffffffffffc0;
        if (uVar1 <= uVar2) {
          uVar1 = uVar2;
        }
      }
      else {
        uVar1 = 0x7fffffffffffffff;
      }
                    /* try { // try from 008652e8 to 008652ef has its CatchHandler @ 00865390 */
      FUN_007a3b40(&local_58,uVar1);
      uVar1 = param_1[1];
      local_38 = 0;
      local_50 = uVar1 + uVar3;
      local_40 = local_58;
                    /* try { // try from 00865318 to 00865327 has its CatchHandler @ 0086538c */
      FUN_00768280(&local_68,*param_1,0,*param_1 + (uVar1 >> 3 & 0x1ffffffffffffff8),uVar1 & 0x3f,
                   &local_40);
      __ptr = (void *)*param_1;
      *param_1 = (long)local_58;
      lVar5 = param_1[2];
      lVar4 = param_1[1];
      param_1[2] = lStack_48;
      param_1[1] = local_50;
      local_58 = __ptr;
      local_50 = lVar4;
      lStack_48 = lVar5;
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
    }
    else {
      local_60 = (uint)uVar1 & 0x3f;
      local_68 = *param_1 + (uVar1 >> 3 & 0x1ffffffffffffff8);
      param_1[1] = param_2;
    }
    local_78 = local_68;
    local_70 = local_60;
    FUN_007a0610(&local_78,uVar3,param_3 & 1);
  }
  else {
    param_1[1] = param_2;
  }
  return;
}


// ==== 008653a8  FUN_008653a8  size=508

int FUN_008653a8(long param_1,undefined8 param_2,long param_3,undefined8 param_4,long param_5,
                long param_6,int *param_7)

{
  int *piVar1;
  ulong *puVar2;
  float *pfVar3;
  int *piVar4;
  int *piVar5;
  ulong uVar6;
  long lVar7;
  int *piVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  long lVar13;
  long *plVar14;
  ulong uVar15;
  ulong uVar16;
  float fVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  float fVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  
  uVar6 = *(ulong *)(param_1 + 0x1b0);
  if (0 < (int)uVar6) {
    uVar15 = 0;
    do {
      uVar16 = (ulong)*(byte *)(param_1 + uVar15);
      puVar2 = (ulong *)(param_3 + uVar16 * 0x10);
      plVar14 = (long *)(param_5 + uVar16 * 0x18);
      param_7[uVar16] = (int)*puVar2;
      uVar9 = *puVar2;
      uVar11 = plVar14[1] - *plVar14 >> 3;
      if (uVar9 < uVar11 || uVar9 - uVar11 == 0) {
        if (uVar9 < uVar11) {
          plVar14[1] = *plVar14 + uVar9 * 8;
        }
      }
      else {
        FUN_00764a98(plVar14,uVar9 - uVar11);
      }
      if (*puVar2 != 0) {
        lVar7 = 0;
        lVar10 = 0;
        uVar9 = 0;
        do {
          pfVar3 = (float *)(*(long *)(param_3 + uVar16 * 0x10 + 8) + lVar7);
          fVar22 = *pfVar3;
          fVar27 = pfVar3[1];
          iVar18 = 1 << (ulong)(*(byte *)(pfVar3 + 2) & 0x1f);
          if (*(int *)(param_1 + uVar15 * 0x68 + 0x74) == 0) {
            fVar22 = fVar22 + 0.5;
            fVar17 = -0.5;
            fVar27 = fVar27 + 0.5;
          }
          else {
            fVar17 = (float)(iVar18 + -1);
          }
          fVar28 = (float)iVar18;
          lVar13 = *plVar14;
          *(float *)(lVar13 + lVar10) = fVar22 + fVar28 * fVar17;
          ((float *)(lVar13 + lVar10))[1] = fVar27 * fVar28 + fVar17;
          uVar9 = uVar9 + 1;
          lVar10 = lVar10 + 8;
          lVar7 = lVar7 + 0x10;
        } while (uVar9 < *puVar2);
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 != (uVar6 & 0xffffffff));
  }
  if (param_6 == 0) {
    iVar18 = 0;
  }
  else {
    uVar6 = param_6 * 4 - 4;
    if (uVar6 < 0x1c) {
      iVar18 = 0;
      piVar8 = param_7;
    }
    else {
      uVar6 = (uVar6 >> 2) + 1;
      uVar9 = uVar6 & 0x7ffffffffffffff8;
      piVar12 = param_7 + 4;
      iVar18 = 0;
      iVar19 = 0;
      iVar20 = 0;
      iVar21 = 0;
      piVar8 = param_7 + uVar9;
      iVar23 = 0;
      iVar24 = 0;
      iVar25 = 0;
      iVar26 = 0;
      uVar15 = uVar9;
      do {
        piVar1 = piVar12 + -4;
        piVar4 = piVar12 + -2;
        piVar5 = piVar12 + 2;
        uVar29 = *(undefined8 *)piVar12;
        uVar15 = uVar15 - 8;
        piVar12 = piVar12 + 8;
        iVar18 = (int)*(undefined8 *)piVar1 + iVar18;
        iVar19 = (int)((ulong)*(undefined8 *)piVar1 >> 0x20) + iVar19;
        iVar20 = (int)*(undefined8 *)piVar4 + iVar20;
        iVar21 = (int)((ulong)*(undefined8 *)piVar4 >> 0x20) + iVar21;
        iVar23 = (int)uVar29 + iVar23;
        iVar24 = (int)((ulong)uVar29 >> 0x20) + iVar24;
        iVar25 = (int)*(undefined8 *)piVar5 + iVar25;
        iVar26 = (int)((ulong)*(undefined8 *)piVar5 >> 0x20) + iVar26;
      } while (uVar15 != 0);
      iVar18 = iVar23 + iVar18 + iVar24 + iVar19 + iVar25 + iVar20 + iVar26 + iVar21;
      if (uVar6 == uVar9) {
        return iVar18;
      }
    }
    do {
      piVar12 = piVar8 + 1;
      iVar18 = *piVar8 + iVar18;
      piVar8 = piVar12;
    } while (param_7 + param_6 != piVar12);
  }
  return iVar18;
}


// ==== 008655a4  FUN_008655a4  size=452

int FUN_008655a4(undefined8 param_1,long param_2,byte *param_3,undefined8 param_4,long param_5,
                undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
                long param_10,undefined8 param_11,long param_12,long param_13,int *param_14)

{
  int *piVar1;
  long lVar2;
  ulong *puVar3;
  long *plVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  ulong uVar8;
  int *piVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined8 uVar21;
  void *local_88;
  ulong local_80;
  long local_78;
  void *local_70;
  undefined4 local_68;
  
  if (param_2 != 0) {
    do {
      uVar12 = (ulong)*param_3;
      puVar3 = (ulong *)(param_5 + uVar12 * 0x10);
      uVar11 = *puVar3;
      local_88 = (void *)0x0;
      local_80 = 0;
      local_78 = 0;
      if (uVar11 != 0) {
        if ((long)uVar11 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_88);
        }
        uVar10 = uVar11 - 1 >> 6;
        lVar2 = uVar10 + 1;
        local_88 = (void *)FUN_0068b3fc(lVar2 * 8);
        uVar8 = 0;
        if (0x40 < uVar11) {
          uVar8 = uVar10;
        }
        *(undefined8 *)((long)local_88 + uVar8 * 8) = 0;
        local_68 = 0;
        local_80 = uVar11;
        local_78 = lVar2;
        local_70 = local_88;
        FUN_007a0610(&local_70,uVar11,1);
      }
      plVar4 = (long *)(param_12 + uVar12 * 0x18);
                    /* try { // try from 00865668 to 0086567b has its CatchHandler @ 00865768 */
      FUN_01676ccc(param_1,*puVar3,puVar3[1],&local_88,param_6,param_7,param_10 + uVar12 * 0x18,
                   plVar4);
      param_14[uVar12] =
           (int)((ulong)(*(long *)(param_12 + uVar12 * 0x18 + 8) - *plVar4) >> 2) * -0x55555555;
      if (local_88 != (void *)0x0) {
        free(local_88);
      }
      param_2 = param_2 + -1;
      param_3 = param_3 + 1;
    } while (param_2 != 0);
  }
  if (param_13 == 0) {
    iVar13 = 0;
  }
  else {
    uVar11 = param_13 * 4 - 4;
    if (uVar11 < 0x1c) {
      iVar13 = 0;
      piVar7 = param_14;
    }
    else {
      uVar11 = (uVar11 >> 2) + 1;
      uVar8 = uVar11 & 0x7ffffffffffffff8;
      piVar9 = param_14 + 4;
      iVar13 = 0;
      iVar14 = 0;
      iVar15 = 0;
      iVar16 = 0;
      piVar7 = param_14 + uVar8;
      iVar17 = 0;
      iVar18 = 0;
      iVar19 = 0;
      iVar20 = 0;
      uVar12 = uVar8;
      do {
        piVar1 = piVar9 + -4;
        piVar5 = piVar9 + -2;
        piVar6 = piVar9 + 2;
        uVar21 = *(undefined8 *)piVar9;
        uVar12 = uVar12 - 8;
        piVar9 = piVar9 + 8;
        iVar13 = (int)*(undefined8 *)piVar1 + iVar13;
        iVar14 = (int)((ulong)*(undefined8 *)piVar1 >> 0x20) + iVar14;
        iVar15 = (int)*(undefined8 *)piVar5 + iVar15;
        iVar16 = (int)((ulong)*(undefined8 *)piVar5 >> 0x20) + iVar16;
        iVar17 = (int)uVar21 + iVar17;
        iVar18 = (int)((ulong)uVar21 >> 0x20) + iVar18;
        iVar19 = (int)*(undefined8 *)piVar6 + iVar19;
        iVar20 = (int)((ulong)*(undefined8 *)piVar6 >> 0x20) + iVar20;
      } while (uVar12 != 0);
      iVar13 = iVar17 + iVar13 + iVar18 + iVar14 + iVar19 + iVar15 + iVar20 + iVar16;
      if (uVar11 == uVar8) {
        return iVar13;
      }
    }
    do {
      piVar9 = piVar7 + 1;
      iVar13 = *piVar7 + iVar13;
      piVar7 = piVar9;
    } while (param_14 + param_13 != piVar9);
  }
  return iVar13;
}


