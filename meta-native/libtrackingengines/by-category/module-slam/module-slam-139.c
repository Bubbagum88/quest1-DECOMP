// module-slam part 139 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00d67c00  FUN_00d67c00  [none]
//   00d67de4  FUN_00d67de4  [none]
//   00d67ee8  FUN_00d67ee8  [none]
//   00d67f0c  FUN_00d67f0c  [none]
//   00d67f20  FUN_00d67f20  [none]
//   00d67f28  FUN_00d67f28  [none]
//   00d67f70  FUN_00d67f70  [none]
//   00d67f7c  FUN_00d67f7c  [none]
//   00d68040  FUN_00d68040  [none]
//   00d68134  FUN_00d68134  [none]
//   00d68278  FUN_00d68278  [none]
//   00d6865c  FUN_00d6865c  [none]
//   00d68680  FUN_00d68680  [none]
//   00d68694  FUN_00d68694  [none]
//   00d686d0  FUN_00d686d0  [none]
//   00d68718  FUN_00d68718  [none]
//   00d6884c  FUN_00d6884c  [none]
//   00d68954  FUN_00d68954  [none]
//   00d68a74  FUN_00d68a74  [none]
//   00d68de8  FUN_00d68de8  [none]
//   00d68f88  FUN_00d68f88  [none]
//   00d690f8  FUN_00d690f8  [none]
//   00d692a4  FUN_00d692a4  [none]
//   00d692c8  FUN_00d692c8  [none]
//   00d692dc  FUN_00d692dc  [none]
//   00d692e4  FUN_00d692e4  [none]
//   00d6932c  FUN_00d6932c  [none]
//   00d69338  FUN_00d69338  [none]
//   00d699e8  FUN_00d699e8  [none]
//   00d69a0c  FUN_00d69a0c  [none]
//   00d69a20  FUN_00d69a20  [none]
//   00d69a2c  FUN_00d69a2c  [none]
//   00d69a74  FUN_00d69a74  [none]
//   00d69a80  FUN_00d69a80  [none]
//   00d69bbc  FUN_00d69bbc  [none]
//   00d69da0  FUN_00d69da0  [none]
//   00d6a048  FUN_00d6a048  [none]
//   00d6a0b8  FUN_00d6a0b8  [none]
//   00d6a138  FUN_00d6a138  [none]
//   00d6a3c8  FUN_00d6a3c8  [none]
//   00d6a3dc  FUN_00d6a3dc  [none]
//   00d6a6fc  FUN_00d6a6fc  [none]
//   00d6a758  FUN_00d6a758  [none]
//   00d6a84c  FUN_00d6a84c  [none]
//   00d6a874  FUN_00d6a874  [none]
//   00d6a964  FUN_00d6a964  [none]
//   00d6aa78  FUN_00d6aa78  [none]
//   00d6ab6c  FUN_00d6ab6c  [none]
//   00d6ac68  FUN_00d6ac68  [none]
//   00d6acc8  FUN_00d6acc8  [none]
//   00d6af58  FUN_00d6af58  [none]
//   00d6af6c  FUN_00d6af6c  [none]
//   00d6afc0  FUN_00d6afc0  [none]
//   00d6b0b0  FUN_00d6b0b0  [none]
//   00d6b0d8  FUN_00d6b0d8  [none]
//   00d6b0e8  FUN_00d6b0e8  [none]
//   00d6b204  FUN_00d6b204  [none]
//   00d6b534  FUN_00d6b534  [none]
//   00d6b85c  FUN_00d6b85c  [none]
//   00d6c078  FUN_00d6c078  [none]
//   00d6c24c  FUN_00d6c24c  [none]
//   00d6c344  FUN_00d6c344  [none]
//   00d6c4b0  FUN_00d6c4b0  [none]
//   00d6c7e4  FUN_00d6c7e4  [none]
//   00d6cb0c  FUN_00d6cb0c  [none]
//   00d6d328  FUN_00d6d328  [none]
//   00d6d500  FUN_00d6d500  [none]
//   00d6d664  FUN_00d6d664  [none]
//   00d6d6ac  FUN_00d6d6ac  [none]
//   00d6d844  FUN_00d6d844  [none]
//   00d6da30  FUN_00d6da30  [none]
//   00d6dda4  FUN_00d6dda4  [none]
//   00d6ddc8  FUN_00d6ddc8  [none]
//   00d6dddc  FUN_00d6dddc  [none]
//   00d6de60  FUN_00d6de60  [none]
//   00d6dea8  FUN_00d6dea8  [none]
//   00d6deb4  FUN_00d6deb4  [none]
//   00d6dfbc  FUN_00d6dfbc  [none]
//   00d6e09c  FUN_00d6e09c  [none]
//   00d6ea04  FUN_00d6ea04  [none]
//   00d6ea28  FUN_00d6ea28  [none]
//   00d6ea3c  FUN_00d6ea3c  [none]
//   00d6ea48  FUN_00d6ea48  [none]
//   00d6ea90  FUN_00d6ea90  [none]
//   00d6ea9c  FUN_00d6ea9c  [none]
//   00d6ec14  FUN_00d6ec14  [none]
//   00d6ef84  FUN_00d6ef84  [none]
//   00d6f1b0  FUN_00d6f1b0  [none]
//   00d6f3c4  FUN_00d6f3c4  [none]
//   00d6f3e8  FUN_00d6f3e8  [none]
//   00d6f3fc  FUN_00d6f3fc  [none]
//   00d6f404  FUN_00d6f404  [none]
//   00d6f44c  FUN_00d6f44c  [none]
//   00d6f458  FUN_00d6f458  [none]
//   00d6f51c  FUN_00d6f51c  [none]
//   00d6f6cc  FUN_00d6f6cc  [none]
//   00d6fab0  FUN_00d6fab0  [none]
//   00d6fad4  FUN_00d6fad4  [none]
//   00d6fae8  FUN_00d6fae8  [none]
//   00d6fb24  FUN_00d6fb24  [none]
//   00d6fb6c  FUN_00d6fb6c  [none]
//   00d6fd60  FUN_00d6fd60  [none]
//   00d6feac  FUN_00d6feac  [none]
//   00d70114  FUN_00d70114  [none]
//   00d7024c  FUN_00d7024c  [none]
//   00d704a4  FUN_00d704a4  [none]
//   00d704c8  FUN_00d704c8  [none]
//   00d704dc  FUN_00d704dc  [none]
//   00d70568  FUN_00d70568  [none]
//   00d705b0  FUN_00d705b0  [none]
//   00d705bc  FUN_00d705bc  [none]
//   00d70764  FUN_00d70764  [none]
//   00d70b48  FUN_00d70b48  [none]
//   00d70b6c  FUN_00d70b6c  [none]
//   00d70b80  FUN_00d70b80  [none]
//   00d70bbc  FUN_00d70bbc  [none]
//   00d70c04  FUN_00d70c04  [none]
//   00d70d50  FUN_00d70d50  [none]
//   00d70e88  FUN_00d70e88  [none]
//   00d71040  FUN_00d71040  [none]
//   00d711b0  FUN_00d711b0  [none]
//   00d7136c  FUN_00d7136c  [none]
//   00d71390  FUN_00d71390  [none]
//   00d713a4  FUN_00d713a4  [none]
//   00d713ac  FUN_00d713ac  [none]
//   00d713f4  FUN_00d713f4  [none]
//   00d71400  FUN_00d71400  [none]
//   00d71af8  FUN_00d71af8  [none]
//   00d71b1c  FUN_00d71b1c  [none]
//   00d71b30  FUN_00d71b30  [none]
//   00d71b3c  FUN_00d71b3c  [none]
//   00d71b84  FUN_00d71b84  [none]
//   00d71b90  FUN_00d71b90  [none]
//   00d71ce0  FUN_00d71ce0  [none]
//   00d71f98  FUN_00d71f98  [none]
//   00d72138  FUN_00d72138  [none]
//   00d72324  FUN_00d72324  [none]
//   00d72348  FUN_00d72348  [none]
//   00d7235c  FUN_00d7235c  [none]
//   00d723f4  FUN_00d723f4  [none]
//   00d7243c  FUN_00d7243c  [none]
//   00d72448  FUN_00d72448  [none]
//   00d72538  FUN_00d72538  [none]
//   00d7291c  FUN_00d7291c  [none]
//   00d72940  FUN_00d72940  [none]
//   00d72954  FUN_00d72954  [none]
//   00d72990  FUN_00d72990  [none]
//   00d729d8  FUN_00d729d8  [none]
//   00d72c80  FUN_00d72c80  [none]

// ==== 00d67c00  FUN_00d67c00  size=456

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d67c00(long param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined *local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  uint local_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_68;
  undefined8 *local_60;
  undefined8 uStack_58;
  long local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  ushort local_18 [2];
  int local_14;
  
  FUN_00ce9510(0,0,param_3,"PlanarCamModel");
  FUN_00d4f5c4(*(undefined8 *)(param_1 + 0x20),local_18);
  FUN_00d4fa68(*(undefined8 *)(param_1 + 0x20),&local_68);
  FUN_00d67de4(*(undefined8 *)(param_1 + 0x20),&local_80);
  lVar9 = *(long *)(param_1 + 0x20);
  FUN_00d4e4f0(*(undefined8 *)(lVar9 + 0x20));
  lVar4 = *(long *)(lVar9 + 0x20);
  plVar1 = (long *)(lVar4 + 0x10170);
  lVar5 = *plVar1;
  lVar8 = *(long *)(lVar4 + 0x10188);
  lVar2 = *(long *)(lVar4 + 0x10190);
  lVar3 = *(long *)(lVar4 + 0x10178) - lVar5;
  lVar6 = lVar2 + -1;
  lVar9 = 0;
  if (lVar3 != 0) {
    lVar9 = lVar3 * 0x10 + -1;
  }
  *(long *)(lVar4 + 0x10190) = lVar6;
  if (0xff < (lVar9 - (lVar2 + lVar8)) + 1U) {
    free(*(void **)(*(long *)(lVar4 + 0x10178) + -8));
    lVar5 = *plVar1;
    lVar8 = *(long *)(lVar4 + 0x10188);
    lVar6 = *(long *)(lVar4 + 0x10190);
    *(long *)(lVar4 + 0x10178) = *(long *)(lVar4 + 0x10178) + -8;
  }
  uVar7 = (lVar8 + lVar6) - 1;
  lVar5 = *(long *)(lVar5 + (uVar7 >> 4 & 0xffffffffffffff8));
  uVar7 = uVar7 & 0x7f;
  lVar9 = lVar5 + uVar7 * 0x20;
  lVar8 = *(long *)(lVar9 + 0x10);
  if (lVar8 != 0) {
    *(long *)(lVar9 + 0x10) = lVar8 + -1;
    *(undefined8 *)(lVar9 + 8) = *(undefined8 *)(*(long *)(lVar9 + 8) + 0x58);
    uVar7 = (*(long *)(lVar4 + 0x10190) + *(long *)(lVar4 + 0x10188)) - 1;
    lVar5 = *(long *)(*plVar1 + (uVar7 >> 4 & 0xffffffffffffff8));
    uVar7 = uVar7 & 0x7f;
  }
  local_d8 = PTR_DAT_019a06c0;
  *(undefined8 *)(lVar5 + uVar7 * 0x20 + 0x18) = 0;
  local_d8 = local_d8 + 0x10;
  local_c0 = (uint)local_18[0] | local_14 << 0x10;
  local_60 = &local_38;
  local_b8 = 0;
  local_48 = 0;
  uStack_40 = 0;
  uStack_c8 = _UNK_00413868;
  local_d0 = _DAT_00413860;
  local_38 = local_68;
  uStack_28 = uStack_78;
  local_30 = local_80;
  uStack_58 = 3;
                    /* try { // try from 00d67d6c to 00d67d77 has its CatchHandler @ 00d67dc8 */
  FUN_00d5d888(&local_d8,&local_60);
  if (local_48 != 0) {
    free(*(void **)(local_48 + -8));
  }
  *(undefined8 *)(param_2 + 0x20) = local_b8;
  *(ulong *)(param_2 + 0x18) = CONCAT44(uStack_bc,local_c0);
  *(undefined8 *)(param_2 + 0x10) = uStack_c8;
  *(undefined8 *)(param_2 + 8) = local_d0;
  *(undefined8 *)(param_2 + 0x30) = uStack_a8;
  *(undefined8 *)(param_2 + 0x28) = local_b0;
  *(undefined8 *)(param_2 + 0x38) = local_a0;
  *(undefined8 *)(param_2 + 0x48) = uStack_90;
  *(undefined8 *)(param_2 + 0x40) = local_98;
  *(undefined8 *)(param_2 + 0x50) = local_88;
  return;
}


// ==== 00d67de4  FUN_00d67de4  size=260

void FUN_00d67de4(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  lVar9 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  FUN_00d4fa68(*(undefined8 *)(lVar9 + 0x20),param_2);
  FUN_00d4fa68(*(undefined8 *)(lVar9 + 0x20),param_2 + 8);
  lVar4 = *(long *)(param_1 + 0x20);
  plVar1 = (long *)(lVar4 + 0x10170);
  lVar5 = *plVar1;
  lVar8 = *(long *)(lVar4 + 0x10188);
  lVar2 = *(long *)(lVar4 + 0x10190);
  lVar3 = *(long *)(lVar4 + 0x10178) - lVar5;
  lVar6 = lVar2 + -1;
  lVar9 = 0;
  if (lVar3 != 0) {
    lVar9 = lVar3 * 0x10 + -1;
  }
  *(long *)(lVar4 + 0x10190) = lVar6;
  if (0xff < (lVar9 - (lVar2 + lVar8)) + 1U) {
    free(*(void **)(*(long *)(lVar4 + 0x10178) + -8));
    lVar5 = *plVar1;
    lVar8 = *(long *)(lVar4 + 0x10188);
    lVar6 = *(long *)(lVar4 + 0x10190);
    *(long *)(lVar4 + 0x10178) = *(long *)(lVar4 + 0x10178) + -8;
  }
  uVar7 = (lVar8 + lVar6) - 1;
  lVar5 = *(long *)(lVar5 + (uVar7 >> 4 & 0xffffffffffffff8));
  uVar7 = uVar7 & 0x7f;
  lVar9 = lVar5 + uVar7 * 0x20;
  lVar8 = *(long *)(lVar9 + 0x10);
  if (lVar8 != 0) {
    *(long *)(lVar9 + 0x10) = lVar8 + -1;
    *(undefined8 *)(lVar9 + 8) = *(undefined8 *)(*(long *)(lVar9 + 8) + 0x58);
    uVar7 = (*(long *)(lVar4 + 0x10190) + *(long *)(lVar4 + 0x10188)) - 1;
    lVar5 = *(long *)(*plVar1 + (uVar7 >> 4 & 0xffffffffffffff8));
    uVar7 = uVar7 & 0x7f;
  }
  *(undefined8 *)(lVar5 + uVar7 * 0x20 + 0x18) = 0;
  return;
}


// ==== 00d67ee8  FUN_00d67ee8  size=36

void FUN_00d67ee8(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0868 + 0x10);
  return;
}


// ==== 00d67f0c  FUN_00d67f0c  size=20

void FUN_00d67f0c(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0868 + 0x10);
  return;
}


// ==== 00d67f20  FUN_00d67f20  size=8

void FUN_00d67f20(long param_1)

{
  FUN_00d67f7c(param_1 + 8);
  return;
}


// ==== 00d67f28  FUN_00d67f28  size=72

long FUN_00d67f28(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0890) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0890),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d67f70  FUN_00d67f70  size=12

undefined * FUN_00d67f70(void)

{
  return PTR_PTR_019a0898;
}


// ==== 00d67f7c  FUN_00d67f7c  size=164

void FUN_00d67f7c(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  void *pvVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  void **ppvStack_28;
  void *local_18;
  
  local_18 = (void *)0x0;
  ppvStack_28 = &local_18;
  lVar2 = *(long *)(*(long *)(*param_2 + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar2 + 0x10190) + *(long *)(lVar2 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar2 + 0x10170) + (uVar4 >> 4 & 0xffffffffffffff8)) +
             (uVar4 & 0x7f) * 0x20 + 0x18) = "ptr_wrapper";
                    /* try { // try from 00d67fe8 to 00d67feb has its CatchHandler @ 00d68024 */
  FUN_00d68040(lVar2,&ppvStack_28);
  pvVar1 = local_18;
  local_18 = (void *)0x0;
                    /* try { // try from 00d67ff4 to 00d67ffb has its CatchHandler @ 00d68020 */
  uVar3 = FUN_00d5fe84(pvVar1,param_4);
  pvVar1 = local_18;
  *param_3 = uVar3;
  local_18 = (void *)0x0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  return;
}


// ==== 00d68040  FUN_00d68040  size=244

void FUN_00d68040(long param_1,undefined8 param_2)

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
  FUN_00d68134(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),param_2);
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


// ==== 00d68134  FUN_00d68134  size=304

void FUN_00d68134(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  void *__ptr;
  ulong uVar4;
  char local_24 [4];
  
  lVar2 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar2 + 0x10190) + *(long *)(lVar2 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar2 + 0x10170) + (uVar4 >> 4 & 0xffffffffffffff8)) +
             (uVar4 & 0x7f) * 0x20 + 0x18) = "valid";
  FUN_00d50250(lVar2,local_24);
  if (local_24[0] == '\0') {
    __ptr = *(void **)*param_2;
    *(undefined8 *)*param_2 = 0;
  }
  else {
    plVar3 = (long *)FUN_0068b3fc(0x58);
    plVar3[10] = 0;
    puVar1 = PTR_DAT_019a06c0;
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
    *(undefined4 *)(plVar3 + 3) = 0;
    plVar3[4] = 0;
    plVar3[2] = 0x7ff8000000000000;
    plVar3[1] = 0x7ff8000000000000;
    *plVar3 = (long)(puVar1 + 0x10);
    lVar2 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    uVar4 = (*(long *)(lVar2 + 0x10190) + *(long *)(lVar2 + 0x10188)) - 1;
    *(char **)(*(long *)(*(long *)(lVar2 + 0x10170) + (uVar4 >> 4 & 0xffffffffffffff8)) +
               (uVar4 & 0x7f) * 0x20 + 0x18) = "data";
                    /* try { // try from 00d68224 to 00d6822b has its CatchHandler @ 00d68264 */
    FUN_00d6792c(lVar2,plVar3);
    __ptr = *(void **)*param_2;
    *(long **)*param_2 = plVar3;
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return;
}


// ==== 00d68278  FUN_00d68278  size=788

void FUN_00d68278(void)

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
  __s2 = PTR_s_N10perception17PlanarCameraModel_019a08a0;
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
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00d68518;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception17PlanarCameraModel_019a08a0);
      if (iVar4 == 0) goto LAB_00d68518;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a08a8 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d68364:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d68364;
  }
  local_120[0] = PTR_DAT_019a08b0 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d683b4:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d683b4;
  }
  local_120[0] = PTR_PTR_019a08b8;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00d68400 to 00d68403 has its CatchHandler @ 00d68590 */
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
                    /* try { // try from 00d68444 to 00d68447 has its CatchHandler @ 00d6858c */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00d68448 to 00d6845f has its CatchHandler @ 00d68594 */
  FUN_00d3a6dc(PTR_DAT_0199f310,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00d68488:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00d68488;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00d684b8:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00d684b8;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00d684e8:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00d684e8;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00d68518;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00d68518:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d6865c  FUN_00d6865c  size=36

void FUN_00d6865c(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a08a8 + 0x10);
  return;
}


// ==== 00d68680  FUN_00d68680  size=20

void FUN_00d68680(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a08a8 + 0x10);
  return;
}


// ==== 00d68694  FUN_00d68694  size=60

void FUN_00d68694(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d68724(uVar1);
  uVar2 = FUN_00d6884c(uVar2,param_4);
  FUN_00d68954(uVar1,uVar2);
  return;
}


// ==== 00d686d0  FUN_00d686d0  size=72

long FUN_00d686d0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a08c0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a08c0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d68718  FUN_00d68718  size=12

undefined * FUN_00d68718(void)

{
  return PTR_PTR_019a08c8;
}


// ==== 00d6884c  FUN_00d6884c  size=264

undefined8 FUN_00d6884c(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  puStack_30 = PTR_PTR_019a08b8;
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
    FUN_00d68a74(&local_38);
  }
  lVar4 = FUN_00d39b0c(lVar4 + 0x18,&puStack_30);
  if (lVar4 == 0) {
    FUN_00d68a74(&local_38);
  }
  puVar1 = *(undefined8 **)(lVar4 + 0x20);
  for (puVar5 = *(undefined8 **)(lVar4 + 0x18); puVar5 != puVar1; puVar5 = puVar5 + 1) {
    param_1 = (**(code **)(*(long *)*puVar5 + 0x10))((long *)*puVar5,param_1);
  }
  return param_1;
}


// ==== 00d68954  FUN_00d68954  size=180

/* WARNING: Removing unreachable block (ram,0x00d689c0) */
/* WARNING: Removing unreachable block (ram,0x00d689e0) */

void FUN_00d68954(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 local_30;
  long *local_28;
  undefined8 *local_18;
  
  local_28 = (long *)0x0;
  local_18 = &local_30;
                    /* try { // try from 00d68980 to 00d68987 has its CatchHandler @ 00d68a08 */
  local_30 = param_2;
  FUN_00d68de8(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_18);
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  return;
}


// ==== 00d68a74  FUN_00d68a74  size=500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d68a74(long *param_1)

{
  ulong uVar1;
  long *plVar2;
  size_t __n;
  undefined8 *puVar3;
  ulong *puVar4;
  char *__s;
  void *__dest;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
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
                    /* try { // try from 00d68ab0 to 00d68aeb has its CatchHandler @ 00d68dcc */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_f0);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_f0 | 1);
    local_f0 = CONCAT71(local_f0._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00d68b0c;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar5);
    local_f0 = uVar5 | 1;
    local_e8 = __n;
    pvStack_e0 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00d68b0c:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00d68b10 to 00d68b1b has its CatchHandler @ 00d68dac */
  FUN_00d38420(auStack_d8,&local_f0);
                    /* try { // try from 00d68b1c to 00d68b2f has its CatchHandler @ 00d68d88 */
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
                    /* try { // try from 00d68b48 to 00d68b57 has its CatchHandler @ 00d68d64 */
  puVar3 = (undefined8 *)FUN_01912694(&local_c0,") for type: ");
  local_90 = puVar3[2];
  uStack_98 = puVar3[1];
  local_a0 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d68b70 to 00d68b77 has its CatchHandler @ 00d68d40 */
  local_50 = (undefined8 *)FUN_0068b3fc(0x30);
  uVar7 = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a08a0 + 8);
  uVar6 = *(undefined8 *)PTR_s_N10perception17PlanarCameraModel_019a08a0;
  uVar9 = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a08a0 + 0x18);
  uVar8 = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a08a0 + 0x10);
  uStack_58 = _UNK_0040eef8;
  local_60 = _DAT_0040eef0;
  local_50[4] = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a08a0 + 0x20);
  local_50[1] = uVar7;
  *local_50 = uVar6;
  local_50[3] = uVar9;
  local_50[2] = uVar8;
  *(undefined1 *)(local_50 + 5) = 0;
                    /* try { // try from 00d68ba8 to 00d68bb3 has its CatchHandler @ 00d68d0c */
  FUN_00d38420(local_108,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  uVar5 = (ulong)(local_108[0] >> 1);
  uVar1 = (ulong)local_108 | 1;
  if ((local_108[0] & 1) != 0) {
    uVar5 = local_100;
    uVar1 = uStack_f8;
  }
                    /* try { // try from 00d68be4 to 00d68beb has its CatchHandler @ 00d68ce8 */
  puVar3 = (undefined8 *)FUN_01911f28(&local_a0,uVar1,uVar5);
  local_70 = puVar3[2];
  uStack_78 = puVar3[1];
  local_80 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d68c04 to 00d68c13 has its CatchHandler @ 00d68cc4 */
  puVar4 = (ulong *)FUN_01912694(&local_80,
                                 "\nMake sure you either serialize the base class at some point via cereal::base_class or cereal::virtual_base_class.\nAlternatively, manually register the association with CEREAL_REGISTER_POLYMORPHIC_RELATION."
                                );
  local_50 = (undefined8 *)puVar4[2];
  uStack_58 = puVar4[1];
  local_60 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d68c30 to 00d68c67 has its CatchHandler @ 00d68c68 */
  FUN_01911438(plVar2,&local_60);
  *plVar2 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar2,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00d68de8  FUN_00d68de8  size=356

void FUN_00d68de8(long param_1,undefined8 *param_2)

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
                    /* try { // try from 00d68e68 to 00d68ebb has its CatchHandler @ 00d68f4c */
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
    uVar2 = FUN_00d690f8();
    FUN_00d68f88(uVar4,lVar3,uVar2);
  }
  return;
}


// ==== 00d68f88  FUN_00d68f88  size=368

void FUN_00d68f88(long param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 *local_70;
  undefined8 local_68;
  int local_58;
  int iStack_54;
  
  iStack_54 = (**(code **)(*param_2 + 0x80))(param_2);
  local_58 = (int)(short)iStack_54;
  iStack_54 = iStack_54 >> 0x10;
  FUN_00d0f4fc(&local_70,param_2);
  uVar2 = *local_70;
  puVar3 = (undefined8 *)local_70[1];
  uVar4 = local_70[2];
  uVar5 = local_70[3];
  uVar6 = local_70[4];
  free(local_70);
  lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  local_88 = uVar5;
  uStack_80 = uVar6;
  local_78 = uVar2;
  local_70 = puVar3;
  local_68 = uVar4;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_58,4);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),
               (ulong)&local_58 | 4,4);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_78,8);
  lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_70,8);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_68,8);
  lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_88,8);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&uStack_80,8);
  return;
}


// ==== 00d690f8  FUN_00d690f8  size=404

undefined4 FUN_00d690f8(long param_1)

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
  
  if (((*PTR_DAT_019a08d0 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a08d0), iVar4 != 0)) {
    *(undefined8 *)PTR_DAT_019a08d8 = 0xb6333a8cb7b3b108;
    FUN_01921464(PTR_DAT_019a08d0);
  }
  puVar2 = PTR_DAT_019a08d8;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a08d8,PTR_DAT_019a08d8);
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
                    /* try { // try from 00d6916c to 00d691a3 has its CatchHandler @ 00d6928c */
  lVar5 = FUN_00cef748(PTR_DAT_0199eba0,&local_28,&local_28,&local_2c);
  local_30 = *(undefined4 *)(lVar5 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    FUN_00ceefb4(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),&local_30,4);
  }
  uVar3 = local_30;
  FUN_01910b6c(PTR_DAT_0199ebf8);
  return uVar3;
}


// ==== 00d692a4  FUN_00d692a4  size=36

void FUN_00d692a4(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a08b0 + 0x10);
  return;
}


// ==== 00d692c8  FUN_00d692c8  size=20

void FUN_00d692c8(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a08b0 + 0x10);
  return;
}


// ==== 00d692dc  FUN_00d692dc  size=8

void FUN_00d692dc(long param_1)

{
  FUN_00d69338(param_1 + 8);
  return;
}


// ==== 00d692e4  FUN_00d692e4  size=72

long FUN_00d692e4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a08e0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a08e0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d6932c  FUN_00d6932c  size=12

undefined * FUN_00d6932c(void)

{
  return PTR_PTR_019a08e8;
}


// ==== 00d69338  FUN_00d69338  size=188

void FUN_00d69338(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  
  lVar3 = *param_2;
  uVar4 = *param_3;
  FUN_00d68724(lVar3);
  lVar2 = FUN_00d6884c(uVar4,param_4);
  lVar3 = *(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20);
  if (lVar2 != 0) {
    local_28[0] = 1;
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),local_28,1);
    uVar4 = *(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20);
    uVar1 = FUN_00d690f8();
    FUN_00d68f88(uVar4,lVar2,uVar1);
    return;
  }
  local_24[0] = 0;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),local_24,1);
  return;
}


// ==== 00d699e8  FUN_00d699e8  size=36

void FUN_00d699e8(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a08f0 + 0x10);
  return;
}


// ==== 00d69a0c  FUN_00d69a0c  size=20

void FUN_00d69a0c(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a08f0 + 0x10);
  return;
}


// ==== 00d69a20  FUN_00d69a20  size=12

void FUN_00d69a20(long param_1,undefined8 *param_2)

{
  FUN_00d69a80(param_1 + 8,*param_2);
  return;
}


// ==== 00d69a2c  FUN_00d69a2c  size=72

long FUN_00d69a2c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0900) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0900),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d69a74  FUN_00d69a74  size=12

undefined * FUN_00d69a74(void)

{
  return PTR_PTR_019a0908;
}


// ==== 00d69a80  FUN_00d69a80  size=252

void FUN_00d69a80(undefined8 param_1,long param_2,long *param_3,undefined8 param_4)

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
                    /* try { // try from 00d69aa8 to 00d69aaf has its CatchHandler @ 00d69b80 */
  FUN_00d69da0(*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x20),&local_40);
                    /* try { // try from 00d69ab0 to 00d69abf has its CatchHandler @ 00d69b7c */
  FUN_00d69bbc(&local_40,&local_30,param_4);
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


// ==== 00d69bbc  FUN_00d69bbc  size=424

void FUN_00d69bbc(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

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
  
  local_28 = PTR_PTR_019a08b8;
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
    FUN_00d6da30(&local_38);
  }
  lVar7 = FUN_00d39b0c(lVar7 + 0x18,&local_28);
  if (lVar7 == 0) {
    FUN_00d6da30(&local_38);
  }
  lVar2 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar2;
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  puVar1 = *(undefined8 **)(lVar7 + 0x18);
  puVar9 = *(undefined8 **)(lVar7 + 0x20);
joined_r0x00d69c54:
  do {
    if (puVar9 == puVar1) {
      return;
    }
    puVar9 = puVar9 + -1;
                    /* try { // try from 00d69c80 to 00d69c8b has its CatchHandler @ 00d69d64 */
    (**(code **)(*(long *)*puVar9 + 0x20))(&local_48,(long *)*puVar9,param_1);
    plVar5 = local_40;
    uVar4 = local_48;
    plVar8 = (long *)param_1[1];
    local_48 = 0;
    local_40 = (long *)0x0;
    *param_1 = uVar4;
    param_1[1] = plVar5;
    if ((plVar8 == (long *)0x0) || (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar7 != 0)
       ) goto LAB_00d69cb0;
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  } while (local_40 == (long *)0x0);
  goto LAB_00d69cb8;
LAB_00d69cb0:
  if (local_40 != (long *)0x0) {
LAB_00d69cb8:
    plVar5 = local_40;
    lVar7 = FUN_0192a880(0xffffffffffffffff,local_40 + 1);
    if (lVar7 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
  }
  goto joined_r0x00d69c54;
}


// ==== 00d69da0  FUN_00d69da0  size=564

void FUN_00d69da0(long param_1,undefined8 *param_2)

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
    plVar5 = (long *)FUN_0068b3fc(0x78);
    plVar5[0xe] = 0;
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
    puVar1 = PTR_DAT_019a0910;
    *(undefined4 *)(plVar5 + 3) = 0;
    plVar5[4] = 0;
    plVar5[2] = 0x7ff8000000000000;
    plVar5[1] = 0x7ff8000000000000;
    *plVar5 = (long)(puVar1 + 0x10);
                    /* try { // try from 00d69e88 to 00d69e8f has its CatchHandler @ 00d6a004 */
    plVar6 = (long *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_019a0918;
    plVar8 = plVar6 + 1;
    *plVar8 = 0;
    *plVar6 = (long)(puVar1 + 0x10);
    plVar6[2] = 0;
    plVar6[3] = (long)plVar5;
    FUN_0192a820(1,plVar8);
    local_4c = local_50 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00d69ed0 to 00d69ee7 has its CatchHandler @ 00d69fd4 */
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
                    /* try { // try from 00d69f40 to 00d69f57 has its CatchHandler @ 00d6a014 */
    uVar3 = FUN_00d6d6ac(lVar4);
    FUN_00d6d844(*(undefined8 *)(lVar4 + 0x20),plVar5,uVar3);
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


// ==== 00d6a048  FUN_00d6a048  size=112

void FUN_00d6a048(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  plVar2 = (long *)FUN_0068b3fc(0x78);
  puVar1 = PTR_DAT_019a0910;
  lVar3 = *(long *)(param_2 + 0x18);
  lVar5 = *(long *)(param_2 + 0x10);
  lVar4 = *(long *)(param_2 + 8);
  plVar2[4] = *(long *)(param_2 + 0x20);
  plVar2[3] = lVar3;
  plVar2[2] = lVar5;
  plVar2[1] = lVar4;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar4 = *(long *)(param_2 + 0x28);
  lVar6 = *(long *)(param_2 + 0x40);
  lVar5 = *(long *)(param_2 + 0x38);
  lVar3 = *(long *)(param_2 + 0x48);
  plVar2[6] = *(long *)(param_2 + 0x30);
  plVar2[5] = lVar4;
  plVar2[8] = lVar6;
  plVar2[7] = lVar5;
  plVar2[9] = lVar3;
  lVar3 = *(long *)(param_2 + 0x70);
  lVar5 = *(long *)(param_2 + 0x58);
  lVar4 = *(long *)(param_2 + 0x50);
  lVar7 = *(long *)(param_2 + 0x68);
  lVar6 = *(long *)(param_2 + 0x60);
  *param_1 = plVar2;
  plVar2[0xe] = lVar3;
  plVar2[0xb] = lVar5;
  plVar2[10] = lVar4;
  plVar2[0xd] = lVar7;
  plVar2[0xc] = lVar6;
  return;
}


// ==== 00d6a0b8  FUN_00d6a0b8  size=100

void FUN_00d6a0b8(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  long local_58 [3];
  long local_40;
  undefined8 uStack_38;
  long *local_30 [2];
  undefined4 local_1c;
  undefined8 local_18;
  
  local_1c = *(undefined4 *)(param_2 + 0x18);
  local_58[0] = param_2 + 0x50;
  local_30[0] = local_58;
  local_40 = 0;
  uStack_38 = 0;
  local_58[1] = 5;
                    /* try { // try from 00d6a0e4 to 00d6a0f3 has its CatchHandler @ 00d6a11c */
  FUN_00d6aa78(&local_18,&local_1c,local_30);
  uVar1 = local_18;
  local_18 = 0;
  *param_1 = uVar1;
  if (local_40 != 0) {
    free(*(void **)(local_40 + -8));
  }
  return;
}


// ==== 00d6a138  FUN_00d6a138  size=532

void FUN_00d6a138(undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *local_198;
  long local_190 [2];
  undefined8 *local_180;
  undefined8 uStack_178;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 *local_150;
  long local_148 [3];
  undefined *apuStack_130 [8];
  byte local_f0;
  void *local_e0;
  undefined1 auStack_c8 [152];
  
  FUN_006bfa58(local_148,0x18);
                    /* try { // try from 00d6a164 to 00d6a19b has its CatchHandler @ 00d6a358 */
  uVar3 = FUN_01910e40(local_148 + 2,"Camera Type: PlanarCameraModel<",0x1f);
  uVar3 = FUN_018f8e88(uVar3,2);
  uVar3 = FUN_01910e40(uVar3,&DAT_0040d261,2);
  uVar3 = FUN_01910e40(uVar3,"  Image Size: ",0xe);
  uVar1 = *(uint *)(param_2 + 0x18);
                    /* try { // try from 00d6a1a4 to 00d6a23b has its CatchHandler @ 00d6a35c */
  uVar4 = FUN_01910e40(uVar3,"(",1);
  uVar4 = FUN_018f8b68(uVar4,uVar1);
  uVar4 = FUN_01910e40(uVar4,", ",2);
  uVar4 = FUN_018f8b68(uVar4,uVar1 >> 0x10);
  FUN_01910e40(uVar4,")",1);
  local_190[0]._0_1_ = 10;
  uVar3 = FUN_01910e40(uVar3,local_190,1);
  FUN_01910e40(uVar3,"  Focal length: ",0x10);
  puVar5 = (undefined8 *)(param_2 + 0x28);
  uVar3 = FUN_018f9628(*puVar5);
  local_190[0]._0_1_ = 10;
  uVar3 = FUN_01910e40(uVar3,local_190,1);
  uVar3 = FUN_01910e40(uVar3,"  Principal point: ",0x13);
  uStack_158 = *(undefined8 *)(param_2 + 0x38);
  local_160 = *(undefined8 *)(param_2 + 0x30);
  local_150 = &local_160;
                    /* try { // try from 00d6a24c to 00d6a277 has its CatchHandler @ 00d6a354 */
  uVar3 = FUN_00d5f364(uVar3,&local_150);
  local_190[0] = CONCAT71(local_190[0]._1_7_,10);
  uVar3 = FUN_01910e40(uVar3,local_190,1);
  uVar3 = FUN_01910e40(uVar3,"  Radial distortion params: ",0x1c);
  local_190[0] = param_2 + 0x40;
  uStack_178 = 3;
  local_168 = 5;
                    /* try { // try from 00d6a290 to 00d6a2bb has its CatchHandler @ 00d6a350 */
  local_180 = puVar5;
  uVar3 = FUN_00d6c7e4(uVar3,local_190);
  local_198 = (undefined8 *)CONCAT71(local_198._1_7_,10);
  uVar3 = FUN_01910e40(uVar3,&local_198,1);
  uVar3 = FUN_01910e40(uVar3,"  params: ",10);
                    /* try { // try from 00d6a2c0 to 00d6a2c7 has its CatchHandler @ 00d6a34c */
  local_198 = puVar5;
  FUN_00d6c4b0(uVar3,&local_198);
                    /* try { // try from 00d6a2d0 to 00d6a2db has its CatchHandler @ 00d6a358 */
  FUN_018fa158(param_1,apuStack_130);
  puVar2 = PTR_PTR_01997930;
  local_148[0] = *(long *)PTR_PTR_01997930;
  uVar3 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_148 + *(long *)(local_148[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_130[0] = PTR_DAT_01997938 + 0x10;
  local_148[2] = uVar3;
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  FUN_018f6ec0(apuStack_130);
  FUN_0068f824(local_148,puVar2 + 8);
  thunk_FUN_018f67a0(auStack_c8);
  return;
}


// ==== 00d6a3c8  FUN_00d6a3c8  size=20

void FUN_00d6a3c8(long *param_1,long param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = param_2 + 0x50;
  param_1[1] = 5;
  return;
}


// ==== 00d6a3dc  FUN_00d6a3dc  size=800

void FUN_00d6a3dc(long *param_1,long *param_2)

{
  int iVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  long lVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  char *pcVar12;
  double dVar13;
  undefined8 **ppuVar14;
  double *local_b0;
  double local_a8;
  undefined8 **local_a0;
  double local_98;
  double **local_80 [4];
  char *local_60;
  double dStack_58;
  char *local_50;
  undefined8 uStack_48;
  
  if (param_2[1] != 5) {
    local_60 = "params.size()";
    local_50 = "static_cast<Eigen::Index>(NUM_PARAMETERS)";
    uStack_48 = 5;
    dStack_58 = (double)param_2[1];
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("params.size() == static_cast<Eigen::Index>(NUM_PARAMETERS)",&local_60,
                 &DAT_0040e0d9,0);
  }
  pdVar2 = (double *)*param_2;
  dVar9 = pdVar2[1];
  dVar13 = *pdVar2;
  dVar3 = (double)(int)(short)(int)param_1[3];
  param_1[0xb] = (long)dVar9;
  param_1[10] = (long)dVar13;
  dVar11 = pdVar2[3];
  dVar10 = pdVar2[2];
  param_1[0xd] = (long)dVar11;
  param_1[0xc] = (long)dVar10;
  dVar4 = pdVar2[4];
  param_1[6] = (long)(dVar3 * dVar9 + -0.5);
  param_1[5] = (long)(dVar3 * dVar13);
  param_1[8] = (long)dVar11;
  param_1[7] = (long)((double)((int)param_1[3] >> 0x10) * dVar10 + -0.5);
  param_1[0xe] = (long)dVar4;
  param_1[9] = (long)dVar4;
  lVar5 = FUN_00d3fdb0();
  param_1[2] = lVar5;
  lVar5 = param_1[3];
  iVar1 = (**(code **)(*param_1 + 0x80))(param_1);
  local_80[0] = (double **)&local_a0;
  local_a0 = (undefined8 **)(double)(int)(short)iVar1;
  dVar13 = (double)(iVar1 >> 0x10) * 0.5;
  local_98 = dVar13;
  (**(code **)(*param_1 + 0x108))(&local_60,param_1,local_80);
  dVar4 = (double)local_60 * (double)local_60 + dStack_58 * dStack_58 +
          (double)local_50 * (double)local_50;
  pcVar8 = local_60;
  dVar3 = dStack_58;
  pcVar12 = local_50;
  if (0.0 < dVar4) {
    dVar4 = SQRT(dVar4);
    pcVar8 = (char *)((double)local_60 / dVar4);
    dVar3 = dStack_58 / dVar4;
    pcVar12 = (char *)((double)local_50 / dVar4);
  }
  local_a0 = &local_b0;
  local_b0 = (double *)0x0;
  local_a8 = dVar13;
  (**(code **)(*param_1 + 0x108))(&local_60,param_1,&local_a0);
  dVar13 = (double)local_60 * (double)local_60 + dStack_58 * dStack_58 +
           (double)local_50 * (double)local_50;
  pcVar6 = local_60;
  dVar4 = dStack_58;
  pcVar7 = local_50;
  if (0.0 < dVar13) {
    dVar13 = SQRT(dVar13);
    pcVar6 = (char *)((double)local_60 / dVar13);
    dVar4 = dStack_58 / dVar13;
    pcVar7 = (char *)((double)local_50 / dVar13);
  }
  dVar4 = acos((double)pcVar8 * (double)pcVar6 + dVar3 * dVar4 + (double)pcVar7 * (double)pcVar12);
  dVar3 = dVar4;
  if (0.0 <= dVar4) {
    iVar1 = (**(code **)(*param_1 + 0x80))(param_1);
    local_80[0] = (double **)&local_a0;
    ppuVar14 = (undefined8 **)((double)(int)(short)iVar1 * 0.5);
    local_98 = 0.0;
    local_a0 = ppuVar14;
    (**(code **)(*param_1 + 0x108))(&local_60,param_1,local_80);
    dVar13 = (double)local_60 * (double)local_60 + dStack_58 * dStack_58 +
             (double)local_50 * (double)local_50;
    pcVar8 = local_60;
    dVar3 = dStack_58;
    pcVar12 = local_50;
    if (0.0 < dVar13) {
      dVar13 = SQRT(dVar13);
      pcVar8 = (char *)((double)local_60 / dVar13);
      dVar3 = dStack_58 / dVar13;
      pcVar12 = (char *)((double)local_50 / dVar13);
    }
    local_a0 = &local_b0;
    local_b0 = (double *)ppuVar14;
    local_a8 = (double)(iVar1 >> 0x10);
    (**(code **)(*param_1 + 0x108))(&local_60,param_1,&local_a0);
    dVar13 = (double)local_60 * (double)local_60 + dStack_58 * dStack_58 +
             (double)local_50 * (double)local_50;
    if (0.0 < dVar13) {
      dVar13 = SQRT(dVar13);
      local_60 = (char *)((double)local_60 / dVar13);
      dStack_58 = dStack_58 / dVar13;
      local_50 = (char *)((double)local_50 / dVar13);
    }
    dVar3 = acos((double)pcVar8 * (double)local_60 + dVar3 * dStack_58 +
                 (double)local_50 * (double)pcVar12);
    if (0.0 <= dVar3) {
      dVar4 = dVar4 / (double)(int)(short)(int)lVar5;
      dVar3 = dVar3 / (double)((int)lVar5 >> 0x10);
      if (dVar4 <= dVar3) {
        dVar3 = dVar4;
      }
      param_1[1] = (long)dVar3;
      return;
    }
  }
  dStack_58 = dVar3;
  local_60 = "angle";
  local_50 = "0.0";
  uStack_48 = 0;
                    /* WARNING: Subroutine does not return */
  FUN_008c2328("angle >= 0.0",&local_60,&DAT_0040e0d9,0);
}


// ==== 00d6a6fc  FUN_00d6a6fc  size=92

void FUN_00d6a6fc(long param_1,long *param_2)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  pdVar1 = (double *)*param_2;
  dVar5 = pdVar1[1];
  dVar4 = *pdVar1;
  dVar2 = (double)(int)(short)*(int *)(param_1 + 0x18);
  *(double *)(param_1 + 0x58) = dVar5;
  *(double *)(param_1 + 0x50) = dVar4;
  dVar7 = pdVar1[3];
  dVar6 = pdVar1[2];
  *(double *)(param_1 + 0x68) = dVar7;
  *(double *)(param_1 + 0x60) = dVar6;
  dVar3 = pdVar1[4];
  *(double *)(param_1 + 0x30) = dVar2 * dVar5 + -0.5;
  *(double *)(param_1 + 0x28) = dVar2 * dVar4;
  *(double *)(param_1 + 0x40) = dVar7;
  *(double *)(param_1 + 0x38) = (double)(*(int *)(param_1 + 0x18) >> 0x10) * dVar6 + -0.5;
  *(double *)(param_1 + 0x70) = dVar3;
  *(double *)(param_1 + 0x48) = dVar3;
  return;
}


// ==== 00d6a758  FUN_00d6a758  size=244

bool FUN_00d6a758(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  double *pdVar4;
  undefined8 *puVar5;
  double dVar6;
  double dVar7;
  undefined8 local_30;
  undefined8 uStack_28;
  
  pdVar4 = (double *)*param_2;
  dVar6 = pdVar4[2];
  if ((0.0 < dVar6) &&
     ((*pdVar4 / dVar6) * (*pdVar4 / dVar6) + (pdVar4[1] / dVar6) * (pdVar4[1] / dVar6) <=
      (double)param_1[2])) {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_00d6d328(&local_30,param_2,param_1 + 5,plVar1,plVar2);
    puVar5 = (undefined8 *)*param_3;
    puVar5[1] = uStack_28;
    *puVar5 = local_30;
    pdVar4 = (double *)*param_3;
    iVar3 = (**(code **)(*param_1 + 0x80))(param_1);
    dVar6 = *pdVar4;
    if (((0.0 <= dVar6) && (dVar7 = pdVar4[1], 0.0 <= dVar7)) &&
       (dVar6 <= (double)((short)iVar3 + -1))) {
      return dVar7 <= (double)((iVar3 >> 0x10) + -1);
    }
  }
  return false;
}


// ==== 00d6a84c  FUN_00d6a84c  size=40

void FUN_00d6a84c(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_00d6d328(param_2,param_1 + 0x28,plVar1,plVar2);
  return;
}


// ==== 00d6a874  FUN_00d6a874  size=240

void FUN_00d6a874(double *param_1,long param_2,long *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar1 = (*(double *)*param_3 - *(double *)(param_2 + 0x30)) / *(double *)(param_2 + 0x28);
  dVar2 = (((double *)*param_3)[1] - *(double *)(param_2 + 0x38)) / *(double *)(param_2 + 0x28);
  dVar4 = dVar1 * dVar1 + dVar2 * dVar2;
  dVar3 = 1.0;
  if (0.0 < dVar4) {
    dVar4 = SQRT(dVar4);
    dVar5 = *(double *)(param_2 + 0x40);
    dVar3 = dVar4 * dVar4;
    dVar9 = *(double *)(param_2 + 0x48) + 0.0;
    dVar7 = *(double *)(param_2 + 0x48) * 5.0 + 0.0;
    dVar8 = dVar5 * 3.0;
    dVar6 = (dVar4 * ((dVar5 + dVar9 * dVar3) * dVar3 + 1.0) - dVar4) /
            ((dVar8 + dVar7 * dVar3) * dVar3 + 1.0);
    dVar3 = dVar4 - dVar6;
    if (DAT_00418628 <= ABS(dVar6)) {
      dVar6 = dVar3 * dVar3;
      dVar6 = (dVar3 * ((dVar5 + dVar6 * dVar9) * dVar6 + 1.0) - dVar4) /
              ((dVar8 + dVar6 * dVar7) * dVar6 + 1.0);
      dVar3 = dVar3 - dVar6;
      if (DAT_00418628 <= ABS(dVar6)) {
        dVar6 = dVar3 * dVar3;
        dVar3 = dVar3 - (dVar3 * ((dVar5 + dVar6 * dVar9) * dVar6 + 1.0) - dVar4) /
                        ((dVar8 + dVar6 * dVar7) * dVar6 + 1.0);
      }
    }
    dVar3 = dVar3 / dVar4;
  }
  param_1[1] = dVar2 * dVar3;
  *param_1 = dVar1 * dVar3;
  param_1[2] = 1.0;
  return;
}


// ==== 00d6a964  FUN_00d6a964  size=276

undefined8 FUN_00d6a964(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  double *pdVar6;
  double dVar7;
  double dVar8;
  undefined8 local_50;
  undefined8 uStack_48;
  double local_40;
  double dStack_38;
  
  pdVar6 = (double *)*param_2;
  iVar2 = (**(code **)(*param_1 + 0x80))();
  dVar8 = *pdVar6;
  if ((((dVar8 < 0.0) || (dVar7 = pdVar6[1], dVar7 < 0.0)) || ((double)((short)iVar2 + -1) < dVar8))
     || ((double)((iVar2 >> 0x10) + -1) < dVar7)) {
    uVar3 = 0;
  }
  else {
    dVar8 = (double)param_1[5];
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    local_40 = (*(double *)*param_2 - (double)param_1[6]) / dVar8;
    dStack_38 = (((double *)*param_2)[1] - (double)param_1[7]) / dVar8;
    FUN_00d6d500(&local_50,&local_40,param_1 + 5,plVar1);
    if (plVar1 != (long *)0x0) {
      pdVar6 = (double *)*plVar1;
      lVar5 = plVar1[2];
      dVar8 = 1.0 / dVar8;
      pdVar6[1] = pdVar6[1] * dVar8;
      *pdVar6 = *pdVar6 * dVar8;
      dVar7 = pdVar6[lVar5];
      (pdVar6 + lVar5)[1] = (pdVar6 + lVar5)[1] * dVar8;
      pdVar6[lVar5] = dVar7 * dVar8;
    }
    puVar4 = (undefined8 *)*param_3;
    uVar3 = 1;
    puVar4[1] = uStack_48;
    *puVar4 = local_50;
  }
  return uVar3;
}


// ==== 00d6aa78  FUN_00d6aa78  size=208

void FUN_00d6aa78(undefined8 *param_1,undefined4 *param_2,undefined8 *param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  double dVar3;
  long *plVar4;
  double *pdVar5;
  float local_6c;
  float local_68;
  undefined8 local_64;
  float local_5c;
  float *local_58;
  undefined8 uStack_50;
  long local_40;
  undefined8 uStack_38;
  
  plVar4 = (long *)FUN_0068b3fc(0x40);
  uVar2 = *param_2;
  pdVar5 = *(double **)*param_3;
  local_6c = (float)*pdVar5;
  local_68 = (float)pdVar5[1];
  local_64 = CONCAT44((float)pdVar5[3],(float)pdVar5[2]);
  dVar3 = pdVar5[4];
  plVar4[1] = DAT_00418ba0;
  local_58 = &local_6c;
  local_5c = (float)dVar3;
  puVar1 = PTR_DAT_019a0920 + 0x10;
  *(undefined4 *)(plVar4 + 2) = uVar2;
  *(undefined4 *)((long)plVar4 + 0x14) = 0;
  *plVar4 = (long)puVar1;
  local_40 = 0;
  uStack_38 = 0;
  uStack_50 = 5;
                    /* try { // try from 00d6ab18 to 00d6ab1f has its CatchHandler @ 00d6ab48 */
  FUN_00d6ab6c(plVar4,&local_58);
  if (local_40 != 0) {
    free(*(void **)(local_40 + -8));
  }
  *param_1 = plVar4;
  return;
}


// ==== 00d6ab6c  FUN_00d6ab6c  size=252

void FUN_00d6ab6c(long param_1,long *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char *local_40;
  long lStack_38;
  char *local_30;
  undefined8 uStack_28;
  
  lStack_38 = param_2[1];
  if (lStack_38 == 5) {
    puVar2 = (undefined8 *)*param_2;
    uVar7 = puVar2[1];
    uVar6 = *puVar2;
    fVar3 = (float)(int)(short)*(int *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x34) = uVar7;
    *(undefined8 *)(param_1 + 0x2c) = uVar6;
    uVar4 = *(undefined4 *)(puVar2 + 2);
    *(ulong *)(param_1 + 0x20) =
         CONCAT44((int)((ulong)uVar7 >> 0x20),
                  (float)(*(int *)(param_1 + 0x10) >> 0x10) * (float)uVar7 + -0.5);
    *(ulong *)(param_1 + 0x18) =
         CONCAT44(fVar3 * (float)((ulong)uVar6 >> 0x20) + -0.5,fVar3 * (float)uVar6);
    *(undefined4 *)(param_1 + 0x3c) = uVar4;
    *(undefined4 *)(param_1 + 0x28) = uVar4;
    uVar4 = FUN_00d3e0a0();
    iVar1 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    fVar5 = (float)FUN_00d5e814(param_1);
    fVar5 = fVar5 / (float)(int)(short)iVar1;
    fVar3 = (float)FUN_00d5e95c(param_1);
    fVar3 = fVar3 / (float)(iVar1 >> 0x10);
    if (fVar5 <= fVar3) {
      fVar3 = fVar5;
    }
    *(float *)(param_1 + 8) = fVar3;
    return;
  }
  local_40 = "params.size()";
  local_30 = "static_cast<Eigen::Index>(NUM_PARAMETERS)";
  uStack_28 = 5;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("params.size() == static_cast<Eigen::Index>(NUM_PARAMETERS)",&local_40,&DAT_0040e0d9,
               0);
}


// ==== 00d6ac68  FUN_00d6ac68  size=96

void FUN_00d6ac68(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  
  plVar3 = (long *)FUN_0068b3fc(0x40);
  puVar2 = PTR_DAT_019a0920;
  lVar4 = *(long *)(param_2 + 8);
  plVar3[2] = *(long *)(param_2 + 0x10);
  plVar3[1] = lVar4;
  *plVar3 = (long)(puVar2 + 0x10);
  lVar6 = *(long *)(param_2 + 0x20);
  lVar4 = *(long *)(param_2 + 0x18);
  *(undefined4 *)(plVar3 + 5) = *(undefined4 *)(param_2 + 0x28);
  plVar3[4] = lVar6;
  plVar3[3] = lVar4;
  uVar7 = *(undefined8 *)(param_2 + 0x34);
  uVar5 = *(undefined8 *)(param_2 + 0x2c);
  uVar1 = *(undefined4 *)(param_2 + 0x3c);
  *param_1 = plVar3;
  *(undefined8 *)((long)plVar3 + 0x34) = uVar7;
  *(undefined8 *)((long)plVar3 + 0x2c) = uVar5;
  *(undefined4 *)((long)plVar3 + 0x3c) = uVar1;
  return;
}


// ==== 00d6acc8  FUN_00d6acc8  size=532

void FUN_00d6acc8(undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined4 *local_190;
  long local_188 [2];
  undefined4 *local_178;
  undefined8 uStack_170;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 *local_150;
  long local_148 [3];
  undefined *apuStack_130 [8];
  byte local_f0;
  void *local_e0;
  undefined1 auStack_c8 [152];
  
  FUN_006bfa58(local_148,0x18);
                    /* try { // try from 00d6acf4 to 00d6ad2b has its CatchHandler @ 00d6aee8 */
  uVar3 = FUN_01910e40(local_148 + 2,"Camera Type: PlanarCameraModel<",0x1f);
  uVar3 = FUN_018f8e88(uVar3,2);
  uVar3 = FUN_01910e40(uVar3,&DAT_0040d261,2);
  uVar3 = FUN_01910e40(uVar3,"  Image Size: ",0xe);
  uVar1 = *(uint *)(param_2 + 0x10);
                    /* try { // try from 00d6ad34 to 00d6adcb has its CatchHandler @ 00d6aeec */
  uVar4 = FUN_01910e40(uVar3,"(",1);
  uVar4 = FUN_018f8b68(uVar4,uVar1);
  uVar4 = FUN_01910e40(uVar4,", ",2);
  uVar4 = FUN_018f8b68(uVar4,uVar1 >> 0x10);
  FUN_01910e40(uVar4,")",1);
  local_188[0]._0_1_ = 10;
  uVar3 = FUN_01910e40(uVar3,local_188,1);
  FUN_01910e40(uVar3,"  Focal length: ",0x10);
  puVar5 = (undefined4 *)(param_2 + 0x18);
  uVar3 = FUN_018f94a8(*puVar5);
  local_188[0]._0_1_ = 10;
  uVar3 = FUN_01910e40(uVar3,local_188,1);
  uVar3 = FUN_01910e40(uVar3,"  Principal point: ",0x13);
  local_158 = *(undefined8 *)(param_2 + 0x1c);
  local_150 = &local_158;
                    /* try { // try from 00d6addc to 00d6ae07 has its CatchHandler @ 00d6aee4 */
  uVar3 = FUN_00a88674(uVar3,&local_150);
  local_188[0] = CONCAT71(local_188[0]._1_7_,10);
  uVar3 = FUN_01910e40(uVar3,local_188,1);
  uVar3 = FUN_01910e40(uVar3,"  Radial distortion params: ",0x1c);
  local_188[0] = param_2 + 0x24;
  uStack_170 = 3;
  local_160 = 5;
                    /* try { // try from 00d6ae20 to 00d6ae4b has its CatchHandler @ 00d6aee0 */
  local_178 = puVar5;
  uVar3 = FUN_00d6b534(uVar3,local_188);
  local_190 = (undefined4 *)CONCAT71(local_190._1_7_,10);
  uVar3 = FUN_01910e40(uVar3,&local_190,1);
  uVar3 = FUN_01910e40(uVar3,"  params: ",10);
  local_190 = puVar5;
                    /* try { // try from 00d6ae50 to 00d6ae57 has its CatchHandler @ 00d6aedc */
  FUN_00d6b204(uVar3,&local_190);
                    /* try { // try from 00d6ae60 to 00d6ae6b has its CatchHandler @ 00d6aee8 */
  FUN_018fa158(param_1,apuStack_130);
  puVar2 = PTR_PTR_01997930;
  local_148[0] = *(long *)PTR_PTR_01997930;
  uVar3 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_148 + *(long *)(local_148[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_130[0] = PTR_DAT_01997938 + 0x10;
  local_148[2] = uVar3;
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  FUN_018f6ec0(apuStack_130);
  FUN_0068f824(local_148,puVar2 + 8);
  thunk_FUN_018f67a0(auStack_c8);
  return;
}


// ==== 00d6af58  FUN_00d6af58  size=20

void FUN_00d6af58(long *param_1,long param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = param_2 + 0x2c;
  param_1[1] = 5;
  return;
}


// ==== 00d6af6c  FUN_00d6af6c  size=84

void FUN_00d6af6c(long param_1,long *param_2)

{
  undefined8 *puVar1;
  float fVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar1 = (undefined8 *)*param_2;
  uVar5 = puVar1[1];
  uVar4 = *puVar1;
  fVar2 = (float)(int)(short)*(int *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x34) = uVar5;
  *(undefined8 *)(param_1 + 0x2c) = uVar4;
  uVar3 = *(undefined4 *)(puVar1 + 2);
  *(ulong *)(param_1 + 0x20) =
       CONCAT44((int)((ulong)uVar5 >> 0x20),
                (float)(*(int *)(param_1 + 0x10) >> 0x10) * (float)uVar5 + -0.5);
  *(ulong *)(param_1 + 0x18) =
       CONCAT44(fVar2 * (float)((ulong)uVar4 >> 0x20) + -0.5,fVar2 * (float)uVar4);
  *(undefined4 *)(param_1 + 0x3c) = uVar3;
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  return;
}


// ==== 00d6afc0  FUN_00d6afc0  size=240

bool FUN_00d6afc0(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  undefined4 local_18;
  undefined4 local_14;
  
  fVar6 = *(float *)((undefined8 *)*param_2 + 1);
  if ((0.0 < fVar6) &&
     (uVar8 = *(undefined8 *)*param_2, fVar7 = (float)uVar8 / fVar6,
     fVar6 = (float)((ulong)uVar8 >> 0x20) / fVar6,
     fVar7 * fVar7 + fVar6 * fVar6 <= *(float *)((long)param_1 + 0xc))) {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_00d6c078(&local_18,param_2,param_1 + 3,plVar1,plVar2);
    puVar4 = (undefined4 *)*param_3;
    *puVar4 = local_18;
    puVar4[1] = local_14;
    pfVar5 = (float *)*param_3;
    iVar3 = (**(code **)(*param_1 + 0x80))(param_1);
    fVar6 = *pfVar5;
    if (((0.0 <= fVar6) && (fVar7 = pfVar5[1], 0.0 <= fVar7)) &&
       (fVar6 <= (float)((short)iVar3 + -1))) {
      return fVar7 <= (float)((iVar3 >> 0x10) + -1);
    }
  }
  return false;
}


// ==== 00d6b0b0  FUN_00d6b0b0  size=40

void FUN_00d6b0b0(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_00d6c078(param_2,param_1 + 0x18,plVar1,plVar2);
  return;
}


// ==== 00d6b0d8  FUN_00d6b0d8  size=16

void FUN_00d6b0d8(long param_1,undefined8 param_2)

{
  FUN_00d6c24c(param_2,param_1 + 0x18);
  return;
}


// ==== 00d6b0e8  FUN_00d6b0e8  size=284

undefined8 FUN_00d6b0e8(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  long lVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  
  pfVar7 = (float *)*param_2;
  iVar2 = (**(code **)(*param_1 + 0x80))();
  fVar9 = *pfVar7;
  if ((((fVar9 < 0.0) || (fVar8 = pfVar7[1], fVar8 < 0.0)) || ((float)((short)iVar2 + -1) < fVar9))
     || ((float)((iVar2 >> 0x10) + -1) < fVar8)) {
    uVar3 = 0;
  }
  else {
    fVar9 = *(float *)(param_1 + 3);
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    local_38 = CONCAT44(((float)((ulong)*(undefined8 *)*param_2 >> 0x20) -
                        (float)((ulong)*(undefined8 *)((long)param_1 + 0x1c) >> 0x20)) / fVar9,
                        ((float)*(undefined8 *)*param_2 -
                        (float)*(undefined8 *)((long)param_1 + 0x1c)) / fVar9);
    FUN_00d6c344(&local_40,&local_38,param_1 + 3,plVar1);
    if (plVar1 != (long *)0x0) {
      puVar4 = (undefined8 *)*plVar1;
      lVar6 = plVar1[2];
      fVar9 = 1.0 / fVar9;
      *puVar4 = CONCAT44((float)((ulong)*puVar4 >> 0x20) * fVar9,(float)*puVar4 * fVar9);
      uVar3 = *(undefined8 *)((long)puVar4 + lVar6 * 4);
      *(ulong *)((long)puVar4 + lVar6 * 4) =
           CONCAT44((float)((ulong)uVar3 >> 0x20) * fVar9,(float)uVar3 * fVar9);
    }
    puVar5 = (undefined4 *)*param_3;
    uVar3 = 1;
    *puVar5 = local_40;
    puVar5[1] = local_3c;
  }
  return uVar3;
}


// ==== 00d6b204  FUN_00d6b204  size=476

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00d6b204(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  ushort local_188 [8];
  void *local_178;
  ushort local_170 [8];
  void *local_160;
  ushort local_158 [8];
  void *local_148;
  ushort local_140 [8];
  void *local_130;
  ushort local_128;
  undefined1 local_126;
  void *local_118;
  ushort local_110;
  undefined1 local_10e;
  void *local_100;
  byte local_f8 [16];
  void *local_e8;
  byte local_e0;
  void *local_d0;
  byte local_c8;
  void *local_b8;
  byte local_b0;
  void *local_a0;
  byte local_98;
  void *local_88;
  byte local_80;
  void *local_70;
  byte local_68;
  void *local_58;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  
  puVar2 = (undefined8 *)*param_2;
  uStack_38 = puVar2[1];
  local_40 = *puVar2;
  local_30 = *(undefined4 *)(puVar2 + 2);
  local_110 = 0x2002;
  local_10e = 0;
  local_128 = 0xa02;
  local_126 = 0;
  local_140[0] = 0;
  local_158[0] = 0;
  local_170[0] = 0;
  local_188[0] = 0;
                    /* try { // try from 00d6b250 to 00d6b283 has its CatchHandler @ 00d6b4c8 */
  FUN_0092109c(local_f8,0xffffffff,0,&local_110,&local_128,local_140,local_158,local_170,local_188,
               0x20);
                    /* try { // try from 00d6b284 to 00d6b293 has its CatchHandler @ 00d6b3e0 */
  uVar1 = FUN_00d6b85c(param_1,&local_40,local_f8);
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if ((local_98 & 1) != 0) {
    free(local_88);
  }
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
  if ((local_e0 & 1) != 0) {
    free(local_d0);
  }
  if ((local_f8[0] & 1) != 0) {
    free(local_e8);
  }
  if ((local_188[0] & 1) != 0) {
    free(local_178);
  }
  if ((local_170[0] & 1) != 0) {
    free(local_160);
  }
  if ((local_158[0] & 1) != 0) {
    free(local_148);
  }
  if ((local_140[0] & 1) != 0) {
    free(local_130);
  }
  if ((local_128 & 1) != 0) {
    free(local_118);
  }
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  return uVar1;
}


// ==== 00d6b534  FUN_00d6b534  size=468

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00d6b534(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  ushort local_168 [8];
  void *local_158;
  ushort local_150 [8];
  void *local_140;
  ushort local_138 [8];
  void *local_128;
  ushort local_120 [8];
  void *local_110;
  ushort local_108;
  undefined1 local_106;
  void *local_f8;
  ushort local_f0;
  undefined1 local_ee;
  void *local_e0;
  byte local_d8 [16];
  void *local_c8;
  byte local_c0;
  void *local_b0;
  byte local_a8;
  void *local_98;
  byte local_90;
  void *local_80;
  byte local_78;
  void *local_68;
  byte local_60;
  void *local_50;
  byte local_48;
  void *local_38;
  undefined8 local_18;
  
  local_18 = *(undefined8 *)*param_2;
  local_f0 = 0x2002;
  local_ee = 0;
  local_108 = 0xa02;
  local_106 = 0;
  local_120[0] = 0;
  local_138[0] = 0;
  local_150[0] = 0;
  local_168[0] = 0;
                    /* try { // try from 00d6b578 to 00d6b5ab has its CatchHandler @ 00d6b7f0 */
  FUN_0092109c(local_d8,0xffffffff,0,&local_f0,&local_108,local_120,local_138,local_150,local_168,
               0x20);
                    /* try { // try from 00d6b5ac to 00d6b5bb has its CatchHandler @ 00d6b708 */
  uVar1 = FUN_00a8899c(param_1,&local_18,local_d8);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  if ((local_d8[0] & 1) != 0) {
    free(local_c8);
  }
  if ((local_168[0] & 1) != 0) {
    free(local_158);
  }
  if ((local_150[0] & 1) != 0) {
    free(local_140);
  }
  if ((local_138[0] & 1) != 0) {
    free(local_128);
  }
  if ((local_120[0] & 1) != 0) {
    free(local_110);
  }
  if ((local_108 & 1) != 0) {
    free(local_f8);
  }
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  return uVar1;
}


// ==== 00d6b85c  FUN_00d6b85c  size=1956

long * FUN_00d6b85c(long *param_1,undefined4 *param_2,byte *param_3)

{
  byte *pbVar1;
  long lVar2;
  byte *pbVar3;
  byte bVar4;
  bool bVar5;
  char cVar6;
  long *plVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  undefined8 uVar14;
  byte local_190 [8];
  ulong local_188;
  void *pvStack_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  iVar9 = *(int *)(param_3 + 0xac);
  if (iVar9 == -2) {
    lVar8 = 6;
  }
  else if ((iVar9 == -1) || (lVar8 = (long)iVar9, iVar9 == 0)) {
    uVar14 = 0;
    bVar5 = true;
    bVar4 = param_3[0xb0];
    goto joined_r0x00d6b8dc;
  }
  bVar5 = false;
  uVar14 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = lVar8;
  bVar4 = param_3[0xb0];
joined_r0x00d6b8dc:
  if ((bVar4 & 1) == 0) {
    lVar11 = *(long *)PTR_PTR_01997930;
    lVar8 = *(long *)((long)PTR_PTR_01997930 + 0x40);
    lVar2 = *(long *)((long)PTR_PTR_01997930 + 0x48);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00d6b924 to 00d6b937 has its CatchHandler @ 00d6c018 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    plVar7 = local_178 + 2;
    FUN_018f94a8(*param_2,plVar7);
                    /* try { // try from 00d6b938 to 00d6b943 has its CatchHandler @ 00d6c014 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar10 = (ulong)(local_190[0] >> 1);
    }
    else {
      uVar10 = local_188 & ((long)local_188 >> 0x3f ^ 0xffffffffffffffffU);
      free(pvStack_180);
    }
    local_178[0] = lVar11;
    *(long *)((long)local_178 + *(long *)(lVar11 + -0x18)) = lVar8;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar2;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00d6b9d8 to 00d6b9e7 has its CatchHandler @ 00d6c018 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f94a8(param_2[1],plVar7);
                    /* try { // try from 00d6b9e8 to 00d6b9f3 has its CatchHandler @ 00d6c014 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar13 = (ulong)(local_190[0] >> 1);
      if (local_190[0] >> 1 <= uVar10) {
        uVar13 = uVar10;
      }
    }
    else {
      uVar13 = local_188;
      if ((long)local_188 <= (long)uVar10) {
        uVar13 = uVar10;
      }
      free(pvStack_180);
    }
    local_178[0] = lVar11;
    *(long *)((long)local_178 + *(long *)(lVar11 + -0x18)) = lVar8;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar2;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00d6ba94 to 00d6baa3 has its CatchHandler @ 00d6c018 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f94a8(param_2[2],plVar7);
                    /* try { // try from 00d6baa4 to 00d6baaf has its CatchHandler @ 00d6c014 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar10 = (ulong)(local_190[0] >> 1);
      if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar13) {
        uVar10 = uVar13;
      }
    }
    else {
      uVar10 = local_188;
      if ((long)local_188 <= (long)uVar13) {
        uVar10 = uVar13;
      }
      free(pvStack_180);
    }
    local_178[0] = lVar11;
    *(long *)((long)local_178 + *(long *)(lVar11 + -0x18)) = lVar8;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar2;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00d6bb50 to 00d6bb5f has its CatchHandler @ 00d6c018 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f94a8(param_2[3],plVar7);
                    /* try { // try from 00d6bb60 to 00d6bb6b has its CatchHandler @ 00d6c014 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar13 = (ulong)(local_190[0] >> 1);
      if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar10) {
        uVar13 = uVar10;
      }
    }
    else {
      uVar13 = local_188;
      if ((long)local_188 <= (long)uVar10) {
        uVar13 = uVar10;
      }
      free(pvStack_180);
    }
    local_178[0] = lVar11;
    *(long *)((long)local_178 + *(long *)(lVar11 + -0x18)) = lVar8;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar2;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00d6bc0c to 00d6bc1b has its CatchHandler @ 00d6c018 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f94a8(param_2[4],plVar7);
                    /* try { // try from 00d6bc1c to 00d6bc27 has its CatchHandler @ 00d6c014 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar10 = (ulong)(local_190[0] >> 1);
      if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar13) {
        uVar10 = uVar13;
      }
    }
    else {
      uVar10 = local_188;
      if ((long)local_188 <= (long)uVar13) {
        uVar10 = uVar13;
      }
      free(pvStack_180);
    }
    local_178[0] = lVar11;
    *(long *)((long)local_178 + *(long *)(lVar11 + -0x18)) = lVar8;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar2;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
  }
  else {
    uVar10 = 0;
  }
  lVar8 = (long)param_1 + *(long *)(*param_1 + -0x18);
  iVar9 = *(int *)(lVar8 + 0x90);
  uVar12 = *(undefined8 *)(lVar8 + 0x18);
  if (iVar9 == -1) {
    FUN_018f668c(local_178,lVar8);
                    /* try { // try from 00d6bcd0 to 00d6bcef has its CatchHandler @ 00d6c000 */
    plVar7 = (long *)FUN_0190cdc8(local_178,PTR_DAT_01997f70);
    cVar6 = (**(code **)(*plVar7 + 0x38))(plVar7,0x20);
    FUN_0190cce0(local_178);
    iVar9 = (int)cVar6;
    *(int *)(lVar8 + 0x90) = iVar9;
  }
  uVar13 = *(ulong *)(param_3 + 8);
  pbVar3 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar3 = param_3 + 1;
    uVar13 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(param_1,pbVar3,uVar13);
  uVar13 = (ulong)(param_3[0x30] >> 1);
  pbVar3 = param_3 + 0x31;
  if ((param_3[0x30] & 1) != 0) {
    uVar13 = *(ulong *)(param_3 + 0x38);
    pbVar3 = *(byte **)(param_3 + 0x40);
  }
  pbVar1 = param_3 + 0x91;
  FUN_01910e40(param_1,pbVar3,uVar13);
  if (uVar10 == 0) {
    FUN_018f94a8(*param_2,param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    pbVar3 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar3 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar3,uVar13);
    FUN_018f94a8(param_2[1],param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    pbVar3 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar3 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar3,uVar13);
    FUN_018f94a8(param_2[2],param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    pbVar3 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar3 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar3,uVar13);
    FUN_018f94a8(param_2[3],param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar1 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar1,uVar13);
  }
  else {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar10;
    FUN_018f94a8(*param_2,param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    pbVar3 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar3 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar3,uVar13);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar10;
    FUN_018f94a8(param_2[1],param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    pbVar3 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar3 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar3,uVar13);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar10;
    FUN_018f94a8(param_2[2],param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    pbVar3 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar3 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar3,uVar13);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar10;
    FUN_018f94a8(param_2[3],param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar1 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar1,uVar13);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar10;
  }
  FUN_018f94a8(param_2[4],param_1);
  uVar13 = (ulong)(param_3[0x48] >> 1);
  pbVar3 = param_3 + 0x49;
  if ((param_3[0x48] & 1) != 0) {
    uVar13 = *(ulong *)(param_3 + 0x50);
    pbVar3 = *(byte **)(param_3 + 0x58);
  }
  FUN_01910e40(param_1,pbVar3,uVar13);
  uVar13 = (ulong)(param_3[0x18] >> 1);
  pbVar3 = param_3 + 0x19;
  if ((param_3[0x18] & 1) != 0) {
    uVar13 = *(ulong *)(param_3 + 0x20);
    pbVar3 = *(byte **)(param_3 + 0x28);
  }
  FUN_01910e40(param_1,pbVar3,uVar13);
  if (!bVar5) {
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = uVar14;
  }
  if (uVar10 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)iVar9;
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar12;
  }
  return param_1;
}


// ==== 00d6c078  FUN_00d6c078  size=468

void FUN_00d6c078(undefined8 *param_1,long *param_2,float *param_3,long *param_4,long *param_5)

{
  float *pfVar1;
  long lVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar11 = param_3[4];
  uVar4 = *(undefined8 *)*param_2;
  fVar8 = 1.0 / *(float *)((undefined8 *)*param_2 + 1);
  fVar3 = (float)uVar4 * fVar8;
  fVar5 = (float)((ulong)uVar4 >> 0x20) * fVar8;
  fVar6 = fVar3 * fVar3 + fVar5 * fVar5;
  fVar7 = fVar6 + (fVar6 + (fVar11 + 0.0) * param_3[3]) * 1.0;
  if (param_4 != (long *)0x0) {
    pfVar1 = (float *)*param_4;
    lVar2 = param_4[2];
    fVar11 = fVar6 + (fVar6 + (fVar11 + fVar11) * 0.0) * param_3[3];
    fVar11 = fVar11 + fVar11;
    fVar9 = fVar3 * fVar11;
    fVar10 = fVar8 * *param_3;
    fVar12 = fVar7 + fVar3 * fVar9;
    fVar11 = fVar7 + fVar5 * fVar5 * fVar11;
    fVar9 = fVar5 * fVar9;
    fVar8 = -(fVar8 * *param_3);
    fVar13 = fVar10 * fVar9;
    *pfVar1 = fVar10 * fVar12;
    pfVar1[1] = fVar13;
    pfVar1[lVar2] = fVar13;
    (pfVar1 + lVar2)[1] = fVar10 * fVar11;
    fVar9 = fVar9 * fVar8;
    uVar4 = NEON_rev64(CONCAT44(fVar5,fVar3),4);
    *(ulong *)(*param_4 + param_4[2] * 8) =
         CONCAT44((float)((ulong)uVar4 >> 0x20) * fVar9 + fVar5 * fVar11 * fVar8,
                  (float)uVar4 * fVar9 + fVar3 * fVar12 * fVar8);
  }
  if (param_5 != (long *)0x0) {
    *(float *)*param_5 = fVar3 * fVar7;
    *(undefined4 *)(*param_5 + param_5[3] * 4) = 0x3f800000;
    *(undefined4 *)(*param_5 + param_5[3] * 8) = 0;
    *(float *)(*param_5 + 4) = fVar5 * fVar7;
    *(undefined4 *)(*param_5 + param_5[3] * 4 + 4) = 0;
    *(undefined4 *)(*param_5 + (param_5[3] << 3 | 4U)) = 0x3f800000;
    *(float *)(*param_5 + param_5[3] * 0xc) = fVar6;
    *(float *)(*param_5 + param_5[3] * 0xc + 4) = fVar6;
    *(float *)(*param_5 + param_5[3] * 0x10) = fVar6 * fVar6;
    *(float *)(*param_5 + (param_5[3] << 4 | 4U)) = fVar6 * fVar6;
    lVar2 = param_5[3];
    fVar6 = *param_3;
    pfVar1 = (float *)(*param_5 + lVar2 * 0xc);
    *pfVar1 = fVar3 * fVar6 * *pfVar1;
    pfVar1[lVar2] = fVar3 * fVar6 * pfVar1[lVar2];
    lVar2 = param_5[3];
    fVar6 = *param_3;
    pfVar1 = (float *)(*param_5 + lVar2 * 0xc + 4);
    *pfVar1 = fVar5 * fVar6 * *pfVar1;
    pfVar1[lVar2] = fVar5 * fVar6 * pfVar1[lVar2];
  }
  *param_1 = CONCAT44((float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20) +
                      fVar5 * fVar7 * *param_3,
                      (float)*(undefined8 *)(param_3 + 1) + fVar3 * fVar7 * *param_3);
  return;
}


// ==== 00d6c24c  FUN_00d6c24c  size=248

void FUN_00d6c24c(undefined8 *param_1,undefined8 *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar1 = ((float)*(undefined8 *)*param_2 - (float)*(undefined8 *)(param_3 + 1)) / *param_3;
  fVar2 = ((float)((ulong)*(undefined8 *)*param_2 >> 0x20) -
          (float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20)) / *param_3;
  fVar4 = fVar1 * fVar1 + fVar2 * fVar2;
  fVar3 = 1.0;
  if (0.0 < fVar4) {
    fVar4 = SQRT(fVar4);
    fVar5 = param_3[3];
    fVar3 = fVar4 * fVar4;
    fVar9 = param_3[4] + 0.0;
    fVar7 = param_3[4] + 0.0;
    fVar8 = fVar5 * 3.0;
    fVar6 = (fVar4 * (fVar3 + (fVar3 + fVar9 * fVar5) * 1.0) - fVar4) /
            (fVar3 + (fVar3 + fVar7 * fVar8) * 1.0);
    fVar3 = fVar4 - fVar6;
    if (DAT_00418628 <= (double)ABS(fVar6)) {
      fVar6 = fVar3 * fVar3;
      fVar6 = (fVar3 * (fVar6 + (fVar9 + fVar6 * fVar5) * 1.0) - fVar4) /
              (fVar6 + (fVar7 + fVar6 * fVar8) * 1.0);
      fVar3 = fVar3 - fVar6;
      if (DAT_00418628 <= (double)ABS(fVar6)) {
        fVar6 = fVar3 * fVar3;
        fVar3 = fVar3 - (fVar3 * (fVar6 + (fVar9 + fVar6 * fVar5) * 1.0) - fVar4) /
                        (fVar6 + (fVar7 + fVar6 * fVar8) * 1.0);
      }
    }
    fVar3 = fVar3 / fVar4;
  }
  *param_1 = CONCAT44(fVar2 * fVar3,fVar1 * fVar3);
  *(undefined4 *)(param_1 + 1) = 0x3f800000;
  return;
}


// ==== 00d6c344  FUN_00d6c344  size=364

void FUN_00d6c344(float *param_1,float *param_2,long param_3,long *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar2 = *param_2;
  fVar1 = param_2[1];
  fVar4 = fVar2 + fVar2 * fVar1 * fVar1;
  fVar3 = 1.0;
  if (0.0 < fVar4) {
    fVar4 = SQRT(fVar4);
    fVar5 = *(float *)(param_3 + 0xc);
    fVar3 = fVar4 * fVar4;
    fVar9 = *(float *)(param_3 + 0x10) + 0.0;
    fVar7 = *(float *)(param_3 + 0x10) + 0.0;
    fVar8 = fVar5 * 3.0;
    fVar6 = (fVar4 * (fVar3 + (fVar3 + fVar9 * fVar5) * 1.0) - fVar4) /
            (fVar3 + (fVar3 + fVar7 * fVar8) * 1.0);
    fVar3 = fVar4 - fVar6;
    if (DAT_00418628 <= (double)ABS(fVar6)) {
      fVar6 = fVar3 * fVar3;
      fVar6 = (fVar3 * (fVar6 + (fVar9 + fVar6 * fVar5) * 1.0) - fVar4) /
              (fVar6 + (fVar7 + fVar6 * fVar8) * 1.0);
      fVar3 = fVar3 - fVar6;
      if (DAT_00418628 <= (double)ABS(fVar6)) {
        fVar6 = fVar3 * fVar3;
        fVar3 = fVar3 - (fVar3 * (fVar6 + (fVar9 + fVar6 * fVar5) * 1.0) - fVar4) /
                        (fVar6 + (fVar7 + fVar6 * fVar8) * 1.0);
      }
    }
    fVar3 = fVar3 / fVar4;
  }
  fVar2 = fVar3 * fVar2;
  fVar3 = fVar3 * fVar1;
  *param_1 = fVar2;
  param_1[1] = fVar3;
  if (param_4 != (long *)0x0) {
    fVar4 = *(float *)(param_3 + 0x10);
    fVar1 = fVar2 + fVar2 * fVar3 * fVar3;
    fVar5 = fVar1 + (fVar1 + (fVar4 + 0.0) * *(float *)(param_3 + 0xc)) * 1.0;
    fVar1 = fVar1 + (fVar1 + (fVar4 + fVar4) * 0.0) * *(float *)(param_3 + 0xc);
    fVar1 = fVar1 + fVar1;
    fVar4 = fVar2 * fVar1;
    fVar2 = fVar2 + fVar4 * fVar5;
    fVar1 = fVar3 + fVar3 * fVar1 * fVar5;
    fVar5 = 1.0 / (fVar2 * fVar1 - fVar3 * fVar4 * fVar3 * fVar4);
    *(float *)*param_4 = fVar1 * fVar5;
    fVar1 = fVar5 * -(fVar3 * fVar4);
    *(float *)(*param_4 + 4) = fVar1;
    *(float *)(*param_4 + param_4[2] * 4) = fVar1;
    *(float *)(*param_4 + param_4[2] * 4 + 4) = fVar5 * fVar2;
  }
  return;
}


// ==== 00d6c4b0  FUN_00d6c4b0  size=480

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00d6c4b0(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  ushort local_198 [8];
  void *local_188;
  ushort local_180 [8];
  void *local_170;
  ushort local_168 [8];
  void *local_158;
  ushort local_150 [8];
  void *local_140;
  ushort local_138;
  undefined1 local_136;
  void *local_128;
  ushort local_120;
  undefined1 local_11e;
  void *local_110;
  byte local_108 [16];
  void *local_f8;
  byte local_f0;
  void *local_e0;
  byte local_d8;
  void *local_c8;
  byte local_c0;
  void *local_b0;
  byte local_a8;
  void *local_98;
  byte local_90;
  void *local_80;
  byte local_78;
  void *local_68;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  puVar2 = (undefined8 *)*param_2;
  uStack_48 = puVar2[1];
  local_50 = *puVar2;
  uStack_38 = puVar2[3];
  uStack_40 = puVar2[2];
  local_30 = puVar2[4];
  local_120 = 0x2002;
  local_11e = 0;
  local_138 = 0xa02;
  local_136 = 0;
  local_150[0] = 0;
  local_168[0] = 0;
  local_180[0] = 0;
  local_198[0] = 0;
                    /* try { // try from 00d6c500 to 00d6c533 has its CatchHandler @ 00d6c778 */
  FUN_0092109c(local_108,0xffffffff,0,&local_120,&local_138,local_150,local_168,local_180,local_198,
               0x20);
                    /* try { // try from 00d6c534 to 00d6c543 has its CatchHandler @ 00d6c690 */
  uVar1 = FUN_00d6cb0c(param_1,&local_50,local_108);
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  if ((local_d8 & 1) != 0) {
    free(local_c8);
  }
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  if ((local_108[0] & 1) != 0) {
    free(local_f8);
  }
  if ((local_198[0] & 1) != 0) {
    free(local_188);
  }
  if ((local_180[0] & 1) != 0) {
    free(local_170);
  }
  if ((local_168[0] & 1) != 0) {
    free(local_158);
  }
  if ((local_150[0] & 1) != 0) {
    free(local_140);
  }
  if ((local_138 & 1) != 0) {
    free(local_128);
  }
  if ((local_120 & 1) != 0) {
    free(local_110);
  }
  return uVar1;
}


// ==== 00d6c7e4  FUN_00d6c7e4  size=468

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00d6c7e4(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  ushort local_178 [8];
  void *local_168;
  ushort local_160 [8];
  void *local_150;
  ushort local_148 [8];
  void *local_138;
  ushort local_130 [8];
  void *local_120;
  ushort local_118;
  undefined1 local_116;
  void *local_108;
  ushort local_100;
  undefined1 local_fe;
  void *local_f0;
  byte local_e8 [16];
  void *local_d8;
  byte local_d0;
  void *local_c0;
  byte local_b8;
  void *local_a8;
  byte local_a0;
  void *local_90;
  byte local_88;
  void *local_78;
  byte local_70;
  void *local_60;
  byte local_58;
  void *local_48;
  undefined8 local_30;
  undefined8 uStack_28;
  
  uStack_28 = ((undefined8 *)*param_2)[1];
  local_30 = *(undefined8 *)*param_2;
  local_100 = 0x2002;
  local_fe = 0;
  local_118 = 0xa02;
  local_116 = 0;
  local_130[0] = 0;
  local_148[0] = 0;
  local_160[0] = 0;
  local_178[0] = 0;
                    /* try { // try from 00d6c828 to 00d6c85b has its CatchHandler @ 00d6caa0 */
  FUN_0092109c(local_e8,0xffffffff,0,&local_100,&local_118,local_130,local_148,local_160,local_178,
               0x20);
                    /* try { // try from 00d6c85c to 00d6c86b has its CatchHandler @ 00d6c9b8 */
  uVar1 = FUN_00d3f928(param_1,&local_30,local_e8);
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  if ((local_b8 & 1) != 0) {
    free(local_a8);
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if ((local_e8[0] & 1) != 0) {
    free(local_d8);
  }
  if ((local_178[0] & 1) != 0) {
    free(local_168);
  }
  if ((local_160[0] & 1) != 0) {
    free(local_150);
  }
  if ((local_148[0] & 1) != 0) {
    free(local_138);
  }
  if ((local_130[0] & 1) != 0) {
    free(local_120);
  }
  if ((local_118 & 1) != 0) {
    free(local_108);
  }
  if ((local_100 & 1) != 0) {
    free(local_f0);
  }
  return uVar1;
}


// ==== 00d6cb0c  FUN_00d6cb0c  size=1956

long * FUN_00d6cb0c(long *param_1,undefined8 *param_2,byte *param_3)

{
  byte *pbVar1;
  long lVar2;
  byte *pbVar3;
  byte bVar4;
  bool bVar5;
  char cVar6;
  long *plVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  undefined8 uVar14;
  byte local_190 [8];
  ulong local_188;
  void *pvStack_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  iVar9 = *(int *)(param_3 + 0xac);
  if (iVar9 == -2) {
    lVar8 = 0xf;
  }
  else if ((iVar9 == -1) || (lVar8 = (long)iVar9, iVar9 == 0)) {
    uVar14 = 0;
    bVar5 = true;
    bVar4 = param_3[0xb0];
    goto joined_r0x00d6cb8c;
  }
  bVar5 = false;
  uVar14 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = lVar8;
  bVar4 = param_3[0xb0];
joined_r0x00d6cb8c:
  if ((bVar4 & 1) == 0) {
    lVar11 = *(long *)PTR_PTR_01997930;
    lVar8 = *(long *)((long)PTR_PTR_01997930 + 0x40);
    lVar2 = *(long *)((long)PTR_PTR_01997930 + 0x48);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00d6cbd4 to 00d6cbe7 has its CatchHandler @ 00d6d2c8 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    plVar7 = local_178 + 2;
    FUN_018f9628(*param_2,plVar7);
                    /* try { // try from 00d6cbe8 to 00d6cbf3 has its CatchHandler @ 00d6d2c4 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar10 = (ulong)(local_190[0] >> 1);
    }
    else {
      uVar10 = local_188 & ((long)local_188 >> 0x3f ^ 0xffffffffffffffffU);
      free(pvStack_180);
    }
    local_178[0] = lVar11;
    *(long *)((long)local_178 + *(long *)(lVar11 + -0x18)) = lVar8;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar2;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00d6cc88 to 00d6cc97 has its CatchHandler @ 00d6d2c8 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f9628(param_2[1],plVar7);
                    /* try { // try from 00d6cc98 to 00d6cca3 has its CatchHandler @ 00d6d2c4 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar13 = (ulong)(local_190[0] >> 1);
      if (local_190[0] >> 1 <= uVar10) {
        uVar13 = uVar10;
      }
    }
    else {
      uVar13 = local_188;
      if ((long)local_188 <= (long)uVar10) {
        uVar13 = uVar10;
      }
      free(pvStack_180);
    }
    local_178[0] = lVar11;
    *(long *)((long)local_178 + *(long *)(lVar11 + -0x18)) = lVar8;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar2;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00d6cd44 to 00d6cd53 has its CatchHandler @ 00d6d2c8 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f9628(param_2[2],plVar7);
                    /* try { // try from 00d6cd54 to 00d6cd5f has its CatchHandler @ 00d6d2c4 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar10 = (ulong)(local_190[0] >> 1);
      if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar13) {
        uVar10 = uVar13;
      }
    }
    else {
      uVar10 = local_188;
      if ((long)local_188 <= (long)uVar13) {
        uVar10 = uVar13;
      }
      free(pvStack_180);
    }
    local_178[0] = lVar11;
    *(long *)((long)local_178 + *(long *)(lVar11 + -0x18)) = lVar8;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar2;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00d6ce00 to 00d6ce0f has its CatchHandler @ 00d6d2c8 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f9628(param_2[3],plVar7);
                    /* try { // try from 00d6ce10 to 00d6ce1b has its CatchHandler @ 00d6d2c4 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar13 = (ulong)(local_190[0] >> 1);
      if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar10) {
        uVar13 = uVar10;
      }
    }
    else {
      uVar13 = local_188;
      if ((long)local_188 <= (long)uVar10) {
        uVar13 = uVar10;
      }
      free(pvStack_180);
    }
    local_178[0] = lVar11;
    *(long *)((long)local_178 + *(long *)(lVar11 + -0x18)) = lVar8;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar2;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00d6cebc to 00d6cecb has its CatchHandler @ 00d6d2c8 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f9628(param_2[4],plVar7);
                    /* try { // try from 00d6cecc to 00d6ced7 has its CatchHandler @ 00d6d2c4 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar10 = (ulong)(local_190[0] >> 1);
      if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar13) {
        uVar10 = uVar13;
      }
    }
    else {
      uVar10 = local_188;
      if ((long)local_188 <= (long)uVar13) {
        uVar10 = uVar13;
      }
      free(pvStack_180);
    }
    local_178[0] = lVar11;
    *(long *)((long)local_178 + *(long *)(lVar11 + -0x18)) = lVar8;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar2;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
  }
  else {
    uVar10 = 0;
  }
  lVar8 = (long)param_1 + *(long *)(*param_1 + -0x18);
  iVar9 = *(int *)(lVar8 + 0x90);
  uVar12 = *(undefined8 *)(lVar8 + 0x18);
  if (iVar9 == -1) {
    FUN_018f668c(local_178,lVar8);
                    /* try { // try from 00d6cf80 to 00d6cf9f has its CatchHandler @ 00d6d2b0 */
    plVar7 = (long *)FUN_0190cdc8(local_178,PTR_DAT_01997f70);
    cVar6 = (**(code **)(*plVar7 + 0x38))(plVar7,0x20);
    FUN_0190cce0(local_178);
    iVar9 = (int)cVar6;
    *(int *)(lVar8 + 0x90) = iVar9;
  }
  uVar13 = *(ulong *)(param_3 + 8);
  pbVar3 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar3 = param_3 + 1;
    uVar13 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(param_1,pbVar3,uVar13);
  uVar13 = (ulong)(param_3[0x30] >> 1);
  pbVar3 = param_3 + 0x31;
  if ((param_3[0x30] & 1) != 0) {
    uVar13 = *(ulong *)(param_3 + 0x38);
    pbVar3 = *(byte **)(param_3 + 0x40);
  }
  pbVar1 = param_3 + 0x91;
  FUN_01910e40(param_1,pbVar3,uVar13);
  if (uVar10 == 0) {
    FUN_018f9628(*param_2,param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    pbVar3 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar3 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar3,uVar13);
    FUN_018f9628(param_2[1],param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    pbVar3 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar3 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar3,uVar13);
    FUN_018f9628(param_2[2],param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    pbVar3 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar3 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar3,uVar13);
    FUN_018f9628(param_2[3],param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar1 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar1,uVar13);
  }
  else {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar10;
    FUN_018f9628(*param_2,param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    pbVar3 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar3 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar3,uVar13);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar10;
    FUN_018f9628(param_2[1],param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    pbVar3 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar3 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar3,uVar13);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar10;
    FUN_018f9628(param_2[2],param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    pbVar3 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar3 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar3,uVar13);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar10;
    FUN_018f9628(param_2[3],param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar1 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar1,uVar13);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar10;
  }
  FUN_018f9628(param_2[4],param_1);
  uVar13 = (ulong)(param_3[0x48] >> 1);
  pbVar3 = param_3 + 0x49;
  if ((param_3[0x48] & 1) != 0) {
    uVar13 = *(ulong *)(param_3 + 0x50);
    pbVar3 = *(byte **)(param_3 + 0x58);
  }
  FUN_01910e40(param_1,pbVar3,uVar13);
  uVar13 = (ulong)(param_3[0x18] >> 1);
  pbVar3 = param_3 + 0x19;
  if ((param_3[0x18] & 1) != 0) {
    uVar13 = *(ulong *)(param_3 + 0x20);
    pbVar3 = *(byte **)(param_3 + 0x28);
  }
  FUN_01910e40(param_1,pbVar3,uVar13);
  if (!bVar5) {
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = uVar14;
  }
  if (uVar10 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)iVar9;
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar12;
  }
  return param_1;
}


// ==== 00d6d328  FUN_00d6d328  size=472

void FUN_00d6d328(double *param_1,long *param_2,double *param_3,long *param_4,long *param_5)

{
  double *pdVar1;
  long lVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  pdVar1 = (double *)*param_2;
  dVar9 = param_3[4];
  dVar7 = 1.0 / pdVar1[2];
  dVar3 = *pdVar1 * dVar7;
  dVar4 = pdVar1[1] * dVar7;
  dVar5 = dVar3 * dVar3 + dVar4 * dVar4;
  dVar6 = (param_3[3] + dVar5 * (dVar9 + 0.0)) * dVar5 + 1.0;
  if (param_4 != (long *)0x0) {
    dVar9 = param_3[3] + (dVar9 + dVar9 + dVar5 * 0.0) * dVar5;
    lVar2 = param_4[2];
    dVar9 = dVar9 + dVar9;
    pdVar1 = (double *)*param_4;
    dVar8 = dVar3 * dVar9;
    dVar10 = dVar7 * *param_3;
    dVar7 = -(dVar7 * *param_3);
    dVar11 = dVar6 + dVar8 * dVar3;
    dVar9 = dVar6 + dVar9 * dVar4 * dVar4;
    dVar8 = dVar8 * dVar4;
    pdVar1[1] = dVar8 * dVar10;
    *pdVar1 = dVar11 * dVar10;
    (pdVar1 + lVar2)[1] = dVar9 * dVar10;
    pdVar1[lVar2] = dVar8 * dVar10;
    pdVar1 = (double *)(*param_4 + param_4[2] * 0x10);
    pdVar1[1] = dVar8 * dVar7 * dVar3 + dVar9 * dVar7 * dVar4;
    *pdVar1 = dVar11 * dVar7 * dVar3 + dVar8 * dVar7 * dVar4;
  }
  if (param_5 != (long *)0x0) {
    *(double *)*param_5 = dVar3 * dVar6;
    *(undefined8 *)(*param_5 + param_5[3] * 8) = 0x3ff0000000000000;
    *(undefined8 *)(*param_5 + param_5[3] * 0x10) = 0;
    *(double *)(*param_5 + 8) = dVar4 * dVar6;
    *(undefined8 *)(*param_5 + param_5[3] * 8 + 8) = 0;
    *(undefined8 *)(*param_5 + (param_5[3] << 4 | 8U)) = 0x3ff0000000000000;
    *(double *)(*param_5 + param_5[3] * 0x18) = dVar5;
    *(double *)(*param_5 + param_5[3] * 0x18 + 8) = dVar5;
    *(double *)(*param_5 + param_5[3] * 0x20) = dVar5 * dVar5;
    *(double *)(*param_5 + (param_5[3] << 5 | 8U)) = dVar5 * dVar5;
    lVar2 = param_5[3];
    dVar5 = *param_3;
    pdVar1 = (double *)(*param_5 + lVar2 * 0x18);
    *pdVar1 = dVar3 * dVar5 * *pdVar1;
    pdVar1[lVar2] = dVar3 * dVar5 * pdVar1[lVar2];
    lVar2 = param_5[3];
    dVar5 = *param_3;
    pdVar1 = (double *)(*param_5 + lVar2 * 0x18 + 8);
    *pdVar1 = dVar5 * dVar4 * *pdVar1;
    pdVar1[lVar2] = dVar5 * dVar4 * pdVar1[lVar2];
  }
  dVar5 = *param_3;
  dVar7 = param_3[1];
  param_1[1] = param_3[2] + dVar4 * dVar6 * dVar5;
  *param_1 = dVar7 + dVar3 * dVar6 * dVar5;
  return;
}


// ==== 00d6d500  FUN_00d6d500  size=356

void FUN_00d6d500(double *param_1,double *param_2,long param_3,long *param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar2 = param_2[1];
  dVar1 = *param_2;
  dVar4 = dVar1 * dVar1 + dVar2 * dVar2;
  dVar3 = 1.0;
  if (0.0 < dVar4) {
    dVar4 = SQRT(dVar4);
    dVar5 = *(double *)(param_3 + 0x18);
    dVar3 = dVar4 * dVar4;
    dVar9 = *(double *)(param_3 + 0x20) + 0.0;
    dVar7 = *(double *)(param_3 + 0x20) * 5.0 + 0.0;
    dVar8 = dVar5 * 3.0;
    dVar6 = (dVar4 * ((dVar5 + dVar9 * dVar3) * dVar3 + 1.0) - dVar4) /
            ((dVar8 + dVar7 * dVar3) * dVar3 + 1.0);
    dVar3 = dVar4 - dVar6;
    if (DAT_00418628 <= ABS(dVar6)) {
      dVar6 = dVar3 * dVar3;
      dVar6 = (dVar3 * ((dVar5 + dVar6 * dVar9) * dVar6 + 1.0) - dVar4) /
              ((dVar8 + dVar6 * dVar7) * dVar6 + 1.0);
      dVar3 = dVar3 - dVar6;
      if (DAT_00418628 <= ABS(dVar6)) {
        dVar6 = dVar3 * dVar3;
        dVar3 = dVar3 - (dVar3 * ((dVar5 + dVar6 * dVar9) * dVar6 + 1.0) - dVar4) /
                        ((dVar8 + dVar6 * dVar7) * dVar6 + 1.0);
      }
    }
    dVar3 = dVar3 / dVar4;
  }
  dVar1 = dVar1 * dVar3;
  dVar2 = dVar2 * dVar3;
  param_1[1] = dVar2;
  *param_1 = dVar1;
  if (param_4 != (long *)0x0) {
    dVar3 = *(double *)(param_3 + 0x20);
    dVar4 = dVar1 * dVar1 + dVar2 * dVar2;
    dVar5 = (*(double *)(param_3 + 0x18) + (dVar3 + 0.0) * dVar4) * dVar4 + 1.0;
    dVar4 = *(double *)(param_3 + 0x18) + (dVar3 + dVar3 + dVar4 * 0.0) * dVar4;
    dVar4 = dVar4 + dVar4;
    dVar3 = dVar4 * dVar1;
    dVar4 = dVar5 + dVar2 * dVar4 * dVar2;
    dVar5 = dVar5 + dVar3 * dVar1;
    dVar1 = 1.0 / (dVar5 * dVar4 - dVar2 * dVar3 * dVar2 * dVar3);
    *(double *)*param_4 = dVar4 * dVar1;
    dVar2 = dVar1 * -(dVar2 * dVar3);
    *(double *)(*param_4 + 8) = dVar2;
    *(double *)(*param_4 + param_4[2] * 8) = dVar2;
    *(double *)(*param_4 + param_4[2] * 8 + 8) = dVar1 * dVar5;
  }
  return;
}


// ==== 00d6d664  FUN_00d6d664  size=72

long FUN_00d6d664(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk110shared_ptrIN10percep_019a0928) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk110shared_ptrIN10percep_019a0928),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 00d6d6ac  FUN_00d6d6ac  size=408

undefined4 FUN_00d6d6ac(long param_1)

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
  
  if (((*PTR_DAT_019a0930 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a0930), iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a0938 = 0xb6333a8cb7b3b108;
    FUN_01921464(PTR_DAT_019a0930);
  }
  uVar5 = *(ulong *)(param_1 + 0xa8);
  if (uVar5 != 0) {
    uVar3 = *(ulong *)PTR_DAT_019a0938;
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
LAB_00d6d7dc:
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
            if (plVar6[2] == uVar3) goto LAB_00d6d7dc;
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
  FUN_00cef1ec(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),&local_14,4);
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a0938,PTR_DAT_019a0938,&local_14);
  return local_14;
}


// ==== 00d6d844  FUN_00d6d844  size=464

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d6d844(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  undefined *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  uint local_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ushort local_98 [2];
  int local_94;
  undefined8 *local_90;
  undefined8 uStack_88;
  long local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  FUN_00ce9510(0,0,param_3,"PlanarCamModel");
  lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),local_98,4);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),(ulong)local_98 | 4
               ,4);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_a0,8);
  lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_b0,8);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),
               (ulong)&local_b0 | 8,8);
  lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_c0,8);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),
               (ulong)&local_c0 | 8,8);
  local_68 = local_a0;
  local_138 = PTR_DAT_019a0910 + 0x10;
  local_120 = (uint)local_98[0] | local_94 << 0x10;
  local_90 = &local_68;
  local_118 = 0;
  local_78 = 0;
  uStack_70 = 0;
  uStack_58 = uStack_a8;
  local_60 = local_b0;
  uStack_48 = uStack_b8;
  uStack_50 = local_c0;
  uStack_128 = _UNK_00413868;
  local_130 = _DAT_00413860;
  uStack_88 = 5;
                    /* try { // try from 00d6d9a4 to 00d6d9af has its CatchHandler @ 00d6da14 */
  FUN_00d6a3dc(&local_138,&local_90);
  if (local_78 != 0) {
    free(*(void **)(local_78 + -8));
  }
  *(undefined8 *)(param_2 + 0x20) = local_118;
  *(ulong *)(param_2 + 0x18) = CONCAT44(uStack_11c,local_120);
  *(undefined8 *)(param_2 + 0x10) = uStack_128;
  *(undefined8 *)(param_2 + 8) = local_130;
  *(undefined8 *)(param_2 + 0x30) = uStack_108;
  *(undefined8 *)(param_2 + 0x28) = local_110;
  *(undefined8 *)(param_2 + 0x40) = uStack_f8;
  *(undefined8 *)(param_2 + 0x38) = local_100;
  *(undefined8 *)(param_2 + 0x48) = local_f0;
  *(undefined8 *)(param_2 + 0x58) = uStack_e0;
  *(undefined8 *)(param_2 + 0x50) = local_e8;
  *(undefined8 *)(param_2 + 0x68) = uStack_d0;
  *(undefined8 *)(param_2 + 0x60) = local_d8;
  *(undefined8 *)(param_2 + 0x70) = local_c8;
  return;
}


// ==== 00d6da30  FUN_00d6da30  size=500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d6da30(long *param_1)

{
  ulong uVar1;
  long *plVar2;
  size_t __n;
  undefined8 *puVar3;
  ulong *puVar4;
  char *__s;
  void *__dest;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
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
                    /* try { // try from 00d6da6c to 00d6daa7 has its CatchHandler @ 00d6dd88 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_f0);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_f0 | 1);
    local_f0 = CONCAT71(local_f0._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00d6dac8;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar5);
    local_f0 = uVar5 | 1;
    local_e8 = __n;
    pvStack_e0 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00d6dac8:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00d6dacc to 00d6dad7 has its CatchHandler @ 00d6dd68 */
  FUN_00d38420(auStack_d8,&local_f0);
                    /* try { // try from 00d6dad8 to 00d6daeb has its CatchHandler @ 00d6dd44 */
  puVar3 = (undefined8 *)
           FUN_019120fc(auStack_d8,0,
                        "Trying to load a registered polymorphic type with an unregistered polymorphic cast.\nCould not find a path to a base class ("
                       );
  local_b0 = puVar3[2];
  uStack_b8 = puVar3[1];
  local_c0 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d6db04 to 00d6db13 has its CatchHandler @ 00d6dd20 */
  puVar3 = (undefined8 *)FUN_01912694(&local_c0,") for type: ");
  local_90 = puVar3[2];
  uStack_98 = puVar3[1];
  local_a0 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d6db2c to 00d6db33 has its CatchHandler @ 00d6dcfc */
  local_50 = (undefined8 *)FUN_0068b3fc(0x30);
  uVar7 = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a08a0 + 8);
  uVar6 = *(undefined8 *)PTR_s_N10perception17PlanarCameraModel_019a08a0;
  uVar9 = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a08a0 + 0x18);
  uVar8 = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a08a0 + 0x10);
  uStack_58 = _UNK_0040eef8;
  local_60 = _DAT_0040eef0;
  local_50[4] = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a08a0 + 0x20);
  local_50[1] = uVar7;
  *local_50 = uVar6;
  local_50[3] = uVar9;
  local_50[2] = uVar8;
  *(undefined1 *)(local_50 + 5) = 0;
                    /* try { // try from 00d6db64 to 00d6db6f has its CatchHandler @ 00d6dcc8 */
  FUN_00d38420(local_108,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  uVar5 = (ulong)(local_108[0] >> 1);
  uVar1 = (ulong)local_108 | 1;
  if ((local_108[0] & 1) != 0) {
    uVar5 = local_100;
    uVar1 = uStack_f8;
  }
                    /* try { // try from 00d6dba0 to 00d6dba7 has its CatchHandler @ 00d6dca4 */
  puVar3 = (undefined8 *)FUN_01911f28(&local_a0,uVar1,uVar5);
  local_70 = puVar3[2];
  uStack_78 = puVar3[1];
  local_80 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d6dbc0 to 00d6dbcf has its CatchHandler @ 00d6dc80 */
  puVar4 = (ulong *)FUN_01912694(&local_80,
                                 "\nMake sure you either serialize the base class at some point via cereal::base_class or cereal::virtual_base_class.\nAlternatively, manually register the association with CEREAL_REGISTER_POLYMORPHIC_RELATION."
                                );
  local_50 = (undefined8 *)puVar4[2];
  uStack_58 = puVar4[1];
  local_60 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d6dbec to 00d6dc23 has its CatchHandler @ 00d6dc24 */
  FUN_01911438(plVar2,&local_60);
  *plVar2 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar2,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00d6dda4  FUN_00d6dda4  size=36

void FUN_00d6dda4(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a08f8 + 0x10);
  return;
}


// ==== 00d6ddc8  FUN_00d6ddc8  size=20

void FUN_00d6ddc8(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a08f8 + 0x10);
  return;
}


// ==== 00d6dddc  FUN_00d6dddc  size=100

void FUN_00d6dddc(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  void *pvVar1;
  undefined8 uVar2;
  void **local_28;
  void *local_18;
  
  local_18 = (void *)0x0;
  local_28 = &local_18;
                    /* try { // try from 00d6de04 to 00d6de0b has its CatchHandler @ 00d6de44 */
  FUN_00d6dfbc(*(undefined8 *)(*(long *)(*param_2 + 0x20) + 0x20),&local_28);
  pvVar1 = local_18;
  local_18 = (void *)0x0;
                    /* try { // try from 00d6de14 to 00d6de1b has its CatchHandler @ 00d6de40 */
  uVar2 = FUN_00d6deb4(pvVar1,param_4);
  pvVar1 = local_18;
  *param_3 = uVar2;
  local_18 = (void *)0x0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  return;
}


// ==== 00d6de60  FUN_00d6de60  size=72

long FUN_00d6de60(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0940) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0940),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d6dea8  FUN_00d6dea8  size=12

undefined * FUN_00d6dea8(void)

{
  return PTR_PTR_019a0948;
}


// ==== 00d6deb4  FUN_00d6deb4  size=264

undefined8 FUN_00d6deb4(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  puStack_30 = PTR_PTR_019a08b8;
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
    FUN_00d6e09c(&local_38);
  }
  lVar4 = FUN_00d39b0c(lVar4 + 0x18,&puStack_30);
  if (lVar4 == 0) {
    FUN_00d6e09c(&local_38);
  }
  puVar1 = *(undefined8 **)(lVar4 + 0x18);
  puVar5 = *(undefined8 **)(lVar4 + 0x20);
  while (puVar5 != puVar1) {
    puVar5 = puVar5 + -1;
    param_1 = (**(code **)(*(long *)*puVar5 + 0x18))((long *)*puVar5,param_1);
  }
  return param_1;
}


// ==== 00d6dfbc  FUN_00d6dfbc  size=204

void FUN_00d6dfbc(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long *plVar3;
  void *__ptr;
  long lVar4;
  char local_24 [4];
  
  FUN_00cef1ec(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),local_24,1);
  if (local_24[0] == '\0') {
    __ptr = *(void **)*param_2;
    *(undefined8 *)*param_2 = 0;
  }
  else {
    plVar3 = (long *)FUN_0068b3fc(0x78);
    plVar3[0xe] = 0;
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
    puVar1 = PTR_DAT_019a0910;
    *(undefined4 *)(plVar3 + 3) = 0;
    plVar3[4] = 0;
    plVar3[2] = 0x7ff8000000000000;
    plVar3[1] = 0x7ff8000000000000;
    *plVar3 = (long)(puVar1 + 0x10);
    lVar4 = *(long *)(param_1 + 0x20);
                    /* try { // try from 00d6e038 to 00d6e04f has its CatchHandler @ 00d6e088 */
    uVar2 = FUN_00d6d6ac(lVar4);
    FUN_00d6d844(*(undefined8 *)(lVar4 + 0x20),plVar3,uVar2);
    __ptr = *(void **)*param_2;
    *(long **)*param_2 = plVar3;
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return;
}


// ==== 00d6e09c  FUN_00d6e09c  size=500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d6e09c(long *param_1)

{
  ulong uVar1;
  long *plVar2;
  size_t __n;
  undefined8 *puVar3;
  ulong *puVar4;
  char *__s;
  void *__dest;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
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
                    /* try { // try from 00d6e0d8 to 00d6e113 has its CatchHandler @ 00d6e3f4 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_f0);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_f0 | 1);
    local_f0 = CONCAT71(local_f0._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00d6e134;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar5);
    local_f0 = uVar5 | 1;
    local_e8 = __n;
    pvStack_e0 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00d6e134:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00d6e138 to 00d6e143 has its CatchHandler @ 00d6e3d4 */
  FUN_00d38420(auStack_d8,&local_f0);
                    /* try { // try from 00d6e144 to 00d6e157 has its CatchHandler @ 00d6e3b0 */
  puVar3 = (undefined8 *)
           FUN_019120fc(auStack_d8,0,
                        "Trying to load a registered polymorphic type with an unregistered polymorphic cast.\nCould not find a path to a base class ("
                       );
  local_b0 = puVar3[2];
  uStack_b8 = puVar3[1];
  local_c0 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d6e170 to 00d6e17f has its CatchHandler @ 00d6e38c */
  puVar3 = (undefined8 *)FUN_01912694(&local_c0,") for type: ");
  local_90 = puVar3[2];
  uStack_98 = puVar3[1];
  local_a0 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d6e198 to 00d6e19f has its CatchHandler @ 00d6e368 */
  local_50 = (undefined8 *)FUN_0068b3fc(0x30);
  uVar7 = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a08a0 + 8);
  uVar6 = *(undefined8 *)PTR_s_N10perception17PlanarCameraModel_019a08a0;
  uVar9 = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a08a0 + 0x18);
  uVar8 = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a08a0 + 0x10);
  uStack_58 = _UNK_0040eef8;
  local_60 = _DAT_0040eef0;
  local_50[4] = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a08a0 + 0x20);
  local_50[1] = uVar7;
  *local_50 = uVar6;
  local_50[3] = uVar9;
  local_50[2] = uVar8;
  *(undefined1 *)(local_50 + 5) = 0;
                    /* try { // try from 00d6e1d0 to 00d6e1db has its CatchHandler @ 00d6e334 */
  FUN_00d38420(local_108,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  uVar5 = (ulong)(local_108[0] >> 1);
  uVar1 = (ulong)local_108 | 1;
  if ((local_108[0] & 1) != 0) {
    uVar5 = local_100;
    uVar1 = uStack_f8;
  }
                    /* try { // try from 00d6e20c to 00d6e213 has its CatchHandler @ 00d6e310 */
  puVar3 = (undefined8 *)FUN_01911f28(&local_a0,uVar1,uVar5);
  local_70 = puVar3[2];
  uStack_78 = puVar3[1];
  local_80 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d6e22c to 00d6e23b has its CatchHandler @ 00d6e2ec */
  puVar4 = (ulong *)FUN_01912694(&local_80,
                                 "\nMake sure you either serialize the base class at some point via cereal::base_class or cereal::virtual_base_class.\nAlternatively, manually register the association with CEREAL_REGISTER_POLYMORPHIC_RELATION."
                                );
  local_50 = (undefined8 *)puVar4[2];
  uStack_58 = puVar4[1];
  local_60 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d6e258 to 00d6e28f has its CatchHandler @ 00d6e290 */
  FUN_01911438(plVar2,&local_60);
  *plVar2 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar2,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00d6ea04  FUN_00d6ea04  size=36

void FUN_00d6ea04(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0950 + 0x10);
  return;
}


// ==== 00d6ea28  FUN_00d6ea28  size=20

void FUN_00d6ea28(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0950 + 0x10);
  return;
}


// ==== 00d6ea3c  FUN_00d6ea3c  size=12

void FUN_00d6ea3c(long param_1,undefined8 *param_2)

{
  FUN_00d6ea9c(param_1 + 8,*param_2);
  return;
}


// ==== 00d6ea48  FUN_00d6ea48  size=72

long FUN_00d6ea48(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0960) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0960),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d6ea90  FUN_00d6ea90  size=12

undefined * FUN_00d6ea90(void)

{
  return PTR_PTR_019a0968;
}


// ==== 00d6ea9c  FUN_00d6ea9c  size=312

void FUN_00d6ea9c(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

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
                    /* try { // try from 00d6ead4 to 00d6eaeb has its CatchHandler @ 00d6ebd8 */
  FUN_00cefac4(*(undefined8 *)(lVar5 + 0x20));
  FUN_00d6ec14(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),&local_38);
  lVar3 = *(long *)(*(long *)(lVar5 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar5 + 0x20) + 0x120) = lVar3 + -0x30;
  *(long *)(lVar3 + -0x48) = *(long *)(lVar3 + -0x48) + 1;
                    /* try { // try from 00d6eb08 to 00d6eb17 has its CatchHandler @ 00d6ebd4 */
  FUN_00d69bbc(&local_40,&local_30,param_4);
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


// ==== 00d6ec14  FUN_00d6ec14  size=764

void FUN_00d6ec14(long param_1,undefined8 *param_2)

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
        if ((__s2 != (char *)0x0) && (iVar4 = strcmp(__s1,__s2), iVar4 == 0)) goto LAB_00d6ecb8;
      }
    }
    FUN_00ceed38(lVar13 + -0x30,__s1);
  }
LAB_00d6ecb8:
  puVar6 = (uint *)FUN_00ceec7c(*(long *)(lVar8 + 0x120) + -0x30);
  uVar2 = *puVar6;
  *(long *)(*(long *)(lVar8 + 0x120) + -0x18) = *(long *)(*(long *)(lVar8 + 0x120) + -0x18) + 1;
  if ((int)uVar2 < 0) {
    plVar7 = (long *)FUN_0068b3fc(0x78);
    plVar7[0xe] = 0;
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
    puVar3 = PTR_DAT_019a0910;
    *(undefined4 *)(plVar7 + 3) = 0;
    plVar7[4] = 0;
    plVar7[2] = 0x7ff8000000000000;
    plVar7[1] = 0x7ff8000000000000;
    *plVar7 = (long)(puVar3 + 0x10);
                    /* try { // try from 00d6ed8c to 00d6ed93 has its CatchHandler @ 00d6ef40 */
    plVar10 = (long *)FUN_0068b3fc(0x20);
    puVar3 = PTR_DAT_019a0918;
    plVar12 = plVar10 + 1;
    *plVar12 = 0;
    *plVar10 = (long)(puVar3 + 0x10);
    plVar10[2] = 0;
    plVar10[3] = (long)plVar7;
    FUN_0192a820(1,plVar12);
    local_4c = uVar2 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00d6edd4 to 00d6edeb has its CatchHandler @ 00d6ef10 */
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
                    /* try { // try from 00d6ee58 to 00d6ee77 has its CatchHandler @ 00d6ef50 */
    FUN_00cefac4(*(undefined8 *)(lVar13 + 0x20));
    lVar8 = *(long *)(lVar13 + 0x20);
    uVar5 = FUN_00d6ef84(lVar8);
    FUN_00d6f1b0(*(undefined8 *)(lVar8 + 0x20),plVar7,uVar5);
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


// ==== 00d6ef84  FUN_00d6ef84  size=556

undefined4 FUN_00d6ef84(long param_1)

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
  
  puVar3 = PTR_DAT_019a0978;
  if (((*PTR_DAT_019a0970 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a0970), iVar4 != 0)) {
    *(undefined8 *)puVar3 = 0xb6333a8cb7b3b108;
    FUN_01921464(PTR_DAT_019a0970);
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
LAB_00d6f154:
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
            if (plVar11[2] == uVar6) goto LAB_00d6f154;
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
        if ((__s2 != (char *)0x0) && (iVar4 = strcmp(__s1,__s2), iVar4 == 0)) goto LAB_00d6f104;
      }
    }
    FUN_00ceed38(lVar13 + -0x30,__s1);
  }
LAB_00d6f104:
  puVar5 = (undefined4 *)FUN_00ceec7c(*(long *)(lVar7 + 0x120) + -0x30);
  local_24 = *puVar5;
  *(long *)(*(long *)(lVar7 + 0x120) + -0x18) = *(long *)(*(long *)(lVar7 + 0x120) + -0x18) + 1;
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a0978,PTR_DAT_019a0978,&local_24);
  return local_24;
}


// ==== 00d6f1b0  FUN_00d6f1b0  size=504

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d6f1b0(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  uint local_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ushort local_98 [2];
  int local_94;
  undefined8 *local_90;
  undefined8 uStack_88;
  long local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  FUN_00ce9510(0,0,param_3,"PlanarCamModel");
  lVar2 = *(long *)(param_1 + 0x20);
  FUN_00cefac4(*(undefined8 *)(lVar2 + 0x20));
  FUN_00d42e64(*(undefined8 *)(lVar2 + 0x20),local_98);
  lVar1 = *(long *)(*(long *)(lVar2 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar2 + 0x20) + 0x120) = lVar1 + -0x30;
  *(long *)(lVar1 + -0x48) = *(long *)(lVar1 + -0x48) + 1;
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_a0);
  lVar2 = *(long *)(param_1 + 0x20);
  FUN_00cefac4(*(undefined8 *)(lVar2 + 0x20));
  lVar1 = *(long *)(*(long *)(lVar2 + 0x20) + 0x20);
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_b0);
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),
               (ulong)&local_b0 | 8);
  lVar1 = *(long *)(*(long *)(lVar2 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar2 + 0x20) + 0x120) = lVar1 + -0x30;
  *(long *)(lVar1 + -0x48) = *(long *)(lVar1 + -0x48) + 1;
  lVar2 = *(long *)(param_1 + 0x20);
  FUN_00cefac4(*(undefined8 *)(lVar2 + 0x20));
  lVar1 = *(long *)(*(long *)(lVar2 + 0x20) + 0x20);
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_c0);
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),
               (ulong)&local_c0 | 8);
  lVar1 = *(long *)(*(long *)(lVar2 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar2 + 0x20) + 0x120) = lVar1 + -0x30;
  *(long *)(lVar1 + -0x48) = *(long *)(lVar1 + -0x48) + 1;
  local_138 = PTR_DAT_019a0910 + 0x10;
  local_68 = local_a0;
  local_120 = (uint)local_98[0] | local_94 << 0x10;
  local_90 = &local_68;
  uStack_128 = _UNK_00413868;
  local_130 = _DAT_00413860;
  uStack_58 = uStack_a8;
  local_60 = local_b0;
  uStack_48 = uStack_b8;
  uStack_50 = local_c0;
  local_118 = 0;
  local_78 = 0;
  uStack_70 = 0;
  uStack_88 = 5;
                    /* try { // try from 00d6f338 to 00d6f343 has its CatchHandler @ 00d6f3a8 */
  FUN_00d6a3dc(&local_138,&local_90);
  if (local_78 != 0) {
    free(*(void **)(local_78 + -8));
  }
  *(undefined8 *)(param_2 + 0x20) = local_118;
  *(ulong *)(param_2 + 0x18) = CONCAT44(uStack_11c,local_120);
  *(undefined8 *)(param_2 + 0x10) = uStack_128;
  *(undefined8 *)(param_2 + 8) = local_130;
  *(undefined8 *)(param_2 + 0x30) = uStack_108;
  *(undefined8 *)(param_2 + 0x28) = local_110;
  *(undefined8 *)(param_2 + 0x40) = uStack_f8;
  *(undefined8 *)(param_2 + 0x38) = local_100;
  *(undefined8 *)(param_2 + 0x48) = local_f0;
  *(undefined8 *)(param_2 + 0x58) = uStack_e0;
  *(undefined8 *)(param_2 + 0x50) = local_e8;
  *(undefined8 *)(param_2 + 0x68) = uStack_d0;
  *(undefined8 *)(param_2 + 0x60) = local_d8;
  *(undefined8 *)(param_2 + 0x70) = local_c8;
  return;
}


// ==== 00d6f3c4  FUN_00d6f3c4  size=36

void FUN_00d6f3c4(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0958 + 0x10);
  return;
}


// ==== 00d6f3e8  FUN_00d6f3e8  size=20

void FUN_00d6f3e8(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0958 + 0x10);
  return;
}


// ==== 00d6f3fc  FUN_00d6f3fc  size=8

void FUN_00d6f3fc(long param_1)

{
  FUN_00d6f458(param_1 + 8);
  return;
}


// ==== 00d6f404  FUN_00d6f404  size=72

long FUN_00d6f404(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0980) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0980),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d6f44c  FUN_00d6f44c  size=12

undefined * FUN_00d6f44c(void)

{
  return PTR_PTR_019a0988;
}


// ==== 00d6f458  FUN_00d6f458  size=164

void FUN_00d6f458(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  void *pvVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  void **local_30;
  void *local_28;
  
  local_30 = &local_28;
  local_28 = (void *)0x0;
  lVar4 = *(long *)(*(long *)(*param_2 + 0x20) + 0x20);
  *(char **)(lVar4 + 200) = "ptr_wrapper";
                    /* try { // try from 00d6f494 to 00d6f4ab has its CatchHandler @ 00d6f500 */
  FUN_00cefac4(*(undefined8 *)(lVar4 + 0x20));
  FUN_00d6f51c(*(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20),&local_30);
  pvVar1 = local_28;
  lVar3 = *(long *)(*(long *)(lVar4 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar4 + 0x20) + 0x120) = lVar3 + -0x30;
  *(long *)(lVar3 + -0x48) = *(long *)(lVar3 + -0x48) + 1;
  local_28 = (void *)0x0;
                    /* try { // try from 00d6f4d0 to 00d6f4d7 has its CatchHandler @ 00d6f4fc */
  uVar2 = FUN_00d6deb4(pvVar1,param_4);
  pvVar1 = local_28;
  *param_3 = uVar2;
  local_28 = (void *)0x0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  return;
}


// ==== 00d6f51c  FUN_00d6f51c  size=412

void FUN_00d6f51c(long param_1,undefined8 *param_2)

{
  long lVar1;
  char cVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  long *plVar6;
  void *__ptr;
  char *__s2;
  long lVar7;
  long lVar8;
  char *pcVar9;
  long lVar10;
  
  lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  *(char **)(lVar7 + 200) = "valid";
  lVar7 = *(long *)(*(long *)(lVar7 + 0x20) + 0x20);
  pcVar9 = *(char **)(lVar7 + 200);
  *(undefined8 *)(lVar7 + 200) = 0;
  if (pcVar9 != (char *)0x0) {
    lVar10 = *(long *)(lVar7 + 0x120);
    if (*(int *)(lVar10 + -8) == 1) {
      lVar8 = *(long *)(lVar10 + -0x18);
      lVar1 = *(long *)(lVar10 + -0x30);
      __s2 = (char *)(lVar1 + lVar8 * 0x30);
      if (__s2 != *(char **)(lVar10 + -0x28)) {
        if ((*(byte *)(lVar1 + lVar8 * 0x30 + 0x17) >> 4 & 1) == 0) {
          __s2 = *(char **)(lVar1 + lVar8 * 0x30 + 8);
        }
        if ((__s2 != (char *)0x0) && (iVar4 = strcmp(pcVar9,__s2), iVar4 == 0)) goto LAB_00d6f5b8;
      }
    }
    FUN_00ceed38(lVar10 + -0x30,pcVar9);
  }
LAB_00d6f5b8:
  pcVar9 = (char *)FUN_00ceec7c(*(long *)(lVar7 + 0x120) + -0x30);
  cVar2 = *pcVar9;
  *(long *)(*(long *)(lVar7 + 0x120) + -0x18) = *(long *)(*(long *)(lVar7 + 0x120) + -0x18) + 1;
  if (cVar2 == '\0') {
    __ptr = *(void **)*param_2;
    *(undefined8 *)*param_2 = 0;
  }
  else {
    plVar6 = (long *)FUN_0068b3fc(0x78);
    plVar6[0xe] = 0;
    puVar3 = PTR_DAT_019a0910;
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
    *(undefined4 *)(plVar6 + 3) = 0;
    plVar6[4] = 0;
    plVar6[2] = 0x7ff8000000000000;
    plVar6[1] = 0x7ff8000000000000;
    *plVar6 = (long)(puVar3 + 0x10);
    lVar10 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    *(char **)(lVar10 + 200) = "data";
                    /* try { // try from 00d6f63c to 00d6f65b has its CatchHandler @ 00d6f6b8 */
    FUN_00cefac4(*(undefined8 *)(lVar10 + 0x20));
    lVar7 = *(long *)(lVar10 + 0x20);
    uVar5 = FUN_00d6ef84(lVar7);
    FUN_00d6f1b0(*(undefined8 *)(lVar7 + 0x20),plVar6,uVar5);
    lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + 0x120);
    *(long *)(*(long *)(lVar10 + 0x20) + 0x120) = lVar7 + -0x30;
    *(long *)(lVar7 + -0x48) = *(long *)(lVar7 + -0x48) + 1;
    __ptr = *(void **)*param_2;
    *(long **)*param_2 = plVar6;
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00d6f6cc  FUN_00d6f6cc  size=788

void FUN_00d6f6cc(void)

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
  __s2 = PTR_s_N10perception17PlanarCameraModel_019a08a0;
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
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00d6f96c;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception17PlanarCameraModel_019a08a0);
      if (iVar4 == 0) goto LAB_00d6f96c;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a0990 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d6f7b8:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d6f7b8;
  }
  local_120[0] = PTR_DAT_019a0998 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d6f808:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d6f808;
  }
  local_120[0] = PTR_PTR_019a08b8;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00d6f854 to 00d6f857 has its CatchHandler @ 00d6f9e4 */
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
                    /* try { // try from 00d6f898 to 00d6f89b has its CatchHandler @ 00d6f9e0 */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00d6f89c to 00d6f8b3 has its CatchHandler @ 00d6f9e8 */
  FUN_00d44a7c(PTR_DAT_0199f360,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00d6f8dc:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00d6f8dc;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00d6f90c:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00d6f90c;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00d6f93c:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00d6f93c;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00d6f96c;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00d6f96c:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d6fab0  FUN_00d6fab0  size=36

void FUN_00d6fab0(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0990 + 0x10);
  return;
}


// ==== 00d6fad4  FUN_00d6fad4  size=20

void FUN_00d6fad4(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0990 + 0x10);
  return;
}


// ==== 00d6fae8  FUN_00d6fae8  size=60

void FUN_00d6fae8(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d6fb78(uVar1);
  uVar2 = FUN_00d6884c(uVar2,param_4);
  FUN_00d6fd60(uVar1,uVar2);
  return;
}


// ==== 00d6fb24  FUN_00d6fb24  size=72

long FUN_00d6fb24(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a09a0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a09a0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d6fb6c  FUN_00d6fb6c  size=12

undefined * FUN_00d6fb6c(void)

{
  return PTR_PTR_019a09a8;
}


// ==== 00d6fd60  FUN_00d6fd60  size=224

void FUN_00d6fd60(long param_1,undefined8 param_2)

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
                    /* try { // try from 00d6fda0 to 00d6fdbf has its CatchHandler @ 00d6fe40 */
  FUN_00cef424(*(undefined8 *)(lVar3 + 0x20));
  FUN_00d6feac(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),&puStack_48);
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


// ==== 00d6feac  FUN_00d6feac  size=556

void FUN_00d6feac(long param_1,undefined8 *param_2)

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
                    /* try { // try from 00d6ff30 to 00d6ff47 has its CatchHandler @ 00d700d8 */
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
                    /* try { // try from 00d6ff9c to 00d6ffab has its CatchHandler @ 00d700d8 */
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
    uVar5 = FUN_00d7024c();
    FUN_00d70114(uVar9,uVar8,uVar5);
    FUN_00cef9b4(*(undefined8 *)(lVar10 + 0x20));
    if (*(long *)(lVar3 + 0x28) != local_58) goto LAB_00d700d4;
  }
  else if (*(long *)(lVar3 + 0x28) != local_58) {
LAB_00d700d4:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d70114  FUN_00d70114  size=312

void FUN_00d70114(long param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 *local_60;
  undefined8 uStack_58;
  int local_48;
  int iStack_44;
  
  iStack_44 = (**(code **)(*param_2 + 0x80))(param_2);
  local_48 = (int)(short)iStack_44;
  iStack_44 = iStack_44 >> 0x10;
  FUN_00d0f4fc(&local_60,param_2);
  uVar2 = *local_60;
  puVar3 = (undefined8 *)local_60[1];
  uVar4 = local_60[2];
  uVar5 = local_60[3];
  uVar6 = local_60[4];
  free(local_60);
  lVar1 = *(long *)(param_1 + 0x20);
  local_70 = uVar5;
  uStack_68 = uVar6;
  local_60 = puVar3;
  uStack_58 = uVar4;
  FUN_00cef424(*(undefined8 *)(lVar1 + 0x20));
  FUN_00d44228(*(undefined8 *)(*(long *)(lVar1 + 0x20) + 0x20),&local_48);
  FUN_00cef9b4(*(undefined8 *)(lVar1 + 0x20));
  lVar1 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar1 + 0x20));
  lVar1 = *(long *)(*(long *)(lVar1 + 0x20) + 0x20);
  puVar3 = (undefined8 *)(lVar1 + 0xf8);
  FUN_00cee720(puVar3,6);
  FUN_00cf0a68(uVar2,puVar3);
  if (*(long *)(lVar1 + 0x118) == *(long *)(lVar1 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar3);
  }
  lVar1 = *(long *)(param_1 + 0x20);
  FUN_00cef424(*(undefined8 *)(lVar1 + 0x20));
  FUN_00d6242c(*(undefined8 *)(*(long *)(lVar1 + 0x20) + 0x20),&local_60);
  FUN_00cef9b4(*(undefined8 *)(lVar1 + 0x20));
  lVar1 = *(long *)(param_1 + 0x20);
  FUN_00cef424(*(undefined8 *)(lVar1 + 0x20));
  FUN_00d6242c(*(undefined8 *)(*(long *)(lVar1 + 0x20) + 0x20),&local_70);
  FUN_00cef9b4(*(undefined8 *)(lVar1 + 0x20));
  return;
}


// ==== 00d7024c  FUN_00d7024c  size=568

undefined4 FUN_00d7024c(long param_1)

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
  if (((*PTR_DAT_019a09b0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_019a09b0), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a09b8 = 0xb6333a8cb7b3b108;
    FUN_01921464(PTR_DAT_019a09b0);
  }
  puVar5 = PTR_DAT_019a09b8;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a09b8,PTR_DAT_019a09b8);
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
                    /* try { // try from 00d702d4 to 00d702eb has its CatchHandler @ 00d70484 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00d70310 to 00d7033b has its CatchHandler @ 00d70488 */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00d70358 to 00d7035b has its CatchHandler @ 00d7048c */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00d703b4 to 00d703b7 has its CatchHandler @ 00d70488 */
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


// ==== 00d704a4  FUN_00d704a4  size=36

void FUN_00d704a4(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0998 + 0x10);
  return;
}


// ==== 00d704c8  FUN_00d704c8  size=20

void FUN_00d704c8(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0998 + 0x10);
  return;
}


// ==== 00d704dc  FUN_00d704dc  size=140

void FUN_00d704dc(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *local_30;
  undefined8 local_28;
  
  lVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d6fb78(lVar1);
  local_28 = FUN_00d6884c(uVar2,param_4);
  local_30 = &local_28;
  lVar1 = *(long *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20);
  lVar3 = *(long *)(lVar1 + 0x20);
  *(char **)(lVar1 + 0x140) = "ptr_wrapper";
  FUN_00cef424(*(undefined8 *)(lVar3 + 0x20));
  FUN_00d705bc(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),&local_30);
  FUN_00cef9b4(*(undefined8 *)(lVar3 + 0x20));
  return;
}


// ==== 00d70568  FUN_00d70568  size=72

long FUN_00d70568(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a09c0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a09c0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d705b0  FUN_00d705b0  size=12

undefined * FUN_00d705b0(void)

{
  return PTR_PTR_019a09c8;
}


// ==== 00d705bc  FUN_00d705bc  size=424

void FUN_00d705bc(long param_1,undefined8 *param_2)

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
    uVar3 = FUN_00d7024c();
    FUN_00d70114(uVar7,lVar6,uVar3);
    FUN_00cef9b4(*(undefined8 *)(lVar8 + 0x20));
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d70764  FUN_00d70764  size=788

void FUN_00d70764(void)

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
  __s2 = PTR_s_N10perception17PlanarCameraModel_019a08a0;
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
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00d70a04;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception17PlanarCameraModel_019a08a0);
      if (iVar4 == 0) goto LAB_00d70a04;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a09d0 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d70850:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d70850;
  }
  local_120[0] = PTR_DAT_019a09d8 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d708a0:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d708a0;
  }
  local_120[0] = PTR_PTR_019a08b8;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00d708ec to 00d708ef has its CatchHandler @ 00d70a7c */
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
                    /* try { // try from 00d70930 to 00d70933 has its CatchHandler @ 00d70a78 */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00d70934 to 00d7094b has its CatchHandler @ 00d70a80 */
  FUN_00d46428(PTR_DAT_0199f460,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00d70974:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00d70974;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00d709a4:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00d709a4;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00d709d4:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00d709d4;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00d70a04;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00d70a04:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d70b48  FUN_00d70b48  size=36

void FUN_00d70b48(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a09d0 + 0x10);
  return;
}


// ==== 00d70b6c  FUN_00d70b6c  size=20

void FUN_00d70b6c(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a09d0 + 0x10);
  return;
}


// ==== 00d70b80  FUN_00d70b80  size=60

void FUN_00d70b80(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d70c10(uVar1);
  uVar2 = FUN_00d6884c(uVar2,param_4);
  FUN_00d70d50(uVar1,uVar2);
  return;
}


// ==== 00d70bbc  FUN_00d70bbc  size=72

long FUN_00d70bbc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a09e0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a09e0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d70c04  FUN_00d70c04  size=12

undefined * FUN_00d70c04(void)

{
  return PTR_PTR_019a09e8;
}


// ==== 00d70d50  FUN_00d70d50  size=204

void FUN_00d70d50(long param_1,undefined8 param_2)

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
                    /* try { // try from 00d70d98 to 00d70d9b has its CatchHandler @ 00d70e1c */
  FUN_00d70e88(*(undefined8 *)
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


// ==== 00d70e88  FUN_00d70e88  size=380

void FUN_00d70e88(long param_1,undefined8 *param_2)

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
                    /* try { // try from 00d70f08 to 00d70f5b has its CatchHandler @ 00d71004 */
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
    uVar2 = FUN_00d711b0();
    FUN_00d71040(uVar4,lVar3,uVar2);
  }
  return;
}


// ==== 00d71040  FUN_00d71040  size=368

void FUN_00d71040(long param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 *local_70;
  undefined8 local_68;
  int local_58;
  int iStack_54;
  
  iStack_54 = (**(code **)(*param_2 + 0x80))(param_2);
  local_58 = (int)(short)iStack_54;
  iStack_54 = iStack_54 >> 0x10;
  FUN_00d0f4fc(&local_70,param_2);
  uVar2 = *local_70;
  puVar3 = (undefined8 *)local_70[1];
  uVar4 = local_70[2];
  uVar5 = local_70[3];
  uVar6 = local_70[4];
  free(local_70);
  lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  local_88 = uVar5;
  uStack_80 = uVar6;
  local_78 = uVar2;
  local_70 = puVar3;
  local_68 = uVar4;
  FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_58,4);
  FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),
               (ulong)&local_58 | 4,4);
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_78,8);
  lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_70,8);
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_68,8);
  lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_88,8);
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&uStack_80,8);
  return;
}


// ==== 00d711b0  FUN_00d711b0  size=416

undefined4 FUN_00d711b0(long param_1)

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
  
  if (((*PTR_DAT_019a09f0 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a09f0), iVar4 != 0)) {
    *(undefined8 *)PTR_DAT_019a09f8 = 0xb6333a8cb7b3b108;
    FUN_01921464(PTR_DAT_019a09f0);
  }
  puVar2 = PTR_DAT_019a09f8;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a09f8,PTR_DAT_019a09f8);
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
                    /* try { // try from 00d71224 to 00d7123b has its CatchHandler @ 00d71354 */
  lVar5 = FUN_00cef748(PTR_DAT_0199eba0,&local_28,&local_28,&local_2c);
  local_30 = *(undefined4 *)(lVar5 + 0x18);
  if ((extraout_x1 & 1) != 0) {
                    /* try { // try from 00d7125c to 00d71267 has its CatchHandler @ 00d71350 */
    FUN_00d4532c(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) + 0x20) +
                  0x20),&local_30,4);
  }
  uVar3 = local_30;
  FUN_01910b6c(PTR_DAT_0199ebf8);
  return uVar3;
}


// ==== 00d7136c  FUN_00d7136c  size=36

void FUN_00d7136c(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a09d8 + 0x10);
  return;
}


// ==== 00d71390  FUN_00d71390  size=20

void FUN_00d71390(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a09d8 + 0x10);
  return;
}


// ==== 00d713a4  FUN_00d713a4  size=8

void FUN_00d713a4(long param_1)

{
  FUN_00d71400(param_1 + 8);
  return;
}


// ==== 00d713ac  FUN_00d713ac  size=72

long FUN_00d713ac(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0a00) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0a00),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d713f4  FUN_00d713f4  size=12

undefined * FUN_00d713f4(void)

{
  return PTR_PTR_019a0a08;
}


// ==== 00d71400  FUN_00d71400  size=260

void FUN_00d71400(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uStack_28;
  
  lVar3 = *param_2;
  uVar4 = *param_3;
  FUN_00d70c10(lVar3);
  lVar2 = FUN_00d6884c(uVar4,param_4);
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
    uVar1 = FUN_00d711b0();
    FUN_00d71040(uVar4,lVar2,uVar1);
    return;
  }
  uStack_28 = 0;
  FUN_00d45a84(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&uStack_28,1);
  return;
}


// ==== 00d71af8  FUN_00d71af8  size=36

void FUN_00d71af8(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0a10 + 0x10);
  return;
}


// ==== 00d71b1c  FUN_00d71b1c  size=20

void FUN_00d71b1c(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0a10 + 0x10);
  return;
}


// ==== 00d71b30  FUN_00d71b30  size=12

void FUN_00d71b30(long param_1,undefined8 *param_2)

{
  FUN_00d71b90(param_1 + 8,*param_2);
  return;
}


// ==== 00d71b3c  FUN_00d71b3c  size=72

long FUN_00d71b3c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0a20) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0a20),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d71b84  FUN_00d71b84  size=12

undefined * FUN_00d71b84(void)

{
  return PTR_PTR_019a0a28;
}


// ==== 00d71b90  FUN_00d71b90  size=272

void FUN_00d71b90(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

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
                    /* try { // try from 00d71bd0 to 00d71bd3 has its CatchHandler @ 00d71ca4 */
  FUN_00d71ce0(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x20) + 0x20) + 0x20)
               ,&local_38);
                    /* try { // try from 00d71bd4 to 00d71be3 has its CatchHandler @ 00d71ca0 */
  FUN_00d69bbc(&local_40,&local_30,param_4);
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


// ==== 00d71ce0  FUN_00d71ce0  size=580

void FUN_00d71ce0(long param_1,undefined8 *param_2)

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
    plVar5 = (long *)FUN_0068b3fc(0x78);
    plVar5[0xe] = 0;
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
    puVar1 = PTR_DAT_019a0910;
    *(undefined4 *)(plVar5 + 3) = 0;
    plVar5[4] = 0;
    plVar5[2] = 0x7ff8000000000000;
    plVar5[1] = 0x7ff8000000000000;
    *plVar5 = (long)(puVar1 + 0x10);
                    /* try { // try from 00d71dd0 to 00d71dd7 has its CatchHandler @ 00d71f54 */
    plVar6 = (long *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_019a0918;
    plVar8 = plVar6 + 1;
    *plVar8 = 0;
    *plVar6 = (long)(puVar1 + 0x10);
    plVar6[2] = 0;
    plVar6[3] = (long)plVar5;
    FUN_0192a820(1,plVar8);
    local_4c = local_50 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00d71e18 to 00d71e2f has its CatchHandler @ 00d71f24 */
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
                    /* try { // try from 00d71e90 to 00d71ea7 has its CatchHandler @ 00d71f64 */
    uVar3 = FUN_00d71f98(lVar4);
    FUN_00d72138(*(undefined8 *)(lVar4 + 0x20),plVar5,uVar3);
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


// ==== 00d71f98  FUN_00d71f98  size=416

undefined4 FUN_00d71f98(long param_1)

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
  
  if (((*PTR_DAT_019a0a30 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a0a30), iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a0a38 = 0xb6333a8cb7b3b108;
    FUN_01921464(PTR_DAT_019a0a30);
  }
  uVar5 = *(ulong *)(param_1 + 0xa8);
  if (uVar5 != 0) {
    uVar3 = *(ulong *)PTR_DAT_019a0a38;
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
LAB_00d720d0:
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
            if (plVar6[2] == uVar3) goto LAB_00d720d0;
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
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a0a38,PTR_DAT_019a0a38,&local_14);
  return local_14;
}


// ==== 00d72138  FUN_00d72138  size=464

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d72138(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  undefined *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  uint local_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ushort local_98 [2];
  int local_94;
  undefined8 *local_90;
  undefined8 uStack_88;
  long local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  FUN_00ce9510(0,0,param_3,"PlanarCamModel");
  lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),local_98,4);
  FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),(ulong)local_98 | 4
               ,4);
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_a0,8);
  lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_b0,8);
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),
               (ulong)&local_b0 | 8,8);
  lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_c0,8);
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),
               (ulong)&local_c0 | 8,8);
  local_68 = local_a0;
  local_138 = PTR_DAT_019a0910 + 0x10;
  local_120 = (uint)local_98[0] | local_94 << 0x10;
  local_90 = &local_68;
  local_118 = 0;
  local_78 = 0;
  uStack_70 = 0;
  uStack_58 = uStack_a8;
  local_60 = local_b0;
  uStack_48 = uStack_b8;
  uStack_50 = local_c0;
  uStack_128 = _UNK_00413868;
  local_130 = _DAT_00413860;
  uStack_88 = 5;
                    /* try { // try from 00d72298 to 00d722a3 has its CatchHandler @ 00d72308 */
  FUN_00d6a3dc(&local_138,&local_90);
  if (local_78 != 0) {
    free(*(void **)(local_78 + -8));
  }
  *(undefined8 *)(param_2 + 0x20) = local_118;
  *(ulong *)(param_2 + 0x18) = CONCAT44(uStack_11c,local_120);
  *(undefined8 *)(param_2 + 0x10) = uStack_128;
  *(undefined8 *)(param_2 + 8) = local_130;
  *(undefined8 *)(param_2 + 0x30) = uStack_108;
  *(undefined8 *)(param_2 + 0x28) = local_110;
  *(undefined8 *)(param_2 + 0x40) = uStack_f8;
  *(undefined8 *)(param_2 + 0x38) = local_100;
  *(undefined8 *)(param_2 + 0x48) = local_f0;
  *(undefined8 *)(param_2 + 0x58) = uStack_e0;
  *(undefined8 *)(param_2 + 0x50) = local_e8;
  *(undefined8 *)(param_2 + 0x68) = uStack_d0;
  *(undefined8 *)(param_2 + 0x60) = local_d8;
  *(undefined8 *)(param_2 + 0x70) = local_c8;
  return;
}


// ==== 00d72324  FUN_00d72324  size=36

void FUN_00d72324(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0a18 + 0x10);
  return;
}


// ==== 00d72348  FUN_00d72348  size=20

void FUN_00d72348(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0a18 + 0x10);
  return;
}


// ==== 00d7235c  FUN_00d7235c  size=120

void FUN_00d7235c(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  void *pvVar1;
  undefined8 uVar2;
  void **ppvStack_28;
  void *local_18;
  
  local_18 = (void *)0x0;
  ppvStack_28 = &local_18;
                    /* try { // try from 00d7239c to 00d7239f has its CatchHandler @ 00d723d8 */
  FUN_00d72448(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*param_2 + 0x20) + 0x20) + 0x20) + 0x20),&ppvStack_28
              );
  pvVar1 = local_18;
  local_18 = (void *)0x0;
                    /* try { // try from 00d723a8 to 00d723af has its CatchHandler @ 00d723d4 */
  uVar2 = FUN_00d6deb4(pvVar1,param_4);
  pvVar1 = local_18;
  *param_3 = uVar2;
  local_18 = (void *)0x0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  return;
}


// ==== 00d723f4  FUN_00d723f4  size=72

long FUN_00d723f4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0a40) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0a40),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d7243c  FUN_00d7243c  size=12

undefined * FUN_00d7243c(void)

{
  return PTR_PTR_019a0a48;
}


// ==== 00d72448  FUN_00d72448  size=220

void FUN_00d72448(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long *plVar3;
  void *__ptr;
  long lVar4;
  char local_24 [4];
  
  FUN_00d47ed0(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) + 0x20)
               ,local_24,1);
  if (local_24[0] == '\0') {
    __ptr = *(void **)*param_2;
    *(undefined8 *)*param_2 = 0;
  }
  else {
    plVar3 = (long *)FUN_0068b3fc(0x78);
    plVar3[0xe] = 0;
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
    puVar1 = PTR_DAT_019a0910;
    *(undefined4 *)(plVar3 + 3) = 0;
    plVar3[4] = 0;
    plVar3[2] = 0x7ff8000000000000;
    plVar3[1] = 0x7ff8000000000000;
    *plVar3 = (long)(puVar1 + 0x10);
    lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
                    /* try { // try from 00d724d4 to 00d724eb has its CatchHandler @ 00d72524 */
    uVar2 = FUN_00d71f98(lVar4);
    FUN_00d72138(*(undefined8 *)(lVar4 + 0x20),plVar3,uVar2);
    __ptr = *(void **)*param_2;
    *(long **)*param_2 = plVar3;
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return;
}


// ==== 00d72538  FUN_00d72538  size=788

void FUN_00d72538(void)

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
  __s2 = PTR_s_N10perception17PlanarCameraModel_019a08a0;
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
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00d727d8;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception17PlanarCameraModel_019a08a0);
      if (iVar4 == 0) goto LAB_00d727d8;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a0a50 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d72624:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d72624;
  }
  local_120[0] = PTR_DAT_019a0a58 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d72674:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d72674;
  }
  local_120[0] = PTR_PTR_019a08b8;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00d726c0 to 00d726c3 has its CatchHandler @ 00d72850 */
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
                    /* try { // try from 00d72704 to 00d72707 has its CatchHandler @ 00d7284c */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00d72708 to 00d7271f has its CatchHandler @ 00d72854 */
  FUN_00d4da68(PTR_DAT_0199f4f0,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00d72748:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00d72748;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00d72778:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00d72778;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00d727a8:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00d727a8;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00d727d8;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00d727d8:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d7291c  FUN_00d7291c  size=36

void FUN_00d7291c(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0a50 + 0x10);
  return;
}


// ==== 00d72940  FUN_00d72940  size=20

void FUN_00d72940(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0a50 + 0x10);
  return;
}


// ==== 00d72954  FUN_00d72954  size=60

void FUN_00d72954(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d729e4(uVar1);
  uVar2 = FUN_00d6884c(uVar2,param_4);
  FUN_00d72c80(uVar1,uVar2);
  return;
}


// ==== 00d72990  FUN_00d72990  size=72

long FUN_00d72990(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0a60) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0a60),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d729d8  FUN_00d729d8  size=12

undefined * FUN_00d729d8(void)

{
  return PTR_PTR_019a0a68;
}


// ==== 00d72c80  FUN_00d72c80  size=392

void FUN_00d72c80(long param_1,undefined8 param_2)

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
                    /* try { // try from 00d72d04 to 00d72d27 has its CatchHandler @ 00d72e08 */
  FUN_00d48b2c(uVar7);
  FUN_00d72e74(uVar7);
  FUN_00d731f4(*(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20),&puStack_48);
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


